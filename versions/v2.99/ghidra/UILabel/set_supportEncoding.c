// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__set_supportEncoding (UILabel_o* __this, bool value, const MethodInfo* method);
// RVA 0x401a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_supportEncoding(UILabel *__this,bool value,void *method)

{
  int iVar1;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 uStack00000018;
  undefined1 auStack_10 [8];
  
  iVar1 = (unaff_lr >> 8) * 2;
  *(short *)(&uStack00000018 + iVar1) = (short)auStack_10 + (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
