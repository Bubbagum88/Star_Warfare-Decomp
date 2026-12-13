// StateRemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateRemotePlayer__ActiveSprite (StateRemotePlayer_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x11f5b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::ActiveSprite(StateRemotePlayer *__this,int seatID,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UserStateUI *__this_00;
  System_String *value;
  undefined4 uVar2;
  UISprite *pUVar3;
  int iVar4;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  
  if (cRam00e62f74 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x277d);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e62f74 = '\x01';
  }
  if (__this->mIsActive == false) {
    pUVar3 = __this->hpSprite;
    if (pUVar3 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    pUVar3 = __this->hpBGSprite;
    if (pUVar3 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    pUVar3 = __this->iconSprite;
    if (pUVar3 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
    if (pUVar1 == (UnityEngine_GameObject *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    UnityEngine.GameObject::SetActive(pUVar1,true,(void *)0x0);
    __this->mIsActive = true;
    pUVar3 = __this->iconSprite;
    __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (UserStateUI *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_06._0_4_;
      in_q0.b = (float)extraout_var_06._4_4_;
      in_q0.a = (float)extraout_var_06._8_4_;
    }
    value = UserStateUI::GetSeatSpriteName(__this_00,seatID,(void *)0x0);
    if (pUVar3 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
    }
    UISprite::set_spriteName(pUVar3,value,(void *)0x0);
    pUVar3 = __this->iconSprite;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_08._0_4_;
      in_q0.b = (float)extraout_var_08._4_4_;
      in_q0.a = (float)extraout_var_08._8_4_;
    }
    iVar4 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar4 == 0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_09._0_4_;
      in_q0.b = (float)extraout_var_09._4_4_;
      in_q0.a = (float)extraout_var_09._8_4_;
    }
    if (pUVar3 == (UISprite *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_10._0_4_;
      in_q0.b = (float)extraout_var_10._4_4_;
      in_q0.a = (float)extraout_var_10._8_4_;
    }
    if (*(uint *)(iVar4 + 0xc) <= (uint)seatID) {
      uVar2 = func_0x00bc04b4();
      in_q0.r = (float)func_0x00bbf534(uVar2,0);
      in_q0.g = (float)extraout_var_11._0_4_;
      in_q0.b = (float)extraout_var_11._4_4_;
      in_q0.a = (float)extraout_var_11._8_4_;
    }
    UIWidget::set_color((UIWidget *)pUVar3,in_q0,*(void **)(iVar4 + seatID * 0x10 + 0x10));
  }
  return;
}
