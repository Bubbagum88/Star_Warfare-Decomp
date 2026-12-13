// SatanMachineGiftBombResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGiftBombResponse__ProcessLogic (SatanMachineGiftBombResponse_o* __this, const MethodInfo* method);
// RVA 0x1c6eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGiftBombResponse::ProcessLogic(SatanMachineGiftBombResponse *__this,void *method)

{
  short sVar1;
  UnityEngine_Vector3 launchPos;
  UnityEngine_Vector3 launchPos_00;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *arg1;
  System_String *enemyID;
  SatanMachine *__this_02;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float fVar6;
  float fVar7;
  void *pvStack_28;
  void *pvStack_24;
  void *pvStack_20;
  
  if (cRam00e72436 == '\0') {
    func_0x00b9583c(0x23a4);
    cRam00e72436 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  pvStack_28 = (void *)CONCAT22(pvStack_28._2_2_,__this->enemyId);
  arg1 = (void *)func_0x00bcd24c(_DAT_00e6385c,&pvStack_28);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  enemyID = System.String::Concat((void *)0x0,_DAT_00e70a18,arg1,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = (SatanMachine *)GameWorld::GetEnemyByID(__this_01,enemyID,(void *)0x0);
  if (__this_02 != (SatanMachine *)0x0) {
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)__this_02->klass + 0xac)) &&
       (*(int *)(*(int *)((int)__this_02->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4
                + -4) == _DAT_00e6537c)) {
      uVar2 = *(uint *)&__this->enemyState;
      sVar1 = (short)(uVar2 >> 0x10);
      if ((uVar2 - 0x59 & 0xff) < 2) {
        iVar3._0_2_ = __this->y;
        iVar3._2_2_ = __this->z;
        fVar5 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar3,
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar7 = (float)VectorSignedToFloat(iVar3 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
        pvStack_20 = (void *)0x0;
        pvStack_24 = (void *)0x0;
        pvStack_28 = (void *)0x0;
        func_0x00ae7d38(&pvStack_28,fVar5 / 10.0,fVar6 / 10.0,fVar7 / 10.0,0);
        launchPos_00.y = (float)extraout_s1;
        launchPos_00.x = (float)extraout_s0;
        launchPos_00.z = extraout_s2;
        SatanMachine::ShotGiftBomb(__this_02,launchPos_00,pvStack_28,pvStack_24,pvStack_20);
      }
      else if ((uVar2 & 0xff) == 0x5e) {
        iVar4._0_2_ = __this->y;
        iVar4._2_2_ = __this->z;
        fVar5 = (float)VectorSignedToFloat((int)sVar1,(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar4,
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar7 = (float)VectorSignedToFloat(iVar4 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
        pvStack_20 = (void *)0x0;
        pvStack_24 = (void *)0x0;
        pvStack_28 = (void *)0x0;
        func_0x00ae7d38(&pvStack_28,fVar5 / 10.0,fVar6 / 10.0,fVar7 / 10.0,0);
        launchPos.y = (float)extraout_s1_00;
        launchPos.x = (float)extraout_s0_00;
        launchPos.z = extraout_s2_00;
        SatanMachine::ThrowBall(__this_02,launchPos,pvStack_28,pvStack_24,pvStack_20);
      }
    }
  }
  return;
}
