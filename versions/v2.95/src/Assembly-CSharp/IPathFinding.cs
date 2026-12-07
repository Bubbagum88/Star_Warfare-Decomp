using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public interface IPathFinding
{
	[Token(Token = "0x865")]
	Transform GetNextWayPoint(Vector3 enemyPos, Vector3 playerPos, Player target);

	[Token(Token = "0x866")]
	void ClearPath();

	[Token(Token = "0x867")]
	bool HavePath();

	[Token(Token = "0x868")]
	void PopNode();
}
