//
#ifndef _TtC13XDesignSystem7ListRow_h
#define _TtC13XDesignSystem7ListRow_h
@import Foundation;

@class NSString, Swift.Bool, UITableViewCell, XDesignSystem.Button ?, XDesignSystem.LinkedText, XDesignSystem.ListAccessoryGlyphView ?, XDesignSystem.ListItem ?, XDesignSystem.ListItems.RowStyle, XDesignSystem.ListMenuControl ?, XDesignSystem.ListRow _$scSg ->, XDesignSystem.ListRowSwipeActionsController ?, XDesignSystem.ListTitleColorBlend ?, XDesignSystem.MarqueeLabel ?, XDesignSystem.Pill ?, XDesignSystem.PressEffect ?, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$sSaySSG, _$sSbycSg, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo13UILayoutGuideC, _$sSo18NSLayoutConstraintCSg, _$sSo18UISegmentedControlC, _$sSo22UITapGestureRecognizerC, _$sSo22UIViewPropertyAnimatorCSgXw, _$sSo6UIViewC, _$sSo6UIViewCSg, _$sSo7UILabelC, _$sSo8UISwitchC, _$sySicSg, __C.CGPoint ?;

@interface XDesignSystem.ListRow : UITableViewCell { // (Swift)
    /* instance variables */
    __C.UIView leadingContainer;
    __C.UIImageView iconView;
    __C.UIView titleRow;
    __C.UILabel titleLabel;
    XDesignSystem.Pill ? hostedTitlePill;
    __C.UIView titleLeadingAccessoryContainer;
    __C.UIView? hostedTitleLeadingAccessory;
    __C.NSLayoutConstraint? $__lazy_storage_$_titleLeadingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_titleLeadingAccessoryCenterConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_titleTrailingConstraint;
    __C.NSLayoutConstraint? titlePillLeadingConstraint;
    __C.NSLayoutConstraint? titlePillCenterConstraint;
    __C.NSLayoutConstraint? titlePillWidthConstraint;
    __C.UILabel subtitleLabel;
    XDesignSystem.MarqueeLabel ? titleMarquee;
    XDesignSystem.MarqueeLabel ? subtitleMarquee;
    XDesignSystem.LinkedText subtitleLinkedText;
    __C.UIStackView textStack;
    __C.UILabel valueLabel;
    __C.UIImageView valueIconView;
    __C.UIView valueLeadingAccessoryContainer;
    __C.UIView valueAccessoryContainer;
    __C.UIView trailingButtonContainer;
    XDesignSystem.Button ? hostedTrailingButton;
    __C.NSLayoutConstraint? hostedTrailingButtonWidthConstraint;
    weak __C.UIViewPropertyAnimator? trailingButtonAnimator;
    weak __C.UIViewPropertyAnimator? rowChangeAnimator;
    XDesignSystem.ListTitleColorBlend ? titleColorBlend;
    XDesignSystem.ListMenuControl ? trailingButtonMenuControl;
    __C.UITapGestureRecognizer disabledTrailingButtonTapAbsorber;
    XDesignSystem.LinkedText descriptionView;
    __C.UISegmentedControl segmentedControl;
    [Swift.String] segmentTitles;
    __C.UIView accessoryContainer;
    __C.UISwitch switchControl;
    Swift.Bool switchIsDestructive;
    __C.UIView? hostedAccessory;
    XDesignSystem.ListAccessoryGlyphView ? grabber;
    __C.UIView? hostedValueLeadingAccessory;
    __C.UIView? hostedValueAccessory;
    __C.UIView? hostedLeading;
    __C.NSLayoutConstraint? $__lazy_storage_$_leadingWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_leadingHeightConstraint;
    __C.NSLayoutConstraint? textLeadingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_textTopConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_accessoryWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_accessoryCustomHeightConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueAccessoryTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_trailingButtonTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_trailingButtonWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_trailingButtonHeightConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueAccessoryWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueIconWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueIconGapConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueLeadingAccessoryWidthConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueLeadingAccessoryGapConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_descriptionTopConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_descriptionTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_segmentsBelowTextConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_segmentsBelowDescriptionConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_segmentsOnlyConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueBaselineConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_valueCenterConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_accessoryGuideCenterConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_accessoryValueCenterConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_accessoryBlockCenterConstraint;
    XDesignSystem.ListItem ? item;
    nominal type descriptor for CoreGraphics.CGFloat ? contentTapTargetPadding;
    ((Swift.Int) -> ())? onSegmentSelected;
    (() -> Swift.Bool)? onMoveUp;
    (() -> Swift.Bool)? onMoveDown;
    nominal type descriptor for CoreGraphics.CGFloat horizontalContentInset;
    XDesignSystem.ListItems.RowStyle rowStyle;
    nominal type descriptor for CoreGraphics.CGFloat trailingRowGap;
    __C.UILayoutGuide textAlignmentGuide;
    __C.NSLayoutConstraint? $__lazy_storage_$_guideBottomToTitle;
    __C.NSLayoutConstraint? $__lazy_storage_$_guideBottomToSubtitle;
    __C.NSLayoutConstraint? $__lazy_storage_$_guideBottomToLinkedSubtitle;
    __C.NSLayoutConstraint? $__lazy_storage_$_leadingTopConstraint;
    nominal type descriptor for CoreGraphics.CGFloat leadingBoxHeight;
    nominal type descriptor for CoreGraphics.CGFloat textBlockCenteringOffset;
    __C.UIView pressContainer;
    __C.UIView currentMarkView;
    __C.NSLayoutConstraint? $__lazy_storage_$_currentMarkLeadingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_currentMarkTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_currentMarkBottomConstraint;
    XDesignSystem.PressEffect ? $__lazy_storage_$_pressEffect;
    __C.NSLayoutConstraint? $__lazy_storage_$_pressLeadingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_pressTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_pressBottomConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_leadingEdgeConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_descriptionLeadingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_segmentsLeadingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_segmentsTrailingConstraint;
    __C.NSLayoutConstraint? $__lazy_storage_$_accessoryTrailingConstraint;
    Swift.Bool usesRowPressEffect;
    XDesignSystem.ListMenuControl ? menuControl;
    __C.CGPoint ? assignedActivationPoint;
    XDesignSystem.ListRow _$scSg -> onSwipeInteractionBegan;
    XDesignSystem.ListRowSwipeActionsController ? swipeActionsIfLoaded;
}

@property (nonatomic) struct CGPoint { double x0; double x1; } accessibilityActivationPoint;
@property (nonatomic, copy) NSString *accessibilityValue;
@property (nonatomic) unsigned long long accessibilityTraits;

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)prepareForReuse;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (_Bool)accessibilityActivate;
- (void)segmentedControlValueChanged;
- (void)accessibilityIncrement;
- (void)accessibilityDecrement;
- (void)setHighlighted:(_Bool)highlighted animated:(_Bool)animated;

@end

#endif /* _TtC13XDesignSystem7ListRow_h */
