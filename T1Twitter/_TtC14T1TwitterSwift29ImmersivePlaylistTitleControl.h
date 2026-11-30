//
#ifndef _TtC14T1TwitterSwift29ImmersivePlaylistTitleControl_h
#define _TtC14T1TwitterSwift29ImmersivePlaylistTitleControl_h
@import Foundation;

@class NSString, UIControl, _$sSSSgycSg, _$sSo11UIImageViewC, _$sSo11UIImageViewCSg, _$sSo7UILabelC;

@interface T1TwitterSwift.ImmersivePlaylistTitleControl : UIControl { // (Swift)
    /* instance variables */
    (() -> Swift.String?)? position;
    __C.UIImageView? logoView;
    __C.UILabel titleLabel;
    __C.UIImageView chevronView;
}

@property (nonatomic, copy) NSString *accessibilityValue;
@property (nonatomic) _Bool highlighted;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)refreshFont;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift29ImmersivePlaylistTitleControl_h */
