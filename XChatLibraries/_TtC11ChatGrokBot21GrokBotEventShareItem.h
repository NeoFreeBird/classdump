//
#ifndef _TtC11ChatGrokBot21GrokBotEventShareItem_h
#define _TtC11ChatGrokBot21GrokBotEventShareItem_h
@import Foundation;

#include "UIActivityItemSource-Protocol.h"

@class NSObject, _$s10Foundation3URLVMn, _$sSS;

@interface ChatGrokBot.GrokBotEventShareItem : NSObject <UIActivityItemSource> { // (Swift)
    /* instance variables */
    Swift.String title;
    nominal type descriptor for Foundation.URL url;
}

/* instance methods */
- (id)activityViewControllerPlaceholderItem:(id)item;
- (id)activityViewController:(id)controller itemForActivityType:(id)type;
- (id)activityViewController:(id)controller subjectForActivityType:(id)type;
- (id)activityViewControllerLinkMetadata:(id)metadata;
- (id)init;

@end

#endif /* _TtC11ChatGrokBot21GrokBotEventShareItem_h */
