//
#ifndef T1PlayerNetworkUsageObserver_h
#define T1PlayerNetworkUsageObserver_h
@import Foundation;

#include "TNLCommunicationAgentObserver-Protocol.h"

@class NSMutableDictionary, NSObject, NSString;

@interface T1PlayerNetworkUsageObserver : NSObject <TNLCommunicationAgentObserver> {
    /* instance variables */
    NSMutableDictionary *_trackersDictionary;
}

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)init;
- (void)_t1_updateWithNotification:(id)notification;
- (void)tnl_communicationAgent:(id)agent didUpdateReachabilityFromPreviousFlags:(unsigned int)flags previousStatus:(long long)status toCurrentFlags:(unsigned int)flags currentStatus:(long long)status;
- (void)tnl_communicationAgent:(id)agent didUpdateWWANRadioAccessTechnologyFromPreviousTech:(id)tech toCurrentTech:(id)tech;

@end

#endif /* T1PlayerNetworkUsageObserver_h */
