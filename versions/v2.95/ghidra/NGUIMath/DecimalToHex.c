// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUIMath__DecimalToHex (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x3b94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::DecimalToHex(void *__this,int num,void *method)

{
  System_String *pSVar1;
  uint uStack_14;
  
  if (cRam0141c000 == '\x01') {
    pSVar1 = *(System_String **)PTR_DAT_0127c92c;
  }
  else {
    uStack_14 = num;
    pSVar1 = (System_String *)func_0x00e8f1d0(0x8b);
    *(System_String **)PTR_DAT_0127c92c = pSVar1;
    cRam0141c000 = '\x01';
  }
  uStack_14 = num & 0xffffff;
  pSVar1 = System.Int32::ToString((int)&uStack_14,pSVar1,(void *)0x0);
  return pSVar1;
}
