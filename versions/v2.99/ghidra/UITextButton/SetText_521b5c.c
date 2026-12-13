// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x521b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,float width,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  UIClickButton *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FrUIText *__this_01;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float extraout_s3;
  float extraout_s3_00;
  undefined8 unaff_d14;
  undefined8 in_d31;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  System_String *pSStack_64;
  int iStack_60;
  System_String *pSStack_5c;
  
  __this_00 = (UIClickButton *)((int)text * 4);
  iStack_60 = (int)__this_00 >> 7;
  pvStack_68 = (void *)((int)text << 2);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  pSStack_64 = text;
  pSStack_5c = text;
  UIClickButton::set_Rect(__this_00,(UnityEngine_Rect)color,pvStack_68);
  fVar2 = (float)func_0x00ae9118(&pvStack_68,0);
  fVar3 = (float)func_0x00ae9298(&pvStack_68,0);
  fVar4 = (float)func_0x00ae9138(&pvStack_68,0);
  fVar5 = (float)func_0x00ae92b8(&pvStack_68,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_70,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this_00,0,UVar1,pvStack_70);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this_00,1,UVar1,pvStack_70);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this_00,2,position,pvStack_70);
  __this_01 = __this_00[1].klass;
  fVar2 = (float)func_0x00ae9118(&pvStack_68,0);
  fVar4 = __this_00[1].m_ClipRect.m_XMin;
  fVar3 = (float)func_0x00ae9138(&pvStack_68,0);
  fVar5 = __this_00[1].m_ClipRect.m_YMin;
  uVar6 = func_0x00ae9298(&pvStack_68,0);
  uVar7 = func_0x00ae92b8(&pvStack_68,0);
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  pvStack_80 = (void *)0x0;
  func_0x00ae90c0(&pvStack_80,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7,0);
  uVar6 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  uVar8 = extraout_s2;
  fVar2 = extraout_s3;
  if (__this_01 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    uVar8 = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar7;
  value.m_XMin = (float)uVar6;
  value.m_Width = (float)uVar8;
  value.m_Height = fVar2;
  FrUIText::set_Rect(__this_01,value,pvStack_80);
  return;
}
