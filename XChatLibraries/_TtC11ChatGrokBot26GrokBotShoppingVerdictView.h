//
#ifndef _TtC11ChatGrokBot26GrokBotShoppingVerdictView_h
#define _TtC11ChatGrokBot26GrokBotShoppingVerdictView_h
@import Foundation;

@class ChatGrokBot.GrokBotMessageContextMenuInteraction ?, UIView, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatGrokBot.GrokBotShoppingVerdictView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onLongPress;
    __C.UILabel label;
    __C.UIView tintView;
    ChatGrokBot.GrokBotMessageContextMenuInteraction ? $__lazy_storage_$_contextMenuInteraction;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;

@end

#endif /* _TtC11ChatGrokBot26GrokBotShoppingVerdictView_h */
