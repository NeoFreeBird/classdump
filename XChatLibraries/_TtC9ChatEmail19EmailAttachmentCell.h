//
#ifndef _TtC9ChatEmail19EmailAttachmentCell_h
#define _TtC9ChatEmail19EmailAttachmentCell_h
@import Foundation;

@class ChatEmail.EmailAttachmentCellListener ?, ChatEmail.EmailAttachmentViewModel ?, ChatUI.MessageAttachmentFileView, UITableViewCell;

@interface ChatEmail.EmailAttachmentCell : UITableViewCell { // (Swift)
    /* instance variables */
    ChatEmail.EmailAttachmentCellListener ? listener;
    ChatEmail.EmailAttachmentViewModel ? viewModel;
    ChatUI.MessageAttachmentFileView fileView;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (struct CGSize { double x0; double x1; })systemLayoutSizeFittingSize:(struct CGSize { double x0; double x1; })size withHorizontalFittingPriority:(float)priority verticalFittingPriority:(float)priority;
- (_Bool)accessibilityActivate;
- (void)didTapFile;

@end

#endif /* _TtC9ChatEmail19EmailAttachmentCell_h */
