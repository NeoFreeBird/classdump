//
#ifndef _TtC9ChatEmail26EmailRecipientTokenDragger_h
#define _TtC9ChatEmail26EmailRecipientTokenDragger_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatEmail.EmailRecipientField ?, ChatEmail.EmailRecipientTextView ?, NSObject, _$sSiSg, _$sSo11UIImageViewCSg, _$sSo28UILongPressGestureRecognizerC;

@interface ChatEmail.EmailRecipientTokenDragger : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UILongPressGestureRecognizer gestureRecognizer;
    Swift.Int? draggedTokenIndex;
    ChatEmail.EmailRecipientField ? field;
    __C.UIImageView? snapshotView;
    ChatEmail.EmailRecipientTextView ? textView;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (void)didLongPress:(id)press;
- (id)init;

@end

#endif /* _TtC9ChatEmail26EmailRecipientTokenDragger_h */
