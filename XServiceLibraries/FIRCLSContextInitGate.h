//
#ifndef FIRCLSContextInitGate_h
#define FIRCLSContextInitGate_h
@import Foundation;

@class NSMutableArray, NSObject;

@interface FIRCLSContextInitGate : NSObject {
    /* instance variables */
    long long _state;
    NSMutableArray *_pendingBlocks;
    _Bool _didLogMaxPendingBlocksError;
}

/* instance methods */
- (id)init;
- (void)performWhenReady:(id)ready block:(id /* block */)block;
- (void)markReadyAndFlush;
- (void)markFailedAndDiscardPending;
- (void)addPendingBlock:(id /* block */)block contextLog:(id)log;
- (void)flushBatch:(id)batch;

@end

#endif /* FIRCLSContextInitGate_h */
