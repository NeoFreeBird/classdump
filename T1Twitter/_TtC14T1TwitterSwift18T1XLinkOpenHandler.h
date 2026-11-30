//
#ifndef _TtC14T1TwitterSwift18T1XLinkOpenHandler_h
#define _TtC14T1TwitterSwift18T1XLinkOpenHandler_h
@import Foundation;

#include "TUCBrowserOpenHandler-Protocol.h"

@class Swift.Bool, UIViewController, _$s10Foundation3URLVMn, _$sSo16TFNTwitterStatusC, _$sSo16UIViewControllerC, _$sSo17TFNTwitterAccountC, _$sSo23TFSTwitterScribeContextC, _$sSo6UIViewCSgXw, _TtCs12_SwiftObject;

@interface T1TwitterSwift.T1XLinkOpenHandler : Swift._SwiftObject <TUCBrowserOpenHandler> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    __C.TFNTwitterStatus status;
    nominal type descriptor for Foundation.URL url;
    __C.TFSTwitterScribeContext scribeContext;
    __C.UIViewController presentingViewController;
    weak __C.UIView? morphSourceView;
    Swift.Bool usesUnifiedRouting;
}

@property (nonatomic, readonly) UIViewController *viewController;

/* instance methods */
- (void)openWithCompletion:(id /* block */)completion;

@end

#endif /* _TtC14T1TwitterSwift18T1XLinkOpenHandler_h */
