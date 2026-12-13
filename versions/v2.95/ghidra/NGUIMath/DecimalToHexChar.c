// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint16_t NGUIMath__DecimalToHexChar (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x3b934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort NGUIMath::DecimalToHexChar(void *__this,int num,void *method)

{
  ushort uVar1;
  
  if (num < 0x10) {
    if (num < 10) {
      uVar1 = (short)num + 0x30;
    }
    else {
      uVar1 = (short)num + 0x37;
    }
  }
  else {
    uVar1 = 0x46;
  }
  return uVar1;
}
