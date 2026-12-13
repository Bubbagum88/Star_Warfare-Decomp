// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumeric__set_Rect (UINumeric_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x416474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::set_Rect(UINumeric *__this,UnityEngine_Rect value,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 position;
  float fVar5;
  void *pvStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [4];
  
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  apvStack_48[0] = method;
  UIImage::set_Rect((UIImage *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_48,0);
  fVar2 = (float)func_0x00ae9298(apvStack_48,0);
  fVar3 = (float)func_0x00ae9138(apvStack_48,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_48,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(&pvStack_50,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  if (__this->m_AlignStyle == 2) {
    fVar1 = (float)func_0x00ae9118(apvStack_48,0);
    fVar3 = (float)func_0x00ae9298(apvStack_48,0);
    fVar5 = __this->m_width;
    fVar2 = (float)func_0x00ae9138(apvStack_48,0);
    fVar4 = (float)func_0x00ae92b8(apvStack_48,0);
    fVar1 = (fVar1 + fVar3) - fVar5 * 0.5;
  }
  else {
    if (__this->m_AlignStyle != 0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(apvStack_48,0);
    fVar3 = __this->m_width;
    fVar2 = (float)func_0x00ae9138(apvStack_48,0);
    fVar4 = (float)func_0x00ae92b8(apvStack_48,0);
    fVar1 = fVar1 + fVar3 * 0.5;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_50,fVar1,fVar2 + fVar4 * 0.5,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_50);
  return;
}
