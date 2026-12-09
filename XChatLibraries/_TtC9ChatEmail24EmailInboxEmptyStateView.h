//
#ifndef _TtC9ChatEmail24EmailInboxEmptyStateView_h
#define _TtC9ChatEmail24EmailInboxEmptyStateView_h
@import Foundation;

@class UIView, _$s13XDesignSystem6ButtonCMn, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo7UILabelC, _$syycSg;

@interface ChatEmail.EmailInboxEmptyStateView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button actionButton;
    __C.UIImageView iconImageView;
    __C.UILabel messageLabel;
    __C.UIStackView stackView;
    __C.UILabel titleLabel;
    (() -> ())? actionHandler;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC9ChatEmail24EmailInboxEmptyStateView_h */
