//
#ifndef _TtC19XMediaLibraryPicker22VideoLibraryHeaderView_h
#define _TtC19XMediaLibraryPicker22VideoLibraryHeaderView_h
@import Foundation;

@class Swift.Bool, UIView, _$sSSSg, _$sSo6UIMenuCSg, _$sSo7UILabelC, _$sSo8UIButtonC, _$syycSg;

@interface XMediaLibraryPicker.VideoLibraryHeaderView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onManageLimitedAccess;
    Swift.String? albumTitle;
    __C.UIMenu? albumMenu;
    Swift.Bool showsAlbumButton;
    Swift.Bool showsLimitedAccessNotice;
    __C.UIButton albumButton;
    __C.UILabel noticeLabel;
    __C.UIButton manageButton;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)didTapManage;
- (void)fontSizeDidChange;

@end

#endif /* _TtC19XMediaLibraryPicker22VideoLibraryHeaderView_h */
