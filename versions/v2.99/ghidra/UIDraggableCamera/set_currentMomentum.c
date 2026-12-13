// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggableCamera__set_currentMomentum (UIDraggableCamera_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4aa63c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::set_currentMomentum
               (UIDraggableCamera *__this,UnityEngine_Vector2 value,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r2;
  int in_r3;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r11;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined2 in_stack_00000000;
  int in_stack_00000008;
  undefined4 uStack0000000c;
  uint in_stack_00000010;
  int in_stack_0000001c;
  
  if ((int)method >> 1 == 0) {
    *(undefined4 *)((int)method + 4) = 0;
    bVar5 = CARRY4(in_r12,(in_r3 + in_r2 + -3) * 0x10);
    uVar1 = (uint)*(ushort *)(unaff_r6 + 6);
    register0x00000054 = (BADSPACEBASE *)&uStack0000000c;
    *(undefined2 *)method = in_stack_00000000;
    bVar4 = uVar1 == 0;
    if (bVar5 && !bVar4) {
      bVar5 = CARRY4(in_stack_00000010,uVar1);
      uVar1 = in_stack_00000010 + uVar1;
      bVar4 = uVar1 == 0;
    }
    if (!bVar5 || bVar4) {
      iVar3 = in_r12 + in_stack_00000010 * 0x1000;
      *(int *)(in_stack_00000008 + in_r3) = iVar3;
      if (iVar3 == 0) {
        coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(uint *)uVar1 = uVar1;
    iVar3 = in_r3 << 2;
    unaff_r6 = in_stack_00000008;
    unaff_r7 = uStack0000000c;
    unaff_r11 = in_stack_0000001c;
    if (SCARRY4(in_stack_0000001c,(int)method << 1)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    iVar3 = unaff_r8 + (in_r12 >> 0x10 | in_r12 << 0x10);
  }
  *unaff_r7 = iVar3;
  iVar3 = *(int *)(unaff_r6 + 0x44);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x68);
  *(undefined4 *)((int)register0x00000054 + -4) = 0x4ba54a;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(uint *)((int)register0x00000054 + -0xc) = in_r12;
  *(int *)((int)register0x00000054 + -0x10) = in_r3;
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
  *(char *)(*(int *)(unaff_r11 + (iVar3 >> 1)) + 0x15) = (char)((int)uVar2 >> 0x1f);
  uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
