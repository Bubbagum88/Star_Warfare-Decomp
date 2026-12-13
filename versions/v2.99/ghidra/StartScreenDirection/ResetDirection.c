// StartScreenDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartScreenDirection__ResetDirection (StartScreenDirection_o* __this, const MethodInfo* method);
// RVA 0x1197a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartScreenDirection::ResetDirection(StartScreenDirection *__this,void *method)

{
  int in_r2;
  undefined4 in_cr13;
  undefined1 auStack_28 [32];
  
  software_interrupt(0x2d);
  *(undefined2 *)(in_r2 + 0x24) = 0xd1af;
  *(ushort *)(in_r2 * 8 + 0x18) = (ushort)*(byte *)(in_r2 * 8 + 0x1b);
  coprocessor_load(0,in_cr13,auStack_28);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
