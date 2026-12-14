//
#ifndef _TtC14GrokMarkdownUI24MarkdownContentViewModel_h
#define _TtC14GrokMarkdownUI24MarkdownContentViewModel_h
@import Foundation;

@class GrokMarkdownCore.MarkdownDetectedData _$scSg ->, GrokMarkdownCore.MarkdownDetectedDataAction _$scSg ->, GrokMarkdownCore.MarkdownDetectedDataTypes, GrokMarkdownCore.MarkdownEnvironment, GrokMarkdownCore.MarkdownRenderContext, GrokMarkdownCore.MarkdownTheme, GrokMarkdownCore.TextAnimationStyle, GrokMarkdownUI.MarkdownComponentProvider, GrokMarkdownUI.MarkdownTextDecoratorFactory ?, GrokMarkdownUI.MarkdownTextSelectionMenuProvider ?, Swift.Bool, Swift.Bool _$s10Foundation3URLVMn _$scSg, _$s10Foundation3URLVMn _$scSg ->, _$s7Combine9PublishedVMn Swift.Bool, _$sSa -> GrokCardsModels.GrokCard, _$sSaySo13UIMenuElementCG GrokMarkdownCore.MarkdownDetectedData _$scSg, _$syycSg, _TtCs12_SwiftObject;

@interface GrokMarkdownUI.MarkdownContentViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GrokMarkdownCore.MarkdownEnvironment environment;
    GrokMarkdownCore.MarkdownRenderContext context;
    Swift.Array -> GrokCardsModels.GrokCard cards;
    Swift.Bool isVoice;
    nominal type descriptor for Foundation.URL _$scSg -> onLinkTap;
    GrokMarkdownCore.MarkdownTheme theme;
    Swift.Bool nominal type descriptor for Foundation.URL _$scSg allowsDetectedLink;
    GrokMarkdownCore.MarkdownDetectedDataTypes detectedDataTypes;
    GrokMarkdownCore.MarkdownDetectedData _$scSg -> onDetectedDataMenu;
    GrokMarkdownCore.MarkdownDetectedDataAction _$scSg -> onDetectedDataAction;
    [__C.UIMenuElement] GrokMarkdownCore.MarkdownDetectedData _$scSg detectedDataMenuElements;
    nominal type descriptor for Combine.Published Swift.Bool _isStreaming;
    GrokMarkdownCore.TextAnimationStyle pacedTextAnimationStyle;
    GrokMarkdownCore.TextAnimationStyle textAnimationStyle;
    GrokMarkdownUI.MarkdownTextDecoratorFactory ? textDecoratorFactory;
    GrokMarkdownUI.MarkdownTextSelectionMenuProvider ? selectionMenuProvider;
    Swift.Bool allowsTextSelectionGestures;
    Swift.Bool tablesMeasureSynchronously;
    Swift.Bool rendersFirstTextSynchronously;
    (() -> ())? onContentSizeChanged;
    GrokMarkdownUI.MarkdownComponentProvider componentProvider;
}

@end

#endif /* _TtC14GrokMarkdownUI24MarkdownContentViewModel_h */
