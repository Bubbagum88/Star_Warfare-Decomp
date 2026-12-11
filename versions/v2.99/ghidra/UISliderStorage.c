// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStorage___ctor (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50a31c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_ctor(UISliderStorage *__this,void *method)

{
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 unaff_s28;
  
  *(int *)(in_r12 * 0x20000) = in_r12 << 0x10;
  VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__Create (UISliderStorage_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x50a3e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Create(UISliderStorage *__this,UnitUI *ui,int BGIndex,void *method)

{
  int *unaff_r6;
  
  *unaff_r6 = BGIndex;
  unaff_r6[1] = (int)ui;
  unaff_r6[2] = (int)unaff_r6;
  unaff_r6[BGIndex] = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__SetClipRect (UISliderStorage_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x50a8ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetClipRect
               (UISliderStorage *__this,float x,float y,float width,float height,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 unaff_s28;
  
  VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__SetScroller (UISliderStorage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x50a93c
// (no function at this address)

// void UISliderStorage__SetSelection (UISliderStorage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x50aa2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelection(UISliderStorage *__this,int index,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr11;
  
  coprocessor_function(7,7,6,in_cr3,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__SetEnable (UISliderStorage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x50aab0
// (no function at this address)

// void UISliderStorage__Add (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* grid, const MethodInfo* method);
// RVA 0x50ab50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Add(UISliderStorage *__this,UISliderStorage_UIDragPanel *grid,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xb,1,in_cr0,in_cr13,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__Draw (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50abe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Draw(UISliderStorage *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 in_cr2;
  undefined4 in_cr8;
  
  coprocessor_moveto(2,0,7,*in_r2,in_cr2,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__Destory (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50ad3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Destory(UISliderStorage *__this,void *method)

{
  int *in_r3;
  int unaff_r4;
  int unaff_r6;
  char in_ZR;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 unaff_s28;
  
  *(undefined4 *)((int)method * 2) = 0xee017a10;
  coprocessor_store(0xb,in_cr14,unaff_r6 + 0x3ec);
  if (in_ZR == '\0') {
    *(int *)(in_r3[1] + *in_r3 * 4) = unaff_r4 << 8;
  }
  else {
    VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
    coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__Update (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50afac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Update(UISliderStorage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__UpdatePropsPanel (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* dragPanel, UnityEngine_Vector2_o leftTop, float scaleFactor, const MethodInfo* method);
// RVA 0x50b430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051d01e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::UpdatePropsPanel
               (UISliderStorage *__this,UISliderStorage_UIDragPanel *dragPanel,
               UnityEngine_Vector2 leftTop,float scaleFactor,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s14;
  float unaff_s16;
  float unaff_s26;
  
  VectorSignedToFloat(in_s14,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(leftTop.x,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,1,0,in_cr12,in_cr0);
  VectorSignedToFloat((int)(unaff_s26 + unaff_s16 + -2.625),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xf,0,in_cr3,in_cr8,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr15);
  uRam00000000 = 0;
  return;
}



// bool UISliderStorage__Sort (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* icon, const MethodInfo* method);
// RVA 0x50bc7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::Sort(UISliderStorage *__this,UISliderStorage_UIDragPanel *icon,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s28;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr12);
  VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__SetAllEnable (UISliderStorage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x50bf14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetAllEnable(UISliderStorage *__this,bool enable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__Clear (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50c05c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Clear(UISliderStorage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStorage__HandleInput (UISliderStorage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50c230

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051bd66) */
/* WARNING: Removing unreachable block (ram,0x0051c98c) */
/* WARNING: Removing unreachable block (ram,0x0051c996) */
/* WARNING: Removing unreachable block (ram,0x0051c580) */
/* WARNING: Removing unreachable block (ram,0x0051c93a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStorage::HandleInput(UISliderStorage *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 unaff_r4;
  void *pvVar6;
  uint uVar7;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  float in_s0;
  undefined4 in_s1;
  
  uVar7 = (uint)uRam0a0000ed;
  puVar4 = (undefined4 *)(touch.fingerId - (int)touch.position.y);
  uVar3 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  if ((uVar3 >> 0x1d & 1) == 0) {
    *(undefined4 *)(unaff_r6 + 4) = 0xa0000b7;
    *(undefined4 *)(unaff_r6 + 4) = 0xa0000b7;
    uVar2 = *(ushort *)((int)touch.position.y + 0x30);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
    *(uint *)(uint)uVar2 = (uint)*(ushort *)((int)touch.position.x + 0x1e);
    ((uint *)(uint)uVar2)[1] = 0xa0000b7;
    iRam00000000 = unaff_r6;
    *(undefined1 *)(unaff_r10 + (unaff_r8 >> 1) + 1) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)touch.position.y = uVar7;
  *(undefined4 *)((int)touch.position.y + 4) = 0xa0000b7;
  if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar4 = in_r12;
  *(undefined2 *)((int)puVar4 + 0x2a) = 0xb7;
  uVar5 = 0;
  if (uVar7 != 0) {
    uVar5 = func_0x00bbf534(ABS(in_s0),in_s1,ABS(ABS(in_s0)),uVar7,0);
  }
  pvVar6 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674(uVar5);
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,(uint)bVar1,_DAT_00e698e4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar6 + 0x38) = 1;
  return true;
}



// void UISliderStorage__HandleEvent (UISliderStorage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50c9bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::HandleEvent
               (UISliderStorage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__ClearSelected (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x50cee4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::ClearSelected(UISliderStorage *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage__SetSelected (UISliderStorage_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x50d084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelected(UISliderStorage *__this,int id,void *method)

{
  uint in_r3;
  int unaff_r6;
  undefined4 in_cr2;
  undefined1 uStack00000000;
  
  coprocessor_store(0,in_cr2,&uStack00000000);
  *(uint *)(((int)(in_r3 & unaff_r6 << 6) >> 0x20) + 0x54) = (uint)*(ushort *)(in_r3 + 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStorage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x50d1cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_cctor(void *__this,void *method)

{
  int iVar1;
  UnityEngine_Rect in_q0;
  
  UIControl::set_Rect(__this,in_q0,method);
  iVar1 = iRame58d1040;
  if (iRame58d1040 == 0) {
    func_0x00bbf674();
  }
  *(undefined4 *)(iVar1 + 8) = 0xe58d1004;
  return;
}



