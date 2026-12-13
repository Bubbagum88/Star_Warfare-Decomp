// SatanMachineWhirlingAttackState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineWhirlingAttackState__NextState (SatanMachineWhirlingAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c9a6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineWhirlingAttackState::NextState
               (SatanMachineWhirlingAttackState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *value;
  float extraout_r0_00;
  GameApp *__this_01;
  GameWorld *__this_02;
  AudioManager *pAVar6;
  void *method_00;
  SatanMachine *__this_03;
  UnityEngine_Object *pUVar7;
  void *pvVar8;
  System_String *pSVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Component *pUVar11;
  float fVar12;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar15;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar16;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72446 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23b5);
    cRam00e72446 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x001d9c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      __this_03 = (SatanMachine *)enemy;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
                  -4) != _DAT_00e6537c) {
        __this_03 = (SatanMachine *)0x0;
      }
      if (__this_03 != (SatanMachine *)0x0) {
        if (__this_03-><IsDoWhirlingAttackBegin>k__BackingField == false) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x150);
          fVar12 = (float)(**(code **)((int)__this_03->klass + 0xec))
                                    (__this_03,pSVar9,8,0x3f800000,
                                     *(undefined4 *)((int)__this_03->klass + 0xf0));
          bVar2 = Enemy::AnimationPlayed((Enemy *)__this_03,pSVar9,fVar12,(void *)0x3f800000);
          if (bVar2) {
            __this_03-><IsDoWhirlingAttackBegin>k__BackingField = true;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->startTime = extraout_r0;
            pUVar7 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71acc,(void *)0x0);
            pUVar5 = (UnityEngine_GameObject *)0x0;
            if (pUVar7 != (UnityEngine_Object *)0x0) {
              if (pUVar7->klass != _DAT_00e64608) {
                pUVar7 = (UnityEngine_Object *)0x0;
              }
              pUVar5 = (UnityEngine_GameObject *)pUVar7;
            }
            pUVar11 = (UnityEngine_Component *)__this_03->whirlingAttackCollider;
            if (pUVar11 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            __this_00 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
            if (__this_00 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_2c,pUVar10);
            if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar13 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
            uVar3 = extraout_s4;
            uVar15 = extraout_s5;
            uVar16 = extraout_s6;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              UVar13.x = (float)func_0x00ba83b8();
              UVar13.y = (float)extraout_var._0_4_;
              UVar13.z = (float)extraout_var._4_4_;
              UVar13.w = (float)extraout_var._8_4_;
              uVar3 = extraout_s4_00;
              uVar15 = extraout_s5_00;
              uVar16 = extraout_s6_00;
            }
            rotation.x = UVar13.w;
            rotation.y = (float)uVar3;
            rotation.w = (float)uVar16;
            rotation.z = (float)uVar15;
            pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                               ((void *)0x0,pUVar5,UVar13._0_12_,rotation,UStack_2c.klass);
            __this->effect = pUVar5;
            if (pUVar5 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            pUVar10 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
            pUVar11 = (UnityEngine_Component *)__this_03->whirlingAttackCollider;
            if (pUVar11 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar5 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
            if (pUVar5 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            value = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
            if (pUVar10 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::set_parent(pUVar10,value,(void *)0x0);
          }
        }
        else {
          uVar1._0_1_ = __this_03-><IsDoWhirlingAttackProcess>k__BackingField;
          uVar1._1_1_ = __this_03-><IsDoWhirlingAttackEnd>k__BackingField;
          if ((uVar1 & 0xff) == 0) {
            if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)__this_03->klass + 0xec))
                      (__this_03,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x154),2,
                       0x3f800000,*(undefined4 *)((int)__this_03->klass + 0xf0));
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (extraout_r0_00 - __this->startTime <= 10.0) {
              (**(code **)((int)enemy->klass + 0x1c4))
                        (enemy,player,*(undefined4 *)((int)enemy->klass + 0x1c8));
              bVar2 = SatanMachine::CheckWhirlingAttackHit(__this_03,method_00);
              if (bVar2) {
                if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (__this_01 == (GameApp *)0x0) {
                  func_0x00bbf674();
                }
                __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
                if (__this_02 == (GameWorld *)0x0) {
                  func_0x00bbf674();
                }
                pvVar8 = GameWorld::GetRemotePlayers(__this_02,(void *)0x0);
                if (pvVar8 == (void *)0x0) {
                  func_0x00bbf674();
                }
                iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                                  (pvVar8,_DAT_00e68a50);
                if (iVar4 == 0) {
                  __this_03-><IsDoWhirlingAttackProcess>k__BackingField = true;
                  pUVar7 = (UnityEngine_Object *)__this->effect;
                  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
                  __this->effect = (UnityEngine_GameObject *)0x0;
                }
              }
              pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              if (pAVar6 == (AudioManager *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = AudioManager::IsPlaying(pAVar6,_DAT_00e71ad0,(void *)0x0);
              pSVar9 = _DAT_00e71a7c;
              if (!bVar2) {
                pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                pUVar10 = __this_03->enemyTransform;
                if (pUVar10 == (UnityEngine_Transform *)0x0) {
                  func_0x00bbf674();
                }
                pos = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)&UStack_2c.m_CachedPtr,pUVar10);
                if (pAVar6 == (AudioManager *)0x0) {
                  auVar14._0_4_ = func_0x00bbf674();
                  auVar14._4_12_ = extraout_var_00;
                  pos = auVar14._0_12_;
                }
                UStack_2c.klass = (void *)0x0;
                AudioManager::PlaySoundAt(pAVar6,pSVar9,pos,UStack_2c.m_CachedPtr);
                return;
              }
            }
            else {
              __this_03-><IsDoWhirlingAttackProcess>k__BackingField = true;
              pUVar7 = (UnityEngine_Object *)__this->effect;
              if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
              __this->effect = (UnityEngine_GameObject *)0x0;
            }
          }
          else if (uVar1 < 0x100) {
            if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x158);
            fVar12 = (float)(**(code **)((int)__this_03->klass + 0xec))
                                      (__this_03,pSVar9,8,0x3f800000,
                                       *(undefined4 *)((int)__this_03->klass + 0xf0));
            bVar2 = Enemy::AnimationPlayed((Enemy *)__this_03,pSVar9,fVar12,(void *)0x3f800000);
            if (bVar2) {
              __this_03-><IsDoWhirlingAttackEnd>k__BackingField = true;
              if (__this_03->rageAttackTimes < __this_03->rageAttackMaxTimes) {
                if (cRam00e72414 == '\0') {
                  func_0x00b9583c(0x2391);
                  cRam00e72414 = '\x01';
                }
                (**(code **)((int)__this_03->klass + 0x174))
                          (__this_03,*(undefined4 *)((int)__this_03->klass + 0x178));
                if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                (**(code **)((int)__this_03->klass + 0x11c))
                          (__this_03,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x24),
                           *(undefined4 *)((int)__this_03->klass + 0x120));
                __this_03->rageAttackTimes = __this_03->rageAttackTimes + 1;
                __this_03-><IsDoThrowBall>k__BackingField = false;
                return;
              }
              if (cRam00e72412 == '\0') {
                func_0x00b9583c(0x2389);
                cRam00e72412 = '\x01';
              }
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Debug::Log((void *)0x0,_DAT_00e71a80,(void *)0x0);
              if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              (**(code **)((int)__this_03->klass + 0x11c))
                        (__this_03,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x2c),
                         *(undefined4 *)((int)__this_03->klass + 0x120));
              pvVar8 = __this_03->maxRunTime;
              if (pvVar8 == (void *)0x0) {
                func_0x00bbf674();
              }
              if (*(int *)((int)pvVar8 + 0xc) == 0) {
                uVar3 = func_0x00bc04b4();
                func_0x00bbf534(uVar3,0);
              }
              __this_03->runSpeed = *(float *)((int)pvVar8 + 0x10);
              return;
            }
          }
        }
      }
    }
  }
  return;
}
