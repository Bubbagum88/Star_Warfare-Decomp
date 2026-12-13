// StateRemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateRemotePlayer__Update (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x11f7bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::Update(StateRemotePlayer *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UserStateUI *__this_00;
  void *__this_01;
  int iVar2;
  UserStateUI_RemotePlayerUI *pUVar3;
  void *method_00;
  float extraout_r0;
  void *method_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int index;
  UISprite *pUVar5;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float value;
  
  if (cRam00e62f75 == '\0') {
    func_0x00b9583c(0x277e);
    cRam00e62f75 = '\x01';
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserStateUI::GetRemotePlayerList(__this_00,(void *)0x0);
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_01,_DAT_00e69380);
  index = __this->playerIndex;
  if (iVar2 <= index) {
    if (__this->mIsActive == false) {
      return;
    }
    pUVar5 = __this->hpSprite;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar5 = __this->hpBGSprite;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    pUVar5 = __this->iconSprite;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar5,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar1,false,(void *)0x0);
    __this->mIsActive = false;
    return;
  }
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_01,index,_DAT_00e69384);
  if (pUVar3 == (UserStateUI_RemotePlayerUI *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserStateUI.RemotePlayerUI::get_SeatID(pUVar3,(void *)0x0);
  ActiveSprite(__this,iVar2,method_01);
  pUVar5 = __this->hpSprite;
  iVar2 = __this->playerIndex;
  if (__this_01 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_01,iVar2,_DAT_00e69384);
  if (pUVar3 == (UserStateUI_RemotePlayerUI *)0x0) {
    func_0x00bbf674();
  }
  value = UserStateUI.RemotePlayerUI::get_PercentOfHp(pUVar3,(void *)0x0);
  uVar4 = extraout_r3;
  if (pUVar5 == (UISprite *)0x0) {
    value = (float)func_0x00bbf674();
    uVar4 = extraout_r3_00;
  }
  if (cRam00e7315d == '\0') {
    value = (float)func_0x00b9583c(0x2eb1,method_00,0,uVar4,unaff_r4,unaff_r5,unaff_r11,unaff_lr);
    cRam00e7315d = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
  if (pUVar5->mFillAmount != extraout_r0) {
    pUVar5->mFillAmount = extraout_r0;
    pUVar5->mChanged = true;
  }
  return;
}
