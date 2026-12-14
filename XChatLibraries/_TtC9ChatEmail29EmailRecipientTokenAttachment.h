//
#ifndef _TtC9ChatEmail29EmailRecipientTokenAttachment_h
#define _TtC9ChatEmail29EmailRecipientTokenAttachment_h
@import Foundation;

@class ChatEmail.EmailRecipient, NSTextAttachment, Swift.Bool;

@interface ChatEmail.EmailRecipientTokenAttachment : NSTextAttachment { // (Swift)
    /* instance variables */
    ChatEmail.EmailRecipient recipient;
    Swift.Bool isHighlighted;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithData:(id)data ofType:(id)type;

@end

#endif /* _TtC9ChatEmail29EmailRecipientTokenAttachment_h */
