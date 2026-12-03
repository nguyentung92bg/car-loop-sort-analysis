// Namespace: _Project.Scripts.Gameplay.States.ColorSwapUnit
[Serializable]
public class ColorSwapUnit : GameUnitState, IColorHolder, IAllowsGoBackToOrigin, IMatchListener // TypeDefIndex: 217
{
	// Fields
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x38
	[CompilerGenerated]
	[SerializeField]
	private int <PairId>k__BackingField; // 0x3C
	[JsonIgnore]
	public ColorType originalColor; // 0x40
	[JsonIgnore]
	private bool isSwapped; // 0x44

	// Properties
	public override string LogKey { get; }
	public ColorType ColorType { get; set; }
	public int PairId { get; set; }
	[JsonIgnore]
	private ColorSwapUnitStateObject StateObject { get; }
	[JsonIgnore]
	public ColorType CurrentColor { get; }

	// Methods

	// RVA: 0x28EB5AC Offset: 0x28E75AC VA: 0x28EB5AC Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28EB5EC Offset: 0x28E75EC VA: 0x28EB5EC Slot: 15
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28EB5F4 Offset: 0x28E75F4 VA: 0x28EB5F4 Slot: 16
	public void set_ColorType(ColorType value) { }

	[CompilerGenerated]
	// RVA: 0x28EB5FC Offset: 0x28E75FC VA: 0x28EB5FC
	public int get_PairId() { }

	[CompilerGenerated]
	// RVA: 0x28EB604 Offset: 0x28E7604 VA: 0x28EB604
	public void set_PairId(int value) { }

	// RVA: 0x28EB60C Offset: 0x28E760C VA: 0x28EB60C
	private ColorSwapUnitStateObject get_StateObject() { }

	// RVA: 0x28EB5D0 Offset: 0x28E75D0 VA: 0x28EB5D0
	public ColorType get_CurrentColor() { }

	// RVA: 0x28EB688 Offset: 0x28E7688 VA: 0x28EB688
	public void .ctor() { }

	// RVA: 0x28EB690 Offset: 0x28E7690 VA: 0x28EB690
	public void .ctor(StateType stateType) { }

	// RVA: 0x28EB698 Offset: 0x28E7698 VA: 0x28EB698
	public void .ctor(GameUnit gameUnit, ColorSwapUnit state) { }

	// RVA: 0x28EB6D0 Offset: 0x28E76D0 VA: 0x28EB6D0 Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28EB774 Offset: 0x28E7774 VA: 0x28EB774 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28EB994 Offset: 0x28E7994 VA: 0x28EB994 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28EBB28 Offset: 0x28E7B28 VA: 0x28EBB28
	private void OnInput(Holder selectedHolder) { }

	// RVA: 0x28EC974 Offset: 0x28E8974 VA: 0x28EC974 Slot: 17
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28ECD10 Offset: 0x28E8D10 VA: 0x28ECD10 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28EB910 Offset: 0x28E7910 VA: 0x28EB910
	private void CacheOriginalColor() { }

	// RVA: 0x28EC528 Offset: 0x28E8528 VA: 0x28EC528
	private void ApplyColor() { }

	// RVA: 0x28ECCF0 Offset: 0x28E8CF0 VA: 0x28ECCF0
	public bool IsPair(ColorSwapUnit other) { }

	// RVA: 0x28EC00C Offset: 0x28E800C VA: 0x28EC00C
	public void CompletePair(bool syncColor = False) { }

	// RVA: 0x28ECE5C Offset: 0x28E8E5C VA: 0x28ECE5C Slot: 0
	public override bool Equals(object other) { }

	[CompilerGenerated]
	// RVA: 0x28EC618 Offset: 0x28E8618 VA: 0x28EC618
	private bool <OnInput>g__HasUnsyncedColorSwap|22_0(Holder holder) { }

	[CompilerGenerated]
	// RVA: 0x28EBCC4 Offset: 0x28E7CC4 VA: 0x28EBCC4
	private bool <OnInput>g__CheckHolder|22_1(Holder holder) { }
}

