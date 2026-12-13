// SatanMachineGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGift__OnLoot (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x1c63e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::OnLoot(SatanMachineGift *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  Lobby *__this_00;
  GameApp *pGVar2;
  GameMode *__this_01;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  int iVar3;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Transform UStack_24;
  
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if (__this->dropRate <= extraout_r0) {
    return;
  }
  iVar3 = __this->item;
  if (cRam00e72431 == '\0') {
    func_0x00b9583c(0x23a0);
    cRam00e72431 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(__this_01,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_24,method_00);
  __this_02 = (ItemSpawnRequest *)func_0x00bcd2dc(_DAT_00e654d8);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  ItemSpawnRequest::_ctor(__this_02,(byte)iVar3,pos,(int)UStack_24.klass,UStack_24.monitor);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
  if (__this_03 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  return;
}
