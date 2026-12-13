// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x423308

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043684c) overlaps instruction at (ram,0x0043684a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int unaff_r4;
  ushort *unaff_r6;
  undefined4 uVar4;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr15;
  undefined4 in_s0;
  undefined1 uStack00000048;
  undefined1 auStack_28 [24];
  
  puVar2 = (uint *)(unaff_lr + (unaff_r4 >> 3));
  iVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  uVar4 = coprocessor_movefromRt(10,0,7,in_cr0,in_cr15);
  uVar1 = (uint)*unaff_r6;
  puRam00000010 = &UNK_00a0040c + iVar3;
  *puVar2 = uVar1;
  puVar5 = auStack_28;
  coprocessor_moveto(10,3,7,unaff_lr,in_cr3,in_cr15);
  uRam00000014 = 0;
  iRam00000000 = uVar1 + 0xf892d412;
  uRam0000000c = 0;
  if (iRam00000000 == 0) {
    puRam00000004 = puVar2;
    uRam00000008 = uVar1;
    *(undefined4 *)(uVar1 + 0xf892d482) = in_s0;
    *(uint **)(uVar1 + 0xf892d45e) = puVar2;
    *(int *)(uVar1 + 0xf892d462) = iVar3 + -0xff;
    *(uint *)(uVar1 + 0xf892d466) = uVar1 << 2;
    *(undefined4 *)(uVar1 + 0xf892d46a) = 0;
    return;
  }
  if ((uVar1 == 0) || (uVar1 == 0)) {
    puVar5 = &uStack00000048;
  }
  *(undefined4 *)(puVar5 + -4) = 0x43684e;
  *(undefined1 **)(puVar5 + -8) = puVar5;
  *(undefined4 *)(puVar5 + -0xc) = uVar4;
  *(uint *)(puVar5 + -0x10) = uVar1;
  *(uint *)(puVar5 + -0x14) = uVar1 << 2;
  *(int *)(puVar5 + -0x18) = iVar3 + -0xff;
  puRam00000004 = puVar2;
  uRam00000008 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
