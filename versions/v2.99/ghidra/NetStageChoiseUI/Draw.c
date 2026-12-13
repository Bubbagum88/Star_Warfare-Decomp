// NetStageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStageChoiseUI__Draw (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x43adc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::Draw(NetStageChoiseUI *__this,void *method)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined1 auStack_7ffffffe [2147483646];
  
  *(undefined1 *)(unaff_r5 + 0x18) = 0x2c;
  uRam00000044 = 0x2c;
  uVar2 = coprocessor_movefromRt(0,2,4,in_cr4,in_cr14);
  uVar1 = (undefined1)uVar2;
  *(undefined1 *)(((int)register0x00000054 + 0x2cc) * 4 + 9) = uVar1;
  *(undefined1 *)(unaff_r4 * 4 + 2) = 0xc;
  *(undefined1 *)(((int)register0x00000054 + 0x2cc) * 4 + 0x1c) = uVar1;
  *(undefined1 *)(unaff_r4 * 4 + 0x1c) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
