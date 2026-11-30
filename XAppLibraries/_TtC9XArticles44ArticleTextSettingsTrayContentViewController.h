//
#ifndef _TtC9XArticles44ArticleTextSettingsTrayContentViewController_h
#define _TtC9XArticles44ArticleTextSettingsTrayContentViewController_h
@import Foundation;

@class XArticles.ArticleTextSettingsStore, XArticles.ArticleTextSizeControl, XArticles.ArticleThemePickerView, XArticles.ArticleTypefacePickerView, _$s13XDesignSystem30StackTrayContentViewControllerCN;

@interface XArticles.ArticleTextSettingsTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XArticles.ArticleTextSettingsStore store;
    XArticles.ArticleTextSizeControl sizeControl;
    XArticles.ArticleTypefacePickerView typefacePicker;
    XArticles.ArticleThemePickerView themePicker;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)fontSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC9XArticles44ArticleTextSettingsTrayContentViewController_h */
