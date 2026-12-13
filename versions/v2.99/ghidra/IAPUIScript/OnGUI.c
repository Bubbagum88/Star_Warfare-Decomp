// IAPUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUIScript__OnGUI (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x1e6d3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::OnGUI(IAPUIScript *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  UserState *__this_01;
  void *pvVar2;
  IAPItem *pIVar3;
  System_String *pSVar4;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect position_01;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect position_02;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect position_03;
  undefined1 extraout_var_09 [12];
  undefined4 uVar5;
  System_String *pSStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  System_String *pSStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_2c;
  System_String *pSStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e724e2 == '\0') {
    func_0x00b9583c(0x1544);
    cRam00e724e2 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  pSStack_28 = (System_String *)0x0;
  func_0x00ae90c0(&pSStack_28,0x43960000,0x43480000,0x43c80000,0x42700000,0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iStack_2c = UserState::GetMithril(__this_01,(void *)0x0);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
  position.m_YMin = (float)extraout_var._0_4_;
  position.m_Width = (float)extraout_var._4_4_;
  position.m_Height = (float)extraout_var._8_4_;
  position.m_XMin = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    position.m_XMin = (float)func_0x00ba83b8();
    position.m_YMin = (float)extraout_var_00._0_4_;
    position.m_Width = (float)extraout_var_00._4_4_;
    position.m_Height = (float)extraout_var_00._8_4_;
  }
  System.String::Concat((void *)0x0,_DAT_00e71524,pvVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position.m_XMin = (float)func_0x00ba83b8();
    position.m_YMin = (float)extraout_var_01._0_4_;
    position.m_Width = (float)extraout_var_01._4_4_;
    position.m_Height = (float)extraout_var_01._8_4_;
  }
  uVar5 = 0;
  UnityEngine.GUI::Label((void *)0x0,position,pSStack_28,pvStack_24);
  uStack_34 = 0;
  uStack_38 = 0;
  pvStack_3c = (void *)0x0;
  pSStack_40 = (System_String *)0x0;
  position_00.m_XMin =
       (float)func_0x00ae90c0(&pSStack_40,0x43960000,0x437a0000,0x43c80000,0x42700000,0,uVar5);
  position_00.m_YMin = (float)extraout_var_02._0_4_;
  position_00.m_Width = (float)extraout_var_02._4_4_;
  position_00.m_Height = (float)extraout_var_02._8_4_;
  pvVar2 = __this->itemList;
  if (pvVar2 == (void *)0x0) {
    position_00.m_XMin = (float)func_0x00bbf674();
    position_00.m_YMin = (float)extraout_var_03._0_4_;
    position_00.m_Width = (float)extraout_var_03._4_4_;
    position_00.m_Height = (float)extraout_var_03._8_4_;
  }
  pIVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar2,0,_DAT_00e68e94);
  if (pIVar3 == (IAPItem *)0x0) {
    position_00.m_XMin = (float)func_0x00bbf674();
    position_00.m_YMin = (float)extraout_var_04._0_4_;
    position_00.m_Width = (float)extraout_var_04._4_4_;
    position_00.m_Height = (float)extraout_var_04._8_4_;
  }
  IAPItem::get_Desc(pIVar3,(void *)0x0);
  uVar5 = 0;
  UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_40,pvStack_3c);
  uStack_44 = 0;
  uStack_48 = 0;
  pvStack_4c = (void *)0x0;
  pSStack_50 = (System_String *)0x0;
  position_01.m_XMin =
       (float)func_0x00ae90c0(&pSStack_50,0x43960000,0x43960000,0x43c80000,0x42700000,0,uVar5);
  position_01.m_YMin = (float)extraout_var_05._0_4_;
  position_01.m_Width = (float)extraout_var_05._4_4_;
  position_01.m_Height = (float)extraout_var_05._8_4_;
  uVar5 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_01,pSStack_50,pvStack_4c);
  if (bVar1) {
    pvVar2 = __this->itemList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar2,0,_DAT_00e68e94);
    if (pIVar3 == (IAPItem *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = IAPItem::get_ID(pIVar3,(void *)0x0);
    AndroidIAPPluginScript::CallPurchaseProduct((void *)0x0,pSVar4,(void *)0x0);
    __this->iapProcessing = 0;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  pSStack_28 = (System_String *)0x0;
  position_02.m_XMin =
       (float)func_0x00ae90c0(&pSStack_28,0x43960000,0x42c80000,0x43c80000,0x42700000,0,uVar5);
  position_02.m_YMin = (float)extraout_var_06._0_4_;
  position_02.m_Width = (float)extraout_var_06._4_4_;
  position_02.m_Height = (float)extraout_var_06._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_02.m_XMin = (float)func_0x00ba83b8();
    position_02.m_YMin = (float)extraout_var_07._0_4_;
    position_02.m_Width = (float)extraout_var_07._4_4_;
    position_02.m_Height = (float)extraout_var_07._8_4_;
  }
  uVar5 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_02,pSStack_28,pvStack_24);
  if (bVar1) {
    pvVar2 = __this->itemList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pIVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar2,0,_DAT_00e68e94);
    if (pIVar3 == (IAPItem *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = IAPItem::get_ID(pIVar3,(void *)0x0);
    AndroidIAPPluginScript::CallPurchaseProduct((void *)0x0,pSVar4,(void *)0x0);
    __this->iapProcessing = 1;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  pvStack_24 = (void *)0x0;
  pSStack_28 = (System_String *)0x0;
  position_03.m_XMin =
       (float)func_0x00ae90c0(&pSStack_28,0x41f00000,0x440c0000,0x42c80000,0x42700000,0,uVar5);
  position_03.m_YMin = (float)extraout_var_08._0_4_;
  position_03.m_Width = (float)extraout_var_08._4_4_;
  position_03.m_Height = (float)extraout_var_08._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_03.m_XMin = (float)func_0x00ba83b8();
    position_03.m_YMin = (float)extraout_var_09._0_4_;
    position_03.m_Width = (float)extraout_var_09._4_4_;
    position_03.m_Height = (float)extraout_var_09._8_4_;
  }
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_03,pSStack_28,pvStack_24);
  if (bVar1) {
    UnityEngine.Application::LoadLevel((void *)0x0,_DAT_00e71100,(void *)0x0);
  }
  return;
}
