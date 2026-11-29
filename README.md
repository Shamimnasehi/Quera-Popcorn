# Quera – Cinema Got So Expensive! (سینما چقدر گرون شده!)

[English](#english) | [فارسی](#فارسی)

---

## English

### Problem

Over the next `n` days, a cinema shows one movie per day. Movie `i` lasts `t_i` minutes and its ticket costs `c_i` dollars. Pat and Mat can spend at most `x` dollars. What is the maximum total number of minutes they can spend watching a subset of the movies?

**Input**
- Line 1: `n` and `x`
- Line 2: the ticket prices `c_1 ... c_n`
- Line 3: the durations `t_1 ... t_n`

Constraints: `1 ≤ n, c_i, t_i ≤ 1000`, `1 ≤ x ≤ 100000`.

**Output**
- The maximum total watching time.

**Limits:** 1 s, 256 MB.

### Example

Input:
```
4 10
4 8 5 3
5 12 8 1
```
Output:
```
13
```
Choosing the first and third movies costs `4 + 5 = 9` dollars and gives `5 + 8 = 13` minutes.

### Solution idea

This is the classic **0/1 knapsack** problem.

- `bestTime[b]` = maximum total time using the movies processed so far, with total cost **at most** `b`.
- For each movie with cost `c` and duration `t`, for `b` from `x` down to `c`:
  `bestTime[b] = max(bestTime[b], bestTime[b − c] + t)`.
- Going **downward** guarantees `bestTime[b − c]` does not already include the current movie, so each movie is used at most once.
- Starting every entry at `0` (instead of −∞) gives the meaning "cost ≤ b", so the answer is simply `bestTime[x]`.

### Complexity

- Time: `O(n · x)`, up to `10^8` simple operations
- Memory: `O(x)`

The answer is at most `1000 · 1000 = 10^6`, so `int` is enough.

### Build and run

```bash
g++ -O2 -std=c++17 -o main main.cpp
./main < input.txt
```

---

## فارسی

[English](#english)

### صورت مسئله

در `n` روز آینده، سینما هر روز یک فیلم پخش می‌کند. فیلم `i` به مدت `t_i` دقیقه است و بلیطش `c_i` دلار قیمت دارد. پت و مت حداکثر `x` دلار می‌توانند خرج کنند. بیشترین مجموع دقیقه‌هایی که می‌توانند با دیدن زیرمجموعه‌ای از فیلم‌ها در سینما باشند چقدر است؟

**ورودی**
- خط اول: `n` و `x`
- خط دوم: قیمت بلیط‌ها `c_1 ... c_n`
- خط سوم: مدت فیلم‌ها `t_1 ... t_n`

محدودیت‌ها: `1 ≤ n, c_i, t_i ≤ 1000` و `1 ≤ x ≤ 100000`.

**خروجی**
- بیشترین مجموع زمان تماشا.

**محدودیت‌ها:** ۱ ثانیه، ۲۵۶ مگابایت.

### مثال

ورودی:
```
4 10
4 8 5 3
5 12 8 1
```
خروجی:
```
13
```
با انتخاب فیلم‌های اول و سوم، قیمت بلیط‌ها `4 + 5 = 9` دلار می‌شود و مجموع زمان `5 + 8 = 13` دقیقه است.

### ایده‌ی حل

این همان مسئله‌ی کلاسیک **کوله‌پشتی ۰/۱** است.

- `bestTime[b]` بیشترین مجموع زمان با فیلم‌هایی است که تا الان بررسی شده‌اند، به شرطی که مجموع هزینه **حداکثر** `b` باشد.
- برای هر فیلم با هزینه‌ی `c` و مدت `t`، برای `b` از `x` تا `c` (رو به پایین):
  `bestTime[b] = max(bestTime[b], bestTime[b − c] + t)`.
- چون **رو به پایین** پیش می‌رویم، `bestTime[b − c]` هنوز فیلم فعلی را حساب نکرده، پس هر فیلم حداکثر یک بار استفاده می‌شود.
- چون همه‌ی خانه‌ها با `0` (نه منفی بی‌نهایت) شروع می‌شوند، معنای جدول «هزینه ≤ b» است و جواب همان `bestTime[x]` است.

### پیچیدگی

- زمان: `O(n · x)`، یعنی حداکثر `10^8` عملیات ساده
- حافظه: `O(x)`

جواب حداکثر `1000 · 1000 = 10^6` است، پس `int` کافی است.

### کامپایل و اجرا

```bash
g++ -O2 -std=c++17 -o main main.cpp
./main < input.txt
```
