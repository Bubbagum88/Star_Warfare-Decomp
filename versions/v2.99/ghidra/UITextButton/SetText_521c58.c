// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x521c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText(UITextButton *__this,System_String *text,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  void *unaff_r5;
  FrUIText *__this_00;
  float in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  float fVar6;
  float fVar7;
  undefined1 auStackY_90 [128];
  
  position.y = in_s1;
  position.x = in_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe3570000,2,position,method);
  __this_00 = *(FrUIText **)(unaff_r4 + 0x4c);
  fVar1 = (float)func_0x00ae9118();
  fVar6 = *(float *)(unaff_r4 + 0x70);
  fVar2 = (float)func_0x00ae9138();
  fVar7 = *(float *)(unaff_r4 + 0x74);
  uVar3 = func_0x00ae9298();
  uVar4 = func_0x00ae92b8();
  func_0x00ae90c0(auStackY_90 + 0x88,fVar1 + fVar6,fVar2 + fVar7,uVar3,uVar4);
  uVar3 = extraout_s0;
  uVar4 = extraout_s1;
  uVar5 = extraout_s2;
  fVar1 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_00;
    uVar4 = extraout_s1_00;
    uVar5 = extraout_s2_00;
    fVar1 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar4;
  value.m_XMin = (float)uVar3;
  value.m_Width = (float)uVar5;
  value.m_Height = fVar1;
  FrUIText::set_Rect(__this_00,value,unaff_r5);
  return;
}
