// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__Init (Spider_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1321f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Init(Spider *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Collider *pUVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  UILabel *pUVar9;
  EnemyBoss *__this_00;
  void *method_00;
  EnemyState *newState;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Object *original;
  int *piVar11;
  float extraout_s0;
  UnityEngine_Vector3 __this_01;
  float x;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar13;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  Spider *pSStack_94;
  UnityEngine_Transform *pUStack_90;
  Spider *pSStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform *pUStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [24];
  void *pvStack_2c;
  UnityEngine_Transform *pUStack_28;
  undefined4 uStack_24;
  
  pUVar10 = (UnityEngine_Transform *)0x141d3e0;
  if (cRam0141d3e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x8000014f);
    *(undefined4 *)PTR_DAT_0127db58 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x263);
    *(undefined4 *)PTR_DAT_0127dd90 = uVar2;
    cRam0141d3e0 = '\x01';
    method = extraout_r2;
  }
  pUStack_28 = (UnityEngine_Transform *)0x0;
  pvStack_2c = (void *)0x0;
  uStack_24 = 0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,method);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    gObject = (UnityEngine_GameObject *)
              UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((gObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar3 = UnityEngine.Transform::FindChild
                           ((UnityEngine_Transform *)gObject,
                            *(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x74),(void *)0x0)
       , pUVar3 != (UnityEngine_Transform *)0x0)) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
      __this->bipObject = pUVar4;
      if (pUVar4 != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0);
        __this->bodyCollider = pUVar5;
        if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
             pUVar3 != (UnityEngine_Transform *)0x0)) &&
            (pUVar3 = UnityEngine.Transform::FindChild
                                (pUVar3,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 100),
                                 (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0)) &&
           (pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar3,(void *)0x0),
           pUVar4 != (UnityEngine_GameObject *)0x0)) {
          pUVar5 = UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0);
          __this->leftArmCollider = pUVar5;
          if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
              (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
              pUVar3 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar3 = UnityEngine.Transform::FindChild
                                  (pUVar3,*(System_String **)
                                           (*(int *)(*(int *)puVar1 + 0x50) + 0x68),(void *)0x0),
              pUVar3 != (UnityEngine_Transform *)0x0 &&
              (pUVar4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar3,(void *)0x0),
              pUVar4 != (UnityEngine_GameObject *)0x0)))) {
            pUVar5 = UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0);
            __this->rightArmCollider = pUVar5;
            pUVar10 = *(UnityEngine_Transform **)PTR_DAT_0127c6d4;
            func_0x00e87108(pUVar10);
            pvVar6 = (void *)func_0x00e860a0(pUVar10,2);
            __this->trails = pvVar6;
            pUVar7 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
            original = (UnityEngine_Object *)0x0;
            if ((pUVar7 != (UnityEngine_Object *)0x0) &&
               (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
              original = pUVar7;
            }
            if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
              pUStack_68 = (UnityEngine_Transform *)puVar1;
              gObject = (UnityEngine_GameObject *)0x0;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_44 + 0xc),__this->enemyTransform);
              if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                __this_01 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStack_44,__this->enemyTransform);
                uStack_80 = 0;
                UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pvStack_2c);
                uVar2 = uStack_24;
                gObject = (UnityEngine_GameObject *)pUStack_28;
                pvVar6 = pvStack_2c;
                piVar11 = __this->trails;
                UVar12 = UnityEngine.Quaternion::get_identity(&uStack_54,(void *)0x0);
                uStack_80 = uVar2;
                uStack_7c = uStack_54;
                uStack_78 = uStack_50;
                uStack_74 = uStack_4c;
                uStack_70 = uStack_48;
                uStack_6c = 0;
                rotation.x = UVar12.w;
                rotation.y = (float)extraout_s4;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5;
                pUVar10 = (UnityEngine_Transform *)
                          UnityEngine.Object::Instantiate
                                    ((void *)0x0,original,UVar12._0_12_,rotation,pvVar6);
                if (piVar11 != (int *)0x0) {
                  if (piVar11[3] == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  gObject = (UnityEngine_GameObject *)PTR_DAT_0127c750;
                  pUVar7 = (UnityEngine_Object *)0x0;
                  if (pUVar10 != (UnityEngine_Transform *)0x0) {
                    if (((((UnityEngine_Object *)pUVar10)->klass == *(void **)PTR_DAT_0127c750) &&
                        (pUVar10 != (UnityEngine_Transform *)0x0)) &&
                       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),
                                                ((UnityEngine_Object *)pUVar10)->klass), iVar8 == 0)
                       ) goto LAB_0013671e;
                    pUVar7 = (UnityEngine_Object *)pUVar10;
                    if (((UnityEngine_Object *)pUVar10)->klass != gObject->klass) {
                      pUVar7 = (UnityEngine_Object *)0x0;
                    }
                  }
                  uVar2 = uStack_24;
                  pUVar3 = pUStack_28;
                  pvVar6 = pvStack_2c;
                  piVar11[4] = (int)pUVar7;
                  piVar11 = __this->trails;
                  UVar12 = UnityEngine.Quaternion::get_identity(&uStack_64,(void *)0x0);
                  uStack_80 = uVar2;
                  uStack_7c = uStack_64;
                  uStack_78 = uStack_60;
                  uStack_74 = uStack_5c;
                  uStack_70 = uStack_58;
                  uStack_6c = 0;
                  rotation_00.x = UVar12.w;
                  rotation_00.y = (float)extraout_s4_00;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_00;
                  gObject = (UnityEngine_GameObject *)
                            UnityEngine.Object::Instantiate
                                      ((void *)0x0,original,UVar12._0_12_,rotation_00,pvVar6);
                  pUVar10 = pUVar3;
                  if (piVar11 != (int *)0x0) {
                    if ((uint)piVar11[3] < 2) {
                      func_0x00e89b48();
                      UVar12.x = (float)func_0x00e89944();
                      UVar12.y = (float)extraout_var._0_4_;
                      UVar12.z = (float)extraout_var._4_4_;
                      UVar12.w = (float)extraout_var._8_4_;
                    }
                    pUVar10 = (UnityEngine_Transform *)PTR_DAT_0127c750;
                    if (gObject == (UnityEngine_GameObject *)0x0) {
                      gObject = (UnityEngine_GameObject *)0x0;
                      pUVar10 = pUVar3;
                    }
                    else {
                      if ((((UnityEngine_Object *)gObject)->klass == *(void **)PTR_DAT_0127c750) &&
                         (gObject != (UnityEngine_GameObject *)0x0)) {
                        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),
                                                ((UnityEngine_Object *)gObject)->klass);
                        UVar12.y = (float)extraout_var_00._0_4_;
                        UVar12.z = (float)extraout_var_00._4_4_;
                        UVar12.w = (float)extraout_var_00._8_4_;
                        UVar12.x = extraout_s0;
                        if (iVar8 == 0) goto LAB_0013671e;
                      }
                      if (((UnityEngine_Object *)gObject)->klass != pUVar10->klass) {
                        gObject = (UnityEngine_GameObject *)0x0;
                      }
                    }
                    piVar11[5] = (int)gObject;
                    if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                      pUVar3 = UnityEngine.GameObject::get_transform
                                         (__this->enemyObject,(void *)0x0);
                      gObject = (UnityEngine_GameObject *)pUStack_68;
                      if (pUVar3 != (UnityEngine_Transform *)0x0) {
                        pUVar3 = UnityEngine.Transform::FindChild
                                           (pUVar3,*(System_String **)
                                                    (*(int *)((int)pUStack_68->klass + 0x50) + 0x6c)
                                            ,(void *)0x0);
                        __this->leftHandTransform = pUVar3;
                        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                          pUVar3 = UnityEngine.GameObject::get_transform
                                             (__this->enemyObject,(void *)0x0);
                          if (pUVar3 != (UnityEngine_Transform *)0x0) {
                            pUVar3 = UnityEngine.Transform::FindChild
                                               (pUVar3,*(System_String **)
                                                        (*(int *)((int)((UnityEngine_Transform *)
                                                                       gObject)->klass + 0x50) +
                                                        0x70),(void *)0x0);
                            __this->rightHandTransform = pUVar3;
                            puVar1 = PTR_DAT_0127da50;
                            if (__this->leftHandTransform != (UnityEngine_Transform *)0x0) {
                              pUVar3 = UnityEngine.Transform::FindChild
                                                 (__this->leftHandTransform,
                                                  *(System_String **)PTR_DAT_0127da50,(void *)0x0);
                              gObject = (UnityEngine_GameObject *)puVar1;
                              if (pUVar3 != (UnityEngine_Transform *)0x0) {
                                pUVar4 = UnityEngine.Component::get_gameObject
                                                   ((UnityEngine_Component *)pUVar3,(void *)0x0);
                                __this->leftArmTrail = pUVar4;
                                if ((__this->rightHandTransform != (UnityEngine_Transform *)0x0) &&
                                   (pUVar3 = UnityEngine.Transform::FindChild
                                                       (__this->rightHandTransform,
                                                        *(System_String **)puVar1,(void *)0x0),
                                   pUVar3 != (UnityEngine_Transform *)0x0)) {
                                  pUVar4 = UnityEngine.Component::get_gameObject
                                                     ((UnityEngine_Component *)pUVar3,(void *)0x0);
                                  __this->rightArmTrail = pUVar4;
                                  if (__this->spiderRunAudioTimer != (Timer *)0x0) {
                                    Timer::SetTimer(__this->spiderRunAudioTimer,UVar12.x,true,
                                                    (void *)0x0);
                                    if (__this->spiderRightArmAudioTimer != (Timer *)0x0) {
                                      Timer::SetTimer(__this->spiderRightArmAudioTimer,UVar12.x,
                                                      false,(void *)0x0);
                                      if (__this->spiderLeftArmAudioTimer != (Timer *)0x0) {
                                        Timer::SetTimer(__this->spiderLeftArmAudioTimer,UVar12.x,
                                                        false,(void *)0x0);
                                        if (__this->spiderRightArmGroundTimer != (Timer *)0x0) {
                                          Timer::SetTimer(__this->spiderRightArmGroundTimer,UVar12.x
                                                          ,false,(void *)0x0);
                                          if (__this->spiderLeftArmGroundTimer != (Timer *)0x0) {
                                            Timer::SetTimer(__this->spiderLeftArmGroundTimer,
                                                            UVar12.x,false,(void *)0x0);
                                            if (__this->walkAudioTimer != (Timer *)0x0) {
                                              Timer::SetTimer(__this->walkAudioTimer,UVar12.x,true,
                                                              (void *)0x0);
                                              if (__this->touchtimer != (Timer *)0x0) {
                                                Timer::SetTimer(__this->touchtimer,UVar12.x,false,
                                                                (void *)0x0);
                                                if (__this->firetimer != (Timer *)0x0) {
                                                  Timer::SetTimer(__this->firetimer,UVar12.x,false,
                                                                  (void *)0x0);
                                                  if (__this->criticalTimer != (Timer *)0x0) {
                                                    Timer::SetTimer(__this->criticalTimer,UVar12.x,
                                                                    false,(void *)0x0);
                                                    if (__this->slowShotTimer != (Timer *)0x0) {
                                                      Timer::SetTimer(__this->slowShotTimer,UVar12.x
                                                                      ,SUB41(__this->
                                                  shotSlowInterval,0),(void *)0x0);
                                                  if (__this->fastShotTimer != (Timer *)0x0) {
                                                    Timer::SetTimer(__this->fastShotTimer,UVar12.x,
                                                                    SUB41(__this->shotFastInterval,0
                                                                         ),(void *)0x0);
                                                    if (__this->slimeTimer != (Timer *)0x0) {
                                                      Timer::SetTimer(__this->slimeTimer,UVar12.x,
                                                                      SUB41(__this->
                                                  poisonZoneInterval,0),(void *)0x0);
                                                  __this->walkAudioName = *(void **)PTR_DAT_0127dd90
                                                  ;
                                                  if (__this->enemyObject !=
                                                      (UnityEngine_GameObject *)0x0) {
                                                    pUVar9 = UnityEngine.GameObject::
                                                             GetComponentInChildren<UILabel>
                                                                       (__this->enemyObject,
                                                                        *(void **)PTR_DAT_0127db58);
                                                    __this->eyeAnimationScript =
                                                         (AlphaAnimationScript *)pUVar9;
                                                    DisableAllEffect(__this,method_00);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  func_0x00e899f0();
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0013671e:
  func_0x00e89c8c();
  uVar13 = func_0x001220cc();
  newState = (EnemyState *)((ulonglong)uVar13 >> 0x20);
  __this_00 = (EnemyBoss *)uVar13;
  uStack_84 = 0x136727;
  pSStack_94 = __this;
  pUStack_90 = (UnityEngine_Transform *)gObject;
  pSStack_8c = (Spider *)pUVar10;
  puStack_88 = auStack_44 + 0x3c;
  if (cRam0141d3e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d3e4 = '\x01';
  }
  Enemy::SetState((Enemy *)__this_00,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar8 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  if (*(EnemyState **)(*(int *)(iVar8 + 0x50) + 4) == newState) {
    pSStack_8c = pSStack_94;
    func_0x00e97d5c(&pSStack_94,0x31,__this_00);
    (*pUStack_90->klass)(pSStack_94,0);
    EnemyBoss::EnableLeftArmTrail(__this_00,false,method_01);
    EnemyBoss::EnableRightArmTrail(__this_00,false,method_02);
    return;
  }
  return;
}
