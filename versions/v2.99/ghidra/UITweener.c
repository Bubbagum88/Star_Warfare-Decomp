// UITweener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITweener___ctor (UITweener_o* __this, const MethodInfo* method);
// RVA 0x526530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::_ctor(UITweener *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// float UITweener__get_amountPerDelta (UITweener_o* __this, const MethodInfo* method);
// RVA 0x5266ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::get_amountPerDelta(UITweener *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return fRamed941d15;
}



// float UITweener__get_tweenFactor (UITweener_o* __this, const MethodInfo* method);
// RVA 0x526778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::get_tweenFactor(UITweener *__this,void *method)

{
  int in_r3;
  undefined4 in_cr15;
  undefined4 unaff_s16;
  
  *(undefined4 *)(in_r3 * 2 + 0x30) = unaff_s16;
  coprocessor_store(0xe,in_cr15,in_r3 * 2 + 0xe8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UITweener__get_direction (UITweener_o* __this, const MethodInfo* method);
// RVA 0x526780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITweener::get_direction(UITweener *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr14;
  
  coprocessor_load(0,in_cr0,__this);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  uVar1 = *(int *)(unaff_r4 + 0x40) + (unaff_r7 + unaff_r4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((*(int *)(unaff_r4 + 0x40) << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return unaff_r10 + unaff_r9 * 2;
}



// void UITweener__Start (UITweener_o* __this, const MethodInfo* method);
// RVA 0x526798

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Start(UITweener *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweener__Update (UITweener_o* __this, const MethodInfo* method);
// RVA 0x52679c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Update(UITweener *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr11;
  
  coprocessor_moveto(10,1,0,__this,in_cr8,in_cr0);
  coprocessor_function(0xf,1,2,in_cr6,in_cr0,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweener__Sample (UITweener_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x526b84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Sample(UITweener *__this,float factor,bool isFinished,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweener__OnDisable (UITweener_o* __this, const MethodInfo* method);
// RVA 0x5271ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::OnDisable(UITweener *__this,void *method)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int in_r2;
  int iVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr11);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  iVar4 = in_r2 - (uint)*(ushort *)((uint)*(ushort *)(((uint)((int)__this >> 0x20) >> 8) * 2) * 2);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)(iVar4 + 0x40);
  uVar1 = iVar5 + (unaff_r7 + iVar4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return;
}



// float UITweener__BounceLogic (UITweener_o* __this, float val, const MethodInfo* method);
// RVA 0x5271f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITweener::BounceLogic(UITweener *__this,float val,void *method)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int in_r2;
  int iVar4;
  int iVar5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  uVar1 = (uint)*(ushort *)((in_r2 - (int)__this) * 2);
  coprocessor_moveto(0,1,0,uVar1,in_cr1,in_cr12);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr11);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  iVar4 = in_r2 - (uint)*(ushort *)((uint)*(ushort *)(uVar1 * 2) * 2);
  uVar3 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(10,1,0,uVar3,in_cr0,in_cr0);
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  iVar5 = *(int *)(iVar4 + 0x40);
  uVar1 = iVar5 + (unaff_r7 + iVar4 & unaff_r8 >> 3) * 0x100000;
  pbVar2 = (byte *)(uVar1 >> 8);
  *pbVar2 = (byte)uVar1 & (byte)(((iVar5 << 1) >> 0x20) << 6);
  *(byte **)((int)pbVar2 * 2) = pbVar2;
  return -1.1144502e+28;
}



// void UITweener__Play (UITweener_o* __this, bool forward, const MethodInfo* method);
// RVA 0x5272c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Play(UITweener *__this,bool forward,void *method)

{
  int *in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined8 in_d3;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr1,in_cr1,in_cr1);
  *(short *)(unaff_pc + -0x1e5fc000) = (short)unaff_pc;
  *in_r3 = (uint)forward << 0xb;
  in_r3[1] = (uint)forward;
  in_r3[2] = -0x1e5fc000;
  in_r3[3] = unaff_r6;
  in_r3[4] = unaff_r7;
  coprocessor_movefromRt(10,5,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,0xe1a04010);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITweener__Reset (UITweener_o* __this, const MethodInfo* method);
// RVA 0x52737c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Reset(UITweener *__this,void *method)

{
  return;
}



// void UITweener__Toggle (UITweener_o* __this, const MethodInfo* method);
// RVA 0x5273dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITweener::Toggle(UITweener *__this,void *method)

{
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(void **)((int)__this * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
  return;
}



// Il2CppObject* UITweener__Begin_object_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenAlpha_o* UITweener__Begin_TweenAlpha_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenColor_o* UITweener__Begin_TweenColor_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenFOV_o* UITweener__Begin_TweenFOV_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenOrthoSize_o* UITweener__Begin_TweenOrthoSize_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenPosition_o* UITweener__Begin_TweenPosition_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenRotation_o* UITweener__Begin_TweenRotation_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenScale_o* UITweener__Begin_TweenScale_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenTransform_o* UITweener__Begin_TweenTransform_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



// TweenVolume_o* UITweener__Begin_TweenVolume_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, float duration, const MethodInfo_B00DBC* method);
// RVA 0xb00dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: UITweener::Begin<object>, UITweener::Begin<TweenAlpha>, UITweener::Begin<TweenColor>,
   UITweener::Begin<TweenFOV>, UITweener::Begin<TweenOrthoSize>, UITweener::Begin<TweenPosition>,
   UITweener::Begin<TweenRotation>, UITweener::Begin<TweenScale>, UITweener::Begin<TweenTransform>,
   UITweener::Begin<TweenVolume> */

TweenVolume *
UITweener::Begin<TweenVolume>(void *__this,UnityEngine_GameObject *go,float duration,void *method)

{
  TweenVolume *in_r12;
  
  return in_r12;
}



