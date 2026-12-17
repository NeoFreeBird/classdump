//
#ifndef _TtC16ChatConversation23ThreadOverlayTransition_h
#define _TtC16ChatConversation23ThreadOverlayTransition_h
@import Foundation;

@class ChatConversation.ThreadOverlayTransition.Plan ?, ChatConversation.ThreadOverlayView, Swift.Bool, _$sSaySo6UIViewCG, _$sShySSG, _$sSo22UIViewPropertyAnimatorCSg, _$syycSg, _TtCs12_SwiftObject;

@interface ChatConversation.ThreadOverlayTransition : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversation.ThreadOverlayView overlayView;
    __C.UIViewPropertyAnimator? animator;
    Swift.Bool hidesMessages;
    Swift.Set<Swift.String> messageIDs;
    [__C.UIView] presentingListViews;
    (() -> ())? presentAnimations;
    ChatConversation.ThreadOverlayTransition.Plan ? presentPlan;
}

@end

#endif /* _TtC16ChatConversation23ThreadOverlayTransition_h */
