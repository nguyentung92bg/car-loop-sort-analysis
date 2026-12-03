// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers
public class PassPurchaseContainer : RewardContainer // TypeDefIndex: 2001
{
	// Fields
	[SerializeField]
	private Username usernameField; // 0x58
	[SerializeField]
	private GameObject rewardTextParent; // 0x60
	[SerializeField]
	private ExecodeTMP rewardAmountText; // 0x68
	[SerializeField]
	private ExecodeTMP descriptionText; // 0x70
	[SerializeField]
	private CustomButton seasonalPassTicketButton; // 0x78
	[SerializeField]
	private GameObject seasonalPassTicketParent; // 0x80
	private SeasonalPass seasonalPass; // 0x88

	// Properties
	private SeasonalPass SeasonalPass { get; }
	private static int RewardAmount { get; }
	protected override InventoryItem Reward { get; }
	protected override CurrencyChangeSource CollectSource { get; }

	// Methods

	// RVA: 0x2A34EDC Offset: 0x2A30EDC VA: 0x2A34EDC
	private SeasonalPass get_SeasonalPass() { }

	// RVA: 0x2A34F6C Offset: 0x2A30F6C VA: 0x2A34F6C
	private static int get_RewardAmount() { }

	// RVA: 0x2A3502C Offset: 0x2A3102C VA: 0x2A3502C Slot: 22
	protected override InventoryItem get_Reward() { }

	// RVA: 0x2A35098 Offset: 0x2A31098 VA: 0x2A35098 Slot: 23
	protected override CurrencyChangeSource get_CollectSource() { }

	// RVA: 0x2A350A0 Offset: 0x2A310A0 VA: 0x2A350A0 Slot: 17
	protected override void SetContent() { }

	// RVA: 0x2A352E8 Offset: 0x2A312E8 VA: 0x2A352E8 Slot: 24
	protected override void OnClaimStateChanged(bool isClaimable) { }

	// RVA: 0x2A35318 Offset: 0x2A31318 VA: 0x2A35318
	private void SetActiveRewardText(bool isActive) { }

	// RVA: 0x2A353C4 Offset: 0x2A313C4 VA: 0x2A353C4
	private void SetActiveSeasonalPassTicketButton(bool isActive) { }

	// RVA: 0x2A35500 Offset: 0x2A31500 VA: 0x2A35500
	private void OnClickSeasonalPassTicketButton() { }

	// RVA: 0x2A3566C Offset: 0x2A3166C VA: 0x2A3566C
	public void .ctor() { }
}

