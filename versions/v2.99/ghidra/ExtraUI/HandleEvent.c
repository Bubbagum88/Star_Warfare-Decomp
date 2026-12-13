// ExtraUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ExtraUI__HandleEvent (ExtraUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x236c50

/* WARNING: Instruction at (ram,0x002478a4) overlaps instruction at (ram,0x002478a2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::HandleEvent
               (ExtraUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 *in_r12;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  if (in_ZR != '\0') {
    software_hlt(0x38);
    *in_r12 = *(undefined4 *)((int)method + 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = __this;
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr14);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
    coprocessor_store(0,in_cr13,(int)control * 8 + 0x40);
  } while( true );
}
