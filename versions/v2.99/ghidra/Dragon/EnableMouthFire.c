// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__EnableMouthFire (Dragon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x35cf8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::EnableMouthFire(Dragon *__this,bool bEnable,void *method)

{
  int unaff_r7;
  
  *(Dragon **)((int)&__this->klass + unaff_r7) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
