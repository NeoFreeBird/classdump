//
#ifndef _TtC12XPhotoEditor17EditorScrubSlider_h
#define _TtC12XPhotoEditor17EditorScrubSlider_h
@import Foundation;

@class Swift.Bool, UISlider, _$sSf, _$sSo25UIImpactFeedbackGeneratorC, _$sSo7CALayerC;

@interface XPhotoEditor.EditorScrubSlider : UISlider { // (Swift)
    /* instance variables */
    Swift.Float originValue;
    Swift.Bool showsOriginMarker;
    Swift.Bool snapsToOrigin;
    __C.CALayer inactiveTrackLayer;
    __C.CALayer activeTrackLayer;
    __C.CALayer originMarkerLayer;
    __C.UIImpactFeedbackGenerator snapFeedback;
    Swift.Bool wasSnappedToOrigin;
}

@property (nonatomic) float value;
@property (nonatomic) float minimumValue;
@property (nonatomic) float maximumValue;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)setValue:(float)value animated:(_Bool)animated;
- (void)layoutSubviews;
- (_Bool)beginTrackingWithTouch:(id)touch withEvent:(id)event;
- (_Bool)continueTrackingWithTouch:(id)touch withEvent:(id)event;

@end

#endif /* _TtC12XPhotoEditor17EditorScrubSlider_h */
