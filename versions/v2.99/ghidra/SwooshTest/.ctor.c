// SwooshTest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwooshTest___ctor (SwooshTest_o* __this, const MethodInfo* method);
// RVA 0x17d56c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwooshTest::_ctor(SwooshTest *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  code *unaff_r11;
  char in_OV;
  
  iVar1 = (int)__this >> 0x20;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*unaff_r11)(&UNK_00cb1134,iVar1,iVar1 << 3,iVar1);
  *unaff_r7 = extraout_r1;
  unaff_r7[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
