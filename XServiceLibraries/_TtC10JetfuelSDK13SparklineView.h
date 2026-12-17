//
#ifndef _TtC10JetfuelSDK13SparklineView_h
#define _TtC10JetfuelSDK13SparklineView_h
@import Foundation;

#include "_TtC10JetfuelSDK16JetContainerView.h"

@class JetfuelSDK.DOM.Element ?, JetfuelSDK.DOM.PropValue ?, JetfuelSDK.SparklineComponent.Config ?, JetfuelSDK.SparklineTouchScrubGestureRecognizer ?, JetfuelSDK.SparklineView.SceneKey ?, Swift.Bool, _$sSaySa -> __C.CGPoint, _$sSaySaySdGG, _$sSaySo7UIColorCG, _$sSaySo8NSObject_pG, _$sSd, _$sSd2lo_Sd2hit, _$sSiSg, _$sSo11CATextLayerC, _$sSo12CAShapeLayerC, _$sSo13CADisplayLinkCSg, _$sSo24UIHoverGestureRecognizerCSg, _$sSo28UISelectionFeedbackGeneratorCSg, _$sSo7CALayerC, _$sSo7UIColorCSg;

@interface JetfuelSDK.SparklineView : JetfuelSDK.JetContainerView { // (Swift)
    /* instance variables */
    __C.CALayer chartRootLayer;
    __C.CAShapeLayer gridLayer;
    __C.CAShapeLayer bandLayer;
    __C.CAShapeLayer baselineLayer;
    __C.CALayer fillsContainer;
    __C.CALayer strokesContainer;
    __C.CALayer endpointsContainer;
    __C.CALayer pulsesContainer;
    __C.CALayer scrubRootLayer;
    __C.CAShapeLayer hairlineLayer;
    __C.CALayer scrubDotsContainer;
    __C.CALayer tooltipPillLayer;
    __C.CATextLayer tooltipTextLayer;
    JetfuelSDK.SparklineTouchScrubGestureRecognizer ? $__lazy_storage_$_touchScrubGesture;
    __C.UIHoverGestureRecognizer? $__lazy_storage_$_hoverGesture;
    __C.UISelectionFeedbackGenerator? selectionGenerator;
    JetfuelSDK.DOM.Element ? element;
    JetfuelSDK.SparklineComponent.Config ? config;
    __C.UIColor? modFontColor;
    [[Swift.Double]] shownSeries;
    (lo: Swift.Double, hi: Swift.Double) shownDomain;
    (lo: Swift.Double, hi: Swift.Double) targetDomain;
    Swift.Array empty-list Swift.Array -> __C.CGPoint projectedSeriesPoints;
    [__C.UIColor] resolvedSeriesColors;
    JetfuelSDK.SparklineView.SceneKey ? sceneKey;
    Swift.Bool isAppeared;
    Swift.Bool isAppForeground;
    Swift.Bool hasAnimatedAppear;
    __C.CADisplayLink? displayLink;
    Swift.Double morphStartTime;
    [__C.NSObject] foregroundObservers;
    Swift.Int? activeScrubIndex;
    JetfuelSDK.DOM.PropValue ? idleScrubIndexValue;
    JetfuelSDK.DOM.PropValue ? idleScrubTextValue;
    JetfuelSDK.DOM.PropValue ? publishedScrubText;
}

/* instance methods */
- (void)handleTouchScrub:(id)scrub;
- (void)handleHover:(id)hover;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC10JetfuelSDK13SparklineView_h */
