// Namespace: _Project.Scripts.Gameplay.States.CoveredLockedHolder
[Serializable]
public class CoveredLockedHolder : HolderState, IDurabilityHolderState, IDurabilityHolder, IMatchListener, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, IShuffleBlocker, IRemoveColorBlocker // TypeDefIndex: 193
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private int <Durability>k__BackingField; // 0x38

	// Properties
	public override string LogKey { get; }
	public int Durability { get; set; }
	private CoveredLockedHolderStateObject StateObject { get; }

	// Methods

	// RVA: 0x28E4284 Offset: 0x28E0284 VA: 0x28E4284 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28E4294 Offset: 0x28E0294 VA: 0x28E4294 Slot: 16
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28E429C Offset: 0x28E029C VA: 0x28E429C
	public void set_Durability(int value) { }

	// RVA: 0x28E42A4 Offset: 0x28E02A4 VA: 0x28E42A4
	private CoveredLockedHolderStateObject get_StateObject() { }

	// RVA: 0x28E4320 Offset: 0x28E0320 VA: 0x28E4320
	public void .ctor() { }

	// RVA: 0x28E4328 Offset: 0x28E0328 VA: 0x28E4328
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E4330 Offset: 0x28E0330 VA: 0x28E4330
	public void .ctor(Holder holder, CoveredLockedHolder other) { }

	// RVA: 0x28E4390 Offset: 0x28E0390 VA: 0x28E4390 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E4428 Offset: 0x28E0428 VA: 0x28E4428 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E44C0 Offset: 0x28E04C0 VA: 0x28E44C0 Slot: 8
	public override void Update() { }

	// RVA: 0x28E4568 Offset: 0x28E0568 VA: 0x28E4568 Slot: 9
	public override void Complete() { }

	// RVA: 0x28E4610 Offset: 0x28E0610 VA: 0x28E4610 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28E4368 Offset: 0x28E0368 VA: 0x28E4368 Slot: 14
	public void SetDurability(int durability) { }

	// RVA: 0x28E4614 Offset: 0x28E0614 VA: 0x28E4614 Slot: 15
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28E4660 Offset: 0x28E0660 VA: 0x28E4660 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28E46D8 Offset: 0x28E06D8 VA: 0x28E46D8 Slot: 17
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	[AsyncStateMachine(typeof(CoveredLockedHolder.<<Complete>g__CompleteAsync|14_0>d))]
	[CompilerGenerated]
	// RVA: 0x28E456C Offset: 0x28E056C VA: 0x28E456C
	private UniTaskVoid <Complete>g__CompleteAsync|14_0() { }
}

