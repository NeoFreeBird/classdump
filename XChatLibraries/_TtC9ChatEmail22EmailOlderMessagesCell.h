//
#ifndef _TtC9ChatEmail22EmailOlderMessagesCell_h
#define _TtC9ChatEmail22EmailOlderMessagesCell_h
@import Foundation;

@class ChatEmail.EmailOlderMessagesCellListener ?, ChatEmail.EmailThreadPagination, UITableViewCell, _$s13XDesignSystem6ButtonCMn, _$sSo11UIStackViewC, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC;

@interface ChatEmail.EmailOlderMessagesCell : UITableViewCell { // (Swift)
    /* instance variables */
    ChatEmail.EmailOlderMessagesCellListener ? listener;
    ChatEmail.EmailThreadPagination pagination;
    __C.UIActivityIndicatorView activityIndicatorView;
    __C.UILabel failedLabel;
    nominal type descriptor for XDesignSystem.Button retryButton;
    __C.UIStackView stackView;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (void)fontSizeDidChange;

@end

#endif /* _TtC9ChatEmail22EmailOlderMessagesCell_h */
