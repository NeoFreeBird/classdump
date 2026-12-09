//
#ifndef _TtC14T1TwitterSwift31CarouselMediaTweetTombstoneView_h
#define _TtC14T1TwitterSwift31CarouselMediaTweetTombstoneView_h
@import Foundation;

@class TFNCollectionViewCell, _$s13XDesignSystem6ButtonCMn ?, _$sSo7UILabelC, _$syycSg;

@interface T1TwitterSwift.CarouselMediaTweetTombstoneView : TFNCollectionViewCell { // (Swift)
    /* instance variables */
    (() -> ())? revealHandler;
    __C.UILabel messageLabel;
    nominal type descriptor for XDesignSystem.Button ? revealButton;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)prepareForReuse;
- (void)layoutSubviews;
- (void)fontSizeDidChange;

@end

#endif /* _TtC14T1TwitterSwift31CarouselMediaTweetTombstoneView_h */
