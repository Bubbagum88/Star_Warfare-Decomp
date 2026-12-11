// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINumericButton___ctor (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x4166bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_ctor(UINumericButton *__this,void *method)

{
  UnityEngine_Vector2 position;
  float fVar1;
  float fVar2;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  uint in_fpscr;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float in_s0;
  undefined4 in_s1;
  undefined4 uVar3;
  float in_s3;
  float unaff_s16;
  float fVar4;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  uVar3 = VectorSignedToFloat((int)(in_s0 * unaff_s16),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,2,in_cr4,in_cr8,in_cr12);
  fVar4 = unaff_r4[1].m_Rect.m_Width;
  fVar1 = (float)func_0x00ae9138((int)-(in_s3 * in_s0),in_s1,uVar3,(uint)method >> 8,0);
  fVar2 = (float)func_0x00ae92b8();
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_88 + 0x80,unaff_r6 + fVar4 * unaff_s16,
                             fVar1 + fVar2 * unaff_s16,0);
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,&uStack00000000);
  return;
}



// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x4167b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r6;
  int iVar6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_18 [8];
  
  *(short *)&__this->klass = (short)ui;
  *(int *)(unaff_r6 * 2) = unaff_r6;
  puVar4 = (undefined4 *)(unaff_r4 * 4);
  uVar1 = *puVar4;
  iVar2 = puVar4[1];
  iVar6 = puVar4[3];
  *unaff_lr = puVar4[2];
  unaff_lr[1] = puVar4;
  iVar3 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar6 != 0) {
    coprocessor_load(0,in_cr0,auStack_18);
    uVar5 = (uint)*(byte *)(iVar3 + iVar2 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar1;
    iVar2 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar2 >> 0x20) = iVar3;
    *(short *)(iVar3 + uVar5) = (short)(iVar2 >> 0x1f);
    return;
  }
  iVar2 = (int)numeric << 4;
  if (iVar2 < 0) {
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UINumericButton__get_Rect (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x41686c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UINumericButton::get_Rect(UINumericButton *__this,void *method)

{
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  float unaff_s18;
  float unaff_s21;
  
  *(int *)(unaff_r5 + 0x30) = unaff_r5;
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr6);
  coprocessor_load(0,in_cr5,unaff_pc + 0x30);
  coprocessor_function(8,1,7,in_cr0,in_cr0,in_cr7);
  *(undefined4 *)((int)(unaff_s18 + unaff_s21) + 0x34) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__SetNumeric (UINumericButton_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, float spacingOffset, const MethodInfo* method);
// RVA 0x416880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumeric
               (UINumericButton *__this,UnitUI *ui,int frame,System_String *numeric,
               float spacingOffset,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined1 auStack_2c [28];
  
  coprocessor_function(0,2,0,in_cr3,in_cr9,in_cr0);
  uRam9600c160 = CONCAT22(uRam9600c160._2_2_,(short)ui);
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar2 = iRam9600c16c;
  iVar3 = iRam9600c164;
  uVar1 = uRam9600c160;
  *unaff_lr = uRam9600c168;
  unaff_lr[1] = 0x9600c160;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar2 != 0) {
    coprocessor_load(0,in_cr0,auStack_2c);
    uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar1;
    iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar3 >> 0x20) = iVar4;
    *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
    return;
  }
  iVar3 = (int)numeric << 4;
  if (iVar3 < 0) {
    *(int *)iVar3 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__SetTextColor (UINumericButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x416958

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextColor
               (UINumericButton *__this,UnityEngine_Color normalColor,UnityEngine_Color pressedColor
               ,void *method)

{
  return;
}



// void UINumericButton__SetNumRect (UINumericButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x416990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumRect(UINumericButton *__this,UnityEngine_Rect rect,void *method)

{
  int *extraout_r2;
  int extraout_r3;
  int unaff_r6;
  int unaff_r8;
  
  func_0x005664e0(rect.m_XMin,__this);
  *(undefined4 *)(extraout_r3 + 0x30) = 0;
  do {
    extraout_r2[7] = (int)extraout_r2;
  } while (unaff_r6 << 1 == 0 || unaff_r6 << 1 < 0 != SCARRY4(unaff_r8 << 8,0x4270ad));
  *extraout_r2 = unaff_r6 << 3;
  extraout_r2[1] = extraout_r3;
  extraout_r2[2] = unaff_r6;
  return;
}



// void UINumericButton__SetTextAlignment (UINumericButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x4169dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetTextAlignment(UINumericButton *__this,int type,void *method)

{
  UnityEngine_Vector2 position;
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_r3;
  float unaff_r6;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float unaff_s16;
  undefined1 uStack00000000;
  undefined1 auStack_c [4];
  
  fVar1 = fRame6ff60c4;
  coprocessor_function(0,0xb,2,in_cr4,in_cr8,in_cr12);
  fVar2 = (float)func_0x00ae9138(__this,0,method,in_r3,0xe6ff6074);
  fVar3 = (float)func_0x00ae92b8();
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_c + 4,unaff_r6 + fVar1 * unaff_s16,fVar2 + fVar3 * unaff_s16,0)
  ;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe6ff6074,0,position,&uStack00000000);
  return;
}



// void UINumericButton__Draw (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x416a44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Draw(UINumericButton *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r12;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  *(undefined4 *)((int)__this * 2) = in_r2;
  coprocessor_moveto(0xe,1,2,in_r12,in_cr8,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__Destory (UINumericButton_o* __this, const MethodInfo* method);
// RVA 0x416af8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Destory(UINumericButton *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_14 [12];
  
  uRame1a08001 = SUB41(__this,0);
  *(short *)&__this->klass = (short)method;
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar2 = iRam86820010;
  iVar3 = iRam86820008;
  uVar1 = uRam86820004;
  *unaff_lr = uRam8682000c;
  unaff_lr[1] = 0x86820004;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar2 != 0) {
    coprocessor_load(0,in_cr0,auStack_14);
    uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar1;
    iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar3 >> 0x20) = iVar4;
    *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
    return;
  }
  iVar3 = in_r3 << 4;
  if (iVar3 < 0) {
    *(int *)iVar3 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__DrawSprite (UINumericButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x416b2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::DrawSprite(UINumericButton *__this,UISpriteX *sprite,void *method)

{
  int unaff_r11;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__SendEvent (UINumericButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x416c08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SendEvent
               (UINumericButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



// void UINumericButton__Add (UINumericButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x416d18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0042710a) */
/* WARNING: Removing unreachable block (ram,0x00426bfc) */
/* WARNING: Removing unreachable block (ram,0x00426a68) */
/* WARNING: Removing unreachable block (ram,0x00426bfe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::Add(UINumericButton *__this,UIControl *control,void *method)

{
  undefined1 *puVar1;
  int unaff_r11;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  puVar1 = (undefined1 *)(unaff_r11 + (int)__this * 0x100000);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__set_Rect (UINumericButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x416d1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0042710a) */
/* WARNING: Removing unreachable block (ram,0x00426bfc) */
/* WARNING: Removing unreachable block (ram,0x00426a68) */
/* WARNING: Removing unreachable block (ram,0x00426bfe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::set_Rect(UINumericButton *__this,UnityEngine_Rect value,void *method)

{
  undefined1 *puVar1;
  int unaff_r11;
  
  puVar1 = (undefined1 *)(unaff_r11 + (int)__this * 0x100000);
  *puVar1 = (char)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__SetAllSize (UINumericButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x416e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetAllSize
               (UINumericButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  undefined4 unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  float unaff_s18;
  float unaff_s21;
  
  coprocessor_load(0,in_cr5,unaff_pc + 0x30);
  coprocessor_function(8,1,7,in_cr0,in_cr0,in_cr7);
  *(undefined4 *)((int)(unaff_s18 + unaff_s21) + 0x34) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton__SetClip (UINumericButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x416f50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetClip(UINumericButton *__this,UnityEngine_Rect clip_rect,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumericButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x416fac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::_cctor(void *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r6;
  int unaff_r11;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  *(undefined4 *)(unaff_r6 + 0xc) = in_r3;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



