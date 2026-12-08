// SatanMachineWhirlingAttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineWhirlingAttackState___ctor (SatanMachineWhirlingAttackState_o* __this, const MethodInfo* method);
// RVA 0x1441d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineWhirlingAttackState::_ctor(SatanMachineWhirlingAttackState *__this,void *method)

{
  return;
}



// void SatanMachineWhirlingAttackState__NextState (SatanMachineWhirlingAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1441e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineWhirlingAttackState::NextState
               (SatanMachineWhirlingAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  UnityEngine_Object *pUVar5;
  UnityEngine_Component *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *value;
  undefined4 extraout_r0_00;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  AudioManager *__this_00;
  uint uVar12;
  void *extraout_r2;
  void *pvVar13;
  System_String *pSVar14;
  float fVar15;
  undefined8 uVar16;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  ulonglong uVar19;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d5d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x27b);
    *(undefined4 *)PTR_DAT_0127dfc4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x27c);
    *(undefined4 *)PTR_DAT_0127dfc8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24f);
    *(undefined4 *)PTR_DAT_0127dd40 = uVar3;
    cRam0141d5d4 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
LAB_00148684:
    func_0x00e899f0();
  }
  else {
    iVar4 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar4 < 1) {
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      return;
    }
    uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar12) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar12 * 4 + -4) != *(int *)PTR_DAT_0127dc60)
    {
      return;
    }
    bVar2 = SatanMachine::get_IsDoWhirlingAttackBegin((SatanMachine *)enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    if (bVar2) {
      bVar2 = SatanMachine::get_IsDoWhirlingAttackProcess((SatanMachine *)enemy,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      if (bVar2) {
        bVar2 = SatanMachine::get_IsDoWhirlingAttackEnd((SatanMachine *)enemy,(void *)0x0);
        puVar1 = PTR_DAT_0127c980;
        if (bVar2) {
          return;
        }
        iVar4 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        pSVar14 = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x158);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,enemy);
        fVar15 = (float)(*(code *)*puStack_24)
                                  (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pSVar14,8,
                                   0x3f800000,puStack_24);
        bVar2 = Enemy::AnimationPlayed(enemy,pSVar14,fVar15,(void *)0x3f800000);
        if (!bVar2) {
          return;
        }
        SatanMachine::set_IsDoWhirlingAttackEnd((SatanMachine *)enemy,true,(void *)0x0);
        bVar2 = SatanMachine::IsRageEnd((SatanMachine *)enemy,(void *)0x0);
        if (bVar2) {
          SatanMachine::ReadyToEndRage((SatanMachine *)enemy,(void *)0x0);
          return;
        }
        SatanMachine::ReadyToThrowBall((SatanMachine *)enemy,(void *)0x0);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x154);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,enemy);
      (*(code *)*puStack_24)
                (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,2,0x3f800000,puStack_24);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar18._0_4_ = __this->startTime;
      auVar18._4_12_ = extraout_var;
      uVar16 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar18._0_8_,2,0x20);
      if (10.0 < (float)uVar16) {
        SatanMachine::set_IsDoWhirlingAttackProcess((SatanMachine *)enemy,true,(void *)0x0);
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->effect,(void *)0x0);
        __this->effect = (UnityEngine_GameObject *)0x0;
        return;
      }
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x22,enemy);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,player);
      bVar2 = SatanMachine::CheckWhirlingAttackHit((SatanMachine *)enemy,(void *)0x0);
      if (bVar2) {
        iVar4 = *(int *)PTR_DAT_0127cb14;
        uVar19 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
           (uVar19 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
          uVar19 = func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
        if (pGVar10 != (GameApp *)0x0) {
          pGVar11 = pGVar10->gameWorld;
          pvVar13 = extraout_r2;
          if (pGVar11 != (GameWorld *)0x0) {
            pvVar13 = pGVar11->remotePlayerList;
          }
          if (pGVar11 != (GameWorld *)0x0 && pvVar13 != (void *)0x0) {
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x14);
            iVar4 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
            if (iVar4 == 0) {
              SatanMachine::set_IsDoWhirlingAttackProcess((SatanMachine *)enemy,true,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)__this->effect,(void *)0x0);
              __this->effect = (UnityEngine_GameObject *)0x0;
            }
            goto LAB_0014863e;
          }
        }
      }
      else {
LAB_0014863e:
        __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (AudioManager *)0x0) {
          bVar2 = AudioManager::IsPlaying(__this_00,*(System_String **)PTR_DAT_0127dfc8,(void *)0x0)
          ;
          if (!bVar2) {
            EnemyBoss::PlaySound((EnemyBoss *)enemy,*(System_String **)PTR_DAT_0127dd40,(void *)0x0)
            ;
          }
          return;
        }
      }
      goto LAB_00148684;
    }
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    pSVar14 = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x150);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,enemy);
    fVar15 = (float)(*(code *)*puStack_24)
                              (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,pSVar14,8,0x3f800000,
                               puStack_24);
    bVar2 = Enemy::AnimationPlayed(enemy,pSVar14,fVar15,(void *)0x3f800000);
    if (!bVar2) {
      return;
    }
    SatanMachine::set_IsDoWhirlingAttackBegin((SatanMachine *)enemy,true,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0;
    pUVar5 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dfc4,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar5;
    }
    pUVar6 = *(UnityEngine_Component **)((int)&enemy[1].ray.m_Origin.y + 1);
    if (((pUVar6 == (UnityEngine_Component *)0x0) ||
        (pUVar7 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0),
        pUVar7 == (UnityEngine_GameObject *)0x0)) ||
       (pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
       pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_00148684;
    UnityEngine.Transform::get_position(&UStack_34,pUVar8);
    UVar17 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
    rotation.x = UVar17.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar9 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar9,UVar17._0_12_,rotation,UStack_34.klass);
    if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
      __this->effect = (UnityEngine_GameObject *)pUVar9;
      if (pUVar9 == (UnityEngine_Object *)0x0) goto LAB_0014868e;
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
      pUVar6 = *(UnityEngine_Component **)((int)&enemy[1].ray.m_Origin.y + 1);
      if (((pUVar6 != (UnityEngine_Component *)0x0) &&
          (pUVar7 = UnityEngine.Component::get_gameObject(pUVar6,(void *)0x0),
          pUVar7 != (UnityEngine_GameObject *)0x0)) &&
         (value = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
         pUVar8 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_parent(pUVar8,value,(void *)0x0);
        return;
      }
      goto LAB_00148684;
    }
  }
  __this->effect = (UnityEngine_GameObject *)0x0;
LAB_0014868e:
  func_0x00e899f0();
  return;
}



