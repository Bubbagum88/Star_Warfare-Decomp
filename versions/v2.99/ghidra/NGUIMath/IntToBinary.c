// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* NGUIMath__IntToBinary (Il2CppObject* __this, int32_t val, int32_t bits, const MethodInfo* method);
// RVA 0x2e2480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::IntToBinary(void *__this,int val,int bits,void *method)

{
  bool bVar1;
  void *arg1;
  System_String *str0;
  undefined2 uStack_26;
  
  if (cRam00e7294c == '\0') {
    func_0x00b9583c(0x1d1b);
    cRam00e7294c = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  str0 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (0 < bits) {
    do {
      if (((uint)bits < 0x19) && ((1 << (bits & 0xffU) & 0x1010100U) != 0)) {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        str0 = System.String::Concat((void *)0x0,str0,_DAT_00e6bf74,(void *)0x0);
      }
      uStack_26 = 0x31;
      if ((val & 1 << (bits - 1U & 0x1f)) == 0) {
        uStack_26 = 0x30;
      }
      arg1 = (void *)func_0x00bcd24c(_DAT_00e635f8,&uStack_26);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      str0 = System.String::Concat((void *)0x0,str0,arg1,(void *)0x0);
      bVar1 = 1 < bits;
      bits = bits - 1U;
    } while (bVar1);
  }
  return str0;
}
