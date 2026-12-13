// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__Draw (UIPanelX_o* __this, const MethodInfo* method);
// RVA 0x40b008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Draw(UIPanelX *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined2 uVar4;
  int *in_r3;
  uint unaff_r4;
  int *piVar5;
  uint unaff_r5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  uint *puVar8;
  int *unaff_lr;
  uint *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar7 = (undefined4 *)0xa000034;
  piVar5 = (int *)(unaff_r4 & (uint)__this);
  puVar2 = (uint *)((int)method >> 0x20);
  puVar8 = (uint *)auStack_18;
  do {
    uVar1 = (uint)puVar2 >> 8;
    *(uint *)((int)method >> 0x20) = in_r12;
    in_r12 = *puVar2;
    *(uint *)((int)puVar8 + -4) = unaff_r5;
    *(int **)((int)puVar8 + -8) = piVar5;
    puVar9 = (uint *)((int)puVar8 + -0xc);
    *puVar9 = (uint)puVar2;
    while (uVar4 = uRam00000004, piVar5 != (int *)0x0) {
      if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar5 = (int *)((uint)puVar7 & 0xff);
      puVar7 = puVar7 + -0x20;
      *puVar2 = (uint)in_r3;
      puVar2[1] = (uint)piVar5;
      puVar2[2] = unaff_r5;
      puVar2[3] = (uint)puVar7;
      puVar2 = puVar2 + 4;
      if ((uVar1 & 0xffff) != 0) {
        if (piVar5 != (int *)0x0) {
          if ((uVar1 & 0xffff) != 0) {
            unaff_r5 = unaff_r5 - 0x28;
          }
          puVar2 = (uint *)((int)piVar5 << 2);
        }
        puVar9 = (uint *)((int)puVar8 + 0x114);
        method = (void *)((int)piVar5 << 2);
        piVar5 = (int *)((int)piVar5 * 8);
        uVar4 = (undefined2)piVar5[4];
        puVar7 = (undefined4 *)(uint)(ushort)puVar2[10];
        *(int **)((int)puVar8 + 0x404) = unaff_lr;
        goto LAB_0041c2ac;
      }
      *puVar7 = piVar5;
      uVar1 = 0;
    }
    *(short *)((int)puVar7 + 0x26) = (short)puVar2;
    uVar1 = unaff_r8 >> 0x13;
    iVar3 = 0;
    piVar5 = unaff_lr + (int)puVar7 * 4;
    while (uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
      *(short *)((int)puVar2 + 0x26) = (short)uVar6;
      uRam0000001c = SUB42(piVar5,0);
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar3 = (int)unaff_lr + uVar1;
      piVar5 = (int *)0x0;
    }
    *(int *)(iVar3 * 2) = iVar3;
    method = (void *)0x0;
LAB_0041c2ac:
    *(undefined2 *)(puVar7 + 0xd) = uVar4;
    *(short *)(unaff_r5 + 0x3e) = (short)piVar5;
    iVar3 = *unaff_lr;
    puVar7 = (undefined4 *)unaff_lr[2];
    *puVar7 = 0;
    *(char *)(iVar3 + 1) = (char)iVar3;
    puVar2 = (uint *)0x0;
    in_r3 = unaff_lr;
    puVar8 = puVar9;
  } while( true );
}
