// SwooshTest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwooshTest__Update (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x17d6b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::Update(SwooshTest *__this,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  
  iVar1 = coprocessor_movefromRt(0,5,1,in_cr4,in_cr4);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr8);
  *(undefined4 *)(in_r3 * 8 + 0x28) = *(undefined4 *)(iVar1 + 0x54);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
