// TestScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestScript__Update (TestScript_o* __this, const MethodInfo* method);
// RVA 0x185624

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScript::Update(TestScript *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)__this >> 0x20) = unaff_r4;
  *(undefined4 **)method = (undefined4 *)((int)__this >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
