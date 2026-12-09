//
#ifndef _TtC13ChatTransport25ChatMediaDownloadDelegate_h
#define _TtC13ChatTransport25ChatMediaDownloadDelegate_h
@import Foundation;

#include "TFSAPIRequestDelegate-Protocol.h"

@class DispatchQueue, NSObject, _$s10Foundation4DataVMn, _$sSo12NSFileHandleCSg, _$ss5ErrorMp ?, _$ss5Int64VMn, _$ss5Int64VMn ?, _$sySfYbc;

@interface ChatTransport.ChatMediaDownloadDelegate : NSObject <TFSAPIRequestDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.Data receivedData;
    nominal type descriptor for Swift.Int64 ? expectedByteCount;
    __C.NSFileHandle? fileHandle;
    DispatchQueue fileWriteQueue;
    protocol descriptor for Swift.Error ? fileWriteError;
    @Sendable (Swift.Float) -> () progress;
    nominal type descriptor for Swift.Int64 receivedByteCount;
}

/* instance methods */
- (void)APIRequest:(id)apirequest requestOperation:(id)operation didCompleteWithResponse:(id)response;
- (void)APIRequest:(id)apirequest requestOperation:(id)operation didReceiveURLResponse:(id)urlresponse;
- (void)APIRequest:(id)apirequest requestOperation:(id)operation didReceiveData:(id)data;
- (id)init;

@end

#endif /* _TtC13ChatTransport25ChatMediaDownloadDelegate_h */
