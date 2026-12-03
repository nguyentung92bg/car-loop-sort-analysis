// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team
public class TeamInteractionPanel : MonoBehaviour, ICancellationTokenProvider // TypeDefIndex: 1905
{
	// Fields
	[SerializeField]
	private TeamContentPanel contentPanel; // 0x20
	[Header("UI Objects")]
	[SerializeField]
	private TeamAvatarImage teamAvatarImage; // 0x28
	[SerializeField]
	private TextMeshProUGUI teamNameText; // 0x30
	[SerializeField]
	private TeamChatArea chatArea; // 0x38
	[SerializeField]
	private CustomButton messageButton; // 0x40
	[SerializeField]
	private CardRequestButton cardRequestButton; // 0x48
	[SerializeField]
	private CustomButton lifeRequestButton; // 0x50
	[SerializeField]
	private CustomButton pendingMembersButton; // 0x58
	[SerializeField]
	private TMP_InputField messageInputField; // 0x60
	[SerializeField]
	private GameObject coinIndicatorParentGameObject; // 0x68
	[SerializeField]
	private ProgressionField teamCoopProgressionField; // 0x70
	private bool isChatLoaded; // 0x78

	// Properties
	public TeamChat TeamChat { get; }
	private SectionsController SectionsController { get; }
	private CardCollection CardCollection { get; }
	private static bool IsTeamCoopRunning { get; }

	// Methods

	// RVA: 0x29F06D0 Offset: 0x29EC6D0 VA: 0x29F06D0
	public TeamChat get_TeamChat() { }

	// RVA: 0x29F06EC Offset: 0x29EC6EC VA: 0x29F06EC
	private SectionsController get_SectionsController() { }

	// RVA: 0x29F0748 Offset: 0x29EC748 VA: 0x29F0748
	private CardCollection get_CardCollection() { }

	// RVA: 0x29F07B0 Offset: 0x29EC7B0 VA: 0x29F07B0
	private void OnEnable() { }

	// RVA: 0x29F0B28 Offset: 0x29ECB28 VA: 0x29F0B28
	private void OnDisable() { }

	// RVA: 0x29E7E54 Offset: 0x29E3E54 VA: 0x29E7E54
	public void SetState(bool isActive) { }

	// RVA: 0x29E7778 Offset: 0x29E3778 VA: 0x29E7778
	public void ResetChatArea() { }

	[AsyncStateMachine(typeof(TeamInteractionPanel.<LoadMessages>d__21))]
	// RVA: 0x29F11A0 Offset: 0x29ED1A0 VA: 0x29F11A0
	private UniTaskVoid LoadMessages() { }

	// RVA: 0x29F1240 Offset: 0x29ED240 VA: 0x29F1240
	private static bool get_IsTeamCoopRunning() { }

	// RVA: 0x29F10F8 Offset: 0x29ED0F8 VA: 0x29F10F8
	private void CheckTeamCoopProgressionField(bool isFreshVisit) { }

	[AsyncStateMachine(typeof(TeamInteractionPanel.<SyncTeamCoopProgressionField>d__26))]
	// RVA: 0x29F13E0 Offset: 0x29ED3E0 VA: 0x29F13E0
	private UniTaskVoid SyncTeamCoopProgressionField() { }

	// RVA: 0x29F1480 Offset: 0x29ED480 VA: 0x29F1480
	private void TryToShowTeamCoopProgressionField() { }

	// RVA: 0x29F12D4 Offset: 0x29ED2D4 VA: 0x29F12D4
	public void SetActiveTeamCoopProgressionField(bool isActive) { }

	// RVA: 0x29F0E70 Offset: 0x29ECE70 VA: 0x29F0E70
	private void SetHeader() { }

	// RVA: 0x29F1664 Offset: 0x29ED664 VA: 0x29F1664
	private void OnSectionChanged(MenuSectionType cachedSectionType, MenuSectionType targetSectionType) { }

	// RVA: 0x29F16DC Offset: 0x29ED6DC VA: 0x29F16DC
	private void OnAnyCommandStarted(BaseCommand command) { }

	// RVA: 0x29F1788 Offset: 0x29ED788 VA: 0x29F1788
	private void ResetMessageInputField() { }

	// RVA: 0x29E7798 Offset: 0x29E3798 VA: 0x29E7798
	public void SetButtons(bool isActive) { }

	// RVA: 0x29F19C0 Offset: 0x29ED9C0 VA: 0x29F19C0
	private void OnCardRequestAbilityUpdated(CardRequestAbility ability) { }

	// RVA: 0x29F1000 Offset: 0x29ED000 VA: 0x29F1000
	private void CheckCardRequestButton() { }

	// RVA: 0x29F17E4 Offset: 0x29ED7E4 VA: 0x29F17E4
	private void CheckPendingMembersButton(bool isActive) { }

	// RVA: 0x29F19C4 Offset: 0x29ED9C4 VA: 0x29F19C4
	public void TryToOpenKeyboard() { }

	[AsyncStateMachine(typeof(TeamInteractionPanel.<CheckKeyboardHeight>d__38))]
	// RVA: 0x29F1CC4 Offset: 0x29EDCC4 VA: 0x29F1CC4
	private UniTaskVoid CheckKeyboardHeight() { }

	// RVA: 0x29F1D68 Offset: 0x29EDD68 VA: 0x29F1D68
	private void AlignChatAreaWithKeyboard(float keyboardHeightRatio) { }

	// RVA: 0x29F1F58 Offset: 0x29EDF58 VA: 0x29F1F58
	public void TryToSendMessage(TouchScreenKeyboard.Status status) { }

	// RVA: 0x29F1FDC Offset: 0x29EDFDC VA: 0x29F1FDC
	private void SendMessage() { }

	// RVA: 0x29F2358 Offset: 0x29EE358 VA: 0x29F2358
	public void RequestLives() { }

	// RVA: 0x29F26F0 Offset: 0x29EE6F0 VA: 0x29F26F0
	public void RequestCard() { }

	// RVA: 0x29F2BA8 Offset: 0x29EEBA8 VA: 0x29F2BA8
	public void TryToShowTeamDetails() { }

	// RVA: 0x29F2C78 Offset: 0x29EEC78 VA: 0x29F2C78
	public void TryToShowPendingMembers() { }

	// RVA: 0x29F2D50 Offset: 0x29EED50 VA: 0x29F2D50
	public void RemoveInvalidCharacters() { }

	// RVA: 0x29F2DD0 Offset: 0x29EEDD0 VA: 0x29F2DD0
	public UniTask PlayCollectAnimation(InventoryItem reward, Vector3 position) { }

	// RVA: 0x29F2F70 Offset: 0x29EEF70 VA: 0x29F2F70
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x29F1DE8 Offset: 0x29EDDE8 VA: 0x29F1DE8
	private float <AlignChatAreaWithKeyboard>g__GetKeyboardHeightInPixels|39_0(ref TeamInteractionPanel.<>c__DisplayClass39_0 ) { }

	[CompilerGenerated]
	// RVA: 0x29F1E48 Offset: 0x29EDE48 VA: 0x29F1E48
	private float <AlignChatAreaWithKeyboard>g__GetMessageButtonTopDistanceInPixels|39_1(ref TeamInteractionPanel.<>c__DisplayClass39_0 ) { }

	[AsyncStateMachine(typeof(TeamInteractionPanel.<<SendMessage>g__SendMessageAsync|41_0>d))]
	[CompilerGenerated]
	// RVA: 0x29F229C Offset: 0x29EE29C VA: 0x29F229C
	private UniTaskVoid <SendMessage>g__SendMessageAsync|41_0(string message) { }

	[AsyncStateMachine(typeof(TeamInteractionPanel.<<RequestLives>g__RequestLivesAsync|42_0>d))]
	[CompilerGenerated]
	// RVA: 0x29F2650 Offset: 0x29EE650 VA: 0x29F2650
	private UniTaskVoid <RequestLives>g__RequestLivesAsync|42_0() { }
}

