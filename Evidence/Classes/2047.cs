// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players
public class PlayersBoard : BaseBoard // TypeDefIndex: 2047
{
	// Fields
	[SerializeField]
	private GameObject leaderboardParent; // 0x20
	[SerializeField]
	private GameObject defaultScrollRect; // 0x28
	[SerializeField]
	private PlayersScrollRect playersScrollRect; // 0x30

	// Methods

	[AsyncStateMachine(typeof(PlayersBoard.<InitializeLeaderboard>d__3))]
	// RVA: 0x2A3DA5C Offset: 0x2A39A5C VA: 0x2A3DA5C Slot: 4
	public override void InitializeLeaderboard(LeaderboardType leaderboardType) { }

	// RVA: 0x2A3DB18 Offset: 0x2A39B18 VA: 0x2A3DB18 Slot: 5
	public override void StopScrollRectMovement() { }

	// RVA: 0x2A3DB3C Offset: 0x2A39B3C VA: 0x2A3DB3C Slot: 6
	public override BasePooledScrollRect GetScrollRect() { }

	// RVA: 0x2A3DB44 Offset: 0x2A39B44 VA: 0x2A3DB44
	public void .ctor() { }
}

