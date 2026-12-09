//
#ifndef _TtC11ChatGrokBot27GrokBotEventListingTileView_h
#define _TtC11ChatGrokBot27GrokBotEventListingTileView_h
@import Foundation;

@class ChatGrokBot.GrokBotConnectorIconTileView, ChatGrokBot.GrokBotEventPictureView, Swift.Bool, UIControl, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotEventListingTileView : UIControl { // (Swift)
    /* instance variables */
    __C.UIView photoRuleView;
    ChatGrokBot.GrokBotEventPictureView photoView;
    ChatGrokBot.GrokBotConnectorIconTileView sellerIconView;
    __C.UILabel sellerLabel;
    __C.UILabel summaryLabel;
    __C.UIView surfaceView;
    __C.UILabel titleLabel;
    Swift.Bool holdsSellerLine;
    Swift.Bool isFilm;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot27GrokBotEventListingTileView_h */
