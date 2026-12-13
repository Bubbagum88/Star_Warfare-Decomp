// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint16_t NGUIMath__DecimalToHexChar (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x2e2254

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort NGUIMath::DecimalToHexChar(void *__this,int num,void *method)

{
  ushort uVar1;
  
  uVar1 = 0x46;
  if (num < 0x10) {
    if (num < 10) {
      uVar1 = (short)num + 0x30;
    }
    else {
      uVar1 = (short)num + 0x37;
    }
  }
  return uVar1;
}
