//
#ifndef _TtC12XVideoEditor26VideoEditorV2QuickEditHost_h
#define _TtC12XVideoEditor26VideoEditorV2QuickEditHost_h
@import Foundation;

@class Swift.Bool, XVideoEditor.QuickEditHintPlayer, XVideoEditor.QuickEditSongModel ?, XVideoEditor.VideoEditorV2QuickEditHost._Drag ?, XVideoEditor.VideoEditorV2QuickEditHost._PendingSlide ?, XVideoEditor.VideoEditorV2QuickEditHost._Views, XVideoEditor.VideoEditorV2ViewController ?, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2QuickEditHost : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2ViewController ? _screen;
    XVideoEditor.VideoEditorV2QuickEditHost._Views _views;
    XVideoEditor.VideoEditorV2QuickEditHost._Drag ? _drag;
    Swift.Bool _restsOnQuickEdit;
    Swift.Bool _addsClipsAfterSlide;
    XVideoEditor.VideoEditorV2QuickEditHost._PendingSlide ? _pendingSlide;
    XVideoEditor.QuickEditSongModel ? _song;
    XVideoEditor.QuickEditSongModel ? _shownSong;
    Swift.Bool _fadesTitle;
    Swift.Bool _playButtonIsGlass;
    Swift.Bool _showsPlayButton;
    Swift.Bool _isChromeHiddenForZoomTransition;
    XVideoEditor.QuickEditHintPlayer _hintPlayer;
}

@end

#endif /* _TtC12XVideoEditor26VideoEditorV2QuickEditHost_h */
