// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NGUIMath__HexToDecimal (Il2CppObject* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x3b8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::HexToDecimal(void *__this,ushort ch,void *method)

{
  uint uVar1;
  
  uVar1 = ch - 0x30;
  if ((uVar1 < 0x17) && ((0x7e03ffU >> (uVar1 & 0xff) & 1) != 0)) {
    return *(int *)(&UNK_011994c0 + uVar1 * 4);
  }
  uVar1 = ch - 0x61;
  if (uVar1 < 6) {
    return *(int *)(&UNK_01199520 + uVar1 * 4);
  }
  return 0xf;
}
