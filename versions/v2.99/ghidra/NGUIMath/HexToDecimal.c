// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUIMath__HexToDecimal (Il2CppObject* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x2e211c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::HexToDecimal(void *__this,ushort ch,void *method)

{
  uint uVar1;
  
  uVar1 = ch - 0x30;
  if (uVar1 < 0x17) {
    switch(*(undefined4 *)(&UNK_00c3a220 + uVar1 * 4)) {
    case 3:
      return 0;
    case 4:
      return 1;
    case 5:
      return 2;
    case 6:
      return 3;
    case 7:
      return 4;
    case 8:
      return 5;
    case 9:
      return 6;
    case 10:
      return 7;
    case 0xb:
      return 8;
    case 0xc:
      return 9;
    case 0xe:
code_r0x002f21e0:
      return 10;
    case 0xf:
      goto code_r0x002f21e8;
    case 0x10:
      goto code_r0x002f21f0;
    case 0x11:
      goto code_r0x002f21f8;
    case 0x12:
      goto code_r0x002f2200;
    case 0x13:
      goto code_r0x002f220c;
    }
  }
  uVar1 = ch - 0x61;
  if (5 < uVar1) {
    uVar1 = 0xfffffff2;
  }
  switch(uVar1) {
  case 0:
    goto code_r0x002f21e0;
  case 1:
code_r0x002f21e8:
    return 0xb;
  case 2:
code_r0x002f21f0:
    return 0xc;
  case 3:
code_r0x002f21f8:
    return 0xd;
  case 4:
code_r0x002f2200:
    return 0xe;
  case 5:
code_r0x002f220c:
    return 0xf;
  default:
    return 0xf;
  }
}
