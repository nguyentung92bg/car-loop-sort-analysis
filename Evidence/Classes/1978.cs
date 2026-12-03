// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat
[Serializable]
public class TeamChat // TypeDefIndex: 1978
{
	// Fields
	[SerializeField]
	private TeamChatArea teamChatArea; // 0x10
	[CompilerGenerated]
	private MessageRequestState <MessageRequestState>k__BackingField; // 0x18

	// Properties
	private MessageRequestState MessageRequestState { get; set; }
	public List<ChatMessage> Messages { get; }
	public bool AnyMessageExists { get; }
	public string OldestMessageID { get; }
	public string LatestMessageID { get; }
	public string LastUpdatedMessageID { get; }
	public string HistoryCursorID { get; }
	public bool ReadyToFetchPreviousMessages { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A0AB38 Offset: 0x2A06B38 VA: 0x2A0AB38
	private MessageRequestState get_MessageRequestState() { }

	[CompilerGenerated]
	// RVA: 0x2A0AB40 Offset: 0x2A06B40 VA: 0x2A0AB40
	private void set_MessageRequestState(MessageRequestState value) { }

	// RVA: 0x2A0AB48 Offset: 0x2A06B48 VA: 0x2A0AB48
	public List<ChatMessage> get_Messages() { }

	// RVA: 0x2A0ABFC Offset: 0x2A06BFC VA: 0x2A0ABFC
	public bool get_AnyMessageExists() { }

	// RVA: 0x2A0ACB0 Offset: 0x2A06CB0 VA: 0x2A0ACB0
	public string get_OldestMessageID() { }

	// RVA: 0x2A0AD70 Offset: 0x2A06D70 VA: 0x2A0AD70
	public string get_LatestMessageID() { }

	// RVA: 0x2A0AE30 Offset: 0x2A06E30 VA: 0x2A0AE30
	public string get_LastUpdatedMessageID() { }

	// RVA: 0x2A0AEF0 Offset: 0x2A06EF0 VA: 0x2A0AEF0
	public string get_HistoryCursorID() { }

	// RVA: 0x2A0AFA4 Offset: 0x2A06FA4 VA: 0x2A0AFA4
	public bool get_ReadyToFetchPreviousMessages() { }

	// RVA: 0x2A0B0A8 Offset: 0x2A070A8 VA: 0x2A0B0A8
	private void SetMessageRequestState(MessageRequestState state) { }

	// RVA: 0x2A0B0B0 Offset: 0x2A070B0 VA: 0x2A0B0B0
	private void AddMessageState(MessageRequestState state) { }

	// RVA: 0x2A0B0C0 Offset: 0x2A070C0 VA: 0x2A0B0C0
	private void RemoveMessageState(MessageRequestState state) { }

	// RVA: 0x2A0B0D0 Offset: 0x2A070D0 VA: 0x2A0B0D0
	private bool TryGetMessage(string id, out ChatMessage message) { }

	// RVA: 0x2A0B1E4 Offset: 0x2A071E4 VA: 0x2A0B1E4
	private void ClearAllMessages() { }

	// RVA: 0x2A0B2D0 Offset: 0x2A072D0 VA: 0x2A0B2D0
	public void Reset() { }

	// RVA: 0x2A0B2E8 Offset: 0x2A072E8 VA: 0x2A0B2E8
	public ChatMessage GetNextMessage(ChatMessage currentMessage) { }

	[AsyncStateMachine(typeof(TeamChat.<GetMessagesAsync>d__26))]
	// RVA: 0x29F6D88 Offset: 0x29F2D88 VA: 0x29F6D88
	public UniTask<bool> GetMessagesAsync() { }

	// RVA: 0x2A0B4C8 Offset: 0x2A074C8 VA: 0x2A0B4C8
	public ChatMessage GetPreviousMessage(ChatMessage currentMessage) { }

	[AsyncStateMachine(typeof(TeamChat.<GetPreviousMessagesAsync>d__28))]
	// RVA: 0x2A0B6A8 Offset: 0x2A076A8 VA: 0x2A0B6A8
	public UniTask GetPreviousMessagesAsync() { }

	// RVA: 0x2A0B758 Offset: 0x2A07758 VA: 0x2A0B758
	public void .ctor() { }
}

