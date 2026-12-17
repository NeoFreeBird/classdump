//
#ifndef _TtC7MoneyUI22MoneyPresentedRenderer_h
#define _TtC7MoneyUI22MoneyPresentedRenderer_h
@import Foundation;

@class MoneyCore.MoneyScene, MoneyUI.MoneyImages ?, MoneyUI.MoneyNavigationRenderer, MoneyUI.MoneyPresentedRenderer.ShownAlert ?, MoneyUI.MoneyPresentedRenderer.ShownTray ?, NSObject, Swift.Bool, _$sSDySi MoneyCore.MoneyRoute, _$sSaySiG8entryIDs_So22UINavigationControllerC10navigation MoneyUI.MoneySheetViewController _$sSg5sheet MoneyUI.MoneyWindowExitView watch MoneyUI.MoneyNavigationBarDrawer _$sSg8firstBartSg, _$sSayyyYbScMYccG, _$sSi7entryID_ MoneyUI.MoneyVendorAdapter adapterSb7isShownSb0D11OverTheTraytSg, _$sSo10NSMapTableCySo16UIViewControllerC MoneyUI.MoneyHiddenContentVeil, _$sSo10NSMapTableCySo16UIViewControllerC MoneyUI.MoneyTrayContentCover, _$sSo11NSHashTableCySo16UIViewControllerCG;

@interface MoneyUI.MoneyPresentedRenderer : NSObject { // (Swift)
    /* instance variables */
    MoneyCore.MoneyScene scene;
    MoneyUI.MoneyImages ? images;
    MoneyUI.MoneyNavigationRenderer stackRenderer;
    MoneyUI.MoneyPresentedRenderer.ShownTray ? tray;
    MoneyUI.MoneyPresentedRenderer.ShownTray ? trayOver;
    Swift.Bool isChangingTheTray;
    Swift.Bool isCheckScheduled;
    Swift.Bool isLookingAtWhatTheHostLeft;
    [@Swift.MainActor @Sendable () -> ()] workOnceTraysHaveLanded;
    [Swift.Int]entryIDs first-element-marker __C.UINavigationControllernavigation MoneyUI.MoneySheetViewController _$sSg5sheet MoneyUI.MoneyWindowExitView watch MoneyUI.MoneyNavigationBarDrawer _$sSg8firstBartSg fullScreen;
    Swift.Dictionary empty-list Swift.Int MoneyCore.MoneyRoute fullScreenRoutes;
    MoneyUI.MoneyPresentedRenderer.ShownAlert ? alert;
    Swift.IntentryID first-element-marker  MoneyUI.MoneyVendorAdapter adapterSb7isShownSb0D11OverTheTraytSg vendor;
    __C.NSHashTable<__C.UIViewController> madeScreens;
    __C.NSMapTable empty-list __C.UIViewController MoneyUI.MoneyHiddenContentVeil veils;
    __C.NSMapTable empty-list __C.UIViewController MoneyUI.MoneyTrayContentCover trayCovers;
}

/* instance methods */
- (void)closeFullScreenRoute;
- (id)init;

@end

#endif /* _TtC7MoneyUI22MoneyPresentedRenderer_h */
