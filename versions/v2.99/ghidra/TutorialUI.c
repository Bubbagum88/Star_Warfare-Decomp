// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TutorialUI___ctor (TutorialUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1982dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::_ctor(TutorialUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUI__Init (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x198368

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Init(TutorialUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_movefromRt(1,0,1,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUI__Close (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x198420

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Close(TutorialUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_function(3,1,0,in_cr0,in_cr1,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUI__Create (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x198488
// (no function at this address)

// void TutorialUI__SetScroller (TutorialUI_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x199560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::SetScroller
               (TutorialUI *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool TutorialUI__Update (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x199620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TutorialUI::Update(TutorialUI *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  
  coprocessor_storelong(0,in_cr0,in_r12 + 0x31c);
  func_0x00575ad8((int)__this >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUI__UpdateTutorial (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x19980c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::UpdateTutorial(TutorialUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(5,0,4,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUI__GotoSolo (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x199a48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::GotoSolo(TutorialUI *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = func_0x0015ea90(0xe59010f0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)(uVar1 >> 0xb) = (char)(undefined1 *)(uVar1 >> 0xb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TutorialUI__HandleEvent (TutorialUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x199b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::HandleEvent
               (TutorialUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  func_0x00575ad8((int)__this >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



