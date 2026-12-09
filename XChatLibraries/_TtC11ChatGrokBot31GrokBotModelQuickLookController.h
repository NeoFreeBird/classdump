//
#ifndef _TtC11ChatGrokBot31GrokBotModelQuickLookController_h
#define _TtC11ChatGrokBot31GrokBotModelQuickLookController_h
@import Foundation;

#include "QLPreviewControllerDataSource-Protocol.h"
#include "QLPreviewControllerDelegate-Protocol.h"

@class ChatGrokBot.GrokBotModelQuickLookItem, QLPreviewController, _$sSo6UIViewCSgXw;

@interface ChatGrokBot.GrokBotModelQuickLookController : QLPreviewController <QLPreviewControllerDataSource, QLPreviewControllerDelegate> { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotModelQuickLookItem item;
    weak __C.UIView? sourceView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (long long)numberOfPreviewItemsInPreviewController:(id)controller;
- (id)previewController:(id)controller previewItemAtIndex:(long long)index;
- (id)previewController:(id)controller transitionViewForPreviewItem:(id)item;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot31GrokBotModelQuickLookController_h */
