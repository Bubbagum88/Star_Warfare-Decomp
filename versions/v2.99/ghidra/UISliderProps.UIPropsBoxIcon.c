// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderProps_UIPropsBoxIcon__SetParentEx (UISliderProps_UIPropsBoxIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x50549c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetParentEx
               (UISliderProps_UIPropsBoxIcon *__this,void *parent,void *method)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  uVar3 = unaff_r10 + unaff_r8 * 2;
  puVar2 = (undefined2 *)(uVar3 >> 8);
  *(uint *)((int)puVar2 + (int)__this) = uVar3;
  *(uint *)(unaff_r7 + (int)puVar2) = uVar3;
  *puVar2 = (short)(uVar3 >> 8);
  *(uint *)((int)method + 0xc) = uVar3;
  bVar1 = *(byte *)(unaff_r5 + 0xc);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(puVar2 + (int)method * 2) = (uint)*(byte *)((int)method * 4 + 8);
  *(int *)((unaff_r10 + ((uint)(unaff_r10 + ((int)(uint)bVar1 >> 1)) >> 1)) * 2) =
       unaff_r9 + ((int)uVar3 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps_UIPropsBoxIcon__SetSize (UISliderProps_UIPropsBoxIcon_o* __this, float factor, const MethodInfo* method);
// RVA 0x5061f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetSize
               (UISliderProps_UIPropsBoxIcon *__this,float factor,void *method)

{
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_function(0,0,7,in_cr5,in_cr10,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps_UIPropsBoxIcon__set_Rect (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x5064d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005171d4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::set_Rect
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect value,void *method)

{
  ushort uVar1;
  int *piVar2;
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 uStack00000128;
  int in_stack_0000035c;
  
  __this->klass = __this;
  coprocessor_store(0,in_cr4,&uStack00000128);
  *(int *)(in_r2 + (int)method) = unaff_r4 << 1;
  iVar3 = in_r2 << 2;
  *(short *)(unaff_r5 + -0x1db4af2e) = (short)(unaff_r5 + -0x1db4af40);
  if (unaff_r5 + -0x1db4af40 == 0) {
    iVar3 = in_r2 << 4;
  }
  software_interrupt(0xcc);
  coprocessor_function(0xd,3,0,in_cr5,in_cr12,in_cr5);
  uVar1 = *(ushort *)(iVar3 + 0x48);
  piVar2 = (int *)(*(int *)(uint)uVar1 * 4);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar3 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar3;
  *piVar2 = iVar3;
  piVar2[1] = in_stack_0000035c;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar3);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps_UIPropsBoxIcon__SetClip (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5072ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetClip
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps_UIPropsBoxIcon___ctor (UISliderProps_UIPropsBoxIcon_o* __this, UISliderProps_o* props, const MethodInfo* method);
// RVA 0x507ca0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::_ctor
               (UISliderProps_UIPropsBoxIcon *__this,UISliderProps *props,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderProps_UIPropsBoxIcon__HandleInput (UISliderProps_UIPropsBoxIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x507dbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps.UIPropsBoxIcon::HandleInput
               (UISliderProps_UIPropsBoxIcon *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISliderProps_UIPropsBoxIcon__get_Rect (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x507e48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UISliderProps.UIPropsBoxIcon::get_Rect(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  undefined4 unaff_r10;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,0,0,in_cr15,in_cr7);
  coprocessor_load(0,in_cr2,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps_UIPropsBoxIcon__Draw (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x507e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::Draw(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  undefined4 unaff_r7;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  coprocessor_moveto(0xb,0,2,unaff_r7,in_cr8,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps_UIPropsBoxIcon__Destory (UISliderProps_UIPropsBoxIcon_o* __this, const MethodInfo* method);
// RVA 0x507f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::Destory(UISliderProps_UIPropsBoxIcon *__this,void *method)

{
  int unaff_r7;
  
  *(UISliderProps_UIPropsBoxIcon **)((int)__this * 2) = __this;
  *(short *)(unaff_r7 + 0x1a) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



