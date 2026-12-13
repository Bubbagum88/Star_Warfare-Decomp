// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__Destory (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50ad3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Destory(UISliderStorage *__this,void *method)

{
  int *in_r3;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 unaff_s28;
  
  *(undefined4 *)((int)method * 2) = 0xee017a10;
  coprocessor_store(0xb,in_cr14,unaff_r6 + 0x3ec);
  if (in_ZR == '\0') {
    *(int *)(in_r3[1] + *in_r3 * 4) = unaff_r4 << 8;
  }
  else {
    VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
    coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
