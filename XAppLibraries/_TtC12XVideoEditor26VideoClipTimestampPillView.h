//
#ifndef _TtC12XVideoEditor26VideoClipTimestampPillView_h
#define _TtC12XVideoEditor26VideoClipTimestampPillView_h
@import Foundation;

@class Swift.Bool, UIView, _$sSo22UIViewPropertyAnimatorCSg, _$sSo7UILabelC;

@interface XVideoEditor.VideoClipTimestampPillView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel label;
    Swift.Bool isShown;
    __C.UIViewPropertyAnimator? visibilityAnimator;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC12XVideoEditor26VideoClipTimestampPillView_h */
