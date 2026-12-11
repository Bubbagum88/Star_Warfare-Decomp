// SpiderSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderSpitScript___ctor (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x136480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::_ctor(SpiderSpitScript *__this,void *method)

{
  __this->spitDamage = 5;
  __this->slimeDamage = 1;
  __this->slimeDisappearTime = 5.0;
  __this->maxSlimeScale = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SpiderSpitScript__Start (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x13649c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::Start(SpiderSpitScript *__this,void *method)

{
  return;
}



// void SpiderSpitScript__Update (SpiderSpitScript_o* __this, const MethodInfo* method);
// RVA 0x1364a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::Update(SpiderSpitScript *__this,void *method)

{
  void **method_00;
  undefined *puVar1;
  UnityEngine_Transform *pUVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Component *__this_00;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  UnityEngine_Object *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  UnityEngine_Component *__this_04;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3 UVar14;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  float d;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar17;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  float angle;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  UnityEngine_Transform UStack_10c;
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [16];
  UnityEngine_Transform UStack_d8;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  SpiderSpitScript *pSStack_b4;
  UnityEngine_Transform *pUStack_b0;
  float fStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  SpiderSpitScript *pSStack_98;
  float fStack_94;
  undefined4 uStack_90;
  void *apvStack_8c [3];
  undefined4 uStack_80;
  SpiderSpitScript *pSStack_7c;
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
  
  fVar11 = (__this->speed).z;
  UnityEngine.Physics::get_gravity(auStack_2c,(void *)0x0);
  UVar14 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
  fStack_a0 = (float)uStack_34;
  uStack_9c = uStack_30;
  pSStack_98 = (SpiderSpitScript *)0x0;
  a.z = extraout_s3;
  a.x = UVar14.y;
  a.y = UVar14.z;
  UnityEngine.Vector3::op_Multiply(auStack_44,UVar14.x,a,(void *)0x0);
  auVar15._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar15._4_12_ = extraout_var;
  fStack_a0 = (float)uStack_3c;
  pSStack_98 = (SpiderSpitScript *)0x0;
  UVar14 = UnityEngine.Vector3::op_Multiply
                     (&uStack_50,auVar15._0_12_,extraout_var._8_4_,(void *)0x0);
  uStack_9c = uStack_50;
  pSStack_98 = (SpiderSpitScript *)uStack_4c;
  fStack_94 = fStack_48;
  uStack_90 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  fStack_a0 = fVar11;
  UnityEngine.Vector3::op_Addition(&uStack_5c,UVar14,b,(void *)0x0);
  (__this->speed).z = fStack_54;
  (__this->speed).x = (float)(undefined4)uStack_5c;
  (__this->speed).y = (float)uStack_5c._4_4_;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  fVar13 = (__this->speed).x;
  fVar12 = (__this->speed).y;
  fVar11 = (__this->speed).z;
  auVar16._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar16._4_12_ = extraout_var_00;
  pSStack_98 = (SpiderSpitScript *)0x0;
  fStack_a0 = fVar11;
  uStack_9c = extraout_r0;
  UVar14 = UnityEngine.Vector3::op_Multiply
                     (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,auVar16._0_12_,
                      extraout_var_00._8_4_,(void *)0x0);
  pUVar3 = (UnityEngine_Transform *)0x0;
  if (pUVar2 != (UnityEngine_Transform *)0x0) {
    fStack_a0 = 0.0;
    uStack_9c = 0;
    UnityEngine.Transform::Translate
              (pUVar2,UVar14,(int)UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pvStack_64);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Transform *)0x0) {
      fVar12 = 0.0;
      UVar14 = UnityEngine.Transform::get_position(&UStack_74,pUVar2);
      fStack_a0 = (__this->speed).z;
      uStack_9c = 0x41200000;
      pSStack_98 = (SpiderSpitScript *)0x0;
      UVar14 = UnityEngine.Vector3::op_Multiply(&uStack_80,UVar14,d,(void *)0x0);
      fStack_a0 = (float)UStack_74.m_UnityRuntimeReferenceData.instanceID;
      uStack_9c = uStack_80;
      pSStack_98 = pSStack_7c;
      fStack_94 = fStack_78;
      uStack_90 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      UVar14 = UnityEngine.Vector3::op_Addition(apvStack_8c,UVar14,b_00,(void *)0x0);
      __this = pSStack_7c;
      fVar11 = fStack_78;
      if (pUVar3 != (UnityEngine_Transform *)0x0) {
        fStack_a0 = 0.0;
        UnityEngine.Transform::LookAt(pUVar3,UVar14,apvStack_8c[0]);
        return;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  __this_04 = (UnityEngine_Component *)((ulonglong)uVar18 >> 0x20);
  __this_00 = (UnityEngine_Component *)uVar18;
  uStack_a4 = 0x13a5d9;
  uStack_bc = 0;
  fStack_c0 = fVar12;
  fStack_b8 = fVar13;
  pSStack_b4 = __this;
  pUStack_b0 = pUVar3;
  fStack_ac = fVar11;
  puStack_a8 = auStack_2c + 0x24;
  if (cRam0141d454 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x80000153);
    *(undefined4 *)PTR_DAT_0127db84 = uVar4;
    uVar4 = func_0x00e8f1d0(0x274);
    *(undefined4 *)PTR_DAT_0127ddd4 = uVar4;
    cRam0141d454 = '\x01';
  }
  uStack_c8 = 0;
  UStack_d8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_c4 = 0;
  if ((__this_04 != (UnityEngine_Component *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
      pUVar5 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
        pUVar5 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          pUVar5 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
          if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 4)) {
            pUVar5 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
            if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
            iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x10)) {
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
      pUVar5 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
      if (pUVar5 != (UnityEngine_GameObject *)0x0) {
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
          if (__this_03 == (LocalPlayer *)0x0) goto LAB_0013a9a8;
          Player::OnHit((Player *)__this_03,(int)__this_00[1].m_UnityRuntimeReferenceData.cachedPtr,
                        (void *)0x0);
        }
        pUVar3 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_d8,pUVar3);
          pUVar8 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127ddd4,(void *)0x0);
          pUVar9 = (UnityEngine_Object *)0x0;
          if (pUVar8 != (UnityEngine_Object *)0x0) {
            if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
              pUVar8 = (UnityEngine_Object *)0x0;
            }
            pUVar9 = pUVar8;
          }
          UVar17 = UnityEngine.Quaternion::get_identity(auStack_e8,(void *)0x0);
          rotation.x = UVar17.w;
          rotation.y = (float)extraout_s4_01;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_01;
          pUVar9 = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar9,UVar17._0_12_,rotation,UStack_d8.klass);
          pUVar5 = (UnityEngine_GameObject *)0x0;
          if (pUVar9 != (UnityEngine_Object *)0x0) {
            if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
              pUVar9 = (UnityEngine_Object *)0x0;
            }
            pUVar5 = (UnityEngine_GameObject *)pUVar9;
          }
          method_00 = &UStack_d8.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Vector3::_ctor(UVar17._0_12_,UVar17.w,rotation.y,rotation.z,method_00);
          UnityEngine.Vector3::Normalize(UVar17._0_12_,method_00);
          if (pUVar5 != (UnityEngine_GameObject *)0x0) {
            pUVar3 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
            UVar14 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar17.x,UVar17._4_12_,(void *)0x0)
            ;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_02;
            UVar14 = UnityEngine.Vector3::op_Addition
                               (&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr,UVar14,b_01,
                                (void *)0x0);
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::LookAt
                        (pUVar3,UVar14,UStack_10c.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar3 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
              pUVar2 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
              if ((pUVar2 != (UnityEngine_Transform *)0x0) &&
                 (UVar14 = UnityEngine.Transform::get_right(&UStack_10c,pUVar2),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                axis.y = (float)extraout_s4_03;
                axis.x = (float)extraout_s3_03;
                axis.z = extraout_s5_03;
                UnityEngine.Transform::RotateAround(pUVar3,UVar14,axis,angle,UStack_d8.klass);
                pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (pUVar5,*(void **)PTR_DAT_0127db84);
                if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar10[1].klass = __this_00[2].klass;
                  pUVar10[1].m_UnityRuntimeReferenceData.instanceID = (int)__this_00[2].monitor;
                  pUVar10[1].monitor = (void *)__this_00[2].m_UnityRuntimeReferenceData.instanceID;
                  pUVar10[2].klass = __this_00[2].m_UnityRuntimeReferenceData.cachedPtr;
                  pUVar5 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
                  UnityEngine.Object::DestroyObject
                            ((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013a9a8:
  func_0x00e899f0();
  return;
}



// void SpiderSpitScript__OnTriggerEnter (SpiderSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1365d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSpitScript::OnTriggerEnter
               (SpiderSpitScript *__this,UnityEngine_Collider *other,void *method)

{
  void **method_00;
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  int iVar4;
  int iVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *method_01;
  UnityEngine_SpriteRenderer *pUVar9;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  float angle;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 axis;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_6c;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [16];
  UnityEngine_Transform UStack_38;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d454 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000153);
    *(undefined4 *)PTR_DAT_0127db84 = uVar2;
    uVar2 = func_0x00e8f1d0(0x274);
    *(undefined4 *)PTR_DAT_0127ddd4 = uVar2;
    cRam0141d454 = '\x01';
  }
  uStack_28 = 0;
  UStack_38.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_24 = 0;
  if ((other != (UnityEngine_Collider *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar3 != (UnityEngine_GameObject *)0x0)) {
    iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
      iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
        iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 8)) {
          pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
          iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
          iVar5 = *(int *)puVar1;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 4)) {
            pUVar3 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar3 == (UnityEngine_GameObject *)0x0) goto LAB_0013a9a8;
            iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
            iVar5 = *(int *)puVar1;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar1;
            }
            if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x10)) {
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
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar3 != (UnityEngine_GameObject *)0x0) {
        iVar4 = UnityEngine.GameObject::get_layer(pUVar3,(void *)0x0);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        if (iVar4 == *(int *)(*(int *)(iVar5 + 0x50) + 0x14)) {
          if (__this_02 == (LocalPlayer *)0x0) goto LAB_0013a9a8;
          Player::OnHit((Player *)__this_02,__this->spitDamage,(void *)0x0);
        }
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_38,pUVar6);
          pUVar7 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127ddd4,(void *)0x0);
          pUVar8 = (UnityEngine_Object *)0x0;
          if (pUVar7 != (UnityEngine_Object *)0x0) {
            if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
              pUVar7 = (UnityEngine_Object *)0x0;
            }
            pUVar8 = pUVar7;
          }
          UVar11 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
          rotation.x = UVar11.w;
          rotation.y = (float)extraout_s4;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5;
          pUVar8 = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar8,UVar11._0_12_,rotation,UStack_38.klass);
          pUVar3 = (UnityEngine_GameObject *)0x0;
          if (pUVar8 != (UnityEngine_Object *)0x0) {
            if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
              pUVar8 = (UnityEngine_Object *)0x0;
            }
            pUVar3 = (UnityEngine_GameObject *)pUVar8;
          }
          method_00 = &UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Vector3::_ctor(UVar11._0_12_,UVar11.w,rotation.y,rotation.z,method_00);
          UnityEngine.Vector3::Normalize(UVar11._0_12_,method_00);
          if (pUVar3 != (UnityEngine_GameObject *)0x0) {
            pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
            UVar10 = UnityEngine.Vector3::op_Multiply(auStack_54,UVar11.x,UVar11._4_12_,(void *)0x0)
            ;
            b.y = (float)extraout_s4_00;
            b.x = (float)extraout_s3;
            b.z = extraout_s5_00;
            UVar10 = UnityEngine.Vector3::op_Addition
                               (&UStack_6c.m_UnityRuntimeReferenceData.cachedPtr,UVar10,b,
                                (void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::LookAt
                        (pUVar6,UVar10,UStack_6c.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
              method_01 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
              if ((method_01 != (UnityEngine_Transform *)0x0) &&
                 (UVar10 = UnityEngine.Transform::get_right(&UStack_6c,method_01),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                axis.y = (float)extraout_s4_01;
                axis.x = (float)extraout_s3_00;
                axis.z = extraout_s5_01;
                UnityEngine.Transform::RotateAround(pUVar6,UVar10,axis,angle,UStack_38.klass);
                pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (pUVar3,*(void **)PTR_DAT_0127db84);
                if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar9[1].klass = (void *)__this->slimeDamage;
                  pUVar9[1].m_UnityRuntimeReferenceData.instanceID = (int)__this->slimeDisappearTime
                  ;
                  pUVar9[1].monitor = (void *)__this->maxSlimeScale;
                  pUVar9[2].klass = __this->slimeTimer;
                  pUVar3 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  UnityEngine.Object::DestroyObject
                            ((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0013a9a8:
  func_0x00e899f0();
  return;
}



