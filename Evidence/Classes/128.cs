// Namespace: _Project.Scripts.Gameplay.States.RollingParkCoveredUnit
[Serializable]
public class RollingParkCoveredUnit : GameUnitState, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, IMatchBlocker, IOutlineBlocker, IColorGroupingBlocker, IRemoveColorBlocker // TypeDefIndex: 128
{
	// Fields
	[JsonIgnore]
	private bool _isRevealing; // 0x38

	// Properties
	public override string LogKey { get; }

	// Methods

	// RVA: 0x28D6614 Offset: 0x28D2614 VA: 0x28D6614 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28D6620 Offset: 0x28D2620 VA: 0x28D6620
	public void .ctor() { }

	// RVA: 0x28D6628 Offset: 0x28D2628 VA: 0x28D6628
	public void .ctor(StateType stateType) { }

	// RVA: 0x28D662C Offset: 0x28D262C VA: 0x28D662C
	public void .ctor(GameUnit gameUnit, StateType stateType, RollingParkCoveredUnit stateData) { }

	// RVA: 0x28D6630 Offset: 0x28D2630 VA: 0x28D6630 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28D6778 Offset: 0x28D2778 VA: 0x28D6778 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28D678C Offset: 0x28D278C VA: 0x28D678C Slot: 9
	public override void Complete() { }

	// RVA: 0x28D66A4 Offset: 0x28D26A4 VA: 0x28D66A4
	public void SetVisualsVisible(bool isVisible) { }

	// RVA: 0x28D6798 Offset: 0x28D2798 VA: 0x28D6798 Slot: 14
	public override StateInfo GetStateInfo() { }
}

