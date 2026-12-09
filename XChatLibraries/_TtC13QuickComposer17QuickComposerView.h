//
#ifndef _TtC13QuickComposer17QuickComposerView_h
#define _TtC13QuickComposer17QuickComposerView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSArray, QuickComposer.DeferredTextStorageWork, QuickComposer.QuickComposerAppearance, QuickComposer.QuickComposerBottomFadeMask ?, QuickComposer.QuickComposerCarrierView ?, QuickComposer.QuickComposerConfiguration ?, QuickComposer.QuickComposerContent ?, QuickComposer.QuickComposerContentHandoff ?, QuickComposer.QuickComposerContext ?, QuickComposer.QuickComposerExpandMorph ?, QuickComposer.QuickComposerExpansionAffordanceController ?, QuickComposer.QuickComposerExpansionContext ?, QuickComposer.QuickComposerHandoff, QuickComposer.QuickComposerHandoffStage, QuickComposer.QuickComposerHoldGestureRecognizer ?, QuickComposer.QuickComposerKeyboardTiming ?, QuickComposer.QuickComposerMetrics, QuickComposer.QuickComposerMode, QuickComposer.QuickComposerMode _$scSg ->, QuickComposer.QuickComposerOverlayHost ?, QuickComposer.QuickComposerPassthroughView, QuickComposer.QuickComposerPlaceholderLabel, QuickComposer.QuickComposerPlacement ?, QuickComposer.QuickComposerPlatter, QuickComposer.QuickComposerPlatter ?, QuickComposer.QuickComposerRestingDraftView, QuickComposer.QuickComposerSlotView ?, QuickComposer.QuickComposerTapGestureRecognizer ?, QuickComposer.QuickComposerTransitionPage ?, QuickComposer.QuickComposerView.PendingModeAnimation ?, QuickComposer.QuickComposerView.RetiringTakeover ?, QuickComposer.QuickComposerView.SlotFold ?, QuickComposer.QuickComposerView.VerticalPan ?, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s12CoreGraphics7CGFloatVMn _$sSgycSg, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$s7Combine14AnyCancellableCMn ?, _$sSD -> QuickComposer.QuickComposerItemID QuickComposer.QuickComposerCarrierView, _$sSSSg, _$sSa -> QuickComposer.QuickComposerItem, _$sSa -> QuickComposer.QuickComposerPressFeedback, _$sSa -> QuickComposer.QuickComposerSharedElement, _$sSa -> _$s13XDesignSystem4BlurC13ContentEffectCMn, _$sSaySbG, _$sSaySo22UIViewPropertyAnimatorCG, _$sSaySo9UIControlCG, _$sSbSg, _$sSdSg, _$sSi, _$sSo22UIPanGestureRecognizerCSg, _$sSo25UIImpactFeedbackGeneratorC, _$sSo28UILongPressGestureRecognizerCSg, _$sSo6UIViewC, _$sSo6UIViewCSgXw, _$sySbcSg, _$syycSg, _$syyyccSg, __C.CGRect, __C.CGRect ?, __C.CGSize ?;

@interface QuickComposer.QuickComposerView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    QuickComposer.QuickComposerAppearance appearance;
    QuickComposer.QuickComposerMetrics metrics;
    QuickComposer.QuickComposerPlatter platter;
    QuickComposer.QuickComposerMode mode;
    QuickComposer.QuickComposerContent ? content;
    QuickComposer.QuickComposerContext ? context;
    QuickComposer.QuickComposerOverlayHost ? $__lazy_storage_$_overlayHost;
    nominal type descriptor for CoreGraphics.CGFloat _$sSgycSg availableHeightAboveBar;
    nominal type descriptor for CoreGraphics.CGFloat ? hostedRestingHeight;
    nominal type descriptor for CoreGraphics.CGFloat storedCompactProgress;
    Swift.Bool isExpandMorphEnabled;
    QuickComposer.QuickComposerConfiguration ? configuration;
    Swift.Array -> QuickComposer.QuickComposerItem items;
    Swift.Dictionary -> QuickComposer.QuickComposerItemID QuickComposer.QuickComposerCarrierView itemCarriers;
    [Swift.Bool] changesRow;
    QuickComposer.QuickComposerCarrierView ? textCarrier;
    QuickComposer.QuickComposerCarrierView ? headerCarrier;
    QuickComposer.QuickComposerCarrierView ? railCarrier;
    QuickComposer.QuickComposerCarrierView ? accessoryCarrier;
    QuickComposer.QuickComposerCarrierView ? restingAccessoryCarrier;
    Swift.Bool isRailTargetCovered;
    __C.CGSize ? appliedRestingAccessorySize;
    QuickComposer.QuickComposerCarrierView ? takeoverCarrier;
    QuickComposer.QuickComposerView.RetiringTakeover ? retiringTakeover;
    QuickComposer.QuickComposerCarrierView ? backgroundCarrier;
    QuickComposer.QuickComposerCarrierView ? companionCarrier;
    QuickComposer.QuickComposerPlatter ? companionPlatter;
    Swift.Bool hasDraft;
    nominal type descriptor for Combine.AnyCancellable ? fontSizeCancellable;
    Swift.Bool showsRail;
    Swift.Bool isRailReduced;
    nominal type descriptor for CoreGraphics.CGFloat heightBudget;
    Swift.Bool isApplyingConfiguration;
    Swift.Bool? pendingConfigurationUpdate;
    QuickComposer.DeferredTextStorageWork deferredTextStorageWork;
    nominal type descriptor for CoreGraphics.CGFloat lastMeasuredTextWidth;
    QuickComposer.QuickComposerRestingDraftView restingDraftView;
    Swift.Bool isEditorParked;
    Swift.Bool isMirrorStandingIn;
    QuickComposer.QuickComposerBottomFadeMask ? textFadeMask;
    ((() -> ()) -> ())? textFrameAnimation;
    ((() -> ()) -> ())? restingAccessoryFrameAnimation;
    QuickComposer.QuickComposerPlacement ? placement;
    Swift.Int installedPlacementCount;
    Swift.Array -> QuickComposer.QuickComposerSharedElement sharedElements;
    __C.CGRect lastReportedOccupiedFrame;
    Swift.String? placeholderText;
    Swift.Bool isPlaceholderVisible;
    Swift.Double? glyphsAppearAt;
    nominal type descriptor for CoreGraphics.CGFloat textContentHeight;
    nominal type descriptor for CoreGraphics.CGFloat nonTextContentHeight;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onNonTextContentHeightChange;
    nominal type descriptor for CoreGraphics.CGFloat maximumTextHeight;
    ((Swift.Bool) -> ())? onOverlayPresenceChange;
    ((Swift.Bool) -> ())? onHeightInvalidated;
    (() -> ())? onLayout;
    (() -> ())? onWindowChange;
    QuickComposer.QuickComposerMode _$scSg -> onModeChange;
    ((Swift.Bool) -> ())? onTextInputFocusChange;
    (() -> ())? onFoldSettled;
    Swift.Int foldGeneration;
    Swift.Int settledFoldGeneration;
    (() -> ())? onRowClaimChange;
    Swift.Bool? deferredRowClaimChange;
    QuickComposer.QuickComposerView.SlotFold ? slotFold;
    Swift.Int slotFoldCount;
    QuickComposer.QuickComposerPlaceholderLabel placeholderLabel;
    QuickComposer.QuickComposerPassthroughView shortcutLane;
    QuickComposer.QuickComposerPassthroughView plainShortcutLane;
    __C.UIView shortcutCopyLane;
    nominal type descriptor for CoreGraphics.CGFloat foldProgress;
    nominal type descriptor for CoreGraphics.CGFloat morphContentAlpha;
    QuickComposer.QuickComposerContentHandoff ? contentHandoff;
    QuickComposer.QuickComposerHandoffStage handoffStage;
    QuickComposer.QuickComposerHandoff handoffPace;
    Swift.Array -> nominal type descriptor for XDesignSystem.Blur.ContentEffect arrivalBlurs;
    Swift.Bool isDrivenInteractively;
    Swift.Bool suppressesContentAnimation;
    Swift.Bool defersModeAnimationToKeyboard;
    QuickComposer.QuickComposerView.PendingModeAnimation ? pendingModeAnimation;
    [__C.UIViewPropertyAnimator] glyphAnimators;
    Swift.Bool alphasOwnedByFade;
    nominal type descriptor for CoreGraphics.CGFloat previousEditingTextHeight;
    Swift.Array -> QuickComposer.QuickComposerPressFeedback pressFeedback;
    QuickComposer.QuickComposerExpandMorph ? activeExpandMorph;
    QuickComposer.QuickComposerExpansionContext ? activeExpansion;
    [__C.UIControl] expandControls;
    QuickComposer.QuickComposerView.VerticalPan ? activeVerticalPan;
    QuickComposer.QuickComposerExpansionAffordanceController ? $__lazy_storage_$_expansionAffordance;
    Swift.Bool snapsFocusChange;
    QuickComposer.QuickComposerTransitionPage ? transitionPage;
    __C.UIImpactFeedbackGenerator expansionHaptics;
    __C.UIImpactFeedbackGenerator expandTapHaptics;
    QuickComposer.QuickComposerTapGestureRecognizer ? $__lazy_storage_$_barTap;
    __C.UIPanGestureRecognizer? $__lazy_storage_$_verticalPan;
    __C.UILongPressGestureRecognizer? $__lazy_storage_$_restingLongPress;
    QuickComposer.QuickComposerHoldGestureRecognizer ? $__lazy_storage_$_editingLongPress;
    __C.UIImpactFeedbackGenerator longPressHaptics;
    nominal type descriptor for CoreGraphics.CGFloat restingSendBaseScale;
    nominal type descriptor for CoreGraphics.CGFloat restingSendAlpha;
    Swift.Int pendingFlushGeneration;
    QuickComposer.QuickComposerKeyboardTiming ? heldKeyboardTiming;
    Swift.Bool wantsMaterialized;
    Swift.Bool isCompanionMaterialized;
    Swift.Bool isTransitioningContent;
    Swift.Int layoutPass;
    nominal type descriptor for CoreGraphics.CGFloat handoffOffsetY;
    __C.CGRect ? heldContentBounds;
    weak __C.UIView? editorParkingHome;
    QuickComposer.QuickComposerSlotView ? collapseHidingSlot;
    Swift.Bool isAwaitingDetachedSlot;
}

@property (nonatomic, readonly) NSArray *keyCommands;

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)expandItemDidTap;
- (_Bool)accessibilityPerformEscape;
- (id)initWithCoder:(id)coder;
- (void)didMoveToSuperview;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)handleBarTap;
- (void)handleVerticalPanGesture:(id)gesture;
- (void)handleRestingLongPressGesture:(id)gesture;
- (void)handleEditingLongPressGesture:(id)gesture;
- (void)handleEscapeKeyCommand;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13QuickComposer17QuickComposerView_h */
