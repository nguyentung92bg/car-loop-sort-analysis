// Namespace: _Project.Scripts.Gameplay.States.HiddenUnit
[Serializable]
public class HiddenUnit : GameUnitState, IForegroundListener, IMatchBlocker, IVisualCoveringState, IColorGroupingBlocker, IAllowsGoBackToOrigin // TypeDefIndex: 178
{
	// Fields
	[JsonIgnore]
	private HiddenUnitGameUnitStateObject hiddenUnitGameUnitStateObject; // 0x38
	[CompilerGenerated]
	private bool <IsConnectedBackIndex>k__BackingField; // 0x40

	// Properties
	public override string LogKey { get; }
	[JsonIgnore]
	private HiddenUnitGameUnitStateObject StateObject { get; }
	public bool IsConnectedBackIndex { get; set; }

	// Methods

	// RVA: 0x28E1D7C Offset: 0x28DDD7C VA: 0x28E1D7C Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28E1DDC Offset: 0x28DDDDC VA: 0x28E1DDC
	private HiddenUnitGameUnitStateObject get_StateObject() { }

	[CompilerGenerated]
	// RVA: 0x28E1E74 Offset: 0x28DDE74 VA: 0x28E1E74
	public bool get_IsConnectedBackIndex() { }

	[CompilerGenerated]
	// RVA: 0x28E1E7C Offset: 0x28DDE7C VA: 0x28E1E7C
	public void set_IsConnectedBackIndex(bool value) { }

	// RVA: 0x28E1E88 Offset: 0x28DDE88 VA: 0x28E1E88
	public void .ctor() { }

	// RVA: 0x28E1E90 Offset: 0x28DDE90 VA: 0x28E1E90
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E1E98 Offset: 0x28DDE98 VA: 0x28E1E98
	public void .ctor(GameUnit gameUnit, HiddenUnit other) { }

	// RVA: 0x28E1ED0 Offset: 0x28DDED0 VA: 0x28E1ED0 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E1FF4 Offset: 0x28DDFF4 VA: 0x28E1FF4 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E2118 Offset: 0x28DE118 VA: 0x28E2118
	private void OnGameUnitMoveStarted(GameUnit movedGameUnit) { }

	// RVA: 0x28E21A8 Offset: 0x28DE1A8 VA: 0x28E21A8 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28E21CC Offset: 0x28DE1CC VA: 0x28E21CC Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28E2270 Offset: 0x28DE270 VA: 0x28E2270 Slot: 15
	public void MoveToForeground() { }

	// RVA: 0x28E227C Offset: 0x28DE27C VA: 0x28E227C Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28E24EC Offset: 0x28DE4EC VA: 0x28E24EC Slot: 9
	public override void Complete() { }
}

