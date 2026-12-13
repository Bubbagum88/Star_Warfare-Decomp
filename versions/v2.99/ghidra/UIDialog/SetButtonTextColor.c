// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetButtonTextColor (UIDialog_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x4a8638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextColor
               (UIDialog *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  uint uVar1;
  int iVar2;
  int in_r3;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint in_r12;
  bool bVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 uStack00000000;
  int in_stack_0000000c;
  int in_stack_00000044;
  undefined4 in_stack_00000068;
  
  *(int *)(buttonId + 4) = (int)method >> 3;
  bVar4 = CARRY4(in_r12,(unaff_r7 + -3) * 0x10);
  uVar1 = (uint)*(ushort *)(unaff_r6 + 6);
  *(undefined2 *)buttonId = unaff_r4;
  bVar3 = uVar1 == 0;
  if (bVar4 && !bVar3) {
    bVar4 = CARRY4(uStack00000000,uVar1);
    uVar1 = uStack00000000 + uVar1;
    bVar3 = uVar1 == 0;
  }
  if (bVar4 && !bVar3) {
    *(uint *)uVar1 = uVar1;
    if (SCARRY4(in_stack_0000000c,buttonId << 1)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    SetButtonTextColor = in_r3 << 2;
    *(char *)(*(int *)(in_stack_0000000c + (in_stack_00000044 >> 1)) + 0x15) =
         (char)((int)in_stack_00000068 >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = in_r12 + uStack00000000 * 0x1000;
  *(int *)((int)&uStack00000000 + in_r3) = iVar2;
  if (iVar2 == 0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
