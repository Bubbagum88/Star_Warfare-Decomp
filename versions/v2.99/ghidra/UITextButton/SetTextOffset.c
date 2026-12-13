// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetTextOffset (UITextButton_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x521c88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextOffset(UITextButton *__this,float x,float y,void *method)

{
  UnityEngine_Rect value;
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *unaff_r5;
  FrUIText *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar4;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float unaff_s16;
  float unaff_s18;
  undefined1 auStackY_90 [128];
  
  fVar1 = (float)func_0x00ae9138();
  fVar5 = fRame59d4090;
  uVar2 = func_0x00ae9298();
  uVar3 = func_0x00ae92b8();
  func_0x00ae90c0(auStackY_90 + 0x88,unaff_s18 + unaff_s16,fVar1 + fVar5,uVar2,uVar3);
  uVar2 = extraout_s0;
  uVar3 = extraout_s1;
  uVar4 = extraout_s2;
  fVar5 = extraout_s3;
  if (unaff_r6 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_s0_00;
    uVar3 = extraout_s1_00;
    uVar4 = extraout_s2_00;
    fVar5 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar3;
  value.m_XMin = (float)uVar2;
  value.m_Width = (float)uVar4;
  value.m_Height = fVar5;
  FrUIText::set_Rect(unaff_r6,value,unaff_r5);
  return;
}
