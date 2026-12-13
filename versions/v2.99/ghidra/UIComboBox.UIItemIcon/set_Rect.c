// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon__set_Rect (UIComboBox_UIItemIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x498cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::set_Rect
               (UIComboBox_UIItemIcon *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  UnityEngine_Rect value_02;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float in_r2;
  float in_r3;
  UIImage *pUVar5;
  FrUIText *__this_00;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar6;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar7;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 uVar8;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar9;
  float fVar10;
  float fVar11;
  float in_stack_00000000;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [4];
  
  fVar1 = value.m_XMin;
  fVar2 = value.m_YMin;
  fVar3 = value.m_Width;
  fVar4 = value.m_Height;
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  pUVar5 = __this->m_background;
  apvStack_60[0] = method;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar1 = extraout_s0;
    fVar2 = extraout_s1;
    fVar3 = extraout_s2;
    fVar4 = extraout_s3;
  }
  value_00.m_YMin = fVar2;
  value_00.m_XMin = fVar1;
  value_00.m_Width = fVar3;
  value_00.m_Height = fVar4;
  UIImage::set_Rect(pUVar5,value_00,method);
  __this_00 = __this->m_text;
  fVar1 = (float)func_0x00ae9118(apvStack_60,0);
  fVar9 = (__this->m_textOffsetLeftTop).x;
  fVar2 = (float)func_0x00ae9138(apvStack_60,0);
  fVar10 = (__this->m_textOffsetLeftTop).y;
  fVar3 = (float)func_0x00ae9298(apvStack_60,0);
  fVar11 = (__this->m_textOffsetWH).x;
  fVar4 = (float)func_0x00ae92b8(apvStack_60,0);
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  func_0x00ae90c0(&pvStack_70,fVar1 + fVar9,fVar2 + fVar10,fVar3 + fVar11,
                  fVar4 + (__this->m_textOffsetWH).y,0);
  uVar6 = extraout_s0_00;
  uVar7 = extraout_s1_00;
  uVar8 = extraout_s2_00;
  fVar1 = extraout_s3_00;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_01;
    uVar7 = extraout_s1_01;
    uVar8 = extraout_s2_01;
    fVar1 = extraout_s3_01;
  }
  value_01.m_YMin = (float)uVar7;
  value_01.m_XMin = (float)uVar6;
  value_01.m_Width = (float)uVar8;
  value_01.m_Height = fVar1;
  FrUIText::set_Rect(__this_00,value_01,pvStack_70);
  pUVar5 = __this->m_icon;
  fVar1 = (float)func_0x00ae9118(apvStack_60,0);
  fVar9 = (__this->m_iconOffsetLeftTop).x;
  fVar2 = (float)func_0x00ae9138(apvStack_60,0);
  fVar10 = (__this->m_iconOffsetLeftTop).y;
  fVar3 = (float)func_0x00ae9298(apvStack_60,0);
  fVar11 = (__this->m_iconOffsetWH).x;
  fVar4 = (float)func_0x00ae92b8(apvStack_60,0);
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  pvStack_80 = (void *)0x0;
  func_0x00ae90c0(&pvStack_80,fVar1 + fVar9,fVar2 + fVar10,fVar3 + fVar11,
                  fVar4 + (__this->m_iconOffsetWH).y,0);
  uVar6 = extraout_s0_02;
  uVar7 = extraout_s1_02;
  uVar8 = extraout_s2_02;
  fVar1 = extraout_s3_02;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_03;
    uVar7 = extraout_s1_03;
    uVar8 = extraout_s2_03;
    fVar1 = extraout_s3_03;
  }
  value_02.m_YMin = (float)uVar7;
  value_02.m_XMin = (float)uVar6;
  value_02.m_Width = (float)uVar8;
  value_02.m_Height = fVar1;
  UIImage::set_Rect(pUVar5,value_02,pvStack_80);
  return;
}
