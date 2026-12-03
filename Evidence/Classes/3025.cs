// Namespace: _GameCore.Modules.GrandMode.Scripts.Controllers
public class GrandLeague : Singleton<GrandLeague>, IGameStatusListener, IQuitPanelCustomContentHolder, ICustomContentHolder, IEndGameOfferPanelCustomContentHolder, ISuccessPanelCustomContentHolder, IRetryPanelCustomContentHolder, IInventoryItemAvailabilityHandler // TypeDefIndex: 3025
{
	// Fields
	private GrandLeagueConfig grandLeagueConfig; // 0x28
	private const string GRAND_LEAGUE_CONFIG = "GrandLeagueConfig";
	private const int DEFAULT_END_GAME_TOURNAMENT_ID = 4;
	[HideInInspector]
	public CurrencyPack claimableReward; // 0x30
	private GrandLeagueData cachedData; // 0x38
	private List<Racer> racers; // 0x40
	private StreakRemoteInfo streakRemoteInfo; // 0x48
	private const string STREAK_REMOTE_INFO = "GrandLeagueStreakRemoteInfo";

	// Properties
	public TournamentService TournamentService { get; }
	public Rewards Rewards { get; }
	public GrandLeagueConfig Config { get; set; }
	private IEnumerable<JsonConverter> DataConverters { get; }
	public int TournamentId { get; }
	public bool ClaimableRewardExists { get; }
	public GrandLeagueData Data { get; set; }
	public Tourney Tourney { get; }
	public int Score { get; }
	public StreakRemoteInfo StreakRemoteInfo { get; }
	public bool IsStreakBased { get; }
	public bool IsStreakActive { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.Priority { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.Priority { get; }

	// Methods

	// RVA: 0x2B84D30 Offset: 0x2B80D30 VA: 0x2B84D30
	public TournamentService get_TournamentService() { }

	// RVA: 0x2B84DD8 Offset: 0x2B80DD8 VA: 0x2B84DD8
	public Rewards get_Rewards() { }

	// RVA: 0x2B84DF0 Offset: 0x2B80DF0 VA: 0x2B84DF0
	public GrandLeagueConfig get_Config() { }

	// RVA: 0x2B84FF8 Offset: 0x2B80FF8 VA: 0x2B84FF8
	public void set_Config(GrandLeagueConfig value) { }

	[IteratorStateMachine(typeof(GrandLeague.<get_DataConverters>d__9))]
	// RVA: 0x2B84F90 Offset: 0x2B80F90 VA: 0x2B84F90
	private IEnumerable<JsonConverter> get_DataConverters() { }

	// RVA: 0x2B7A78C Offset: 0x2B7678C VA: 0x2B7A78C
	public int get_TournamentId() { }

	// RVA: 0x2B7C82C Offset: 0x2B7882C VA: 0x2B7C82C
	public bool get_ClaimableRewardExists() { }

	// RVA: 0x2B7BA9C Offset: 0x2B77A9C VA: 0x2B7BA9C
	public GrandLeagueData get_Data() { }

	// RVA: 0x2B85034 Offset: 0x2B81034 VA: 0x2B85034
	public void set_Data(GrandLeagueData value) { }

	// RVA: 0x2B7CC14 Offset: 0x2B78C14 VA: 0x2B7CC14
	public Tourney get_Tourney() { }

	// RVA: 0x2B8514C Offset: 0x2B8114C VA: 0x2B8514C
	public int get_Score() { }

	// RVA: 0x2B8518C Offset: 0x2B8118C VA: 0x2B8518C
	private void Start() { }

	[AsyncStateMachine(typeof(GrandLeague.<Initialize>d__27))]
	// RVA: 0x2B85190 Offset: 0x2B81190 VA: 0x2B85190
	private UniTaskVoid Initialize() { }

	// RVA: 0x2B85230 Offset: 0x2B81230 VA: 0x2B85230
	private void OnDestroy() { }

	// RVA: 0x2B852C8 Offset: 0x2B812C8 VA: 0x2B852C8
	public void TryToClaimTournament() { }

	// RVA: 0x2B85300 Offset: 0x2B81300 VA: 0x2B85300
	private void OnSceneLoadStepCompleted(int index, SceneLoader.LoadingStep step) { }

	// RVA: 0x2B85390 Offset: 0x2B81390 VA: 0x2B85390
	private void OnBoardPlayersUpdated(List<BoardPlayer> boardPlayers) { }

	// RVA: 0x2B8566C Offset: 0x2B8166C VA: 0x2B8566C
	private void TryToLogRankChanged(int rank) { }

	[AsyncStateMachine(typeof(GrandLeague.<TryJoin>d__33))]
	// RVA: 0x2B81208 Offset: 0x2B7D208 VA: 0x2B81208
	public UniTask<bool> TryJoin() { }

	[AsyncStateMachine(typeof(GrandLeague.<Join>d__34))]
	// RVA: 0x2B85770 Offset: 0x2B81770 VA: 0x2B85770
	private UniTask<bool> Join() { }

	[AsyncStateMachine(typeof(GrandLeague.<AddScore>d__35))]
	// RVA: 0x2B85848 Offset: 0x2B81848 VA: 0x2B85848
	public UniTask AddScore(int score) { }

	// RVA: 0x2B85900 Offset: 0x2B81900 VA: 0x2B85900
	private void CreateGrandLeagueData() { }

	// RVA: 0x2B7BF30 Offset: 0x2B77F30 VA: 0x2B7BF30
	public Nullable<long> GetRemainingSeconds() { }

	// RVA: 0x2B7D9F8 Offset: 0x2B799F8 VA: 0x2B7D9F8
	public List<Racer> GetRacers() { }

	// RVA: 0x2B85A40 Offset: 0x2B81A40 VA: 0x2B85A40
	private int GetMainRacerRankIndex() { }

	// RVA: 0x2B7DBE8 Offset: 0x2B79BE8 VA: 0x2B7DBE8
	public CurrencyPack GetReward(Nullable<int> rankIndex) { }

	[AsyncStateMachine(typeof(GrandLeague.<ClaimTournamentRewards>d__41))]
	// RVA: 0x2B7D3BC Offset: 0x2B793BC VA: 0x2B7D3BC
	public UniTaskVoid ClaimTournamentRewards() { }

	// RVA: 0x2B85B54 Offset: 0x2B81B54 VA: 0x2B85B54
	private void ResetCaches() { }

	// RVA: 0x2B7F3D0 Offset: 0x2B7B3D0 VA: 0x2B7F3D0
	public void IncreaseInteractionCount() { }

	// RVA: 0x2B7F4BC Offset: 0x2B7B4BC VA: 0x2B7F4BC
	public void IncreaseInfoPanelInteractionCount() { }

	// RVA: 0x2B85994 Offset: 0x2B81994 VA: 0x2B85994
	private void SetRaceState(RaceState state) { }

	// RVA: 0x2B85050 Offset: 0x2B81050 VA: 0x2B85050
	private void SaveData() { }

	// RVA: 0x2B85BD8 Offset: 0x2B81BD8 VA: 0x2B85BD8 Slot: 8
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2B85DC4 Offset: 0x2B81DC4 VA: 0x2B85DC4 Slot: 24
	public void CheckInventoryItemAvailabilities() { }

	// RVA: 0x2B85FC4 Offset: 0x2B81FC4 VA: 0x2B85FC4
	private void CheckLastPlayedGame() { }

	// RVA: 0x2B7F7A8 Offset: 0x2B7B7A8 VA: 0x2B7F7A8
	public StreakRemoteInfo get_StreakRemoteInfo() { }

	// RVA: 0x2B7D7A8 Offset: 0x2B797A8 VA: 0x2B7D7A8
	public bool get_IsStreakBased() { }

	// RVA: 0x2B86110 Offset: 0x2B82110 VA: 0x2B86110
	public bool get_IsStreakActive() { }

	// RVA: 0x2B7C444 Offset: 0x2B78444 VA: 0x2B7C444
	public int GetStreakMultiplier(Nullable<int> streakIndex) { }

	// RVA: 0x2B84858 Offset: 0x2B80858 VA: 0x2B84858
	public void UpdateLastSeenStreakIndex() { }

	// RVA: 0x2B861A4 Offset: 0x2B821A4 VA: 0x2B861A4 Slot: 12
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B861AC Offset: 0x2B821AC VA: 0x2B861AC Slot: 13
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B861F0 Offset: 0x2B821F0 VA: 0x2B861F0 Slot: 14
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2B861F8 Offset: 0x2B821F8 VA: 0x2B861F8 Slot: 9
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B86200 Offset: 0x2B82200 VA: 0x2B86200 Slot: 10
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B86244 Offset: 0x2B82244 VA: 0x2B86244 Slot: 11
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2B8624C Offset: 0x2B8224C VA: 0x2B8624C Slot: 15
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B86254 Offset: 0x2B82254 VA: 0x2B86254 Slot: 16
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B86258 Offset: 0x2B82258 VA: 0x2B86258 Slot: 17
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_Priority() { }

	// RVA: 0x2B86260 Offset: 0x2B82260 VA: 0x2B86260 Slot: 18
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B86268 Offset: 0x2B82268 VA: 0x2B86268 Slot: 19
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B8626C Offset: 0x2B8226C VA: 0x2B8626C Slot: 20
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_Priority() { }

	// RVA: 0x2B86274 Offset: 0x2B82274 VA: 0x2B86274
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2B86310 Offset: 0x2B82310 VA: 0x2B86310
	private bool <Initialize>b__27_0() { }
}

