// Namespace: _GameCore.Modules.LiveEvents.StreakPath.Scripts
[Serializable]
public class Stage : IStageInfo, ICurrencyPackHolder, IPooledScrollRectElementData // TypeDefIndex: 2229
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private bool <CheckPoint>k__BackingField; // 0x10
	[CompilerGenerated]
	[SerializeField]
	private int <Score>k__BackingField; // 0x14
	[SerializeField]
	[CompilerGenerated]
	private CurrencyPack <CurrencyPack>k__BackingField; // 0x18
	[CompilerGenerated]
	private bool <IsClaimed>k__BackingField; // 0x20
	[CompilerGenerated]
	private bool <PlayRewardClaimAnimation>k__BackingField; // 0x21

	// Properties
	public bool CheckPoint { get; set; }
	public int Score { get; set; }
	public CurrencyPack CurrencyPack { get; set; }
	public bool IsClaimed { get; set; }
	[JsonIgnore]
	public bool PlayRewardClaimAnimation { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A79A30 Offset: 0x2A75A30 VA: 0x2A79A30
	public bool get_CheckPoint() { }

	[CompilerGenerated]
	// RVA: 0x2A79A38 Offset: 0x2A75A38 VA: 0x2A79A38
	public void set_CheckPoint(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A79A44 Offset: 0x2A75A44 VA: 0x2A79A44 Slot: 4
	public int get_Score() { }

	[CompilerGenerated]
	// RVA: 0x2A79A4C Offset: 0x2A75A4C VA: 0x2A79A4C Slot: 5
	public void set_Score(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A79A54 Offset: 0x2A75A54 VA: 0x2A79A54 Slot: 6
	public CurrencyPack get_CurrencyPack() { }

	[CompilerGenerated]
	// RVA: 0x2A79A5C Offset: 0x2A75A5C VA: 0x2A79A5C Slot: 7
	public void set_CurrencyPack(CurrencyPack value) { }

	[CompilerGenerated]
	// RVA: 0x2A79A64 Offset: 0x2A75A64 VA: 0x2A79A64
	public bool get_IsClaimed() { }

	[CompilerGenerated]
	// RVA: 0x2A79A6C Offset: 0x2A75A6C VA: 0x2A79A6C
	public void set_IsClaimed(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A79A78 Offset: 0x2A75A78 VA: 0x2A79A78
	public bool get_PlayRewardClaimAnimation() { }

	[CompilerGenerated]
	// RVA: 0x2A79A80 Offset: 0x2A75A80 VA: 0x2A79A80
	public void set_PlayRewardClaimAnimation(bool value) { }

	// RVA: 0x2A79A8C Offset: 0x2A75A8C VA: 0x2A79A8C
	public void .ctor() { }
}

