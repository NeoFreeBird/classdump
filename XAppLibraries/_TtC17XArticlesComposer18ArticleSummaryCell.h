//
#ifndef _TtC17XArticlesComposer18ArticleSummaryCell_h
#define _TtC17XArticlesComposer18ArticleSummaryCell_h
@import Foundation;

@class UITableViewCell, _$s13XDesignSystem4PillCMn, _$s13XDesignSystem6ButtonCMn, _$sSo7UILabelC;

@interface XArticlesComposer.ArticleSummaryCell : UITableViewCell { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Pill pill;
    __C.UILabel timestampLabel;
    nominal type descriptor for XDesignSystem.Button moreButton;
    __C.UILabel titleLabel;
    __C.UILabel previewLabel;
}

/* instance methods */
- (id)initWithStyle:(long long)style reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC17XArticlesComposer18ArticleSummaryCell_h */
