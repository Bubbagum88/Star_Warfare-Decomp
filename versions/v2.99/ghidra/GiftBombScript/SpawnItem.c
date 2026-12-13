// GiftBombScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombScript__SpawnItem (GiftBombScript_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x167aa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::SpawnItem(GiftBombScript *__this,int itemType,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  GameApp *pGVar2;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_01;
  NetworkManager *__this_02;
  GameMode *pGVar3;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  ulonglong uVar4;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e63068 == '\0') {
    func_0x00b9583c(0x1363);
    cRam00e63068 = '\x01';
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
    uVar4 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar4 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar4 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar4,(void *)(uVar4 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = pGVar2->gameMode;
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar3-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_24,method_00);
  __this_01 = (ItemSpawnRequest *)func_0x00bcd2dc(_DAT_00e654d8);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  ItemSpawnRequest::_ctor(__this_01,(byte)itemType,pos,(int)UStack_24.klass,UStack_24.monitor);
  uVar4 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar4 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar4 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar4,(void *)(uVar4 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = pGVar2->networkMgr;
  if (__this_02 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
  return;
}
