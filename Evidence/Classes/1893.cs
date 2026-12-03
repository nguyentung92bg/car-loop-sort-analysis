// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team
public class TeamDetailsPanel : FullScreenPanel, IGameModeStylizedComponentInitializer, IStylizedComponentInitializer, IKickSensitivePanel, ICancellationTokenProvider // TypeDefIndex: 1893
{
	// Fields
	[CompilerGenerated]
	private Team <Team>k__BackingField; // 0x58
	private Nullable<TeamMemberRole> userType; // 0x60
	private bool isJoinInProgress; // 0x68
	private bool memberListOpenLogged; // 0x69
	private bool infoOpenLogged; // 0x6A
	private string infoSource; // 0x70
	[Foldout("Team Infos")]
	[SerializeField]
	private TeamAvatarImage teamAvatarImage; // 0x78
	[Foldout("Team Infos")]
	[SerializeField]
	private TextMeshProUGUI teamNameText; // 0x80
	[SerializeField]
	[Foldout("Team Infos")]
	private TextMeshProUGUI descriptionText; // 0x88
	[SerializeField]
	[Foldout("Team Infos")]
	private TextMeshProUGUI capacityText; // 0x90
	[SerializeField]
	[Foldout("Details")]
	private TextMeshProUGUI teamScoreText; // 0x98
	[SerializeField]
	[Foldout("Details")]
	private TextMeshProUGUI requiredLevelText; // 0xA0
	[SerializeField]
	[Foldout("Details")]
	private TextMeshProUGUI teamTypeText; // 0xA8
	[Foldout("Details")]
	[SerializeField]
	private TextMeshProUGUI weeklyHelpsText; // 0xB0
	[Foldout("Details/TeamActivity")]
	[SerializeField]
	private List<TeamActivityStyle> teamActivityStyle; // 0xB8
	[Foldout("Details/TeamActivity")]
	[SerializeField]
	private Image activityIconImage; // 0xC0
	[Foldout("Details/TeamActivity")]
	[SerializeField]
	private ExecodeTMP activityText; // 0xC8
	[Foldout("Buttons")]
	[SerializeField]
	private CustomButton editButton; // 0xD0
	[SerializeField]
	[Foldout("Buttons")]
	private CustomButton leaveButton; // 0xD8
	[Foldout("Join Button")]
	[SerializeField]
	private CustomButton joinButton; // 0xE0
	[Foldout("Join Button")]
	[SerializeField]
	private ExecodeTMP joinButtonDescription; // 0xE8
	[Foldout("Join Button")]
	[SerializeField]
	private Image joinButtonFront; // 0xF0
	[Foldout("Join Button")]
	[SerializeField]
	private Sprite joinButtonEnabledSprite; // 0xF8
	[Foldout("Join Button")]
	[SerializeField]
	private Color joinButtonDescriptionEnabledUnderlayColor; // 0x100
	[Foldout("Join Button")]
	[SerializeField]
	private Sprite joinButtonDisabledSprite; // 0x110
	[Foldout("Join Button")]
	[SerializeField]
	private Color joinButtonDescriptionDisabledUnderlayColor; // 0x118
	[Foldout("Content Field")]
	[SerializeField]
	private RectTransform contentField; // 0x128
	[SerializeField]
	[Foldout("Content Field")]
	private RectTransform loadingImage; // 0x130
	[Foldout("Members Field")]
	[SerializeField]
	private MembersScrollRect membersScrollRect; // 0x138
	[SerializeField]
	[CompilerGenerated]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0x140
	[CompilerGenerated]
	private Nullable<GameMode> <CachedGameMode>k__BackingField; // 0x148

	// Properties
	private Team Team { get; set; }
	private double DisplayedTeamFillRate { get; }
	public bool ShouldCloseOnKick { get; }
	public RectTransform MembersScrollRectViewport { get; }
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameMode> CachedGameMode { get; set; }
	private SectionsController SectionsController { get; }
	private TeamChangesConfirmationPanel TeamChangesConfirmationPanel { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x29ECFA8 Offset: 0x29E8FA8 VA: 0x29ECFA8
	private Team get_Team() { }

	[CompilerGenerated]
	// RVA: 0x29ECFB0 Offset: 0x29E8FB0 VA: 0x29ECFB0
	private void set_Team(Team value) { }

	// RVA: 0x29ECFB8 Offset: 0x29E8FB8 VA: 0x29ECFB8
	private double get_DisplayedTeamFillRate() { }

	// RVA: 0x29ECFE0 Offset: 0x29E8FE0 VA: 0x29ECFE0 Slot: 22
	public bool get_ShouldCloseOnKick() { }

	// RVA: 0x29ED01C Offset: 0x29E901C VA: 0x29ED01C
	public RectTransform get_MembersScrollRectViewport() { }

	[CompilerGenerated]
	// RVA: 0x29ED038 Offset: 0x29E9038 VA: 0x29ED038 Slot: 18
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x29ED040 Offset: 0x29E9040 VA: 0x29ED040 Slot: 19
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x29ED050 Offset: 0x29E9050 VA: 0x29ED050 Slot: 14
	public Nullable<GameMode> get_CachedGameMode() { }

	[CompilerGenerated]
	// RVA: 0x29ED058 Offset: 0x29E9058 VA: 0x29ED058 Slot: 15
	public void set_CachedGameMode(Nullable<GameMode> value) { }

	// RVA: 0x29ED060 Offset: 0x29E9060 VA: 0x29ED060
	private SectionsController get_SectionsController() { }

	// RVA: 0x29ED0BC Offset: 0x29E90BC VA: 0x29ED0BC
	private TeamChangesConfirmationPanel get_TeamChangesConfirmationPanel() { }

	// RVA: 0x29ED120 Offset: 0x29E9120 VA: 0x29ED120
	private void OnEnable() { }

	// RVA: 0x29ED284 Offset: 0x29E9284 VA: 0x29ED284
	private void OnDisable() { }

	// RVA: 0x29ED3E8 Offset: 0x29E93E8 VA: 0x29ED3E8 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x29ED558 Offset: 0x29E9558 VA: 0x29ED558
	private void OnTeamInfoChanged(TeamInfo teamInfo) { }

	// RVA: 0x29ED650 Offset: 0x29E9650 VA: 0x29ED650 Slot: 5
	public override void Initialize() { }

	[AsyncStateMachine(typeof(TeamDetailsPanel.<Initialize>d__55))]
	// RVA: 0x29E16E8 Offset: 0x29DD6E8 VA: 0x29E16E8
	public UniTaskVoid Initialize(string teamId, string source) { }

	// RVA: 0x29EB778 Offset: 0x29E7778 VA: 0x29EB778
	public void Initialize(Team team) { }

	// RVA: 0x29EDEA8 Offset: 0x29E9EA8 VA: 0x29EDEA8
	private string GetOperationFailedMessage() { }

	// RVA: 0x29ED920 Offset: 0x29E9920 VA: 0x29ED920
	private void SetContentFieldState(bool show, Team team) { }

	// RVA: 0x29EE588 Offset: 0x29EA588 VA: 0x29EE588
	private void ShowTeamReportPrompt() { }

	// RVA: 0x29EDF98 Offset: 0x29E9F98 VA: 0x29EDF98
	private void SetActivityText(Nullable<TeamActivityType> activityType) { }

	// RVA: 0x29EE37C Offset: 0x29EA37C VA: 0x29EE37C
	private void InitializeMembersLayout() { }

	// RVA: 0x29EE138 Offset: 0x29EA138 VA: 0x29EE138
	private void SetButtonStates(bool myTeam) { }

	// RVA: 0x29EE738 Offset: 0x29EA738 VA: 0x29EE738 Slot: 11
	protected override void ResetPanel() { }

	// RVA: 0x29EE73C Offset: 0x29EA73C VA: 0x29EE73C
	public void Join() { }

	[AsyncStateMachine(typeof(TeamDetailsPanel.<JoinAsync>d__65))]
	// RVA: 0x29EEA88 Offset: 0x29EAA88 VA: 0x29EEA88
	private UniTaskVoid JoinAsync() { }

	// RVA: 0x29EE42C Offset: 0x29EA42C VA: 0x29EE42C
	private void SetJoinButtonVisual(bool isEnabled) { }

	// RVA: 0x29EEB2C Offset: 0x29EAB2C VA: 0x29EEB2C
	private void TryToNavigateToTeamTab() { }

	// RVA: 0x29EEBB4 Offset: 0x29EABB4 VA: 0x29EEBB4
	private void Leave() { }

	// RVA: 0x29ED854 Offset: 0x29E9854 VA: 0x29ED854
	private void SetLoadingImageState(bool active) { }

	// RVA: 0x29EECA8 Offset: 0x29EACA8 VA: 0x29EECA8
	private void Edit() { }

	// RVA: 0x29EEE98 Offset: 0x29EAE98 VA: 0x29EEE98
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x29EEEA0 Offset: 0x29EAEA0 VA: 0x29EEEA0
	private void <Initialize>b__54_0() { }

	[CompilerGenerated]
	// RVA: 0x29EEEC4 Offset: 0x29EAEC4 VA: 0x29EEEC4
	private UniTask <Leave>b__68_0() { }
}

