// UISliderTag - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderTag___ctor (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50f214

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_ctor(UISliderTag *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined1 unaff_r4;
  uint uVar1;
  int iVar2;
  undefined1 *unaff_r5;
  int unaff_r6;
  uint uVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_60 [72];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puStack_18 = auStack_60 + 0x50;
  *(undefined1 *)(unaff_r6 + 7) = unaff_r4;
  unaff_r5[5] = 0x30;
  *unaff_r5 = 0x30;
  uStack_14 = 0x51f75a;
  puVar4 = auStack_60;
  coprocessor_store(0,in_cr13,auStack_60);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(5,0,3,in_cr0,in_cr0,in_cr4);
  uVar3 = (uint)*(byte *)(in_r2 * 4 + 0x10);
  *(int *)((unaff_r10 + -0x1773fff1) * 2) = unaff_r10 + -0x1773fff1;
  uVar1 = 0xe88c000f;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x51fae2;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar1;
    *(int *)(puVar4 + -0x14) = in_r3;
    puVar4 = puVar4 + -0x14;
    uRam00000000 = (uint)*(byte *)(uVar3 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    func_0x00920828(0,uRam00000000,unaff_r10);
    uVar3 = *(uint *)(iVar2 + 0x10);
    uVar1 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    in_r3 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(in_r3 + 0x10) + 0x22) = (short)uVar3;
    in_r12 = extraout_r12;
  } while( true );
}



// void UISliderTag__Create (UISliderTag_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x50f2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Create(UISliderTag *__this,UnitUI *ui,int BGIndex,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int iStack_18;
  void *pvStack_14;
  
  *(undefined4 *)((int)&__this->klass + (int)&ui->klass) = unaff_r4;
  coprocessor_load(0,in_cr13,&iStack_18);
  iVar1 = (int)method * 4;
  _uStack00000000 = ui;
  iStack_18 = BGIndex;
  pvStack_14 = method;
  func_0x00ae90c0(&uStack00000000);
  *(UnitUI **)(iVar1 + 0x40) = _uStack00000000;
  *(undefined4 *)(iVar1 + 0x44) = in_stack_00000004;
  *(undefined4 *)(iVar1 + 0x48) = in_stack_00000008;
  *(undefined4 *)(iVar1 + 0x4c) = in_stack_0000000c;
  return;
}



// void UISliderTag__SetClipRect (UISliderTag_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x50f754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetClipRect
               (UISliderTag *__this,float x,float y,float width,float height,void *method)

{
  int in_r3;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  undefined1 auStack_50 [72];
  
  puVar4 = auStack_50;
  coprocessor_store(0,in_cr13,auStack_50);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(5,0,3,in_cr0,in_cr0,in_cr4);
  uVar3 = (uint)*(byte *)((int)method + 0x10);
  *(int *)((unaff_r10 + -0x1773fff1) * 2) = unaff_r10 + -0x1773fff1;
  uVar1 = 0xe88c000f;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x51fae2;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar1;
    *(int *)(puVar4 + -0x14) = in_r3;
    puVar4 = puVar4 + -0x14;
    uRam00000000 = (uint)*(byte *)(uVar3 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    func_0x00920828(x,y,width,height,0,uRam00000000,unaff_r10);
    uVar3 = *(uint *)(iVar2 + 0x10);
    uVar1 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    in_r3 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(in_r3 + 0x10) + 0x22) = (short)uVar3;
    in_r12 = extraout_r12;
    x = extraout_s0;
    y = extraout_s1;
    width = extraout_s2;
    height = extraout_s3;
  } while( true );
}



// void UISliderTag__SetScroller (UISliderTag_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x50f7a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetScroller
               (UISliderTag *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTag__SetSelection (UISliderTag_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x50f8f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetSelection(UISliderTag *__this,int index,void *method)

{
  int iVar1;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  char in_ZR;
  undefined4 in_cr0;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,0xe79f0000);
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_20;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}



// void UISliderTag__SetEnable (UISliderTag_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x50f974

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetEnable(UISliderTag *__this,int index,bool enable,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr5;
  
  coprocessor_function(4,7,1,in_cr2,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTag__Add (UISliderTag_o* __this, UISliderTag_UITagIcon_o* control, const MethodInfo* method);
// RVA 0x50fa14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Add(UISliderTag *__this,UISliderTag_UITagIcon *control,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTag__Draw (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fadc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Draw(UISliderTag *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x51fae2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    uRam00000000 = (uint)*(byte *)(unaff_r7 + 0xf);
    iVar1 = uRam00000000 * 8;
    iRam00000004 = iVar1;
    func_0x00920828(0,uRam00000000,unaff_r10);
    unaff_r7 = *(int *)(iVar1 + 0x10);
    unaff_r4 = iVar1 + 0x14U & *(int *)(iVar1 + 0xc) - 0x4cU;
    in_r3 = unaff_r10 + unaff_r8 * 0x10;
    *(short *)(*(ushort *)(in_r3 + 0x10) + 0x22) = (short)unaff_r7;
    in_r12 = extraout_r12;
  } while( true );
}



// void UISliderTag__Destory (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fbc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Destory(UISliderTag *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  int aiStack_38 [4];
  undefined1 auStack_28 [24];
  
  puVar1 = (undefined4 *)((uint)((int)__this >> 0x20) >> 8);
  *puVar1 = unaff_r5;
  *(undefined4 *)method = unaff_r5;
  *(undefined4 *)((int)method + 4) = 0xed9fba93;
  *(char *)puVar1 = (char)unaff_r5;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = unaff_r6;
    uRamed9fba93 = unaff_r4;
    uRamed9fba97 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,unaff_r4);
  uVar2 = 0xe3a01001;
  puVar3 = auStack_28;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x5215aa;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = uVar2;
    puVar3 = puVar3 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar2 = 0x77;
  } while( true );
}



// void UISliderTag__Update (UISliderTag_o* __this, const MethodInfo* method);
// RVA 0x50fe08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::Update(UISliderTag *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 uVar1;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  int aiStack_38 [4];
  undefined1 auStack_28 [24];
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr5);
  coprocessor_load(0,in_cr0,unaff_r4);
  uVar1 = 0xe3a01001;
  puVar2 = auStack_28;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = uVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar1 = 0x75;
  } while( true );
}



// bool UISliderTag__Sort (UISliderTag_o* __this, UISliderTag_UITagIcon_o* icon, const MethodInfo* method);
// RVA 0x510634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::Sort(UISliderTag *__this,UISliderTag_UITagIcon *icon,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ushort *unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar3;
  undefined4 in_cr0;
  int aiStack_48 [4];
  undefined1 auStack_38 [40];
  
  __this->klass = __this;
  *(int *)(unaff_r8 + 0x244) = (int)method << 2;
  *(int *)(unaff_r8 + 0x248) = (int)method << 2;
  iRam00952867 = ((int)unaff_r6 << 1) >> 0x16;
  uRam000004d8 = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *puVar1 = &UNK_0095295f;
  puRam000003e0 = &UNK_0095295f;
  uRam000003e4 = 0x952867;
  *(undefined1 *)puVar1 = 0x5f;
  if (puVar1 == (undefined4 *)0x0) {
    puRam00000000 = unaff_r6;
                    /* WARNING: Read-only address (ram,0x00952867) is written */
                    /* WARNING: Read-only address (ram,0x0095286b) is written */
    _UNK_0095286b = &UNK_0095295f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iRam00952867);
  uVar2 = 0xe3a01001;
  puVar3 = auStack_38;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x5215aa;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(int *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = uVar2;
    puVar3 = puVar3 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    uVar2 = 1;
  } while( true );
}



// void UISliderTag__SetAllEnable (UISliderTag_o* __this, bool enable, const MethodInfo* method);
// RVA 0x5108cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::SetAllEnable(UISliderTag *__this,bool enable,void *method)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort *unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_44 [4];
  undefined1 auStack_34 [36];
  
  iVar2 = ((int)unaff_r6 << 1) >> 0x16;
  iVar3 = (int)unaff_r7 + (int)method;
  *(uint *)((int)method + -0x1e5fc000) = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  piVar1 = (int *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *piVar1 = iVar3;
  iRame1a04000 = iVar3;
  piRame1a04004 = unaff_r7;
  *(char *)piVar1 = (char)iVar3;
  if (piVar1 == (int *)0x0) {
    puRam00000000 = unaff_r6;
    *unaff_r7 = iVar2;
    unaff_r7[1] = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iVar2);
  iVar2 = -0x1c5fefff;
  puVar4 = auStack_34;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x5215aa;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(int *)(puVar4 + -0xc) = in_r12;
    *(int *)(puVar4 + -0x10) = iVar2;
    puVar4 = puVar4 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar2 = ((uint)unaff_r7 >> 0x19) + 1;
  } while( true );
}



// bool UISliderTag__HandleInput (UISliderTag_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x510a14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTag::HandleInput(UISliderTag *__this,UITouchInner touch,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_r12;
  char in_CY;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x520a1a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(float *)((int)register0x00000054 + -0x14) = touch.position.y;
    *(float *)((int)register0x00000054 + -0x18) = touch.position.x;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    if (in_CY != '\0') break;
    *(undefined1 *)(touch.fingerId + 0x12) = 0xc;
    touch.position.x = -2.7143396e-06;
    in_CY = '\0';
    touch.fingerId = -0x27276000;
  }
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTag__HandleEvent (UISliderTag_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x510ad8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::HandleEvent
               (UISliderTag *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r5;
  int unaff_r10;
  int iVar1;
  undefined4 in_cr5;
  
  coprocessor_load(0,in_cr5,unaff_r5 * 0x200000 + -0x1e5feffc);
  iVar1 = 0x520ade;
  *(char *)(command + 0x16) = (char)(command << 2);
  *(undefined1 *)(command + 0x1d) = 4;
  do {
    iVar1 = unaff_r10 + iVar1 * 0x40;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x5215aa;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = iVar1;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0x71;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}



// void UISliderTag___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x510d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_cctor(void *__this,void *method)

{
  int iVar1;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  iVar1 = -0x1a72effc;
  puVar2 = auStack_10;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}



