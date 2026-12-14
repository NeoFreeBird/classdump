//
#ifndef _TtCC12XVideoEditor14TracksAreaView21AccessibilityElements_h
#define _TtCC12XVideoEditor14TracksAreaView21AccessibilityElements_h
@import Foundation;

@class XVideoEditor.AdjustableTracksAccessibilityElement ?, XVideoEditor.TracksAreaView.CaptionsAccessibilityElements, XVideoEditor.TracksAreaView.MusicAccessibilityElements, XVideoEditor.TracksAreaView.SoundEffectAccessibilityElements, XVideoEditor.TracksAreaView.SoundThreadAccessibilityElements, XVideoEditor.TracksAreaView.TextAccessibilityElements, XVideoEditor.TracksAreaView.TextThreadAccessibilityElements, XVideoEditor.TracksAreaView.VoiceoverAccessibilityElements, _$sSD -> XVideoEditor.TrimEdge XVideoEditor.AdjustableTracksAccessibilityElement, _$sSD -> _$s10Foundation4UUIDVMn XVideoEditor.ClipAccessibilityElement, _$sSD -> _$s10Foundation4UUIDVMn XVideoEditor.TrackButtonAccessibilityElement, _$sSayypGSg, _TtCs12_SwiftObject;

@interface XVideoEditor.TracksAreaView.AccessibilityElements : Swift._SwiftObject { // (Swift)
    /* instance variables */
    [Any]? _elements;
    XVideoEditor.AdjustableTracksAccessibilityElement ? _timeline;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID XVideoEditor.ClipAccessibilityElement _clips;
    Swift.Dictionary -> XVideoEditor.TrimEdge XVideoEditor.AdjustableTracksAccessibilityElement _handles;
    Swift.Dictionary -> nominal type descriptor for Foundation.UUID XVideoEditor.TrackButtonAccessibilityElement _joinPoints;
    XVideoEditor.TracksAreaView.TextAccessibilityElements _texts;
    XVideoEditor.TracksAreaView.CaptionsAccessibilityElements _captions;
    XVideoEditor.TracksAreaView.MusicAccessibilityElements _music;
    XVideoEditor.TracksAreaView.SoundEffectAccessibilityElements _soundEffects;
    XVideoEditor.TracksAreaView.VoiceoverAccessibilityElements _voiceovers;
    XVideoEditor.TracksAreaView.SoundThreadAccessibilityElements _soundThread;
    XVideoEditor.TracksAreaView.TextThreadAccessibilityElements _textThread;
}

@end

#endif /* _TtCC12XVideoEditor14TracksAreaView21AccessibilityElements_h */
