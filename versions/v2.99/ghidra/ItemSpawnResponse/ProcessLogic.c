// ItemSpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemSpawnResponse__ProcessLogic (ItemSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1fb41c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemSpawnResponse::ProcessLogic(ItemSpawnResponse *__this,void *method)

{
  byte bVar1;
  UnityEngine_Vector3 pos;
  int iVar2;
  void *method_00;
  GameApp *__this_00;
  GameWorld *__this_01;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar6;
  float extraout_s2;
  float extraout_s2_00;
  float fVar7;
  float fVar8;
  int aiStack_30 [2];
  void *pvStack_28;
  
  if (cRam00e7254c == '\0') {
    func_0x00b9583c(0x172d);
    cRam00e7254c = '\x01';
  }
  pvStack_28 = (void *)0x0;
  aiStack_30[1] = 0;
  aiStack_30[0] = 0;
  iVar3._0_2_ = __this->m_x;
  iVar3._2_2_ = __this->m_y;
  fVar4 = (float)VectorSignedToFloat((int)__this->m_z,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat((int)(short)(undefined2)iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(iVar3 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae7d38(aiStack_30,fVar7 / 10.0,fVar8 / 10.0,fVar4 / 10.0,0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  method_00 = pvStack_28;
  iVar2 = aiStack_30[1];
  iVar3 = aiStack_30[0];
  bVar1 = __this->m_itemID;
  uVar5 = extraout_s0;
  uVar6 = extraout_s1;
  fVar4 = extraout_s2;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
    uVar5 = extraout_s0_00;
    uVar6 = extraout_s1_00;
    fVar4 = extraout_s2_00;
  }
  pos.y = (float)uVar6;
  pos.x = (float)uVar5;
  pos.z = fVar4;
  GameWorld::SpawnItem(__this_01,(uint)bVar1,pos,iVar3,(short)iVar2,method_00);
  return;
}
