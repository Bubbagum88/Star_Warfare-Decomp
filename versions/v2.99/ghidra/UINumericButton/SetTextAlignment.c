// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetTextAlignment (UINumericButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x4169dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextAlignment(UINumericButton *__this,int type,void *method)

{
  UnityEngine_Vector2 position;
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_r3;
  float unaff_r6;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float unaff_s16;
  undefined1 uStack00000000;
  undefined1 auStack_c [4];
  
  fVar1 = fRame6ff60c4;
  coprocessor_function(0,0xb,2,in_cr4,in_cr8,in_cr12);
  fVar2 = (float)func_0x00ae9138(__this,0,method,in_r3,0xe6ff6074);
  fVar3 = (float)func_0x00ae92b8();
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_c + 4,unaff_r6 + fVar1 * unaff_s16,fVar2 + fVar3 * unaff_s16,0)
  ;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe6ff6074,0,position,&uStack00000000);
  return;
}
