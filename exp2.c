#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    int fd;
    char buffer[50];

    // File Management: create and write
    fd = open("test.txt", O_CREAT | O_RDWR, 0777);
    write(fd, "Hello OS Lab\n", 13);
    close(fd);

    // File Read
    fd = open("test.txt", O_RDONLY);
    read(fd, buffer, 13);
    buffer[13] = '\0';
    printf("File Content: %s\n", buffer);
    close(fd);

    // Process Management
    pid_t pid = fork();

    if (pid == 0) {
        printf("Child Process ID: %d\n", getpid());
    } else {
        wait(NULL);
        printf("Parent Process ID: %d\n", getpid());
    }

    return 0;
}