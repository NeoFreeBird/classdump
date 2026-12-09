//
#ifndef _TtC12XVideoEditor22FullScreenScrubberView_h
#define _TtC12XVideoEditor22FullScreenScrubberView_h
@import Foundation;

@class NSString, Swift.Bool, UIControl, XVideoEditor.FullScreenScrubberView.Event _$scSg ->, XVideoEditor.ProjectTime, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC;

@interface XVideoEditor.FullScreenScrubberView : UIControl { // (Swift)
    /* instance variables */
    XVideoEditor.FullScreenScrubberView.Event _$scSg -> onEvent;
    XVideoEditor.ProjectTime time;
    XVideoEditor.ProjectTime total;
    XVideoEditor.ProjectTime position;
    __C.UIView _trackView;
    __C.UIView _fillView;
    __C.UIImpactFeedbackGenerator _haptic;
    Swift.Bool _isThick;
    Swift.Bool _animatesThickness;
}

@property (nonatomic) _Bool enabled;
@property (nonatomic, copy) NSString *accessibilityValue;

/* instance methods */
- (_Bool)isEnabled;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (_Bool)accessibilityActivate;
- (_Bool)beginTrackingWithTouch:(id)touch withEvent:(id)event;
- (_Bool)continueTrackingWithTouch:(id)touch withEvent:(id)event;
- (void)endTrackingWithTouch:(id)touch withEvent:(id)event;
- (void)cancelTrackingWithEvent:(id)event;

@end

#endif /* _TtC12XVideoEditor22FullScreenScrubberView_h */
