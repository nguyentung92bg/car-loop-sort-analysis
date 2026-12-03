// Namespace: _Project.Scripts.Gameplay.States.LockedHolder
[Serializable]
public class LockedHolder : HolderState, IDurabilityHolderState, IDurabilityHolder, IMatchListener, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, IShuffleBlocker, IRemoveColorBlocker // TypeDefIndex: 146
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <Durability>k__BackingField; // 0x38

	// Properties
	public override string LogKey { get; }
	public int Durability { get; set; }
	private LockedHolderStateObject StateObject { get; }

	// Methods

	// RVA: 0x28DB054 Offset: 0x28D7054 VA: 0x28DB054 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28DB064 Offset: 0x28D7064 VA: 0x28DB064 Slot: 16
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28DB06C Offset: 0x28D706C VA: 0x28DB06C
	public void set_Durability(int value) { }

	// RVA: 0x28DB074 Offset: 0x28D7074 VA: 0x28DB074
	private LockedHolderStateObject get_StateObject() { }

	// RVA: 0x28DB0F0 Offset: 0x28D70F0 VA: 0x28DB0F0
	public void .ctor() { }

	// RVA: 0x28DB0F8 Offset: 0x28D70F8 VA: 0x28DB0F8
	public void .ctor(StateType stateType) { }

	// RVA: 0x28DB100 Offset: 0x28D7100 VA: 0x28DB100
	public void .ctor(Holder holder, LockedHolder other) { }

	// RVA: 0x28DB160 Offset: 0x28D7160 VA: 0x28DB160 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28DB1F8 Offset: 0x28D71F8 VA: 0x28DB1F8 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28DB290 Offset: 0x28D7290 VA: 0x28DB290 Slot: 8
	public override void Update() { }

	// RVA: 0x28DB338 Offset: 0x28D7338 VA: 0x28DB338 Slot: 9
	public override void Complete() { }

	// RVA: 0x28DB3E0 Offset: 0x28D73E0 VA: 0x28DB3E0 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28DB138 Offset: 0x28D7138 VA: 0x28DB138 Slot: 14
	public void SetDurability(int durability) { }

	// RVA: 0x28DB3E4 Offset: 0x28D73E4 VA: 0x28DB3E4 Slot: 15
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28DB430 Offset: 0x28D7430 VA: 0x28DB430 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28DB4A8 Offset: 0x28D74A8 VA: 0x28DB4A8 Slot: 17
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	[AsyncStateMachine(typeof(LockedHolder.<<Complete>g__CompleteAsync|14_0>d))]
	[CompilerGenerated]
	// RVA: 0x28DB33C Offset: 0x28D733C VA: 0x28DB33C
	private UniTaskVoid <Complete>g__CompleteAsync|14_0() { }
}

