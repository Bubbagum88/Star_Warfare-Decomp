// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Update (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17b58c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Update(IAPUI *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 uStack00000098;
  undefined1 *puStack000000a0;
  undefined4 uStack000000a4;
  undefined1 uStack000000a8;
  undefined1 auStack_18 [8];
  
  puStack000000a0 = &uStack000000a8;
  coprocessor_load(8,in_cr8,auStack_18);
  uStack000000a4 = 0x18da1e;
  uRam000000d6 = SUB41(method,0);
  *(undefined2 *)(in_r2 + 0x12) = 0xa00;
  *(undefined2 *)((int)method * 8 + 0x12) = 0;
  uRame350ff90 = 0xa00;
  uRame350ff80 = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack00000098);
  *(undefined4 *)((int)method * 8) = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}
