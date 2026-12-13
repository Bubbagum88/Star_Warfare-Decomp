// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__ResetUIStage (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x4399e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetUIStage(NetStageChoiseUI *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int in_r2;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r10;
  undefined4 in_cr13;
  undefined1 auStack_118 [264];
  
  iVar3 = unaff_r10 + (unaff_r4 >> 1) * 0x10000;
  in_r3[1] = iVar3;
  coprocessor_store(0,in_cr13,auStack_118);
  *(char *)(in_r2 + 1) = (char)iVar3;
  bVar1 = *(byte *)((int)in_r3 * 4 + 1);
  bVar2 = *(byte *)(unaff_r4 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(byte *)((int)method + 2) = bVar2;
  *in_r3 = method;
  in_r3[1] = in_r3;
  in_r3[2] = (uint)bVar2;
  in_r3[3] = __this;
  in_r3[4] = (int)in_r3 * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
