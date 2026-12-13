// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetAllSize (UINumericButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x416e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetAllSize
               (UINumericButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  float in_r3;
  UINumeric *pUVar1;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  
  UIButtonBase::SetSize((UIButtonBase *)__this,0,size,method);
  uVar4 = 0;
  UVar2.y = extraout_s1;
  UVar2.x = extraout_s0;
  UIButtonBase::SetSize((UIButtonBase *)__this,1,UVar2,method);
  pUVar1 = __this->m_num;
  if (pUVar1 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae916c(&fStack_30,pUVar1->m_width,pUVar1->m_height,0,uVar4);
  uVar4 = VectorSignedToFloat((int)(fStack_30 * in_r3),(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat((int)(fStack_2c * in_r3),(byte)(in_fpscr >> 0x16) & 3);
  pUVar1 = __this->m_num;
  uStack_34 = 0;
  pvStack_38 = (void *)0x0;
  UVar2 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_38,uVar4,uVar3,0);
  if (pUVar1 == (UINumeric *)0x0) {
    UVar2 = (UnityEngine_Vector2)func_0x00bbf674();
  }
  UIControlVisible::SetSpriteSize((UIControlVisible *)pUVar1,0,UVar2,pvStack_38);
  return;
}
