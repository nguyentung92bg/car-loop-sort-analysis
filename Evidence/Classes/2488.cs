// Namespace: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel
public class SeasonalPassFullScreenPanel : FullScreenPanel, IEventPanel<SeasonalPass>, IBaseEventPanel, IPositionTargetHolder // TypeDefIndex: 2488
{
	// Fields
	[SerializeField]
	private ContainerSeparator separator; // 0x58
	[SerializeField]
	private TextMeshProUGUI headerText; // 0x60
	[SerializeField]
	private CustomButton infoButton; // 0x68
	[SerializeField]
	private CanvasGroup stagesCanvas; // 0x70
	[SerializeField]
	protected List<ViewPart> viewParts; // 0x78
	public SeasonalPassScrollRect scrollRect; // 0x80
	[SerializeField]
	[CompilerGenerated]
	private PositionTarget[] <PositionTargets>k__BackingField; // 0x88
	private SeasonalPass liveEvent; // 0x90
	[CompilerGenerated]
	private int <FocusedIndex>k__BackingField; // 0x98
	private bool isTutorialOpening; // 0x9C
	[Foldout("Animation Parameters")]
	[SerializeField]
	private float minScrollSpeed; // 0xA0
	[SerializeField]
	[Foldout("Animation Parameters")]
	private float maxScrollSpeed; // 0xA4
	private CancellationTokenSource cancellationTokenSource; // 0xA8

	// Properties
	public PositionTarget[] PositionTargets { get; set; }
	public SeasonalPass LiveEvent { get; }
	public int FocusedIndex { get; set; }
	private CancellationTokenSource CancellationTokenSource { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2AD43BC Offset: 0x2AD03BC VA: 0x2AD43BC Slot: 21
	public PositionTarget[] get_PositionTargets() { }

	[CompilerGenerated]
	// RVA: 0x2AD43C4 Offset: 0x2AD03C4 VA: 0x2AD43C4 Slot: 22
	public void set_PositionTargets(PositionTarget[] value) { }

	// RVA: 0x2AD43CC Offset: 0x2AD03CC VA: 0x2AD43CC Slot: 13
	public SeasonalPass get_LiveEvent() { }

	[CompilerGenerated]
	// RVA: 0x2AD445C Offset: 0x2AD045C VA: 0x2AD445C
	public int get_FocusedIndex() { }

	[CompilerGenerated]
	// RVA: 0x2AD4464 Offset: 0x2AD0464 VA: 0x2AD4464
	private void set_FocusedIndex(int value) { }

	// RVA: 0x2AD446C Offset: 0x2AD046C VA: 0x2AD446C Slot: 5
	public override void Initialize() { }

	[AsyncStateMachine(typeof(SeasonalPassFullScreenPanel.<Open>d__21))]
	// RVA: 0x2AD45B4 Offset: 0x2AD05B4 VA: 0x2AD45B4 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2AD4680 Offset: 0x2AD0680 VA: 0x2AD4680
	private void SetButtonsInteractionStates(bool state) { }

	[AsyncStateMachine(typeof(SeasonalPassFullScreenPanel.<Close>d__23))]
	// RVA: 0x2AD4810 Offset: 0x2AD0810 VA: 0x2AD4810 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x2AD48E8 Offset: 0x2AD08E8 VA: 0x2AD48E8
	private void CloseEventPanel() { }

	// RVA: 0x2AD4BAC Offset: 0x2AD0BAC VA: 0x2AD4BAC
	private void InitializeScrollRect() { }

	[AsyncStateMachine(typeof(SeasonalPassFullScreenPanel.<MoveToTargetStage>d__26))]
	// RVA: 0x2AD52C0 Offset: 0x2AD12C0 VA: 0x2AD52C0
	public UniTask MoveToTargetStage(int stageIndex) { }

	[AsyncStateMachine(typeof(SeasonalPassFullScreenPanel.<UpdateProgress>d__27))]
	// RVA: 0x2AD5378 Offset: 0x2AD1378 VA: 0x2AD5378
	private UniTask UpdateProgress(CancellationToken token) { }

	// RVA: 0x2AD5448 Offset: 0x2AD1448 VA: 0x2AD5448
	private float GetScrollSpeed() { }

	// RVA: 0x2AD5618 Offset: 0x2AD1618 VA: 0x2AD5618
	private void CheckTutorialState() { }

	// RVA: 0x2AC9A60 Offset: 0x2AC5A60 VA: 0x2AC9A60
	public void ShowOfferPanel() { }

	// RVA: 0x2AD58A4 Offset: 0x2AD18A4 VA: 0x2AD58A4
	public void ShowInfoPanel() { }

	// RVA: 0x2AD597C Offset: 0x2AD197C VA: 0x2AD597C Slot: 10
	protected override void RemoveAllListeners() { }

	// RVA: 0x2AD5A10 Offset: 0x2AD1A10 VA: 0x2AD5A10
	private void InitializeViewParts() { }

	[AsyncStateMachine(typeof(SeasonalPassFullScreenPanel.<UpdateViewParts>d__34))]
	// RVA: 0x2AD5B74 Offset: 0x2AD1B74 VA: 0x2AD5B74
	private UniTask UpdateViewParts() { }

	// RVA: 0x2AD5C20 Offset: 0x2AD1C20 VA: 0x2AD5C20
	private CancellationTokenSource get_CancellationTokenSource() { }

	// RVA: 0x2AD5CE4 Offset: 0x2AD1CE4 VA: 0x2AD5CE4
	private void TriggerCancellationTokens() { }

	// RVA: 0x2AD5D2C Offset: 0x2AD1D2C VA: 0x2AD5D2C
	private void CancelViewParts() { }

	// RVA: 0x2AD5E8C Offset: 0x2AD1E8C VA: 0x2AD5E8C
	public void OnContainerStateChanged(ISeasonalPassContainer container, bool isActive) { }

	// RVA: 0x2AD616C Offset: 0x2AD216C VA: 0x2AD616C Slot: 11
	protected override void ResetPanel() { }

	// RVA: 0x2AD6170 Offset: 0x2AD2170 VA: 0x2AD6170
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2AD6180 Offset: 0x2AD2180 VA: 0x2AD6180
	private UniTask <Open>b__21_0() { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x2AD6194 Offset: 0x2AD2194 VA: 0x2AD6194
	private UniTask <>n__0(Action callback) { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x2AD619C Offset: 0x2AD219C VA: 0x2AD619C
	private UniTask <>n__1(Action callback, bool ignoreCommand) { }

	[CompilerGenerated]
	// RVA: 0x2AD5000 Offset: 0x2AD1000 VA: 0x2AD5000
	private BonusBankStage <InitializeScrollRect>g__GetRuntimeCreatedBonusBankStage|25_2() { }

	[CompilerGenerated]
	// RVA: 0x2AD61A8 Offset: 0x2AD21A8 VA: 0x2AD61A8
	private bool <UpdateProgress>b__27_0(ISeasonalPassContainer x) { }

	[CompilerGenerated]
	// RVA: 0x2AD62E4 Offset: 0x2AD22E4 VA: 0x2AD62E4
	internal static int <UpdateViewParts>g__GetViewPartPriority|34_1(ViewPart part) { }
}

