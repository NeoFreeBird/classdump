//
#ifndef _TtC10JetfuelSDK25DefaultModStyleApplicator_h
#define _TtC10JetfuelSDK25DefaultModStyleApplicator_h
@import Foundation;

@class JetfuelSDK.BackdropBlurStyleApplier, JetfuelSDK.BlurStyleApplier, JetfuelSDK.BorderStyleApplier, JetfuelSDK.CornerRadiusStyleApplier, JetfuelSDK.GlassStyleApplier, JetfuelSDK.GlassSurfaceStyleApplier, JetfuelSDK.GradientStyleApplier, JetfuelSDK.MaskFadeStyleApplier, JetfuelSDK.OpacityStyleApplier, JetfuelSDK.ShadowStyleApplier, JetfuelSDK.TransformStyleApplier, _TtCs12_SwiftObject;

@interface JetfuelSDK.DefaultModStyleApplicator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.GradientStyleApplier gradientApplier;
    JetfuelSDK.BlurStyleApplier blurApplier;
    JetfuelSDK.BackdropBlurStyleApplier backdropBlurApplier;
    JetfuelSDK.GlassStyleApplier glassApplier;
    JetfuelSDK.GlassSurfaceStyleApplier glassSurfaceApplier;
    JetfuelSDK.MaskFadeStyleApplier maskFadeApplier;
    JetfuelSDK.ShadowStyleApplier shadowApplier;
    JetfuelSDK.BorderStyleApplier borderApplier;
    JetfuelSDK.CornerRadiusStyleApplier cornerRadiusApplier;
    JetfuelSDK.TransformStyleApplier transformApplier;
    JetfuelSDK.OpacityStyleApplier opacityApplier;
}

/* instance methods */
- (void)dismissKeyboard;

@end

#endif /* _TtC10JetfuelSDK25DefaultModStyleApplicator_h */
