// Namespace: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder
[Serializable]
public class ConveyorBlockedHolder : HolderState, IDurabilityHolderState, IDurabilityHolder, IMatchListener, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, INegativeFeedbackAnimationHolder // TypeDefIndex: 210
{
	// Fields
	public ChannelInfo channelInfo; // 0x38
	[CompilerGenerated]
	[SerializeField]
	private int <GroupId>k__BackingField; // 0x40
	[CompilerGenerated]
	[SerializeField]
	private int <Durability>k__BackingField; // 0x44
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x48

	// Properties
	public override string LogKey { get; }
	public int GroupId { get; set; }
	public int Durability { get; set; }
	public ConveyorBlockedHolderStateObject StateObject { get; }
	public string GroupName { get; }
	public Sequence FeedbackSequence { get; set; }

	// Methods

	// RVA: 0x28E8904 Offset: 0x28E4904 VA: 0x28E8904 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28E8914 Offset: 0x28E4914 VA: 0x28E8914
	public int get_GroupId() { }

	[CompilerGenerated]
	// RVA: 0x28E891C Offset: 0x28E491C VA: 0x28E891C
	public void set_GroupId(int value) { }

	[CompilerGenerated]
	// RVA: 0x28E8924 Offset: 0x28E4924 VA: 0x28E8924 Slot: 16
	public int get_Durability() { }

	[CompilerGenerated]
	// RVA: 0x28E892C Offset: 0x28E492C VA: 0x28E892C
	public void set_Durability(int value) { }

	// RVA: 0x28E8934 Offset: 0x28E4934 VA: 0x28E8934
	public ConveyorBlockedHolderStateObject get_StateObject() { }

	// RVA: 0x28E89B0 Offset: 0x28E49B0 VA: 0x28E89B0
	public string get_GroupName() { }

	[CompilerGenerated]
	// RVA: 0x28E8AFC Offset: 0x28E4AFC VA: 0x28E8AFC Slot: 20
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28E8B04 Offset: 0x28E4B04 VA: 0x28E8B04 Slot: 21
	public void set_FeedbackSequence(Sequence value) { }

	// RVA: 0x28E8B0C Offset: 0x28E4B0C VA: 0x28E8B0C
	public void .ctor() { }

	// RVA: 0x28E8B14 Offset: 0x28E4B14 VA: 0x28E8B14
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E8B1C Offset: 0x28E4B1C VA: 0x28E8B1C
	public void .ctor(Holder holder, ConveyorBlockedHolder other) { }

	// RVA: 0x28E8C08 Offset: 0x28E4C08 VA: 0x28E8C08 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E8CA0 Offset: 0x28E4CA0 VA: 0x28E8CA0 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E8D38 Offset: 0x28E4D38 VA: 0x28E8D38 Slot: 8
	public override void Update() { }

	// RVA: 0x28E8DE0 Offset: 0x28E4DE0 VA: 0x28E8DE0 Slot: 9
	public override void Complete() { }

	// RVA: 0x28E8E88 Offset: 0x28E4E88 VA: 0x28E8E88 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28E8E8C Offset: 0x28E4E8C VA: 0x28E8E8C Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28E8BD8 Offset: 0x28E4BD8 VA: 0x28E8BD8 Slot: 14
	public void SetDurability(int durability) { }

	// RVA: 0x28E8C00 Offset: 0x28E4C00 VA: 0x28E8C00
	public void SetGroupId(int groupId) { }

	// RVA: 0x28E8F18 Offset: 0x28E4F18 VA: 0x28E8F18 Slot: 15
	public void DecreaseDurability(int amount) { }

	// RVA: 0x28E8F64 Offset: 0x28E4F64 VA: 0x28E8F64 Slot: 17
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28E8F6C Offset: 0x28E4F6C VA: 0x28E8F6C Slot: 22
	private void _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation(Transform target) { }

	[AsyncStateMachine(typeof(ConveyorBlockedHolder.<<Complete>g__CompleteAsync|25_0>d))]
	[CompilerGenerated]
	// RVA: 0x28E8DE4 Offset: 0x28E4DE4 VA: 0x28E8DE4
	private UniTaskVoid <Complete>g__CompleteAsync|25_0() { }

	[CompilerGenerated]
	// RVA: 0x28E9CFC Offset: 0x28E5CFC VA: 0x28E9CFC
	private bool <_Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation>b__32_0(HolderState state) { }

	[CompilerGenerated]
	// RVA: 0x28E954C Offset: 0x28E554C VA: 0x28E954C
	private ConveyorBlockedHolderStateObject <_Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation>g__GetStateObject|32_1() { }

	[CompilerGenerated]
	// RVA: 0x28E9D70 Offset: 0x28E5D70 VA: 0x28E9D70
	private bool <_Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation>b__32_3(HolderState x) { }
}

