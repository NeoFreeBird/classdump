//
#ifndef _TtC7MoneyUI20MoneyHoldToSendToast_h
#define _TtC7MoneyUI20MoneyHoldToSendToast_h
@import Foundation;

#include "TFNToastViewModel-Protocol.h"

@class NSArray, NSObject, NSString, Swift.Bool, TFNToastAction, _$sSS, _$sSd, _$sSo14TFNToastActionCSg, _$sySbcSg, _$sySdc, __C._NSRange ?;

@interface MoneyUI.MoneyHoldToSendToast : NSObject <TFNToastViewModel> { // (Swift)
    /* instance variables */
    __C._NSRange ? boldRange;
    (Swift.Double) -> () onPresented;
    Swift.Bool usesUpdatedToasts;
}

@property (nonatomic, readonly) NSString *messageText;
@property (nonatomic, readonly) NSArray *messageTextBoldRanges;
@property (nonatomic, readonly) TFNToastAction *alternateAction;
@property (nonatomic, readonly) id /* block */ dismissCompletionHandler;
@property (nonatomic, readonly) double displayDuration;

/* instance methods */
- (id)customToastContentViewWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)init;

@end

#endif /* _TtC7MoneyUI20MoneyHoldToSendToast_h */
