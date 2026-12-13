// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__Draw (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Draw(UITextButton *__this,void *method)

{
  UnityEngine_Color clr;
  FrUIText *__this_00;
  UIButtonBase *__this_01;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Color *pUVar3;
  UITextButton *pUVar2;
  undefined8 extraout_d0;
  undefined8 extraout_d1;
  undefined8 uVar4;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  UIButtonBase *pUStack_48;
  FrUIText **ppFStack_44;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UITextButton *pUStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  UITextButton *pUStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIButtonBase::Draw((UIButtonBase *)__this,(void *)0x0);
  pUVar2 = __this;
  if (__this->m_State == 0) {
    __this_00 = __this->m_Text;
    if (__this_00 == (FrUIText *)0x0) goto LAB_0009f2ce;
    pUVar3 = &__this->m_NormalColor;
LAB_0009f2a2:
    pUVar2 = (UITextButton *)pUVar3->a;
    uStack_1c = 0;
    clr.b = (float)(int)extraout_d1;
    clr.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    clr.r = (float)(int)extraout_d0;
    clr.g = (float)(int)((ulonglong)extraout_d0 >> 0x20);
    pUStack_20 = pUVar2;
    FrUIText::SetColor(__this_00,clr,(void *)pUVar3->r);
  }
  else if (__this->m_State == 1) {
    __this_00 = __this->m_Text;
    if (__this_00 == (FrUIText *)0x0) goto LAB_0009f2ce;
    pUVar3 = &__this->m_PressedColor;
    goto LAB_0009f2a2;
  }
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_18,5);
    (*(code *)*uStack_14)(uStack_18);
    return;
  }
LAB_0009f2ce:
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uStack_24 = 0x9f2d3;
  pUStack_2c = pUVar2;
  iStack_28 = (int)register0x00000054 + -8;
  UIButtonBase::Destory(__this_01,(void *)0x0);
  if (__this_01[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
    return;
  }
  uVar4 = func_0x00e899f0();
  pUStack_48 = __this_01;
  ppFStack_44 = &__this->m_Text;
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (*(int *)((int)uVar4 + 8) != 0) {
    func_0x00e97d9c(&uStack_50,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar4 >> 0x20));
    return;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar4 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_7c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_78)
            (uVar1,uStack_7c,(int)((ulonglong)uVar4 >> 0x20),extraout_r2,extraout_r3,uStack_50,
             puStack_78);
  return;
}
