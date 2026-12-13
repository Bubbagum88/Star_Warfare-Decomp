// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__set_Rect (UITextImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x522f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::set_Rect(UITextImage *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Rect value_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  FrUIText *__this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar7;
  float extraout_s3;
  float extraout_s3_00;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [4];
  
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  apvStack_50[0] = method;
  UIImage::set_Rect((UIImage *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_50,0);
  fVar2 = (float)func_0x00ae9298(apvStack_50,0);
  fVar3 = (float)func_0x00ae9138(apvStack_50,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_50,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(&pvStack_58,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_58);
  __this_00 = __this->m_Text;
  fVar1 = (float)func_0x00ae9118(apvStack_50,0);
  fVar3 = (__this->m_offset).x;
  fVar2 = (float)func_0x00ae9138(apvStack_50,0);
  fVar4 = (__this->m_offset).y;
  uVar5 = func_0x00ae9298(apvStack_50,0);
  uVar6 = func_0x00ae92b8(apvStack_50,0);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  func_0x00ae90c0(&pvStack_68,fVar1 + fVar3,fVar2 + fVar4,uVar5,uVar6,0);
  uVar5 = extraout_s0;
  uVar6 = extraout_s1;
  uVar7 = extraout_s2;
  fVar1 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar5 = extraout_s0_00;
    uVar6 = extraout_s1_00;
    uVar7 = extraout_s2_00;
    fVar1 = extraout_s3_00;
  }
  value_00.m_YMin = (float)uVar6;
  value_00.m_XMin = (float)uVar5;
  value_00.m_Width = (float)uVar7;
  value_00.m_Height = fVar1;
  FrUIText::set_Rect(__this_00,value_00,pvStack_68);
  return;
}
