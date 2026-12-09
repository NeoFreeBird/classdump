//
#ifndef _TtC11ChatGrokBot24GrokBotEventDateTileView_h
#define _TtC11ChatGrokBot24GrokBotEventDateTileView_h
@import Foundation;

@class UIView, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotEventDateTileView : UIView { // (Swift)
    /* instance variables */
    __C.UIView bandView;
    __C.UILabel dayLabel;
    __C.UILabel monthLabel;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot24GrokBotEventDateTileView_h */
