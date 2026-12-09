//
#ifndef _TtC12XVideoEditor15MusicPickerFlow_h
#define _TtC12XVideoEditor15MusicPickerFlow_h
@import Foundation;

@class XVideoEditor.EditorStrings.Music, XVideoEditor.MusicBookmarks, XVideoEditor.MusicCatalog, XVideoEditor.MusicFileDownloader, XVideoEditor.MusicMiniPlayerView, XVideoEditor.MusicPickerKind, XVideoEditor.MusicPickerOutcome ?, XVideoEditor.MusicPreviewPlayer, XVideoEditor.ProjectTimeRange, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$sSa -> _$s7Combine14AnyCancellableCMn, _$sSo16TIPImagePipelineC, _$sSo17TTMAssetVideoFileCSgSSScMYcc, _TtCs12_SwiftObject;

@interface XVideoEditor.MusicPickerFlow : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerKind kind;
    XVideoEditor.MusicCatalog catalog;
    XVideoEditor.EditorStrings.Music strings;
    __C.TIPImagePipeline artwork;
    XVideoEditor.MusicPreviewPlayer preview;
    XVideoEditor.MusicBookmarks bookmarks;
    XVideoEditor.MusicMiniPlayerView miniPlayer;
    XVideoEditor.ProjectTimeRange room;
    XVideoEditor.MusicFileDownloader _downloader;
    @Swift.MainActor (Swift.String) -> __C.TTMAssetVideoFile? _existingFile;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? _tray;
    XVideoEditor.MusicPickerOutcome ? _outcome;
    Swift.Array -> nominal type descriptor for Combine.AnyCancellable _subscriptions;
}

@end

#endif /* _TtC12XVideoEditor15MusicPickerFlow_h */
