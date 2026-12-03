// Namespace: _GameCore.Modules.LiveEvents.TeamCoop.Scripts
public class UIController : ConfiguredUIController<TeamCoop> // TypeDefIndex: 2134
{
	// Properties
	protected override ObjectType ButtonObjectType { get; }
	public override bool ButtonDisplayable { get; }
	public override Panel MainPanel { get; }
	public TeamCoopFullScreenPanel FullScreenPanel { get; }
	public TeamCoopEntrancePanel EntrancePanel { get; }
	public TeamCoopInfoPanel InfoPanel { get; }

	// Methods

	// RVA: 0x2A5B4FC Offset: 0x2A574FC VA: 0x2A5B4FC Slot: 6
	protected override ObjectType get_ButtonObjectType() { }

	// RVA: 0x2A5B504 Offset: 0x2A57504 VA: 0x2A5B504 Slot: 7
	public override bool get_ButtonDisplayable() { }

	// RVA: 0x2A5B57C Offset: 0x2A5757C VA: 0x2A5B57C Slot: 10
	public override Panel get_MainPanel() { }

	// RVA: 0x2A5B580 Offset: 0x2A57580 VA: 0x2A5B580
	public TeamCoopFullScreenPanel get_FullScreenPanel() { }

	// RVA: 0x2A5B5E4 Offset: 0x2A575E4 VA: 0x2A5B5E4
	public TeamCoopEntrancePanel get_EntrancePanel() { }

	// RVA: 0x2A5B648 Offset: 0x2A57648 VA: 0x2A5B648
	public TeamCoopInfoPanel get_InfoPanel() { }

	// RVA: 0x2A5B6AC Offset: 0x2A576AC VA: 0x2A5B6AC Slot: 5
	protected override void OnEventStateChanged(EventState state) { }

	// RVA: 0x2A5B854 Offset: 0x2A57854 VA: 0x2A5B854
	public void .ctor() { }
}

