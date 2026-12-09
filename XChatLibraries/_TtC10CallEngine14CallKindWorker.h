//
#ifndef _TtC10CallEngine14CallKindWorker_h
#define _TtC10CallEngine14CallKindWorker_h
@import Foundation;

@class CallEngine.CallIdentityRosterStream, CallEngine.CallKindStream, CallModels.CallNicknameStream, _$s11XFoundation13CombineWorkerCN;

@interface CallEngine.CallKindWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallEngine.CallIdentityRosterStream callIdentityRosterStream;
    CallModels.CallNicknameStream callNicknameStream;
    CallEngine.CallKindStream callKindStream;
}

@end

#endif /* _TtC10CallEngine14CallKindWorker_h */
