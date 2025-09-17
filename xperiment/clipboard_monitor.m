#import <AppKit/AppKit.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int main() {
    @autoreleasepool {
        NSPasteboard *pasteboard = [NSPasteboard generalPasteboard];
        NSString *lastChange = @"";

        printf("Monitoring clipboard. Copy something (Cmd+C)...\n");

        while (1) {
            NSString *current = [pasteboard stringForType:NSPasteboardTypeString];

            if (current && ![current isEqualToString:lastChange]) {
                printf("Clipboard changed: %s\n", [current UTF8String]);
                lastChange = current;
            }

            // sleep(1); // Check every 1 second
        }
    }

    return 0;
}
