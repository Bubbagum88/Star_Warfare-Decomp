// FireLineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FireLineScript___ctor (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0xae6dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::_ctor(FireLineScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FireLineScript__Start (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0xae6e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::Start(FireLineScript *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  GameApp *__this_00;
  GameMode *__this_01;
  UnityEngine_Component *__this_02;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar4;
  float extraout_r0_01;
  UnityEngine_GameObject *__this_03;
  Weapon *__this_04;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  float fVar5;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  void *pvVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  UnityEngine_Transform UStack_88;
  void *pvStack_78;
  undefined1 auStack_70 [12];
  undefined1 auStack_64 [12];
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c96c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c96c = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
    bVar2 = GameMode::IsVSMode(__this_01,(void *)0x0);
    fVar5 = extraout_s0;
    if (bVar2) {
      fVar5 = __this->speed;
    }
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s1,fVar5),CONCAT44(extraout_s1,fVar5),2);
    __this->speed = (float)uVar7;
    return;
  }
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  iStack_14 = 0xb276f;
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  pvVar6 = __this_02[3].klass;
  piStack_18 = (int *)(auStack_64 + 0x5c);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar6),
                         CONCAT44(extraout_r0_00,extraout_r0_00),2);
  __this_02[3].klass = (void *)uVar7;
  if ((float)(void *)uVar7 < 0.03) {
    return;
  }
  pUVar4 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1.y = (float)extraout_s1_00;
  UVar1.x = (float)extraout_s0_00;
  UVar1.z = extraout_s2;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_58,UVar1,b,(void *)0x0);
  uStack_38 = uStack_50;
  uStack_40 = uStack_58;
  UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_64);
  a_00.z = extraout_s3_00;
  a_00.x = UVar1.y;
  a_00.y = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_70,UVar1.x,a_00,(void *)0x0);
  a.y = UVar1.y;
  a.x = (float)__this_02[3].klass;
  a.z = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply
                    (&UStack_88.m_UnityRuntimeReferenceData.cachedPtr,a,a_00.z,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate
              (pUVar4,UVar1,(int)UStack_88.m_UnityRuntimeReferenceData.cachedPtr,pvStack_78);
    pUVar4 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_88,pUVar4);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_94,UVar1,b_00,(void *)0x0);
      uStack_44 = uStack_8c;
      uStack_4c = uStack_94;
      UnityEngine.Vector3::get_magnitude(UVar1,&uStack_4c);
      if (extraout_r0_01 < 1.0) {
        __this_03 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
        if (__this_03 == (UnityEngine_GameObject *)0x0) goto LAB_000b28c0;
        UnityEngine.GameObject::SetActiveRecursively(__this_03,false,(void *)0x0);
      }
      __this_02[3].klass = (void *)0x0;
      return;
    }
  }
LAB_000b28c0:
  uVar7 = func_0x00e899f0();
  __this_04 = (Weapon *)uVar7;
  *extraout_r2 = uVar7;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(int ***)(extraout_r2 + 2) = &piStack_18;
  Weapon::_ctor(__this_04,(void *)0x0);
  __this_04->maxCapacity = 9999;
  __this_04-><IsSelectedForBattle>k__BackingField = false;
  return;
}



// void FireLineScript__Update (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0xae770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::Update(FireLineScript *__this,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  UnityEngine_GameObject *__this_00;
  Weapon *__this_01;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  UnityEngine_Transform UStack_78;
  void *pvStack_68;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  uStack_30 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_34 = 0;
  fVar3 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar4 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar4;
  if ((float)uVar4 < 0.03) {
    return;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar1.y = (float)extraout_s1;
  UVar1.x = (float)extraout_s0;
  UVar1.z = extraout_s2;
  UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
  uStack_28 = uStack_40;
  uStack_30 = uStack_48;
  UVar1 = UnityEngine.Vector3::get_normalized(UVar1,auStack_54);
  a_00.z = extraout_s3_00;
  a_00.x = UVar1.y;
  a_00.y = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar1.x,a_00,(void *)0x0);
  a.y = UVar1.y;
  a.x = __this->deltaTime;
  a.z = UVar1.z;
  UVar1 = UnityEngine.Vector3::op_Multiply
                    (&UStack_78.m_UnityRuntimeReferenceData.cachedPtr,a,a_00.z,(void *)0x0);
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate
              (pUVar2,UVar1,(int)UStack_78.m_UnityRuntimeReferenceData.cachedPtr,pvStack_68);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_78,pUVar2);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_84,UVar1,b_00,(void *)0x0);
      uStack_34 = uStack_7c;
      uStack_3c = uStack_84;
      UnityEngine.Vector3::get_magnitude(UVar1,&uStack_3c);
      if (extraout_r0_00 < 1.0) {
        __this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_000b28c0;
        UnityEngine.GameObject::SetActiveRecursively(__this_00,false,(void *)0x0);
      }
      __this->deltaTime = 0.0;
      return;
    }
  }
LAB_000b28c0:
  uVar4 = func_0x00e899f0();
  __this_01 = (Weapon *)uVar4;
  *extraout_r2 = uVar4;
  *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
  *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
  *(undefined1 **)(extraout_r2 + 2) = auStack_54 + 0x4c;
  Weapon::_ctor(__this_01,(void *)0x0);
  __this_01->maxCapacity = 9999;
  __this_01-><IsSelectedForBattle>k__BackingField = false;
  return;
}



