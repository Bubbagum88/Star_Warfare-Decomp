// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__SetSelection (IAPUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x17a3d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0018b140) */
/* WARNING: Removing unreachable block (ram,0x0018a596) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetSelection(IAPUI *__this,int index,void *method)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_r4;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 uStack00000080;
  undefined1 uStack00000088;
  undefined1 *puStack00000090;
  undefined4 uStack00000094;
  undefined1 uStack00000098;
  int iStack000000e0;
  undefined1 uStack000000f0;
  undefined1 uStack00000110;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  if (in_ZR == '\0') {
    iVar2 = (int)(short)index;
    uRam00000005 = unaff_r4;
    *(char *)(index + 0x12) = (char)index;
    *(int *)(unaff_r7 + 100) = iVar2;
    *(int *)(index * 8 + 100) = iVar2;
    *(int *)(iVar2 + 0x5c) = iVar2;
    *(int *)(unaff_r7 + 0x50) = iVar2;
    *(int *)(index * 8 + 0x50) = iVar2;
    *(undefined1 **)(unaff_r6 + 0x48) = &uStack00000080;
    *(char *)(*(byte *)((int)&uStack000000f0 * 2) + 0x1d) = (char)&uStack000000f0;
    uVar4 = (uint)(*(ushort *)(unaff_r7 * 2) >> 0xd);
    *(char *)(unaff_r7 + 7) = (char)*(undefined4 *)(index * 8 + 0x78);
    iStack000000e0 = (int)&uStack00000110 * 8;
    _uStack00000088 = (int)&uStack00000110 * 8;
    _uStack00000080 = (int)&uStack00000110 * 8;
    iStack_28 = (int)&uStack00000110 * 8;
    iStack_20 = uVar4 + 0x328;
    coprocessor_loadlong(0,in_cr0,uVar4);
    uStack_14 = 0x18b592;
    puStack00000090 = &uStack00000098;
    coprocessor_load(8,in_cr8,&iStack_28);
    uStack00000094 = 0x18da1e;
    uRam000000d6 = SUB41(&uStack00000110,0);
    puVar3 = (undefined4 *)((int)&uStack00000110 * 8);
    *(undefined2 *)(iStack_28 + 0x12) = 0xa00;
    *(undefined2 *)((int)puVar3 + 0x12) = 0;
    uRame350ff90 = 0xa00;
    uRame350ff80 = 0xee280a00;
    coprocessor_load(0,in_cr13,&uStack00000088);
    *puVar3 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x18f13c);
    iStack_24 = _uStack00000088;
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
