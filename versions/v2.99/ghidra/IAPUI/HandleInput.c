// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool IAPUI__HandleInput (IAPUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x17a40c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0018b140) */
/* WARNING: Removing unreachable block (ram,0x0018a596) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IAPUI::HandleInput(IAPUI *__this,UITouchInner touch,void *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 unaff_r4;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int iStack00000040;
  undefined1 uStack00000050;
  undefined1 uStack00000070;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [2];
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];
  int aiStack_20 [2];
  int aiStack_18 [2];
  
  iVar3 = iRame5950004;
  iVar2 = iRame5950000;
  coprocessor_store(0,in_cr13,aiStack_b0);
  puStack_a8 = auStack_a0;
  coprocessor_load(0,in_cr13,aiStack_b0);
  aiStack_b0[0] = touch.fingerId << 3;
  uStack_a4 = 0x18a3da;
  puStack_b8 = (undefined1 *)aiStack_b0;
  if (aiStack_b0[0] != 0) {
    iVar4 = (int)(short)touch.fingerId;
    uRam00000005 = unaff_r4;
    *(char *)(touch.fingerId + 0x12) = (char)touch.fingerId;
    *(int *)(iVar3 + 100) = iVar4;
    *(int *)(touch.fingerId * 8 + 100) = iVar4;
    *(int *)(iVar4 + 0x5c) = iVar4;
    *(int *)(iVar3 + 0x50) = iVar4;
    *(int *)(touch.fingerId * 8 + 0x50) = iVar4;
    *(int **)(iVar2 + 0x48) = aiStack_20;
    *(char *)(*(byte *)((int)&uStack00000050 * 2) + 0x1d) = (char)&uStack00000050;
    uVar6 = (uint)(*(ushort *)(iVar3 * 2) >> 0xd);
    *(char *)(iVar3 + 7) = (char)*(undefined4 *)(touch.fingerId * 8 + 0x78);
    iStack00000040 = (int)&uStack00000070 * 8;
    iStack_c4 = (int)&uStack00000070 * 8;
    aiStack_20[0] = (int)&uStack00000070 * 8;
    iStack_c8 = (int)&uStack00000070 * 8;
    iStack_c0 = uVar6 + 0x328;
    coprocessor_loadlong(0,in_cr0,uVar6);
    uStack_b4 = 0x18b592;
    coprocessor_load(8,in_cr8,&iStack_c8);
    uRam000000d6 = SUB41(&uStack00000070,0);
    puVar5 = (undefined4 *)((int)&uStack00000070 * 8);
    *(undefined2 *)(iStack_c8 + 0x12) = 0xa00;
    *(undefined2 *)((int)puVar5 + 0x12) = 0;
    uRame350ff90 = 0xa00;
    uRame350ff80 = 0xee280a00;
    coprocessor_load(0,in_cr13,aiStack_18);
    *puVar5 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x18f13c);
    aiStack_18[0] = iStack_c4;
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
