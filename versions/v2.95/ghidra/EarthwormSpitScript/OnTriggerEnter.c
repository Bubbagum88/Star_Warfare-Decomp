// EarthwormSpitScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
