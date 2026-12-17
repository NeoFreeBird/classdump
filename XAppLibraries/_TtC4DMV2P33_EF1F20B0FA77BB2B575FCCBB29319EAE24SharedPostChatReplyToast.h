//
#ifndef _TtC4DMV2P33_EF1F20B0FA77BB2B575FCCBB29319EAE24SharedPostChatReplyToast_h
#define _TtC4DMV2P33_EF1F20B0FA77BB2B575FCCBB29319EAE24SharedPostChatReplyToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSObject, NSString, TFNToastAction;

@interface DMV2.(SharedPostChatReplyToast in _EF1F20B0FA77BB2B575FCCBB29319EAE) : NSObject <TFNToastViewModel> // (Swift)

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) NSString *iconName;
@property (nonatomic, readonly) TFNToastAction *primaryAction;

/* instance methods */
- (id)init;

@end

#endif /* _TtC4DMV2P33_EF1F20B0FA77BB2B575FCCBB29319EAE24SharedPostChatReplyToast_h */
