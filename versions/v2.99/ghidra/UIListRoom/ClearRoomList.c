// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__ClearRoomList (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x40c6a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::ClearRoomList(UIListRoom *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int in_r2;
  int *in_r3;
  uint *puVar4;
  uint unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar7;
  int *unaff_lr;
  uint *puVar8;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  puVar7 = auStack_10;
  puVar8 = (uint *)auStack_10;
  *(undefined4 *)(unaff_r7 + 0x1a000000) = 0x1a000000;
  puVar6 = (undefined4 *)(uint)*(ushort *)((int)method + 0x2e);
  puVar2 = (uint *)(in_r2 + unaff_r8 * 2);
  if (!SCARRY4(unaff_r5,(int)__this << 0x1c)) {
    *(uint **)(unaff_r5 + in_r2) = puVar2;
    *(uint **)((int)method + (int)puVar6) = puVar2;
    puVar4 = puVar2;
    goto LAB_0041c584;
  }
  unaff_r5 = (int)unaff_lr + ((int)unaff_lr >> 0x10) >> 0x20;
  *(ushort *)(unaff_r6 + 0x2c) = *(ushort *)((int)method + 0x2e);
  method = (void *)coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  puVar2 = (uint *)coprocessor_movefromRt(10,0,3,in_cr0,in_cr0);
  puVar4 = (uint *)((int)puVar2 << 1);
  do {
    *(short *)((int)method + 0x1c) = (short)puVar4;
    in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
    coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
    uRam00000028 = 0;
    uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
    iVar3 = (int)unaff_lr + uVar1;
    puVar4 = (uint *)0x0;
LAB_0041ddf0:
    uVar5 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
    if (!CARRY4((uint)unaff_lr,uVar1)) {
      *(int *)(iVar3 * 2) = iVar3;
      do {
        *(short *)(puVar6 + 0xd) = (short)in_r3;
        *(short *)(unaff_r5 + 0x3e) = (short)puVar4;
        iVar3 = *unaff_lr;
        puVar6 = (undefined4 *)unaff_lr[2];
        *puVar6 = 0;
        *(char *)(iVar3 + 1) = (char)iVar3;
        puVar2 = (uint *)0x0;
        in_r3 = unaff_lr;
        puVar7 = (undefined1 *)puVar8;
LAB_0041c584:
        uVar1 = (uint)puVar2 >> 8;
        *(uint *)((int)method >> 0x20) = in_r12;
        in_r12 = *puVar2;
        *(uint *)(puVar7 + -4) = unaff_r5;
        *(uint **)(puVar7 + -8) = puVar4;
        puVar8 = (uint *)(puVar7 + -0xc);
        *puVar8 = (uint)puVar2;
        while( true ) {
          if (puVar4 == (uint *)0x0) {
            in_r3 = (int *)(uint)uRam00000004;
            puVar4 = (uint *)(unaff_lr + (int)puVar6 * 4);
            *(short *)((int)puVar6 + 0x26) = (short)puVar2;
            uVar1 = unaff_r8 >> 0x13;
            iVar3 = 0;
            method = (void *)0x0;
            goto LAB_0041ddf0;
          }
          if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar4 = (uint *)((uint)puVar6 & 0xff);
          puVar6 = puVar6 + -0x20;
          *puVar2 = (uint)in_r3;
          puVar2[1] = (uint)puVar4;
          puVar2[2] = unaff_r5;
          puVar2[3] = (uint)puVar6;
          puVar2 = puVar2 + 4;
          if ((uVar1 & 0xffff) != 0) break;
          *puVar6 = puVar4;
          uVar1 = 0;
        }
        if (puVar4 != (uint *)0x0) {
          if ((uVar1 & 0xffff) != 0) {
            unaff_r5 = unaff_r5 - 0x28;
          }
          puVar2 = (uint *)((int)puVar4 << 2);
        }
        puVar8 = (uint *)(puVar7 + 0x114);
        method = (void *)((int)puVar4 << 2);
        puVar4 = (uint *)((int)puVar4 * 8);
        in_r3 = (int *)(uint)(ushort)puVar4[4];
        puVar6 = (undefined4 *)(uint)(ushort)puVar2[10];
        *(int **)(puVar7 + 0x404) = unaff_lr;
      } while( true );
    }
    *(short *)((int)puVar2 + 0x26) = (short)uVar5;
  } while( true );
}
