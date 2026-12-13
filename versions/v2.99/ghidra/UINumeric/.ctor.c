// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumeric___ctor (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x415fd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::_ctor(UINumeric *__this,void *method)

{
  int iVar1;
  void *method_00;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (cRam00e72db7 == '\0') {
    func_0x00b9583c(0x2d98);
    cRam00e72db7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(_DAT_00e64fdc + 0x50);
  method_00 = *(void **)(iVar1 + 0xf4);
  fVar2 = *(float *)(iVar1 + 0xf8);
  fVar3 = *(float *)(iVar1 + 0xfc);
  fVar4 = *(float *)(iVar1 + 0x100);
  __this->m_spacingOffsetX = 1.0;
  (__this->m_NormalColor).r = (float)method_00;
  (__this->m_NormalColor).g = fVar2;
  (__this->m_NormalColor).b = fVar3;
  (__this->m_NormalColor).a = fVar4;
  UIImage::_ctor((UIImage *)__this,method_00);
  __this->m_AlignStyle = 1;
  return;
}
