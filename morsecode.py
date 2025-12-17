morse_code_dictionary = {'A':'.-', 'B':'-...',
                        'C':'-.-.', 'D':'-..', 'E':'.',
                        'F':'..-.', 'G':'--.', 'H':'....',
                        'I':'..', 'J':'.---', 'K':'-.-',
                        'L':'.-..', 'M':'--', 'N':'-.',
                        'O':'---', 'P':'.--.', 'Q':'--.-',
                        'R':'.-.', 'S':'...', 'T':'-',
                        'U':'..-', 'V':'...-', 'W':'.--',
                        'X':'-..-', 'Y':'-.--', 'Z':'--..',
                        '1':'.----', '2':'..---', '3':'...--',
                        '4':'....-', '5':'.....', '6':'-....',
                        '7':'--...', '8':'---..', '9':'----.',
                        '0':'-----', ', ':'--..--', '.':'.-.-.-',
                        '?':'..--..', ' ': '/'}

def encrypt(message):
    cipher = ''
    for letter in message:
        if letter != ' ':
            # look up in dictionary and add to cipher
            cipher += morse_code_dictionary[letter]
        else:
            cipher += '/'
    return cipher

def decrypt(message):
    message += ' '
    decipher = ''
    citext = ''
    for letter in message:
        if (letter != ' '):
            i = 0
            citext += letter
        else:
                # accessing the morse code dictionary to get the decoded character
                decipher += list(morse_code_dictionary.keys())[list(morse_code_dictionary.values()).index(citext)]
                citext = ''
    return decipher

def main():
    message = "Nu imi place python"
    result = encrypt(message.upper())
    print (result)

    message = ".-. . ... - .- -. - .- / ... .- ..- / .--. .-. . ... - .- -. - .-"
    result = decrypt(message)
    print (result)

if __name__ == '__main__':
    main()