// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton___ctor (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x4166bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_ctor(UINumericButton *__this,void *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  
  if (cRam00e72db8 == '\0') {
    func_0x00b9583c(0x2d9a);
    method = (void *)0x1;
    cRam00e72db8 = '\x01';
  }
  uVar6 = func_0x00bcd2dc(_DAT_00e651ec,method);
  UINumeric::_ctor((UINumeric *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->m_num = (UINumeric *)uVar6;
  if (((*(byte *)(_DAT_00e65cc8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65cc8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar1 = *(float **)(_DAT_00e65cc8 + 0x50);
  fVar4 = pfVar1[1];
  fVar5 = pfVar1[2];
  fVar2 = pfVar1[3];
  (__this->m_NormalColor).r = *pfVar1;
  (__this->m_NormalColor).g = fVar4;
  (__this->m_NormalColor).b = fVar5;
  (__this->m_NormalColor).a = fVar2;
  iVar3 = *(int *)(_DAT_00e65cc8 + 0x50);
  fVar4 = *(float *)(iVar3 + 0x14);
  fVar5 = *(float *)(iVar3 + 0x18);
  fVar2 = *(float *)(iVar3 + 0x1c);
  (__this->m_PressedColor).r = *(float *)(iVar3 + 0x10);
  (__this->m_PressedColor).g = fVar4;
  (__this->m_PressedColor).b = fVar5;
  (__this->m_PressedColor).a = fVar2;
  UIButtonBase::_ctor((UIButtonBase *)__this,(void *)0x0);
  __this->m_FingerId = -1;
  return;
}
