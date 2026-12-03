// Namespace: _GameCore.Modules.UserProfile.Scripts
public class UserProfilePanel : FullScreenPanel, IGameModeStylizedComponentInitializer, IStylizedComponentInitializer, IKickSensitivePanel // TypeDefIndex: 1538
{
	// Fields
	[Foldout("User Details")]
	[SerializeField]
	private UserAvatarImage userAvatarImage; // 0x58
	[SerializeField]
	[Foldout("User Details")]
	private NotificationObject avatarImageNotificationObject; // 0x60
	[Foldout("User Details")]
	[SerializeField]
	private Username username; // 0x68
	[Foldout("User Details")]
	[SerializeField]
	private TextMeshProUGUI firstLoginDateText; // 0x70
	[SerializeField]
	[Foldout("User Details")]
	private TextMeshProUGUI levelText; // 0x78
	[Foldout("User Details")]
	[SerializeField]
	private CustomButton avatarButton; // 0x80
	[Foldout("User Details")]
	[SerializeField]
	private CustomButton editProfileButton; // 0x88
	[Foldout("User Details")]
	[SerializeField]
	private CustomButton levelBadgeButton; // 0x90
	[SerializeField]
	[Foldout("User Details")]
	private CustomButton nicknameButton; // 0x98
	[Foldout("User Details")]
	[SerializeField]
	private RectTransform userDetailsContent; // 0xA0
	[Foldout("User Details")]
	[SerializeField]
	private LoadingObject userDetailsLoadingObject; // 0xA8
	[Foldout("User Details")]
	[SerializeField]
	private GameObject userDetailsBadConnectionIcon; // 0xB0
	[SerializeField]
	[Foldout("User Details")]
	private GameObject currentWinStreakLayout; // 0xB8
	[SerializeField]
	[Foldout("User Details")]
	private TextMeshProUGUI currentWinStreakText; // 0xC0
	[SerializeField]
	[Foldout("User Details")]
	private GameObject noWinStreakLayout; // 0xC8
	[Foldout("Stats Area")]
	[SerializeField]
	private GameObject statsFieldsParent; // 0xD0
	[Foldout("Stats Area")]
	[SerializeField]
	private ScrollRect statsFieldsScroll; // 0xD8
	[SerializeField]
	[Foldout("User Details/Team Field")]
	private GameObject teamFieldParent; // 0xE0
	[SerializeField]
	[Foldout("User Details/Team Field")]
	private ExecodeTMP teamNameText; // 0xE8
	[Foldout("User Details/Team Field")]
	[SerializeField]
	private TeamAvatarImage teamAvatar; // 0xF0
	[Foldout("General Stats Field")]
	[SerializeField]
	private CustomContentSizeFitter generalStatsContentSizeFitter; // 0xF8
	[Foldout("General Stats Field")]
	[SerializeField]
	private RectTransform generalStatsViewsParent; // 0x100
	[SerializeField]
	[Foldout("Challenges Field")]
	private CustomContentSizeFitter challengesContentSizeFitter; // 0x108
	[SerializeField]
	[Foldout("Challenges Field")]
	private RectTransform challengesViewsParent; // 0x110
	[SerializeField]
	[Foldout("Grand League Field")]
	private RectTransform grandLeagueViewsParent; // 0x118
	[Foldout("Grand League Field")]
	[SerializeField]
	private RectTransform grandLeagueViewsLayout; // 0x120
	[SerializeField]
	[Foldout("Warning Area")]
	private LoadingObject userStatsLoadingObject; // 0x128
	[SerializeField]
	[Foldout("Warning Area")]
	private GameObject userStatsBadConnectionText; // 0x130
	[SerializeField]
	private StatViewInfoCatalog statViewInfoCatalog; // 0x138
	[SerializeField]
	private StatViewInfoCatalog grandLeagueStatViewInfoCatalog; // 0x140
	private Dictionary<string, int> userStatsDictionary; // 0x148
	private readonly List<IPoolable> poolObjects; // 0x150
	[CompilerGenerated]
	private string <UserID>k__BackingField; // 0x158
	[CompilerGenerated]
	private bool <EnableEditProfile>k__BackingField; // 0x160
	private bool openedFromMyTeamContext; // 0x161
	private bool ownProfileOpenLogged; // 0x162
	[CompilerGenerated]
	[SerializeField]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0x168
	[CompilerGenerated]
	private Nullable<GameMode> <CachedGameMode>k__BackingField; // 0x170

	// Properties
	private string UserID { get; set; }
	private bool IsCurrentUser { get; }
	private bool EnableEditProfile { get; set; }
	public bool ShouldCloseOnKick { get; }
	public List<StylizedComponent> StylizedComponents { get; set; }
	public Nullable<GameMode> CachedGameMode { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2998C08 Offset: 0x2994C08 VA: 0x2998C08
	private string get_UserID() { }

	[CompilerGenerated]
	// RVA: 0x2998C10 Offset: 0x2994C10 VA: 0x2998C10
	private void set_UserID(string value) { }

	// RVA: 0x2998C20 Offset: 0x2994C20 VA: 0x2998C20
	private bool get_IsCurrentUser() { }

	[CompilerGenerated]
	// RVA: 0x2998D94 Offset: 0x2994D94 VA: 0x2998D94
	private bool get_EnableEditProfile() { }

	[CompilerGenerated]
	// RVA: 0x2998D9C Offset: 0x2994D9C VA: 0x2998D9C
	private void set_EnableEditProfile(bool value) { }

	// RVA: 0x2998DA8 Offset: 0x2994DA8 VA: 0x2998DA8 Slot: 22
	public bool get_ShouldCloseOnKick() { }

	[AsyncStateMachine(typeof(UserProfilePanel.<Open>d__46))]
	// RVA: 0x2998DB0 Offset: 0x2994DB0 VA: 0x2998DB0 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x2998E80 Offset: 0x2994E80 VA: 0x2998E80 Slot: 8
	public override UniTask Close(Action callback, bool ignoreCommand = False) { }

	// RVA: 0x2999310 Offset: 0x2995310 VA: 0x2999310 Slot: 11
	protected override void ResetPanel() { }

	[CompilerGenerated]
	// RVA: 0x2999314 Offset: 0x2995314 VA: 0x2999314 Slot: 18
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x299931C Offset: 0x299531C VA: 0x299931C Slot: 19
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	[CompilerGenerated]
	// RVA: 0x299932C Offset: 0x299532C VA: 0x299932C Slot: 14
	public Nullable<GameMode> get_CachedGameMode() { }

	[CompilerGenerated]
	// RVA: 0x2999334 Offset: 0x2995334 VA: 0x2999334 Slot: 15
	public void set_CachedGameMode(Nullable<GameMode> value) { }

	// RVA: 0x299933C Offset: 0x299533C VA: 0x299933C Slot: 5
	public override void Initialize() { }

	// RVA: 0x29994F0 Offset: 0x29954F0 VA: 0x29994F0
	private PlayerContentData GetPlayerContentData(Player player) { }

	// RVA: 0x2999044 Offset: 0x2995044 VA: 0x2999044
	private void ClearPoolObjects() { }

	[AsyncStateMachine(typeof(UserProfilePanel.<SetUI>d__60))]
	// RVA: 0x29995A4 Offset: 0x29955A4 VA: 0x29995A4
	public UniTaskVoid SetUI(string userId, bool enableEditProfile = False, bool fromMyTeamContext = False, string viewSource) { }

	// RVA: 0x29996A4 Offset: 0x29956A4 VA: 0x29996A4
	private void SetEditButtonState(bool isEnabled) { }

	[AsyncStateMachine(typeof(UserProfilePanel.<GetUserStats>d__62))]
	// RVA: 0x2999780 Offset: 0x2995780 VA: 0x2999780
	private UniTask GetUserStats(string userId) { }

	// RVA: 0x299984C Offset: 0x299584C VA: 0x299984C
	private void CheckResult(Player player) { }

	// RVA: 0x2999AB8 Offset: 0x2995AB8 VA: 0x2999AB8
	private void SetUserDetails(Player player) { }

	// RVA: 0x2999F44 Offset: 0x2995F44 VA: 0x2999F44
	private void SetTeamInfo(TeamInfo teamInfo) { }

	// RVA: 0x299A2DC Offset: 0x29962DC VA: 0x299A2DC
	private void CheckAvatarNotificationState() { }

	// RVA: 0x299A328 Offset: 0x2996328 VA: 0x299A328
	private void SetAvatarNotificationState(bool active) { }

	// RVA: 0x299A428 Offset: 0x2996428 VA: 0x299A428
	private void ShowEditProfilePanel() { }

	// RVA: 0x299A5A0 Offset: 0x29965A0 VA: 0x299A5A0
	private void ShowPlayerReportPrompt(string avatarId, PassType passType, string playerName) { }

	// RVA: 0x2999EF4 Offset: 0x2995EF4 VA: 0x2999EF4
	private void InitializeStatFields(Player player) { }

	// RVA: 0x299A724 Offset: 0x2996724 VA: 0x299A724
	private void InitializeUserStatFields(Player player) { }

	// RVA: 0x299AB5C Offset: 0x2996B5C VA: 0x299AB5C
	private void InitializeGrandLeagueStatField(Player player) { }

	// RVA: 0x299A050 Offset: 0x2996050 VA: 0x299A050
	private string GetAccountCreateDateString(PlayerContentData player) { }

	// RVA: 0x29991F4 Offset: 0x29951F4 VA: 0x29991F4
	private void SetLoadingObjectState(bool isEnabled) { }

	// RVA: 0x2999A08 Offset: 0x2995A08 VA: 0x2999A08
	private void SetBadConnectionFieldState(bool isEnabled) { }

	// RVA: 0x299B320 Offset: 0x2997320 VA: 0x299B320
	public void ShowUserID() { }

	// RVA: 0x299B4E8 Offset: 0x29974E8 VA: 0x299B4E8
	public void .ctor() { }

	[CompilerGenerated]
	[DebuggerHidden]
	// RVA: 0x299B5C4 Offset: 0x29975C4 VA: 0x299B5C4
	private UniTask <>n__0(Action callback) { }

	[CompilerGenerated]
	// RVA: 0x299B5CC Offset: 0x29975CC VA: 0x299B5CC
	private void <Initialize>b__57_0() { }

	[CompilerGenerated]
	// RVA: 0x299B5E0 Offset: 0x29975E0 VA: 0x299B5E0
	private void <Initialize>b__57_1() { }

	[AsyncStateMachine(typeof(UserProfilePanel.<<ShowEditProfilePanel>b__68_0>d))]
	[CompilerGenerated]
	// RVA: 0x299B5F8 Offset: 0x29975F8 VA: 0x299B5F8
	private UniTask <ShowEditProfilePanel>b__68_0() { }

	[CompilerGenerated]
	// RVA: 0x299AF98 Offset: 0x2996F98 VA: 0x299AF98
	private void <InitializeUserStatFields>g__AddUserStatView|71_0(StatViewInfo viewInfo, int score, ref UserProfilePanel.<>c__DisplayClass71_0 ) { }

	[CompilerGenerated]
	// RVA: 0x299B16C Offset: 0x299716C VA: 0x299B16C
	private void <InitializeGrandLeagueStatField>g__AddGrandLeagueStatView|72_0(StatViewInfo viewInfo, int score) { }
}

