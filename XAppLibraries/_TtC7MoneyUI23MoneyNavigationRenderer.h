//
#ifndef _TtC7MoneyUI23MoneyNavigationRenderer_h
#define _TtC7MoneyUI23MoneyNavigationRenderer_h
@import Foundation;

@class MoneyCore.MoneyScene, MoneyUI.MoneyImages ?, MoneyUI.MoneySceneViewController ?, MoneyUI.MoneySheetViewController ?, Swift.Bool, _$syyyYbScMYcccSg, _TtCs12_SwiftObject;

@interface MoneyUI.MoneyNavigationRenderer : Swift._SwiftObject { // (Swift)
    /* instance variables */
    MoneyUI.MoneySceneViewController ? root;
    ((@Swift.MainActor @Sendable () -> ()) -> ())? performOnceTraysHaveLanded;
    MoneyCore.MoneyScene scene;
    MoneyUI.MoneyImages ? images;
    MoneyUI.MoneySheetViewController ? sheet;
    Swift.Bool isWaitingToOpenASheet;
    Swift.Bool isClosingASheet;
}

@end

#endif /* _TtC7MoneyUI23MoneyNavigationRenderer_h */
