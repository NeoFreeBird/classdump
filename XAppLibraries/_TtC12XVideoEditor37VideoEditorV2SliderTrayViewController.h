//
#ifndef _TtC12XVideoEditor37VideoEditorV2SliderTrayViewController_h
#define _TtC12XVideoEditor37VideoEditorV2SliderTrayViewController_h
@import Foundation;

@class Swift.Bool, XVideoEditor.EditorSliderView, XVideoEditor.VideoEditorV2SliderTrayViewController.Configuration, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn ?, _$sSd, _$sySdScMYcc, _$sySd_SbtScMYcc, _$syyScMYcc;

@interface XVideoEditor.VideoEditorV2SliderTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2SliderTrayViewController.Configuration _configuration;
    @Swift.MainActor (Swift.Double) -> () _onChange;
    @Swift.MainActor (Swift.Double) -> () _onSettle;
    @Swift.MainActor (Swift.Double, Swift.Bool) -> () _onApply;
    @Swift.MainActor () -> () _onDiscard;
    XVideoEditor.EditorSliderView _slider;
    nominal type descriptor for XDesignSystem.ListItems ? _applyToAll;
    Swift.Double _value;
    Swift.Bool _appliesToAll;
    Swift.Bool _isFinished;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor37VideoEditorV2SliderTrayViewController_h */
