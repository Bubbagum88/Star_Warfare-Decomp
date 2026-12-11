// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void OptionsUI___ctor (OptionsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2ee3c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::_ctor(OptionsUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__Init (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2ee41c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::Init(OptionsUI *__this,void *method)

{
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  *(undefined2 *)((int)method + 2) = 5;
  *(undefined4 *)((int)method + -0x1e5ffffb) = 0xe1a00005;
  coprocessor_load(0xc,in_cr4,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__Close (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2ee558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::Close(OptionsUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__Create (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2ee5c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::Create(OptionsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__InitMusic (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2f0178

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::InitMusic(OptionsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__InitSound (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2f04a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::InitSound(OptionsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__SetOption (OptionsUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x2f07d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetOption(OptionsUI *__this,byte type,void *method)

{
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  *(char *)&__this->klass = (char)in_r3;
  func_0x0026cf08(0,type,method,in_r3,0xe5950000);
  *(undefined4 *)((extraout_r1 >> 0x19) + 8) = extraout_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__SetEnableForSoundPanel (OptionsUI_o* __this, bool enable, const MethodInfo* method);
// RVA 0x2f0878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetEnableForSoundPanel(OptionsUI *__this,bool enable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__SetEnableForControlPanel (OptionsUI_o* __this, bool enable, const MethodInfo* method);
// RVA 0x2f0a5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetEnableForControlPanel(OptionsUI *__this,bool enable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__InitBladePad (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2f0ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::InitBladePad(OptionsUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool OptionsUI__Update (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2f0aec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionsUI::Update(OptionsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI__HandleEvent (OptionsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f0ce4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::HandleEvent
               (OptionsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + -0x1cab0000) = unaff_r4;
  *(int *)((int)control >> 0x20) = (int)control >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void OptionsUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2f145c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::_cctor(void *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined1 uStack00000108;
  
  coprocessor_load(0xd,in_cr10,&uStack00000108);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



