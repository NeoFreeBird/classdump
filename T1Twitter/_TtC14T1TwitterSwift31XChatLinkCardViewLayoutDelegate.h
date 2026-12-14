//
#ifndef _TtC14T1TwitterSwift31XChatLinkCardViewLayoutDelegate_h
#define _TtC14T1TwitterSwift31XChatLinkCardViewLayoutDelegate_h
@import Foundation;

@class TUICardViewLayoutDelegate, _$s16ChatConversation24MessageAttachmentURLViewCMn;

@interface T1TwitterSwift.XChatLinkCardViewLayoutDelegate : TUICardViewLayoutDelegate { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatConversation.MessageAttachmentURLView measuringView;
}

/* class methods */
+ (id)sharedLayoutDelegate;
+ (id)viewModelWithCardContext:(id)context;

/* instance methods */
- (id)layoutForViewModel:(id)model layoutMetrics:(id)metrics;
- (void)layoutSubviewsForCardView:(id)view withState:(id)state;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift31XChatLinkCardViewLayoutDelegate_h */
