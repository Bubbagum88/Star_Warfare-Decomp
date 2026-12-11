// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextList___ctor (UITextList_o* __this, const MethodInfo* method);
// RVA 0x5232e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::_ctor(UITextList *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITextList__Clear (UITextList_o* __this, const MethodInfo* method);
// RVA 0x5233d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Clear(UITextList *__this,void *method)

{
  int *piVar1;
  uint *puVar2;
  uint in_r2;
  int *piVar3;
  uint in_r3;
  uint unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(in_r2 << 2);
  if ((piVar1 == (int *)0x0) && (piVar1 = (int *)((in_r2 & 0x3fff) << 2 | 0x88f0000), in_OV == '\0')
     ) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r2 + (int)piVar1) = piVar1;
  *(int **)((int)piVar1 * 2) = piVar1;
  puVar2 = (uint *)(in_r2 + (in_r12 >> 0x11));
  *puVar2 = in_r2;
  puVar2[1] = in_r3;
  puVar2[2] = unaff_r5;
  piVar3 = (int *)*piVar1;
  *piVar3 = (int)piVar3 << 2;
  piVar3[1] = (int)(piVar1 + 2);
  piVar3[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITextList__UpdateVisibleText (UITextList_o* __this, const MethodInfo* method);
// RVA 0x523450

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::UpdateVisibleText(UITextList *__this,void *method)

{
  int *piVar1;
  int *piVar2;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)(in_r2 * 4);
  if (piVar1 == (int *)0x0) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r2 * 5) = piVar1;
  *(int **)(in_r2 << 3) = piVar1;
  piVar2 = (int *)(in_r2 + (in_r12 >> 0x11));
  *piVar2 = in_r2;
  piVar2[1] = in_r3;
  piVar2[2] = unaff_r5;
  piVar2 = (int *)*piVar1;
  *piVar2 = (int)piVar2 << 2;
  piVar2[1] = (int)(piVar1 + 2);
  piVar2[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITextList__Add (UITextList_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x523918

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  *(undefined4 *)((int)method + 1) = unaff_r4;
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar1 = unaff_r6 + (unaff_r8 >> 3);
  *(undefined4 *)(*(int *)(unaff_r7 + 4) * 2) = uVar2;
  *(int *)((int)method + iVar1) = iVar1;
  *(undefined4 *)(iVar1 + (int)method) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITextList__Add (UITextList_o* __this, System_String_o* text, bool updateVisible, const MethodInfo* method);
// RVA 0x523920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,bool updateVisible,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined1 uStack00000038;
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr13);
  coprocessor_load(0,in_cr13,&uStack00000038);
  return;
}



// void UITextList__Awake (UITextList_o* __this, const MethodInfo* method);
// RVA 0x523d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Awake(UITextList *__this,void *method)

{
  int unaff_r6;
  int unaff_r10;
  
  uRam00000000 = 0;
  *(int *)((int)method + -0x3ee00000) = unaff_r10 + unaff_r6;
  return;
}



// void UITextList__OnSelect (UITextList_o* __this, bool selected, const MethodInfo* method);
// RVA 0x52400c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnSelect(UITextList *__this,bool selected,void *method)

{
  bool bVar1;
  uint uVar2;
  UIWidget *__this_00;
  UnityEngine_Object *unaff_r5;
  UnityEngine_Object *pUVar3;
  int unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar2 = unaff_r10 + in_r12 * 0x100000;
  coprocessor_moveto(0,0,0,(uint)method >> 8,in_cr0,in_cr8);
  *(int *)(unaff_r7 * 0x10) = unaff_r7 * 0x10;
  __this_00 = (UIWidget *)((int)unaff_r5 * 0x2000);
  if (*(int *)((((uint)((int)method + (int)__this_00) & in_r12 << 0x18) >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)(uVar2 & uVar2 >> 0x1c),unaff_r5,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = (UnityEngine_Object *)__this_00[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar3 = (UnityEngine_Object *)__this_00[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar3,(void *)0x0);
      __this_00[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(__this_00,(UnityEngine_Material *)unaff_r5,(void *)0x0);
  __this_00[1].mColor.a = -NAN;
  return;
}



// void UITextList__OnScroll (UITextList_o* __this, float val, const MethodInfo* method);
// RVA 0x524014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005354bc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnScroll(UITextList *__this,float val,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_1f0 [488];
  
  coprocessor_store(0,in_cr13,auStack_1f0);
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  coprocessor_function(0xf,1,4,in_cr15,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



