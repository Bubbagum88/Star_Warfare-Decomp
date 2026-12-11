// NetStatisticsUIForFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForFFA_UIPlayerScoreIcon___ctor (NetStatisticsUIForFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x456584

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor
               (NetStatisticsUIForFFA_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  if (cRam00e72eca == '\0') {
    func_0x00b9583c(0x2dd2);
    cRam00e72eca = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_background = pUVar1;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_ranking = pUVar1;
  pUVar1 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar1,(void *)0x0);
  __this->m_flagIcon = pUVar1;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_killsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_deathNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_assistsNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_scoreNum = pUVar2;
  pUVar2 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  UINumeric::_ctor(pUVar2,(void *)0x0);
  __this->m_cashNum = pUVar2;
  return;
}



// void NetStatisticsUIForFFA_UIPlayerScoreIcon__SetAlpha (NetStatisticsUIForFFA_UIPlayerScoreIcon_o* __this, float alpha, const MethodInfo* method);
// RVA 0x4567f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha
               (NetStatisticsUIForFFA_UIPlayerScoreIcon *__this,float alpha,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color color_01;
  UnityEngine_Color color_02;
  UnityEngine_Color color_03;
  UnityEngine_Color color_04;
  UnityEngine_Color color_05;
  undefined8 uVar1;
  UIImage *pUVar2;
  UINumeric *pUVar3;
  float fVar4;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar5 [12];
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined1 auVar6 [12];
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined1 auVar7 [12];
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined1 auVar8 [12];
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined1 auVar9 [12];
  undefined8 extraout_d1_09;
  undefined8 extraout_d1_10;
  undefined1 auVar10 [12];
  undefined8 extraout_d1_11;
  undefined8 extraout_d1_12;
  undefined1 auVar11 [12];
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pUVar2 = __this->m_background;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_30,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar5._4_8_ = extraout_d1;
  auVar5._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar2 == (UIImage *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar5._4_8_ = extraout_d1_00;
    auVar5._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color.g = (float)auVar5._0_4_;
  color.b = (float)auVar5._4_4_;
  color.a = (float)auVar5._8_4_;
  color.r = fVar4;
  UIImage::SetColor(pUVar2,color,pvStack_30);
  pUVar2 = __this->m_ranking;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_40,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar6._4_8_ = extraout_d1_01;
  auVar6._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar2 == (UIImage *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar6._4_8_ = extraout_d1_02;
    auVar6._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color_00.g = (float)auVar6._0_4_;
  color_00.b = (float)auVar6._4_4_;
  color_00.a = (float)auVar6._8_4_;
  color_00.r = fVar4;
  UIImage::SetColor(pUVar2,color_00,pvStack_40);
  pUVar3 = __this->m_killsNum;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_50,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar7._4_8_ = extraout_d1_03;
  auVar7._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar3 == (UINumeric *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar7._4_8_ = extraout_d1_04;
    auVar7._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color_01.g = (float)auVar7._0_4_;
  color_01.b = (float)auVar7._4_4_;
  color_01.a = (float)auVar7._8_4_;
  color_01.r = fVar4;
  UINumeric::SetColor(pUVar3,color_01,pvStack_50);
  pUVar3 = __this->m_deathNum;
  uStack_54 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  pvStack_60 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_60,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar8._4_8_ = extraout_d1_05;
  auVar8._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar3 == (UINumeric *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar8._4_8_ = extraout_d1_06;
    auVar8._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color_02.g = (float)auVar8._0_4_;
  color_02.b = (float)auVar8._4_4_;
  color_02.a = (float)auVar8._8_4_;
  color_02.r = fVar4;
  UINumeric::SetColor(pUVar3,color_02,pvStack_60);
  pUVar3 = __this->m_assistsNum;
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_70,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar9._4_8_ = extraout_d1_07;
  auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar3 == (UINumeric *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar9._4_8_ = extraout_d1_08;
    auVar9._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color_03.g = (float)auVar9._0_4_;
  color_03.b = (float)auVar9._4_4_;
  color_03.a = (float)auVar9._8_4_;
  color_03.r = fVar4;
  UINumeric::SetColor(pUVar3,color_03,pvStack_70);
  pUVar3 = __this->m_scoreNum;
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  pvStack_80 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_80,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar10._4_8_ = extraout_d1_09;
  auVar10._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar3 == (UINumeric *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar10._4_8_ = extraout_d1_10;
    auVar10._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color_04.g = (float)auVar10._0_4_;
  color_04.b = (float)auVar10._4_4_;
  color_04.a = (float)auVar10._8_4_;
  color_04.r = fVar4;
  UINumeric::SetColor(pUVar3,color_04,pvStack_80);
  pUVar3 = __this->m_cashNum;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  pvStack_90 = (void *)0x0;
  uVar1 = func_0x0091c4f0(&pvStack_90,0x3f800000,0x3f800000,0x3f800000,method,0);
  fVar4 = (float)uVar1;
  auVar11._4_8_ = extraout_d1_11;
  auVar11._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  if (pUVar3 == (UINumeric *)0x0) {
    uVar1 = func_0x00bbf674();
    fVar4 = (float)uVar1;
    auVar11._4_8_ = extraout_d1_12;
    auVar11._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
  }
  color_05.g = (float)auVar11._0_4_;
  color_05.b = (float)auVar11._4_4_;
  color_05.a = (float)auVar11._8_4_;
  color_05.r = fVar4;
  UINumeric::SetColor(pUVar3,color_05,pvStack_90);
  return;
}



// void NetStatisticsUIForFFA_UIPlayerScoreIcon__SetParentEx (NetStatisticsUIForFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x456b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx
               (NetStatisticsUIForFFA_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar1 = __this->m_ranking;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar1 = __this->m_flagIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,__this,(void *)0x0);
  pUVar2 = __this->m_killsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_deathNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_assistsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_scoreNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
  pUVar2 = __this->m_cashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Parent = __this;
  return;
}



// void NetStatisticsUIForFFA_UIPlayerScoreIcon__Draw (NetStatisticsUIForFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x457a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA.UIPlayerScoreIcon::Draw
               (NetStatisticsUIForFFA_UIPlayerScoreIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NetStatisticsUIForFFA_UIPlayerScoreIcon__Destory (NetStatisticsUIForFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x457b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00466ada) */
/* WARNING: Removing unreachable block (ram,0x004670a4) */
/* WARNING: Removing unreachable block (ram,0x004670b0) */
/* WARNING: Removing unreachable block (ram,0x004670b4) */
/* WARNING: Removing unreachable block (ram,0x004670c0) */
/* WARNING: Removing unreachable block (ram,0x004670c4) */
/* WARNING: Removing unreachable block (ram,0x00466fe8) */
/* WARNING: Removing unreachable block (ram,0x00466ff4) */
/* WARNING: Removing unreachable block (ram,0x00466ff8) */
/* WARNING: Removing unreachable block (ram,0x00467388) */
/* WARNING: Removing unreachable block (ram,0x00467004) */
/* WARNING: Removing unreachable block (ram,0x0046700c) */
/* WARNING: Removing unreachable block (ram,0x00467018) */
/* WARNING: Removing unreachable block (ram,0x00467058) */
/* WARNING: Removing unreachable block (ram,0x0046705c) */
/* WARNING: Removing unreachable block (ram,0x00467074) */
/* WARNING: Removing unreachable block (ram,0x00467080) */
/* WARNING: Removing unreachable block (ram,0x00467084) */
/* WARNING: Removing unreachable block (ram,0x004670a0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA.UIPlayerScoreIcon::Destory
               (NetStatisticsUIForFFA_UIPlayerScoreIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



