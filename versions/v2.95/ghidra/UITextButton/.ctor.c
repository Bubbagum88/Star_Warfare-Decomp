// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton___ctor (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9af20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::_ctor(UITextButton *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  FrUIText *__this_00;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    method = PTR_DAT_0127d3c8;
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224,method);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_Text = __this_00;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = **(undefined8 **)(iVar3 + 0x50);
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  (__this->m_NormalColor).r = (float)(int)uVar4;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar5;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar5 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x10);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  (__this->m_PressedColor).r = (float)(int)uVar4;
  (__this->m_PressedColor).g = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->m_PressedColor).b = (float)(int)uVar5;
  (__this->m_PressedColor).a = (float)(int)((ulonglong)uVar5 >> 0x20);
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->m_offset).x = fStack_1c;
  (__this->m_offset).y = fStack_18;
  UIClickButton::_ctor((UIClickButton *)__this,(void *)0x0);
  return;
}
