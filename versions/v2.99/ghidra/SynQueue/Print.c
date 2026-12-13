// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SynQueue__Print (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180fc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::Print(SynQueue *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar3 = *(undefined4 *)(((int)method + 0xc) * 8 + 4);
  uVar2 = unaff_r6 * 0x400000 + 0xc >> 0x20;
  *(uint *)(uVar2 * 2) = uVar2;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(((int)method + 0xc) * 8 + (uVar2 >> 0xb)) = uVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
