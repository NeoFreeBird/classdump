//
#ifndef _TtC12XVideoEditor18CaptionStateLookup_h
#define _TtC12XVideoEditor18CaptionStateLookup_h
@import Foundation;

@class _$sSa -> __C.CMTimeRange, _$sSaySa -> XVideoEditor.CaptionState ?, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface XVideoEditor.CaptionStateLookup : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> __C.CMTimeRange _sentenceRanges;
    __C.NSLock _lock;
    Swift.Array empty-list Swift.Array -> XVideoEditor.CaptionState ? _states;
}

@end

#endif /* _TtC12XVideoEditor18CaptionStateLookup_h */
