// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNum_UINumIcon__SetParentEx (UISliderNum_UINumIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x503a24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::SetParentEx(UISliderNum_UINumIcon *__this,void *parent,void *method)

{
  undefined1 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,1,in_cr0,in_cr0,in_cr4);
  *(undefined1 *)((int)method + (int)parent) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISliderNum_UINumIcon__get_Rect (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x504664

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderNum.UINumIcon::get_Rect(UISliderNum_UINumIcon *__this,void *method)

{
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr7;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr7);
  *(void **)((unaff_r10 + (get_Rect >> 1)) * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum_UINumIcon__set_Rect (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x504678

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::set_Rect
               (UISliderNum_UINumIcon *__this,UnityEngine_Rect value,void *method)

{
  uint in_r2;
  undefined2 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  *(undefined2 *)((in_r2 >> 8) + 0x36) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum_UINumIcon__SetClip (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5046d4

/* WARNING: Instruction at (ram,0x005171d4) overlaps instruction at (ram,0x005171d2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005171d4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::SetClip
               (UISliderNum_UINumIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined1 uStack0000012c;
  int in_stack_00000360;
  
  *(short *)&__this->klass = (short)method;
  *(UISliderNum_UINumIcon **)((int)__this * 2) = __this;
  iVar2 = (int)method + (int)__this;
  *(int *)((int)method + iVar2) = iVar2;
  *(int *)(unaff_r6 + unaff_r10 + ((int)__this >> 4)) = iVar2;
  coprocessor_function(10,8,2,in_cr12,in_cr12,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr10,in_cr0);
  coprocessor_store(0,in_cr4,&uStack0000012c);
  *(int *)(unaff_r10 + (int)method) = in_r3 << 6;
  iVar2 = unaff_r10 << 2;
  *(short *)(&UNK_00516282 + unaff_r7) = (short)(&UNK_00516270 + unaff_r7);
  if (&UNK_00516270 + unaff_r7 == (undefined *)0x0) {
    iVar2 = unaff_r10 << 4;
  }
  software_interrupt(0xcc);
  coprocessor_function(0xd,3,0,in_cr5,in_cr12,in_cr5);
  uVar1 = *(ushort *)(iVar2 + 0x48);
  piVar3 = (int *)(*(int *)(uint)uVar1 * 4);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar2 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar2;
  *piVar3 = iVar2;
  piVar3[1] = in_stack_00000360;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar2);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum_UINumIcon___ctor (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x504db0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::_ctor(UISliderNum_UINumIcon *__this,void *method)

{
  int iVar1;
  uint in_r2;
  undefined4 in_cr8;
  undefined1 auStack_7ffffffe [2147483646];
  
  if ((in_r2 & 0x40000000) == 0 || (in_r2 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x001fbe7c();
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_store(6,in_cr8,(int)register0x00000054 + 0x31c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum_UINumIcon__Draw (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x504dc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::Draw(UISliderNum_UINumIcon *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum_UINumIcon__Destory (UISliderNum_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x504df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::Destory(UISliderNum_UINumIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderNum_UINumIcon__HandleInput (UISliderNum_UINumIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x504e24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum.UINumIcon::HandleInput
               (UISliderNum_UINumIcon *__this,UITouchInner touch,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



