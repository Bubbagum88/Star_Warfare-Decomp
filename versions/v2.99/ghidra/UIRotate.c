// UIRotate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIRotate___ctor (UIRotate_o* __this, const MethodInfo* method);
// RVA 0x42376c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::_ctor(UIRotate *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIRotate__get_Rect (UIRotate_o* __this, const MethodInfo* method);
// RVA 0x4237cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00433b1a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIRotate::get_Rect(UIRotate *__this,void *method)

{
  int unaff_r8;
  undefined4 in_cr6;
  UnityEngine_Rect in_q0;
  
  coprocessor_store(0,in_cr6,unaff_r8 + 0x20);
  return in_q0;
}



// void UIRotate__set_Rect (UIRotate_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4237e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::set_Rect(UIRotate *__this,UnityEngine_Rect value,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined8 in_d19;
  undefined8 in_d30;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_movefromRt(0xb,1,5,in_cr3,in_cr1);
  VectorHalvingAdd(in_d30,in_d19,2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIRotate__get_MinRotate (UIRotate_o* __this, const MethodInfo* method);
// RVA 0x42388c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRotate::get_MinRotate(UIRotate *__this,void *method)

{
  undefined4 in_r3;
  int iVar1;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  *(int *)((int)method * 4) = (int)method << 1;
  do {
    iVar1 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 8) = 0x432ca2;
    *(undefined4 **)((int)register0x00000054 + 4) = (undefined4 *)((int)register0x00000054 + 0xc);
    *(undefined4 *)register0x00000054 = in_r12;
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)((int)method + 0x10),in_cr9,in_cr2);
    method = (void *)(unaff_r11 + (iVar1 >> 0x20));
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -8) = 0x432322;
    *(undefined4 **)((int)register0x00000054 + -0xc) = (undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(undefined4 *)in_r12 = in_r12;
  } while( true );
}



// void UIRotate__set_MinRotate (UIRotate_o* __this, float value, const MethodInfo* method);
// RVA 0x423894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRotate::set_MinRotate(UIRotate *__this,float value,void *method)

{
  undefined4 in_r3;
  int iVar1;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  coprocessor_function(0,8,0,in_cr0,in_cr1,in_cr0);
  do {
    iVar1 = coprocessor_movefromRt(8,0,1,in_cr0,in_cr0);
    *(undefined4 *)((int)register0x00000054 + 8) = 0x432ca2;
    *(undefined4 **)((int)register0x00000054 + 4) = (undefined4 *)((int)register0x00000054 + 0xc);
    *(undefined4 *)register0x00000054 = in_r12;
    *(undefined4 *)((int)register0x00000054 + -4) = in_r3;
    coprocessor_moveto(5,4,4,(uint)*(ushort *)((int)method + 0x10),in_cr9,in_cr2);
    method = (void *)(unaff_r11 + (iVar1 >> 0x20));
    in_r3 = 0xe79f0000;
    *(undefined4 *)((int)register0x00000054 + -8) = 0x432322;
    *(undefined4 **)((int)register0x00000054 + -0xc) = (undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe5900000;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0xe79f0000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    *(undefined4 *)in_r12 = in_r12;
  } while( true );
}



// bool UIRotate__HandleInput (UIRotate_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42389c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIRotate::HandleInput(UIRotate *__this,UITouchInner touch,void *method)

{
  undefined1 unaff_r5;
  
  uRam00000000 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



