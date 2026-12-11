using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000149")]
public interface IPathFinding
{
	[Token(Token = "0x6000904")]
	Transform GetNextWayPoint(Vector3 enemyPos, Vector3 playerPos, Player target);

	[Token(Token = "0x6000905")]
	void ClearPath();

	[Token(Token = "0x6000906")]
	bool HavePath();

	[Token(Token = "0x6000907")]
	void PopNode();
}
