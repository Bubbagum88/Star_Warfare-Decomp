// EarthwormSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormSpitScript___ctor (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x11831c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::_ctor(EarthwormSpitScript *__this,void *method)

{
  __this->spitDamage = 5;
  __this->slimeDamage = 1;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  __this->slowEffect = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void EarthwormSpitScript__Start (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x118340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::Start(EarthwormSpitScript *__this,void *method)

{
  return;
}



// void EarthwormSpitScript__Update (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x118344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::Update(EarthwormSpitScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *__this_00;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  int iVar8;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  GraveBornState *__this_04;
  EnemyIdleState *__this_05;
  CatchingState *__this_06;
  GotHitState *__this_07;
  EnemyAttackState *__this_08;
  DeadState *__this_09;
  GravityForceState *__this_10;
  UnityEngine_Component *__this_11;
  float fVar12;
  void *pvVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  float d;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar18;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined1 auStack_dc [16];
  UnityEngine_Transform UStack_cc;
  undefined4 uStack_bc;
  float fStack_b8;
  EarthwormSpitScript *pEStack_b4;
  UnityEngine_Transform *pUStack_b0;
  float fStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  EarthwormSpitScript *pEStack_98;
  float fStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [3];
  undefined4 uStack_80;
  EarthwormSpitScript *pEStack_7c;
  float fStack_78;
  UnityEngine_Transform UStack_74;
  void *pvStack_64;
  undefined8 uStack_5c;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  fVar12 = (__this->speed).z;
  UnityEngine.Physics::get_gravity(auStack_2c,(void *)0x0);
  UVar15 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
  fStack_a0 = (float)uStack_34;
  uStack_9c = uStack_30;
  pEStack_98 = (EarthwormSpitScript *)0x0;
  a.z = extraout_s3;
  a.x = UVar15.y;
  a.y = UVar15.z;
  UnityEngine.Vector3::op_Multiply(auStack_44,UVar15.x,a,(void *)0x0);
  auVar16._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar16._4_12_ = extraout_var;
  fStack_a0 = (float)uStack_3c;
  pEStack_98 = (EarthwormSpitScript *)0x0;
  UVar15 = UnityEngine.Vector3::op_Multiply
                     (&uStack_50,auVar16._0_12_,extraout_var._8_4_,(void *)0x0);
  uStack_9c = uStack_50;
  pEStack_98 = (EarthwormSpitScript *)uStack_4c;
  fStack_94 = fStack_48;
  uStack_90 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  fStack_a0 = fVar12;
  UnityEngine.Vector3::op_Addition(&uStack_5c,UVar15,b,(void *)0x0);
  (__this->speed).z = fStack_54;
  (__this->speed).x = (float)(undefined4)uStack_5c;
  (__this->speed).y = (float)uStack_5c._4_4_;
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  fVar14 = (__this->speed).x;
  pvVar13 = (void *)(__this->speed).y;
  fVar12 = (__this->speed).z;
  auVar17._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar17._4_12_ = extraout_var_00;
  pEStack_98 = (EarthwormSpitScript *)0x0;
  fStack_a0 = fVar12;
  uStack_9c = extraout_r0;
  UVar15 = UnityEngine.Vector3::op_Multiply
                     (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,auVar17._0_12_,
                      extraout_var_00._8_4_,(void *)0x0);
  pUVar4 = (UnityEngine_Transform *)0x0;
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    fStack_a0 = 0.0;
    uStack_9c = 0;
    UnityEngine.Transform::Translate
              (pUVar3,UVar15,(int)UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pvStack_64);
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      pvVar13 = (void *)0x0;
      UVar15 = UnityEngine.Transform::get_position(&UStack_74,pUVar3);
      fStack_a0 = (__this->speed).z;
      uStack_9c = 0x41200000;
      pEStack_98 = (EarthwormSpitScript *)0x0;
      UVar15 = UnityEngine.Vector3::op_Multiply(&uStack_80,UVar15,d,(void *)0x0);
      fStack_a0 = (float)UStack_74.m_UnityRuntimeReferenceData.instanceID;
      uStack_9c = uStack_80;
      pEStack_98 = pEStack_7c;
      fStack_94 = fStack_78;
      uStack_90 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar15 = UnityEngine.Vector3::op_Addition(apvStack_8c,UVar15,b_00,(void *)0x0);
      __this = pEStack_7c;
      fVar12 = fStack_78;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        fStack_a0 = 0.0;
        UnityEngine.Transform::LookAt(pUVar4,UVar15,apvStack_8c[0]);
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  __this_11 = (UnityEngine_Component *)((ulonglong)uVar19 >> 0x20);
  __this_00 = (UnityEngine_Component *)uVar19;
  uStack_a4 = 0x11c47d;
  uStack_bc = 0;
  UStack_cc.m_UnityRuntimeReferenceData.cachedPtr = pvVar13;
  fStack_b8 = fVar14;
  pEStack_b4 = __this;
  pUStack_b0 = pUVar4;
  fStack_ac = fVar12;
  puStack_a8 = auStack_2c + 0x24;
  if (cRam0141d100 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e864(0x8000013d);
    *(undefined4 *)PTR_DAT_0127d788 = uVar5;
    uVar5 = func_0x00e8f1d0(0x21b);
    *(undefined4 *)PTR_DAT_0127db08 = uVar5;
    cRam0141d100 = '\x01';
  }
  if ((__this_11 != (UnityEngine_Component *)0x0) &&
     (pUVar6 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0),
     pUVar6 != (UnityEngine_GameObject *)0x0)) {
    iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar8 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
      pUVar6 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
        pUVar6 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
        iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 8)) {
          pUVar6 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
          iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
          iVar8 = *(int *)puVar1;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar1;
          }
          if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 4)) {
            pUVar6 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
            if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
            iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar8 = *(int *)puVar1;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)puVar1;
            }
            if (iVar7 != *(int *)(*(int *)(iVar8 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_01 != (GameApp *)0x0) &&
       (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0)) {
      __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
      pUVar6 = UnityEngine.Component::get_gameObject(__this_11,(void *)0x0);
      if (pUVar6 != (UnityEngine_GameObject *)0x0) {
        iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
        iVar8 = *(int *)puVar1;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar1;
        }
        if (iVar7 == *(int *)(*(int *)(iVar8 + 0x50) + 0x14)) {
          if (__this_03 == (LocalPlayer *)0x0) goto LAB_0011c7ca;
          Player::OnHit((Player *)__this_03,(int)__this_00[1].m_UnityRuntimeReferenceData.cachedPtr,
                        (void *)0x0);
        }
        pUVar4 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar15 = UnityEngine.Transform::get_position(&UStack_cc,pUVar4);
          fVar12 = UnityEngine.Random::Range((void *)0x0,UVar15.x,UVar15.y,(void *)0x0);
          UVar18 = UnityEngine.Quaternion::EulerAngles
                             (auStack_dc,fVar12,extraout_var_01._0_4_,extraout_var_01._4_4_,
                              (void *)0x0);
          pUVar9 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127db08,(void *)0x0);
          pUVar10 = (UnityEngine_Object *)0x0;
          if (pUVar9 != (UnityEngine_Object *)0x0) {
            if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
              pUVar9 = (UnityEngine_Object *)0x0;
            }
            pUVar10 = pUVar9;
          }
          rotation.x = UVar18.w;
          rotation.y = (float)extraout_s4_01;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_01;
          pUVar10 = UnityEngine.Object::Instantiate
                              ((void *)0x0,pUVar10,UVar18._0_12_,rotation,UStack_cc.klass);
          if ((((pUVar10 != (UnityEngine_Object *)0x0) &&
               (pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
              (pUVar10 != (UnityEngine_Object *)0x0)) &&
             (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d788),
             pUVar11 != (UnityEngine_SpriteRenderer *)0x0)) {
            pUVar11[1].klass = __this_00[2].klass;
            pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)__this_00[2].monitor;
            pUVar11[1].monitor = (void *)__this_00[2].m_UnityRuntimeReferenceData.instanceID;
            pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = __this_00[3].klass;
            pUVar11[2].monitor = __this_00[2].m_UnityRuntimeReferenceData.cachedPtr;
            pUVar6 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
            UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0011c7ca:
  func_0x00e899f0();
  if (cRam0141d108 == '\0') {
    uVar5 = func_0x00e8e7f8(0x1cd);
    *(undefined4 *)PTR_DAT_0127d7a4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1ce);
    *(undefined4 *)PTR_DAT_0127d740 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1cf);
    *(undefined4 *)PTR_DAT_0127d68c = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d0);
    *(undefined4 *)PTR_DAT_0127d7a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d1);
    *(undefined4 *)PTR_DAT_0127d738 = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d2);
    *(undefined4 *)PTR_DAT_0127d6cc = uVar5;
    uVar5 = func_0x00e8e7f8(0x1d3);
    *(undefined4 *)PTR_DAT_0127d7a8 = uVar5;
    cRam0141d108 = '\x01';
  }
  __this_04 = (GraveBornState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7a4);
  GraveBornState::_ctor(__this_04,(void *)0x0);
  puVar2 = PTR_DAT_0127d740;
  puVar1 = PTR_DAT_0127cac4;
  **(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50) = __this_04;
  __this_05 = (EnemyIdleState *)func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyIdleState::_ctor(__this_05,(void *)0x0);
  puVar2 = PTR_DAT_0127d68c;
  *(EnemyIdleState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_05;
  __this_06 = (CatchingState *)func_0x00e919f4(*(undefined4 *)puVar2);
  CatchingState::_ctor(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127d7a0;
  *(CatchingState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_06;
  __this_07 = (GotHitState *)func_0x00e919f4(*(undefined4 *)puVar2);
  GotHitState::_ctor(__this_07,(void *)0x0);
  puVar2 = PTR_DAT_0127d738;
  *(GotHitState **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = __this_07;
  __this_08 = (EnemyAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyAttackState::_ctor(__this_08,(void *)0x0);
  puVar2 = PTR_DAT_0127d6cc;
  *(EnemyAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = __this_08;
  __this_09 = (DeadState *)func_0x00e919f4(*(undefined4 *)puVar2);
  DeadState::_ctor(__this_09,(void *)0x0);
  puVar2 = PTR_DAT_0127d7a8;
  *(DeadState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = __this_09;
  __this_10 = (GravityForceState *)func_0x00e919f4(*(undefined4 *)puVar2);
  GravityForceState::_ctor(__this_10,(void *)0x0);
  *(GravityForceState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = __this_10;
  return;
}



// void EarthwormSpitScript__OnTriggerEnter (EarthwormSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x11847c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::OnTriggerEnter
               (EarthwormSpitScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  int iVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *method_00;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  GraveBornState *__this_03;
  EnemyIdleState *__this_04;
  CatchingState *__this_05;
  GotHitState *__this_06;
  EnemyAttackState *__this_07;
  DeadState *__this_08;
  GravityForceState *__this_09;
  float x;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141d100 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000013d);
    *(undefined4 *)PTR_DAT_0127d788 = uVar3;
    uVar3 = func_0x00e8f1d0(0x21b);
    *(undefined4 *)PTR_DAT_0127db08 = uVar3;
    cRam0141d100 = '\x01';
  }
  if ((other != (UnityEngine_Collider *)0x0) &&
     (pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar4 != (UnityEngine_GameObject *)0x0)) {
    iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar6 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
      iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) {
        pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
        iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 8)) {
          pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
          iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 4)) {
            pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar4 == (UnityEngine_GameObject *)0x0) goto LAB_0011c7ca;
            iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
            iVar6 = *(int *)puVar1;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar1;
            }
            if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
      __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar4 != (UnityEngine_GameObject *)0x0) {
        iVar5 = UnityEngine.GameObject::get_layer(pUVar4,(void *)0x0);
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        if (iVar5 == *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
          if (__this_02 == (LocalPlayer *)0x0) goto LAB_0011c7ca;
          Player::OnHit((Player *)__this_02,__this->spitDamage,(void *)0x0);
        }
        method_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
        if (method_00 != (UnityEngine_Transform *)0x0) {
          UVar10 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)apvStack_2c,method_00);
          x = UnityEngine.Random::Range((void *)0x0,UVar10.x,UVar10.y,(void *)0x0);
          UVar11 = UnityEngine.Quaternion::EulerAngles
                             (auStack_3c,x,extraout_var._0_4_,extraout_var._4_4_,(void *)0x0);
          pUVar7 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127db08,(void *)0x0);
          pUVar8 = (UnityEngine_Object *)0x0;
          if (pUVar7 != (UnityEngine_Object *)0x0) {
            if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
              pUVar7 = (UnityEngine_Object *)0x0;
            }
            pUVar8 = pUVar7;
          }
          rotation.x = UVar11.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          pUVar8 = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar8,UVar11._0_12_,rotation,apvStack_2c[0]);
          if ((((pUVar8 != (UnityEngine_Object *)0x0) &&
               (pUVar8->klass == *(void **)PTR_DAT_0127c750)) &&
              (pUVar8 != (UnityEngine_Object *)0x0)) &&
             (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                 ((UnityEngine_GameObject *)pUVar8,*(void **)PTR_DAT_0127d788),
             pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
            pUVar9[1].klass = (void *)__this->slimeDamage;
            pUVar9[1].m_UnityRuntimeReferenceData.instanceID = (int)__this->slimeDisappearTime;
            pUVar9[1].monitor = (void *)__this->maxSlimeScale;
            pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr = __this->slimeTimer;
            pUVar9[2].monitor = (void *)__this->slowEffect;
            pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this,(void *)0x0);
            UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0011c7ca:
  func_0x00e899f0();
  if (cRam0141d108 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1cd);
    *(undefined4 *)PTR_DAT_0127d7a4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ce);
    *(undefined4 *)PTR_DAT_0127d740 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1cf);
    *(undefined4 *)PTR_DAT_0127d68c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d0);
    *(undefined4 *)PTR_DAT_0127d7a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d1);
    *(undefined4 *)PTR_DAT_0127d738 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d2);
    *(undefined4 *)PTR_DAT_0127d6cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1d3);
    *(undefined4 *)PTR_DAT_0127d7a8 = uVar3;
    cRam0141d108 = '\x01';
  }
  __this_03 = (GraveBornState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7a4);
  GraveBornState::_ctor(__this_03,(void *)0x0);
  puVar2 = PTR_DAT_0127d740;
  puVar1 = PTR_DAT_0127cac4;
  **(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50) = __this_03;
  __this_04 = (EnemyIdleState *)func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyIdleState::_ctor(__this_04,(void *)0x0);
  puVar2 = PTR_DAT_0127d68c;
  *(EnemyIdleState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_04;
  __this_05 = (CatchingState *)func_0x00e919f4(*(undefined4 *)puVar2);
  CatchingState::_ctor(__this_05,(void *)0x0);
  puVar2 = PTR_DAT_0127d7a0;
  *(CatchingState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_05;
  __this_06 = (GotHitState *)func_0x00e919f4(*(undefined4 *)puVar2);
  GotHitState::_ctor(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127d738;
  *(GotHitState **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = __this_06;
  __this_07 = (EnemyAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  EnemyAttackState::_ctor(__this_07,(void *)0x0);
  puVar2 = PTR_DAT_0127d6cc;
  *(EnemyAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = __this_07;
  __this_08 = (DeadState *)func_0x00e919f4(*(undefined4 *)puVar2);
  DeadState::_ctor(__this_08,(void *)0x0);
  puVar2 = PTR_DAT_0127d7a8;
  *(DeadState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = __this_08;
  __this_09 = (GravityForceState *)func_0x00e919f4(*(undefined4 *)puVar2);
  GravityForceState::_ctor(__this_09,(void *)0x0);
  *(GravityForceState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = __this_09;
  return;
}



