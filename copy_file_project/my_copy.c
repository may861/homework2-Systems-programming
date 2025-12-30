#include <unistd.h> //reading
#include <fcntl.h> // open
#include <sys/types.h>
#include <sys/stat.h>

int main(int argc, char *argv[]) {
	if (argc != 3) {
        char *msg = "Usage: ./my_copy <source_file> <destination_file>\n";
        write(2, msg, 46); // 2 is STDERR_FILENO
        return 1;
    }
return 0;
}
