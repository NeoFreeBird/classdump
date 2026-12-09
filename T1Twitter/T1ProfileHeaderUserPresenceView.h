//
#ifndef T1ProfileHeaderUserPresenceView_h
#define T1ProfileHeaderUserPresenceView_h
@import Foundation;

#include "T1ProfileHeaderUserPresenceViewDelegate-Protocol.h"
#include "T1ProfileHeaderUserPresenceViewModel.h"

@class TFNTwitterAccount, TFNTwitterUserDataSource, UIView;

@interface T1ProfileHeaderUserPresenceView : UIView { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *displayType;
    NSNumber"16@0:8 *avatarPresenceView;
    NSNumber"16@0:8 *fleetsContext;
}

@property (nonatomic, weak) id <T1ProfileHeaderUserPresenceViewDelegate> delegate;
@property (nonatomic, retain) TFNTwitterAccount *account;
@property (nonatomic, retain) TFNTwitterUserDataSource *userDataSource;
@property (nonatomic, retain) T1ProfileHeaderUserPresenceViewModel *viewModel;
@property (nonatomic, weak) UIView *accessoryParentView;
@property (nonatomic) double uncollapsedRingSide;

/* instance methods */
- (void)updateAccessoryAlphaIfNeededWithCollapsePercent:(double)percent;
- (void)updateAccessoryVisibilityIfNeededWithHidden:(_Bool)hidden;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* T1ProfileHeaderUserPresenceView_h */
