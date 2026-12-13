// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__SetTitle (NavigationBarUI_o* __this, System_String_o* strTitle, const MethodInfo* method);
// RVA 0x433190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetTitle(NavigationBarUI *__this,System_String *strTitle,void *method)

{
  undefined1 uVar1;
  int in_r3;
  uint unaff_r6;
  int unaff_r8;
  undefined4 unaff_r11;
  void *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar2;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (undefined1)(((int)strTitle << 2) >> 0x11);
  *(undefined1 *)((int)method + 0x16) = uVar1;
  *(undefined1 *)((int)&strTitle->length + 3) = uVar1;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < in_r3 << 2) {
      strTitle->klass = in_r12;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)method + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar2 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar2,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar2 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
