// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__OpenDataInputStream (Res2DManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x397090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::OpenDataInputStream(Res2DManager *__this,System_String *name,void *method)

{
  System_IO_Stream *input;
  System_IO_BinaryReader *__this_00;
  void *extraout_r2;
  
  if (cRam00e72bb7 == '\0') {
    func_0x00b9583c(0x229d);
    cRam00e72bb7 = '\x01';
    method = extraout_r2;
  }
  input = GetInputStream(__this,name,method);
  __this_00 = (System_IO_BinaryReader *)func_0x00bcd2dc(_DAT_00e63ab4);
  System.IO.BinaryReader::_ctor(__this_00,input,(void *)0x0);
  __this->binReader = __this_00;
  return;
}
