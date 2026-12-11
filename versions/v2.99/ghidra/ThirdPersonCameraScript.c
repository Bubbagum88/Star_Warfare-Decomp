// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ThirdPersonCameraScript___ctor (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185f08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00196528) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::_ctor(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  *unaff_r7 = in_r3;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r6;
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *in_r3 = &UNK_00c9dc80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* ThirdPersonCameraScript__get_CameraTransform (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185fac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
ThirdPersonCameraScript::get_CameraTransform(ThirdPersonCameraScript *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  uint in_r2;
  uint unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  uVar1 = (unaff_r5 & 0x3fffffff) >> 6;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr7);
                    /* WARNING: Could not recover jumptable at 0x001977b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_Transform *)
           (*(code *)((undefined4 *)(in_r2 >> 8))[2])
                     (*(undefined4 *)(uVar1 + 0x300),uVar1,method,*(undefined4 *)(in_r2 >> 8));
  return pUVar2;
}



// UnityEngine_Vector2_o ThirdPersonCameraScript__get_ReticlePosition (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
ThirdPersonCameraScript::get_ReticlePosition(ThirdPersonCameraScript *__this,void *method)

{
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x10) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__set_ReticlePosition (ThirdPersonCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x185fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::set_ReticlePosition
               (ThirdPersonCameraScript *__this,UnityEngine_Vector2 value,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_store(0,in_cr0,unaff_r4 + 0x110);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__Init (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x185fd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Init(ThirdPersonCameraScript *__this,void *method)

{
  return;
}



// void ThirdPersonCameraScript__CreateScreenBlood (ThirdPersonCameraScript_o* __this, float damage, const MethodInfo* method);
// RVA 0x18643c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00196528) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::CreateScreenBlood
               (ThirdPersonCameraScript *__this,float damage,void *method)

{
  undefined4 *in_r3;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *in_r3 = &UNK_00c9dc80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__ZoomIn (ThirdPersonCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x186440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00196528) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::ZoomIn(ThirdPersonCameraScript *__this,float deltaTime,void *method)

{
  undefined4 *in_r3;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *in_r3 = &UNK_00c9dc80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__ZoomOut (ThirdPersonCameraScript_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x186444

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00196528) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::ZoomOut(ThirdPersonCameraScript *__this,float deltaTime,void *method)

{
  undefined4 *in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *in_r3 = &UNK_00c9dc80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__Awake (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186448

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00196528) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Awake(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 *in_r3;
  
  *in_r3 = &UNK_00c9dc80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__Start (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186484

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Start(ThirdPersonCameraScript *__this,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined1 in_register_00000386;
  
  *(undefined1 *)&__this->klass = in_register_00000386;
  *unaff_r5 = 0xe79f0000;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__Update (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00199672) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Update(ThirdPersonCameraScript *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  pUVar1 = &__this->cameraDistanceFromPlayerWhenIdle;
  *(UnityEngine_Vector3 **)((int)pUVar1 * 2) = pUVar1;
  iVar2 = unaff_lr * 2 + (int)pUVar1 * 0x100000;
  coprocessor_moveto(10,1,0,unaff_r7,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr7);
  iVar4 = coprocessor_movefromRt(8,0,7,in_cr0,in_cr13);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  iVar5 = (int)(short)((ushort)((unaff_lr & 0xff) << 8) | (ushort)(unaff_lr >> 8) & 0xff);
  *(int *)(iVar4 + 0x20) = iVar5;
  *(int *)(iVar2 * 0x40 + 0x20) = iVar5;
  puVar3 = (undefined4 *)(iVar2 * 0x40);
  *puVar3 = unaff_r5;
  puVar3[1] = unaff_r6;
                    /* WARNING: Read-only address (ram,0x00cccaa0) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa4) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa8) is written */
  _UNK_00cccaa0 = unaff_r5;
  _UNK_00cccaa4 = unaff_r6;
  _UNK_00cccaa8 = unaff_r7;
  if (unaff_r7 >> 0x10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam2ab00000 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ThirdPersonCameraScript__LateUpdate (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186524

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::LateUpdate(ThirdPersonCameraScript *__this,void *method)

{
  uint in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_moveto(0,0,0,in_r2 >> 8,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



