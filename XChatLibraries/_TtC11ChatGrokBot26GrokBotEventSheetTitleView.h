//
#ifndef _TtC11ChatGrokBot26GrokBotEventSheetTitleView_h
#define _TtC11ChatGrokBot26GrokBotEventSheetTitleView_h
@import Foundation;

@class ChatGrokBot.GrokBotConnectorIconTileView, UIView, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotEventSheetTitleView : UIView { // (Swift)
    /* instance variables */
    __C.UIView sellerChipView;
    ChatGrokBot.GrokBotConnectorIconTileView sellerIconView;
    __C.UILabel sellerLabel;
    __C.UILabel taglineLabel;
    __C.UILabel titleLabel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot26GrokBotEventSheetTitleView_h */
