// Namespace: _GameCore.Modules.UserProfile.Scripts.Avatar
public class UserAvatarIndicator : MonoBehaviour, IPositionTargetHolder // TypeDefIndex: 1601
{
	// Fields
	[SerializeField]
	private UserAvatarImage userAvatarImage; // 0x20
	[SerializeField]
	private CustomButton avatarButton; // 0x28
	[SerializeField]
	private NotificationObject notificationObject; // 0x30
	[CompilerGenerated]
	private PositionTarget[] <PositionTargets>k__BackingField; // 0x38

	// Properties
	public PositionTarget[] PositionTargets { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x29A718C Offset: 0x29A318C VA: 0x29A718C Slot: 4
	public PositionTarget[] get_PositionTargets() { }

	[CompilerGenerated]
	// RVA: 0x29A7194 Offset: 0x29A3194 VA: 0x29A7194 Slot: 5
	public void set_PositionTargets(PositionTarget[] value) { }

	// RVA: 0x29A719C Offset: 0x29A319C VA: 0x29A719C
	private void OnEnable() { }

	// RVA: 0x29A7AC0 Offset: 0x29A3AC0 VA: 0x29A7AC0
	private void OnDisable() { }

	// RVA: 0x29A78E4 Offset: 0x29A38E4 VA: 0x29A78E4
	private void RegisterBadgePositionTarget() { }

	// RVA: 0x29A8108 Offset: 0x29A4108 VA: 0x29A8108
	private void Start() { }

	// RVA: 0x29A810C Offset: 0x29A410C VA: 0x29A810C
	private void InitializeAvatarButton() { }

	// RVA: 0x29A819C Offset: 0x29A419C VA: 0x29A819C
	private void OnClickAvatarButton() { }

	// RVA: 0x29A842C Offset: 0x29A442C VA: 0x29A842C
	private void OnUserAvatarSelected(string avatarID) { }

	// RVA: 0x29A8430 Offset: 0x29A4430 VA: 0x29A8430
	private void OnUserBadgeSelected(string badgeID) { }

	// RVA: 0x29A8434 Offset: 0x29A4434 VA: 0x29A8434
	private void CheckNotificationState(string avatarID) { }

	// RVA: 0x29A7844 Offset: 0x29A3844 VA: 0x29A7844
	private void CheckNotificationState() { }

	// RVA: 0x29A8538 Offset: 0x29A4538 VA: 0x29A8538
	private void OnPassTypeChanged(PassType passType) { }

	// RVA: 0x29A774C Offset: 0x29A374C VA: 0x29A774C
	private void SetAvatarImage() { }

	// RVA: 0x29A8438 Offset: 0x29A4438 VA: 0x29A8438
	private void SetNotificationState(bool isActive) { }

	// RVA: 0x29A865C Offset: 0x29A465C VA: 0x29A865C
	public void .ctor() { }
}

