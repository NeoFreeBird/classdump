//
#ifndef _TtC12XVideoEditor18CaptionRasterCache_h
#define _TtC12XVideoEditor18CaptionRasterCache_h
@import Foundation;

@class _$sSD -> XVideoEditor.CaptionPage XVideoEditor.CaptionRaster _$sSg6raster_ _$ss6UInt64VMn lastUset, _$sSi, _$sSo6NSLockC, _$ss6UInt64VMn, _TtCs12_SwiftObject;

@interface XVideoEditor.CaptionRasterCache : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSLock _lock;
    Swift.Dictionary -> XVideoEditor.CaptionPage XVideoEditor.CaptionRaster _$sSg6raster_ nominal type descriptor for Swift.UInt64 lastUset _entries;
    nominal type descriptor for Swift.UInt64 _uses;
    Swift.Int _bytes;
    Swift.Int _heldAtMark;
    Swift.Int _placedSinceMark;
}

@end

#endif /* _TtC12XVideoEditor18CaptionRasterCache_h */
