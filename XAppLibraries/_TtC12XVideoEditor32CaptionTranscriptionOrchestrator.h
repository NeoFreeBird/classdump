//
#ifndef _TtC12XVideoEditor32CaptionTranscriptionOrchestrator_h
#define _TtC12XVideoEditor32CaptionTranscriptionOrchestrator_h
@import Foundation;

@class Swift.Bool, XVideoEditor.CaptionTranscriptionOrchestrator.Ask, XVideoEditor.CaptionTranscriptionOrchestrator.Environment, XVideoEditor.CaptionTranscriptionOrchestrator.Job ?, XVideoEditor.CaptionTranscriptionOrchestrator.Lifecycle, XVideoEditor.CaptionTranscriptionOrchestrator.Progress, XVideoEditor.CaptionTranscriptionOrchestrator.WriteTurn, XVideoEditor.VideoEditorV2Session, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn XVideoEditor.CaptionTranscriptionOrchestrator.Event _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.CaptionTranscriptionState _$ss5NeverOMn, _$sSD -> XVideoEditor.CaptionTranscriptionOrchestrator.Key XVideoEditor.ClipTranscript, _$sSD -> XVideoEditor.CaptionTranscriptionOrchestrator.Key _$ss5ErrorMp, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.CaptionTranscriptionOrchestrator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2Session _session;
    XVideoEditor.CaptionTranscriptionOrchestrator.Environment _environment;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.CaptionTranscriptionState nominal type descriptor for Swift.Never _state;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.CaptionTranscriptionOrchestrator.Event nominal type descriptor for Swift.Never _events;
    nominal type descriptor for Combine.AnyCancellable ? _changes;
    XVideoEditor.CaptionTranscriptionOrchestrator.Lifecycle _lifecycle;
    XVideoEditor.CaptionTranscriptionOrchestrator.Ask _ask;
    Swift.Dictionary -> XVideoEditor.CaptionTranscriptionOrchestrator.Key XVideoEditor.ClipTranscript _memo;
    Swift.Dictionary -> XVideoEditor.CaptionTranscriptionOrchestrator.Key protocol descriptor for Swift.Error _failed;
    XVideoEditor.CaptionTranscriptionOrchestrator.Job ? _job;
    Swift.Int _jobCount;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _lastJob;
    Swift.Bool _commitsAreHeld;
    XVideoEditor.CaptionTranscriptionOrchestrator.WriteTurn _writeTurn;
    XVideoEditor.CaptionTranscriptionOrchestrator.Progress _progress;
}

@end

#endif /* _TtC12XVideoEditor32CaptionTranscriptionOrchestrator_h */
