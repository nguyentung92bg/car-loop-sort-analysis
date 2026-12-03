// Namespace: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState
[Serializable]
public class SecretParkCoverHolderState : HolderState, IDurabilityHolder // TypeDefIndex: 768
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <Id>k__BackingField; // 0x38
	[JsonIgnore]
	private SecretParkCoveredHolderState _secretParkCoveredHolderState; // 0x40
	[JsonIgnore]
	private int _durability; // 0x48
	[JsonIgnore]
	private bool _isRevealing; // 0x4C

	// Properties
	public override string LogKey { get; }
	public int Id { get; set; }
	[JsonIgnore]
	public int Durability { get; }

	// Methods

	// RVA: 0x2CEF0C4 Offset: 0x2CEB0C4 VA: 0x2CEF0C4 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x2CEF0D4 Offset: 0x2CEB0D4 VA: 0x2CEF0D4
	public int get_Id() { }

	[CompilerGenerated]
	// RVA: 0x2CEF0DC Offset: 0x2CEB0DC VA: 0x2CEF0DC
	public void set_Id(int value) { }

	// RVA: 0x2CEF0E4 Offset: 0x2CEB0E4 VA: 0x2CEF0E4 Slot: 14
	public int get_Durability() { }

	// RVA: 0x2CEF0EC Offset: 0x2CEB0EC VA: 0x2CEF0EC
	public void .ctor() { }

	// RVA: 0x2CEF0F4 Offset: 0x2CEB0F4 VA: 0x2CEF0F4
	public void .ctor(StateType stateType) { }

	// RVA: 0x2CEF0FC Offset: 0x2CEB0FC VA: 0x2CEF0FC
	public void .ctor(Holder holder, StateType stateType, SecretParkCoverHolderState other) { }

	// RVA: 0x2CEF13C Offset: 0x2CEB13C VA: 0x2CEF13C
	private void RegisterToCovered() { }

	// RVA: 0x2CEF580 Offset: 0x2CEB580 VA: 0x2CEF580 Slot: 6
	public override void StartListening() { }

	// RVA: 0x2CEF664 Offset: 0x2CEB664 VA: 0x2CEF664 Slot: 7
	public override void StopListening() { }

	// RVA: 0x2CEF748 Offset: 0x2CEB748 VA: 0x2CEF748
	private void OnHolderGameUnitsCountChanged(int count) { }

	// RVA: 0x2CEF758 Offset: 0x2CEB758 VA: 0x2CEF758
	public void DecreaseDurability(int amount) { }

	// RVA: 0x2CEF838 Offset: 0x2CEB838 VA: 0x2CEF838
	public void SetDurability(int durability) { }

	[AsyncStateMachine(typeof(SecretParkCoverHolderState.<PlayReveal>d__20))]
	// RVA: 0x2CEF798 Offset: 0x2CEB798 VA: 0x2CEF798
	private UniTaskVoid PlayReveal() { }

	// RVA: 0x2CEF840 Offset: 0x2CEB840 VA: 0x2CEF840
	private void CrushCover() { }

	// RVA: 0x2CEF950 Offset: 0x2CEB950 VA: 0x2CEF950
	private void CloseCover() { }

	// RVA: 0x2CEF9E4 Offset: 0x2CEB9E4 VA: 0x2CEF9E4 Slot: 10
	public override void PlayVFXAnimation() { }
}

