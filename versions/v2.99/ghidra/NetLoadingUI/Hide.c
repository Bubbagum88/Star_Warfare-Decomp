// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__Hide (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x438c14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Hide(NetLoadingUI *__this,void *method)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined1 unaff_r10;
  undefined4 in_cr13;
  int in_stack_000002a0;
  undefined1 auStack_7ffffffe [2147483350];
  undefined1 auStack_128 [280];
  
  *(char *)(unaff_r7 + 6) = (char)*(undefined2 *)(unaff_r7 + 0x2e);
  coprocessor_store(0,in_cr13,auStack_128);
  *(undefined1 *)(in_stack_000002a0 + 1) = unaff_r10;
  bVar1 = *(byte *)(((int)register0x00000054 + 0x2ac) * 4 + 1);
  uVar2 = *(undefined1 *)(in_stack_000002a0 * 0x1000 + 1);
  *(byte *)(bVar1 + 3) = bVar1;
  *(undefined1 *)(unaff_r4 + 2) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
