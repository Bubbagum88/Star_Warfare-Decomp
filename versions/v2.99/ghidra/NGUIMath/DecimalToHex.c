// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUIMath__DecimalToHex (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x2e2274

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::DecimalToHex(void *__this,int num,void *method)

{
  System_String *pSVar1;
  uint uStack_14;
  
  if (cRam00e7294a == '\0') {
    uStack_14 = num;
    func_0x00b9583c(0x1d1a);
    cRam00e7294a = '\x01';
  }
  uStack_14 = num & 0xffffff;
  pSVar1 = (System_String *)func_0x00886a40(&uStack_14,_DAT_00e717e4,0);
  return pSVar1;
}
