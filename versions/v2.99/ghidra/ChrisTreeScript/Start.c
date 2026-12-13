// ChrisTreeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChrisTreeScript__Start (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x256bbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::Start(ChrisTreeScript *__this,void *method)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  puVar1 = (undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0xc) * 4 + 4) * 4);
  *(undefined4 *)puVar1[1] = *puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
