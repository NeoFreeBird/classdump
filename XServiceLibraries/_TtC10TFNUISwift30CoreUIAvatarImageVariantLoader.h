//
#ifndef _TtC10TFNUISwift30CoreUIAvatarImageVariantLoader_h
#define _TtC10TFNUISwift30CoreUIAvatarImageVariantLoader_h
@import Foundation;

@class NSObject, TFNUISwift.CoreUIAvatarImageVariantLoader.Request ?, TFNUISwift.CoreUIAvatarImageVariantLoader.Request _$s7request_So7UIImageCSg5imagetSg, _$sSSSg, _$sSo7UIImageCSg, __C.Name ?;

@interface TFNUISwift.CoreUIAvatarImageVariantLoader : NSObject { // (Swift)
    /* instance variables */
    __C.UIImage? image;
    Swift.String? imageURL;
    TFNUISwift.CoreUIAvatarImageVariantLoader.Request ? currentRequest;
    TFNUISwift.CoreUIAvatarImageVariantLoader.Request _$s7request_So7UIImageCSg5imagetSg memoryCacheProbe;
    Swift.String? presentedPipelineURL;
    __C.Name ? availabilityNotification;
}

/* instance methods */
- (void)variantAvailabilityDidChange:(id)change;
- (id)init;

@end

#endif /* _TtC10TFNUISwift30CoreUIAvatarImageVariantLoader_h */
