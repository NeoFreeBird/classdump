//
#ifndef _TtC11XNavigation25NavigationItemTapObserver_h
#define _TtC11XNavigation25NavigationItemTapObserver_h
@import Foundation;

@class UIGestureRecognizer, _$syycSg;

@interface XNavigation.NavigationItemTapObserver : UIGestureRecognizer { // (Swift)
    /* instance variables */
    (() -> ())? onTapEnded;
}

/* instance methods */
- (id)initWithTarget:(id)target action:(SEL)action;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (_Bool)canPreventGestureRecognizer:(id)recognizer;
- (_Bool)canBePreventedByGestureRecognizer:(id)recognizer;

@end

#endif /* _TtC11XNavigation25NavigationItemTapObserver_h */
