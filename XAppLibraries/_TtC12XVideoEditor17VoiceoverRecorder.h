//
#ifndef _TtC12XVideoEditor17VoiceoverRecorder_h
#define _TtC12XVideoEditor17VoiceoverRecorder_h
@import Foundation;

@class Swift.Bool, TAVSharedAudioSession.SharedAudioSession.ConfigurationToken ?, XVideoEditor.ProjectPlaying, XVideoEditor.VoiceoverMicrophone, XVideoEditor.VoiceoverRecorder._InputState, XVideoEditor.VoiceoverRecording, XVideoEditor.VoiceoverTakeClock ?, XVideoEditor.VoiceoverTakeWriter ?, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn XVideoEditor.VoiceoverRecorder.Event _$ss5NeverOMn, _$s7Combine18PassthroughSubjectCMn _$sySf _$ss5NeverOMn, _$s8Dispatch0A8WorkItemCMn ?, _$sSdSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo20NSNotificationCenterC, _TtCs12_SwiftObject;

@interface XVideoEditor.VoiceoverRecorder : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.ProjectPlaying _player;
    __C.NSNotificationCenter _notificationCenter;
    XVideoEditor.VoiceoverMicrophone _microphone;
    XVideoEditor.VoiceoverRecorder._InputState _inputState;
    XVideoEditor.VoiceoverRecording _recording;
    XVideoEditor.VoiceoverTakeClock ? _clock;
    XVideoEditor.VoiceoverTakeWriter ? _writer;
    Swift.Bool _isLive;
    Swift.Bool _releasesInputAfterFinish;
    Swift.Double? _stallEndHost;
    TAVSharedAudioSession.SharedAudioSession.ConfigurationToken ? _sessionToken;
    Swift.Bool _allowedHapticsBefore;
    nominal type descriptor for Combine.AnyCancellable ? _sessionStops;
    nominal type descriptor for Combine.AnyCancellable ? _engineStops;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
    nominal type descriptor for Combine.AnyCancellable ? _frames;
    nominal type descriptor for Dispatch.DispatchWorkItem ? _tick;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.VoiceoverRecorder.Event nominal type descriptor for Swift.Never _events;
    nominal type descriptor for Combine.PassthroughSubject  empty-list Swift.Float nominal type descriptor for Swift.Never _levels;
}

@end

#endif /* _TtC12XVideoEditor17VoiceoverRecorder_h */
