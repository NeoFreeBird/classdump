//
#ifndef _TtC12XVideoEditor15ClipSourceCache_h
#define _TtC12XVideoEditor15ClipSourceCache_h
@import Foundation;

@class _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$sSD -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource, _$sSD -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource _$sG XVideoEditor.VideoProject _$s_SDyAASo8TTMAssetCGtYaKScMYcc, _$sSD -> XVideoEditor.ClipSourceID _$sSo8TTMAssetCGyScMYcc, _$sSD -> _$s10Foundation3URLVMn XVideoEditor.ResolvedAudioFile, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.ClipSourceCache : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Dictionary -> XVideoEditor.ClipSourceID _$sSo8TTMAssetCGyScMYcc _clipSources;
    Swift.Dictionary -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource _$sG XVideoEditor.VideoProject _$s_SDyAASo8TTMAssetCGtYaKScMYcc _resolve;
    Swift.Dictionary -> XVideoEditor.ClipSourceID XVideoEditor.ResolvedClipSource _resolved;
    Swift.Dictionary -> nominal type descriptor for Foundation.URL XVideoEditor.ResolvedAudioFile _resolvedAudio;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _didOpenSources;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _didRemoveSources;
    Swift.Int _epoch;
}

@end

#endif /* _TtC12XVideoEditor15ClipSourceCache_h */
