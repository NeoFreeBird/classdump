//
#ifndef _TtC14T1TwitterSwift24ImmersivePlaylistTagView_h
#define _TtC14T1TwitterSwift24ImmersivePlaylistTagView_h
@import Foundation;

@class NSString, T1TwitterSwift.ImmersivePlaylistLogoView, T1TwitterSwift.ImmersivePlaylistTag ?, UIControl, _$sSSSgycSg, _$sSo11UIImageViewC, _$sSo7UILabelC;

@interface T1TwitterSwift.ImmersivePlaylistTagView : UIControl { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersivePlaylistTag ? playlistTag;
    (() -> Swift.String?)? position;
    __C.UIImageView glyphView;
    T1TwitterSwift.ImmersivePlaylistLogoView logoView;
    __C.UILabel titleLabel;
    __C.UILabel callToActionLabel;
}

@property (nonatomic, copy) NSString *accessibilityValue;
@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift24ImmersivePlaylistTagView_h */
