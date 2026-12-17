//
#ifndef _TtC10CallEngine17CallScribeEmitter_h
#define _TtC10CallEngine17CallScribeEmitter_h
@import Foundation;

@class CallEngine.CallMediaTopologyStream, CallEngine.CallScribing, CallMedia.CallAudioConcealment, CallMedia.CallNetEqDelayManagerConfig, CallMedia.CallVideoQualityScalingConfig, CallModels.CallConfiguration, CallModels.CallIDStream, CallModels.CallSessionOwner, Swift.Bool, _$s10Foundation4DateVMn, _$s10Foundation4UUIDVMn, _$ss5Int64VMn, _TtCs12_SwiftObject;

@interface CallEngine.CallScribeEmitter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.Date startedAt;
    nominal type descriptor for Swift.Int64 startedContinuousMs;
    nominal type descriptor for Foundation.UUID callUUID;
    CallModels.CallConfiguration configuration;
    CallModels.CallSessionOwner audioSessionOwner;
    CallModels.CallIDStream callIDStream;
    CallEngine.CallMediaTopologyStream callMediaTopologyStream;
    CallEngine.CallScribing callScriber;
    Swift.Bool isFastIceChecksEnabled;
    Swift.Bool isWifiReturnGateEnabled;
    CallMedia.CallAudioConcealment audioConcealment;
    CallMedia.CallNetEqDelayManagerConfig netEqDelayManagerConfig;
    CallMedia.CallVideoQualityScalingConfig videoQualityScalingConfig;
}

@end

#endif /* _TtC10CallEngine17CallScribeEmitter_h */
