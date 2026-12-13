// TestSocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestSocketScript__Update (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x185a3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::Update(TestSocketScript *__this,void *method)

{
  undefined4 extraout_r1;
  undefined4 *extraout_r3;
  undefined2 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  func_0x003e55b4(0xa00000a);
  *extraout_r3 = extraout_r1;
  extraout_r3[1] = extraout_r3;
  coprocessor_function(0,3,0,in_cr6,in_cr8,in_cr0);
  *(undefined2 *)(extraout_r3 + 0xd) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
