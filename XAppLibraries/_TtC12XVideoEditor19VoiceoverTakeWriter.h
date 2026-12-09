//
#ifndef _TtC12XVideoEditor19VoiceoverTakeWriter_h
#define _TtC12XVideoEditor19VoiceoverTakeWriter_h
@import Foundation;

@class DispatchQueue, Swift.Bool, XVideoEditor.ProjectTime _$sScMYcc ->, XVideoEditor.VoiceoverTakeClock.Placement ?, _$s10Foundation3URLVMn, _$s10Foundation4UUIDVMn, _$sSaySo16AVAudioPCMBufferC6buffer_Sd8hostTimetG, _$sSdSg, _$sSf, _$sSi, _$sSo11AVAudioFileCSg, _$sSo16AVAudioConverterCSg, _$sySfScMYcc, _TtCs12_SwiftObject;

@interface XVideoEditor.VoiceoverTakeWriter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.UUID fileID;
    nominal type descriptor for Foundation.URL url;
    DispatchQueue _queue;
    XVideoEditor.ProjectTime _$sScMYcc -> _onStart;
    @Swift.MainActor (Swift.Float) -> () _onLevel;
    [(buffer: __C.AVAudioPCMBuffer, hostTime: Swift.Double)] _pending;
    XVideoEditor.VoiceoverTakeClock.Placement ? _placement;
    Swift.Double? _endHost;
    Swift.Bool _hasStarted;
    Swift.Bool _isClosed;
    Swift.Bool _hasFailed;
    __C.AVAudioConverter? _converter;
    __C.AVAudioFile? _file;
    Swift.Float _levelSquares;
    Swift.Int _levelFrames;
}

@end

#endif /* _TtC12XVideoEditor19VoiceoverTakeWriter_h */
