// BMSymbol - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t BMSymbol__get_length (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMSymbol::get_length(BMSymbol *__this,void *method)

{
  int iVar1;
  
  if (__this->mLength != 0) {
    return __this->mLength;
  }
  if (__this->sequence == (System_String *)0x0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x1c);
  }
  iVar1 = System.String::get_Length(__this->sequence,(void *)0x0);
  __this->mLength = iVar1;
  return iVar1;
}
