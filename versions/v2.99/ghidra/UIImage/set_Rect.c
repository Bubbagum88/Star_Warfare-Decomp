// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__set_Rect (UIImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x40091c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::set_Rect(UIImage *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvStack_48;
  undefined4 uStack_44;
  void *apvStack_40 [4];
  
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  apvStack_40[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_40,0);
  fVar2 = (float)func_0x00ae9298(apvStack_40,0);
  fVar3 = (float)func_0x00ae9138(apvStack_40,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_40,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(&pvStack_48,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_48);
  return;
}
