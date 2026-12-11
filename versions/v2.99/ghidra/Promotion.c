// Promotion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Promotion___ctor (Promotion_o* __this, const MethodInfo* method);
// RVA 0x321654

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Promotion::_ctor(Promotion *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72a6a == '\0') {
    func_0x00b9583c(0x1fea);
    method = (void *)0x1;
    cRam00e72a6a = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65894,method);
  System.Collections.Generic.Dictionary<int,_float>::_ctor(__this_00,_DAT_00e69220);
  __this->m_salesOff = __this_00;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->m_msg = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}



