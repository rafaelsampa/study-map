// #include <stdio.h>
// #include <string.h>
// #include <math.h>

// // Function to encrypt a message using the Hill cipher
// void encryptMessage(char message[], int key[2][2]) {
//     int len = strlen(message);
//     for (int i = 0; i < len; i += 2) {
//         int x = message[i] - 'a';
//         int y = message[i + 1] - 'a';
//         message[i] = ((x * key[0][0] + y * key[0][1]) % 26) + 'a';
//         message[i + 1] = ((x * key[1][0] + y * key[1][1]) % 26) + 'a';
//     }
// }

// // Function to decrypt a message using the Hill cipher
// void decryptMessage(char message[], int key[2][2]) {
//     int det = (key[0][0] * key[1][1] - key[0][1] * key[1][0]) % 26;
//     int detInv = -1;
//     for (int i = 0; i < 26; i++) {
//         if ((det * i) % 26 == 1) {
//             detInv = i;
//             break;
//         }
//     }
//     if (detInv == -1) {
//         printf("Invalid key. Decryption is not possible.\n");
//         return;
//     }
//     int invKey[2][2];
//     invKey[0][0] = (key[1][1] * detInv) % 26;
//     invKey[0][1] = (-key[0][1] * detInv) % 26;
//     invKey[1][0] = (-key[1][0] * detInv) % 26;
//     invKey[1][1] = (key[0][0] * detInv) % 26;
//     int len = strlen(message);
//     for (int i = 0; i < len; i += 2) {
//         int x = message[i] - 'a';
//         int y = message[i + 1] - 'a';
//         message[i] = ((x * invKey[0][0] + y * invKey[0][1] + 26) % 26) + 'a';
//         message[i + 1] = ((x * invKey[1][0] + y * invKey[1][1] + 26) % 26) + 'a';
//     }
// }

// int main() {
//     int choice;
//     char input[100];
//     int key[2][2] = {{6, 1}, {3, 2}}; // Example key

//     do {
//         printf("\n(1) Encrypt a message\n");
//         printf("(2) Decrypt a message\n");
//         printf("(3) Exit\n");
//         printf("Choose an option: ");
//         scanf("%d", &choice);

//         switch (choice) {
//             case 1:
//                 printf("Enter the message to encrypt (lowercase letters only): ");
//                 scanf("%s", input);
//                 encryptMessage(input, key);
//                 printf("Encrypted message: %s\n", input);
//                 break;

//             case 2:
//                 printf("Enter the message to decrypt (lowercase letters only): ");
//                 scanf("%s", input);
//                 decryptMessage(input, key);
//                 printf("Decrypted message: %s\n", input);
//                 break;

//             case 3:
//                 printf("Exiting the program.\n");
//                 break;

//             default:
//                 printf("Invalid option. Please try again.\n");
//         }
//     } while (choice != 3);

//     return 0;
// }
