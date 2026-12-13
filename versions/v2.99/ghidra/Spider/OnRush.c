// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__OnRush (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e19d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnRush(Spider *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  *(undefined4 *)(unaff_r5 + 0x1c) = 0;
  *(short *)method = (short)unaff_r4;
  iVar1 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  *(undefined4 *)((int)method + (uint)*(ushort *)(iVar1 * 2)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
