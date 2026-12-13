// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI___ctor (NavigationMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x433614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::_ctor(NavigationMenuUI *__this,UIStateManager *stateMgr,void *method)

{
  int *extraout_r1;
  int extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r11;
  int extraout_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar1;
  float unaff_s16;
  undefined4 unaff_s26;
  float unaff_s27;
  undefined8 unaff_d15;
  undefined1 auStack_10 [8];
  
  coprocessor_store(0,in_cr4,unaff_r9 + 0x170);
  func_0x004f4828(unaff_s16 + unaff_s27,auStack_10 + unaff_r5);
  *(undefined2 *)(unaff_r6 + 0x10) = 0x41d0;
  if (!SCARRY4((int)auStack_10,extraout_r12)) {
    if (-1 < extraout_r3 << 2) {
      *extraout_r1 = extraout_r12;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    uRamebf5ca40 = 0;
    *(undefined4 *)(unaff_r5 + 0x28) = 0;
  }
  VectorPairwiseAdd(unaff_d15,CONCAT44(unaff_s27,unaff_s26),1);
  iVar1 = func_0x004c2aac((unaff_r5 << 0x1a) >> 7);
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
