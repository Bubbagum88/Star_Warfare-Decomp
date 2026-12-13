// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t NetStageChoiseUI__ConvertToStageIndex (NetStageChoiseUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x43ae08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte NetStageChoiseUI::ConvertToStageIndex(NetStageChoiseUI *__this,byte curId,void *method)

{
  byte bVar1;
  byte bVar2;
  uint *in_r3;
  int unaff_r4;
  uint unaff_r5;
  undefined4 in_cr13;
  undefined1 auStack_130 [296];
  
  in_r3[1] = 0xe5900000;
  coprocessor_store(0,in_cr13,auStack_130);
  *(undefined1 *)((int)method + 1) = 0;
  bVar1 = *(byte *)((int)in_r3 * 4 + 1);
  bVar2 = *(byte *)(unaff_r4 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(byte *)(curId + 2) = bVar2;
  *in_r3 = (uint)curId;
  in_r3[1] = (uint)in_r3;
  in_r3[2] = (uint)bVar2;
  in_r3[3] = unaff_r5;
  in_r3[4] = (int)in_r3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
