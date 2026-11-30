//
#ifndef _TtC11ChatLogging17ChatLogFileWriter_h
#define _TtC11ChatLogging17ChatLogFileWriter_h
@import Foundation;

@class ChatLogging.ChatLogFileNameFormatter, DispatchQueue, Swift.Bool, _$sSS, _$sSSyc, _$sSo13NSFileManagerC, _$sSo15NSDateFormatterC, _TtCs12_SwiftObject;

@interface ChatLogging.ChatLogFileWriter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSDateFormatter dateFormatter;
    ChatLogging.ChatLogFileNameFormatter fileNameFormatter;
    __C.NSFileManager fileManager;
    DispatchQueue logQueue;
    () -> Swift.String logsDirectory;
    Swift.String prefix;
    Swift.Bool isSuspended;
}

/* instance methods */
- (void)applicationWillResignActive;
- (void)applicationDidBecomeActive;

@end

#endif /* _TtC11ChatLogging17ChatLogFileWriter_h */
