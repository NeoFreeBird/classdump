//
#ifndef _TtC15ChatControlMenu26ControlMenuWindowPresenter_h
#define _TtC15ChatControlMenu26ControlMenuWindowPresenter_h
@import Foundation;

@class ChatControlMenu.ControlMenuContainerBackgroundView ?, ChatControlMenu.ControlMenuContainerViewController ?, ChatControlMenu.ControlMenuWindowPresenterListener ?, ChatFeatureSwitches.ChatFeatures, _$sSa -> ChatControlMenu.ControlMenuAction, _$sSo6UIViewCSgXw, _TtCs12_SwiftObject;

@interface ChatControlMenu.ControlMenuWindowPresenter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatControlMenu.ControlMenuWindowPresenterListener ? listener;
    Swift.Array -> ChatControlMenu.ControlMenuAction actions;
    ChatFeatureSwitches.ChatFeatures chatFeatures;
    weak __C.UIView? sender;
    ChatControlMenu.ControlMenuContainerBackgroundView ? backgroundView;
    ChatControlMenu.ControlMenuContainerViewController ? viewController;
}

@end

#endif /* _TtC15ChatControlMenu26ControlMenuWindowPresenter_h */
