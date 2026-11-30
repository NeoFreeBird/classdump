//
#ifndef _TtC8XAppCall23AppCallChatMessageToast_h
#define _TtC8XAppCall23AppCallChatMessageToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSArray, NSObject, NSString, TFNToastAction, _$sSS, _$sSSSg, _$sSaySo7NSValueCGSg, _$sSo14TFNToastActionCSg, _$sSo6UIViewCSg __C.CGRect _$scSg;

@interface XAppCall.AppCallChatMessageToast : NSObject <TFNToastViewModel> // (Swift)

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) NSArray *messageTextBoldRanges;
@property (nonatomic, readonly) NSString *detailText;
@property (nonatomic, readonly) NSString *iconName;
@property (nonatomic, readonly) id /* block */ iconAccessoryViewProvider;
@property (nonatomic, readonly) TFNToastAction *primaryAction;

/* instance methods */
- (id)init;

@end

#endif /* _TtC8XAppCall23AppCallChatMessageToast_h */
