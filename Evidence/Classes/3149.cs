// Namespace: _GameCore.Modules.Economy.Scripts.UI
public class ExtraLifePanel : Panel, IGameThemeStylizedComponentInitializer, IStylizedComponentInitializer, IPositionTargetHolder // TypeDefIndex: 3149
{
	// Fields
	[SerializeField]
	private TextMeshProUGUI headerText; // 0x48
	[SerializeField]
	private TextMeshProUGUI amountText; // 0x50
	[SerializeField]
	private TextMeshProUGUI timerText; // 0x58
	[SerializeField]
	private TextMeshProUGUI lifeCountText; // 0x60
	[SerializeField]
	private TextMeshProUGUI descriptionText; // 0x68
	[SerializeField]
	private TextMeshProUGUI actionButtonText; // 0x70
	[SerializeField]
	private GameObject actionButtonCoinIcon; // 0x78
	[SerializeField]
	private GameObject actionButtonLifeIcon; // 0x80
	[SerializeField]
	private Image lifeIcon; // 0x88
	[SerializeField]
	private Sprite defaultLife; // 0x90
	[SerializeField]
	private Sprite infinityLife; // 0x98
	[SerializeField]
	private Image lifePlusIconImage; // 0xA0
	[SerializeField]
	private Color noLifeRemainingColor; // 0xA8
	[SerializeField]
	private Color availableLifeColor; // 0xB8
	[SerializeField]
	private InventoryItemExchangeInfo extraLifeExchangeInfo; // 0xC8
	[SerializeField]
	private PurchaseOffersField purchaseOffersField; // 0xD0
	[SerializeField]
	private CustomButton rewardedButton; // 0xD8
	[SerializeField]
	private TextMeshProUGUI rewardAmountText; // 0xE0
	[SerializeField]
	private UserLifeConsumeButton userLifeConsumeButton; // 0xE8
	[SerializeField]
	private CoinIndicator coinIndicator; // 0xF0
	[CompilerGenerated]
	[SerializeField]
	private PositionTarget[] <PositionTargets>k__BackingField; // 0xF8
	[CompilerGenerated]
	[SerializeField]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0x100
	[CompilerGenerated]
	private Nullable<GameTheme> <CachedGameTheme>k__BackingField; // 0x108
	[CompilerGenerated]
	private GameTheme <TargetTheme>k__BackingField; // 0x110
	[CompilerGenerated]
	private Nullable<ExtraLifePanel.ExtraLifePanelOpenSource> <OpenSource>k__BackingField; // 0x114

	// Properties
	public PositionTarget[] PositionTargets { get; set; }
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameTheme> CachedGameTheme { get; set; }
	private int CurrentLifeCount { get; }
	public GameTheme TargetTheme { get; set; }
	private Nullable<ExtraLifePanel.ExtraLifePanelOpenSource> OpenSource { get; set; }
	public string VisibleTime { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2B9E154 Offset: 0x2B9A154 VA: 0x2B9E154 Slot: 20
	public PositionTarget[] get_PositionTargets() { }

	[CompilerGenerated]
	// RVA: 0x2B9E15C Offset: 0x2B9A15C VA: 0x2B9E15C Slot: 21
	public void set_PositionTargets(PositionTarget[] value) { }

	[CompilerGenerated]
	// RVA: 0x2B9E164 Offset: 0x2B9A164 VA: 0x2B9E164 Slot: 16
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x2B9E16C Offset: 0x2B9A16C VA: 0x2B9E16C Slot: 17
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x2B9E17C Offset: 0x2B9A17C VA: 0x2B9E17C Slot: 12
	public Nullable<GameTheme> get_CachedGameTheme() { }

	[CompilerGenerated]
	// RVA: 0x2B9E184 Offset: 0x2B9A184 VA: 0x2B9E184 Slot: 13
	public void set_CachedGameTheme(Nullable<GameTheme> value) { }

	// RVA: 0x2B9E18C Offset: 0x2B9A18C VA: 0x2B9E18C
	private int get_CurrentLifeCount() { }

	[CompilerGenerated]
	// RVA: 0x2B9E3E0 Offset: 0x2B9A3E0 VA: 0x2B9E3E0 Slot: 14
	public GameTheme get_TargetTheme() { }

	[CompilerGenerated]
	// RVA: 0x2B9E3E8 Offset: 0x2B9A3E8 VA: 0x2B9E3E8
	private void set_TargetTheme(GameTheme value) { }

	[CompilerGenerated]
	// RVA: 0x2B9E3F0 Offset: 0x2B9A3F0 VA: 0x2B9E3F0
	private Nullable<ExtraLifePanel.ExtraLifePanelOpenSource> get_OpenSource() { }

	[CompilerGenerated]
	// RVA: 0x2B9E3FC Offset: 0x2B9A3FC VA: 0x2B9E3FC
	private void set_OpenSource(Nullable<ExtraLifePanel.ExtraLifePanelOpenSource> value) { }

	// RVA: 0x2B9E408 Offset: 0x2B9A408 VA: 0x2B9E408
	public string get_VisibleTime() { }

	// RVA: 0x2B9E654 Offset: 0x2B9A654 VA: 0x2B9E654
	private void OnEnable() { }

	// RVA: 0x2B9E84C Offset: 0x2B9A84C VA: 0x2B9E84C
	private void OnDisable() { }

	// RVA: 0x2B9EA88 Offset: 0x2B9AA88 VA: 0x2B9EA88
	public void SetOpenSource(Nullable<ExtraLifePanel.ExtraLifePanelOpenSource> openSource) { }

	// RVA: 0x2B9EB00 Offset: 0x2B9AB00 VA: 0x2B9EB00
	private void ConfigureThemeBasedOnOpenSource() { }

	[AsyncStateMachine(typeof(ExtraLifePanel.<Open>d__49))]
	// RVA: 0x2B9EB04 Offset: 0x2B9AB04 VA: 0x2B9EB04 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2B9EBD4 Offset: 0x2B9ABD4 VA: 0x2B9EBD4
	private void InitializeButtons() { }

	// RVA: 0x2B9ED30 Offset: 0x2B9AD30 VA: 0x2B9ED30
	private void CheckButtons() { }

	// RVA: 0x2B9EF64 Offset: 0x2B9AF64 VA: 0x2B9EF64
	private void SetUserLifeConsumeButtonState(bool isActive) { }

	// RVA: 0x2B9F020 Offset: 0x2B9B020 VA: 0x2B9F020
	private void SetRewardedButtonState(bool isActive) { }

	// RVA: 0x2B9F2B4 Offset: 0x2B9B2B4 VA: 0x2B9F2B4 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x2B9F344 Offset: 0x2B9B344 VA: 0x2B9F344 Slot: 5
	public override void Initialize() { }

	// RVA: 0x2B9F40C Offset: 0x2B9B40C VA: 0x2B9F40C
	private void TryToFillLives() { }

	// RVA: 0x2B9F64C Offset: 0x2B9B64C VA: 0x2B9F64C
	private void ShowStore() { }

	// RVA: 0x2B9F814 Offset: 0x2B9B814 VA: 0x2B9F814
	private void ShowExtraLifePanel() { }

	// RVA: 0x2B9F928 Offset: 0x2B9B928 VA: 0x2B9F928
	private void OnInventoryItemTimeChanged(ItemID id, float timer = 0) { }

	// RVA: 0x2B9F9B0 Offset: 0x2B9B9B0 VA: 0x2B9F9B0
	private void OnInventoryItemCountChanged(ItemID id) { }

	// RVA: 0x2B9F9C0 Offset: 0x2B9B9C0 VA: 0x2B9F9C0
	private void UpdateVisuals() { }

	// RVA: 0x2B9FEFC Offset: 0x2B9BEFC VA: 0x2B9FEFC
	private void TryToInitializePurchaseOffers() { }

	// RVA: 0x2B9EA38 Offset: 0x2B9AA38 VA: 0x2B9EA38
	public void ResetOfferContainers() { }

	// RVA: 0x2B9FF1C Offset: 0x2B9BF1C VA: 0x2B9FF1C
	private void TryToConsumeUserLife(bool consumeUserLife) { }

	// RVA: 0x2BA0478 Offset: 0x2B9C478 VA: 0x2BA0478
	public void .ctor() { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x2BA0480 Offset: 0x2B9C480 VA: 0x2BA0480
	private UniTask <>n__0(Action callback) { }

	[CompilerGenerated]
	// RVA: 0x2BA0488 Offset: 0x2B9C488 VA: 0x2BA0488
	private void <InitializeButtons>b__50_0() { }

	[CompilerGenerated]
	// RVA: 0x2BA049C Offset: 0x2B9C49C VA: 0x2BA049C
	private void <SetUserLifeConsumeButtonState>b__52_0() { }

	[CompilerGenerated]
	// RVA: 0x2BA0530 Offset: 0x2B9C530 VA: 0x2BA0530
	internal static void <SetRewardedButtonState>g__OnRewardedAdFailed|53_2() { }

	[AsyncStateMachine(typeof(ExtraLifePanel.<<ShowStore>b__57_0>d))]
	[CompilerGenerated]
	// RVA: 0x2BA05D4 Offset: 0x2B9C5D4 VA: 0x2BA05D4
	private UniTask <ShowStore>b__57_0() { }
}

