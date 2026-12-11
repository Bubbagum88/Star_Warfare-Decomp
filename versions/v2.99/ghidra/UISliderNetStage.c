// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNetStage___ctor (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501854

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::_ctor(UISliderNetStage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__Create (UISliderNetStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50191c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Create(UISliderNetStage *__this,UnitUI *ui,void *method)

{
  undefined4 in_stack_000003b0;
  
  *(undefined4 *)((int)method + 0x10) = in_stack_000003b0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__Clear (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501a70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Clear(UISliderNetStage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__Add (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x501b18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Add
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *stage,void *method)

{
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r10;
  undefined4 in_cr0;
  
  if ((int)&stage->klass + unaff_r10 + unaff_r4 == 0) {
    uRam00000000 = unaff_r6;
  }
  else {
    coprocessor_load(0,in_cr0,unaff_r4);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__SetClipRect (UISliderNetStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x501c10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetClipRect(UISliderNetStage *__this,UnityEngine_Rect clip,void *method)

{
  undefined2 unaff_r4;
  undefined4 unaff_lr;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  *(undefined2 *)((int)method * 2 + 2) = unaff_r4;
  coprocessor_moveto(0xb,4,0,unaff_lr,in_cr14,in_cr10);
  *(int *)((int)method * 4) = (int)method * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__SetScroller (UISliderNetStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x501c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetScroller
               (UISliderNetStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int in_r2;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined1 auStack_28 [24];
  
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(int *)((int)method + -0x14e5f168) = in_r2 << 2;
  coprocessor_load(8,in_cr4,auStack_28);
  return;
}



// void UISliderNetStage__SetSelection (UISliderNetStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x501d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetSelection(UISliderNetStage *__this,int index,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined1 auStack_10 [8];
  
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(undefined4 *)(index + -0x14e5f168) = unaff_r4;
  coprocessor_load(8,in_cr4,auStack_10);
  return;
}



// bool UISliderNetStage__GetScrollerState (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::GetScrollerState(UISliderNetStage *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  
  *(undefined4 *)((int)method + 0x40) = 0;
  uRam00000038 = 0xb0;
  uRam00000034 = 0;
  uRame24bd018 = 0;
  if (unaff_r8 >> 1 == 0) {
    iVar1 = unaff_r10 + 0x9602b8 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__Draw (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501da4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Draw(UISliderNetStage *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__Destory (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Destory(UISliderNetStage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__Update (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x502168

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Update(UISliderNetStage *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int in_r2;
  int iVar6;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r8;
  int unaff_r10;
  uint in_r12;
  undefined1 *puVar7;
  undefined4 in_cr0;
  undefined1 auStack_18 [8];
  
  puVar7 = auStack_18;
  uVar1 = unaff_r8 >> 2 | unaff_r8 << 0x1e;
  puVar4 = (uint *)(unaff_r10 + uVar1);
  iVar3 = in_r2;
  if (in_r2 * 4 < 0 != SCARRY4(unaff_r10,uVar1)) {
    while( true ) {
      iVar6 = iVar3;
      piVar5 = (int *)(in_r2 * 4);
      *piVar5 = iVar6 << 2;
      piVar5[1] = unaff_r4;
      piVar5[2] = iVar6 << 2;
      *(char *)(iVar6 * 0x400 + 0xeb) = (char)unaff_r4;
      if (iVar6 << 2 != 0) break;
      *(undefined4 *)(puVar7 + -4) = 0x512f7e;
      *(undefined1 **)(puVar7 + -8) = puVar7;
      *(uint *)(puVar7 + -0xc) = in_r12;
      *(int *)(puVar7 + -0x10) = unaff_r4;
      *(int *)(puVar7 + -0x14) = iVar6 << 2;
      *(int *)(puVar7 + -0x18) = iVar6 << 4;
      puVar7 = puVar7 + -0x18;
      iVar3 = iVar6 << 4;
      in_r2 = iVar6;
    }
    *(int *)(iVar6 * 0x400 + 0xd8) = iVar6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r3 == 0) {
    while (coprocessor_load(0,in_cr0,unaff_r8 + 0x1e0), puVar4 == (uint *)0x0) {
      *(int *)(in_r2 << 7) = in_r2 << 6;
    }
    iVar3 = unaff_r10 + unaff_r5 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar3 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2 = (uint *)(((uint)puVar4 & 0xfffffff) >> 4);
  *puVar2 = unaff_r5;
  *puVar4 = unaff_r5;
  puVar4[1] = unaff_r5 & 0xffff;
  *(char *)puVar2 = (char)unaff_r5;
  if (puVar2 == (uint *)0x0) {
    iRam00000000 = in_r2 * 4;
  }
  else {
    coprocessor_load(0,in_cr0,(int)puVar4 + in_r3);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderNetStage__Sort (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x502af8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512be2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::Sort
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *icon,void *method)

{
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  if (icon == (UISliderNetStage_UIStageIcon *)0x0) {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
    uRam00000004 = 0xe59f00ac;
    uRam00000000 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__SetEnable (UISliderNetStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x502d90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetEnable(UISliderNetStage *__this,int index,bool enable,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  
  uVar1 = (uint)__this >> 8;
  *(uint *)(uVar1 + 0xe24bd018) = uVar1;
  if (uVar1 + (unaff_r8 >> 1) == 0) {
    iVar2 = unaff_r10 + unaff_r5 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__SetAllEnable (UISliderNetStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x502e30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetAllEnable(UISliderNetStage *__this,bool enable,void *method)

{
  int unaff_r10;
  
  *(undefined4 *)((int)&__this->klass + unaff_r10) = 0xe58d0000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderNetStage__HandleInput (UISliderNetStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x502f78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::HandleInput(UISliderNetStage *__this,UITouchInner touch,void *method)

{
  float unaff_r4;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x512f7e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(float *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x14) = touch.position.y;
    *(float *)((int)register0x00000054 + -0x18) = touch.position.x;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    touch.position.y = (float)((int)touch.position.x << 2);
    *(float *)touch.fingerId = touch.position.y;
    *(float *)(touch.fingerId + 4) = unaff_r4;
    *(int *)(touch.fingerId + 8) = (int)touch.position.x << 2;
    touch.fingerId = (int)touch.position.x << 2;
    *(char *)((int)touch.position.x * 0x400 + 0xeb) = SUB41(unaff_r4,0);
    if ((int)touch.position.x << 2 != 0) break;
    touch.position.x = (float)((int)touch.position.x << 4);
  }
  *(int *)((int)touch.position.x * 0x400 + 0xd8) = (int)touch.position.x << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage__HandleEvent (UISliderNetStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x503254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::HandleEvent
               (UISliderNetStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  undefined4 unaff_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 auStack_7ffffffe [2147483630];
  
  coprocessor_moveto(7,0,0,__this,in_cr0,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr14,in_cr0);
  coprocessor_function(0,0,2,in_cr4,in_cr0,in_cr0);
  uVar1 = coprocessor_movefromRt(10,0,0,in_cr12,in_cr6);
  coprocessor_load(0,in_cr1,unaff_r9);
  *(undefined2 *)((unaff_r4 & 0x1a000006) + 0x1a000006) = 0;
  coprocessor_function(10,0xb,1,in_cr0,in_cr13,in_cr4);
  coprocessor_store(0,in_cr5,(int)register0x00000054 + 0x340);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
  *(undefined4 *)(((((int)register0x00000054 + 0x204 >> 1) + 0x1a000000U >> 1) + 0x1a000000) * 2) =
       uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNetStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x503478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::_cctor(void *__this,void *method)

{
  undefined2 *in_r3;
  int unaff_r5;
  uint unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr5;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51347e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined2 **)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    coprocessor_movefromRt(0,9,in_cr5);
    coprocessor_movefromRt2(0,9,in_cr5);
    *in_r3 = (short)method;
    method = (void *)(unaff_r10 & unaff_r5 << 6);
    in_r3 = (undefined2 *)0x20;
  } while( true );
}



