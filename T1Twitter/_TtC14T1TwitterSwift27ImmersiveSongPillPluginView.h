//
#ifndef _TtC14T1TwitterSwift27ImmersiveSongPillPluginView_h
#define _TtC14T1TwitterSwift27ImmersiveSongPillPluginView_h
@import Foundation;

#include "UILargeContentViewerInteractionDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.ImmersiveCardState ?, T1TwitterSwift.ImmersiveCardViewModelProtocol ?, T1TwitterSwift.ImmersiveSongPillPluginView.Impression ?, UIView, _$s12XVideoEditor10SongLookupVMn, _$s12XVideoEditor12SongPillViewCMn, _$s12XVideoEditor18SongPillMenuButtonCMn, _$sSSSg, _$sScTyyt _$ss5NeverOMn ?;

@interface T1TwitterSwift.ImmersiveSongPillPluginView : UIView <UILargeContentViewerInteractionDelegate> { // (Swift)
    /* instance variables */
    nominal type descriptor for XVideoEditor.SongPillView pill;
    nominal type descriptor for XVideoEditor.SongPillMenuButton touchTarget;
    nominal type descriptor for XVideoEditor.SongLookup songLookup;
    T1TwitterSwift.ImmersiveCardViewModelProtocol ? viewModel;
    T1TwitterSwift.ImmersiveCardState ? state;
    Swift.String? audioID;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? songTask;
    Swift.Bool showsPlaybackRate;
    T1TwitterSwift.ImmersiveSongPillPluginView.Impression ? impression;
}

/* instance methods */
- (id)largeContentViewerInteraction:(id)interaction itemAtPoint:(struct CGPoint { double x0; double x1; })point;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift27ImmersiveSongPillPluginView_h */
