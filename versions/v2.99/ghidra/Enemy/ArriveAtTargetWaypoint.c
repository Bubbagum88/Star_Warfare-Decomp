// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__ArriveAtTargetWaypoint (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21f8e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::ArriveAtTargetWaypoint(Enemy *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  WayPoint *pWVar1;
  float fVar2;
  bool bVar3;
  UnityEngine_Transform *method_00;
  AStarPathFinding *pAVar4;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [20];
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e725df == '\0') {
    func_0x00b9583c(0xf78);
    cRam00e725df = '\x01';
  }
  bVar3 = false;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (0.3 / __this->runSpeed < extraout_r0 - __this->lastCheckWaypointTime) {
    bVar3 = false;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastCheckWaypointTime = extraout_r0_00;
    pAVar4 = __this->aStarPathFinding;
    if (pAVar4 == (AStarPathFinding *)0x0) {
      func_0x00bbf674();
    }
    pWVar1 = AStarPathFinding::get_Target(pAVar4,(void *)0x0);
    if (pWVar1 != (WayPoint *)0x0) {
      method_00 = __this->enemyTransform;
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_40 + 0xc),method_00);
      pAVar4 = __this->aStarPathFinding;
      if (pAVar4 == (AStarPathFinding *)0x0) {
        func_0x00bbf674();
      }
      pWVar1 = AStarPathFinding::get_Target(pAVar4,(void *)0x0);
      if (pWVar1 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = false;
      a = WayPoint::get_Position((WayPoint *)auStack_40,pWVar1);
      uVar5 = extraout_s3;
      uVar6 = extraout_s4;
      fVar2 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var;
        a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        uVar5 = extraout_s3_00;
        uVar6 = extraout_s4_00;
        fVar2 = extraout_s5_00;
      }
      uVar7 = 0;
      b.y = (float)uVar6;
      b.x = (float)uVar5;
      b.z = fVar2;
      UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
      uStack_28 = uStack_50;
      uStack_20 = uStack_48;
      uStack_24 = 0;
      fVar2 = (float)func_0x00af9000(&uStack_28,0,uStack_50,uStack_4c,fStack_2c,auStack_40._0_4_,
                                     auStack_40._4_4_,auStack_40._8_4_,uVar7);
      if (fVar2 < __this->wayPointSqrDistance) {
        bVar3 = true;
      }
    }
  }
  return bVar3;
}
