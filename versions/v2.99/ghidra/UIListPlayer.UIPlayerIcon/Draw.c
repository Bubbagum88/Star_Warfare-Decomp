// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer_UIPlayerIcon__Draw (UIListPlayer_UIPlayerIcon_o* __this, const MethodInfo* method);
// RVA 0x40bdb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer.UIPlayerIcon::Draw(UIListPlayer_UIPlayerIcon *__this,void *method)

{
  uint uVar1;
  uint *in_r2;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int unaff_r4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar8;
  int *unaff_lr;
  undefined4 *puVar9;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  piVar5 = (int *)((int)method << 1);
  uVar1 = (int)(uint)*(ushort *)(unaff_r4 + 0x26) << 0xb;
  piVar4 = (int *)(uint)*(ushort *)(unaff_r4 + 0x26);
  uVar6 = uVar1;
  puVar8 = (undefined4 *)auStack_10;
  do {
    *(uint *)((int)method >> 0x20) = in_r12;
    in_r12 = *in_r2;
    *(uint *)((int)puVar8 + -4) = uVar6;
    *(int **)((int)puVar8 + -8) = piVar5;
    puVar9 = (undefined4 *)((int)puVar8 + -0xc);
    *puVar9 = in_r2;
    while (uVar3 = uRam00000004, piVar5 != (int *)0x0) {
      if (uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar5 = (int *)((uint)unaff_r7 & 0xff);
      unaff_r7 = unaff_r7 + -0x20;
      *in_r2 = (uint)piVar4;
      in_r2[1] = (uint)piVar5;
      in_r2[2] = uVar6;
      in_r2[3] = (uint)unaff_r7;
      in_r2 = in_r2 + 4;
      if ((uVar1 & 0xffff) != 0) {
        if (piVar5 != (int *)0x0) {
          if ((uVar1 & 0xffff) != 0) {
            uVar6 = uVar6 - 0x28;
          }
          in_r2 = (uint *)((int)piVar5 << 2);
        }
        puVar9 = (undefined4 *)((int)puVar8 + 0x114);
        method = (void *)((int)piVar5 << 2);
        piVar5 = (int *)((int)piVar5 * 8);
        uVar3 = (undefined2)piVar5[4];
        unaff_r7 = (undefined4 *)(uint)(ushort)in_r2[10];
        *(int **)((int)puVar8 + 0x404) = unaff_lr;
        goto LAB_0041c2ac;
      }
      *unaff_r7 = piVar5;
      uVar1 = 0;
    }
    *(short *)((int)unaff_r7 + 0x26) = (short)in_r2;
    uVar1 = unaff_r8 >> 0x13;
    iVar2 = 0;
    piVar5 = unaff_lr + (int)unaff_r7 * 4;
    while (uVar7 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4), CARRY4((uint)unaff_lr,uVar1)) {
      *(short *)((int)in_r2 + 0x26) = (short)uVar7;
      uRam0000001c = SUB42(piVar5,0);
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar2 = (int)unaff_lr + uVar1;
      piVar5 = (int *)0x0;
    }
    *(int *)(iVar2 * 2) = iVar2;
    method = (void *)0x0;
LAB_0041c2ac:
    *(undefined2 *)(unaff_r7 + 0xd) = uVar3;
    *(short *)(uVar6 + 0x3e) = (short)piVar5;
    iVar2 = *unaff_lr;
    unaff_r7 = (undefined4 *)unaff_lr[2];
    *unaff_r7 = 0;
    *(char *)(iVar2 + 1) = (char)iVar2;
    in_r2 = (uint *)0x0;
    uVar1 = 0;
    piVar4 = unaff_lr;
    puVar8 = puVar9;
  } while( true );
}
