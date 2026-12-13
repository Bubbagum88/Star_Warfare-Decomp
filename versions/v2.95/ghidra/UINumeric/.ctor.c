// UINumeric - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumeric___ctor (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::_ctor(UINumeric *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c678 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c678 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar2 = *(undefined8 *)(*(int *)(iVar1 + 0x50) + 0xf4);
  uVar3 = *(undefined8 *)(*(int *)(iVar1 + 0x50) + 0xfc);
  (__this->m_NormalColor).r = (float)(int)uVar2;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar2 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar3;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar3 >> 0x20);
  __this->m_spacingOffsetX = 1.0;
  UIImage::_ctor((UIImage *)__this,(void *)0x0);
  __this->m_AlignStyle = 1;
  return;
}
