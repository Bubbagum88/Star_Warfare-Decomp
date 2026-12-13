// ItemSpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ItemSpawnResponse__ProcessLogic (ItemSpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemSpawnResponse::ProcessLogic(ItemSpawnResponse *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 pos;
  undefined8 uVar1;
  undefined4 uVar2;
  GameApp *__this_01;
  GameWorld *__this_02;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined8 uVar3;
  undefined8 uVar4;
  int aiStack_24 [2];
  void *pvStack_1c;
  
  if (cRam0141e0f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e0f4 = '\x01';
  }
  aiStack_24[1] = 0;
  aiStack_24[0] = 0;
  pvStack_1c = (void *)0x0;
  uVar3 = FixedToFP(CONCAT44((int)__this->m_y,(int)__this->m_y),0,0,0,0x20);
  uVar1 = FixedToFP(CONCAT44((int)__this->m_x,(int)__this->m_x),0,0,0,0x20);
  uVar4 = FixedToFP(CONCAT44((int)__this->m_z,(int)__this->m_z),0,0,0,0x20);
  __this_00.y = 10.0;
  __this_00.x = (float)uVar4 / 10.0;
  __this_00.z = (float)uVar1;
  UnityEngine.Vector3::_ctor
            (__this_00,(float)((ulonglong)uVar1 >> 0x20),(float)uVar3 / 10.0,
             (float)((ulonglong)uVar3 >> 0x20),aiStack_24);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_01 == (GameApp *)0x0) ||
     (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 == (GameWorld *)0x0)) {
    func_0x00e899f0();
    return;
  }
  pos.y = (float)extraout_s1;
  pos.x = (float)extraout_s0;
  pos.z = extraout_s2;
  GameWorld::SpawnItem
            (__this_02,(uint)__this->m_itemID,pos,aiStack_24[0],(short)aiStack_24[1],pvStack_1c);
  return;
}
