//
#ifndef _TtC9ChatEmail22EmailHighlightCardCell_h
#define _TtC9ChatEmail22EmailHighlightCardCell_h
@import Foundation;

@class ChatEmail.EmailHighlightCardCellListener ?, ChatEmail.EmailHighlightCardViewModel ?, UICollectionViewCell, _$s13XDesignSystem6ButtonCMn, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatEmail.EmailHighlightCardCell : UICollectionViewCell { // (Swift)
    /* instance variables */
    ChatEmail.EmailHighlightCardCellListener ? listener;
    nominal type descriptor for XDesignSystem.Button actionButton;
    nominal type descriptor for XDesignSystem.Button archiveButton;
    __C.UIView bodyView;
    __C.UIImageView categoryIconView;
    __C.UILabel categoryLabel;
    __C.UILabel nameLabel;
    __C.UILabel previewLabel;
    __C.UILabel subjectLabel;
    __C.UILabel timestampLabel;
    __C.UIView unreadDotView;
    ChatEmail.EmailHighlightCardViewModel ? viewModel;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)prepareForReuse;

@end

#endif /* _TtC9ChatEmail22EmailHighlightCardCell_h */
