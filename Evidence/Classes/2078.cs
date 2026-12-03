// Namespace: _GameCore.Modules.Menu.Scripts.Journey
public class JourneyFullScreenPanel : FullScreenPanel, IGameModeStylizedComponentInitializer, IStylizedComponentInitializer // TypeDefIndex: 2078
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private RectTransform <ScrollRectParent>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private JourneyScrollRect <ScrollRect>k__BackingField; // 0x60
	[SerializeField]
	[CompilerGenerated]
	private JourneyProgressBar <JourneyProgressBar>k__BackingField; // 0x68
	[SerializeField]
	private Transform featureObjectsParent; // 0x70
	private List<JourneyFeatureObject> featureObjects; // 0x78
	[CompilerGenerated]
	[SerializeField]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0x80
	[CompilerGenerated]
	private Nullable<GameMode> <CachedGameMode>k__BackingField; // 0x88
	private const float ExtraBottomHeight = 110;
	private CancellationTokenSource cancellationTokenSource; // 0x90

	// Properties
	public RectTransform ScrollRectParent { get; set; }
	public JourneyScrollRect ScrollRect { get; set; }
	public JourneyProgressBar JourneyProgressBar { get; set; }
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameMode> CachedGameMode { get; set; }
	private JourneyController JourneyController { get; }
	private Data JourneyData { get; }
	private CancellationTokenSource CancellationTokenSource { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A450AC Offset: 0x2A410AC VA: 0x2A450AC
	public RectTransform get_ScrollRectParent() { }

	[CompilerGenerated]
	// RVA: 0x2A450B4 Offset: 0x2A410B4 VA: 0x2A450B4
	private void set_ScrollRectParent(RectTransform value) { }

	[CompilerGenerated]
	// RVA: 0x2A450BC Offset: 0x2A410BC VA: 0x2A450BC
	public JourneyScrollRect get_ScrollRect() { }

	[CompilerGenerated]
	// RVA: 0x2A450C4 Offset: 0x2A410C4 VA: 0x2A450C4
	private void set_ScrollRect(JourneyScrollRect value) { }

	[CompilerGenerated]
	// RVA: 0x2A450CC Offset: 0x2A410CC VA: 0x2A450CC
	public JourneyProgressBar get_JourneyProgressBar() { }

	[CompilerGenerated]
	// RVA: 0x2A450D4 Offset: 0x2A410D4 VA: 0x2A450D4
	private void set_JourneyProgressBar(JourneyProgressBar value) { }

	[CompilerGenerated]
	// RVA: 0x2A450DC Offset: 0x2A410DC VA: 0x2A450DC Slot: 18
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x2A450E4 Offset: 0x2A410E4 VA: 0x2A450E4 Slot: 19
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x2A450EC Offset: 0x2A410EC VA: 0x2A450EC Slot: 14
	public Nullable<GameMode> get_CachedGameMode() { }

	[CompilerGenerated]
	// RVA: 0x2A450F4 Offset: 0x2A410F4 VA: 0x2A450F4 Slot: 15
	public void set_CachedGameMode(Nullable<GameMode> value) { }

	// RVA: 0x2A450FC Offset: 0x2A410FC VA: 0x2A450FC
	private JourneyController get_JourneyController() { }

	// RVA: 0x2A45158 Offset: 0x2A41158 VA: 0x2A45158
	private Data get_JourneyData() { }

	// RVA: 0x2A45174 Offset: 0x2A41174 VA: 0x2A45174
	private CancellationTokenSource get_CancellationTokenSource() { }

	[AsyncStateMachine(typeof(JourneyFullScreenPanel.<Open>d__30))]
	// RVA: 0x2A45238 Offset: 0x2A41238 VA: 0x2A45238 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2A45308 Offset: 0x2A41308 VA: 0x2A45308 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x2A45B58 Offset: 0x2A41B58 VA: 0x2A45B58 Slot: 11
	protected override void ResetPanel() { }

	// RVA: 0x2A4535C Offset: 0x2A4135C VA: 0x2A4535C
	private void SetActiveScrollRect(bool active) { }

	// RVA: 0x2A46040 Offset: 0x2A42040 VA: 0x2A46040
	private void PlaceNewFeatureObjects() { }

	// RVA: 0x2A459DC Offset: 0x2A419DC VA: 0x2A459DC
	private void ClearNewFeatureObjects() { }

	// RVA: 0x2A45B5C Offset: 0x2A41B5C VA: 0x2A45B5C
	private float CalculateSliceFillAmount(int stageIndex, int score) { }

	[AsyncStateMachine(typeof(JourneyFullScreenPanel.<TryToClaimRewards>d__37))]
	// RVA: 0x2A46670 Offset: 0x2A42670 VA: 0x2A46670
	private UniTaskVoid TryToClaimRewards() { }

	[AsyncStateMachine(typeof(JourneyFullScreenPanel.<ClaimOldUserRewards>d__38))]
	// RVA: 0x2A46714 Offset: 0x2A42714 VA: 0x2A46714
	private UniTaskVoid ClaimOldUserRewards() { }

	// RVA: 0x2A467B8 Offset: 0x2A427B8 VA: 0x2A467B8
	private void ShowGiftsPanel(CurrencyPack pack) { }

	// RVA: 0x2A46994 Offset: 0x2A42994 VA: 0x2A46994
	private void ShowMilestonePanel() { }

	// RVA: 0x2A46A90 Offset: 0x2A42A90 VA: 0x2A46A90
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A46B18 Offset: 0x2A42B18 VA: 0x2A46B18
	private void <Open>b__30_0() { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2A46B2C Offset: 0x2A42B2C VA: 0x2A46B2C
	private UniTask <>n__0(Action callback) { }

	[CompilerGenerated]
	// RVA: 0x2A46498 Offset: 0x2A42498 VA: 0x2A46498
	private Vector2 <PlaceNewFeatureObjects>g__GetAnchoredPosition|34_0(FeatureItemSO feature) { }

	[CompilerGenerated]
	// RVA: 0x2A46B3C Offset: 0x2A42B3C VA: 0x2A46B3C
	private float <PlaceNewFeatureObjects>g__GetStageNodeY|34_1(int stageIndex) { }

	[CompilerGenerated]
	// RVA: 0x2A46D10 Offset: 0x2A42D10 VA: 0x2A46D10
	private float <PlaceNewFeatureObjects>g__GetVisualCenterOffsetY|34_2(int stageIndex) { }
}

