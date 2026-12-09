//
#ifndef _TtC19ChatMessageComposer22ComposerBackgroundView_h
#define _TtC19ChatMessageComposer22ComposerBackgroundView_h
@import Foundation;

@class ChatMessageComposer.ComposerBackgroundStyle, UIView, _$s13XDesignSystem5GlassCMn, _$sSo7UIColorCSg;

@interface ChatMessageComposer.ComposerBackgroundView : UIView { // (Swift)
    /* instance variables */
    ChatMessageComposer.ComposerBackgroundStyle style;
    __C.UIColor? tint;
    nominal type descriptor for XDesignSystem.Glass glassView;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC19ChatMessageComposer22ComposerBackgroundView_h */
