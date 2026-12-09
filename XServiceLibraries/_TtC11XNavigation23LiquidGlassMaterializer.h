//
#ifndef _TtC11XNavigation23LiquidGlassMaterializer_h
#define _TtC11XNavigation23LiquidGlassMaterializer_h
@import Foundation;

@class NSObject, XDesignSystem.Glass ?, _$s12CoreGraphics7CGFloatVMn, _$sSb12materialized_Si5tokentSg, _$sSi, _$sSo22UIViewPropertyAnimatorCSg, _$sSo6UIViewCSgXw;

@interface XNavigation.LiquidGlassMaterializer : NSObject { // (Swift)
    /* instance variables */
    XDesignSystem.Glass ? glass;
    weak __C.UIView? fill;
    __C.UIViewPropertyAnimator? animator;
    (materialized: Swift.Bool, token: Swift.Int)? animatingEndpoint;
    Swift.Int animationToken;
    nominal type descriptor for CoreGraphics.CGFloat progress;
}

/* instance methods */
- (void)dealloc;
- (void)applicationWillEnterForeground;
- (id)init;

@end

#endif /* _TtC11XNavigation23LiquidGlassMaterializer_h */
