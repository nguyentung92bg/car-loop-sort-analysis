// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers
public class CardRequestContainer : ChatContainer<ResourceRequestMessage>, IAlignableContainer, IStylizedComponentInitializer // TypeDefIndex: 1987
{
	// Fields
	[Foldout("Body")]
	[SerializeField]
	[CompilerGenerated]
	private HorizontalLayoutGroup <ContainerLayout>k__BackingField; // 0x40
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Body")]
	private VerticalLayoutGroup <ContentLayout>k__BackingField; // 0x48
	[SerializeField]
	[Foldout("Body")]
	private Image containerBackground; // 0x50
	[Foldout("Header")]
	[SerializeField]
	private PartialEffectText partialHeaderText; // 0x58
	[SerializeField]
	[Foldout("Header")]
	private Username partialUsernameField; // 0x60
	[SerializeField]
	[Foldout("Header")]
	private TextMeshProUGUI partialDescriptionText; // 0x68
	[CompilerGenerated]
	[Foldout("Avatar")]
	[SerializeField]
	private Transform <AvatarParent>k__BackingField; // 0x70
	[SerializeField]
	[Foldout("Avatar")]
	private UserAvatarImage userAvatarImage; // 0x78
	[SerializeField]
	[Foldout("Card")]
	private RectTransform cardUIParent; // 0x80
	[SerializeField]
	[Foldout("Help")]
	private GameObject helpField; // 0x88
	[SerializeField]
	[Foldout("Help")]
	private CustomButton helpButton; // 0x90
	[SerializeField]
	[Foldout("Help")]
	private ExecodeTMP helpButtonText; // 0x98
	[Foldout("Help")]
	[SerializeField]
	private GameObject tickImage; // 0xA0
	[SerializeField]
	[Foldout("Help")]
	private TextMeshProUGUI dailyLimitText; // 0xA8
	[SerializeField]
	[Foldout("Timer")]
	private GameObject timerField; // 0xB0
	[SerializeField]
	[Foldout("Timer")]
	private TextMeshProUGUI timerText; // 0xB8
	[SerializeField]
	private List<ContainerTemplate> templates; // 0xC0
	[SerializeField]
	[CompilerGenerated]
	[Foldout("Stylized Assets")]
	private List<StylizedComponent> <StylizedComponents>k__BackingField; // 0xC8
	[SerializeField]
	[Foldout("Stylized Assets")]
	private StylizedImage backgroundStylizedImage; // 0xD0
	[SerializeField]
	[Foldout("Stylized Assets")]
	private StylizedUIEffect stylizedUsernameText; // 0xD8
	[SerializeField]
	[Foldout("Stylized Assets")]
	private AssetID currentUserBackgroundAssetId; // 0xE0
	[Foldout("Stylized Assets")]
	[SerializeField]
	private AssetID otherUserBackgroundAssetId; // 0xE8
	[CompilerGenerated]
	private readonly Lazy<CardCollection> <CardCollection>k__BackingField; // 0xF0
	private CardUI cardUI; // 0xF8
	private Action<CardRequestContainer> resetAction; // 0x100
	private Tween expirationTimer; // 0x108
	private bool isTimerListenerRegistered; // 0x110
	private CardCollection liveEvent; // 0x118

	// Properties
	public HorizontalLayoutGroup ContainerLayout { get; set; }
	public VerticalLayoutGroup ContentLayout { get; set; }
	public Transform AvatarParent { get; set; }
	public List<StylizedComponent> StylizedComponents { get; set; }
	public StylizedAssetInitializer Initializer { get; }
	private Lazy<CardCollection> CardCollection { get; }
	private CardCollection LiveEvent { get; }
	private CardCollectionService Service { get; }
	private DateTime ExpireDateUtc { get; }
	private bool IsExpired { get; }
	private bool FullyResponded { get; }
	private bool IsHelpedByMe { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A0E64C Offset: 0x2A0A64C VA: 0x2A0E64C Slot: 24
	public HorizontalLayoutGroup get_ContainerLayout() { }

	[CompilerGenerated]
	// RVA: 0x2A0E654 Offset: 0x2A0A654 VA: 0x2A0E654
	public void set_ContainerLayout(HorizontalLayoutGroup value) { }

	[CompilerGenerated]
	// RVA: 0x2A0E65C Offset: 0x2A0A65C VA: 0x2A0E65C Slot: 25
	public VerticalLayoutGroup get_ContentLayout() { }

	[CompilerGenerated]
	// RVA: 0x2A0E664 Offset: 0x2A0A664 VA: 0x2A0E664
	public void set_ContentLayout(VerticalLayoutGroup value) { }

	[CompilerGenerated]
	// RVA: 0x2A0E66C Offset: 0x2A0A66C VA: 0x2A0E66C Slot: 23
	public Transform get_AvatarParent() { }

	[CompilerGenerated]
	// RVA: 0x2A0E674 Offset: 0x2A0A674 VA: 0x2A0E674
	public void set_AvatarParent(Transform value) { }

	[CompilerGenerated]
	// RVA: 0x2A0E67C Offset: 0x2A0A67C VA: 0x2A0E67C Slot: 27
	public List<StylizedComponent> get_StylizedComponents() { }

	[CompilerGenerated]
	// RVA: 0x2A0E684 Offset: 0x2A0A684 VA: 0x2A0E684 Slot: 28
	public void set_StylizedComponents(List<StylizedComponent> value) { }

	// RVA: 0x2A0E68C Offset: 0x2A0A68C VA: 0x2A0E68C Slot: 29
	public StylizedAssetInitializer get_Initializer() { }

	[CompilerGenerated]
	// RVA: 0x2A0E760 Offset: 0x2A0A760 VA: 0x2A0E760
	private Lazy<CardCollection> get_CardCollection() { }

	// RVA: 0x2A0E768 Offset: 0x2A0A768 VA: 0x2A0E768
	private CardCollection get_LiveEvent() { }

	// RVA: 0x2A0E7FC Offset: 0x2A0A7FC VA: 0x2A0E7FC
	private CardCollectionService get_Service() { }

	// RVA: 0x2A0E8A4 Offset: 0x2A0A8A4 VA: 0x2A0E8A4
	private DateTime get_ExpireDateUtc() { }

	// RVA: 0x2A0E8FC Offset: 0x2A0A8FC VA: 0x2A0E8FC
	private bool get_IsExpired() { }

	// RVA: 0x2A0E954 Offset: 0x2A0A954 VA: 0x2A0E954
	private bool get_FullyResponded() { }

	// RVA: 0x2A0E9AC Offset: 0x2A0A9AC VA: 0x2A0E9AC
	private bool get_IsHelpedByMe() { }

	// RVA: 0x2A0EA04 Offset: 0x2A0AA04 VA: 0x2A0EA04
	private void OnDisable() { }

	// RVA: 0x2A0EC2C Offset: 0x2A0AC2C VA: 0x2A0EC2C Slot: 14
	public override void Initialize(ChatMessage msg) { }

	// RVA: 0x2A0ECE8 Offset: 0x2A0ACE8 VA: 0x2A0ECE8
	private void ScheduleExpirationCheck() { }

	// RVA: 0x2A0EED0 Offset: 0x2A0AED0 VA: 0x2A0EED0 Slot: 16
	public override void UpdateContent() { }

	// RVA: 0x2A0F144 Offset: 0x2A0B144 VA: 0x2A0F144 Slot: 17
	protected override void SetContent() { }

	// RVA: 0x2A0F7CC Offset: 0x2A0B7CC VA: 0x2A0F7CC
	private void ShowUserProfile() { }

	// RVA: 0x2A0F5B8 Offset: 0x2A0B5B8 VA: 0x2A0F5B8
	private void SetCardUI() { }

	// RVA: 0x2A0F948 Offset: 0x2A0B948 VA: 0x2A0F948
	private void ResetCardUI() { }

	// RVA: 0x2A0EF28 Offset: 0x2A0AF28 VA: 0x2A0EF28
	private void SetBottomField() { }

	// RVA: 0x2A0FBB4 Offset: 0x2A0BBB4 VA: 0x2A0FBB4
	private void SetHelpButton() { }

	// RVA: 0x2A0FF00 Offset: 0x2A0BF00 VA: 0x2A0FF00
	private void OnDailyTransferCountUpdated(int transferCount) { }

	// RVA: 0x2A0FD84 Offset: 0x2A0BD84 VA: 0x2A0FD84
	private void SetDailyLimitText() { }

	// RVA: 0x2A0EB0C Offset: 0x2A0AB0C VA: 0x2A0EB0C
	private void SetTimerListenerState(bool isActive) { }

	// RVA: 0x2A0FF18 Offset: 0x2A0BF18 VA: 0x2A0FF18
	private void OnTimerTick(float _) { }

	// RVA: 0x2A0F9D8 Offset: 0x2A0B9D8 VA: 0x2A0F9D8
	private void SetTimerText() { }

	// RVA: 0x2A0FF1C Offset: 0x2A0BF1C VA: 0x2A0FF1C
	public void SetResetAction(Action<CardRequestContainer> action) { }

	// RVA: 0x2A0FF2C Offset: 0x2A0BF2C VA: 0x2A0FF2C
	public void InvokeResetAction() { }

	// RVA: 0x2A0FF4C Offset: 0x2A0BF4C VA: 0x2A0FF4C
	private void TryToRespondCardRequest() { }

	// RVA: 0x2A10244 Offset: 0x2A0C244 VA: 0x2A10244
	private void OpenSendCardPanel() { }

	// RVA: 0x2A103C0 Offset: 0x2A0C3C0 VA: 0x2A103C0 Slot: 20
	public override void OnReset() { }

	// RVA: 0x2A103F4 Offset: 0x2A0C3F4 VA: 0x2A103F4
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A10548 Offset: 0x2A0C548 VA: 0x2A10548
	private void <ScheduleExpirationCheck>b__58_0() { }
}

