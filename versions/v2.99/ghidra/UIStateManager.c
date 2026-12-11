// UIStateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIStateManager___ctor (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51e8ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::_ctor(UIStateManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIStateManager__Awake (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51e904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Awake(UIStateManager *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect value;
  UIControlVisible *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *in_r3;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_s0;
  float extraout_s0;
  undefined4 in_s1;
  float extraout_s1;
  undefined4 in_s2;
  float in_s3;
  undefined8 unaff_d14;
  undefined8 uVar6;
  undefined8 in_d31;
  undefined1 uStack00000000;
  undefined4 uStack0000000c;
  undefined1 auStack_88 [128];
  
  uVar6 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar6,in_d31,2,1);
  __this->klass = in_r3;
  __this_00 = (UIControlVisible *)(unaff_r9 + -0xa079bbf);
  uStack0000000c = *(undefined4 *)(unaff_r11 + 8);
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  _uStack00000000 = method;
  UIControl::set_Rect((UIControl *)__this_00,value,method);
  fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
  fVar3 = (float)func_0x00ae9298(&uStack00000000,0);
  fVar4 = (float)func_0x00ae9138(&uStack00000000,0);
  fVar5 = (float)func_0x00ae92b8(&uStack00000000,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(auStack_88 + 0x80,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition(__this_00,0,UVar1,(void *)0x0);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(__this_00,1,UVar1,(void *)0x0);
  return;
}



// void UIStateManager__Start (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51e908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Start(UIStateManager *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect value;
  UIControlVisible *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *in_r3;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_s0;
  float extraout_s0;
  undefined4 in_s1;
  float extraout_s1;
  undefined4 in_s2;
  float in_s3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  undefined4 uStack0000000c;
  undefined1 auStack_88 [128];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  __this->klass = in_r3;
  __this_00 = (UIControlVisible *)(unaff_r9 + -0xa079bbf);
  uStack0000000c = *(undefined4 *)(unaff_r11 + 8);
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  _uStack00000000 = method;
  UIControl::set_Rect((UIControl *)__this_00,value,method);
  fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
  fVar3 = (float)func_0x00ae9298(&uStack00000000,0);
  fVar4 = (float)func_0x00ae9138(&uStack00000000,0);
  fVar5 = (float)func_0x00ae92b8(&uStack00000000,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(auStack_88 + 0x80,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition(__this_00,0,UVar1,(void *)0x0);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(__this_00,1,UVar1,(void *)0x0);
  return;
}



// void UIStateManager__Update (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51e90c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Update(UIStateManager *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect value;
  UIControlVisible *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *in_r3;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_s0;
  float extraout_s0;
  undefined4 in_s1;
  float extraout_s1;
  undefined4 in_s2;
  float in_s3;
  undefined1 uStack00000000;
  undefined4 uStack0000000c;
  undefined1 auStack_88 [128];
  
  __this->klass = in_r3;
  __this_00 = (UIControlVisible *)(unaff_r9 + -0xa079bbf);
  uStack0000000c = *(undefined4 *)(unaff_r11 + 8);
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  _uStack00000000 = method;
  UIControl::set_Rect((UIControl *)__this_00,value,method);
  fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
  fVar3 = (float)func_0x00ae9298(&uStack00000000,0);
  fVar4 = (float)func_0x00ae9138(&uStack00000000,0);
  fVar5 = (float)func_0x00ae92b8(&uStack00000000,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(auStack_88 + 0x80,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition(__this_00,0,UVar1,(void *)0x0);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(__this_00,1,UVar1,(void *)0x0);
  return;
}



// void UIStateManager__exceptionCaught (Il2CppObject* __this, System_Exception_o* e, int32_t location, const MethodInfo* method);
// RVA 0x51ebec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::exceptionCaught(void *__this,System_Exception *e,int location,void *method)

{
  undefined2 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 unaff_s18;
  
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr1,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(10,1,0,unaff_s18,in_cr0,in_cr0);
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  uRam0000002a = unaff_r4;
  *unaff_r5 = 0;
  unaff_r5[1] = location << 2;
  unaff_r5[2] = unaff_r5;
  *(int *)(location * 2) = location << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIManager_o* UIStateManager__GetPopup (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ed1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIManager * UIStateManager::GetPopup(UIStateManager *__this,void *method)

{
  int in_r2;
  int iVar1;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 unaff_s18;
  
  iVar1 = in_r2 * 4;
  *(int *)(iVar1 + 0x4c) = iVar1;
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr1,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(10,1,0,unaff_s18,in_cr0,in_cr0);
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  uRam0000002a = (undefined2)iVar1;
  iRam1a000004 = (int)method << 4;
  uRam1a000000 = 0;
  uRam1a000008 = 0x1a000000;
  *(int *)((int)method * 8) = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x51ee0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::FrGoToPhase(UIStateManager *__this,int phase,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 unaff_s18;
  
  *(undefined2 *)(unaff_r4 + 2) = 1;
  *(undefined4 *)(unaff_r7 + 1) = 1;
  coprocessor_moveto(0,1,0,1,in_cr8,in_cr8);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr1,in_cr8);
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr1,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(10,1,0,unaff_s18,in_cr0,in_cr0);
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  uRam0000002a = (undefined2)unaff_r4;
  *unaff_r5 = in_r3;
  unaff_r5[1] = (int)method << 2;
  unaff_r5[2] = unaff_r5;
  *(int *)((int)method * 2) = (int)method << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, bool skipInit, bool skipClose, bool ignorePrevious, const MethodInfo* method);
// RVA 0x51ee28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::FrGoToPhase
               (UIStateManager *__this,int phase,bool skipInit,bool skipClose,bool ignorePrevious,
               void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_10 [4];
  
  coprocessor_load(0,in_cr0,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIStateManager__FrIsInitPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIStateManager::FrIsInitPhase(UIStateManager *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(6,0,3,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr11,in_cr5);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr7,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIStateManager__FrGetCurrentPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetCurrentPhase(UIStateManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIStateManager__FrGetPreviousPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetPreviousPhase(UIStateManager *__this,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 unaff_s18;
  
  coprocessor_function(10,8,6,in_cr3,in_cr0,in_cr2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_moveto(10,1,0,unaff_r7,in_cr1,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr4);
  coprocessor_moveto(10,1,0,unaff_s18,in_cr0,in_cr0);
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  uRam0000002a = SUB42(method,0);
  *unaff_r5 = 0;
  unaff_r5[1] = (int)method << 4;
  unaff_r5[2] = unaff_r5;
  *(int *)((int)method * 8) = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIStateManager__FrGetNextPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetNextPhase(UIStateManager *__this,void *method)

{
  int extraout_r0;
  void *in_r2;
  UnityEngine_Vector2 in_d0;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  undefined1 uStack00000010;
  
  puStack00000008 = &uStack00000010;
  uStack0000000c = 0x52fef6;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0x0,1,in_d0,in_r2);
  return extraout_r0;
}



// void UIStateManager__OnApplicationPause (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ee6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationPause(UIStateManager *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr7,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIStateManager__OnApplicationQuit (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x51ef78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationQuit(UIStateManager *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 in_r2;
  void *in_r3;
  int unaff_r5;
  float unaff_r6;
  float extraout_s0;
  float extraout_s1;
  float unaff_s16;
  float unaff_s18;
  void *apvStack_20 [2];
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  iVar2 = (int)unaff_r6 + unaff_r5;
  uStack_14 = 0x52fe8e;
  apvStack_20[0] = in_r3;
  fVar3 = (float)func_0x00ae9138(iVar2,iVar2 >> 0x20,in_r2,in_r3,iVar2);
  fVar4 = (float)func_0x00ae92b8();
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(apvStack_20,unaff_r6 + unaff_s18 * unaff_s16,fVar3 + fVar4 * unaff_s16,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe5d010b2,0,UVar1,apvStack_20[0]);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe5d010b2,1,UVar1,apvStack_20[0]);
  return;
}



