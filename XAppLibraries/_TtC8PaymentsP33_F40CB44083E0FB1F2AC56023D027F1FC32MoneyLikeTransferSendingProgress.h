//
#ifndef _TtC8PaymentsP33_F40CB44083E0FB1F2AC56023D027F1FC32MoneyLikeTransferSendingProgress_h
#define _TtC8PaymentsP33_F40CB44083E0FB1F2AC56023D027F1FC32MoneyLikeTransferSendingProgress_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "TFSProgressing-Protocol.h"

@class NSObject, NSString;

@interface Payments.(MoneyLikeTransferSendingProgress in _F40CB44083E0FB1F2AC56023D027F1FC) : NSObject <TFSProgressing> // (Swift)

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

#endif /* _TtC8PaymentsP33_F40CB44083E0FB1F2AC56023D027F1FC32MoneyLikeTransferSendingProgress_h */
