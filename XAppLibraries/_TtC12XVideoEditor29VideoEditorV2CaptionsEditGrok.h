//
#ifndef _TtC12XVideoEditor29VideoEditorV2CaptionsEditGrok_h
#define _TtC12XVideoEditor29VideoEditorV2CaptionsEditGrok_h
@import Foundation;

@class XVideoEditor.VideoEditorV2CaptionsEditEnvironment.Grok, XVideoEditor.VideoEditorV2CaptionsEditGrok.List, XVideoEditor.VideoEditorV2CaptionsEditGrok._CorrectionUndo ?, XVideoEditor.VideoEditorV2CaptionsEditGrok._Request ?, XVideoEditor.VideoEditorV2CaptionsGrokSession ?, _$s7Combine19CurrentValueSubjectCMn XVideoEditor.VideoEditorV2CaptionsEditViewModel.GrokState _$ss5NeverOMn, _$sSa -> XVideoEditor.VideoCaptionResultsEditor.Match, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2CaptionsEditGrok : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XVideoEditor.VideoCaptionResultsEditor.Match matches;
    XVideoEditor.VideoEditorV2CaptionsEditEnvironment.Grok _environment;
    XVideoEditor.VideoEditorV2CaptionsEditGrok.List _list;
    nominal type descriptor for Combine.CurrentValueSubject XVideoEditor.VideoEditorV2CaptionsEditViewModel.GrokState nominal type descriptor for Swift.Never _stateSubject;
    XVideoEditor.VideoEditorV2CaptionsGrokSession ? _session;
    XVideoEditor.VideoEditorV2CaptionsEditGrok._Request ? _requestInFlight;
    XVideoEditor.VideoEditorV2CaptionsEditGrok._CorrectionUndo ? _correctionUndo;
}

@end

#endif /* _TtC12XVideoEditor29VideoEditorV2CaptionsEditGrok_h */
