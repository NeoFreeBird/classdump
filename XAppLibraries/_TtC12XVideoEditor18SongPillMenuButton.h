//
#ifndef _TtC12XVideoEditor18SongPillMenuButton_h
#define _TtC12XVideoEditor18SongPillMenuButton_h
@import Foundation;

@class Swift.Bool, UIButton, XVideoEditor.CatalogSongSummary ?, XVideoEditor.CatalogSongSummary _$scSg ->, XVideoEditor.EditorStrings.SongMenu, XVideoEditor.MusicBookmarks, XVideoEditor.MusicCoverLoader ?, XVideoEditor.MusicCoverLoader _$syScMYcc, XVideoEditor.SongPillMenuButton._MenuContent ?, XVideoEditor.SongPillView ?, _$s7Combine14AnyCancellableCMn ?, _$sySSScMYcc;

@interface XVideoEditor.SongPillMenuButton : UIButton { // (Swift)
    /* instance variables */
    XVideoEditor.CatalogSongSummary ? song;
    XVideoEditor.SongPillMenuEvent function type (escaping) onEvent;
    XVideoEditor.CatalogSongSummary _$scSg -> onUseTrack;
    XVideoEditor.MusicBookmarks _bookmarks;
    XVideoEditor.EditorStrings.SongMenu _strings;
    Swift.Bool _customRowAvailable;
    XVideoEditor.MusicCoverLoader _$syScMYcc _makeCovers;
    @Swift.MainActor (Swift.String) -> () _showToast;
    XVideoEditor.SongPillView ? _pill;
    XVideoEditor.MusicCoverLoader ? $__lazy_storage_$__covers;
    XVideoEditor.SongPillMenuButton._MenuContent ? _menuContent;
    nominal type descriptor for Combine.AnyCancellable ? _subscription;
}

@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrame;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)contextMenuInteraction:(id)interaction previewForHighlightingMenuWithConfiguration:(id)configuration;
- (id)contextMenuInteraction:(id)interaction previewForDismissingMenuWithConfiguration:(id)configuration;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor18SongPillMenuButton_h */
