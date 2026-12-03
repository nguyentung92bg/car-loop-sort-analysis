// Namespace: _Project.Scripts.Gameplay.States.StickyUnit
[Serializable]
public class StickyUnit : GameUnitState, IConnectedGameUnitState, IRemoveColorPriority // TypeDefIndex: 110
{
	// Fields
	[CompilerGenerated]
	private ConnectionDirection <Direction>k__BackingField; // 0x38
	[JsonIgnore]
	private readonly Dictionary<ConnectionDirection, StickyUnit> connectedUnits; // 0x40

	// Properties
	public override string LogKey { get; }
	[JsonIgnore]
	public int RemoveColorPriority { get; }
	public ConnectionDirection Direction { get; set; }
	[JsonIgnore]
	public GameUnit StateHolderGameUnit { get; }
	[JsonIgnore]
	private StickyUnitStateObject StateObject { get; }
	[JsonIgnore]
	public bool IsLastState { get; }

	// Methods

	// RVA: 0x28D04E0 Offset: 0x28CC4E0 VA: 0x28D04E0 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28D04EC Offset: 0x28CC4EC VA: 0x28D04EC Slot: 21
	public int get_RemoveColorPriority() { }

	[CompilerGenerated]
	// RVA: 0x28D04F4 Offset: 0x28CC4F4 VA: 0x28D04F4 Slot: 15
	public ConnectionDirection get_Direction() { }

	[CompilerGenerated]
	// RVA: 0x28D04FC Offset: 0x28CC4FC VA: 0x28D04FC
	public void set_Direction(ConnectionDirection value) { }

	// RVA: 0x28D0504 Offset: 0x28CC504 VA: 0x28D0504 Slot: 16
	public GameUnit get_StateHolderGameUnit() { }

	// RVA: 0x28D050C Offset: 0x28CC50C VA: 0x28D050C
	private StickyUnitStateObject get_StateObject() { }

	// RVA: 0x28D0588 Offset: 0x28CC588 VA: 0x28D0588 Slot: 18
	public bool get_IsLastState() { }

	// RVA: 0x28D063C Offset: 0x28CC63C VA: 0x28D063C
	public void .ctor() { }

	// RVA: 0x28D06C4 Offset: 0x28CC6C4 VA: 0x28D06C4
	public void .ctor(StateType stateType) { }

	// RVA: 0x28D0750 Offset: 0x28CC750 VA: 0x28D0750
	public void .ctor(GameUnit gameUnit, StickyUnit other) { }

	// RVA: 0x28D0800 Offset: 0x28CC800 VA: 0x28D0800 Slot: 17
	public IConnectedGameUnitState GetConnected(ConnectionDirection direction) { }

	// RVA: 0x28D0858 Offset: 0x28CC858 VA: 0x28D0858
	public void RegisterConnection(ConnectionDirection direction, StickyUnit sticky) { }

	// RVA: 0x28D094C Offset: 0x28CC94C VA: 0x28D094C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28D0A70 Offset: 0x28CCA70 VA: 0x28D0A70 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28D0B94 Offset: 0x28CCB94 VA: 0x28D0B94
	private void OnGameUnitMoveStarted(GameUnit movedGameUnit) { }

	// RVA: 0x28D0DC0 Offset: 0x28CCDC0 VA: 0x28D0DC0 Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28D0E60 Offset: 0x28CCE60 VA: 0x28D0E60 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28D0E9C Offset: 0x28CCE9C VA: 0x28D0E9C Slot: 9
	public override void Complete() { }

	// RVA: 0x28D1354 Offset: 0x28CD354 VA: 0x28D1354 Slot: 10
	public override void PlayVFXAnimation() { }
}

