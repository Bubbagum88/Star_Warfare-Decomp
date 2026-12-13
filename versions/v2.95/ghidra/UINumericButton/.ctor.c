// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton___ctor (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x860a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_ctor(UINumericButton *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141c67c == '\0') {
    uVar2 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    method = PTR_DAT_0127d3a8;
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141c67c = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac,method);
  UINumeric::_ctor((UINumeric *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_num = (UINumeric *)uVar5;
  puVar1 = PTR_DAT_0127d3a8;
  iVar3 = *(int *)PTR_DAT_0127d3a8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar5 = **(undefined8 **)(iVar3 + 0x50);
  uVar4 = (*(undefined8 **)(iVar3 + 0x50))[1];
  (__this->m_NormalColor).r = (float)(int)uVar5;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar5 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar4;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar5 = *(undefined8 *)(iVar3 + 0x10);
  uVar4 = *(undefined8 *)(iVar3 + 0x18);
  (__this->m_PressedColor).r = (float)(int)uVar5;
  (__this->m_PressedColor).g = (float)(int)((ulonglong)uVar5 >> 0x20);
  (__this->m_PressedColor).b = (float)(int)uVar4;
  (__this->m_PressedColor).a = (float)(int)((ulonglong)uVar4 >> 0x20);
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  __this->m_SpriteSet = (void *)0x0;
  UIControlVisible::CreateSprite((UIControlVisible *)__this,3,method_00);
  __this->m_State = 0;
  __this->m_FingerId = -1;
  return;
}
