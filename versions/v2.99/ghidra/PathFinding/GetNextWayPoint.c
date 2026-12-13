// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Transform_o* PathFinding__GetNextWayPoint (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x2f4cc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
PathFinding::GetNextWayPoint
          (PathFinding *__this,UnityEngine_Vector3 enemyPos,UnityEngine_Vector3 playerPos,
          Player *target,void *method)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  undefined8 extraout_var;
  float fVar4;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float extraout_s4;
  float extraout_s4_00;
  float fVar6;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 playerPos_00;
  
  fVar6 = playerPos.z;
  fVar5 = playerPos.y;
  fVar4 = playerPos.x;
  if (cRam00e729a7 == '\0') {
    enemyPos.x = (float)func_0x00b9583c(0x1e76);
    enemyPos.y = (float)(int)extraout_var;
    enemyPos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e729a7 = '\x01';
    fVar4 = extraout_s3;
    fVar5 = extraout_s4;
    fVar6 = extraout_s5;
  }
  if ((__this->path == (void *)0x0) ||
     (iVar1 = System.Collections.Generic.Stack<WayPointScript>::get_Count
                        (__this->path,_DAT_00e69168), fVar4 = extraout_s3_00, fVar5 = extraout_s4_00
     , fVar6 = extraout_s5_00, iVar1 < 1)) {
    playerPos_00.y = fVar5;
    playerPos_00.x = fVar4;
    playerPos_00.z = fVar6;
    pvVar3 = FindPath(__this,enemyPos,playerPos_00,target,method);
    __this->path = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return (UnityEngine_Transform *)0x0;
    }
    iVar1 = System.Collections.Generic.Stack<WayPointScript>::get_Count(pvVar3,_DAT_00e69168);
    if (iVar1 < 1) {
      return (UnityEngine_Transform *)0x0;
    }
    pvVar3 = __this->path;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    pvVar3 = __this->path;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
  }
  pUVar2 = System.Collections.Generic.Stack<Transform>::Peek(pvVar3,_DAT_00e6916c);
  return pUVar2;
}
