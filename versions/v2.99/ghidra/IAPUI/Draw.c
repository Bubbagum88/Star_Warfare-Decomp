// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Draw (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17a404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Draw(IAPUI *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int iStack00000090;
  undefined1 uStack00000098;
  undefined1 *puStack000000a0;
  undefined4 uStack000000a4;
  undefined1 uStack000000a8;
  int iStack000000f0;
  undefined1 uStack00000120;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack000000f0 = (int)&uStack00000120 * 8;
  _uStack00000098 = (int)&uStack00000120 * 8;
  iStack00000090 = (int)&uStack00000120 * 8;
  iStack_18 = (int)&uStack00000120 * 8;
  iStack_10 = ((int)__this >> 0x20) + 0x328;
  coprocessor_loadlong(0,in_cr0,(int)__this >> 0x20);
  puStack000000a0 = &uStack000000a8;
  coprocessor_load(8,in_cr8,&iStack_18);
  uStack000000a4 = 0x18da1e;
  uRam000000d6 = SUB41(&uStack00000120,0);
  puVar2 = (undefined4 *)((int)&uStack00000120 * 8);
  *(undefined2 *)(iStack_18 + 0x12) = 0xa00;
  *(undefined2 *)((int)puVar2 + 0x12) = 0;
  uRame350ff90 = 0xa00;
  uRame350ff80 = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack00000098);
  *puVar2 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  iStack_14 = _uStack00000098;
  (*pcVar1)();
}
