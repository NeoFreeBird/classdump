//
#ifndef _TtC10CallEngine28MissedCallNotificationWorker_h
#define _TtC10CallEngine28MissedCallNotificationWorker_h
@import Foundation;

@class CallEngine.CallScribing, CallFeatureSwitches.CallFeatures _$sSSc, CallModels.CallMissedRingStream, _$s11XFoundation13CombineWorkerCN, _$sSa -> CallModels.CallID;

@interface CallEngine.MissedCallNotificationWorker : type metadata for XFoundation.CombineWorker { // (Swift)
    /* instance variables */
    CallModels.CallMissedRingStream callMissedRingStream;
    CallFeatureSwitches.CallFeatures _$sSSc callFeaturesProvider;
    CallEngine.CallScribing callScriber;
    Swift.Array -> CallModels.CallID notifiedCallIDs;
}

@end

#endif /* _TtC10CallEngine28MissedCallNotificationWorker_h */
