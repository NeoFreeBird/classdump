//
#ifndef _TtC4Grok22GrokComposerPlusButton_h
#define _TtC4Grok22GrokComposerPlusButton_h
@import Foundation;

@class Grok.GrokInputBarView.ViewModel, Swift.Bool, UIButton, _$s15ChatControlMenu0bC12PresentationCMn ?, _$s19ChatFeatureSwitches0A8FeaturesCMn, _$sSbSg, _$sSo16TIPImagePipelineC;

@interface Grok.GrokComposerPlusButton : UIButton { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatFeatureSwitches.ChatFeatures chatFeatures;
    Grok.GrokInputBarView.ViewModel inputViewModel;
    __C.TIPImagePipeline imagePipeline;
    Swift.Bool? $__lazy_storage_$_isControlMenuV2Enabled;
    nominal type descriptor for ChatControlMenu.ControlMenuPresentation ? controlMenuPresentation;
    Swift.Bool isMenuPresented;
}

@property (nonatomic) _Bool enabled;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (_Bool)isEnabled;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC4Grok22GrokComposerPlusButton_h */
