// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom___ctor (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c01c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_ctor(UIListRoom *__this,void *method)

{
  ushort *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int in_r2;
  int *in_r3;
  uint *puVar5;
  uint unaff_r5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar8;
  int *unaff_lr;
  uint *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  puVar8 = auStack_10;
  puVar9 = (uint *)auStack_10;
  puVar1 = (ushort *)((int)method + 0x2e);
  puVar7 = (undefined4 *)(uint)*puVar1;
  puVar3 = (uint *)(in_r2 + unaff_r8 * 2);
  if (!SCARRY4(unaff_r5,unaff_r5 << 0x1c)) {
    *(uint **)(unaff_r5 + in_r2) = puVar3;
    *(uint **)((int)method + (int)puVar7) = puVar3;
    puVar5 = puVar3;
    goto LAB_0041c584;
  }
  unaff_r5 = (int)unaff_lr + ((int)unaff_lr >> 0x10) >> 0x20;
  method = (void *)coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  puVar3 = (uint *)coprocessor_movefromRt(10,0,3,in_cr0,in_cr0);
  puVar5 = (uint *)((int)puVar3 << 1);
  uRameb1de601 = *puVar1;
  do {
    *(short *)((int)method + 0x1c) = (short)puVar5;
    in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
    coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
    uRam00000028 = 0;
    uVar2 = in_r12 >> 0x18 | in_r12 * 0x100;
    iVar4 = (int)unaff_lr + uVar2;
    puVar5 = (uint *)0x0;
LAB_0041ddf0:
    uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
    if (!CARRY4((uint)unaff_lr,uVar2)) {
      *(int *)(iVar4 * 2) = iVar4;
      do {
        *(short *)(puVar7 + 0xd) = (short)in_r3;
        *(short *)(unaff_r5 + 0x3e) = (short)puVar5;
        iVar4 = *unaff_lr;
        puVar7 = (undefined4 *)unaff_lr[2];
        *puVar7 = 0;
        *(char *)(iVar4 + 1) = (char)iVar4;
        puVar3 = (uint *)0x0;
        in_r3 = unaff_lr;
        puVar8 = (undefined1 *)puVar9;
LAB_0041c584:
        uVar2 = (uint)puVar3 >> 8;
        *(uint *)((int)method >> 0x20) = in_r12;
        in_r12 = *puVar3;
        *(uint *)(puVar8 + -4) = unaff_r5;
        *(uint **)(puVar8 + -8) = puVar5;
        puVar9 = (uint *)(puVar8 + -0xc);
        *puVar9 = (uint)puVar3;
        while( true ) {
          if (puVar5 == (uint *)0x0) {
            in_r3 = (int *)(uint)uRam00000004;
            puVar5 = (uint *)(unaff_lr + (int)puVar7 * 4);
            *(short *)((int)puVar7 + 0x26) = (short)puVar3;
            uVar2 = unaff_r8 >> 0x13;
            iVar4 = 0;
            method = (void *)0x0;
            goto LAB_0041ddf0;
          }
          if (uVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar5 = (uint *)((uint)puVar7 & 0xff);
          puVar7 = puVar7 + -0x20;
          *puVar3 = (uint)in_r3;
          puVar3[1] = (uint)puVar5;
          puVar3[2] = unaff_r5;
          puVar3[3] = (uint)puVar7;
          puVar3 = puVar3 + 4;
          if ((uVar2 & 0xffff) != 0) break;
          *puVar7 = puVar5;
          uVar2 = 0;
        }
        if (puVar5 != (uint *)0x0) {
          if ((uVar2 & 0xffff) != 0) {
            unaff_r5 = unaff_r5 - 0x28;
          }
          puVar3 = (uint *)((int)puVar5 << 2);
        }
        puVar9 = (uint *)(puVar8 + 0x114);
        method = (void *)((int)puVar5 << 2);
        puVar5 = (uint *)((int)puVar5 * 8);
        in_r3 = (int *)(uint)(ushort)puVar5[4];
        puVar7 = (undefined4 *)(uint)(ushort)puVar3[10];
        *(int **)(puVar8 + 0x404) = unaff_lr;
      } while( true );
    }
    *(short *)((int)puVar3 + 0x26) = (short)uVar6;
  } while( true );
}
