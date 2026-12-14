//
#ifndef _TtC12XVideoEditor18MusicPreviewPlayer_h
#define _TtC12XVideoEditor18MusicPreviewPlayer_h
@import Foundation;

@class Swift.Bool, TAVSharedAudioSession.SharedAudioSession.ConfigurationToken ?, XVideoEditor.MusicCatalog, XVideoEditor.PreviewAppLifecycle ?, XVideoEditor.ProjectTime, XVideoEditor.ProjectTimeRange ?, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.MusicPreviewPlayer.Preview ? _$ss5NeverOMn, _$sSa -> _$s7Combine14AnyCancellableCMn, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _$sSo8AVPlayerC, _$sypSg, _TtCs12_SwiftObject;

@interface XVideoEditor.MusicPreviewPlayer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.MusicCatalog _catalog;
    XVideoEditor.PreviewAppLifecycle ? _lifecycle;
    __C.AVPlayer _player;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.MusicPreviewPlayer.Preview ? nominal type descriptor for Swift.Never _current;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _failures;
    Swift.Int _generation;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _linkTask;
    Swift.Array -> nominal type descriptor for Combine.AnyCancellable _itemSubscriptions;
    nominal type descriptor for Combine.AnyCancellable ? _statusSubscription;
    Any? _loopEndObserver;
    XVideoEditor.ProjectTimeRange ? _loop;
    XVideoEditor.ProjectTime _start;
    Swift.Bool _hasRefreshedLink;
    Swift.Bool _isClosed;
    Swift.Bool _resumesInForeground;
    TAVSharedAudioSession.SharedAudioSession.ConfigurationToken ? _audioSessionToken;
    nominal type descriptor for Combine.AnyCancellable ? _lifecycleSubscription;
}

@end

#endif /* _TtC12XVideoEditor18MusicPreviewPlayer_h */
