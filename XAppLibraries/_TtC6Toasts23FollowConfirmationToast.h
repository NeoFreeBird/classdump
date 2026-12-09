//
#ifndef _TtC6Toasts23FollowConfirmationToast_h
#define _TtC6Toasts23FollowConfirmationToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSObject, NSString, TFNToastAction, _$sSS, _$sSo14TFNToastActionCSg;

@interface Toasts.FollowConfirmationToast : NSObject <TFNToastViewModel> // (Swift)

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) TFNToastAction *primaryAction;

/* instance methods */
- (id)initWithMessage:(id)message showProfile:(id /* block */)profile;
- (id)init;

@end

#endif /* _TtC6Toasts23FollowConfirmationToast_h */
