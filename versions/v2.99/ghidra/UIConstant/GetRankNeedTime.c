// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIConstant__GetRankNeedTime (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e514

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedTime(void *__this,int rank,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_r3;
  undefined4 *puVar6;
  int unaff_r6;
  int unaff_r7;
  undefined8 in_d7;
  undefined8 uVar7;
  undefined8 in_d24;
  
  *(char *)(unaff_r7 + (int)__this) = (char)__this;
  _UNK_00986694 = (undefined2)((uint)method >> 0xb);
                    /* WARNING: Read-only address (ram,0x00986694) is written */
  uVar1 = (ushort)*(byte *)(in_r3 * 4 + 3);
  uRame3a0103a = _UNK_00986694;
  *(ushort *)((int)method * 4 + 0x24) = uVar1;
  *(ushort *)(in_r3 * 4 + 0x24) = uVar1;
  *(short *)(unaff_r6 + 0x36) = (short)(in_r3 << 2);
  *(short *)((int)method * 4 + 0x34) = (short)(in_r3 << 2);
  *(undefined1 *)(in_r3 * 4 + 7) = 0xd4;
  puVar4 = puRam00000070;
  iVar3 = iRam0000006c;
  iVar2 = iRam00000068;
  *(int *)(iRam00000068 + 100) = iRam0000006c;
  puVar6 = (undefined4 *)-(iVar3 >> 0x1f);
                    /* WARNING: Read-only address (ram,0x0098665c) is written */
                    /* WARNING: Read-only address (ram,0x00986660) is written */
                    /* WARNING: Read-only address (ram,0x00986664) is written */
                    /* WARNING: Read-only address (ram,0x00986668) is written */
                    /* WARNING: Read-only address (ram,0x0098666c) is written */
  _UNK_0098665c = &UNK_0098665c;
  _UNK_00986660 = iVar2;
  puRam00986668 = puVar4;
  uRam0098666c = 0x2619970;
                    /* WARNING: Read-only address (ram,0x0098669a) is written */
  _UNK_0098669a = SUB42(puVar6,0);
  _UNK_00986664 = puVar6;
  *(undefined2 *)(iVar2 + 0x3c) = _UNK_0098669a;
  puVar5 = (undefined4 *)(iVar2 * 4);
  *puVar5 = 100;
  puVar5[1] = iVar2;
  puVar5[2] = puVar4;
  puVar5[3] = unaff_r6;
  *puVar4 = 100;
  puVar4[1] = puVar6;
  *puVar6 = 100;
  puVar6[1] = iVar2;
  puVar6[2] = puVar6;
  puVar6[3] = unaff_r6;
  puVar6[4] = 400;
  uVar7 = VectorAdd(in_d24,in_d7,4,1);
  uVar7 = SatQ(uVar7,4,1);
  uVar7 = VectorAdd(uVar7,in_d7,8,1);
  SatQ(uVar7,8,1);
  if (puVar6 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 * 4) = puVar4 + 2;
    ((undefined4 *)(iVar2 * 4))[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (puVar6 == (undefined4 *)0x0) {
    *(short *)((int)puVar5 + 0x32) = (short)(iVar3 >> 0x1f) + 100;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(iVar2 * 4 + 0x28) = puVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
