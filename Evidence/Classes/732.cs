// Namespace: _Project.Scripts.Backend.Models
[Serializable]
public class TeamLeaderboardEntry : IPooledScrollRectElementData // TypeDefIndex: 732
{
	// Fields
	public int index; // 0x10
	public Team team; // 0x18
	public long statValue; // 0x20

	// Properties
	[JsonIgnore]
	public string ID { get; }
	[JsonIgnore]
	public string Name { get; }
	[JsonIgnore]
	public TeamBadgeId Badge { get; }
	[JsonIgnore]
	public int Size { get; }
	[JsonIgnore]
	public int Capacity { get; }
	[JsonIgnore]
	public long DisplayScore { get; }
	[JsonIgnore]
	public bool IsMyTeam { get; }

	// Methods

	// RVA: 0x2CE479C Offset: 0x2CE079C VA: 0x2CE479C
	public string get_ID() { }

	// RVA: 0x2CE47B8 Offset: 0x2CE07B8 VA: 0x2CE47B8
	public string get_Name() { }

	// RVA: 0x2CE47D4 Offset: 0x2CE07D4 VA: 0x2CE47D4
	public TeamBadgeId get_Badge() { }

	// RVA: 0x2CE47F0 Offset: 0x2CE07F0 VA: 0x2CE47F0
	public int get_Size() { }

	// RVA: 0x2CE480C Offset: 0x2CE080C VA: 0x2CE480C
	public int get_Capacity() { }

	// RVA: 0x2CE4828 Offset: 0x2CE0828 VA: 0x2CE4828
	public long get_DisplayScore() { }

	// RVA: 0x2CE4848 Offset: 0x2CE0848 VA: 0x2CE4848
	public bool get_IsMyTeam() { }

	// RVA: 0x2CE4914 Offset: 0x2CE0914 VA: 0x2CE4914
	public void .ctor() { }
}

