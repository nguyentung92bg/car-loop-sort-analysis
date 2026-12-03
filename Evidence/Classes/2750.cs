// Namespace: _GameCore.Modules.LiveEvents.CoinRush.Scripts
public class CoinRush : ConfiguredEvent<Config, Data, UIController>, ITokenHolder, IStageBasedEventBase<Config, Data, Stage>, IStageBasedEventBase, ITemplateBasedEvent<TemplateType, Template>, IEndGamePanelPurchaseOfferHolder, IPanelPurchaseOfferHolder, IGameStatusListener, IInAppPurchaseListener, IPurchaseContextProvider, IRewardHolder, ILogOnDisable // TypeDefIndex: 2750
{
	// Fields
	private Template currentTemplate; // 0x38
	[CompilerGenerated]
	private CurrencyPack <WaitingRewards>k__BackingField; // 0x40

	// Properties
	public override EventType Type { get; }
	public IStageBasedData<Config, Stage> StageData { get; }
	public EventTokenData TokenData { get; }
	public Template CurrentTemplate { get; }
	public override bool IsInteractable { get; }
	public override string RemoteCalendarKey { get; }
	public override bool IsReadyToIncreaseScore { get; }
	public override bool IsTutorialActive { get; }
	public bool IsReadyToShowFullScreenPanel { get; }
	public bool CanOfferBeShownInLevel { get; }
	public ObjectType EndGamePanelPurchaseOfferPoolObjectType { get; }
	public bool EndGamePanelPurchaseOfferDisplayable { get; }
	public bool IsPurchased { get; }
	public DateTime OriginalFinishDate { get; }
	private int LastChanceDuration { get; }
	private bool IsInLastChanceState { get; set; }
	private int LastChanceInteractions { get; set; }
	private int CompletedStageLimitForLastChanceOffer { get; }
	public bool IsLastChanceOfferActive { get; }
	protected override string EventNameLogKey { get; }
	public override bool IsHotSwappable { get; }
	public CurrencyPack WaitingRewards { get; set; }
	public string PurchaseContextKey { get; }

	// Methods

	// RVA: 0x2B11DB0 Offset: 0x2B0DDB0 VA: 0x2B11DB0 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2B11DB8 Offset: 0x2B0DDB8 VA: 0x2B11DB8
	public IStageBasedData<Config, Stage> get_StageData() { }

	// RVA: 0x2B11E10 Offset: 0x2B0DE10 VA: 0x2B11E10 Slot: 74
	public EventTokenData get_TokenData() { }

	// RVA: 0x2B11E58 Offset: 0x2B0DE58 VA: 0x2B11E58 Slot: 116
	public Template get_CurrentTemplate() { }

	// RVA: 0x2B11F18 Offset: 0x2B0DF18 VA: 0x2B11F18 Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2B12068 Offset: 0x2B0E068 VA: 0x2B12068 Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2B120A8 Offset: 0x2B0E0A8 VA: 0x2B120A8 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2B12200 Offset: 0x2B0E200 VA: 0x2B12200 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2B11F7C Offset: 0x2B0DF7C VA: 0x2B11F7C
	public bool get_IsReadyToShowFullScreenPanel() { }

	// RVA: 0x2B12250 Offset: 0x2B0E250 VA: 0x2B12250
	public bool get_CanOfferBeShownInLevel() { }

	// RVA: 0x2B12500 Offset: 0x2B0E500 VA: 0x2B12500 Slot: 118
	public ObjectType get_EndGamePanelPurchaseOfferPoolObjectType() { }

	// RVA: 0x2B12508 Offset: 0x2B0E508 VA: 0x2B12508 Slot: 119
	public bool get_EndGamePanelPurchaseOfferDisplayable() { }

	// RVA: 0x2B125A8 Offset: 0x2B0E5A8 VA: 0x2B125A8
	public bool get_IsPurchased() { }

	// RVA: 0x2B125F0 Offset: 0x2B0E5F0 VA: 0x2B125F0
	public DateTime get_OriginalFinishDate() { }

	// RVA: 0x2B12708 Offset: 0x2B0E708 VA: 0x2B12708
	private int get_LastChanceDuration() { }

	// RVA: 0x2B121B8 Offset: 0x2B0E1B8 VA: 0x2B121B8
	private bool get_IsInLastChanceState() { }

	// RVA: 0x2B12764 Offset: 0x2B0E764 VA: 0x2B12764
	private void set_IsInLastChanceState(bool value) { }

	// RVA: 0x2B12208 Offset: 0x2B0E208 VA: 0x2B12208
	private int get_LastChanceInteractions() { }

	// RVA: 0x2B127B4 Offset: 0x2B0E7B4 VA: 0x2B127B4
	private void set_LastChanceInteractions(int value) { }

	// RVA: 0x2B12800 Offset: 0x2B0E800 VA: 0x2B12800
	private int get_CompletedStageLimitForLastChanceOffer() { }

	// RVA: 0x2B126D0 Offset: 0x2B0E6D0 VA: 0x2B126D0
	public bool get_IsLastChanceOfferActive() { }

	// RVA: 0x2B12808 Offset: 0x2B0E808 VA: 0x2B12808 Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x30FEE7C Offset: 0x30FAE7C VA: 0x30FEE7C
	|-CoinRush.ActivateEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x30FEF84 Offset: 0x30FAF84 VA: 0x30FEF84
	|-CoinRush.LoadEvent<object, object>
	*/

	// RVA: 0x2B12848 Offset: 0x2B0E848 VA: 0x2B12848 Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2B12850 Offset: 0x2B0E850 VA: 0x2B12850 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2B12A94 Offset: 0x2B0EA94 VA: 0x2B12A94 Slot: 46
	public override bool CompleteEvent() { }

	// RVA: 0x2B12BB4 Offset: 0x2B0EBB4 VA: 0x2B12BB4 Slot: 47
	public override void DisableEvent() { }

	// RVA: 0x2B12C50 Offset: 0x2B0EC50 VA: 0x2B12C50
	private void TryToDisableEvent() { }

	// RVA: 0x2B12DFC Offset: 0x2B0EDFC VA: 0x2B12DFC Slot: 55
	protected override void OnRemainingDurationFinished() { }

	// RVA: 0x2B12F94 Offset: 0x2B0EF94 VA: 0x2B12F94
	public void CheckEventComplete(bool animateRewards = False) { }

	// RVA: 0x2B131CC Offset: 0x2B0F1CC VA: 0x2B131CC
	private void CheckTemplate(Config config) { }

	// RVA: 0x2B132D0 Offset: 0x2B0F2D0 VA: 0x2B132D0 Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2B13558 Offset: 0x2B0F558 VA: 0x2B13558 Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2B133AC Offset: 0x2B0F3AC VA: 0x2B133AC
	private void SetStageIndex() { }

	// RVA: 0x2B13AB8 Offset: 0x2B0FAB8 VA: 0x2B13AB8 Slot: 124
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2B13C34 Offset: 0x2B0FC34 VA: 0x2B13C34 Slot: 56
	public override void RegisterListenersConditionally() { }

	// RVA: 0x2B13C38 Offset: 0x2B0FC38 VA: 0x2B13C38 Slot: 57
	public override void RegisterListenersUnconditionally() { }

	// RVA: 0x2B13CFC Offset: 0x2B0FCFC VA: 0x2B13CFC Slot: 58
	public override void RemoveRegisteredListenersConditionally() { }

	// RVA: 0x2B13D00 Offset: 0x2B0FD00 VA: 0x2B13D00 Slot: 59
	public override void RemoveRegisteredListenersUnconditionally() { }

	// RVA: 0x2B13DC8 Offset: 0x2B0FDC8 VA: 0x2B13DC8 Slot: 82
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ITokenHolder.CanPlayTokenCollectAnimation() { }

	[CompilerGenerated]
	// RVA: 0x2B13DD0 Offset: 0x2B0FDD0 VA: 0x2B13DD0
	public CurrencyPack get_WaitingRewards() { }

	[CompilerGenerated]
	// RVA: 0x2B13DD8 Offset: 0x2B0FDD8 VA: 0x2B13DD8
	private void set_WaitingRewards(CurrencyPack value) { }

	// RVA: 0x2B13138 Offset: 0x2B0F138 VA: 0x2B13138
	private void ClaimAll(bool claimSilently = True) { }

	// RVA: 0x2B14134 Offset: 0x2B10134 VA: 0x2B14134
	private void SetRewardClaimData(int index) { }

	// RVA: 0x2B12D88 Offset: 0x2B0ED88 VA: 0x2B12D88 Slot: 130
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2B122C4 Offset: 0x2B0E2C4 VA: 0x2B122C4
	public CurrencyPack GetClaimableTotalReward() { }

	// RVA: 0x2B14468 Offset: 0x2B10468 VA: 0x2B14468
	public int GetMaxAmountOfObtainableCoins() { }

	// RVA: 0x2B14630 Offset: 0x2B10630 VA: 0x2B14630
	public ProductInfo GetReferenceProductInfo() { }

	// RVA: 0x2B146A4 Offset: 0x2B106A4 VA: 0x2B146A4
	public ProductInfo GetProductInfo() { }

	// RVA: 0x2B14718 Offset: 0x2B10718 VA: 0x2B14718 Slot: 128
	public string get_PurchaseContextKey() { }

	// RVA: 0x2B14728 Offset: 0x2B10728 VA: 0x2B14728 Slot: 129
	public bool TryGetPurchaseContextRewards(string platformID, out List<InventoryItem> rewards) { }

	// RVA: 0x2B1480C Offset: 0x2B1080C VA: 0x2B1480C Slot: 127
	public void OnProcessPurchaseComplete(string bundleId, bool success) { }

	// RVA: 0x2B13FA4 Offset: 0x2B0FFA4 VA: 0x2B13FA4
	private PurchaseSource GetPurchaseSource() { }

	// RVA: 0x2B14A58 Offset: 0x2B10A58 VA: 0x2B14A58 Slot: 66
	public override void IncreaseInteractionCount() { }

	// RVA: 0x2B14B5C Offset: 0x2B10B5C VA: 0x2B14B5C
	private void CheckIfPanelCanBeShownAtStartUp() { }

	[IteratorStateMachine(typeof(CoinRush.<GetDataConverters>d__81))]
	// RVA: 0x2B14F84 Offset: 0x2B10F84 VA: 0x2B14F84 Slot: 68
	public override IEnumerable<JsonConverter> GetDataConverters() { }

	// RVA: 0x2B15034 Offset: 0x2B11034 VA: 0x2B15034 Slot: 67
	public override string GetTimerText(bool shortenText = False, object[] args) { }

	// RVA: 0x2B1510C Offset: 0x2B1110C VA: 0x2B1510C Slot: 64
	protected override void LogEventStart() { }

	// RVA: 0x2B151CC Offset: 0x2B111CC VA: 0x2B151CC Slot: 65
	protected override UniTaskVoid LogEventComplete() { }

	// RVA: 0x2B15228 Offset: 0x2B11228 VA: 0x2B15228
	public void LogStageGiftClaimed(int claimedStage) { }

	// RVA: 0x2B14090 Offset: 0x2B10090 VA: 0x2B14090
	private void LogMultipleStageGiftsClaimed(PurchaseSource claimSource) { }

	// RVA: 0x2B149B4 Offset: 0x2B109B4 VA: 0x2B149B4
	private void LogPurchase(PurchaseSource purchaseSource) { }

	// RVA: 0x2B13938 Offset: 0x2B0F938 VA: 0x2B13938
	private void LogCompletedSteps(int prevStage) { }

	// RVA: 0x2B15284 Offset: 0x2B11284 VA: 0x2B15284
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2B13DE0 Offset: 0x2B0FDE0 VA: 0x2B13DE0
	private void <ClaimAll>g__SetReachedStagesAsClaimed|67_0() { }

	[CompilerGenerated]
	// RVA: 0x2B14CEC Offset: 0x2B10CEC VA: 0x2B14CEC
	private bool <CheckIfPanelCanBeShownAtStartUp>g__IsCloseToForcePanelStage|80_0() { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2B152CC Offset: 0x2B112CC VA: 0x2B152CC
	private IEnumerable<JsonConverter> <>n__0() { }
}

