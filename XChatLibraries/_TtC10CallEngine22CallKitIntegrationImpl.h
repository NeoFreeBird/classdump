//
#ifndef _TtC10CallEngine22CallKitIntegrationImpl_h
#define _TtC10CallEngine22CallKitIntegrationImpl_h
@import Foundation;

@class CallEngine.CallKitCallIDHistory, CallEngine.CallKitConversationTitleLookup, CallEngine.CallKitLiveCallRegistry, CallEngine.CallKitSiblingAppSignal, CallEngine.CallRTCAudioSessionEventStream, CallEngine.CallScribing, CallEngine.CallStream, CallKitHost.CallKitProviderHost, CallModels.CallMissedRingStream ?, CallModels.CallRingReportStream, CallModels.CallSessionOwner, XCallContacts.XCallContactsIntegrating, _$s7Combine14AnyCancellableCMn, _$s7Combine18PassthroughSubjectCMn CallModels.CallKitAction _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn CallModels.RingingIncomingCall _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySD -> _$s10Foundation4UUIDVMn String _$ss5NeverOMn, _$sSbSSSgc, _$sSbSSc, _$sSdSSc, _TtCs12_SwiftObject;

@interface CallEngine.CallKitIntegrationImpl : Swift._SwiftObject { // (Swift)
    /* instance variables */
    CallKitHost.CallKitProviderHost host;
    CallModels.CallRingReportStream callRingReportStream;
    CallModels.CallMissedRingStream ? callMissedRingStream;
    CallEngine.CallStream callStream;
    nominal type descriptor for Combine.PassthroughSubject CallModels.CallKitAction nominal type descriptor for Swift.Never actionSubject;
    nominal type descriptor for Combine.PassthroughSubject CallModels.RingingIncomingCall nominal type descriptor for Swift.Never ringingSubject;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Dictionary -> nominal type descriptor for Foundation.UUID String nominal type descriptor for Swift.Never conversationTitleSubject;
    CallEngine.CallScribing callScriber;
    XCallContacts.XCallContactsIntegrating callContacts;
    CallEngine.CallKitLiveCallRegistry liveCalls;
    CallEngine.CallKitSiblingAppSignal siblingSignal;
    CallEngine.CallRTCAudioSessionEventStream rtcAudioSessionEventStream;
    CallEngine.CallKitCallIDHistory callIDHistory;
    nominal type descriptor for Combine.AnyCancellable audioDiagnostics;
    nominal type descriptor for Combine.AnyCancellable callIDRecording;
    (Swift.String) -> Swift.Bool configuresAudioBeforeReport;
    (Swift.String) -> Swift.Bool isSiblingAppAnswerEnabled;
    (Swift.String) -> Swift.Double siblingAnswerTimeout;
    (Swift.String?) -> Swift.Bool fulfillsEndAfterSessionEnd;
    CallEngine.CallKitConversationTitleLookup conversationTitleLookup;
    CallModels.CallSessionOwner audioSessionOwner;
}

@end

#endif /* _TtC10CallEngine22CallKitIntegrationImpl_h */
