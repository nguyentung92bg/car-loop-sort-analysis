// Namespace: _GameCore.Modules.Menu.Scripts.Journey.Configuration.Interfaces
public interface IJourneyContainer : IPooledScrollRectElement, IPoolable // TypeDefIndex: 2108
{
	// Properties
	public abstract TextMeshProUGUI LevelIndexText { get; set; }
	public abstract RectMask2D FrameMask { get; set; }
	public abstract RectTransform VisualRectTransform { get; set; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract TextMeshProUGUI get_LevelIndexText();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract void set_LevelIndexText(TextMeshProUGUI value);

	// RVA: -1 Offset: -1 Slot: 2
	public abstract RectMask2D get_FrameMask();

	// RVA: -1 Offset: -1 Slot: 3
	public abstract void set_FrameMask(RectMask2D value);

	// RVA: -1 Offset: -1 Slot: 4
	public abstract RectTransform get_VisualRectTransform();

	// RVA: -1 Offset: -1 Slot: 5
	public abstract void set_VisualRectTransform(RectTransform value);

	// RVA: -1 Offset: -1 Slot: 6
	public abstract void SetLevelText();

	// RVA: -1 Offset: -1 Slot: 7
	public abstract UniTask PlayUnlockAnimation(CancellationToken cancellationToken);

	[AsyncStateMachine(typeof(IJourneyContainer.<PlayFrameUnlockAnimation>d__11))]
	// RVA: 0x2A4FC08 Offset: 0x2A4BC08 VA: 0x2A4FC08 Slot: 8
	public virtual UniTask PlayFrameUnlockAnimation(CancellationToken cancellationToken) { }
}

