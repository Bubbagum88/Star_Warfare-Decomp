// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UnityEngine_Transform_o* ThirdPersonStandardCameraScript__get_CameraTransform (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x17dd2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
ThirdPersonStandardCameraScript::get_CameraTransform
          (ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  undefined4 unaff_r7;
  
  puVar1 = (undefined4 *)((int)method * 8);
  *puVar1 = 0xa000003;
  puVar1[1] = unaff_r4;
  puVar1[2] = puVar1;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript___ctor (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x1869b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::_ctor(ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o ThirdPersonStandardCameraScript__get_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186a88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
ThirdPersonStandardCameraScript::get_ReticlePosition
          (ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__set_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x186a9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::set_ReticlePosition
               (ThirdPersonStandardCameraScript *__this,UnityEngine_Vector2 value,void *method)

{
  uint in_fpscr;
  undefined4 in_cr8;
  undefined4 in_s2;
  
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float ThirdPersonStandardCameraScript__get_AngelV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186aa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThirdPersonStandardCameraScript::get_AngelV
                (ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float ThirdPersonStandardCameraScript__get_AngelH (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThirdPersonStandardCameraScript::get_AngelH
                (ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__set_AngelH (ThirdPersonStandardCameraScript_o* __this, float value, const MethodInfo* method);
// RVA 0x186ab8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::set_AngelH
               (ThirdPersonStandardCameraScript *__this,float value,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  coprocessor_function(4,1,0,in_cr4,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float ThirdPersonStandardCameraScript__get_WeaponAngleH (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186ac0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ThirdPersonStandardCameraScript::get_WeaponAngleH
                (ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr15;
  
  coprocessor_function(0,0xb,1,in_cr0,in_cr0,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__Init (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186ac8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Init(ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint in_r3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  undefined1 in_register_00000386;
  
  *(int *)(unaff_r4 * 0x10) = unaff_r4 << 3;
  iVar4 = *(int *)((int)method + 0x5c);
  uVar2 = (unaff_r4 << 3) >> 0x1b;
  puVar3 = (uint *)((int)method * 8);
  puVar1 = (undefined1 *)(uVar2 >> (unaff_r6 & 0x1f) | uVar2 << 0x20 - (unaff_r6 & 0x1f));
  *puVar3 = (uint)puVar1;
  puVar3[1] = (uint)method;
  puVar3[2] = (uint)puVar3;
  puVar3[3] = in_r3;
  puVar3[4] = unaff_r7;
  iVar5 = iVar4 + -0xf5;
  if (iVar5 == 0 || iVar4 < 0xf5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar1 = in_register_00000386;
  iRame1a06000 = iVar5;
  uRame1a06004 = 0xe1a06000;
  uRame1a06008 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__ResetAngleV (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x18703c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ResetAngleV
               (ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__CreateScreenBlood (ThirdPersonStandardCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x187050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::CreateScreenBlood
               (ThirdPersonStandardCameraScript *__this,float damage,void *method)

{
  char in_ZR;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (in_ZR == '\0') {
    __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void ThirdPersonStandardCameraScript__ZoomIn (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomIn
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void ThirdPersonStandardCameraScript__SetPivotOffset (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector3_o offset, const MethodInfo* method);
// RVA 0x1872dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::SetPivotOffset
               (ThirdPersonStandardCameraScript *__this,UnityEngine_Vector3 offset,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__ZoomToRPG (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1872e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToRPG
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__ZoomToSniper (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187568

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToSniper
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__ZoomOut (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x18782c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomOut
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__ZoomToKnockedView (ThirdPersonStandardCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x187ab4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::ZoomToKnockedView
               (ThirdPersonStandardCameraScript *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__Awake (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Awake(ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__Start (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187c94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Start(ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__Update (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Update(ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonStandardCameraScript__LateUpdate (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x187fc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::LateUpdate
               (ThirdPersonStandardCameraScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



