// TestSocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestSocketScript__OnApplicationQuit (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x185ee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::OnApplicationQuit(TestSocketScript *__this,void *method)

{
  uint in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0,in_cr13,auStack_10);
  if (((uint)&__this[1].m_CachedPtr & 0x3ff) == 0) {
    coprocessor_moveto(0,0,0,in_r2 >> 8,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
