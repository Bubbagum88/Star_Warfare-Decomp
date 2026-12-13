// HpItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool HpItem__Use (HpItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x16c86c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HpItem::Use(HpItem *__this,Player *player,byte bagIndex,void *method)

{
  bool bVar1;
  PlayerSkill *__this_00;
  float extraout_r0;
  GameApp *pGVar2;
  int iVar3;
  PlayerUseItemRequest *__this_01;
  bool bVar4;
  GameMode *pGVar5;
  NetworkManager *__this_02;
  ulonglong uVar6;
  
  if (cRam00e6307f == '\0') {
    func_0x00b9583c(0x14e7);
    cRam00e6307f = '\x01';
  }
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = Player::GetSkills(player,(void *)0x0);
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  bVar4 = false;
  PlayerSkill::GetSkill(__this_00,6,(void *)0x0);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::InPlayingState(player,(void *)0x0);
  if (bVar1) {
    uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar6 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar6 = func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = pGVar2->gameMode;
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    if (pGVar5-><TypeOfNetwork>k__BackingField == 0) {
      (**(code **)((int)__this->klass + 0xdc))
                (__this,player,extraout_r0,*(undefined4 *)((int)__this->klass + 0xe0));
    }
    else {
      iVar3 = Item::get_ItemID((Item *)__this,(void *)0x0);
      __this_01 = (PlayerUseItemRequest *)func_0x00bcd2dc(_DAT_00e65050);
      PlayerUseItemRequest::_ctor
                (__this_01,bagIndex,(byte)iVar3,
                 (0.0 < extraout_r0 * 100.0) * (char)(int)(extraout_r0 * 100.0),(void *)0x0);
      uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar6 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar6 = func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = pGVar2->networkMgr;
      if (__this_02 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
    }
    bVar4 = true;
  }
  return bVar4;
}
