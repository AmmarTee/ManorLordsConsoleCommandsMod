#ifndef UE4SS_SDK_DynamicWidgetPooler_HPP
#define UE4SS_SDK_DynamicWidgetPooler_HPP

class UPooledWidgetSettings : public UDeveloperSettings
{
    TArray<TSoftClassPtr<UUserWidget>> WidgetsToBeUnpooled;                           // 0x0038 (size: 0x10)

}; // Size: 0x48

class UWidgetPoolSubsystem : public UGameInstanceSubsystem
{
    TArray<class TSubclassOf<UUserWidget>> LoadedWidgetsToUnpool;                     // 0x00A0 (size: 0x10)

    void ReleaseFromPanel(class UPanelWidget* InOwner, const bool IncludeTooltips);
    void Prune();
    class UUserWidget* GetOrCreateInstance(class UObject* WorldContext, TSubclassOf<class UUserWidget> WidgetType, class UWidget* Owner);
}; // Size: 0xB0

#endif
