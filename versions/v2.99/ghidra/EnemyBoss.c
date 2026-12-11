// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyBoss__set_CanShot (EnemyBoss_o* __this, bool value, const MethodInfo* method);
// RVA 0x217cbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::set_CanShot(EnemyBoss *__this,bool value,void *method)

{
  int unaff_r7;
  
  *(void **)(unaff_r7 + 8) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__get_CanShot (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2183f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::get_CanShot(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr4,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t EnemyBoss__GetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x21991c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemyBoss::GetAttackCount(EnemyBoss *__this,void *method)

{
  uint unaff_r7;
  
  return ((int)(short)((ushort)((unaff_r7 & 0xff) << 8) | (ushort)(unaff_r7 >> 8) & 0xff) >> 1) <<
         0x17;
}



// void EnemyBoss__IncreaseAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x219924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::IncreaseAttackCount(EnemyBoss *__this,void *method)

{
  return;
}



// void EnemyBoss__ResetAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x21a648

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::ResetAttackCount(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss___ctor (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226c64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::_ctor(EnemyBoss *__this,void *method)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 * -2) = -unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float EnemyBoss__get_MaxCatchingTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::get_MaxCatchingTime(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float EnemyBoss__get_GroupAttackDistance (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::get_GroupAttackDistance(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__SetCatchingTimeNow (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226e28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::SetCatchingTimeNow(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  float in_s1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_moveto(10,1,0,0x17,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  dRam00dd1268 = 0x17;
  dRam00dd126c = 0xdd126c;
  iRam00000017 = ((uint)method & 0xeeb80ac0) << 9;
  dRam0000001b = 0xdd126c;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0xffe79a1c(0xc0100000,in_s1,-(in_s1 * -2.25),iRam00000017,method,0x17,0xdd1270,0xe24bd018);
  uRam0000001f = 0x18;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float EnemyBoss__GetCatchingration (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x226e48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetCatchingration(EnemyBoss *__this,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 << 0x1d) = unaff_r6 << 0x1d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__GetHitPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x226e74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitPoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__GetHitResponsePoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x22762c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitResponsePoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__InitBossLevelTime (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x227e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::InitBossLevelTime(EnemyBoss *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  int *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr15;
  float in_s1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  coprocessor_moveto(10,1,0,in_r2,in_cr0,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  *unaff_r5 = ((uint)method & 0xeeb80ac0) << 9;
  unaff_r5[1] = unaff_r7;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0xffe79a1c(0xc0100000,in_s1,-(in_s1 * -2.25));
  *(undefined1 *)(unaff_r5 + 2) = 0x18;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__NeedRage (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x227e58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedRage(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float EnemyBoss__GetPlayerHorizontalAbsAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x227eb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAbsAngle(EnemyBoss *__this,void *method)

{
  undefined1 *unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  func_0xffe79a1c(__this);
  *unaff_r5 = 0x18;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float EnemyBoss__GetPlayerHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAngle(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,0,0,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float EnemyBoss__GetTargetHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228288

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetTargetHorizontalAngle(EnemyBoss *__this,void *method)

{
  int iVar1;
  int extraout_r2;
  undefined4 unaff_r4;
  char *unaff_r5;
  char in_OV;
  undefined4 in_cr8;
  undefined8 uVar2;
  
  if (in_OV == '\0') {
    uVar2 = func_0x00288968(0xe5900000);
    iVar1 = extraout_r2 - (int)uVar2;
    coprocessor_movefromRt(0,0,1,in_cr8,in_cr8);
    *(undefined4 *)((ulonglong)uVar2 >> 0x20) = unaff_r4;
    *unaff_r5 = (char)(iVar1 >> 0x1f);
    iVar1 = iVar1 >> 0x1f;
    *(int *)(iVar1 * 2) = iVar1;
    software_bkpt(0xc5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__EnableLeftArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x228460

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableLeftArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  puVar3 = *(undefined4 **)(unaff_r7 + 0x14);
  *unaff_r6 = uVar1;
  unaff_r6[1] = uVar2;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = in_r12;
  unaff_r6[4] = unaff_lr;
  uRam00000000 = 0;
  *puVar3 = uVar1;
  puVar3[1] = 0;
  puVar3[2] = unaff_r6;
  puVar3[3] = in_r12;
  puVar3[4] = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__EnableRightArmTrail (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x228500

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableRightArmTrail(EnemyBoss *__this,bool bEnable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__loadParameters (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2285a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::loadParameters(EnemyBoss *__this,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr15;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  func_0xffe79a1c((int)method >> 0x20);
  *unaff_r5 = unaff_r4;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__Init (EnemyBoss_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x2285a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::Init(EnemyBoss *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  func_0xffe79a1c((int)gObject >> 0x20);
  *unaff_r5 = unaff_r4;
  coprocessor_movefromRt(10,4,7,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__NearGround (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2289d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NearGround(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__isFlying (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2289d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::isFlying(EnemyBoss *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(EnemyBoss **)((int)__this * 2) = __this;
  *(void **)((int)method + ((uint)__this >> 8)) = method;
  coprocessor_movefromRt(0,0,0,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__SetDir (EnemyBoss_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x2289e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::SetDir(EnemyBoss *__this,UnityEngine_Vector3 dir,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o EnemyBoss__GetDir (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2289ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetDir(EnemyBoss *__this,void *method)

{
  undefined1 *unaff_r4;
  
  *(undefined1 **)((int)method + 4) = unaff_r4;
  *unaff_r4 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__PlaySound (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x2289fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::PlaySound(EnemyBoss *__this,System_String *name,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_function(0,3,0,in_cr5,in_cr9,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__PlaySoundSingle (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x228a74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::PlaySoundSingle(EnemyBoss *__this,System_String *name,void *method)

{
  AudioManager *pAVar1;
  undefined4 *extraout_r1;
  undefined1 *unaff_r5;
  
  pAVar1 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  *extraout_r1 = name;
  *unaff_r5 = (char)pAVar1;
  *(int *)(((int)pAVar1 >> 0x1f) * 2) = (int)pAVar1 >> 0x1f;
  software_bkpt(0xc5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__StopSound (EnemyBoss_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x228aec

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::StopSound(EnemyBoss *__this,System_String *name,void *method)

{
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  UnityEngine_GameObject *pUVar10;
  int iVar11;
  ushort uVar12;
  undefined4 uStack_2c;
  undefined4 auStack_28 [3];
  
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d2c == '\0') {
    func_0x00b9583c(0x5eb,name,0);
    cRam00e72d2c = '\x01';
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar3 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_003ea0ec:
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_003ea154;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,1);
LAB_003ea154:
  iVar4 = (*(code *)*puVar5)(piVar3,puVar5[1]);
  if (iVar4 != 0) {
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea1d8;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e63654,0);
LAB_003ea1d8:
    pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar3,puVar5[1]);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
      func_0x00bbf674();
      pUVar6 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = pUVar6->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_2c);
        goto LAB_003ea24c;
      }
    }
    pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar9,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = System.String::Concat((void *)0x0,_DAT_00e70cb0,name,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::Equals(pSVar9,value,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0x1a4))
                  (__this_01,pUVar10,*(undefined4 *)((int)__this_01->klass + 0x1a8));
      }
    }
    goto LAB_003ea0ec;
  }
  piVar3 = (int *)func_0x00bcd4d4(piVar3,_DAT_00e6365c);
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    if (*(ushort *)(iVar4 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea400;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar4 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e6365c,0);
LAB_003ea400:
    (*(code *)*puVar5)(piVar3,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar4) {
    iVar11 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar6->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_28,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(auStack_28[0]);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(auStack_28);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  return;
}



// void EnemyBoss__TouchPlayer (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::TouchPlayer(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__CanTurn (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::CanTurn(EnemyBoss *__this,void *method)

{
  uint uVar1;
  int unaff_r6;
  uint unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  uVar1 = (uint)*(ushort *)((uint)*(ushort *)((int)&__this->rigidbody + (unaff_r8 >> 0x18) + 2) * 2)
  ;
  *(int *)((int)&__this->klass + uVar1) = unaff_r6 << 6;
  *(uint *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__NeedMoveDown (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228db0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::NeedMoveDown(EnemyBoss *__this,void *method)

{
  undefined4 in_r2;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  if ((int)__this >> 0x20 == 0) {
    *unaff_r6 = in_r2;
    unaff_r6[1] = unaff_r4;
    unaff_r6[2] = unaff_r6;
    unaff_r6[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__FindNewTarget (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228db8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::FindNewTarget(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__DoShoutAudio (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228dd8

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoShoutAudio(EnemyBoss *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  int iVar3;
  System_String *str1;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  UnityEngine_GameObject *pUVar10;
  undefined2 unaff_r4;
  int iVar11;
  ushort uVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar3 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  str1 = (System_String *)(uint)*(ushort *)(iVar3 * 2);
  *(undefined2 *)method = unaff_r4;
  __this_00 = AudioManager::GetInstance(str1,method);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d2c == '\0') {
    func_0x00b9583c(0x5eb,str1,0);
    cRam00e72d2c = '\x01';
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_003ea0ec:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar4;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_003ea154;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_003ea154:
  iVar3 = (*(code *)*puVar5)(piVar4,puVar5[1]);
  if (iVar3 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar4;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea1d8;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_003ea1d8:
    pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar4,puVar5[1]);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
      func_0x00bbf674();
      pUVar6 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = pUVar6->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_003ea24c;
      }
    }
    pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar9,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = System.String::Concat((void *)0x0,_DAT_00e70cb0,str1,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::Equals(pSVar9,value,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0x1a4))
                  (__this_01,pUVar10,*(undefined4 *)((int)__this_01->klass + 0x1a8));
      }
    }
    goto LAB_003ea0ec;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea400;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_003ea400:
    (*(code *)*puVar5)(piVar4,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar3) {
    iVar11 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar6->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_30,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(auStack_30[0]);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(auStack_30);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar3);
  }
  return;
}



// void EnemyBoss__DoLogic (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x228ddc

/* WARNING: Removing unreachable block (ram,0x003ea418) */
/* WARNING: Removing unreachable block (ram,0x003ea420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoLogic(EnemyBoss *__this,float deltaTime,void *method)

{
  bool bVar1;
  bool bVar2;
  AudioManager *__this_00;
  int iVar3;
  System_String *str1;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Transform *__this_02;
  int *piVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  System_String *value;
  UnityEngine_GameObject *pUVar10;
  undefined2 unaff_r4;
  int iVar11;
  ushort uVar12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar3 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  str1 = (System_String *)(uint)*(ushort *)(iVar3 * 2);
  *(undefined2 *)method = unaff_r4;
  __this_00 = AudioManager::GetInstance(str1,method);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d2c == '\0') {
    func_0x00b9583c(0x5eb,str1,0);
    cRam00e72d2c = '\x01';
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (__this_02 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = UnityEngine.Transform::GetEnumerator(__this_02,(void *)0x0);
LAB_003ea0ec:
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar4;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
        puVar5 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xbc);
        goto LAB_003ea154;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,1);
LAB_003ea154:
  iVar3 = (*(code *)*puVar5)(piVar4,puVar5[1]);
  if (iVar3 != 0) {
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = *piVar4;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e63654) {
          puVar5 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea1d8;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e63654,0);
LAB_003ea1d8:
    pUVar6 = (UnityEngine_Object *)(*(code *)*puVar5)(piVar4,puVar5[1]);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea24c:
      func_0x00bbf674();
      pUVar6 = (UnityEngine_Object *)0x0;
      bVar1 = true;
    }
    else {
      pvVar7 = pUVar6->klass;
      if (((uint)*(byte *)((int)pvVar7 + 0xac) < (uint)*(byte *)(_DAT_00e650a0 + 0xac)) ||
         (bVar1 = false,
         *(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) !=
         _DAT_00e650a0)) {
        func_0x00bec858(&uStack_34,*(undefined4 *)((int)pvVar7 + 0x18));
        uVar8 = func_0x00bc0478(uStack_34);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(&uStack_34);
        goto LAB_003ea24c;
      }
    }
    pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar9 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = System.String::StartsWith(pSVar9,_DAT_00e70cb0,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = System.String::Concat((void *)0x0,_DAT_00e70cb0,str1,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::Equals(pSVar9,value,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0)
        ;
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_01->klass + 0x1a4))
                  (__this_01,pUVar10,*(undefined4 *)((int)__this_01->klass + 0x1a8));
      }
    }
    goto LAB_003ea0ec;
  }
  piVar4 = (int *)func_0x00bcd4d4(piVar4,_DAT_00e6365c);
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    if (*(ushort *)(iVar3 + 0xaa) != 0) {
      uVar12 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8) == _DAT_00e6365c) {
          puVar5 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar12 * 8 + 4) * 8 + 0xb4);
          goto LAB_003ea400;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(ushort *)(iVar3 + 0xaa));
    }
    puVar5 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e6365c,0);
LAB_003ea400:
    (*(code *)*puVar5)(piVar4,puVar5[1]);
  }
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)__this_01->klass + 0x16c))
                    (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  if (0 < iVar3) {
    iVar11 = 0;
    do {
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = (UnityEngine_Object *)
               (**(code **)((int)__this_01->klass + 0x15c))
                         (__this_01,iVar11,*(undefined4 *)((int)__this_01->klass + 0x160));
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_003ea4f4:
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      else if (pUVar6->klass != _DAT_00e64608) {
        func_0x00bec858(auStack_30,*(undefined4 *)((int)pUVar6->klass + 0x18));
        uVar8 = func_0x00bc0478(auStack_30[0]);
        func_0x00bbf534(uVar8,0);
        func_0x00bf260c(auStack_30);
        goto LAB_003ea4f4;
      }
      UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar3);
  }
  return;
}



// void EnemyBoss__FindPath (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x2296e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::FindPath(EnemyBoss *__this,void *method)

{
  char in_ZR;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__DoMove (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2296e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoMove(EnemyBoss *__this,float deltaTime,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__LookAtPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o targetPoint, const MethodInfo* method);
// RVA 0x229908

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::LookAtPoint(EnemyBoss *__this,UnityEngine_Vector3 targetPoint,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool EnemyBoss__CouldEnterAttackState (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x229adc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::CouldEnterAttackState(EnemyBoss *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__UpdatePosition (EnemyBoss_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x229ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::UpdatePosition(EnemyBoss *__this,UnityEngine_Vector3 position,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  uVar1 = (uint)*(ushort *)((uint)*(ushort *)((int)&__this->rigidbody + 2) * 2);
  *(undefined4 *)((int)method + uVar1) = unaff_r4;
  *(uint *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__EnableTrailEffect (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x229c28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableTrailEffect(EnemyBoss *__this,bool bEnable,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__StopSoundOnHit (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x229e04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::StopSoundOnHit(EnemyBoss *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EnemyBoss__EnableGravity (EnemyBoss_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x229e08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::EnableGravity(EnemyBoss *__this,bool bEnable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o EnemyBoss__GetColliderCenterPosition (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x229e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 EnemyBoss::GetColliderCenterPosition(EnemyBoss *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  
  return in_q0;
}



// void EnemyBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x229e5c
// (no function at this address)

