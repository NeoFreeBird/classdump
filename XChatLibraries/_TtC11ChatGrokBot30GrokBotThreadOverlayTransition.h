//
#ifndef _TtC11ChatGrokBot30GrokBotThreadOverlayTransition_h
#define _TtC11ChatGrokBot30GrokBotThreadOverlayTransition_h
@import Foundation;

@class ChatGrokBot.GrokBotThreadOverlayTransition.Plan ?, ChatGrokBot.GrokBotThreadOverlayView, _$sShySSG, _$sSo22UIViewPropertyAnimatorCSg, _$syycSg, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotThreadOverlayTransition : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotThreadOverlayView overlayView;
    Swift.Set<Swift.String> rowIDs;
    __C.UIViewPropertyAnimator? animator;
    Swift.Set<Swift.String> listHiddenRowIDs;
    (() -> ())? presentAnimations;
    ChatGrokBot.GrokBotThreadOverlayTransition.Plan ? presentPlan;
}

@end

#endif /* _TtC11ChatGrokBot30GrokBotThreadOverlayTransition_h */
