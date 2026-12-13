// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__UnlockEquip (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x1327a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::UnlockEquip(StatisticsUIForBoss *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  Armor *__this_00;
  System_String *pSVar3;
  Weapon *__this_01;
  undefined4 uVar4;
  UserState *pUVar5;
  UIDialog *method_00;
  UIImage *__this_02;
  System_String *pSVar6;
  UIDialog *pUVar7;
  int iVar8;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  float extraout_s4;
  float extraout_s4_00;
  float width;
  void *apvStack_60 [4];
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  
  if (cRam00e62fb0 == '\0') {
    func_0x00b9583c(0x27b8);
    cRam00e62fb0 = '\x01';
  }
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar5 = __this->userState;
  pSVar6 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UserState::GetArmorListForUnLock(pUVar5,(void *)0x0);
  iVar8 = 0;
  while( true ) {
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar1,_DAT_00e68aa4);
    if (iVar2 <= iVar8) break;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar1,iVar8,_DAT_00e68a9c);
    if (__this_00 == (Armor *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = Armor::get_Name(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar3,_DAT_00e717d0,(void *)0x0);
    iVar8 = iVar8 + 1;
  }
  pUVar5 = __this->userState;
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UserState::GetWeaponListForUnLock(pUVar5,(void *)0x0);
  iVar8 = 0;
  while( true ) {
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar1,_DAT_00e689e8);
    uVar4 = _DAT_00e635cc;
    if (iVar2 <= iVar8) break;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar1,iVar8,_DAT_00e689ec);
    if (__this_01 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar3 = Weapon::get_Name(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar3,_DAT_00e717d0,(void *)0x0);
    iVar8 = iVar8 + 1;
  }
  func_0x00b89484(_DAT_00e635cc);
  pvVar1 = (void *)func_0x00bd28a4(uVar4,1);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined2 *)((int)pvVar1 + 0x10) = 10;
  if (pSVar6 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = System.String::Trim(pSVar6,pvVar1,(void *)0x0);
  pUVar7 = __this->newsTxt;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e64fdc + 0x60) != 0)) {
    method_00 = pUVar7;
  }
  else {
    func_0x00ba83b8();
    method_00 = __this->newsTxt;
  }
  pvVar1 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x118);
  iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
  if (method_00 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::GetTextShowRect((UIDialog *)&pvStack_50,method_00);
  pvStack_40 = pvStack_50;
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  fStack_34 = fStack_44;
  color.r = (float)func_0x00ae9298(&pvStack_40,0);
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  width = extraout_s4;
  if (pUVar7 == (UIDialog *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    width = extraout_s4_00;
  }
  UIDialog::SetText(pUVar7,_DAT_00e70fd8,pSVar6,color,width,iVar8,pvVar1);
  pUVar7 = __this->newsTxt;
  if (pUVar7 == (UIDialog *)0x0) {
    func_0x00bbf674();
    UIDialog::GetTextShowRect((UIDialog *)apvStack_60,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value = UIDialog::GetTextShowRect((UIDialog *)apvStack_60,pUVar7);
  }
  UIControl::set_Rect((UIControl *)pUVar7,value,apvStack_60[0]);
  pUVar7 = __this->newsTxt;
  if (pUVar7 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar7->klass + 0x124))(pUVar7,*(undefined4 *)((int)pUVar7->klass + 0x128));
  __this_02 = __this->unlockEquipImg;
  if (__this_02 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)__this_02,true,(void *)0x0);
  return;
}
