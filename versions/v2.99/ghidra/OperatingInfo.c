// OperatingInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void OperatingInfo___ctor (OperatingInfo_o* __this, const MethodInfo* method);
// RVA 0x2eb7c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperatingInfo::_ctor(OperatingInfo *__this,void *method)

{
  if (cRam00e72993 == '\0') {
    func_0x00b9583c(0x1e0b);
    cRam00e72993 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->UDID = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}



// void OperatingInfo__WriteToBuffer (OperatingInfo_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2eb868

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperatingInfo::WriteToBuffer(OperatingInfo *__this,BytesBuffer *buffer,void *method)

{
  __this[-0x10b0c0c].klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



