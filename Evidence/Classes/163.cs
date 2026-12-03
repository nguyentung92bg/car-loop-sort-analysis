// Namespace: _Project.Scripts.Gameplay.States.LinkedLockedHolder
[Serializable]
public class LinkedLockedHolder : HolderState, IDurabilityHolderState, IDurabilityHolder, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, IShuffleBlocker, IRemoveColorBlocker, IMatchListener // TypeDefIndex: 163
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private List<int> <UnlockerIds>k__BackingField; // 0x38
	[CompilerGenerated]
	private int <Durability>k__BackingField; // 0x40
	[JsonIgnore]
	private readonly List<LinkedUnlockerHolder> linkedUnlockers; // 0x48

	// Properties
	public List<int> UnlockerIds { get; set; }
	[JsonIgnore]
	public int Durability { get; set; }
	[JsonIgnore]
	private LinkedLockedHolderStateObject StateObject { get; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28DDFD0 Offset: 0x28D9FD0 VA: 0x28DDFD0
	public List<int> get_UnlockerIds() { }

	[CompilerGenerated]
	// RVA: 0x28DDFD8 Offset: 0x28D9FD8 VA: 0x28DDFD8
	private void set_UnlockerIds(List<int> value) { }

	[CompilerGenerated]
	// RVA: 0x28DDFE0 Offset: 0x28D9FE0 VA: 0x28DDFE0 Slot: 16
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28DDFE8 Offset: 0x28D9FE8 VA: 0x28DDFE8
	private void set_Durability(int value) { }

	// RVA: 0x28DDFF0 Offset: 0x28D9FF0 VA: 0x28DDFF0
	private LinkedLockedHolderStateObject get_StateObject() { }

	// RVA: 0x28DE06C Offset: 0x28DA06C VA: 0x28DE06C Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28DE0EC Offset: 0x28DA0EC VA: 0x28DE0EC
	public void .ctor() { }

	// RVA: 0x28DE1C8 Offset: 0x28DA1C8 VA: 0x28DE1C8
	public void .ctor(StateType stateType) { }

	// RVA: 0x28DE2AC Offset: 0x28DA2AC VA: 0x28DE2AC
	public void .ctor(Holder holder, LinkedLockedHolder other) { }

	// RVA: 0x28DE42C Offset: 0x28DA42C VA: 0x28DE42C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28DE4C4 Offset: 0x28DA4C4 VA: 0x28DE4C4 Slot: 7
	public override void StopListening() { }

	[AsyncStateMachine(typeof(LinkedLockedHolder.<Complete>d__18))]
	// RVA: 0x28DE7C8 Offset: 0x28DA7C8 VA: 0x28DE7C8 Slot: 9
	public override void Complete() { }

	// RVA: 0x28DE878 Offset: 0x28DA878 VA: 0x28DE878 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28DE87C Offset: 0x28DA87C VA: 0x28DE87C
	public void AddUnlockerId(int unlockerId) { }

	// RVA: 0x28DE9AC Offset: 0x28DA9AC VA: 0x28DE9AC
	public void RemoveUnlockerId(int unlockerId) { }

	// RVA: 0x28DD4E0 Offset: 0x28D94E0 VA: 0x28DD4E0
	public bool IsLinkedTo(int unlockerId) { }

	// RVA: 0x28DD540 Offset: 0x28D9540 VA: 0x28DD540
	public void RegisterLinkedUnlocker(LinkedUnlockerHolder unlocker) { }

	// RVA: 0x28DEE98 Offset: 0x28DAE98 VA: 0x28DEE98
	private void OnUnlockerUnitCountChanged() { }

	// RVA: 0x28DE564 Offset: 0x28DA564 VA: 0x28DE564
	private void UnsubscribeFromUnlockers() { }

	// RVA: 0x28DEF40 Offset: 0x28DAF40 VA: 0x28DEF40 Slot: 19
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28DE424 Offset: 0x28DA424 VA: 0x28DE424 Slot: 14
	public void SetDurability(int durability) { }

	// RVA: 0x28DF2DC Offset: 0x28DB2DC VA: 0x28DF2DC Slot: 15
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28DF304 Offset: 0x28DB304 VA: 0x28DF304 Slot: 11
	public override void RemoveStateObject() { }
}

