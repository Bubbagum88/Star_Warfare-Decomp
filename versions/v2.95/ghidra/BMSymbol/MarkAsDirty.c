// BMSymbol - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BMSymbol__MarkAsDirty (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMSymbol::MarkAsDirty(BMSymbol *__this,void *method)

{
  __this->mIsValid = false;
  return;
}
