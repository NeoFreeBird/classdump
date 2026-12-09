//
#ifndef _TtC12XVideoEditor28VoiceoverEngineInputRecorder_h
#define _TtC12XVideoEditor28VoiceoverEngineInputRecorder_h
@import Foundation;

@class DispatchQueue, Swift.Bool, _$sSo13AVAudioEngineC, _$sySo16AVAudioPCMBufferC_SdtYbcSg, _TtCs12_SwiftObject;

@interface XVideoEditor.VoiceoverEngineInputRecorder : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.AVAudioEngine _engine;
    DispatchQueue _queue;
    Swift.Bool _isTapped;
    (@Sendable (__C.AVAudioPCMBuffer, Swift.Double) -> ())? _onBuffer;
}

@end

#endif /* _TtC12XVideoEditor28VoiceoverEngineInputRecorder_h */
