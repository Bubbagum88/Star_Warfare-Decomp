// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderStorage__Sort (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* icon, const MethodInfo* method);
// RVA 0x50bc7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::Sort(UISliderStorage *__this,UISliderStorage_UIDragPanel *icon,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s28;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr12);
  VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
