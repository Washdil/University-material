sentence = input("enter a sentence: ")

words = sentence.split()


word_count = {}

for word in words:
    if word in word_count:
        word_count[word] += 1
    else:
        word_count[word] = 1

sorted_words = sorted(word_count)

for word in sorted_words:
    print(word, " : ", word_count[word])