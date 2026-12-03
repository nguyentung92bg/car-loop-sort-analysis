// Namespace: _Project.Scripts.Backend.Services
public class LeaderboardService // TypeDefIndex: 636
{
	// Fields
	[CompilerGenerated]
	private bool <IsInitialized>k__BackingField; // 0x10
	[CompilerGenerated]
	private LeaderboardContainer <LeaderboardContainer>k__BackingField; // 0x18
	private Leaderboard leaderboard; // 0x20
	private List<Racer> racers; // 0x28
	[CompilerGenerated]
	private bool <IsSynced>k__BackingField; // 0x30
	private Config config; // 0x38
	private const string LEADERBOARD_CONFIG_KEY = "LeaderboardConfig";
	private TeamTopStatResponse teamLeaderboardResponse; // 0x40
	private readonly List<TeamLeaderboardEntry> teamEntries; // 0x48

	// Properties
	public bool IsInitialized { get; set; }
	public bool IsUnlocked { get; }
	public bool MenuNotification { get; }
	public LeaderboardContainer LeaderboardContainer { get; set; }
	public bool IsSynced { get; set; }
	public Config Config { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2CB5730 Offset: 0x2CB1730 VA: 0x2CB5730
	public bool get_IsInitialized() { }

	[CompilerGenerated]
	// RVA: 0x2CB5738 Offset: 0x2CB1738 VA: 0x2CB5738
	private void set_IsInitialized(bool value) { }

	// RVA: 0x2CB5744 Offset: 0x2CB1744 VA: 0x2CB5744
	public bool get_IsUnlocked() { }

	// RVA: 0x2CB58BC Offset: 0x2CB18BC VA: 0x2CB58BC
	public bool get_MenuNotification() { }

	[CompilerGenerated]
	// RVA: 0x2CB5948 Offset: 0x2CB1948 VA: 0x2CB5948
	public LeaderboardContainer get_LeaderboardContainer() { }

	[CompilerGenerated]
	// RVA: 0x2CB5950 Offset: 0x2CB1950 VA: 0x2CB5950
	public void set_LeaderboardContainer(LeaderboardContainer value) { }

	[CompilerGenerated]
	// RVA: 0x2CB5958 Offset: 0x2CB1958 VA: 0x2CB5958
	public bool get_IsSynced() { }

	[CompilerGenerated]
	// RVA: 0x2CB5960 Offset: 0x2CB1960 VA: 0x2CB5960
	private void set_IsSynced(bool value) { }

	// RVA: 0x2CB5764 Offset: 0x2CB1764 VA: 0x2CB5764
	public Config get_Config() { }

	[AsyncStateMachine(typeof(LeaderboardService.<Initialize>d__22))]
	// RVA: 0x2CA3598 Offset: 0x2C9F598 VA: 0x2CA3598
	public UniTaskVoid Initialize() { }

	[AsyncStateMachine(typeof(LeaderboardService.<InitializeLeaderboardAsync>d__23))]
	// RVA: 0x2CB596C Offset: 0x2CB196C VA: 0x2CB596C
	private UniTask<bool> InitializeLeaderboardAsync() { }

	[AsyncStateMachine(typeof(LeaderboardService.<GetLeaderboardAsync>d__24))]
	// RVA: 0x2CB5A48 Offset: 0x2CB1A48 VA: 0x2CB5A48
	public UniTask<bool> GetLeaderboardAsync() { }

	// RVA: 0x2CB5B24 Offset: 0x2CB1B24 VA: 0x2CB5B24
	public List<Racer> GetRacers(LeaderboardType leaderboardType) { }

	[AsyncStateMachine(typeof(LeaderboardService.<GetTeamLeaderboardAsync>d__28))]
	// RVA: 0x2CB5D34 Offset: 0x2CB1D34 VA: 0x2CB5D34
	public UniTask<bool> GetTeamLeaderboardAsync() { }

	// RVA: 0x2CB5E0C Offset: 0x2CB1E0C VA: 0x2CB5E0C
	public List<TeamLeaderboardEntry> GetTeamEntries() { }

	// RVA: 0x2CB615C Offset: 0x2CB215C VA: 0x2CB615C
	private void OnLevelFinished(bool isLevelSucceeded) { }

	[AsyncStateMachine(typeof(LeaderboardService.<SyncScoreAsync>d__31))]
	// RVA: 0x2CB61C8 Offset: 0x2CB21C8 VA: 0x2CB61C8
	public UniTask<bool> SyncScoreAsync() { }

	// RVA: 0x2CA4620 Offset: 0x2CA0620 VA: 0x2CA4620
	public void .ctor() { }

	[CompilerGenerated]
	[AsyncStateMachine(typeof(LeaderboardService.<<GetLeaderboardAsync>g__ExtraDelay|24_1>d))]
	// RVA: 0x2CB62A4 Offset: 0x2CB22A4 VA: 0x2CB62A4
	internal static UniTask <GetLeaderboardAsync>g__ExtraDelay|24_1() { }
}

