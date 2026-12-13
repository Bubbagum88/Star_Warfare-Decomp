// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UIConstant__GetRankWeapon (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e164

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIConstant::GetRankWeapon(void *__this,int rank,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 *puVar5;
  uint in_r3;
  undefined4 *unaff_r4;
  uint uVar6;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar7;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d7;
  undefined8 uVar8;
  undefined8 in_d24;
  
  sVar4 = (short)__this;
  if (in_CY && !in_ZR) {
    in_r3 = 0x8c;
    puVar5 = (undefined4 *)0x230;
  }
  else {
    if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
      uVar2 = (undefined1)(in_r3 * 4);
      *(undefined1 *)(unaff_r6 + in_r3 * 4) = uVar2;
      *(undefined1 *)(in_r3 * 4 + -0x183fe089) = uVar2;
      uVar6 = (uint)method >> 0xb;
      iVar7 = (int)method * 4;
      method = &UNK_0098665c;
      _UNK_00986694 = (undefined2)uVar6;
                    /* WARNING: Read-only address (ram,0x00986694) is written */
      bVar1 = *(byte *)(in_r3 * 4 + 3);
      uRame3a0103a = _UNK_00986694;
      *(ushort *)(iVar7 + 0x24) = uVar3;
      uVar3 = (ushort)bVar1;
      *(ushort *)(in_r3 * 4 + 0x24) = uVar3;
      *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
      *(short *)(iVar7 + 0x34) = (short)(in_r3 << 2);
      *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
      unaff_r5 = puRam00000070;
      uVar6 = uRam0000006c;
      in_r3 = uRam00000068;
      *(uint *)(uRam00000068 + 100) = uRam0000006c;
      unaff_r4 = (undefined4 *)(uVar6 >> 0x1f);
                    /* WARNING: Read-only address (ram,0x0098665c) is written */
                    /* WARNING: Read-only address (ram,0x00986660) is written */
                    /* WARNING: Read-only address (ram,0x00986664) is written */
                    /* WARNING: Read-only address (ram,0x00986668) is written */
                    /* WARNING: Read-only address (ram,0x0098666c) is written */
      _UNK_0098665c = &UNK_0098665c;
      _UNK_00986660 = in_r3;
      puRam00986668 = unaff_r5;
      uRam0098666c = 0x2619970;
      _UNK_00986664 = unaff_r4;
    }
    *(short *)((int)method + 0x3e) = (short)unaff_r4;
    *(short *)(in_r3 + 0x3c) = (short)unaff_r4;
    method = (void *)0x64;
    puVar5 = (undefined4 *)(in_r3 * 4);
    *puVar5 = 100;
    puVar5[1] = in_r3;
    puVar5[2] = unaff_r5;
    puVar5[3] = unaff_r6;
    puVar5 = puVar5 + 4;
    *unaff_r5 = 100;
    unaff_r5[1] = unaff_r4;
    unaff_r5 = unaff_r5 + 2;
    *unaff_r4 = 100;
    unaff_r4[1] = in_r3;
    unaff_r4[2] = unaff_r4;
    unaff_r4[3] = unaff_r6;
    unaff_r4[4] = 400;
    uVar8 = VectorAdd(in_d24,in_d7,4,1);
    uVar8 = SatQ(uVar8,4,1);
    uVar8 = VectorAdd(uVar8,in_d7,8,1);
    SatQ(uVar8,8,1);
    if (unaff_r4 == (undefined4 *)0x0) goto LAB_004ae782;
    sVar4 = 0;
    if (unaff_r4 != (undefined4 *)0x0) {
      *(undefined4 **)(in_r3 * 4 + 0x28) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  if (!SBORROW4((int)method,0x80)) {
    *(short *)((int)puVar5 + 0x22) = (short)method - sVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_004ae782:
  *(undefined4 *)(in_r3 * 4) = unaff_r5;
  ((undefined4 *)(in_r3 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
