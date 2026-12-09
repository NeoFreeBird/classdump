//
#ifndef XDSSensitiveMediaOverlay_h
#define XDSSensitiveMediaOverlay_h
@import Foundation;

@class UIView;

@interface XDSSensitiveMediaOverlay : UIView { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 blurView;
    B24@0:8@"NSString"16 iconView;
}

@property (nonatomic) _Bool showsIcon;
@property (nonatomic, readonly) _Bool isSensitiveMediaOverlayActive;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* XDSSensitiveMediaOverlay_h */
