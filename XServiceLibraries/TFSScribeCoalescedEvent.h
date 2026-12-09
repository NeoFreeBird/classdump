//
#ifndef TFSScribeCoalescedEvent_h
#define TFSScribeCoalescedEvent_h
@import Foundation;

#include "TFSScribeEventSerializer-Protocol.h"

@class NSDate, NSObject;

@interface TFSScribeCoalescedEvent : NSObject

@property (readonly, nonatomic) id <TFSScribeEventSerializer> serializer;
@property (readonly, nonatomic) NSDate *timestamp;

/* instance methods */
- (id)initWithSerializer:(id)serializer timestamp:(id)timestamp;

@end

#endif /* TFSScribeCoalescedEvent_h */
