/*
 input.h
 Every function keeps asking until the user types
 something valid, so there will not be cases like 
 letters in number fields, empty names, etc.
 */

#ifndef INPUT_H
#define INPUT_H

#include <stddef.h>   /* for size_t */

// Reads one line of text. 
void   read_line(const char *prompt, char *buf, size_t size);

// Asks for a whole number between min and max.
int    read_int(const char *prompt, int min, int max);

// Asks for a decimal number between min and max.
double read_double(const char *prompt, double min, double max);

// Asks for text that is not empty and does not contain '|'.
void   read_text(const char *prompt, char *buf, size_t size);

// Asks for a name: only letters, spaces, '-' and apostrophes.
void   read_name(const char *prompt, char *buf, size_t size);

// Asks for an e-mail address in a valid format. 
void   read_email(const char *prompt, char *buf, size_t size);

// Asks a yes/no question. Returns 1 for yes, 0 for no.
int    read_yes_no(const char *prompt);

#endif