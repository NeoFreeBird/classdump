//
#ifndef _TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5012PlacePinView_h
#define _TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5012PlacePinView_h
@import Foundation;

#include "_TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5022PlaceTapAnnotationView.h"

@interface MoneyUI.(PlacePinView in _47D92B3C1CF134F74521B6C10006CE50) : MoneyUI.(PlaceTapAnnotationView in _47D92B3C1CF134F74521B6C10006CE50) { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 dropLayer;
    @40@0:8:16@24@32 avatarView;
    @40@0:8:16@24@32 label;
    @40@0:8:16@24@32 hasPicture;
}

/* instance methods */
- (id)initWithAnnotation:(id)annotation reuseIdentifier:(id)identifier;
- (void)dealloc;
- (void)textSizeDidChange;

@end

#endif /* _TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5012PlacePinView_h */
