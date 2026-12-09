//
#ifndef PTVJanusMultistreamClient_h
#define PTVJanusMultistreamClient_h
@import Foundation;

#include "PTVWebRTCClient-Protocol.h"
#include "PTVWebRTCClientDelegate-Protocol.h"
#include "RTCPeerConnectionDelegate-Protocol.h"
#include "TNLCommunicationAgentObserver-Protocol.h"

@class NSNumber, NSObject;

@interface PTVJanusMultistreamClient : NSObject <TNLCommunicationAgentObserver, RTCPeerConnectionDelegate, PTVWebRTCClient> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 configuration;
    @40@0:8:16@24@32 loggedInUserId;
    @40@0:8:16@24@32 hostUserId;
    @40@0:8:16@24@32 networkClient;
    @40@0:8:16@24@32 audioMonitorProvider;
    @40@0:8:16@24@32 publisherHandlerId;
    @40@0:8:16@24@32 subscriberHandlerId;
    @40@0:8:16@24@32 keepAliveTimer;
    @40@0:8:16@24@32 rtcStatsReporter;
    @40@0:8:16@24@32 pollingToken;
    @40@0:8:16@24@32 didJoinAsSubscriber;
    @40@0:8:16@24@32 peerConnectionFactory;
    @40@0:8:16@24@32 publisherPeerConnection;
    @40@0:8:16@24@32 subscriberPeerConnection;
    @40@0:8:16@24@32 publisherRestartPending;
    @40@0:8:16@24@32 subscriberRestartPending;
    @40@0:8:16@24@32 publisherRestartStartedAt;
    @40@0:8:16@24@32 subscriberRestartStartedAt;
    @40@0:8:16@24@32 didNotifyCurrentOutage;
    @40@0:8:16@24@32 restartLock;
    @40@0:8:16@24@32 localVideoSource;
    @40@0:8:16@24@32 localVideoTrack;
    @40@0:8:16@24@32 localAudioTrack;
    @40@0:8:16@24@32 audioMonitorsByUserId;
    @40@0:8:16@24@32 userIdsByMid;
    @40@0:8:16@24@32 processedJanusStreamsByMid;
    @40@0:8:16@24@32 userIdsByFeedId;
    @40@0:8:16@24@32 mediaStreamByUserId;
    @40@0:8:16@24@32 subscribedStreamsByFeedId;
    @40@0:8:16@24@32 audioLevelsTimer;
    @40@0:8:16@24@32 videoTransceiver;
}

@property (nonatomic) _Bool isWebRTCActive;
@property (nonatomic) long long state;
@property (nonatomic) _Bool disconnectedWithError;
@property (nonatomic) _Bool iceRestartDebounceEnabled;
@property (nonatomic) double rtcStatsReportInterval;
@property (nonatomic, weak) id <PTVWebRTCClientDelegate> delegate;
@property (nonatomic) unsigned long long janusSessionId;
@property (nonatomic, readonly) NSNumber *loggedInUserJanusHandlerId;
@property (nonatomic, retain) NSNumber *loggedInUserJanusPublisherId;

/* instance methods */
- (void)tnl_communicationAgent:(id)agent didUpdateReachabilityFromPreviousFlags:(unsigned int)flags previousStatus:(long long)status toCurrentFlags:(unsigned int)flags currentStatus:(long long)status;
- (void)peerConnection:(id)connection didAddReceiver:(id)receiver streams:(id)streams;
- (void)peerConnection:(id)connection didRemoveReceiver:(id)receiver;
- (void)peerConnection:(id)connection didChangeConnectionState:(long long)state;
- (void)peerConnection:(id)connection didGenerateIceCandidate:(id)candidate;
- (void)peerConnection:(id)connection didChangeSignalingState:(long long)state;
- (void)peerConnection:(id)connection didChangeIceConnectionState:(long long)state;
- (void)peerConnection:(id)connection didAddStream:(id)stream;
- (void)peerConnection:(id)connection didRemoveStream:(id)stream;
- (void)peerConnection:(id)connection didChangeIceGatheringState:(long long)state;
- (void)peerConnection:(id)connection didRemoveIceCandidates:(id)candidates;
- (void)peerConnection:(id)connection didOpenDataChannel:(id)channel;
- (void)peerConnectionShouldNegotiate:(id)negotiate;
- (id)initWithConfiguration:(id)configuration delegate:(id)delegate loggedInUserId:(id)id hostUserId:(id)id networkHelper:(id)helper audioMonitorProvider:(id /* block */)provider;
- (void)join;
- (void)reconfigureWithVideoIfNeeded;
- (void)leaveWithError:(_Bool)error completion:(id /* block */)completion;
- (void)resume;
- (_Bool)isFullyConnectedToUserID:(id)id;
- (id)userIdForMediaStream:(id)stream;
- (id)init;

@end

#endif /* PTVJanusMultistreamClient_h */
