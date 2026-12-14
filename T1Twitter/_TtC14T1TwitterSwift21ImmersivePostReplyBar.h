//
#ifndef _TtC14T1TwitterSwift21ImmersivePostReplyBar_h
#define _TtC14T1TwitterSwift21ImmersivePostReplyBar_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.ImmersiveCardState, T1TwitterSwift.ImmersiveCardViewModelProtocol ?, T1TwitterSwift.ImmersiveInlineReplyViewController ?, T1TwitterSwift.ImmersiveReplyBarSlotContainerView, T1TwitterSwift.QuickReplyBarRestingHost, _$sSo16UIViewControllerCSgXw, _$sSo17TFNTwitterAccountC, _$syycSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ImmersivePostReplyBar : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Bool isScreenVisible;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.QuickReplyBarRestingHost restingHost;
    T1TwitterSwift.ImmersiveReplyBarSlotContainerView slotContainer;
    weak __C.UIViewController? viewController;
    T1TwitterSwift.ImmersiveCardViewModelProtocol ? repliedCard;
    T1TwitterSwift.ImmersiveCardState state;
    T1TwitterSwift.ImmersiveInlineReplyViewController ? inlineReply;
    (() -> ())? onRestingInsetChange;
    (() -> ())? onPresentReplyComposer;
}

@end

#endif /* _TtC14T1TwitterSwift21ImmersivePostReplyBar_h */
