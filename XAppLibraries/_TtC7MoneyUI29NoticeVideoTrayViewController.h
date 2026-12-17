//
#ifndef _TtC7MoneyUI29NoticeVideoTrayViewController_h
#define _TtC7MoneyUI29NoticeVideoTrayViewController_h
@import Foundation;

@class MoneyCore.NoticeTrayViewModel, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo6UIViewCSg;

@interface MoneyUI.NoticeVideoTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.NoticeTrayViewModel viewModel;
    __C.UIView? videoView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI29NoticeVideoTrayViewController_h */
