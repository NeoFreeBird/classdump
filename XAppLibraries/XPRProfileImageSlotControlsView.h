//
#ifndef XPRProfileImageSlotControlsView_h
#define XPRProfileImageSlotControlsView_h
@import Foundation;

@class UIView;

@interface XPRProfileImageSlotControlsView : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 kind;
    @40@0:8:16@24@32 changeButton;
    @40@0:8:16@24@32 removeButton;
    @40@0:8:16@24@32 variant;
    @40@0:8:16@24@32 sizeClass;
}

@property (nonatomic, copy) id /* block */ onChange;
@property (nonatomic, copy) id /* block */ onRemove;
@property (nonatomic) double maximumButtonsWidth;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithKind:(long long)kind;
- (id)initWithCoder:(id)coder;
- (void)updateForDarkImages:(_Bool)images showsRemoveButton:(_Bool)button;
- (void)didTapChange;
- (void)didTapRemove;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* XPRProfileImageSlotControlsView_h */
