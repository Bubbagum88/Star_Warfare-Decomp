// BMSymbol - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t BMSymbol__get_length (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x2511c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_length(BMSymbol *__this,void *method)

{
  int iVar1;
  System_String *__this_00;
  
  if (__this->mLength != 0) {
    return __this->mLength;
  }
  __this_00 = __this->sequence;
  if (__this_00 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = System.String::get_Length(__this_00,(void *)0x0);
  __this->mLength = iVar1;
  return iVar1;
}
