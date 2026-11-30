//
#ifndef PTVGuestAnalyticsManager_h
#define PTVGuestAnalyticsManager_h
@import Foundation;

#include "PTVBroadcastAnalyticsManager.h"
#include "PTVGuestAnalyticsManagerDelegate-Protocol.h"

@interface PTVGuestAnalyticsManager : PTVBroadcastAnalyticsManager

@property (weak, nonatomic) id <PTVGuestAnalyticsManagerDelegate> guestAnalyticsDelegate;
@property (readonly, nonatomic) _Bool isAudioOnly;

/* instance methods */
- (void)didBeginRequestToCallInWithAudioOnly:(_Bool)only;
- (void)didCompleteRequestToCancelWithSuccess:(_Bool)success error:(id)error;
- (void)didCompleteCountdownWithSuccess:(_Bool)success error:(id)error;
- (void)didCompleteCancelCountdownWithSuccess:(_Bool)success wasCanceledByBroadcaster:(_Bool)broadcaster error:(id)error;
- (void)didCompleteHangUpWithSuccess:(_Bool)success wasHangUpByBroadcaster:(_Bool)broadcaster error:(id)error;

@end

#endif /* PTVGuestAnalyticsManager_h */
