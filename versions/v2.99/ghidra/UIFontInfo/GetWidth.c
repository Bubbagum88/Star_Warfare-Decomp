// UIFontInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIFontInfo__GetWidth (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x4c0d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFontInfo::GetWidth(UIFontInfo *__this,ushort ch,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  void *pvVar3;
  float in_s0;
  
  uVar2 = (uint)ch;
  pvVar3 = __this->m_Width;
  if (pvVar3 == (void *)0x0) {
    in_s0 = (float)func_0x00bbf674();
    pvVar3 = (void *)0x0;
    if (iRam0000000c <= (int)uVar2) {
      uVar2 = 0;
    }
    if (__this->m_Width == (void *)0x0) {
      in_s0 = (float)func_0x00bbf674();
    }
    else {
      pvVar3 = __this->m_Width;
    }
  }
  else if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar2) {
    uVar2 = 0;
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4();
    in_s0 = (float)func_0x00bbf534(uVar1,0);
  }
  return in_s0;
}
