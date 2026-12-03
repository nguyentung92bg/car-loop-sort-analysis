// Namespace: _GameCore.Modules.Menu.Scripts.Journey
public class JourneyController : MonoBehaviour, IInventoryItemAvailabilityHandler // TypeDefIndex: 2070
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private Config <LocalConfig>k__BackingField; // 0x20
	private Config remoteConfig; // 0x28
	private const string JOURNEY_CONFIG_KEY = "JourneyConfig";
	[SerializeField]
	[CompilerGenerated]
	private JourneyMilestonesCatalog <MilestonesCatalog>k__BackingField; // 0x30
	[CompilerGenerated]
	private Data <JourneyData>k__BackingField; // 0x38
	private bool isDataLoaded; // 0x40
	[CompilerGenerated]
	private static readonly JsonConverter[] <DataConverters>k__BackingField; // 0x0
	public static bool ignoreOldUserRewards; // 0x8

	// Properties
	private Config Config { get; }
	private Config LocalConfig { get; set; }
	private JourneyMilestonesCatalog MilestonesCatalog { get; set; }
	public Data JourneyData { get; set; }
	public bool Active { get; }
	public string CurrentMilestoneID { get; set; }
	public bool IsReadyToShowJourneySection { get; }
	public static JsonConverter[] DataConverters { get; }
	public static int MaxVisibleLevelIndex { get; }

	// Methods

	// RVA: 0x2A425CC Offset: 0x2A3E5CC VA: 0x2A425CC
	private Config get_Config() { }

	[CompilerGenerated]
	// RVA: 0x2A427F0 Offset: 0x2A3E7F0 VA: 0x2A427F0
	private Config get_LocalConfig() { }

	[CompilerGenerated]
	// RVA: 0x2A427F8 Offset: 0x2A3E7F8 VA: 0x2A427F8
	private void set_LocalConfig(Config value) { }

	[CompilerGenerated]
	// RVA: 0x2A42800 Offset: 0x2A3E800 VA: 0x2A42800
	private JourneyMilestonesCatalog get_MilestonesCatalog() { }

	[CompilerGenerated]
	// RVA: 0x2A42808 Offset: 0x2A3E808 VA: 0x2A42808
	private void set_MilestonesCatalog(JourneyMilestonesCatalog value) { }

	[CompilerGenerated]
	// RVA: 0x2A42810 Offset: 0x2A3E810 VA: 0x2A42810
	public Data get_JourneyData() { }

	[CompilerGenerated]
	// RVA: 0x2A42818 Offset: 0x2A3E818 VA: 0x2A42818
	private void set_JourneyData(Data value) { }

	// RVA: 0x2A40460 Offset: 0x2A3C460 VA: 0x2A40460
	public bool get_Active() { }

	// RVA: 0x2A3F790 Offset: 0x2A3B790 VA: 0x2A3F790
	public string get_CurrentMilestoneID() { }

	// RVA: 0x2A429A4 Offset: 0x2A3E9A4 VA: 0x2A429A4
	private void set_CurrentMilestoneID(string value) { }

	// RVA: 0x2A429E8 Offset: 0x2A3E9E8 VA: 0x2A429E8
	public bool get_IsReadyToShowJourneySection() { }

	[CompilerGenerated]
	// RVA: 0x2A42AF8 Offset: 0x2A3EAF8 VA: 0x2A42AF8
	public static JsonConverter[] get_DataConverters() { }

	// RVA: 0x2A42B50 Offset: 0x2A3EB50 VA: 0x2A42B50
	public static int get_MaxVisibleLevelIndex() { }

	// RVA: 0x2A42BA8 Offset: 0x2A3EBA8 VA: 0x2A42BA8
	public void Initialize() { }

	// RVA: 0x2A43150 Offset: 0x2A3F150 VA: 0x2A43150
	private void OnDestroy() { }

	// RVA: 0x2A42E88 Offset: 0x2A3EE88 VA: 0x2A42E88 Slot: 7
	public void CheckInventoryItemAvailabilities() { }

	// RVA: 0x2A42C60 Offset: 0x2A3EC60 VA: 0x2A42C60
	private void LoadData() { }

	// RVA: 0x2A43A60 Offset: 0x2A3FA60 VA: 0x2A43A60
	private void AddGrandLeagueStage() { }

	// RVA: 0x2A431E8 Offset: 0x2A3F1E8 VA: 0x2A431E8
	private List<string> GetUnlockedMilestoneIDs(List<Stage> stages) { }

	// RVA: 0x2A43430 Offset: 0x2A3F430 VA: 0x2A43430
	private void CheckAndFixData(IStageBasedConfig<Stage> originalConfig, List<string> alreadyUnlockedMilestones) { }

	// RVA: 0x2A4394C Offset: 0x2A3F94C VA: 0x2A4394C
	public void SaveData() { }

	// RVA: 0x2A3F9B0 Offset: 0x2A3B9B0 VA: 0x2A3F9B0
	public void ChangeMilestoneBackground(string id) { }

	// RVA: 0x2A4047C Offset: 0x2A3C47C VA: 0x2A4047C
	public Milestone GetMilestone(string id) { }

	// RVA: 0x2A44890 Offset: 0x2A40890 VA: 0x2A44890
	public Milestone GetCurrentMilestone() { }

	// RVA: 0x2A3F87C Offset: 0x2A3B87C VA: 0x2A3F87C
	public Milestone GetLastClaimedMilestone() { }

	// RVA: 0x2A3F864 Offset: 0x2A3B864 VA: 0x2A3F864
	public Milestone GetGrandLeague() { }

	// RVA: 0x2A448B4 Offset: 0x2A408B4 VA: 0x2A448B4
	public void .ctor() { }

	// RVA: 0x2A448BC Offset: 0x2A408BC VA: 0x2A448BC
	private static void .cctor() { }
}

