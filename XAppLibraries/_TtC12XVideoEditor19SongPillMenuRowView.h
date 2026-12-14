//
#ifndef _TtC12XVideoEditor19SongPillMenuRowView_h
#define _TtC12XVideoEditor19SongPillMenuRowView_h
@import Foundation;

@class UIView, XVideoEditor.CatalogSongSummary, XVideoEditor.EditorStrings.SongMenu, XVideoEditor.MusicBookmarks, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC, _$syyScMYcc;

@interface XVideoEditor.SongPillMenuRowView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.CatalogSongSummary _song;
    XVideoEditor.MusicBookmarks _bookmarks;
    XVideoEditor.EditorStrings.SongMenu _strings;
    @Swift.MainActor () -> () _onToggle;
    __C.UIImageView _bookmark;
    nominal type descriptor for Combine.AnyCancellable ? _subscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)toggle;
- (_Bool)accessibilityActivate;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor19SongPillMenuRowView_h */
