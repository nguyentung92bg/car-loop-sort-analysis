// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard
public class Leaderboard : Section, IConnectionDependantContentHolder, ILoadingObjectHolder, IGameModeStylizedComponentInitializer, IStylizedComponentInitializer // TypeDefIndex: 2027
{
	// Fields
	[CompilerGenerated]
	private Nullable<LeaderboardType> <CurrentLeaderboardType>k__BackingField; // 0x44
	[CompilerGenerated]
	private LeaderboardCategory <CurrentCategory>k__BackingField; // 0x4C
	[Foldout("Navigation Objects")]
	[SerializeField]
	private GameObject navigationButtonsParent; // 0x50
	[Foldout("Navigation Objects")]
	[SerializeField]
	private List<LeaderboardCategoryButton> categoryButtons; // 0x58
	[Foldout("Navigation Objects")]
	[SerializeField]
	private GameObject leaderboardTypeButtonsParent; // 0x60
	[Foldout("Navigation Objects")]
	[SerializeField]
	private List<CategoryButton> leaderboardButtons; // 0x68
	[SerializeField]
	private GameObject mainContentParent; // 0x70
	[SerializeField]
	private PlayersBoard playersBoard; // 0x78
	[SerializeField]
	private TeamsBoard teamsBoard; // 0x80
	[Foldout("Warning Area")]
	[SerializeField]
	private GameObject warningArea; // 0x88
	[Foldout("Warning Area")]
	[SerializeField]
	private TextMeshProUGUI warningAreaText; // 0x90
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Connection Error Area")]
	private CustomButton <RetryConnectionButton>k__BackingField; // 0x98
	[CompilerGenerated]
	[Foldout("Connection Error Area")]
	[SerializeField]
	private GameObject <ConnectionErrorContent>k__BackingField; // 0xA0
	[Foldout("Connection Error Area")]
	[SerializeField]
	[CompilerGenerated]
	private LoadingObject <LoadingObject>k__BackingField; // 0xA8
	[SerializeField]
	[CompilerGenerated]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0xB0
	[CompilerGenerated]
	private Nullable<GameMode> <CachedGameMode>k__BackingField; // 0xB8
	private CancellationTokenSource cancellationTokenSource; // 0xC0

	// Properties
	public override MenuSectionType Type { get; }
	public Nullable<LeaderboardType> CurrentLeaderboardType { get; set; }
	public LeaderboardCategory CurrentCategory { get; set; }
	public CustomButton RetryConnectionButton { get; set; }
	public GameObject ConnectionErrorContent { get; set; }
	public LoadingObject LoadingObject { get; set; }
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameMode> CachedGameMode { get; set; }
	private CancellationTokenSource CancellationTokenSource { get; }

	// Methods

	// RVA: 0x2A3964C Offset: 0x2A3564C VA: 0x2A3964C Slot: 4
	public override MenuSectionType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A39654 Offset: 0x2A35654 VA: 0x2A39654
	public Nullable<LeaderboardType> get_CurrentLeaderboardType() { }

	[CompilerGenerated]
	// RVA: 0x2A3965C Offset: 0x2A3565C VA: 0x2A3965C
	private void set_CurrentLeaderboardType(Nullable<LeaderboardType> value) { }

	[CompilerGenerated]
	// RVA: 0x2A39664 Offset: 0x2A35664 VA: 0x2A39664
	public LeaderboardCategory get_CurrentCategory() { }

	[CompilerGenerated]
	// RVA: 0x2A3966C Offset: 0x2A3566C VA: 0x2A3966C
	private void set_CurrentCategory(LeaderboardCategory value) { }

	[CompilerGenerated]
	// RVA: 0x2A39674 Offset: 0x2A35674 VA: 0x2A39674 Slot: 13
	public CustomButton get_RetryConnectionButton() { }

	[CompilerGenerated]
	// RVA: 0x2A3967C Offset: 0x2A3567C VA: 0x2A3967C
	public void set_RetryConnectionButton(CustomButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A39684 Offset: 0x2A35684 VA: 0x2A39684 Slot: 14
	public GameObject get_ConnectionErrorContent() { }

	[CompilerGenerated]
	// RVA: 0x2A3968C Offset: 0x2A3568C VA: 0x2A3968C
	public void set_ConnectionErrorContent(GameObject value) { }

	[CompilerGenerated]
	// RVA: 0x2A39694 Offset: 0x2A35694 VA: 0x2A39694 Slot: 17
	public LoadingObject get_LoadingObject() { }

	[CompilerGenerated]
	// RVA: 0x2A3969C Offset: 0x2A3569C VA: 0x2A3969C
	public void set_LoadingObject(LoadingObject value) { }

	[CompilerGenerated]
	// RVA: 0x2A396A4 Offset: 0x2A356A4 VA: 0x2A396A4 Slot: 24
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x2A396AC Offset: 0x2A356AC VA: 0x2A396AC Slot: 25
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x2A396B4 Offset: 0x2A356B4 VA: 0x2A396B4 Slot: 20
	public Nullable<GameMode> get_CachedGameMode() { }

	[CompilerGenerated]
	// RVA: 0x2A396BC Offset: 0x2A356BC VA: 0x2A396BC Slot: 21
	public void set_CachedGameMode(Nullable<GameMode> value) { }

	// RVA: 0x2A396C4 Offset: 0x2A356C4 VA: 0x2A396C4
	protected void OnEnable() { }

	// RVA: 0x2A397E8 Offset: 0x2A357E8 VA: 0x2A397E8
	protected void OnDisable() { }

	// RVA: 0x2A3990C Offset: 0x2A3590C VA: 0x2A3990C Slot: 8
	public override void OnRectCullingChanged(bool visible) { }

	// RVA: 0x2A39E20 Offset: 0x2A35E20 VA: 0x2A39E20
	private void OnSceneLoadStepCompleted(int index, SceneLoader.LoadingStep step) { }

	// RVA: 0x2A39E44 Offset: 0x2A35E44 VA: 0x2A39E44 Slot: 7
	public override void Initialize() { }

	// RVA: 0x2A3A0EC Offset: 0x2A360EC VA: 0x2A3A0EC
	private void InitializeGameModeStylizedComponents() { }

	[AsyncStateMachine(typeof(Leaderboard.<InitializeLeaderboard>d__45))]
	// RVA: 0x2A39C38 Offset: 0x2A35C38 VA: 0x2A39C38
	public UniTask<bool> InitializeLeaderboard(Nullable<LeaderboardType> type) { }

	[AsyncStateMachine(typeof(Leaderboard.<InitializeLeaderboard>d__46))]
	// RVA: 0x2A3A184 Offset: 0x2A36184 VA: 0x2A3A184
	public UniTask<bool> InitializeLeaderboard(LeaderboardCategory category, Nullable<LeaderboardType> type) { }

	// RVA: 0x2A3A27C Offset: 0x2A3627C VA: 0x2A3A27C
	private void InitializeButtons(LeaderboardType type) { }

	// RVA: 0x2A3A428 Offset: 0x2A36428 VA: 0x2A3A428
	private void InitializeCategoryButtons(LeaderboardCategory category) { }

	// RVA: 0x2A3A5D4 Offset: 0x2A365D4 VA: 0x2A3A5D4
	private bool TryGetTeamWarningMessage(out string message) { }

	// RVA: 0x2A39DC0 Offset: 0x2A35DC0 VA: 0x2A39DC0
	private void SetActiveMainContent(bool isActive) { }

	// RVA: 0x2A39D20 Offset: 0x2A35D20 VA: 0x2A39D20
	private void SetActiveWarningArea(bool isActive, string message) { }

	// RVA: 0x2A3A830 Offset: 0x2A36830 VA: 0x2A3A830 Slot: 15
	public void RetryConnection() { }

	// RVA: 0x2A3A834 Offset: 0x2A36834 VA: 0x2A3A834
	public void RefreshLeaderboardDisplay() { }

	// RVA: 0x2A3A884 Offset: 0x2A36884 VA: 0x2A3A884
	private CancellationTokenSource get_CancellationTokenSource() { }

	// RVA: 0x2A39DE0 Offset: 0x2A35DE0 VA: 0x2A39DE0
	private void TriggerCancellationToken() { }

	// RVA: 0x2A3A948 Offset: 0x2A36948 VA: 0x2A3A948
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A3AA24 Offset: 0x2A36A24 VA: 0x2A3AA24
	private void <InitializeLeaderboard>g__InitializeBoard|46_0(ref Leaderboard.<>c__DisplayClass46_0 ) { }

	[CompilerGenerated]
	// RVA: 0x2A3AAE8 Offset: 0x2A36AE8 VA: 0x2A3AAE8
	private void <InitializeButtons>b__47_0(LeaderboardType x) { }

	[CompilerGenerated]
	// RVA: 0x2A3AB78 Offset: 0x2A36B78 VA: 0x2A3AB78
	private void <InitializeCategoryButtons>b__48_0(LeaderboardCategory x) { }
}

