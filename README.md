# fltvw

a small c program that shows how a 32-bit `float` is stored in memory, as a sequence of 0s and 1s. each number is split into three parts, each with its own color:

- sign (1 bit): red
- exponent (8 bits): green
- mantissa (23 bits): blue

## example

<img width="550" alt="image" src="https://github.com/user-attachments/assets/fba7102c-8496-4765-91a4-42c7cd3799ea" />


## how to read a float

a float value is built from its three parts:

```text
value = (-1)^sign × 1.mantissa × 2^(exponent − 127)
```

for example, `8.0`:

- sign `0` means positive
- exponent `10000010` is 130, and 130 − 127 = 3
- mantissa `000…0` means 1.0

so `1.0 × 2^3 = 8.0`.

the mantissa stores only the digits after the binary point. the leading `1` is implied for normal numbers, so it is not stored.
