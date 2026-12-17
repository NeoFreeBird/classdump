//
#ifndef _TtC11XNavigation17NavigationBarView_h
#define _TtC11XNavigation17NavigationBarView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class Swift.Bool, UIView, XDesignSystem.GlassContainer, XNavigation.FrameDriver, XNavigation.FrameTicker, XNavigation.NavigationBarColumnView ?, XNavigation.NavigationBarMetrics ?, XNavigation.NavigationBarScrollPose, XNavigation.NavigationBarScrollPose ?, XNavigation.NavigationBarState, XNavigation.NavigationBarView.CoverageChase ?, XNavigation.NavigationBarView.CoverageSnap ?, XNavigation.NavigationBarView.Elements, XNavigation.NavigationBarView.Pass ?, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$sSa -> _$s12CoreGraphics7CGFloatVMn, _$sSa -> _$s12CoreGraphics7CGFloatVMn _$sGSgSa -> XNavigation.NavigationBarView.CoverageRegion _$sGcSg, _$sSbycSg, _$sSi, _$sSo22UITapGestureRecognizerCSg, _$sSo6UIViewC, _$syycSg;

@interface XNavigation.NavigationBarView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onBack;
    (() -> ())? onClose;
    XNavigation.NavigationBarColumnView ? columnView;
    (() -> ())? onBackgroundTap;
    (() -> Swift.Bool)? canBeginBackgroundTap;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat _$sGSgSa -> XNavigation.NavigationBarView.CoverageRegion _$sGcSg coverageMeasure;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat _$sGSgSa -> XNavigation.NavigationBarView.CoverageRegion _$sGcSg arrivingCoverageMeasure;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onBarCoverageChange;
    (() -> ())? onScrollProgressChange;
    (() -> ())? onRestingItemFramesMayChange;
    XNavigation.NavigationBarState state;
    XNavigation.NavigationBarMetrics ? metrics;
    nominal type descriptor for CoreGraphics.CGFloat barCoverage;
    Swift.Int coverageRevision;
    Swift.Array -> nominal type descriptor for CoreGraphics.CGFloat measuredCoverage;
    XNavigation.NavigationBarView.CoverageChase ? coverageChase;
    XNavigation.NavigationBarView.CoverageSnap ? pendingCoverageSnap;
    XNavigation.FrameTicker coverageTicker;
    XNavigation.NavigationBarScrollPose pose;
    XNavigation.NavigationBarView.Elements elements;
    XNavigation.NavigationBarView.Pass ? activePass;
    __C.UIView pageClockProbe;
    Swift.Int generation;
    XDesignSystem.GlassContainer glassContainer;
    XNavigation.FrameDriver poseDriver;
    XNavigation.NavigationBarScrollPose ? poseTarget;
    __C.UITapGestureRecognizer? $__lazy_storage_$_backgroundTapRecognizer;
    Swift.Bool isFaded;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (void)handleBackgroundTap;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRequireFailureOfGestureRecognizer:(id)recognizer;

@end

#endif /* _TtC11XNavigation17NavigationBarView_h */
