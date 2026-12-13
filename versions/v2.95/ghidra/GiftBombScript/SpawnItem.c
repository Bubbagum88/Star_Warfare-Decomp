// GiftBombScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GiftBombScript__SpawnItem (GiftBombScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x122f48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::SpawnItem(GiftBombScript *__this,int itemType,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *__this_01;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  CoopMantis *__this_04;
  void *__this_05;
  int iVar5;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  void *pvStack_20;
  void *pvStack_1c;
  
  if (cRam0141d1f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar3;
    cRam0141d1f4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_00127098;
      bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_20,method_00);
      __this_02 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      ItemSpawnRequest::_ctor(__this_02,(byte)itemType,pos,(int)pvStack_20,pvStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_00127098:
  __this_04 = (CoopMantis *)func_0x00e899f0();
  if (cRam0141d1f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1eb);
    *(undefined4 *)PTR_DAT_0127dbd4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    cRam0141d1f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  CoopMantis::_ctor(__this_04,(void *)0x0);
  __this_05 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbd4);
  System.Object::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d73c;
  iVar5 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  **(undefined4 **)(iVar5 + 0x50) = __this_05;
  return;
}
