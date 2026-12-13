// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetClip (UITextButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x522288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetClip(UITextButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect value;
  void *unaff_r5;
  FrUIText *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar3;
  float extraout_s3;
  float extraout_s3_00;
  float fVar4;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  undefined1 auStack_90 [128];
  
  func_0x00ae92b8();
  func_0x00ae90c0(auStack_90 + 0x84,unaff_s18 + unaff_s16,unaff_s22 + unaff_s20);
  uVar1 = extraout_s0;
  uVar2 = extraout_s1;
  uVar3 = extraout_s2;
  fVar4 = extraout_s3;
  if (unaff_r6 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar1 = extraout_s0_00;
    uVar2 = extraout_s1_00;
    uVar3 = extraout_s2_00;
    fVar4 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar2;
  value.m_XMin = (float)uVar1;
  value.m_Width = (float)uVar3;
  value.m_Height = fVar4;
  FrUIText::set_Rect(unaff_r6,value,unaff_r5);
  return;
}
