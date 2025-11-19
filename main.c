#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Starting point of the program, write anything here
 */

void mov(char line[]) {
	char *t_line = malloc(100);
	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}

	strncpy(t_line, "MOV ", 100);

	if (line[0] == 'a')
		strncat(t_line, "eax,", 10);
	else if (line[0] == 'b')
		strncat(t_line, "ebx,", 10);
	else if (line[0] == 'c')
		strncat(t_line, "ecx,", 10);
	else if (line[0] == 'd')
		strncat(t_line, "edx,", 10);

	char *p = strtok(line, "=");
	p = strtok(NULL, ";");
	if (p[1] == 'a')
		strncat(t_line, " eax", 10);
	else if (p[1] == 'b')
		strncat(t_line, " ebx", 10);
	else if (p[1] == 'c')
		strncat(t_line, " ecx", 10);
	else if (p[1] == 'd')
		strncat(t_line, " edx", 10);
	else
		strncat(t_line, p, 10);

	printf("%s\n", t_line);
	free(t_line);
}

void logical_operations(char line[]) {
	char *t_line = malloc(100);
	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}

	if (strchr(line, '&'))
		strncpy(t_line, "AND ", 10);
	else if (strchr(line, '|'))
		strncpy(t_line, "OR ", 10);
	else if (strchr(line, '^'))
		strncpy(t_line, "XOR ", 10);

	if (line[0] == 'a')
		strncat(t_line, "eax,", 10);
	else if (line[0] == 'b')
		strncat(t_line, "ebx,", 10);
	else if (line[0] == 'c')
		strncat(t_line, "ecx,", 10);
	else if (line[0] == 'd')
		strncat(t_line, "edx,", 10);

	char *p = strtok(line, "&^|");
	p = strtok(NULL, ";");
	if (p[1] == 'a')
		strncat(t_line, " eax", 10);
	else if (p[1] == 'b')
		strncat(t_line, " ebx", 10);
	else if (p[1] == 'c')
		strncat(t_line, " ecx", 10);
	else if (p[1] == 'd')
		strncat(t_line, " edx", 10);
	else
		strncat(t_line, p, 10);

	printf("%s\n", t_line);
	free(t_line);
}

void arithmetic_operations1(char line[]) {
	char *t_line = malloc(100);
	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}

	if (strchr(line, '+'))
		strncpy(t_line, "ADD ", 10);
	else if (strchr(line, '-'))
		strncpy(t_line, "SUB ", 10);

	if (line[0] == 'a')
		strncat(t_line, "eax,", 10);
	else if (line[0] == 'b')
		strncat(t_line, "ebx,", 10);
	else if (line[0] == 'c')
		strncat(t_line, "ecx,", 10);
	else if (line[0] == 'd')
		strncat(t_line, "edx,", 10);

	char *p = strtok(line, "+-*");
	p = strtok(NULL, ";");
	if (p[1] == 'a')
		strncat(t_line, " eax", 10);
	else if (p[1] == 'b')
		strncat(t_line, " ebx", 10);
	else if (p[1] == 'c')
		strncat(t_line, " ecx", 10);
	else if (p[1] == 'd')
		strncat(t_line, " edx", 10);
	else
		strncat(t_line, p, 10);

	printf("%s\n", t_line);

	free(t_line);
}

void arithmetic_operations2(char line[]) {
	char *t_line = malloc(100);
	int ok = 0, ok2 = 0;
	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}

	if (strchr(line, '/') && strchr(line, '0')) {
		ok = 1;
		for (unsigned long i = 0; i < strlen(line); i++) {
			if (strchr("123456789", line[i])) {
				ok = 0;
				break;
			}
		}
	}

	if (ok == 1) {
		printf("Error\n");
	} else {
		strncpy(t_line, "MOV eax, ", 10);
		if (line[0] == 'b')
			strncat(t_line, "ebx", 10);
		else if (line[0] == 'c')
			strncat(t_line, "ecx", 10);
		else if (line[0] == 'd')
			strncat(t_line, "edx", 10);
		else
			ok2 = 1;

		if (ok2 == 0)
			printf("%s\n", t_line);

		if (strchr(line, '/'))
			strncpy(t_line, "DIV", 10);
		else if (strchr(line, '*'))
			strncpy(t_line, "MUL", 10);

		char copy[100];
		strncpy(copy, line, 100);

		char *p = strtok(copy, "/*");
		p = strtok(NULL, ";");

		if (p[1] == 'a')
			strncat(t_line, " eax", 10);
		else if (p[1] == 'b')
			strncat(t_line, " ebx", 10);
		else if (p[1] == 'c')
			strncat(t_line, " ecx", 10);
		else if (p[1] == 'd')
			strncat(t_line, " edx", 10);
		else
			strncat(t_line, p, 10);

		printf("%s\n", t_line);

		strncpy(t_line, "MOV ", 10);
		if (line[0] == 'a')
			strncat(t_line, "a,", 10);
		else if (line[0] == 'b')
			strncat(t_line, "ebx,", 10);
		else if (line[0] == 'c')
			strncat(t_line, "ecx,", 10);
		else if (line[0] == 'd')
			strncat(t_line, "edx,", 10);

		strncat(t_line, " eax", 10);

		if (ok2 == 0)
			printf("%s\n", t_line);
	}

	free(t_line);
}

void shift_operations(char line[]) {
	char *t_line = malloc(100);
	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}

	if (strchr(line, '<'))
		strncpy(t_line, "SHL ", 10);
	else if (strchr(line, '>'))
		strncpy(t_line, "SHR ", 10);

	if (line[0] == 'a')
		strncat(t_line, "eax,", 10);
	else if (line[0] == 'b')
		strncat(t_line, "ebx,", 10);
	else if (line[0] == 'c')
		strncat(t_line, "ecx,", 10);
	else if (line[0] == 'd')
		strncat(t_line, "edx,", 10);

	char *p = strtok(line, "<>");
	p = strtok(NULL, " ");
	p = strtok(NULL, ";");
	strncat(t_line, " ", 10);
	strncat(t_line, p, 10);

	printf("%s\n", t_line);

	free(t_line);
}

void conditional_statements(char line[]) {
	char *t_line = malloc(100);
	char copy[100];
	strncpy(copy, line, 100);

	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}

	strncpy(t_line, "CMP ", 10);

	if (line[4] == 'a')
		strncat(t_line, "eax,", 10);
	else if (line[4] == 'b')
		strncat(t_line, "ebx,", 10);
	else if (line[4] == 'c')
		strncat(t_line, "ecx,", 10);
	else if (line[4] == 'd')
		strncat(t_line, "edx,", 10);

	char *p = strtok(copy, "<>=");
	p = strtok(NULL, ")");
	if (p[0] == '=')
		strncat(t_line, p + 1, 10);
	else
		strncat(t_line, p, 10);

	printf("%s\n", t_line);

	if (strstr(line, "<="))
		strncpy(t_line, "JG ", 10);
	else if (strstr(line, ">="))
		strncpy(t_line, "JL ", 10);
	else if (strchr(line, '='))
		strncpy(t_line, "JNE ", 10);
	else if (strchr(line, '<'))
		strncpy(t_line, "JGE ", 10);
	else if (strchr(line, '>'))
		strncpy(t_line, "JLE ", 10);

	strncat(t_line, "end_label", 10);

	printf("%s\n", t_line);

	free(t_line);
}

void loops(char line[], char *final_line) {
	char *t_line = malloc(100);
	if (!t_line) {
		printf("Memory allocation failed\n");
		return;
	}
	char copy[100];
	strncpy(copy, line, 100);
	if (strstr(line, "for")) {
		char copy2[100];
		strncpy(copy2, line, 100);
		strncpy(t_line, "MOV ", 10);
		if (strchr(line, 'a'))
			strncat(t_line, "eax,", 10);
		else if (strchr(line, 'b'))
			strncat(t_line, "ebx,", 10);
		else if (strchr(line, 'c'))
			strncat(t_line, "ecx,", 10);
		else if (strchr(line, 'd'))
			strncat(t_line, "edx,", 10);
		char *p = strtok(copy2, "=");
		p = strtok(NULL, ";");
		strncat(t_line, p, 10);
		printf("%s\n", t_line);
	}
	printf("start_loop:\n");
	strncpy(t_line, "CMP ", 10);
	if (strchr(line, 'a'))
		strncat(t_line, "eax,", 10);
	else if (strchr(line, 'b'))
		strncat(t_line, "ebx,", 10);
	else if (strchr(line, 'c'))
		strncat(t_line, "ecx,", 10);
	else if (strchr(line, 'd'))
		strncat(t_line, "edx,", 10);

	if (strstr(line, "while")) {
		char *p = strtok(copy, "<>=");
		p = strtok(NULL, ")");
		if (p[0] == '=')
			strncat(t_line, p + 1, 10);
		else
			strncat(t_line, p, 10);
	} else {
		char *p = strtok(copy, ";");
		p = strtok(NULL, "<>=");
		p = strtok(NULL, ";");
		if (p[0] == '=')
			strncat(t_line, p + 1, 10);
		else
			strncat(t_line, p, 10);
	}
	printf("%s\n", t_line);
	if (strstr(line, "<="))
		strncpy(t_line, "JG ", 10);
	else if (strstr(line, ">="))
		strncpy(t_line, "JL ", 10);
	else if (strstr(line, "=="))
		strncpy(t_line, "JNE ", 10);
	else if (strchr(line, '<'))
		strncpy(t_line, "JGE ", 10);
	else if (strchr(line, '>'))
		strncpy(t_line, "JLE ", 10);
	strncat(t_line, "end_label", 10);
	printf("%s\n", t_line);

	if (strstr(line, "for")) {
		strncpy(final_line, "ADD ", 10);
		if (strchr(line, 'a'))
			strncat(final_line, "eax,", 10);
		else if (strchr(line, 'b'))
			strncat(final_line, "ebx,", 10);
		else if (strchr(line, 'c'))
			strncat(final_line, "ecx,", 10);
		else if (strchr(line, 'd'))
			strncat(final_line, "edx,", 10);
		strncat(final_line, " 1", 10);
	}
	free(t_line);
}

int main(void) {
	char line[100];
	char *final_line;
	final_line = calloc(100, sizeof(char));
	final_line[0] = 'a';
	if (!final_line) {
		printf("Memory allocation failed\n");
		return 1;
	}
	int end_label = 0;
	int start_loop = 0;
	while (fgets(line, 100, stdin)) {
		line[strlen(line) - 1] = '\0';
		if (line[0] == '\t')
			strncpy(line, line + 1, 99);

		if (strstr(line, "if")) {
			conditional_statements(line);
			end_label = 1;
		} else if (strstr(line, "while") || strstr(line, "for")) {
			strncpy(final_line, "a", 100);
			loops(line, final_line);
			start_loop = 1;
		} else if (strchr(line, '&')) {
			logical_operations(line);
		} else if (strchr(line, '|')) {
			logical_operations(line);
		} else if (strchr(line, '^')) {
			logical_operations(line);
		} else if (strchr(line, '+')) {
			arithmetic_operations1(line);
		} else if (strchr(line, '-')) {
			arithmetic_operations1(line);
		} else if (strchr(line, '*')) {
			arithmetic_operations2(line);
		} else if (strchr(line, '/')) {
			arithmetic_operations2(line);
		} else if (strchr(line, '<')) {
			shift_operations(line);
		} else if (strchr(line, '>')) {
			shift_operations(line);
		} else if (start_loop == 1 && strstr(line, "}")) {
			if (final_line[0] != 'a') {
				printf("%s\n", final_line);
				printf("JMP start_loop\n");
				printf("end_loop:\n");
				strncpy(final_line, "a", 100);
			} else {
				printf("JMP start_loop\n");
				printf("end_label:\n");
				strncpy(final_line, "a", 100);
			}
			start_loop = 0;
		} else if (end_label == 1 && strstr(line, "}")) {
			printf("end_label:\n");
			end_label = 0;
		} else {
			mov(line);
		}
	}

	free(final_line);

	return 0;
}
