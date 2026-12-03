// Namespace: _Project.Scripts.Gameplay.States.FrozenUnit
[Serializable]
public class FrozenUnit : GameUnitState, IDurabilityHolderState, IDurabilityHolder, IMatchBlocker, IMatchListener, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, INegativeFeedbackAnimationHolder, IShuffleBlocker, ILineShiftBlocker // TypeDefIndex: 182
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private int <Durability>k__BackingField; // 0x38
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x40
	[JsonIgnore]
	private FrozenUnitGameUnitStateObject frozenUnitGameUnitStateObject; // 0x48

	// Properties
	public override string LogKey { get; }
	public int Durability { get; set; }
	public Sequence FeedbackSequence { get; set; }
	[JsonIgnore]
	private FrozenUnitGameUnitStateObject StateObject { get; }

	// Methods

	// RVA: 0x28E2810 Offset: 0x28DE810 VA: 0x28E2810 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28E2820 Offset: 0x28DE820 VA: 0x28E2820 Slot: 17
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28E2828 Offset: 0x28DE828 VA: 0x28E2828
	public void set_Durability(int value) { }

	[CompilerGenerated]
	// RVA: 0x28E2830 Offset: 0x28DE830 VA: 0x28E2830 Slot: 21
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28E2838 Offset: 0x28DE838 VA: 0x28E2838 Slot: 22
	public void set_FeedbackSequence(Sequence value) { }

	// RVA: 0x28E2840 Offset: 0x28DE840 VA: 0x28E2840
	private FrozenUnitGameUnitStateObject get_StateObject() { }

	// RVA: 0x28E28D8 Offset: 0x28DE8D8 VA: 0x28E28D8
	public void .ctor() { }

	// RVA: 0x28E28E0 Offset: 0x28DE8E0 VA: 0x28E28E0
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E2928 Offset: 0x28DE928 VA: 0x28E2928
	public void .ctor(GameUnit gameUnit, FrozenUnit state) { }

	// RVA: 0x28E2960 Offset: 0x28DE960 VA: 0x28E2960 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E29F8 Offset: 0x28DE9F8 VA: 0x28E29F8 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E2BC8 Offset: 0x28DEBC8 VA: 0x28E2BC8 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28E2C14 Offset: 0x28DEC14 VA: 0x28E2C14 Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28E2CB8 Offset: 0x28DECB8 VA: 0x28E2CB8 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28E2E58 Offset: 0x28DEE58 VA: 0x28E2E58 Slot: 18
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28E2900 Offset: 0x28DE900 VA: 0x28E2900 Slot: 15
	public void SetDurability(int durability) { }

	// RVA: 0x28E2E60 Offset: 0x28DEE60 VA: 0x28E2E60 Slot: 16
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28E2F20 Offset: 0x28DEF20 VA: 0x28E2F20 Slot: 23
	private void _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation(Transform targetTransform) { }

	// RVA: 0x28E2A98 Offset: 0x28DEA98 VA: 0x28E2A98
	private void KillFeedbackSequence() { }

	// RVA: 0x28E2FD0 Offset: 0x28DEFD0 VA: 0x28E2FD0
	private void PlayNegativeFeedbackParticle() { }

	// RVA: 0x28E30F4 Offset: 0x28DF0F4 VA: 0x28E30F4 Slot: 0
	public override bool Equals(object other) { }
}

