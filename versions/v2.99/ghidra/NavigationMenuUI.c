// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void NavigationMenuUI__Create (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x433634

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Create(NavigationMenuUI *__this,void *method)

{
  undefined4 *unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr14;
  
  coprocessor_function(0,0,2,in_cr0,in_cr8,in_cr8);
  *(undefined4 *)method = *unaff_r5;
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// System_String_o* NavigationMenuUI__UpdateRoleName (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x43588c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NavigationMenuUI::UpdateRoleName(NavigationMenuUI *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  *(undefined1 *)(in_r3 + 1) = 0xb2;
  *(undefined1 *)(in_r3 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)__this << 0x10,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationMenuUI__set_Rect (NavigationMenuUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x435994

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::set_Rect(NavigationMenuUI *__this,UnityEngine_Rect value,void *method)

{
  undefined1 *unaff_r6;
  
  *unaff_r6 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o NavigationMenuUI__get_Rect (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x436580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect NavigationMenuUI::get_Rect(NavigationMenuUI *__this,void *method)

{
  int unaff_r5;
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
  *(short *)(unaff_r5 + 0x34) = (short)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationMenuUI__Update (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x436594
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00449d4a

// void NavigationMenuUI__SetNavVisable (NavigationMenuUI_o* __this, bool bVisable, const MethodInfo* method);
// RVA 0x437970

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::SetNavVisable(NavigationMenuUI *__this,bool bVisable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NavigationMenuUI__IsWorkingIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437a24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::IsWorkingIAP(NavigationMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationMenuUI__Draw (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437a4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Draw(NavigationMenuUI *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,0,0,in_cr0,in_cr4);
  coprocessor_store(6,in_cr2,unaff_r4 + 0x184);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NavigationMenuUI__HandleInput (NavigationMenuUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x437a54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationMenuUI::HandleInput(NavigationMenuUI *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationMenuUI__ShowIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437b38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00448002) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::ShowIAP(NavigationMenuUI *__this,void *method)

{
  undefined4 *puVar1;
  uint in_r3;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  
  puVar1 = (undefined4 *)(uint)*(ushort *)(unaff_r6 + 0x3e);
  if (in_OV == '\0') {
    *(undefined4 **)((int)(puVar1 + -0x60c3c00) * 2) = puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV != '\0') {
    *puVar1 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationMenuUI__HandleEvent (NavigationMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x437bbc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00447eaa

// void NavigationMenuUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x438480

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



