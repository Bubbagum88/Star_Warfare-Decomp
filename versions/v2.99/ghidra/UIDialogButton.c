// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDialogButton___ctor (UIDialogButton_o* __this, int32_t buttonNum, const MethodInfo* method);
// RVA 0x4a708c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,int buttonNum,void *method)

{
  int in_r12;
  
  *(char *)&__this->klass = (char)buttonNum;
  *(undefined4 *)(in_r12 * 2) = method;
  *(undefined4 **)((int)method + 0x40) = (undefined4 *)(in_r12 * 2) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialogButton__CreateButtons (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a739c
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004be33c

// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a7974
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004be33c

// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  undefined4 in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 auStack_18 [8];
  
  puVar1 = (undefined4 *)(auStack_18 + 0x10);
  coprocessor_load(0,in_cr13,auStack_18);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = ui;
    puVar1[3] = 0x61;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a7c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
               void *method)

{
  void *pvVar1;
  int in_r12;
  
  *(UIDialogButton **)state = __this;
  *(short *)buttonId = (short)__this;
  pvVar1 = ui->klass;
  *(short *)buttonId = (short)__this;
  uRame1a02009 = (undefined1)((int)__this << 4);
  *(char *)(in_r12 * 2) = (char)pvVar1;
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  UITextButton *unaff_r5;
  void *in_r12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  
  value.m_XMin = (float)func_0x001b6a4c();
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (unaff_r5 == (UITextButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UITextButton::set_Rect(unaff_r5,value,in_r12);
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4a7f38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,void *method)

{
  return;
}



// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x4a8120

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,int disableFrame,int disableModule,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_r12;
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 auStack_18 [8];
  
  if (((uint)__this & 0x80000000) == 0 || ((uint)__this & 0x7fffffff) == 0) {
    uRame3a01000 = unaff_r4;
    *(char *)(int)*(char *)(buttonId * 2) = (char)*(undefined4 *)(normalFrame + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar1 = (undefined4 *)(auStack_18 + 0x10);
  coprocessor_load(0,in_cr13,auStack_18);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = normalFrame;
    puVar1[3] = ui;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}



// void UIDialogButton__SetButtonPosition (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a8354

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButtonPosition
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x4a83f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText(UIDialogButton *__this,int buttonId,System_String *text,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  uint in_r12;
  bool bVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  bVar4 = CARRY4(in_r12,in_r12);
  uVar1 = in_r12 * 2;
  bVar3 = uVar1 == 0;
  if (bVar4 && !bVar3) {
    bVar4 = CARRY4(unaff_r8,uVar1);
    uVar1 = unaff_r8 + uVar1;
    bVar3 = uVar1 == 0;
  }
  if (bVar4 && !bVar3) {
    *(uint *)uVar1 = uVar1;
    if (SCARRY4(unaff_r11,((int)unaff_r7 + (int)__this) * 2)) {
      uRame1a0a001 = 0xe3500001;
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
      coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *unaff_r7 = (int)method << 2;
    coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
    coprocessor_function(0,0xb,0,in_cr8,in_cr8,in_cr0);
    *(char *)(*(int *)(unaff_r11 + (*(int *)(unaff_r6 + 0x44) >> 1)) + 0x15) =
         (char)((int)*(undefined4 *)(unaff_r6 + 0x68) >> 0x1f);
    uRam4800004a = 0x48;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = in_r12 + unaff_r8 * 0x1000;
  *(int *)(unaff_r6 + (int)method) = iVar2;
  if (iVar2 == 0) {
    coprocessor_movefromRt(8,0,5,in_cr0,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a84a0
// (no function at this address)

// void UIDialogButton__SetText (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x4a8584

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetText
               (UIDialogButton *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 2) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialogButton__SetTextColor (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x4a868c
// (no function at this address)

// void UIDialogButton__SetTextRect (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x4a8778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextRect
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect rect,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialogButton__SetTextFont (UIDialogButton_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x4a8818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextFont
               (UIDialogButton *__this,int buttonId,System_String *font,void *method)

{
  UITextButton *__this_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  
  __this_00 = *(UITextButton **)((int)method + 4);
  value.m_XMin = (float)func_0x001b6a4c(__this,buttonId,*(undefined4 *)method,0,0xe1a05000);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_00 == (UITextButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UITextButton::set_Rect(__this_00,value,SetTextFont + 6);
  return;
}



// void UIDialogButton__SetTextAlignment (UIDialogButton_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x4a8894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetTextAlignment(UIDialogButton *__this,int buttonId,int type,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDialogButton___ctor (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a94d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::_ctor(UIDialogButton *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  char in_OV;
  undefined4 in_cr15;
  undefined1 uStack000000dc;
  
  coprocessor_store(0xf,in_cr15,&uStack000000dc);
  if (in_r2 << 2 == 0 || in_r2 << 2 < 0 != (bool)in_OV) {
    *(int *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 2)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(in_r2 + in_r3 * 4) = (char)*(undefined2 *)(in_r2 + 0x1a);
  *(int *)in_r3 = in_r3;
  *(int *)(in_r3 + 4) = in_r2 << 2;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}



// void UIDialogButton__Destory (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a94dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::Destory(UIDialogButton *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  float extraout_r0;
  void *extraout_r0_00;
  int in_r2;
  int in_r3;
  void *unaff_r5;
  int in_r12;
  float extraout_s0;
  float fVar2;
  void *pvVar3;
  
  *(char *)(in_r2 + 0x13) = (char)((uint)(in_r12 * 9) >> 8) + 'L';
  func_0x00b9583c(*(undefined4 *)((in_r3 >> 0x1c) * 0x40));
  uRam00e72f2d = 1;
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)0xeb1c17f3,(void *)0x0);
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)0xeb1c17f3,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    pvVar3 = pvRameb1c185b;
    if (bVar1) {
      fVar2 = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        fVar2 = (float)func_0x00ba83b8();
      }
      fVar2 = UnityEngine.Mathf::Sign((void *)0x0,fVar2,pvVar3);
      UnityEngine.Mathf::Sign((void *)0x0,fVar2,unaff_r5);
      pvVar3 = extraout_r0_00;
      if (extraout_r0 != (float)extraout_r0_00) {
        pvRameb1c185b = (void *)0x0;
        pvVar3 = (void *)0x0;
      }
      if (extraout_r0 == (float)extraout_r0_00) {
        pvVar3 = pvRameb1c185b;
      }
      pvRameb1c185b = (void *)((float)pvVar3 + fRameb1c181f * (float)unaff_r5);
    }
  }
  return;
}



// void UIDialogButton__SetEnable (UIDialogButton_o* __this, int32_t buttonId, bool enable, const MethodInfo* method);
// RVA 0x4a9554

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetEnable(UIDialogButton *__this,int buttonId,bool enable,void *method)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  char in_OV;
  
  iVar1 = unaff_r6 >> 2;
  iVar2 = (int)method * 4;
  *(undefined1 *)((int)method * 8) = 0xf0;
  *(undefined1 *)(iVar1 * 2) = 0xf0;
  if (iVar1 << 2 == 0 || iVar1 << 2 < 0 != (bool)in_OV) {
    *(undefined4 *)(*(byte *)(unaff_r5 + 2) + 0xe8bd8ff0) = 0xe8bd8ff0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(iVar1 + (int)method * 0x10) = (char)*(undefined2 *)(iVar1 + 0x1a);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar1 << 2;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}



// void UIDialogButton__SetVisible (UIDialogButton_o* __this, int32_t buttonId, bool bVisible, const MethodInfo* method);
// RVA 0x4a95b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetVisible(UIDialogButton *__this,int buttonId,bool bVisible,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = unaff_r7;
  do {
    *(undefined1 *)(unaff_r5 << 3) = (char)(undefined1 *)(unaff_r5 << 3);
  } while( true );
}



// float UIDialogButton__GetButtonTop (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x4a9614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDialogButton::GetButtonTop(UIDialogButton *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 in_r12;
  undefined4 *puVar1;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 auStack_38 [40];
  
  puVar1 = (undefined4 *)auStack_38;
  coprocessor_store(0,in_cr13,auStack_38);
  coprocessor_load(0,in_cr7,unaff_pc + 0x70);
  do {
    coprocessor_function(1,3,3,in_cr12,in_cr0,in_cr6);
    coprocessor_function(0,1,0,in_cr3,in_cr9,in_cr0);
    puVar1[8] = 0x4b8692;
    puVar1[7] = puVar1 + 9;
    puVar1[6] = in_r12;
    puVar1[5] = *puVar1;
    puVar1[4] = in_r3;
    puVar1[3] = in_r2;
    puVar1 = puVar1 + 3;
    coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
  } while( true );
}



// void UIDialogButton__HandleEvent (UIDialogButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4a9720

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::HandleEvent
               (UIDialogButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr14;
  undefined4 unaff_s17;
  undefined1 uStack000001a8;
  int in_stack_000001b0;
  int in_stack_000001b4;
  int in_stack_000001b8;
  undefined4 in_stack_000001c8;
  undefined1 uStack000001cc;
  undefined4 in_stack_00000200;
  undefined4 in_stack_00000370;
  undefined1 auStack_14 [4];
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  if ((int)&__this->klass + unaff_r8 < 0 != SCARRY4(unaff_r8,(int)__this)) {
    command = command + -0x41;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uRam00000000 = CONCAT31(uRam00000000._1_3_,(char)*(undefined2 *)(unaff_r6 + command));
  if ((unaff_r7 & 0x1000000) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0xc,in_cr8,auStack_14);
  uRam0000007b = (undefined1)in_stack_000001b8;
  *(short *)(in_stack_000001b4 + 0x36) = (short)in_stack_000001b4;
  *(short *)(in_stack_000001b0 + 0x32) = (short)in_stack_000001b4;
  coprocessor_loadlong(0xb,in_cr14,unaff_r11 + -0x3fc);
  iVar1 = *(int *)(in_stack_000001b0 << 4);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  if ((int)uVar2 < 0 != ((uVar2 >> 0x1c & 1) != 0)) {
    *(undefined4 *)(iVar1 + 0x98) = 0xeb1184ab;
  }
  uVar2 = (uint)*(ushort *)(in_stack_000001b8 * 2);
  coprocessor_function(0,8,0,in_cr0,in_cr8,in_cr0);
  coprocessor_load(0,in_cr4,&uStack000001cc);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr12);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0,0,2,in_cr0,in_cr8);
  if (iVar1 << 2 < 0) {
    uVar2 = 0;
  }
  else if (in_stack_000001b0 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = iVar1 * 0x40;
  *(int *)((iVar1 >> 1) * 2) = iVar1;
  if (iVar1 >> 1 == iVar1) {
    uRam00000010 = CONCAT44(unaff_s17,in_stack_00000200);
    coprocessor_load(0xc,in_cr8,&uStack000001a8);
    uRam00000000 = 0x68000000;
    uRam00000004 = 0;
    uRam00000008 = in_stack_00000370;
    uRam0000000c = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(0xb,2,0,in_stack_000001c8,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



