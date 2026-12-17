//
#ifndef _TtC7CallSFU18RtcSignalingClient_h
#define _TtC7CallSFU18RtcSignalingClient_h
@import Foundation;

@class Builtin.DefaultActorStorage, CallMedia.CallDiagnosticEvent _$sYbc ->, CallMedia.CallHTTPSessionStore, CallMedia.CallRequestHeaderProvider, CallMedia.CallTransportReporter, CallSFU.RtcPollConfiguration, CallSFU.RtcSignalingMetrics, Swift.Bool, _$s10Foundation3URLVMn, _$s7Combine14AnyCancellableCMn ?, _$sSDySi CallSFU.RtcEvent, _$sSDySiScC -> CallSFU.RtcEvent _$ss5ErrorMp _$sG, _$sSS, _$sSSSg, _$sSa -> CallSFU.RtcSignalingClient.QueuedCommand, _$sScS -> CallSFU.RtcEvent, _$sScS12ContinuationVMn CallSFU.RtcEvent _$s_ ->, _$sScTySDySSypGSg _$ss5ErrorMp ?, _$sScTyyt _$ss5ErrorMp ?, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _$sSo12NSURLSessionCSg, _$sySbYbc, _TtCs12_SwiftObject;

@interface CallSFU.RtcSignalingClient : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Builtin.DefaultActorStorage $defaultActor;
    Swift.AsyncStream -> CallSFU.RtcEvent events;
    Swift.String roomID;
    Swift.String accessToken;
    nominal type descriptor for Foundation.URL baseURL;
    CallMedia.CallRequestHeaderProvider requestHeaderProvider;
    CallSFU.RtcPollConfiguration pollConfiguration;
    @Sendable (Swift.Bool) -> () onConnectionLost;
    CallMedia.CallDiagnosticEvent _$sYbc -> onDiagnostic;
    CallSFU.RtcSignalingMetrics metrics;
    CallMedia.CallTransportReporter transport;
    Swift.Bool assumesHTTP3Capable;
    CallMedia.CallHTTPSessionStore sessionStore;
    Swift.String? sessionID;
    Swift.String? rebuiltSessionID;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? closeTask;
    Swift.Int nextSeq;
    Swift.String cursor;
    Swift.Dictionary empty-list Swift.IntSwift.CheckedContinuation -> CallSFU.RtcEvent protocol descriptor for Swift.Error _$sG pendingApplies;
    Swift.Dictionary empty-list Swift.Int CallSFU.RtcEvent bufferedApplies;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? pollTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? sendTask;
    Swift.Array -> CallSFU.RtcSignalingClient.QueuedCommand queuedCommands;
    nominal type descriptor for Swift.AsyncStream.Continuation CallSFU.RtcEvent  first-element-marker  -> eventContinuation;
    Swift.Bool isLost;
    Swift.Bool isCallEnded;
    Swift.Bool hasDeliveredPoll;
    Swift.Int networkChangeGeneration;
    __C.NSURLSession? pollSession;
    Swift.Task empty-list [Swift.String : Any]? protocol descriptor for Swift.Error ? pollFetch;
    Swift.Task empty-list () protocol descriptor for Swift.Error ? pollSleepTask;
    Swift.Task empty-list () protocol descriptor for Swift.Error ? commandRetrySleepTask;
    Swift.Bool isPollRestarting;
    nominal type descriptor for Combine.AnyCancellable ? replacementObservation;
}

@end

#endif /* _TtC7CallSFU18RtcSignalingClient_h */
