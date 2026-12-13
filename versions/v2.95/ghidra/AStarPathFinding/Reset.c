// AStarPathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AStarPathFinding__Reset (AStarPathFinding_o* __this, const MethodInfo* method);
// RVA 0x1025f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AStarPathFinding::Reset(AStarPathFinding *__this,void *method)

{
  float extraout_r0;
  
  __this->lastWayPoint = (WayPoint *)0x0;
  __this->targetWayPoint = (WayPoint *)0x0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFindPathTime = extraout_r0;
  return;
}
