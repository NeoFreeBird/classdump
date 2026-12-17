//
#ifndef _TtC10JetfuelSDK9GraphView_h
#define _TtC10JetfuelSDK9GraphView_h
@import Foundation;

@class JetfuelSDK.GraphModel ?, JetfuelSDK.GraphModel shown_ __C.CGSize size _$s12CoreGraphics7CGFloatVMn scaleSb6isDarktSg, JetfuelSDK.GraphScene ?, JetfuelSDK.Mods.Category, Swift.Bool, UIView, _$sSDySS __C.CGSize, _$sSaySo8NSObject_pG, _$sSd, _$sSiSg, _$sSo11CATextLayerC, _$sSo12CAShapeLayerC, _$sSo13CADisplayLinkCSg, _$sSo28UILongPressGestureRecognizerCSg, _$sSo7CALayerC;

@interface JetfuelSDK.GraphView : UIView { // (Swift)
    /* instance variables */
    JetfuelSDK.GraphModel ? target;
    JetfuelSDK.GraphModel ? shown;
    JetfuelSDK.Mods.Category theme;
    JetfuelSDK.GraphScene ? scene;
    JetfuelSDK.GraphModel shown_ __C.CGSize size nominal type descriptor for CoreGraphics.CGFloat scaleSb6isDarktSg sceneInputs;
    Swift.Dictionary empty-list Swift.String __C.CGSize measuredSizes;
    Swift.Int? selection;
    Swift.Bool appeared;
    Swift.Bool isVisibleInViewport;
    Swift.Bool isAppForeground;
    __C.CADisplayLink? link;
    Swift.Double transitionStart;
    Swift.Double transitionRange;
    [__C.NSObject] foregroundObservers;
    __C.CAShapeLayer gridLayer;
    __C.CAShapeLayer zeroLayer;
    __C.CAShapeLayer referenceLayer;
    __C.CALayer fillsLayer;
    __C.CALayer barsLayer;
    __C.CALayer arcsLayer;
    __C.CALayer strokesLayer;
    __C.CALayer endpointsLayer;
    __C.CAShapeLayer pulseLayer;
    __C.CAShapeLayer badgeLayer;
    __C.CATextLayer badgeText;
    __C.CALayer textsLayer;
    __C.CALayer swatchesLayer;
    __C.CAShapeLayer crosshairLayer;
    __C.CALayer markersLayer;
    __C.CALayer tooltipLayer;
    __C.CALayer tooltipTexts;
    __C.CALayer tooltipSwatches;
    __C.UILongPressGestureRecognizer? $__lazy_storage_$_press;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (void)handlePress:(id)press;
- (void)tick:(id)tick;

@end

#endif /* _TtC10JetfuelSDK9GraphView_h */
