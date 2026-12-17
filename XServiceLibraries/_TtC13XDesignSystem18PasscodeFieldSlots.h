//
#ifndef _TtC13XDesignSystem18PasscodeFieldSlots_h
#define _TtC13XDesignSystem18PasscodeFieldSlots_h
@import Foundation;

@class Swift.Bool, UIView, _$s8Dispatch0A8WorkItemCMn ?, _$sSS, _$sSSSg, _$sSa -> XDesignSystem.PasscodeFieldSlots.SlotView, _$sSo22UIViewPropertyAnimatorCSg, _$sSo31UINotificationFeedbackGeneratorC, _$sSo6UIViewC;

@interface XDesignSystem.PasscodeFieldSlots : UIView { // (Swift)
    /* instance variables */
    Swift.String? loadingAccessibilityValue;
    Swift.Bool revealsDigits;
    __C.UIView rowView;
    Swift.Array -> XDesignSystem.PasscodeFieldSlots.SlotView slotViews;
    __C.UIView ringView;
    __C.UIView caretView;
    __C.UINotificationFeedbackGenerator rejectionFeedbackGenerator;
    Swift.String digits;
    Swift.Bool isLoading;
    Swift.String? rejectedDigits;
    nominal type descriptor for Dispatch.DispatchWorkItem ? rejectionResetItem;
    Swift.Bool isRingShown;
    __C.UIViewPropertyAnimator? ringAnimator;
    Swift.Bool isSceneInactive;
    Swift.Bool concealsDigits;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)sceneWillDeactivate:(id)deactivate;
- (void)sceneDidActivate:(id)activate;
- (void)screenCaptureDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC13XDesignSystem18PasscodeFieldSlots_h */
