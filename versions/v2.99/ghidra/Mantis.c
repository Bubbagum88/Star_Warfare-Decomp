// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Mantis__LaserFireStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x276ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::LaserFireStart(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__StartFlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x27701c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFlyShot(Mantis *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int in_r3;
  CoopMantis *unaff_r4;
  void *pvVar3;
  UnityEngine_Transform *method_00;
  uint uVar4;
  undefined1 *unaff_r7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined1 in_q0 [12];
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  float fVar6;
  UnityEngine_Vector3 b;
  undefined4 uVar7;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_Transform *pUStack_60;
  UnityEngine_Animation *pUStack_5c;
  UnityEngine_Rigidbody *pUStack_58;
  UnityEngine_Transform UStack_50;
  undefined1 auStack_44 [8];
  UnityEngine_GameObject *pUStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Animation *pUStack_34;
  UnityEngine_Rigidbody *pUStack_30;
  
  *(char *)(in_r3 + 7) = (char)unaff_r4;
  *unaff_r7 = 0x92;
  EnemyBoss::PlaySoundSingle((EnemyBoss *)unaff_r4,_DAT_00e70fcc,(void *)0x0);
  CoopMantis::LookAtTargetPoint(unaff_r4,(void *)0x0);
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)unaff_r4,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0),
                     in_q0._0_4_,(void *)0x3f800000);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value.x = (float)(**(code **)((int)unaff_r4->klass + 0x11c))();
  value.y = (float)(int)extraout_var_03;
  value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  if (cRam00e72727 == '\0') {
    value.x = (float)func_0x00b9583c(0xa90,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72727 = '\x01';
  }
  pUStack_30 = (UnityEngine_Rigidbody *)0x0;
  pUStack_34 = (UnityEngine_Animation *)0x0;
  pUStack_38 = (UnityEngine_Transform *)0x0;
  pvVar3 = unaff_r4->mTargetPoints;
  uVar4 = unaff_r4->mTargetPoint;
  if (pvVar3 == (void *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    value.x = (float)func_0x00bbf534(uVar2,0);
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  set_DiveTargetPos((Mantis *)unaff_r4,value,*(void **)((int)pvVar3 + uVar4 * 0xc + 0x10));
  get_DiveTargetPos((Mantis *)auStack_44,unaff_r4);
  method_00 = unaff_r4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_50,method_00);
  uVar2 = extraout_s3;
  uVar5 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar2 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  uVar7 = 0;
  b.y = (float)uVar5;
  b.x = (float)uVar2;
  b.z = fVar6;
  UnityEngine.Vector3::op_Subtraction(&pUStack_60,a,b,(void *)0x0);
  pUStack_38 = pUStack_60;
  pUStack_34 = pUStack_5c;
  pUStack_30 = pUStack_58;
  func_0x00ae8d14(&fStack_6c,&pUStack_38,0,pUStack_5c,pUStack_3c,UStack_50.klass,UStack_50.monitor,
                  UStack_50.m_CachedPtr,uVar7);
  (unaff_r4->dir).x = fStack_6c;
  (unaff_r4->dir).y = fStack_68;
  (unaff_r4->dir).z = fStack_64;
  (**(code **)((int)unaff_r4->klass + 0x23c))();
  return;
}



// void Mantis__Dive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2783d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Dive(Mantis *__this,void *method)

{
  short sVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(char *)(in_r3 + 4) = (char)unaff_r4;
  *(char *)(unaff_r4 + 3) = (char)unaff_r4;
  *(int *)(unaff_r6 + -0x1a8) = unaff_r7 * 4 + -0x1db4ffd8;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)((int)method * 2 + -0xaa);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__CheckDiveHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2784e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckDiveHit(Mantis *__this,void *method)

{
  undefined4 uVar1;
  Mantis *unaff_r4;
  float fVar2;
  UnityEngine_Transform *method_00;
  void *pvVar3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Transform *pUStack_58;
  UnityEngine_Animation *pUStack_54;
  UnityEngine_Rigidbody *pUStack_50;
  UnityEngine_Transform UStack_48;
  undefined1 auStack_3c [8];
  UnityEngine_GameObject *pUStack_34;
  UnityEngine_Transform *pUStack_30;
  UnityEngine_Animation *pUStack_2c;
  UnityEngine_Rigidbody *pUStack_28;
  
  value.x = (float)(**(code **)((int)unaff_r4->klass + 0x11c))();
  value.y = (float)(int)extraout_var_03;
  value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  if (cRam00e72727 == '\0') {
    value.x = (float)func_0x00b9583c(0xa90,0);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72727 = '\x01';
  }
  pUStack_28 = (UnityEngine_Rigidbody *)0x0;
  pUStack_2c = (UnityEngine_Animation *)0x0;
  pUStack_30 = (UnityEngine_Transform *)0x0;
  fVar2 = unaff_r4[1].spawnCenter.y;
  pvVar3 = unaff_r4[1].monitor;
  if (fVar2 == 0.0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  if (*(void **)((int)fVar2 + 0xc) <= pvVar3) {
    uVar1 = func_0x00bc04b4();
    value.x = (float)func_0x00bbf534(uVar1,0);
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  set_DiveTargetPos(unaff_r4,value,*(void **)((int)fVar2 + (int)pvVar3 * 0xc + 0x10));
  get_DiveTargetPos((Mantis *)auStack_3c,unaff_r4);
  method_00 = unaff_r4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_48,method_00);
  uVar1 = extraout_s3;
  uVar4 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar1 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  uVar5 = 0;
  b.y = (float)uVar4;
  b.x = (float)uVar1;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&pUStack_58,a,b,(void *)0x0);
  pUStack_30 = pUStack_58;
  pUStack_2c = pUStack_54;
  pUStack_28 = pUStack_50;
  func_0x00ae8d14(&fStack_64,&pUStack_30,0,pUStack_54,pUStack_34,UStack_48.klass,UStack_48.monitor,
                  UStack_48.m_CachedPtr,uVar5);
  (unaff_r4->dir).x = fStack_64;
  (unaff_r4->dir).y = fStack_60;
  (unaff_r4->dir).z = fStack_5c;
  (**(code **)((int)unaff_r4->klass + 0x23c))();
  return;
}



// bool Mantis__CloseToDiveTarget (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2786c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CloseToDiveTarget(Mantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr14;
  
  *(Mantis **)((int)__this * 2) = __this;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr14);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if (SBORROW4((uint)*(ushort *)((int)__this * 2),(uint)*(ushort *)((int)__this * 2))) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__GetGroundIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x278f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetGroundIdleDuration(Mantis *__this,void *method)

{
  short sVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r6 + -0x1a8) = unaff_r7 * 4 + unaff_r5;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)((int)method + -0xa8 + (int)__this);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__CriticalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x278fc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CriticalAttack(Mantis *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(in_r2 + unaff_r7) = 0xbc;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  uRam00bb4dc8 = unaff_r4;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__SetGroundIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2791ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetGroundIdleTimeNow(Mantis *__this,void *method)

{
  short sVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  CoopMantis *__this_00;
  void *pvVar5;
  UnityEngine_Transform *method_00;
  undefined1 *unaff_r5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined1 in_q0 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar10;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d14;
  undefined8 in_d31;
  UnityEngine_Vector3 b;
  int in_stack_0000004c;
  undefined4 uVar11;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Animation *pUStack_4c;
  UnityEngine_Rigidbody *pUStack_48;
  UnityEngine_Transform UStack_40;
  undefined1 auStack_34 [8];
  UnityEngine_GameObject *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  UnityEngine_Rigidbody *pUStack_20;
  float fStack_10;
  Mantis *pMStack_c;
  
  fVar7 = (float)((int)__this * 4);
  if (((uint)__this & 0x40000000) == 0) {
    __this_00 = (CoopMantis *)(in_stack_0000004c >> 0x20);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this_00,_DAT_00e70fcc,(void *)0x0);
    CoopMantis::LookAtTargetPoint(__this_00,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)__this_00,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0)
                       ,in_q0._0_4_,(void *)0x3f800000);
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value.x = (float)(**(code **)((int)__this_00->klass + 0x11c))
                               (__this_00,*(undefined4 *)(*(int *)(_DAT_00e6506c + 0x50) + 0xc),
                                *(undefined4 *)((int)__this_00->klass + 0x120));
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    fStack_10 = fVar7;
    pMStack_c = __this;
    if (cRam00e72727 == '\0') {
      value.x = (float)func_0x00b9583c(0xa90,0);
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      cRam00e72727 = '\x01';
    }
    pUStack_20 = (UnityEngine_Rigidbody *)0x0;
    pUStack_24 = (UnityEngine_Animation *)0x0;
    pUStack_28 = (UnityEngine_Transform *)0x0;
    pvVar5 = __this_00->mTargetPoints;
    uVar6 = __this_00->mTargetPoint;
    if (pvVar5 == (void *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_00;
      value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar4 = func_0x00bc04b4();
      value.x = (float)func_0x00bbf534(uVar4,0);
      value.y = (float)(int)extraout_var_01;
      value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    set_DiveTargetPos((Mantis *)__this_00,value,*(void **)((int)pvVar5 + uVar6 * 0xc + 0x10));
    get_DiveTargetPos((Mantis *)auStack_34,__this_00);
    method_00 = __this_00->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_40,method_00);
    uVar4 = extraout_s3;
    uVar10 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_02;
      a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar4 = extraout_s3_00;
      uVar10 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    uVar11 = 0;
    b.y = (float)uVar10;
    b.x = (float)uVar4;
    b.z = fVar7;
    UnityEngine.Vector3::op_Subtraction(&pUStack_50,a,b,(void *)0x0);
    pUStack_28 = pUStack_50;
    pUStack_24 = pUStack_4c;
    pUStack_20 = pUStack_48;
    func_0x00ae8d14(&fStack_5c,&pUStack_28,0,pUStack_4c,pUStack_2c,UStack_40.klass,UStack_40.monitor
                    ,UStack_40.m_CachedPtr,uVar11);
    (__this_00->dir).x = fStack_5c;
    (__this_00->dir).y = fStack_58;
    (__this_00->dir).z = fStack_54;
    (**(code **)((int)__this_00->klass + 0x23c))
              (__this_00,1,*(undefined4 *)((int)__this_00->klass + 0x240));
    return;
  }
  if (((uint)__this & 0x40000000) == 0) {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
    iRam00bb4dc8 = 0xe24b0024;
    iRam00bb4dcc = 0xea000137;
    _LAB_00bb4dd0 = 0xe350000f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar8 = *(int *)((int)fVar7 + 8);
  iVar9 = *(int *)((int)fVar7 + 0xc);
  if (in_OV == '\0') {
    iRam00bb4dc8 = 0xe24b0024;
    iRam00bb4dcc = 0xea000137;
    _LAB_00bb4dd0 = 0xe350000f;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV != '\0') {
    uVar2 = (undefined1)*(undefined4 *)((int)fVar7 + 4);
    *(undefined1 *)(iVar8 + 0x17) = uVar2;
    *(undefined1 *)((int)method + 0x17) = uVar2;
    *(undefined1 **)(iVar8 + -0x1a8) = unaff_r5 + iVar9 * 4;
    sVar1 = *(short *)(iVar9 * 2);
    *(undefined1 *)(iVar9 * 5) = *(undefined1 *)((int)method + -0xa8);
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
    _LAB_00bb4dd0 = iVar9;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
    iRam00bb4dc8 = (int)sVar1;
    iRam00bb4dcc = iVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r5 = 0x30;
  return;
}



// void Mantis__SetFlyTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x279450
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00288a54

// void Mantis___ctor (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c1e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_ctor(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Mantis__get_DiveTargetPos (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c3fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mantis::get_DiveTargetPos(Mantis *__this,void *method)

{
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Vector3 in_q0;
  
  pvVar1 = *(void **)((int)method + 0x2a8);
  pUVar2 = *(UnityEngine_GameObject **)((int)method + 0x2ac);
  __this->klass = *(void **)((int)method + 0x2a4);
  __this->monitor = pvVar1;
  __this->enemyObject = pUVar2;
  return in_q0;
}



// void Mantis__set_DiveTargetPos (Mantis_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x28c40c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::set_DiveTargetPos(Mantis *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this-><DiveTargetPos>k__BackingField).x = (float)method;
  (__this-><DiveTargetPos>k__BackingField).y = in_r2;
  (__this-><DiveTargetPos>k__BackingField).z = in_r3;
  return;
}



// bool Mantis__get_NeedLandToRage (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c418

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::get_NeedLandToRage(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__set_NeedLandToRage (Mantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x28c420

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::set_NeedLandToRage(Mantis *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__get_StartDiveDistance (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c428

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_StartDiveDistance(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__get_FlyAttackRange (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_FlyAttackRange(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__get_MaxFlyTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c438

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxFlyTime(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__get_MaxGroundTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c478

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxGroundTime(Mantis *__this,void *method)

{
  undefined1 *unaff_r4;
  
  *unaff_r4 = (char)get_MaxShotTimes;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__get_MaxFlyIdleTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c4b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxFlyIdleTime(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__get_MaxGroundIdleTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c4f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxGroundIdleTime(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Mantis__get_MaxShotTimes (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_MaxShotTimes(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Mantis__get_Probability1 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c578

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability1(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Mantis__get_Probability2 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c5b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability2(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Mantis__get_Probability3 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability3(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Mantis__get_Probability4 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c638
// (no function at this address)

// int32_t Mantis__get_Probability5 (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c678

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Mantis::get_Probability5(Mantis *__this,void *method)

{
  uRamc7400000 = 0xe3a00000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__InitBossLevelTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c6b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::InitBossLevelTime(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__SetFlyIdleTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c710

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetFlyIdleTimeNow(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__GetFlyIdleDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c730

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetFlyIdleDuration(Mantis *__this,void *method)

{
  uint unaff_r7;
  
  if ((unaff_r7 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__GetFlyTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c75c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetFlyTimeDuration(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__SetLandingTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c788

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetLandingTimeNow(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Mantis__GetLandingTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c7a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetLandingTimeDuration(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__OnDead (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c7d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDead(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__DisableAllEffect (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28cc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DisableAllEffect(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Mantis__RemoveDeadBodyTimer (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ccf0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::RemoveDeadBodyTimer(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__loadParameters (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28cd18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::loadParameters(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__Init (Mantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x28d324

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Init(Mantis *__this,UnityEngine_GameObject *gObject,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__SetState (Mantis_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x28dc84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetState(Mantis *__this,EnemyState *newState,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Mantis__NearGround (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28dd84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NearGround(Mantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_90 [128];
  
  coprocessor_load(0,in_cr0,auStack_90 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Mantis__isFlying (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28df48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::isFlying(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlySound (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28dfa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlySound(Mantis *__this,void *method)

{
  int in_r2;
  undefined2 unaff_r7;
  
  *(undefined2 *)(in_r2 + 0x24) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyUp (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyUp(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e208

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyIdle(Mantis *__this,void *method)

{
  undefined4 unaff_r4;
  uint unaff_r7;
  int iVar1;
  undefined4 in_cr0;
  undefined1 auStack_14 [4];
  
  iVar1 = unaff_r7 - 0xe0;
  *(undefined4 *)(iVar1 + (unaff_r7 >> 0x1b)) = unaff_r4;
  *(undefined4 *)(iVar1 * 4 + (unaff_r7 >> 0x1b)) = unaff_r4;
  if (iVar1 * 4 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,auStack_14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Mantis__ChangeStateInFlyNear (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e75c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyNear(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Mantis__ChangeStateInFlyFar (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28e914

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Mantis::ChangeStateInFlyFar(Mantis *__this,void *method)

{
  undefined2 unaff_r5;
  
  *(undefined2 *)((int)method + 0x10) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__StartFlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ead0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFlyBoomerang(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__OnDive (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ebb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDive(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyShot (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ef78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyShot(Mantis *__this,void *method)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  undefined4 *unaff_r6;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined1 auStack_18 [8];
  
  puVar5 = (undefined1 *)0xe3a01000;
  uVar6 = *unaff_r6;
  iVar3 = -0x717fc000;
  puVar7 = auStack_18;
  while( true ) {
    bVar8 = SBORROW4(iVar3,0x48);
    coprocessor_loadlong(0,in_cr0,(int)__this * -0x80000000 + 0x2e4);
    *(undefined4 *)(puVar7 + -4) = 0x29ff5a;
    *(undefined1 **)(puVar7 + -8) = puVar7;
    *(undefined4 *)(puVar7 + -0xc) = uVar6;
    *(undefined4 *)(puVar7 + -0x10) = 0x78;
    *(undefined4 *)(puVar7 + -0x14) = in_r3;
    *(int *)(puVar7 + -0x18) = (int)puVar5 << 2;
    *(int *)(puVar7 + 0x48) = (int)unaff_r6 << 0xe;
    puVar5 = puVar7 + 600;
    iVar3 = (int)puVar5 * 4;
    iVar4 = (int)puVar5 * 4;
    uVar2 = coprocessor_movefromRt(0,3,5,in_cr4,in_cr9);
    coprocessor_moveto(0,2,5,uVar2,in_cr12,in_cr9);
    if (iVar4 == 0 || iVar4 < 0 != bVar8) break;
    __this = (Mantis *)((int)puVar5 * 0x400);
    __this->klass = __this;
    puVar7 = puVar7 + -0x18;
  }
  uVar1 = *(ushort *)(iVar4 + 0x4f);
  *(undefined4 *)(puVar7 + -0x1c) = 0x2a0602;
  *(undefined1 **)(puVar7 + -0x20) = puVar7 + -0x18;
  *(undefined4 *)(puVar7 + -0x24) = uVar6;
  *(uint *)(puVar7 + -0x28) = (uint)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyBoomerang (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28f574

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyBoomerang(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyLaserStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28ff54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyLaserStart(Mantis *__this,void *method)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int iVar4;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x29ff5a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    *(Mantis **)((int)register0x00000054 + 0x48) = __this;
    puVar1 = (undefined1 *)((int)register0x00000054 + 600);
    iVar4 = (int)puVar1 * 4;
    uVar3 = coprocessor_movefromRt(0,3,5,in_cr4,in_cr9);
    coprocessor_moveto(0,2,5,uVar3,in_cr12,in_cr9);
    if (iVar4 == 0 || iVar4 < 0 != (bool)in_OV) break;
    *(int *)((int)puVar1 * 0x400) = (int)puVar1 * 0x400;
    in_OV = SBORROW4((int)puVar1 * 4,0x48);
    coprocessor_loadlong(0,in_cr0,0x2e4);
    __this = (Mantis *)(unaff_r6 << 0xe);
    unaff_r4 = 0x78;
    in_r2 = (int)puVar1 * 4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  uVar2 = *(ushort *)(iVar4 + 0x4f);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2a0602;
  *(undefined1 **)((int)register0x00000054 + -0x20) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_r12;
  *(uint *)((int)register0x00000054 + -0x28) = (uint)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyLaserStop (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2902bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyLaserStop(Mantis *__this,void *method)

{
  int unaff_r5;
  
  func_0xffea57e0(unaff_r5 << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__LaserFireStop (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2902e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::LaserFireStop(Mantis *__this,void *method)

{
  uRamffff0478 = 0xffff823c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__Fly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x290314

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Fly(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__Land (Mantis_o* __this, const MethodInfo* method);
// RVA 0x29050c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Land(Mantis *__this,void *method)

{
  char in_NG;
  
  if (in_NG == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__NormalAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2905fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::NormalAttack(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__FlyAttack (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2907bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::FlyAttack(Mantis *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2a07c2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(int *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    unaff_r4 = 0x1a000000;
    *(undefined1 *)(in_r3 + 1) = 0;
    coprocessor_store(0,in_cr0,unaff_r8);
    coprocessor_load(0,in_cr0,0x1a0002e4);
    in_r12 = in_r12 + -0x2e4;
    coprocessor_storelong(0,in_cr0,in_r12);
    coprocessor_load(0,in_cr0,unaff_r8 + -0x2e4);
    *(undefined4 *)((int)method + 0xd0) = 0;
    *(undefined4 *)((int)method + 0xd4) = 0x5c;
    *(undefined4 **)((int)method + 0xd8) = (undefined4 *)((int)method + 0xd0);
    *(int *)((int)method + 0xdc) = in_r3;
    *(int *)((int)method + 0xe0) = unaff_r7;
    unaff_r7 = unaff_r7 + -0x35;
    method = (void *)(unaff_r7 * 4);
  } while( true );
}



// void Mantis__CheckHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2909b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::CheckHit(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Mantis__CanTurn (Mantis_o* __this, const MethodInfo* method);
// RVA 0x290c28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CanTurn(Mantis *__this,void *method)

{
  int in_r3;
  undefined1 unaff_r5;
  
  *(undefined1 *)(in_r3 + 0x1e) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Mantis__NeedMoveDown (Mantis_o* __this, const MethodInfo* method);
// RVA 0x290d10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::NeedMoveDown(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__DoLogic (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x290df8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::DoLogic(Mantis *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__StartFly (Mantis_o* __this, const MethodInfo* method);
// RVA 0x290fe4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StartFly(Mantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,5,in_cr1,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__OnIdle (Mantis_o* __this, const MethodInfo* method);
// RVA 0x291094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnIdle(Mantis *__this,void *method)

{
  *(Mantis **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__StopSoundOnHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x2916a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::StopSoundOnHit(Mantis *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__ChangeStateAfterHit (Mantis_o* __this, const MethodInfo* method);
// RVA 0x291748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::ChangeStateAfterHit(Mantis *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  *(int *)(unaff_r5 >> 4) = unaff_r5 >> 4;
  *(char *)(in_r2 + 4) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__OnRage (Mantis_o* __this, const MethodInfo* method);
// RVA 0x29174c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnRage(Mantis *__this,void *method)

{
  int in_r2;
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)(unaff_r5 >> 4) = unaff_r5 >> 4;
  *(char *)(in_r2 + 4) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__OnHit (Mantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x291750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHit(Mantis *__this,DamageProperty *dp,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 >> 4) = unaff_r5 >> 4;
  *(char *)((int)method + 4) = (char)unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis__OnHitResponse (Mantis_o* __this, const MethodInfo* method);
// RVA 0x291bb0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnHitResponse(Mantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr14;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,5,in_cr1,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// EnemyState_o* Mantis__EnterSpecialState (Mantis_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x291fe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyState * Mantis::EnterSpecialState(Mantis *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Mantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29242c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_cctor(void *__this,void *method)

{
  int unaff_r5;
  undefined4 *unaff_r6;
  
  *unaff_r6 = 0xeb24ab79;
  *(char *)(unaff_r5 + 8) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



