// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonPosition (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a8320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonPosition(UIDialog *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  undefined1 *puVar1;
  int in_r3;
  int unaff_r6;
  int *in_r12;
  bool bVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int in_stack_00000004;
  
  bVar3 = CARRY4((uint)in_r12,SetButtonPosition << 4);
  puVar1 = (undefined1 *)(uint)*(ushort *)(unaff_r6 + 6);
  *(short *)buttonId = (short)SetButtonPosition;
  bVar2 = puVar1 == (undefined1 *)0x0;
  if (bVar3 && !bVar2) {
    bVar3 = CARRY4((uint)&uStack00000000,(uint)puVar1);
    puVar1 = &uStack00000000 + (int)puVar1;
    bVar2 = puVar1 == (undefined1 *)0x0;
  }
  if (bVar3 && !bVar2) {
    *(undefined1 **)puVar1 = puVar1;
    if (SCARRY4(in_stack_00000004,buttonId << 1)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *in_r12 = in_r3 << 2;
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    *(char *)(*(int *)(in_stack_00000004 + (*(int *)(in_r3 + 0x44) >> 1)) + 0x15) =
         (char)((int)*(undefined4 *)(in_r3 + 0x68) >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r3 * 2) = in_r12 + (int)&uStack00000000 * 0x400;
  if (in_r12 + (int)&uStack00000000 * 0x400 == (int *)0x0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
