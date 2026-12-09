//
#ifndef _TtC16ChatConversation27MessageListAutoplayPipeline_h
#define _TtC16ChatConversation27MessageListAutoplayPipeline_h
@import Foundation;

@class XVideo.AutoplayDisablingFilter, XVideo.AutoplayManager, XVideo.AutoplayUpdatePolicy, _TtCs12_SwiftObject;

@interface ChatConversation.MessageListAutoplayPipeline : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideo.AutoplayManager autoplayManager;
    XVideo.AutoplayDisablingFilter screenVisibilityPolicy;
    XVideo.AutoplayUpdatePolicy updatePolicy;
}

@end

#endif /* _TtC16ChatConversation27MessageListAutoplayPipeline_h */
