//
#ifndef _TtC10JetfuelSDK18RichText2Component_h
#define _TtC10JetfuelSDK18RichText2Component_h
@import Foundation;

@class JetfuelSDK.Deps JetfuelSDK.RichText2Component.Props ?, JetfuelSDK.IdentifiableTask _$sySa -> JetfuelSDK.RichText2Component.IconLoadKey _$sGGSg, JetfuelSDK.RenderingDelegate ?, JetfuelSDK.RichTextTooltipOverlay ?, JetfuelSDK.TextDisplayView ?, JetfuelSDK.ViewContext, NSObject, _$s10Foundation4UUIDVMn ?, _$sSD -> JetfuelSDK.RichText2Component.IconLoadKey _$sSo7UIImageC;

@interface JetfuelSDK.RichText2Component : NSObject { // (Swift)
    /* instance variables */
    JetfuelSDK.ViewContext context;
    JetfuelSDK.RenderingDelegate ? renderingDelegate;
    JetfuelSDK.IdentifiableTask  empty-list Swift.Array -> JetfuelSDK.RichText2Component.IconLoadKey _$sGGSg iconLoadTask;
    nominal type descriptor for Foundation.UUID ? currentRequestId;
    Swift.Dictionary -> JetfuelSDK.RichText2Component.IconLoadKey __C.UIImage loadedIcons;
    JetfuelSDK.TextDisplayView ? currentView;
    JetfuelSDK.Deps JetfuelSDK.RichText2Component.Props ? latestDeps;
    JetfuelSDK.RichTextTooltipOverlay ? tooltip;
}

/* instance methods */
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK18RichText2Component_h */
