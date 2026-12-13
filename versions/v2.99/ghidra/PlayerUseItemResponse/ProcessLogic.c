// PlayerUseItemResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerUseItemResponse__ProcessLogic (PlayerUseItemResponse_o* __this, const MethodInfo* method);
// RVA 0x31a264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerUseItemResponse::ProcessLogic(PlayerUseItemResponse *__this,void *method)

{
  ItemFactory *__this_00;
  Item *__this_01;
  GameApp *pGVar1;
  GameWorld *pGVar2;
  LocalPlayer *pLVar3;
  Lobby *__this_02;
  int iVar4;
  byte itemID;
  uint in_fpscr;
  float fVar5;
  
  if (cRam00e72a4d == '\0') {
    func_0x00b9583c(0x1f88);
    cRam00e72a4d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  if ((pGVar2 == (GameWorld *)0x0) ||
     (pLVar3 = GameWorld::GetPlayer(pGVar2,(void *)0x0), pLVar3 == (LocalPlayer *)0x0)) {
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = Lobby::GetChannelID(__this_02,(void *)0x0);
  fVar5 = (float)VectorUnsignedToFloat((uint)__this->buffValue,(byte)(in_fpscr >> 0x16) & 3);
  if (__this->playerID == iVar4) {
    itemID = __this->itemID;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar1 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
    iVar4 = __this->playerID;
    if (pGVar2 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pLVar3 = (LocalPlayer *)GameWorld::GetRemotePlayerByUserID(pGVar2,iVar4,(void *)0x0);
    if (pLVar3 == (LocalPlayer *)0x0) {
      return;
    }
    itemID = __this->itemID;
  }
  __this_00 = ItemFactory::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (ItemFactory *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = ItemFactory::CreateItem(__this_00,itemID,(void *)0x0);
  if (__this_01 == (Item *)0x0) {
    func_0x00bbf674();
    Item::LoadConfig((Item *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Item::LoadConfig(__this_01,(void *)0x0);
  }
                    /* WARNING: Could not recover jumptable at 0x00313240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this_01->klass + 0xdc))
            (__this_01,pLVar3,fVar5 * 0.01,*(undefined4 *)((int)__this_01->klass + 0xe0));
  return;
}
