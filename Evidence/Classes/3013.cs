// Namespace: _GameCore.Modules.GrandMode.Scripts.Data
[Serializable]
public class GrandLeagueData : IStreakDataHolder, IStreakInfoHolder // TypeDefIndex: 3013
{
	// Fields
	public bool isRewardClaimed; // 0x10
	public RaceState state; // 0x14
	public Rewards rewards; // 0x18
	public long startDateUnixMilliseconds; // 0x20
	public long expireDateUnixMilliseconds; // 0x28
	public int completedRounds; // 0x30
	public int score; // 0x34
	public long rewardClaimDateUnixMilliseconds; // 0x38
	public string rewardClaimRankDetails; // 0x40
	public string rewardDetails; // 0x48
	public int tournamentID; // 0x50
	public int interactionCount; // 0x54
	public int infoPanelInteractionCount; // 0x58
	public int cachedRank; // 0x5C
	public int leagueCounter; // 0x60
	public int firstLeagueIndex; // 0x64
	public int currentLeagueIndex; // 0x68
	public int previousLeagueIndex; // 0x6C
	public long firstLeagueDate; // 0x70
	public Nullable<int> firstRoundCount; // 0x78
	[CompilerGenerated]
	private StreakData <StreakData>k__BackingField; // 0x80
	[CompilerGenerated]
	private StreakInfo <StreakInfo>k__BackingField; // 0x88

	// Properties
	[JsonIgnore]
	public bool IsClaimedRewardUnsynced { get; }
	public StreakData StreakData { get; set; }
	public StreakInfo StreakInfo { get; set; }
	[JsonIgnore]
	public int MaxStreakLevel { get; }
	[JsonIgnore]
	public int MaxStreakMultiplier { get; }
	[JsonIgnore]
	public bool IsStreakBased { get; }

	// Methods

	// RVA: 0x2B848A4 Offset: 0x2B808A4 VA: 0x2B848A4
	public bool get_IsClaimedRewardUnsynced() { }

	// RVA: 0x2B848C4 Offset: 0x2B808C4 VA: 0x2B848C4
	public void InitTournament(TournamentData tournamentData, long startDate, long expireDate) { }

	// RVA: 0x2B84A6C Offset: 0x2B80A6C VA: 0x2B84A6C
	public void EndTournament() { }

	// RVA: 0x2B84AE8 Offset: 0x2B80AE8 VA: 0x2B84AE8
	public void Reset() { }

	[CompilerGenerated]
	// RVA: 0x2B84B70 Offset: 0x2B80B70 VA: 0x2B84B70 Slot: 4
	public StreakData get_StreakData() { }

	[CompilerGenerated]
	// RVA: 0x2B84B78 Offset: 0x2B80B78 VA: 0x2B84B78
	public void set_StreakData(StreakData value) { }

	[CompilerGenerated]
	// RVA: 0x2B84B80 Offset: 0x2B80B80 VA: 0x2B84B80 Slot: 15
	public StreakInfo get_StreakInfo() { }

	[CompilerGenerated]
	// RVA: 0x2B84B88 Offset: 0x2B80B88 VA: 0x2B84B88
	public void set_StreakInfo(StreakInfo value) { }

	// RVA: 0x2B84B90 Offset: 0x2B80B90 VA: 0x2B84B90 Slot: 11
	public int get_MaxStreakLevel() { }

	// RVA: 0x2B84BE4 Offset: 0x2B80BE4 VA: 0x2B84BE4 Slot: 12
	public int get_MaxStreakMultiplier() { }

	// RVA: 0x2B84C00 Offset: 0x2B80C00 VA: 0x2B84C00
	public bool get_IsStreakBased() { }

	// RVA: 0x2B84974 Offset: 0x2B80974 VA: 0x2B84974
	private void InitializeStreakData() { }

	// RVA: 0x2B84C10 Offset: 0x2B80C10 VA: 0x2B84C10 Slot: 13
	public void IncreaseStreakIndex() { }

	// RVA: 0x2B84C5C Offset: 0x2B80C5C VA: 0x2B84C5C Slot: 14
	public void ResetStreakIndex() { }

	// RVA: 0x2B84C78 Offset: 0x2B80C78 VA: 0x2B84C78
	public void UpdateLastSeenStreakIndex() { }

	// RVA: 0x2B84B20 Offset: 0x2B80B20 VA: 0x2B84B20
	public void ResetStreakData() { }

	// RVA: 0x2B84C8C Offset: 0x2B80C8C VA: 0x2B84C8C
	public void .ctor() { }
}

