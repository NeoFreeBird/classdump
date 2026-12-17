//
#ifndef _TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5022PlaceTapAnnotationView_h
#define _TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5022PlaceTapAnnotationView_h
@import Foundation;

@class MKAnnotationView;

@interface MoneyUI.(PlaceTapAnnotationView in _47D92B3C1CF134F74521B6C10006CE50) : MKAnnotationView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 onTap;
    @40@0:8:16@24@32 onActivate;
}

/* instance methods */
- (id)initWithAnnotation:(id)annotation reuseIdentifier:(id)identifier;
- (id)initWithCoder:(id)coder;
- (_Bool)accessibilityActivate;
- (void)didTap;

@end

#endif /* _TtC7MoneyUIP33_47D92B3C1CF134F74521B6C10006CE5022PlaceTapAnnotationView_h */
