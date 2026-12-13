// DebugInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugInfo___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x354884

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugInfo::_cctor(void *__this,void *method)

{
  char unaff_r6;
  int unaff_r7;
  
  software_interrupt(0x9d);
  *(char *)(unaff_r7 + 2) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
