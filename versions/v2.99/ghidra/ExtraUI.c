// ExtraUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ExtraUI___ctor (ExtraUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2362e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::_ctor(ExtraUI *__this,UIStateManager *stateMgr,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ExtraUI__Init (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x23630c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Init(ExtraUI *__this,void *method)

{
  undefined2 in_r3;
  
  *(undefined2 *)((int)method + 0x2e) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ExtraUI__Close (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x236448

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Close(ExtraUI *__this,void *method)

{
  undefined4 *unaff_r4;
  
  *unaff_r4 = 0xeb25e458;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ExtraUI__Create (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x2364b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::Create(ExtraUI *__this,void *method)

{
  return;
}



// bool ExtraUI__Update (ExtraUI_o* __this, const MethodInfo* method);
// RVA 0x236a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ExtraUI::Update(ExtraUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void ExtraUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x236ed0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ExtraUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



