//
#ifndef _TtC7DMInbox37InboxNavigationBarModeTitleViewPlugin_h
#define _TtC7DMInbox37InboxNavigationBarModeTitleViewPlugin_h
@import Foundation;

@class DMInbox.InboxModeStream, Swift.Bool, _$s19ChatFeatureSwitches0A8FeaturesCMn, _$s9ChatEmail0B19AccountFilterStreamCMn, _$s9ChatInbox0B12FilterStreamCMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface DMInbox.InboxNavigationBarModeTitleViewPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatFeatureSwitches.ChatFeatures chatFeatures;
    nominal type descriptor for ChatEmail.EmailAccountFilterStream emailAccountFilterStream;
    nominal type descriptor for ChatInbox.InboxFilterStream inboxFilterStream;
    DMInbox.InboxModeStream inboxModeStream;
    Swift.Bool isCallTabEnabled;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

@end

#endif /* _TtC7DMInbox37InboxNavigationBarModeTitleViewPlugin_h */
