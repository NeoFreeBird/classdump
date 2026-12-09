//
#ifndef _TtC12XPhotoEditor17EditorImagePicker_h
#define _TtC12XPhotoEditor17EditorImagePicker_h
@import Foundation;

@class NSObject, _$sySaySo7UIImageCGYbScMYccSg, _$sySiYbScMYccSg, _$sySi_So7UIImageCSgtYbScMYccSg;

@interface XPhotoEditor.EditorImagePicker : NSObject { // (Swift)
    /* instance variables */
    (@Swift.MainActor @Sendable ([__C.UIImage]) -> ())? completion;
    (@Swift.MainActor @Sendable (Swift.Int) -> ())? onSelectionCount;
    (@Swift.MainActor @Sendable (Swift.Int, __C.UIImage?) -> ())? onImageLoaded;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC12XPhotoEditor17EditorImagePicker_h */
