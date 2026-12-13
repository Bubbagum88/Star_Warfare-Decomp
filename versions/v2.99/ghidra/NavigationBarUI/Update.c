// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__Update (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x432c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Update(NavigationBarUI *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar1;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  if (unaff_r4 << 2 < 0 == (bool)in_OV) {
    if (in_r3 << 2 < 0 == (bool)in_OV) {
      *(undefined4 *)method = in_r12;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 + 0x2c) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar1 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar1,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar1 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}
