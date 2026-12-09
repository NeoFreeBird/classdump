//
#ifndef _TtC11ChatGrokBot28GrokBotEventTicketPosterView_h
#define _TtC11ChatGrokBot28GrokBotEventTicketPosterView_h
@import Foundation;

@class UIView, _$s10Foundation3URLVMn ?, _$sScTyyt _$ss5NeverOMn ?, _$sSo11UIImageViewC, _$sSo15CAGradientLayerC, _$sSo6UIViewC, _$syycSg;

@interface ChatGrokBot.GrokBotEventTicketPosterView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onLoadFailure;
    __C.CAGradientLayer glowHorizontalMask;
    __C.CAGradientLayer glowVerticalMask;
    __C.UIView glowContainerView;
    __C.UIImageView glowImageView;
    __C.UIImageView imageView;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
    nominal type descriptor for Foundation.URL ? url;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot28GrokBotEventTicketPosterView_h */
