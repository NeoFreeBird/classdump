//
#ifndef APMGroupContext_h
#define APMGroupContext_h
@import Foundation;

@class GULNetwork, NSObject;
@protocol ODCPrivateSetMembershipGroupClient;

@interface APMGroupContext : NSObject

@property (retain, nonatomic) id <ODCPrivateSetMembershipGroupClient> ODCGroupClient;
@property (nonatomic) _Bool isPSMRequestInProgress;
@property (retain, nonatomic) GULNetwork *network;

/* instance methods */

@end

#endif /* APMGroupContext_h */
