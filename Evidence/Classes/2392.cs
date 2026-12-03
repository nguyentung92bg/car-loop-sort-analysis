// Namespace: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts
[Serializable]
public class Data : ConfiguredData<Config>, IStageBasedData<Config, Stage>, IStageBasedData, ITokenHolderData, IRewardHolder // TypeDefIndex: 2392
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <CurrentStage>k__BackingField; // 0x50
	[CompilerGenerated]
	private Nullable<int> <CachedStage>k__BackingField; // 0x54
	[CompilerGenerated]
	private PassType <PassType>k__BackingField; // 0x5C
	[CompilerGenerated]
	private PassType <SeenPassOffer>k__BackingField; // 0x60
	[CompilerGenerated]
	private bool <PassTypeSynced>k__BackingField; // 0x64
	[CompilerGenerated]
	private PassType <PreviousPassType>k__BackingField; // 0x68
	[CompilerGenerated]
	private int <ConsecutivePurchase>k__BackingField; // 0x6C
	[CompilerGenerated]
	private Dictionary<int, RewardClaimData> <RewardClaimList>k__BackingField; // 0x70

	// Properties
	public override EventType Type { get; }
	public EventTokenData TokenData { get; set; }
	public int CurrentStage { get; set; }
	public Nullable<int> CachedStage { get; set; }
	public PassType PassType { get; set; }
	public PassType SeenPassOffer { get; set; }
	public bool PassTypeSynced { get; set; }
	public PassType PreviousPassType { get; set; }
	public int ConsecutivePurchase { get; set; }
	public Dictionary<int, RewardClaimData> RewardClaimList { get; set; }

	// Methods

	// RVA: 0x2AB6178 Offset: 0x2AB2178 VA: 0x2AB6178 Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2AB6180 Offset: 0x2AB2180 VA: 0x2AB6180 Slot: 37
	public EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2AB6188 Offset: 0x2AB2188 VA: 0x2AB6188 Slot: 38
	public void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2AB6190 Offset: 0x2AB2190 VA: 0x2AB6190 Slot: 29
	public int get_CurrentStage() { }

	[CompilerGenerated]
	// RVA: 0x2AB6198 Offset: 0x2AB2198 VA: 0x2AB6198 Slot: 30
	public void set_CurrentStage(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AB61A0 Offset: 0x2AB21A0 VA: 0x2AB61A0 Slot: 31
	public Nullable<int> get_CachedStage() { }

	[CompilerGenerated]
	// RVA: 0x2AB61A8 Offset: 0x2AB21A8 VA: 0x2AB61A8 Slot: 32
	public void set_CachedStage(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2AB61B0 Offset: 0x2AB21B0 VA: 0x2AB61B0
	public PassType get_PassType() { }

	[CompilerGenerated]
	// RVA: 0x2AB61B8 Offset: 0x2AB21B8 VA: 0x2AB61B8
	public void set_PassType(PassType value) { }

	[CompilerGenerated]
	// RVA: 0x2AB61C0 Offset: 0x2AB21C0 VA: 0x2AB61C0
	public PassType get_SeenPassOffer() { }

	[CompilerGenerated]
	// RVA: 0x2AB61C8 Offset: 0x2AB21C8 VA: 0x2AB61C8
	public void set_SeenPassOffer(PassType value) { }

	[CompilerGenerated]
	// RVA: 0x2AB61D0 Offset: 0x2AB21D0 VA: 0x2AB61D0
	public bool get_PassTypeSynced() { }

	[CompilerGenerated]
	// RVA: 0x2AB61D8 Offset: 0x2AB21D8 VA: 0x2AB61D8
	public void set_PassTypeSynced(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2AB61E4 Offset: 0x2AB21E4 VA: 0x2AB61E4
	public PassType get_PreviousPassType() { }

	[CompilerGenerated]
	// RVA: 0x2AB61EC Offset: 0x2AB21EC VA: 0x2AB61EC
	public void set_PreviousPassType(PassType value) { }

	[CompilerGenerated]
	// RVA: 0x2AB61F4 Offset: 0x2AB21F4 VA: 0x2AB61F4
	public int get_ConsecutivePurchase() { }

	[CompilerGenerated]
	// RVA: 0x2AB61FC Offset: 0x2AB21FC VA: 0x2AB61FC
	public void set_ConsecutivePurchase(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AB6204 Offset: 0x2AB2204 VA: 0x2AB6204
	public Dictionary<int, RewardClaimData> get_RewardClaimList() { }

	[CompilerGenerated]
	// RVA: 0x2AB620C Offset: 0x2AB220C VA: 0x2AB620C
	public void set_RewardClaimList(Dictionary<int, RewardClaimData> value) { }

	[JsonConstructor]
	// RVA: 0x2AB6214 Offset: 0x2AB2214 VA: 0x2AB6214
	public void .ctor() { }

	// RVA: 0x2AB62F4 Offset: 0x2AB22F4 VA: 0x2AB62F4
	public void .ctor(EventState state, EventState seenState, int eventIndex, DateTime startDate, DateTime finishDate, int interactions, Config config, EventTokenData tokenData) { }

	// RVA: 0x2AB6470 Offset: 0x2AB2470 VA: 0x2AB6470 Slot: 10
	public override void Reset() { }

	// RVA: 0x2AB65DC Offset: 0x2AB25DC VA: 0x2AB65DC Slot: 28
	public void ResetAll() { }

	// RVA: 0x2AB666C Offset: 0x2AB266C VA: 0x2AB666C Slot: 39
	public int GetClaimableRewardCount(Nullable<int> score) { }

	[CompilerGenerated]
	// RVA: 0x2AB6A68 Offset: 0x2AB2A68 VA: 0x2AB6A68
	private void <GetClaimableRewardCount>g__AddFreePack|42_0(ref Data.<>c__DisplayClass42_0 , ref Data.<>c__DisplayClass42_1 ) { }

	[CompilerGenerated]
	// RVA: 0x2AB6B28 Offset: 0x2AB2B28 VA: 0x2AB6B28
	private void <GetClaimableRewardCount>g__AddPremiumPack|42_1(ref Data.<>c__DisplayClass42_0 , ref Data.<>c__DisplayClass42_1 ) { }
}

