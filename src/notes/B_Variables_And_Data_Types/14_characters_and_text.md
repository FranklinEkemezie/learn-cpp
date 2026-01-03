
# Characters and Texts

The `char` type is used to store characters. It takes up 1 byte (or 8 bits). Thus, we can represent $ 2 ^ 8 $ different characters and the common standard for representing characters as bits is the ASCII. Thus, a character can be interpreted as a character or integer. For example, since in ASCII, uppercase A is 65, we can write:

```cpp

char value = 65; // Cpp interprets it as 'A'

```

Since ASCII was intended for English and (in general Western) writing systems, it fails for Arabic, East Asian languages like Japanese, Chinese, etc which have completely different writing system. The UniCode is an improved version of this to handle different kinds of text.

