// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UI3DFrame___ctor (UI3DFrame_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x19dc50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::_ctor(UI3DFrame *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                     UnityEngine_Vector3 rotation,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  __this->klass = __this;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr14);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr10);
  coprocessor_load(0,in_cr0,unaff_pc + -0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,7,in_cr7,in_cr0);
  coprocessor_function(0xd,3,2,in_cr8,in_cr10,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o UI3DFrame__get_CenterOffset (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19dde4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UI3DFrame::get_CenterOffset(UI3DFrame *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr6;
  undefined4 in_cr10;
  undefined1 uStack00000024;
  
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr6);
  coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr1);
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_load(0,in_cr2,&uStack00000024);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__set_CenterOffset (UI3DFrame_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x19ddf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::set_CenterOffset(UI3DFrame *__this,UnityEngine_Vector3 value,void *method)

{
  undefined4 *in_r3;
  
  *in_r3 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__AddSubModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x19de00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::AddSubModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_GameObject__o* UI3DFrame__GetSubModel (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19de7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UI3DFrame::GetSubModel(UI3DFrame *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__SetModel (UI3DFrame_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x19de84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetModel(UI3DFrame *__this,UnityEngine_GameObject *obj,void *method)

{
  int in_r3;
  
                    /* WARNING: Could not recover jumptable at 0x001ae3f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_001ae3f4 + in_r3))(0);
  return;
}



// UnityEngine_GameObject_o* UI3DFrame__GetModel (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19def4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UI3DFrame::GetModel(UI3DFrame *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__SetPosition (UI3DFrame_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x19defc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetPosition(UI3DFrame *__this,UnityEngine_Vector3 pos,void *method)

{
  int unaff_r5;
  char in_OV;
  
  if (((uint)method & 0x1fffffff) != 0) {
    *(char *)method = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r5 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o UI3DFrame__GetPosition (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19df74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 UI3DFrame::GetPosition(UI3DFrame *__this,void *method)

{
  int unaff_r6;
  
  *(int *)((int)&__this->klass + unaff_r6) = (int)__this >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__SetScale (UI3DFrame_o* __this, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x19df84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetScale(UI3DFrame *__this,UnityEngine_Vector3 scale,void *method)

{
  int unaff_r4;
  
  *(char *)(unaff_r4 + -0x473fd6e0) = (char)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__SetRotate (UI3DFrame_o* __this, UnityEngine_Vector3_o rotate, const MethodInfo* method);
// RVA 0x19dfec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::SetRotate(UI3DFrame *__this,UnityEngine_Vector3 rotate,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__ClearModels (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19e0e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::ClearModels(UI3DFrame *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined1 uStack00000000;
  
  coprocessor_store(0,in_cr0,&uStack00000000);
  coprocessor_function(0xd,3,2,in_cr8,in_cr10,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__Show (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19e1c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::Show(UI3DFrame *__this,void *method)

{
  uint unaff_r5;
  
  if ((unaff_r5 & 0x8000000) == 0 || (unaff_r5 & 0x7ffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__Hide (UI3DFrame_o* __this, const MethodInfo* method);
// RVA 0x19e220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::Hide(UI3DFrame *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,0,in_cr0,in_cr0);
  coprocessor_function(3,1,5,in_cr14,in_cr9,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UI3DFrame__HandleEvent (UI3DFrame_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x19e258

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::HandleEvent
               (UI3DFrame *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



