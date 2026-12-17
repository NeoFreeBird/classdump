//
#ifndef _TtC7MoneyUIP33_D6DBACB2218A4C371AD175DB520DAB7A30MoneyHoldToSendSendingProgress_h
#define _TtC7MoneyUIP33_D6DBACB2218A4C371AD175DB520DAB7A30MoneyHoldToSendSendingProgress_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "TFSProgressing-Protocol.h"

@class NSObject, NSString;

@interface MoneyUI.(MoneyHoldToSendSendingProgress in _D6DBACB2218A4C371AD175DB520DAB7A) : NSObject <TFSProgressing> // (Swift)

@property (nonatomic, readonly) id <NSCopying> uniqueID;
@property (nonatomic, readonly) NSString *progressDisplayTitle;
@property (nonatomic, readonly) double progress;
@property (nonatomic, readonly) unsigned long long progressWeight;
@property (nonatomic, readonly) _Bool excludeFromProgressCenter;
@property (nonatomic, readonly) NSString *progressSuccessDisplayTitle;
@property (nonatomic, readonly) NSString *progressCanceledDisplayTitle;
@property (nonatomic, readonly) NSString *progressFailureDisplayTitle;
@property (nonatomic, readonly) _Bool activityProgressIsDeterminate;
@property (nonatomic, readonly) id /* block */ activityProgressCancelAction;

/* instance methods */
- (id)init;

@end

#endif /* _TtC7MoneyUIP33_D6DBACB2218A4C371AD175DB520DAB7A30MoneyHoldToSendSendingProgress_h */
