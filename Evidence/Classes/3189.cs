// Namespace: _GameCore.Modules.Economy.Scripts.Inventory.UI
public class LifeIndicator : InventoryItemIndicator, IInfinityTimeHolderIndicator // TypeDefIndex: 3189
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private TextMeshProUGUI <TimerText>k__BackingField; // 0x40
	private bool cachedIsTimeBasedModeActive; // 0x48

	// Properties
	public override InventoryItemType ItemType { get; }
	public TextMeshProUGUI TimerText { get; set; }
	public string VisibleTime { get; }

	// Methods

	// RVA: 0x2BAC63C Offset: 0x2BA863C VA: 0x2BAC63C Slot: 11
	public override InventoryItemType get_ItemType() { }

	[CompilerGenerated]
	// RVA: 0x2BAC644 Offset: 0x2BA8644 VA: 0x2BAC644 Slot: 18
	public TextMeshProUGUI get_TimerText() { }

	[CompilerGenerated]
	// RVA: 0x2BAC64C Offset: 0x2BA864C VA: 0x2BAC64C Slot: 19
	public void set_TimerText(TextMeshProUGUI value) { }

	// RVA: 0x2BAC654 Offset: 0x2BA8654 VA: 0x2BAC654 Slot: 23
	public string get_VisibleTime() { }

	// RVA: 0x2BAC8EC Offset: 0x2BA88EC VA: 0x2BAC8EC Slot: 14
	protected override void OnEnable() { }

	// RVA: 0x2BACB7C Offset: 0x2BA8B7C VA: 0x2BACB7C Slot: 15
	protected override void OnDisable() { }

	// RVA: 0x2BACA88 Offset: 0x2BA8A88 VA: 0x2BACA88
	private void Initialize() { }

	// RVA: 0x2BACCA0 Offset: 0x2BA8CA0 VA: 0x2BACCA0 Slot: 13
	public override void CheckAmountType() { }

	// RVA: 0x2BACD88 Offset: 0x2BA8D88 VA: 0x2BACD88 Slot: 12
	public override void OnInventoryItemCountChanged(ItemID id) { }

	// RVA: 0x2BACA38 Offset: 0x2BA8A38 VA: 0x2BACA38 Slot: 20
	public void OnInventoryItemTimeChanged(ItemID id, float timer = 0) { }

	// RVA: 0x2BACEE0 Offset: 0x2BA8EE0 VA: 0x2BACEE0 Slot: 21
	public void SetTimerText(string text) { }

	// RVA: 0x2BACF98 Offset: 0x2BA8F98 VA: 0x2BACF98 Slot: 22
	public void SetActiveTimerField(bool isActive) { }

	// RVA: 0x2BAD038 Offset: 0x2BA9038 VA: 0x2BAD038
	public void .ctor() { }
}

