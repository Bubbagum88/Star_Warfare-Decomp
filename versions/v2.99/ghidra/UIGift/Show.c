// UIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGift__Show (UIGift_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x4c361c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Show(UIGift *__this,int duration,void *method)

{
  short sVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  int unaff_r4;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr13;
  undefined8 uVar3;
  undefined1 auStack_20 [32];
  
  coprocessor_store(0,in_cr13,auStack_20);
  *(undefined1 *)(unaff_r4 << 0x1a) = 0;
  uVar3 = func_0x0013aa7c(((int)__this >> 4) + (int)method * 0x40000);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)(extraout_r3 + (int)uVar3) = 0xe7;
  *(undefined2 *)(extraout_r2 * 4 + 0x30) = 0xe7;
  *(undefined2 *)(extraout_r3 + 0x30) = 0xe7;
  sVar1 = (short)(extraout_r3 >> 0x15);
  *(short *)(extraout_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)(iVar2 + 0x32) = 0xe7;
  *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar1;
  *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + iVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
