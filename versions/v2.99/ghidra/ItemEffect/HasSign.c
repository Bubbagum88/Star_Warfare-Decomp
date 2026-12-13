// ItemEffect - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ItemEffect__HasSign (ItemEffect_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x1fa6a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemEffect::HasSign(ItemEffect *__this,int type,void *method)

{
  *(short *)&__this->klass = (short)__this;
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
