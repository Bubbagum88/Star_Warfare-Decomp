// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UISliderSwitch__GetSelectIndex (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d79c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderSwitch::GetSelectIndex(UISliderSwitch *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  uint in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = (undefined1)(in_r2 << 1);
  *(undefined1 *)(unaff_r7 + 0xc) = uVar1;
  iVar2 = in_r2 * 0x10;
  if (iVar2 != 0 && iVar2 < 0 == SCARRY4(unaff_r6,3)) {
    *(undefined1 *)(unaff_r5 + iVar2) = uVar1;
    *(char *)(in_r3 + 0x16) = in_r12 + ((in_r2 & 0x10000000) != 0);
    software_interrupt(0x70);
  }
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
