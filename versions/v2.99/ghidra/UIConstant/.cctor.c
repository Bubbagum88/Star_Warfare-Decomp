// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49e62c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::_cctor(void *__this,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 *puVar4;
  undefined *in_r2;
  uint in_r3;
  undefined4 *unaff_r4;
  uint uVar5;
  uint *unaff_r5;
  int unaff_r6;
  int iVar6;
  bool bVar7;
  bool bVar8;
  undefined8 in_d7;
  undefined8 uVar9;
  undefined8 in_d24;
  
  iVar6 = (int)in_r2 * 4;
  if (((uint)in_r2 & 0x40000000) == 0 || iVar6 == 0) {
LAB_004ae6f4:
    bVar1 = *(byte *)((int)__this + 3);
    *(ushort *)(iVar6 + 0x24) = (ushort)bVar1;
    *(ushort *)(in_r3 * 4 + 0x24) = (ushort)bVar1;
    *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
    *(short *)(iVar6 + 0x34) = (short)(in_r3 << 2);
    *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
    in_r3 = *unaff_r5;
    uVar5 = unaff_r5[1];
    unaff_r5 = (uint *)unaff_r5[2];
    *(uint *)(in_r3 + 100) = uVar5;
    unaff_r4 = (undefined4 *)(uVar5 >> 0x1f);
    *(undefined **)in_r2 = in_r2;
    *(uint *)(in_r2 + 4) = in_r3;
    *(undefined4 **)(in_r2 + 8) = unaff_r4;
    *(uint **)(in_r2 + 0xc) = unaff_r5;
    *(int *)(in_r2 + 0x10) = (int)in_r2 << 2;
LAB_004ae728:
    *(short *)(in_r2 + 0x3e) = (short)unaff_r4;
    *(short *)(in_r3 + 0x3c) = (short)unaff_r4;
    in_r2 = (undefined *)0x64;
    puVar4 = (undefined4 *)(in_r3 * 4);
    *puVar4 = 100;
    puVar4[1] = in_r3;
    puVar4[2] = unaff_r5;
    puVar4[3] = unaff_r6;
    puVar4 = puVar4 + 4;
    *unaff_r5 = 100;
    unaff_r5[1] = (uint)unaff_r4;
    unaff_r5 = unaff_r5 + 2;
    *unaff_r4 = 100;
    unaff_r4[1] = in_r3;
    unaff_r4[2] = unaff_r4;
    unaff_r4[3] = unaff_r6;
    unaff_r4[4] = 400;
    uVar9 = VectorAdd(in_d24,in_d7,4,1);
    uVar9 = SatQ(uVar9,4,1);
    uVar9 = VectorAdd(uVar9,in_d7,8,1);
    SatQ(uVar9,8,1);
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_004ae782;
    sVar3 = 0;
    if (unaff_r4 != (undefined4 *)0x0) {
      *(undefined4 **)(in_r3 * 4 + 0x28) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    bVar7 = (in_r3 & 0x40000000) != 0;
    bVar8 = (in_r3 & 0x3fffffff) == 0;
    if (bVar7 && !bVar8) {
      *(undefined4 **)(unaff_r6 + 100) = unaff_r4;
      *(undefined4 **)(iVar6 + 0x60) = unaff_r4;
      bVar7 = (in_r3 & 0x40000000) != 0;
      bVar8 = (in_r3 & 0x3fffffff) == 0;
    }
    sVar3 = (short)(in_r3 << 2);
    if (!bVar7 || bVar8) {
      if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
        uVar2 = (undefined1)(in_r3 * 4);
        *(undefined1 *)(unaff_r6 + in_r3 * 4) = uVar2;
        *(undefined1 *)(iVar6 + -0xa8 + in_r3 * 4) = uVar2;
        uVar5 = (uint)in_r2 >> 0xb;
        iVar6 = (int)in_r2 << 2;
        in_r2 = &UNK_0098665c;
        _UNK_00986694 = (undefined2)uVar5;
                    /* WARNING: Read-only address (ram,0x00986694) is written */
        unaff_r5 = (uint *)0x68;
        __this = (void *)(in_r3 << 2);
        uRame3a0103a = _UNK_00986694;
        goto LAB_004ae6f4;
      }
      goto LAB_004ae728;
    }
    in_r3 = 0x8c;
    puVar4 = (undefined4 *)0x230;
  }
  if (!SBORROW4((int)in_r2,0x80)) {
    *(short *)((int)puVar4 + 0x22) = (short)in_r2 - sVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_004ae782:
  *(undefined4 *)(in_r3 * 4) = unaff_r5;
  ((undefined4 *)(in_r3 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
