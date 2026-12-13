// SatanMachineGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachineGift__SpawnItem (SatanMachineGift_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x1306b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::SpawnItem(SatanMachineGift *__this,int itemType,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *__this_01;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  int iVar4;
  Timer *__this_04;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  void *pvStack_24;
  void *pvStack_20;
  
  if (cRam0141d3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_00134810;
      bVar1 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_24,method_00);
      __this_02 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      ItemSpawnRequest::_ctor(__this_02,(byte)itemType,pos,(int)pvStack_24,pvStack_20);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_00134810:
  iVar4 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141d3a8 = '\x01';
  }
  __this_04 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_04,(void *)0x0);
  *(Timer **)(iVar4 + 0x1c) = __this_04;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}
