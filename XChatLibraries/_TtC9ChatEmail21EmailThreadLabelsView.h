//
#ifndef _TtC9ChatEmail21EmailThreadLabelsView_h
#define _TtC9ChatEmail21EmailThreadLabelsView_h
@import Foundation;

@class UIView, _$sSa -> _$s13XDesignSystem4PillCMn, _$sSaySSG, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatEmail.EmailThreadLabelsView : UIView { // (Swift)
    /* instance variables */
    [Swift.String] titles;
    Swift.Array -> nominal type descriptor for XDesignSystem.Pill pills;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC9ChatEmail21EmailThreadLabelsView_h */
