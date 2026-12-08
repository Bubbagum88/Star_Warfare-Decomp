// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopMantis___ctor (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x103f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_ctor(CoopMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  Timer *pTVar5;
  MantisInitState *__this_00;
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141cf94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    method = PTR_DAT_0127d7ec;
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141cf94 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar3,method);
  pvVar4 = (void *)func_0x00e860a0(uVar3,3);
  __this->defentScript = pvVar4;
  uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,3);
  __this->defentOnebyOneScript = pvVar4;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->showDefentTimer = pTVar5;
  uVar3 = extraout_r2;
  uVar6 = extraout_r3;
  if (((*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d7ec + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar3 = extraout_r2_00;
    uVar6 = extraout_r3_00;
  }
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda,0,uVar3,uVar6,unaff_r4,unaff_r5);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->mantisflyAudioTimer = pTVar5;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxFlyTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxGroundTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxFlyIdleTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxGroundIdleTime = pvVar4;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxShotTimes = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability1 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability2 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability3 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability4 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability5 = pvVar4;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar4 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar4 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar4 = extraout_r1;
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,pvVar4);
  __this_00 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_00;
  return;
}



// void CoopMantis__Init (CoopMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x104294

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::Init(CoopMantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  UnityEngine_Transform *pUVar11;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Collider *pUVar12;
  void *pvVar13;
  int iVar14;
  System_String *pSVar15;
  void *pvVar16;
  Mantis *__this_01;
  uint uVar17;
  UnityEngine_Object *__this_02;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [20];
  int iStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cf9c == '\0') {
    uVar10 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
    uVar10 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar10;
    uVar10 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar10;
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar10;
    uVar10 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1da);
    *(undefined4 *)PTR_DAT_0127da04 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1db);
    *(undefined4 *)PTR_DAT_0127da08 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1dc);
    *(undefined4 *)PTR_DAT_0127da0c = uVar10;
    uVar10 = func_0x00e8f1d0(0x1dd);
    *(undefined4 *)PTR_DAT_0127da10 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1de);
    *(undefined4 *)PTR_DAT_0127da14 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1df);
    *(undefined4 *)PTR_DAT_0127da18 = uVar10;
    cRam0141cf9c = '\x01';
  }
  pvStack_2c = (void *)0x0;
  Mantis::Init((Mantis *)__this,gObject,(void *)0x0);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar11 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((pUVar11 != (UnityEngine_Transform *)0x0) &&
        (pUVar11 = UnityEngine.Transform::FindChild
                             (pUVar11,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x54),
                              (void *)0x0), pUVar11 != (UnityEngine_Transform *)0x0)) &&
       (__this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      pUVar12 = UnityEngine.GameObject::get_collider(__this_00,(void *)0x0);
      __this->mHitCheckCollider = pUVar12;
      uVar10 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar10);
      pvVar13 = (void *)func_0x00e860a0(uVar10,6);
      __this->mTargetPoints = pvVar13;
      puVar1 = PTR_DAT_0127ccac;
      iVar14 = *(int *)PTR_DAT_0127ccac;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar1;
      }
      pvVar13 = UnityEngine.GameObject::FindGameObjectsWithTag
                          ((void *)0x0,*(System_String **)(*(int *)(iVar14 + 0x50) + 0x28),
                           (void *)0x0);
      puVar9 = PTR_DAT_0127da18;
      puVar8 = PTR_DAT_0127da14;
      puVar7 = PTR_DAT_0127da10;
      puVar6 = PTR_DAT_0127da0c;
      puVar5 = PTR_DAT_0127da08;
      puVar4 = PTR_DAT_0127da04;
      puVar3 = PTR_DAT_0127d6e0;
      puVar2 = PTR_DAT_0127d6d8;
      puVar1 = PTR_DAT_0127d6c8;
      if (pvVar13 != (void *)0x0) {
        uVar17 = 0;
        do {
          if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar17) {
            __this-><CanDive>k__BackingField = true;
            __this-><CoopAttackCount>k__BackingField = 0;
            __this-><CoopDiveCount>k__BackingField = 0;
            __this-><NeedChangeToCoop>k__BackingField = false;
            __this-><NeedRageForCoopDead>k__BackingField = false;
            CreateDefent(__this,(void *)0x0);
            return;
          }
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnityEngine_Object **)((int)pvVar13 + uVar17 * 4 + 0x10);
          if (__this_02 == (UnityEngine_Object *)0x0) break;
          pSVar15 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
          if (pSVar15 != (System_String *)0x0) {
            iVar14 = *(int *)puVar1;
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar14 + 0x50) + 0x24) == 0) {
              pvVar16 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.Dictionary<object,_int>::_ctor(pvVar16,6,*(void **)puVar2);
              if (pvVar16 == (void *)0x0) break;
              uVar10 = *(undefined4 *)puVar4;
              func_0x00e97d5c(&uStack_28,0x12,pvVar16);
              (*(code *)*puStack_24)(uStack_28,uVar10,0);
              uVar10 = *(undefined4 *)puVar5;
              func_0x00e97d5c(&uStack_28,0x12,pvVar16);
              (*(code *)*puStack_24)(uStack_28,uVar10,1);
              uVar10 = *(undefined4 *)puVar6;
              func_0x00e97d5c(&uStack_28,0x12,pvVar16);
              (*(code *)*puStack_24)(uStack_28,uVar10,2);
              uVar10 = *(undefined4 *)puVar7;
              func_0x00e97d5c(&uStack_28,0x12,pvVar16);
              (*(code *)*puStack_24)(uStack_28,uVar10,3);
              uVar10 = *(undefined4 *)puVar8;
              func_0x00e97d5c(&uStack_28,0x12,pvVar16);
              (*(code *)*puStack_24)(uStack_28,uVar10,4);
              uVar10 = *(undefined4 *)puVar9;
              func_0x00e97d5c(&uStack_28,0x12,pvVar16);
              (*(code *)*puStack_24)(uStack_28,uVar10,5);
              iVar14 = *(int *)puVar1;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar1;
              }
              *(void **)(*(int *)(iVar14 + 0x50) + 0x24) = pvVar16;
              iVar14 = *(int *)puVar1;
            }
            if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar14 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar14 + 0x50) + 0x24) == 0) break;
            func_0x00e97d5c(&uStack_28,0x27);
            iVar14 = (*(code *)*puStack_24)(uStack_28,pSVar15,&pvStack_2c);
            if (iVar14 == 1) {
              switch(pvStack_2c) {
              case (void *)0x0:
                pvVar16 = __this->mTargetPoints;
                if (pvVar16 == (void *)0x0) goto LAB_00108830;
                if (*(int *)((int)pvVar16 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar11 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_44 + 0xc),pUVar11);
                *(int *)((int)pvVar16 + 0x18) = iStack_30;
                *(undefined8 *)((int)pvVar16 + 0x10) = auStack_44._12_8_;
                break;
              case (void *)0x1:
                pvVar16 = __this->mTargetPoints;
                if (pvVar16 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar16 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar11 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar11);
                *(undefined4 *)((int)pvVar16 + 0x24) = auStack_44._8_4_;
                *(undefined8 *)((int)pvVar16 + 0x1c) = auStack_44._0_8_;
                break;
              case (void *)0x2:
                pvVar16 = __this->mTargetPoints;
                if (pvVar16 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar16 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar11 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar11);
                *(undefined4 *)((int)pvVar16 + 0x30) = auStack_50._8_4_;
                *(undefined8 *)((int)pvVar16 + 0x28) = auStack_50._0_8_;
                break;
              case (void *)0x3:
                pvVar16 = __this->mTargetPoints;
                if (pvVar16 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar16 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar11 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar11);
                *(undefined4 *)((int)pvVar16 + 0x3c) = auStack_5c._8_4_;
                *(undefined8 *)((int)pvVar16 + 0x34) = auStack_5c._0_8_;
                break;
              case (void *)0x4:
                pvVar16 = __this->mTargetPoints;
                if (pvVar16 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar16 + 0xc) < 5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar11 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_74 + 0xc),pUVar11);
                *(undefined4 *)((int)pvVar16 + 0x48) = auStack_68._8_4_;
                *(undefined8 *)((int)pvVar16 + 0x40) = auStack_68._0_8_;
                break;
              case (void *)0x5:
                pvVar16 = __this->mTargetPoints;
                if (pvVar16 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar16 + 0xc) < 6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar11 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_02,(void *)0x0);
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_74,pUVar11);
                *(undefined4 *)((int)pvVar16 + 0x54) = auStack_74._8_4_;
                *(undefined8 *)((int)pvVar16 + 0x4c) = auStack_74._0_8_;
              }
            }
          }
          uVar17 = uVar17 + 1;
        } while( true );
      }
    }
  }
LAB_00108830:
  __this_01 = (Mantis *)func_0x00e899f0();
  if (cRam0141cf60 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters(__this_01,(void *)0x0);
  __this_01[1].collider = (UnityEngine_Collider *)0x41c00000;
  puVar1 = PTR_DAT_0127c980;
  __this_01[1].enemyType = 0x3dcccccd;
  __this_01[1].lastTarget.y = 5.0;
  __this_01[1].lastTarget.x = 30.0;
  __this_01[1].patrolTarget.z = 20.0;
  __this_01[1].lastTarget.z = 4.2039e-45;
  __this_01[1].gameWorld = (GameWorld *)0x1;
  __this_01[1].player = (Player *)0x41800000;
  __this_01->hp = (int)&UNK_00013880;
  __this_01->hpPercentagePerHit = 0.15;
  __this_01->hitTimesForRage = 4;
  __this_01->touchDamage = 400;
  __this_01->attackDamage = 2000;
  __this_01->rushDamage = 0xaf0;
  __this_01->shotDamage = 0x5a4;
  __this_01->boomerangDamage = 0x640;
  __this_01->laserDamage = 0x8ae;
  iVar14 = *(int *)puVar1;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar1;
  }
  __this_01[1].deadRemoveBodyTimer = *(Timer **)(*(int *)(iVar14 + 0x50) + 0x58);
  __this_01[1].targetPlayer = (Player *)0x3f99999a;
  __this_01[1].hp = 0x3f99999a;
  __this_01[1].maxHp = 0x42000000;
  __this_01[1].runSpeed = 7.00649e-44;
  return;
}



// void CoopMantis__loadParameters (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x104944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::loadParameters(CoopMantis *__this,void *method)

{
  Mantis::loadParameters((Mantis *)__this,(void *)0x0);
  __this->mCoopDiveDistance = 20.0;
  __this->mMaxDoubleSingleTime = 24.0;
  __this->mMaxCoopIdleTime = 0.1;
  __this->mMaxDefentTime = 30.0;
  __this->mMaxCoopFlyTime = 5.0;
  __this->mMaxCoopAttackTimes = 3;
  __this->mMaxCoopDiveTimes = 1;
  __this->mCoopHookSpeed = 16.0;
  return;
}



// void CoopMantis__set_InitAniamtion (CoopMantis_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1049a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_InitAniamtion(CoopMantis *__this,System_String *value,void *method)

{
  __this-><InitAniamtion>k__BackingField = value;
  return;
}



// void CoopMantis__set_InitIdleTime (CoopMantis_o* __this, float value, const MethodInfo* method);
// RVA 0x1049a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_InitIdleTime(CoopMantis *__this,float value,void *method)

{
  __this-><InitIdleTime>k__BackingField = (float)method;
  return;
}



// void CoopMantis__set_SeePlayerIdleTime (CoopMantis_o* __this, float value, const MethodInfo* method);
// RVA 0x1049b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_SeePlayerIdleTime(CoopMantis *__this,float value,void *method)

{
  __this-><SeePlayerIdleTime>k__BackingField = (float)method;
  return;
}



// void CoopMantis__SetTargetPoint (CoopMantis_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x105298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetTargetPoint(CoopMantis *__this,int type,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  __this->mTargetPoint = type;
  if (__this->mTargetPoints != (void *)0x0) {
    if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)type) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      __this_00 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      if (__this->mTargetPoints != (void *)0x0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = (float)(int)extraout_var;
          __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_48);
        uVar3 = uStack_40;
        uVar2 = uStack_44;
        uVar1 = uStack_48;
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_2c)
                  (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3,puStack_2c);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void CoopMantis__set_CanDive (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x105630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_CanDive(CoopMantis *__this,bool value,void *method)

{
  __this-><CanDive>k__BackingField = value;
  return;
}



// float CoopMantis__GetCoopIdleDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::GetCoopIdleDuration(CoopMantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->mLastCoopIdleTime),2,0x20);
  return (float)uVar1;
}



// int32_t CoopMantis__get_CoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CoopMantis::get_CoopDiveCount(CoopMantis *__this,void *method)

{
  return __this-><CoopDiveCount>k__BackingField;
}



// int32_t CoopMantis__get_CoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CoopMantis::get_CoopAttackCount(CoopMantis *__this,void *method)

{
  return __this-><CoopAttackCount>k__BackingField;
}



// bool CoopMantis__get_NeedChangeToCoop (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x105cb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::get_NeedChangeToCoop(CoopMantis *__this,void *method)

{
  return __this-><NeedChangeToCoop>k__BackingField;
}



// void CoopMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x108480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  CoopMantisJoinStartFlyState *__this_00;
  CoopMantisStartFlyState *__this_01;
  CoopMantisFlyState *__this_02;
  CoopMantisFlyIdleState *__this_03;
  CoopMantisFlyLaserState *__this_04;
  CoopMantisFlyShotState *__this_05;
  CoopMantisFlyStartDiveState *__this_06;
  CoopMantisFlyDiveState *__this_07;
  CoopMantisFlyDiveEndState *__this_08;
  
  if (cRam0141cf98 == '\0') {
    uVar3 = func_0x00e8e7f8(0x198);
    *(undefined4 *)PTR_DAT_0127d6c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x199);
    *(undefined4 *)PTR_DAT_0127d6c4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19a);
    *(undefined4 *)PTR_DAT_0127d6bc = uVar3;
    uVar3 = func_0x00e8e7f8(0x19b);
    *(undefined4 *)PTR_DAT_0127d6ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x19c);
    *(undefined4 *)PTR_DAT_0127d6b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19d);
    *(undefined4 *)PTR_DAT_0127d6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19e);
    *(undefined4 *)PTR_DAT_0127d6b8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19f);
    *(undefined4 *)PTR_DAT_0127d6a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a0);
    method = PTR_DAT_0127d6a4;
    *(undefined4 *)PTR_DAT_0127d6a4 = uVar3;
    cRam0141cf98 = '\x01';
  }
  __this_00 = (CoopMantisJoinStartFlyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6c0,method)
  ;
  CoopMantisJoinStartFlyState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d6c8;
  puVar1 = PTR_DAT_0127d6c4;
  **(undefined4 **)(*(int *)PTR_DAT_0127d6c8 + 0x50) = __this_00;
  __this_01 = (CoopMantisStartFlyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisStartFlyState::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127d6bc;
  *(CoopMantisStartFlyState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (CoopMantisFlyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyState::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127d6ac;
  *(CoopMantisFlyState **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (CoopMantisFlyIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyIdleState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127d6b0;
  *(CoopMantisFlyIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (CoopMantisFlyLaserState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyLaserState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127d6b4;
  *(CoopMantisFlyLaserState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (CoopMantisFlyShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyShotState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d6b8;
  *(CoopMantisFlyShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (CoopMantisFlyStartDiveState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyStartDiveState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127d6a8;
  *(CoopMantisFlyStartDiveState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (CoopMantisFlyDiveState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyDiveState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127d6a4;
  *(CoopMantisFlyDiveState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (CoopMantisFlyDiveEndState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyDiveEndState::_ctor(__this_08,(void *)0x0);
  *(CoopMantisFlyDiveEndState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  return;
}



// bool CoopMantis__get_CanDive (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::get_CanDive(CoopMantis *__this,void *method)

{
  return __this-><CanDive>k__BackingField;
}



// void CoopMantis__set_CoopAttackCount (CoopMantis_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1086ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_CoopAttackCount(CoopMantis *__this,int value,void *method)

{
  __this-><CoopAttackCount>k__BackingField = value;
  return;
}



// void CoopMantis__set_CoopDiveCount (CoopMantis_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1086b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_CoopDiveCount(CoopMantis *__this,int value,void *method)

{
  __this-><CoopDiveCount>k__BackingField = value;
  return;
}



// void CoopMantis__set_NeedChangeToCoop (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x1086bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_NeedChangeToCoop(CoopMantis *__this,bool value,void *method)

{
  __this-><NeedChangeToCoop>k__BackingField = value;
  return;
}



// bool CoopMantis__get_NeedRageForCoopDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::get_NeedRageForCoopDead(CoopMantis *__this,void *method)

{
  return __this-><NeedRageForCoopDead>k__BackingField;
}



// void CoopMantis__set_NeedRageForCoopDead (CoopMantis_o* __this, bool value, const MethodInfo* method);
// RVA 0x1086cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::set_NeedRageForCoopDead(CoopMantis *__this,bool value,void *method)

{
  __this-><NeedRageForCoopDead>k__BackingField = value;
  return;
}



// System_String_o* CoopMantis__get_InitAniamtion (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * CoopMantis::get_InitAniamtion(CoopMantis *__this,void *method)

{
  return __this-><InitAniamtion>k__BackingField;
}



// float CoopMantis__get_InitIdleTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::get_InitIdleTime(CoopMantis *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float CoopMantis__get_SeePlayerIdleTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::get_SeePlayerIdleTime(CoopMantis *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// int32_t CoopMantis__get_CoopTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CoopMantis::get_CoopTargetPoint(CoopMantis *__this,void *method)

{
  return __this->mTargetPoint;
}



// float CoopMantis__get_MaxCoopFlyTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::get_MaxCoopFlyTime(CoopMantis *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void CoopMantis__SetDoubleSingleTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1086fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetDoubleSingleTimeNow(CoopMantis *__this,void *method)

{
  return;
}



// float CoopMantis__GetDoubleSingleTimeDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::GetDoubleSingleTimeDuration(CoopMantis *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void CoopMantis__SetCoopIdleTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopIdleTimeNow(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopIdleTime = extraout_r0;
  return;
}



// void CoopMantis__SetCoopFlyTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopFlyTimeNow(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopFlyTime = extraout_r0;
  return;
}



// float CoopMantis__GetCoopFlyDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10872c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::GetCoopFlyDuration(CoopMantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->mLastCoopFlyTime),2,0x20);
  return (float)uVar1;
}



// void CoopMantis__SetDefentTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10874c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetDefentTimeNow(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDefentTime = extraout_r0;
  return;
}



// float CoopMantis__GetDefentDuration (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::GetDefentDuration(CoopMantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->mLastDefentTime),2,0x20);
  return (float)uVar1;
}



// void CoopMantis__SetCoopMantis (CoopMantis_o* __this, CoopMantis_o* enemy, const MethodInfo* method);
// RVA 0x108780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopMantis(CoopMantis *__this,CoopMantis *enemy,void *method)

{
  __this->mCoopMantis = enemy;
  return;
}



// CoopMantis_o* CoopMantis__GetCoopMantis (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CoopMantis * CoopMantis::GetCoopMantis(CoopMantis *__this,void *method)

{
  return __this->mCoopMantis;
}



// void CoopMantis__AddCashAndExp (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::AddCashAndExp(CoopMantis *__this,void *method)

{
  return;
}



// void CoopMantis__InitBossLevelTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::InitBossLevelTime(CoopMantis *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  
  Mantis::InitBossLevelTime((Mantis *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopIdleTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDefentTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopFlyTime = extraout_r0_01;
  return;
}



// void CoopMantis__InitCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::InitCoopAttackCount(CoopMantis *__this,void *method)

{
  __this-><CoopAttackCount>k__BackingField = __this->mMaxCoopAttackTimes;
  return;
}



// void CoopMantis__DecreaseCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::DecreaseCoopAttackCount(CoopMantis *__this,void *method)

{
  __this-><CoopAttackCount>k__BackingField = __this-><CoopAttackCount>k__BackingField + -1;
  return;
}



// void CoopMantis__ClearCoopAttackCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::ClearCoopAttackCount(CoopMantis *__this,void *method)

{
  __this-><CoopAttackCount>k__BackingField = 0;
  return;
}



// void CoopMantis__InitCoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::InitCoopDiveCount(CoopMantis *__this,void *method)

{
  __this-><CoopDiveCount>k__BackingField = __this->mMaxCoopDiveTimes;
  return;
}



// void CoopMantis__DecreaseCoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x1087f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::DecreaseCoopDiveCount(CoopMantis *__this,void *method)

{
  __this-><CoopDiveCount>k__BackingField = __this-><CoopDiveCount>k__BackingField + -1;
  return;
}



// void CoopMantis__ClearCoopDiveCount (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::ClearCoopDiveCount(CoopMantis *__this,void *method)

{
  __this-><CoopDiveCount>k__BackingField = 0;
  return;
}



// void CoopMantis__SetCoopDiveAttackTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopDiveAttackTargetPoint(CoopMantis *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  switch(__this->mCurrentPoint) {
  case 2:
    uVar4 = 3;
    break;
  case 3:
    uVar4 = 5;
    break;
  case 4:
    uVar4 = 2;
    break;
  case 5:
    uVar4 = 4;
    break;
  default:
    return;
  }
  __this->mTargetPoint = uVar4;
  if (__this->mTargetPoints != (void *)0x0) {
    if (*(uint *)((int)__this->mTargetPoints + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      __this_00 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      if (__this->mTargetPoints != (void *)0x0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = (float)(int)extraout_var;
          __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_48);
        uVar3 = uStack_40;
        uVar2 = uStack_44;
        uVar1 = uStack_48;
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_2c)
                  (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3,puStack_2c);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void CoopMantis__SetCoopAttackTargetPoint (CoopMantis_o* __this, bool isLeftToTop, const MethodInfo* method);
// RVA 0x108834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopAttackTargetPoint(CoopMantis *__this,bool isLeftToTop,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  switch(__this->mCurrentPoint) {
  case 0:
    if (isLeftToTop) {
      uVar4 = 2;
    }
    else {
      uVar4 = 4;
    }
    break;
  case 1:
    if (isLeftToTop) {
      uVar4 = 5;
    }
    else {
      uVar4 = 3;
    }
    break;
  case 2:
  case 4:
    uVar4 = 1;
    break;
  case 3:
  case 5:
    uVar4 = 0;
    break;
  default:
    return;
  }
  __this->mTargetPoint = uVar4;
  if (__this->mTargetPoints != (void *)0x0) {
    if (*(uint *)((int)__this->mTargetPoints + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      __this_00 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      if (__this->mTargetPoints != (void *)0x0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = (float)(int)extraout_var;
          __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_48);
        uVar3 = uStack_40;
        uVar2 = uStack_44;
        uVar1 = uStack_48;
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_2c)
                  (UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar1,uVar2,uVar3,puStack_2c);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void CoopMantis__CreateDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CreateDefent(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  EnemyBoss *pEVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *__this_00;
  int iVar8;
  Mantis *pMVar9;
  EnemyBoss *pEVar10;
  EnemyBoss *pEVar11;
  undefined4 uVar12;
  Timer *pTVar13;
  EnemyBoss *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyBoss *extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_01;
  GameApp *pGVar14;
  GameMode *pGVar15;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar16;
  NetworkManager *pNVar17;
  int iVar18;
  int iVar19;
  System_String *path;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar20;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_GameObject *pUVar21;
  Player *unaff_r5;
  Player *pPVar22;
  EnemyBoss *pEVar23;
  float fVar24;
  EnemyBoss *pEVar25;
  int *piVar26;
  EnemyBoss *unaff_r6;
  void *pvVar27;
  EnemyBoss *unaff_r8;
  EnemyBoss *pEVar28;
  EnemyBoss **ppEVar29;
  EnemyBoss *pEVar30;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  UnityEngine_Vector3 UVar31;
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float d;
  float d_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  float x;
  undefined1 auVar34 [16];
  float x_00;
  undefined1 auVar35 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  float d_01;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s3;
  undefined1 extraout_var_08 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar46 [16];
  undefined4 extraout_s4;
  float y;
  float y_00;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar47;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar48;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  EnemyBoss *pEStack_90;
  EnemyBoss *pEStack_8c;
  EnemyBoss *pEStack_88;
  EnemyBoss *pEStack_84;
  UnityEngine_GameObject *pUStack_80;
  UnityEngine_Transform *pUStack_7c;
  Mantis *pMStack_78;
  UnityEngine_Rigidbody *pUStack_74;
  UnityEngine_Transform *pUStack_70;
  UnityEngine_GameObject *pUStack_6c;
  Player *pPStack_68;
  UnityEngine_Rigidbody UStack_64;
  Player *pPStack_54;
  EnemyBoss *pEStack_50;
  UnityEngine_GameObject *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  GameWorld *pGStack_3c;
  UnityEngine_Animation UStack_38;
  Player *pPStack_24;
  
  if (cRam0141cfc8 == '\x01') {
    path = *(System_String **)PTR_DAT_0127da38;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar12;
    uVar12 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar12;
    path = (System_String *)func_0x00e8f1d0(0x1e7);
    *(System_String **)PTR_DAT_0127da38 = path;
    cRam0141cfc8 = '\x01';
  }
  pEVar6 = (EnemyBoss *)UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pEVar28 = (EnemyBoss *)0x0;
  if ((pEVar6 != (EnemyBoss *)0x0) && (pEVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pEVar28 = pEVar6;
  }
  pUVar21 = (UnityEngine_GameObject *)0x141cfc8;
  if (__this->bipObject == (UnityEngine_GameObject *)0x0) {
LAB_0010cac2:
    func_0x00e899f0();
    pPStack_24 = unaff_r5;
    UStack_38.monitor = unaff_r6;
LAB_0010cac6:
    __this->defentObj = (UnityEngine_GameObject *)0x0;
    pPVar22 = pPStack_24;
    pEVar6 = UStack_38.monitor;
  }
  else {
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar7 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010cac2;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar7);
    UVar32 = UnityEngine.Quaternion::get_identity(&pGStack_3c,(void *)0x0);
    UStack_64.m_UnityRuntimeReferenceData.instanceID = (int)pPStack_24;
    UStack_64.m_UnityRuntimeReferenceData.cachedPtr = pGStack_3c;
    pPStack_54 = UStack_38.klass;
    pEStack_50 = UStack_38.monitor;
    pUStack_4c = (UnityEngine_GameObject *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
    fStack_48 = 0.0;
    rotation.x = UVar32.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    __this_00 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pEVar28,UVar32._0_12_,rotation,
                           UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
    pUVar21 = (UnityEngine_GameObject *)UStack_38.m_UnityRuntimeReferenceData.instanceID;
    if ((__this_00 == (UnityEngine_Object *)0x0) || (__this_00->klass != *(void **)PTR_DAT_0127c750)
       ) goto LAB_0010cac6;
    __this->defentObj = (UnityEngine_GameObject *)__this_00;
    pPVar22 = pPStack_24;
    pEVar6 = UStack_38.monitor;
    if (__this_00 != (UnityEngine_Object *)0x0) {
      unaff_r5 = (Player *)
                 UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      unaff_r6 = UStack_38.monitor;
      if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
         (pUVar7 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
         unaff_r5 != (Player *)0x0)) {
        UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r5,pUVar7,(void *)0x0);
        puStack_40 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_44 = (undefined4 *)PTR_DAT_0127ca74;
        pEVar6 = (EnemyBoss *)0x4;
        do {
          pEVar28 = pEVar6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0010cab6;
          unaff_r8 = __this->defentScript;
          pUVar7 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010cab6;
          unaff_r5 = (Player *)&pEVar28[-1].attackCount;
          pUVar7 = UnityEngine.Transform::GetChild(pUVar7,(int)unaff_r5,(void *)0x0);
          if ((pUVar7 == (UnityEngine_Transform *)0x0) ||
             (unaff_r6 = (EnemyBoss *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar7,(void *)*puStack_40),
             unaff_r8 == (EnemyBoss *)0x0)) goto LAB_0010cab6;
          if (unaff_r8->enemyTransform <= unaff_r5) {
            func_0x00e89b48();
            UVar32.x = (float)func_0x00e89944();
            UVar32.y = (float)extraout_var._0_4_;
            UVar32.z = (float)extraout_var._4_4_;
            UVar32.w = (float)extraout_var._8_4_;
          }
          if (unaff_r6 != (EnemyBoss *)0x0) {
            iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r8->klass + 0x18),unaff_r6->klass);
            UVar32.y = (float)extraout_var_00._0_4_;
            UVar32.z = (float)extraout_var_00._4_4_;
            UVar32.w = (float)extraout_var_00._8_4_;
            UVar32.x = extraout_s0;
            if (iVar8 == 0) goto LAB_0010caba;
          }
          (&unaff_r8->klass)[(int)pEVar28] = unaff_r6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_0010cab6;
          pUVar21 = __this->defentOnebyOneScript;
          pUVar7 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Transform *)0x0) ||
              (pUVar7 = UnityEngine.Transform::GetChild(pUVar7,(int)unaff_r5,(void *)0x0),
              pUVar7 == (UnityEngine_Transform *)0x0)) ||
             (unaff_r6 = (EnemyBoss *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar7,(void *)*puStack_44),
             pUVar21 == (UnityEngine_GameObject *)0x0)) goto LAB_0010cab6;
          if ((pUVar21->m_UnityRuntimeReferenceData).cachedPtr <= unaff_r5) {
            func_0x00e89b48();
            UVar32.x = (float)func_0x00e89944();
            UVar32.y = (float)extraout_var_01._0_4_;
            UVar32.z = (float)extraout_var_01._4_4_;
            UVar32.w = (float)extraout_var_01._8_4_;
          }
          if (unaff_r6 != (EnemyBoss *)0x0) {
            iVar8 = func_0x00e87760(*(undefined4 *)((int)pUVar21->klass + 0x18),unaff_r6->klass);
            UVar32.y = (float)extraout_var_02._0_4_;
            UVar32.z = (float)extraout_var_02._4_4_;
            UVar32.w = (float)extraout_var_02._8_4_;
            UVar32.x = extraout_s0_00;
            if (iVar8 == 0) goto LAB_0010caba;
          }
          (&pUVar21->klass)[(int)pEVar28] = unaff_r6;
          pEVar6 = (EnemyBoss *)((int)&pEVar28->klass + 1);
        } while ((int)((int)&pEVar28[-1].attackCount + 1) < 3);
        if (__this->showDefentTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->showDefentTimer,UVar32.x,true,(void *)0x0);
          return;
        }
LAB_0010cab6:
        func_0x00e899f0();
LAB_0010caba:
        func_0x00e89c8c();
        func_0x000eea40();
      }
      goto LAB_0010cac2;
    }
  }
  pMVar9 = (Mantis *)func_0x00e899f0();
  UStack_64.monitor = OnDead + 1;
  pUStack_6c = pUVar21;
  pPStack_68 = pPVar22;
  UStack_64.klass = (UnityEngine_Animation *)((int)register0x00000054 + -8);
  Mantis::OnDead(pMVar9,(void *)0x0);
  pUVar21 = pMVar9[1].enemyObject;
  if (pUVar21 != (UnityEngine_GameObject *)0x0) {
    *(undefined1 *)&pUVar21[0x3a].m_UnityRuntimeReferenceData.cachedPtr = 1;
    pUVar21[0x3b].klass = (void *)0x0;
    pUVar21[0x3b].monitor = (void *)0x0;
    *(undefined1 *)((int)&pUVar21[0x3b].m_UnityRuntimeReferenceData.instanceID + 1) = 1;
    return;
  }
  pEVar10 = (EnemyBoss *)func_0x00e899f0();
  pUStack_70 = (UnityEngine_Transform *)(ChangeStateAfterHit + 1);
  pMStack_78 = pMVar9;
  pUStack_74 = &UStack_64;
  func_0x00e97d5c(&pUStack_80,0x37,pEVar10);
  (*pUStack_7c->klass)(pUStack_80);
  pEVar10[1].ray.m_Direction.y = 0.0;
  pEVar10[1].ray.m_Direction.z = 0.0;
  if (pEVar10[1].runAnimationName != (void *)0x0) {
    *(undefined8 *)((int)pEVar10[1].runAnimationName + 0x3b0) = 0;
    return;
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  pEStack_84 = (EnemyBoss *)0x10cb37;
  pEStack_8c = (EnemyBoss *)0x0;
  ppEVar29 = &pEStack_90;
  pEVar25 = (EnemyBoss *)&pEStack_88;
  pEVar23 = (EnemyBoss *)0x141cfa0;
  pEStack_90 = pEVar10;
  pEStack_88 = (EnemyBoss *)&pUStack_74;
  if (cRam0141cfa0 == '\0') {
    uVar12 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar12;
    cRam0141cfa0 = '\x01';
  }
  pTVar13 = (Timer *)pEVar11[1].spawnCenter.x;
  if (pTVar13 == (Timer *)0x0) {
LAB_0010cba2:
    pEVar30 = (EnemyBoss *)0x10cba7;
    pEVar10 = (EnemyBoss *)func_0x00e899f0();
  }
  else {
    bVar4 = Timer::Ready(pTVar13,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound(pEVar11,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      pTVar13 = (Timer *)pEVar11[1].spawnCenter.x;
      if (pTVar13 == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(pTVar13,(void *)0x0);
    }
    pEVar10 = pEVar11;
    pEVar11 = pEStack_90;
    pEVar23 = pEStack_8c;
    pEVar25 = pEStack_88;
    ppEVar29 = (EnemyBoss **)&pUStack_80;
    pEVar30 = pEStack_84;
  }
  ppEVar29[-1] = pEVar30;
  ppEVar29[-2] = pEVar25;
  ppEVar29[-3] = pEVar6;
  ppEVar29[-4] = pEVar23;
  ppEVar29[-5] = pEVar11;
  if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
    pEVar6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppEVar29 + -8),pEVar10->enemyTransform);
    pEVar11 = (EnemyBoss *)pEVar10->enemyTransform;
    if (8.5 <= (float)ppEVar29[-7]) {
      if (pEVar11 != (EnemyBoss *)0x0) {
        pEVar6 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x17),pEVar11);
        if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
          auVar34._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(ppEVar29 + -0x1a),pEVar10->enemyTransform);
          auVar34._12_4_ = x;
          ppEVar29[-0x1c] = (EnemyBoss *)0x0;
          ppEVar29[-0x1d] = (EnemyBoss *)0x0;
          ppEVar29[-0x1b] = (EnemyBoss *)0x0;
          ppEVar29[-0x20] = (EnemyBoss *)0x0;
          UnityEngine.Vector3::_ctor(auVar34._0_12_,x,y,z,ppEVar29 + -0x1d);
          ppEVar29[-0x20] = (EnemyBoss *)0x0;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)pEVar11,auVar34._0_12_,ppEVar29[-0x1d]);
          return;
        }
      }
    }
    else {
      UVar31 = UnityEngine.Vector3::get_up(ppEVar29 + -0xb,(void *)0x0);
      ppEVar29[-0x20] = ppEVar29[-9];
      ppEVar29[-0x1f] = (EnemyBoss *)0x40000000;
      ppEVar29[-0x1e] = (EnemyBoss *)0x0;
      UVar31 = UnityEngine.Vector3::op_Multiply(ppEVar29 + -0xe,UVar31,d,(void *)0x0);
      ppEVar29[-0x20] = ppEVar29[-0xc];
      ppEVar29[-0x1f] = (EnemyBoss *)0x41080000;
      ppEVar29[-0x1e] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::op_Multiply(ppEVar29 + -0x11,UVar31,d_00,(void *)0x0);
      auVar33._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar33._4_12_ = extraout_var_03;
      ppEVar29[-0x20] = ppEVar29[-0xf];
      ppEVar29[-0x1f] = extraout_r0;
      ppEVar29[-0x1e] = (EnemyBoss *)0x0;
      UVar31 = UnityEngine.Vector3::op_Multiply
                         (ppEVar29 + -0x14,auVar33._0_12_,extraout_var_03._8_4_,(void *)0x0);
      if (pEVar11 != (EnemyBoss *)0x0) {
        ppEVar29[-0x20] = (EnemyBoss *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)pEVar11,UVar31,ppEVar29[-0x14]);
        return;
      }
    }
  }
  pMVar9 = (Mantis *)func_0x00e899f0();
  ppEVar29[-0x21] = (EnemyBoss *)0x10cc83;
  ppEVar29[-0x22] = (EnemyBoss *)(ppEVar29 + -2);
  ppEVar29[-0x23] = pEVar6;
  ppEVar29[-0x24] = pEVar10;
  ppEVar29[-0x25] = pEVar11;
  pEVar10 = (EnemyBoss *)0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar12;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
    pEVar6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppEVar29 + -0x2a),pMVar9->enemyTransform);
    if (pMVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
      auVar35._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)(ppEVar29 + -0x2d),pMVar9->enemyTransform);
      auVar35._12_4_ = x_00;
      ppEVar29[-0x2f] = (EnemyBoss *)0x0;
      ppEVar29[-0x30] = (EnemyBoss *)0x0;
      ppEVar29[-0x2e] = (EnemyBoss *)0x0;
      ppEVar29[-0x34] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::_ctor(auVar35._0_12_,x_00,y_00,z_00,ppEVar29 + -0x30);
      fVar24 = pMVar9[1].spawnCenter.y;
      pEVar10 = (EnemyBoss *)0x0;
      if (fVar24 != 0.0) {
        pvVar27 = pMVar9[1].monitor;
        uVar12 = extraout_s4_00;
        fVar47 = extraout_s5_00;
        if (*(void **)((int)fVar24 + 0xc) <= pvVar27) {
          func_0x00e89b48();
          auVar35._0_4_ = func_0x00e89944();
          auVar35._4_12_ = extraout_var_04;
          uVar12 = extraout_s4_01;
          fVar47 = extraout_s5_01;
        }
        iVar8 = (int)fVar24 + (int)pvVar27 * 0xc;
        pEVar6 = *(EnemyBoss **)(iVar8 + 0x10);
        pEVar25 = *(EnemyBoss **)(iVar8 + 0x14);
        pEVar10 = *(EnemyBoss **)(iVar8 + 0x18);
        ppEVar29[-0x34] = pEVar6;
        ppEVar29[-0x33] = pEVar25;
        ppEVar29[-0x32] = pEVar10;
        ppEVar29[-0x31] = (EnemyBoss *)0x0;
        UVar31.x = auVar35._12_4_;
        UVar31.y = (float)uVar12;
        UVar31.z = fVar47;
        UnityEngine.Vector3::Distance((void *)0x0,auVar35._0_12_,UVar31,ppEVar29[-0x30]);
        puVar3 = PTR_DAT_0127d6c8;
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pMVar9[1].patrolTarget.z) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(ppEVar29 + -0x27,0xd,pMVar9);
          (*ppEVar29[-0x26]->klass)(ppEVar29[-0x27],uVar12);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar9[1].spawnCenter.z = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
        func_0x00e97d5c(ppEVar29 + -0x27,0xd,pMVar9);
        auVar36._0_4_ = (*ppEVar29[-0x26]->klass)(ppEVar29[-0x27],uVar12);
        auVar36._4_12_ = extraout_var_05;
        UVar31 = auVar36._0_12_;
        fVar24 = pMVar9[1].spawnCenter.y;
        pEVar10 = (EnemyBoss *)0x0;
        if (fVar24 != 0.0) {
          pvVar27 = pMVar9[1].monitor;
          if (*(void **)((int)fVar24 + 0xc) <= pvVar27) {
            func_0x00e89b48();
            auVar37._0_4_ = func_0x00e89944();
            auVar37._4_12_ = extraout_var_06;
            UVar31 = auVar37._0_12_;
          }
          pvVar27 = *(void **)((int)fVar24 + (int)pvVar27 * 0xc + 0x10);
          ppEVar29[-0x34] = (EnemyBoss *)0x0;
          Mantis::set_DiveTargetPos(pMVar9,UVar31,pvVar27);
          return;
        }
      }
    }
  }
  pEVar25 = (EnemyBoss *)func_0x00e899f0();
  ppEVar29[-0x35] = (EnemyBoss *)(CoopFly + 1);
  ppEVar29[-0x36] = (EnemyBoss *)(ppEVar29 + -0x22);
  ppEVar29[-0x37] = pEVar6;
  ppEVar29[-0x38] = pEVar10;
  ppEVar29[-0x39] = (EnemyBoss *)pMVar9;
  ppEVar29[-0x3a] = (EnemyBoss *)__this;
  ppEVar29[-0x3b] = pEVar28;
  ppEVar29[-0x3c] = unaff_r8;
  pEVar10 = (EnemyBoss *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar12;
    cRam0141cfa8 = '\x01';
  }
  if (pEVar25->enemyObject != (UnityEngine_GameObject *)0x0) {
    pEVar11 = (EnemyBoss *)UnityEngine.GameObject::get_collider(pEVar25->enemyObject,(void *)0x0);
    pEVar10 = (EnemyBoss *)0x0;
    if ((pEVar11 != (EnemyBoss *)0x0) && (pEVar11->klass == *(void **)PTR_DAT_0127ca48)) {
      pEVar10 = pEVar11;
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pEVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(pEVar25,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (pEVar25->enemyTransform != (UnityEngine_Transform *)0x0) {
      pEVar28 = (EnemyBoss *)0x0;
      auVar38._0_12_ =
           UnityEngine.Transform::get_forward
                     ((UnityEngine_Transform *)(ppEVar29 + -0x3f),pEVar25->enemyTransform);
      auVar38._12_4_ = d_01;
      auVar39._4_12_ = auVar38._4_12_;
      auVar39._0_4_ = (EnemyBoss *)pEVar25[1].lastTarget.y;
      ppEVar29[-0x46] = (EnemyBoss *)0x0;
      ppEVar29[-0x47] = auVar39._0_4_;
      ppEVar29[-0x48] = ppEVar29[-0x3d];
      auVar40._0_8_ = auVar39._0_8_;
      auVar40._8_8_ = auVar38._8_8_;
      UnityEngine.Vector3::op_Multiply(ppEVar29 + -0x42,auVar40._0_12_,d_01,(void *)0x0);
      __this = (CoopMantis *)ppEVar29[-0x42];
      unaff_r8 = ppEVar29[-0x41];
      pEVar6 = ppEVar29[-0x40];
      auVar41._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar41._4_12_ = extraout_var_07;
      ppEVar29[-0x48] = pEVar6;
      ppEVar29[-0x47] = extraout_r0_02;
      ppEVar29[-0x46] = (EnemyBoss *)0x0;
      UVar31 = UnityEngine.Vector3::op_Multiply
                         (ppEVar29 + -0x45,auVar41._0_12_,extraout_var_07._8_4_,(void *)0x0);
      if (pEVar10 != (EnemyBoss *)0x0) {
        ppEVar29[-0x48] = (EnemyBoss *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pEVar10,UVar31,ppEVar29[-0x45]);
        goto LAB_0010ceda;
      }
    }
  }
  pEVar11 = (EnemyBoss *)func_0x00e899f0();
  ppEVar29[-0x49] = (EnemyBoss *)(CloseToTargetPoint + 1);
  ppEVar29[-0x4a] = (EnemyBoss *)(ppEVar29 + -0x36);
  ppEVar29[-0x4b] = pEVar6;
  ppEVar29[-0x4c] = pEVar10;
  ppEVar29[-0x4d] = pEVar25;
  ppEVar29[-0x4e] = pEVar28;
  ppEVar29[-0x4f] = unaff_r8;
  ppEVar29[-0x51] = (EnemyBoss *)0x0;
  ppEVar29[-0x52] = (EnemyBoss *)0x0;
  ppEVar29[-0x50] = (EnemyBoss *)0x0;
  pEVar6 = (EnemyBoss *)pEVar11[1].deadRotation.w;
  if (pEVar6 != (EnemyBoss *)0x0) {
    pEVar25 = (EnemyBoss *)pEVar11[1].lastAttackTime;
    if ((EnemyBoss *)pEVar6->enemyTransform <= pEVar25) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pEVar11->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar31 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(ppEVar29 + -0x55),pEVar11->enemyTransform);
      ppEVar29[-0x5d] = (EnemyBoss *)(&pEVar6->aimedTransform)[(int)pEVar25 * 3];
      ppEVar29[-0x5c] = ppEVar29[-0x55];
      ppEVar29[-0x5b] = ppEVar29[-0x54];
      ppEVar29[-0x5a] = ppEVar29[-0x53];
      ppEVar29[-0x59] = (EnemyBoss *)0x0;
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_02;
      UVar31 = UnityEngine.Vector3::op_Subtraction(ppEVar29 + -0x58,UVar31,b,(void *)0x0);
      ppEVar29[-0x50] = ppEVar29[-0x56];
      *(undefined8 *)(ppEVar29 + -0x52) = *(undefined8 *)(ppEVar29 + -0x58);
      ppEVar29[-0x51] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar31,ppEVar29 + -0x52);
      if (extraout_r0_03 < 9.0) {
        pEVar11[1].idleStartTime = pEVar11[1].lastAttackTime;
      }
      return;
    }
  }
  pMVar9 = (Mantis *)func_0x00e899f0();
  ppEVar29[-0x5e] = (EnemyBoss *)0x10cf9f;
  ppEVar29[-0x5f] = (EnemyBoss *)(ppEVar29 + -0x4a);
  ppEVar29[-0x60] = pEVar6;
  ppEVar29[-0x61] = pEVar10;
  ppEVar29[-0x62] = pEVar25;
  ppEVar29[-99] = (EnemyBoss *)__this;
  ppEVar29[-100] = pEVar28;
  ppEVar29[-0x65] = pEVar11;
  *(undefined8 *)(ppEVar29 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar12 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar12;
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar12;
    uVar12 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar12;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar9[1].aStarPathFinding + 1) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
    func_0x00e97d5c(ppEVar29 + -0x69,0x36,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar15,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar9[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar9[1].dir.x == '\0') {
      func_0x00e97d5c(ppEVar29 + -0x69,0x38,pMVar9);
      fVar24 = (float)(*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
      if (fVar24 <= (float)pMVar9[1].collider) goto LAB_0010d38c;
      pMVar9[1].dir.y = pMVar9[1].lastTarget.z;
      puVar3 = PTR_DAT_0127cac4;
      pUVar21 = pMVar9[1].enemyObject;
      if (pUVar21 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar21[0x3b].klass = pUVar21[0x3a].klass;
      iVar8 = *(int *)puVar3;
      pvVar27 = pUVar21[9].monitor;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar2 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar27 = pMVar9[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
          (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
          *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar9[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)pMVar9[1].enemyObject,method_00);
            pEVar28 = (EnemyBoss *)(uint)bVar5;
            if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              if (pEVar28 == (EnemyBoss *)0x0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pEVar28 = (EnemyBoss *)0x47;
      *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar7 = pMVar9->enemyTransform;
      ppEVar29[-0x79] = pEVar28;
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar9-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x72),pUVar7);
      pEVar28 = (EnemyBoss *)PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar9[1].monitor;
      pEVar16 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar45._4_12_ = extraout_var_11;
      auVar45._0_4_ = extraout_s0_04;
      ppEVar29[-0x7d] = ppEVar29[-0x71];
      ppEVar29[-0x7c] = ppEVar29[-0x70];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                (pEVar16,sVar1,0x47,auVar45._0_12_,(byte)ppEVar29[-0x72],ppEVar29[-0x7d]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar21 = pMVar9[1].enemyObject;
      pvVar27 = extraout_r1_00;
      if (pUVar21 != (UnityEngine_GameObject *)0x0) {
        pvVar27 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar21 == (UnityEngine_GameObject *)0x0 || pvVar27 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar21[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x75),pvVar27);
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar9[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar9 = (Mantis *)func_0x00e919f4(pEVar28->klass);
      auVar46._4_12_ = extraout_var_12;
      auVar46._0_4_ = extraout_s0_05;
      ppEVar29[-0x7d] = ppEVar29[-0x74];
      ppEVar29[-0x7c] = ppEVar29[-0x73];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar9,enemyID,(byte)ppEVar29[-0x79],auVar46._0_12_,
                 (byte)ppEVar29[-0x75],ppEVar29[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar20 = extraout_r2_02;
      piVar26 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar20 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar26;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar9->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar9->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar9,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar9,(void *)0x0);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar9,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar9,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(ppEVar29 + -0x69,0x1b,pMVar9);
      uVar48 = (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
      fVar24 = (float)uVar48;
      if (pMVar9->attackRange <= fVar24) goto LAB_0010d66a;
      pEVar28 = (EnemyBoss *)
                Enemy::GetNearestPlayer((Enemy *)pMVar9,(void *)((ulonglong)uVar48 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar9,(int)pEVar28,method_04);
      func_0x00e97d5c(ppEVar29 + -0x69,0x1c,pMVar9);
      fVar24 = (float)(*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
      if (pMVar9->groupAttackDistance <= fVar24) {
        iVar18 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar19 = Mantis::get_Probability4(pMVar9,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar20 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar26 = (int *)PTR_DAT_0127d7ec;
        if (iVar18 < iVar19) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
          func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
          (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
          bVar5 = 0xb;
          pvVar27 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      piVar26 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
    bVar5 = 0xc;
    pvVar27 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar9,(int)pEVar28,pvVar27);
    func_0x00e97d5c(ppEVar29 + -0x69,0x18,pMVar9);
    (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar9-><EnemyID>k__BackingField;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(ppEVar29 + -0x78),pMVar9->enemyTransform);
        pMVar9 = (Mantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        auVar44._4_12_ = extraout_var_10;
        auVar44._0_4_ = extraout_s0_03;
        ppEVar29[-0x7d] = ppEVar29[-0x77];
        ppEVar29[-0x7c] = ppEVar29[-0x76];
        ppEVar29[-0x7b] = pEVar28;
        ppEVar29[-0x7a] = (EnemyBoss *)0x0;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar9,sVar1,bVar5,auVar44._0_12_,(int)ppEVar29[-0x78],
                   ppEVar29[-0x7d]);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar17,pMVar9,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar27 = pMVar9[1].enemyObject[9].monitor;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar2 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar27 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
      if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(ppEVar29 + -0x69,0xd);
        (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
        if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pEVar28 = (EnemyBoss *)0x47;
          *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar27 = pMVar9[1].enemyObject[9].monitor;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      puVar2 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar27 = pMVar9[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar27 != *(void **)(*(int *)(iVar8 + 0x50) + 0x14)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
          (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
          *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
          if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar12 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(ppEVar29 + -0x69,0xd);
            (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
            if (pMVar9[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              func_0x00e97d5c(ppEVar29 + -0x69,0x3c);
              (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69]);
              pEVar28 = (EnemyBoss *)0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar2;
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
      (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
      *(undefined1 *)&pMVar9[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar9[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint((CoopMantis *)pMVar9[1].enemyObject,method_01);
      pEVar28 = (EnemyBoss *)(uint)bVar5;
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar9[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (pEVar28 == (EnemyBoss *)0x0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar7 = pMVar9->enemyTransform;
      ppEVar29[-0x79] = pEVar28;
      if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar9-><EnemyID>k__BackingField;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x6c),pUVar7);
      puVar2 = PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar9[1].monitor;
      pEVar16 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      auVar42._4_12_ = extraout_var_08;
      auVar42._0_4_ = extraout_s0_01;
      ppEVar29[-0x7d] = ppEVar29[-0x6b];
      ppEVar29[-0x7c] = ppEVar29[-0x6a];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                (pEVar16,sVar1,0x47,auVar42._0_12_,(byte)ppEVar29[-0x6c],ppEVar29[-0x7d]);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar21 = pMVar9[1].enemyObject;
      pvVar27 = extraout_r1;
      if (pUVar21 != (UnityEngine_GameObject *)0x0) {
        pvVar27 = (pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar21 == (UnityEngine_GameObject *)0x0 || pvVar27 == (void *)0x0) goto LAB_0010da26;
      iVar8 = pUVar21[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar29 + -0x6f),pvVar27);
      if (pMVar9[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar9[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar9 = (Mantis *)func_0x00e919f4(*(undefined4 *)puVar2);
      auVar43._4_12_ = extraout_var_09;
      auVar43._0_4_ = extraout_s0_02;
      ppEVar29[-0x7d] = ppEVar29[-0x6e];
      ppEVar29[-0x7c] = ppEVar29[-0x6d];
      ppEVar29[-0x7b] = (EnemyBoss *)(uint)bVar5;
      ppEVar29[-0x7a] = (EnemyBoss *)0x0;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar9,(short)iVar8,(byte)ppEVar29[-0x79],auVar43._0_12_,
                 (byte)ppEVar29[-0x6f],ppEVar29[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      fVar24 = (float)func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if ((fVar24 < pMVar9->startDiveDistance) || (*(char *)&pMVar9[1].dir.x == '\0')) {
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar12 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
        (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar9,(void *)0x0);
        pEVar28 = (EnemyBoss *)Enemy::GetNearestPlayer((Enemy *)pMVar9,method_03);
        bVar5 = 10;
        pvVar27 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar12 = **(undefined4 **)(iVar8 + 0x50);
        func_0x00e97d5c(ppEVar29 + -0x69,0xd,pMVar9);
        (*ppEVar29[-0x68]->klass)(ppEVar29[-0x69],uVar12);
        pEVar28 = (EnemyBoss *)Enemy::GetFarthestPlayer((Enemy *)pMVar9,method_02);
        pvVar27 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// void CoopMantis__OnDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnDead(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  CoopMantis *pCVar7;
  EnemyBoss *pEVar8;
  EnemyBoss *pEVar9;
  undefined4 uVar10;
  Timer *pTVar11;
  EnemyBoss *extraout_r0;
  Mantis *pMVar12;
  int iVar13;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyBoss *extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_00;
  GameApp *pGVar14;
  GameMode *pGVar15;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar16;
  NetworkManager *pNVar17;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  int iVar20;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar21;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar22;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  EnemyBoss *pEVar23;
  EnemyBoss *pEVar24;
  int *piVar25;
  EnemyBoss *unaff_r6;
  void *pvVar26;
  EnemyBoss *unaff_r8;
  EnemyBoss *unaff_r10;
  EnemyBoss *unaff_r11;
  void **ppvVar27;
  EnemyBoss *pEVar28;
  float fVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar31;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar30;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar32;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar33;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar34;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar35;
  float extraout_s5_01;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar36;
  EnemyBoss *pEStack_34;
  EnemyBoss *pEStack_30;
  EnemyBoss *pEStack_2c;
  UnityEngine_Rigidbody UStack_28;
  UnityEngine_Rigidbody *pUStack_18;
  UnityEngine_Transform *pUStack_14;
  
  Mantis::OnDead((Mantis *)__this,(void *)0x0);
  pCVar7 = __this->mCoopMantis;
  if (pCVar7 != (CoopMantis *)0x0) {
    pCVar7-><CanDive>k__BackingField = true;
    pCVar7-><CoopAttackCount>k__BackingField = 0;
    pCVar7-><CoopDiveCount>k__BackingField = 0;
    pCVar7-><NeedRageForCoopDead>k__BackingField = true;
    return;
  }
  pEVar8 = (EnemyBoss *)func_0x00e899f0();
  pUStack_14 = (UnityEngine_Transform *)(ChangeStateAfterHit + 1);
  UStack_28.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_18 = (UnityEngine_Rigidbody *)((int)register0x00000054 + -8);
  func_0x00e97d5c(&UStack_28.monitor,0x37,pEVar8);
  (**(void **)UStack_28.m_UnityRuntimeReferenceData.instanceID)(UStack_28.monitor);
  pEVar8[1].ray.m_Direction.y = 0.0;
  pEVar8[1].ray.m_Direction.z = 0.0;
  if (pEVar8[1].runAnimationName != (void *)0x0) {
    *(undefined8 *)((int)pEVar8[1].runAnimationName + 0x3b0) = 0;
    return;
  }
  pEVar9 = (EnemyBoss *)func_0x00e899f0();
  UStack_28.klass = (EnemyBoss *)0x10cb37;
  pEStack_30 = (EnemyBoss *)0x0;
  ppvVar27 = &pEStack_34;
  pEVar24 = (EnemyBoss *)&pEStack_2c;
  pEVar23 = (EnemyBoss *)0x141cfa0;
  pEStack_34 = pEVar8;
  pEStack_2c = (EnemyBoss *)&pUStack_18;
  if (cRam0141cfa0 == '\0') {
    uVar10 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar10;
    cRam0141cfa0 = '\x01';
  }
  pTVar11 = (Timer *)pEVar9[1].spawnCenter.x;
  if (pTVar11 == (Timer *)0x0) {
LAB_0010cba2:
    pEVar28 = (EnemyBoss *)0x10cba7;
    pEVar8 = (EnemyBoss *)func_0x00e899f0();
  }
  else {
    bVar5 = Timer::Ready(pTVar11,(void *)0x0);
    if (bVar5) {
      EnemyBoss::PlaySound(pEVar9,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      pTVar11 = (Timer *)pEVar9[1].spawnCenter.x;
      if (pTVar11 == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(pTVar11,(void *)0x0);
    }
    pEVar8 = pEVar9;
    pEVar9 = pEStack_34;
    pEVar23 = pEStack_30;
    pEVar24 = pEStack_2c;
    ppvVar27 = &UStack_28.monitor;
    pEVar28 = UStack_28.klass;
  }
  ppvVar27[-1] = pEVar28;
  ppvVar27[-2] = pEVar24;
  ppvVar27[-3] = unaff_r6;
  ppvVar27[-4] = pEVar23;
  ppvVar27[-5] = pEVar9;
  if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppvVar27 + -8),pEVar8->enemyTransform);
    pEVar9 = (EnemyBoss *)pEVar8->enemyTransform;
    if (8.5 <= (float)ppvVar27[-7]) {
      if (pEVar9 != (EnemyBoss *)0x0) {
        unaff_r6 = (EnemyBoss *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppvVar27 + -0x17),pEVar9);
        if (pEVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppvVar27 + -0x1a),pEVar8->enemyTransform);
          ppvVar27[-0x1c] = (EnemyBoss *)0x0;
          ppvVar27[-0x1d] = (EnemyBoss *)0x0;
          ppvVar27[-0x1b] = (EnemyBoss *)0x0;
          ppvVar27[-0x20] = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,ppvVar27 + -0x1d);
          ppvVar27[-0x20] = (void *)0x0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position((UnityEngine_Transform *)pEVar9,UVar2,ppvVar27[-0x1d])
          ;
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(ppvVar27 + -0xb,(void *)0x0);
      ppvVar27[-0x20] = ppvVar27[-9];
      ppvVar27[-0x1f] = (EnemyBoss *)0x40000000;
      ppvVar27[-0x1e] = (EnemyBoss *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppvVar27 + -0xe,UVar2,d,(void *)0x0);
      ppvVar27[-0x20] = ppvVar27[-0xc];
      ppvVar27[-0x1f] = (EnemyBoss *)0x41080000;
      ppvVar27[-0x1e] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x11,UVar2,d_00,(void *)0x0);
      fVar29 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppvVar27[-0x20] = ppvVar27[-0xf];
      ppvVar27[-0x1f] = extraout_r0;
      ppvVar27[-0x1e] = (EnemyBoss *)0x0;
      a.y = (float)extraout_s1;
      a.x = fVar29;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x14,a,d_01,(void *)0x0);
      if (pEVar9 != (EnemyBoss *)0x0) {
        ppvVar27[-0x20] = (void *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)pEVar9,UVar2,ppvVar27[-0x14]);
        return;
      }
    }
  }
  pMVar12 = (Mantis *)func_0x00e899f0();
  ppvVar27[-0x21] = (EnemyBoss *)0x10cc83;
  ppvVar27[-0x22] = (EnemyBoss *)(ppvVar27 + -2);
  ppvVar27[-0x23] = unaff_r6;
  ppvVar27[-0x24] = pEVar8;
  ppvVar27[-0x25] = pEVar9;
  pEVar8 = (EnemyBoss *)0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (EnemyBoss *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppvVar27 + -0x2a),pMVar12->enemyTransform);
    if (pMVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x2d),pMVar12->enemyTransform);
      ppvVar27[-0x2f] = (EnemyBoss *)0x0;
      ppvVar27[-0x30] = (EnemyBoss *)0x0;
      ppvVar27[-0x2e] = (EnemyBoss *)0x0;
      ppvVar27[-0x34] = (void *)0x0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,ppvVar27 + -0x30);
      fVar29 = pMVar12[1].spawnCenter.y;
      pEVar8 = (EnemyBoss *)0x0;
      if (fVar29 != 0.0) {
        pvVar26 = pMVar12[1].monitor;
        uVar10 = extraout_s0_00;
        uVar31 = extraout_s1_01;
        fVar32 = extraout_s2_01;
        uVar33 = extraout_s3;
        uVar34 = extraout_s4;
        fVar35 = extraout_s5;
        if (*(void **)((int)fVar29 + 0xc) <= pvVar26) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s0_01;
          uVar31 = extraout_s1_02;
          fVar32 = extraout_s2_02;
          uVar33 = extraout_s3_00;
          uVar34 = extraout_s4_00;
          fVar35 = extraout_s5_00;
        }
        iVar13 = (int)fVar29 + (int)pvVar26 * 0xc;
        unaff_r6 = *(EnemyBoss **)(iVar13 + 0x10);
        pEVar24 = *(EnemyBoss **)(iVar13 + 0x14);
        pEVar8 = *(EnemyBoss **)(iVar13 + 0x18);
        ppvVar27[-0x34] = unaff_r6;
        ppvVar27[-0x33] = pEVar24;
        ppvVar27[-0x32] = pEVar8;
        ppvVar27[-0x31] = (EnemyBoss *)0x0;
        b.y = (float)uVar34;
        b.x = (float)uVar33;
        b.z = fVar35;
        a_00.y = (float)uVar31;
        a_00.x = (float)uVar10;
        a_00.z = fVar32;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,ppvVar27[-0x30]);
        puVar4 = PTR_DAT_0127d6c8;
        iVar13 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pMVar12[1].patrolTarget.z) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 8);
          func_0x00e97d5c(ppvVar27 + -0x27,0xd,pMVar12);
          (*ppvVar27[-0x26]->klass)(ppvVar27[-0x27],uVar10);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar12[1].spawnCenter.z = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar13 = *(int *)puVar4;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x18);
        func_0x00e97d5c(ppvVar27 + -0x27,0xd,pMVar12);
        (*ppvVar27[-0x26]->klass)(ppvVar27[-0x27],uVar10);
        fVar29 = pMVar12[1].spawnCenter.y;
        pEVar8 = (EnemyBoss *)0x0;
        if (fVar29 != 0.0) {
          pvVar26 = pMVar12[1].monitor;
          uVar10 = extraout_s0_02;
          uVar31 = extraout_s1_03;
          fVar32 = extraout_s2_03;
          if (*(void **)((int)fVar29 + 0xc) <= pvVar26) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar10 = extraout_s0_03;
            uVar31 = extraout_s1_04;
            fVar32 = extraout_s2_04;
          }
          pvVar26 = *(void **)((int)fVar29 + (int)pvVar26 * 0xc + 0x10);
          ppvVar27[-0x34] = (void *)0x0;
          value.y = (float)uVar31;
          value.x = (float)uVar10;
          value.z = fVar32;
          Mantis::set_DiveTargetPos(pMVar12,value,pvVar26);
          return;
        }
      }
    }
  }
  pEVar24 = (EnemyBoss *)func_0x00e899f0();
  ppvVar27[-0x35] = (EnemyBoss *)(CoopFly + 1);
  ppvVar27[-0x36] = (EnemyBoss *)(ppvVar27 + -0x22);
  ppvVar27[-0x37] = unaff_r6;
  ppvVar27[-0x38] = pEVar8;
  ppvVar27[-0x39] = pMVar12;
  ppvVar27[-0x3a] = unaff_r11;
  ppvVar27[-0x3b] = unaff_r10;
  ppvVar27[-0x3c] = unaff_r8;
  pEVar8 = (EnemyBoss *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar10;
    cRam0141cfa8 = '\x01';
  }
  if (pEVar24->enemyObject != (UnityEngine_GameObject *)0x0) {
    pEVar9 = (EnemyBoss *)UnityEngine.GameObject::get_collider(pEVar24->enemyObject,(void *)0x0);
    pEVar8 = (EnemyBoss *)0x0;
    if ((pEVar9 != (EnemyBoss *)0x0) && (pEVar9->klass == *(void **)PTR_DAT_0127ca48)) {
      pEVar8 = pEVar9;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pEVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar5) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(pEVar24,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (pEVar24->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = (EnemyBoss *)0x0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(ppvVar27 + -0x3f),pEVar24->enemyTransform);
      pEVar9 = (EnemyBoss *)pEVar24[1].lastTarget.y;
      ppvVar27[-0x46] = (EnemyBoss *)0x0;
      ppvVar27[-0x47] = pEVar9;
      ppvVar27[-0x48] = ppvVar27[-0x3d];
      a_01.y = UVar2.y;
      a_01.x = (float)pEVar9;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x42,a_01,d_02,(void *)0x0);
      unaff_r11 = ppvVar27[-0x42];
      unaff_r8 = ppvVar27[-0x41];
      unaff_r6 = ppvVar27[-0x40];
      fVar29 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppvVar27[-0x48] = unaff_r6;
      ppvVar27[-0x47] = extraout_r0_02;
      ppvVar27[-0x46] = (EnemyBoss *)0x0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar29;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppvVar27 + -0x45,a_02,d_03,(void *)0x0);
      if (pEVar8 != (EnemyBoss *)0x0) {
        ppvVar27[-0x48] = (void *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pEVar8,UVar2,ppvVar27[-0x45]);
        goto LAB_0010ceda;
      }
    }
  }
  pEVar9 = (EnemyBoss *)func_0x00e899f0();
  ppvVar27[-0x49] = (EnemyBoss *)(CloseToTargetPoint + 1);
  ppvVar27[-0x4a] = (EnemyBoss *)(ppvVar27 + -0x36);
  ppvVar27[-0x4b] = unaff_r6;
  ppvVar27[-0x4c] = pEVar8;
  ppvVar27[-0x4d] = pEVar24;
  ppvVar27[-0x4e] = unaff_r10;
  ppvVar27[-0x4f] = unaff_r8;
  ppvVar27[-0x51] = (EnemyBoss *)0x0;
  ppvVar27[-0x52] = (EnemyBoss *)0x0;
  ppvVar27[-0x50] = (EnemyBoss *)0x0;
  pEVar23 = (EnemyBoss *)pEVar9[1].deadRotation.w;
  if (pEVar23 != (EnemyBoss *)0x0) {
    pEVar24 = (EnemyBoss *)pEVar9[1].lastAttackTime;
    if ((EnemyBoss *)pEVar23->enemyTransform <= pEVar24) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pEVar9->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x55),pEVar9->enemyTransform);
      ppvVar27[-0x5d] = (&pEVar23->aimedTransform)[(int)pEVar24 * 3];
      ppvVar27[-0x5c] = ppvVar27[-0x55];
      ppvVar27[-0x5b] = ppvVar27[-0x54];
      ppvVar27[-0x5a] = ppvVar27[-0x53];
      ppvVar27[-0x59] = (EnemyBoss *)0x0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(ppvVar27 + -0x58,UVar2,b_00,(void *)0x0);
      ppvVar27[-0x50] = ppvVar27[-0x56];
      *(undefined8 *)(ppvVar27 + -0x52) = *(undefined8 *)(ppvVar27 + -0x58);
      ppvVar27[-0x51] = (EnemyBoss *)0x0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,ppvVar27 + -0x52);
      if (extraout_r0_03 < 9.0) {
        pEVar9[1].idleStartTime = pEVar9[1].lastAttackTime;
      }
      return;
    }
  }
  pMVar12 = (Mantis *)func_0x00e899f0();
  ppvVar27[-0x5e] = (EnemyBoss *)0x10cf9f;
  ppvVar27[-0x5f] = (EnemyBoss *)(ppvVar27 + -0x4a);
  ppvVar27[-0x60] = pEVar23;
  ppvVar27[-0x61] = pEVar8;
  ppvVar27[-0x62] = pEVar24;
  ppvVar27[-99] = unaff_r11;
  ppvVar27[-100] = unaff_r10;
  ppvVar27[-0x65] = pEVar9;
  *(undefined8 *)(ppvVar27 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar10 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar10;
    uVar10 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar10;
    cRam0141cfac = '\x01';
  }
  puVar4 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar12[1].aStarPathFinding + 1) != '\0') {
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar4;
    }
    uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x38);
    func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
    func_0x00e97d5c(ppvVar27 + -0x69,0x36,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010da26;
  bVar5 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar5 = GameMode::IsSingle(pGVar15,(void *)0x0);
    if (!bVar5) {
      return;
    }
  }
  puVar4 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar12[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar12[1].dir.x == '\0') {
      func_0x00e97d5c(ppvVar27 + -0x69,0x38,pMVar12);
      fVar29 = (float)(*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
      if (fVar29 <= (float)pMVar12[1].collider) goto LAB_0010d38c;
      pMVar12[1].dir.y = pMVar12[1].lastTarget.z;
      puVar4 = PTR_DAT_0127cac4;
      pUVar18 = pMVar12[1].enemyObject;
      if (pUVar18 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar18[0x3b].klass = pUVar18[0x3a].klass;
      iVar13 = *(int *)puVar4;
      pvVar26 = pUVar18[9].monitor;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar4;
      }
      puVar3 = PTR_DAT_0127d7ec;
      puVar4 = PTR_DAT_0127d6c8;
      if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
        if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar26 = pMVar12[1].enemyObject[9].monitor;
          iVar13 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar3;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
            return;
          }
          iVar13 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
          func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
          (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
          *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar12[1].enemyObject != (CoopMantis *)0x0) {
            bVar6 = GoToTargetPoint((CoopMantis *)pMVar12[1].enemyObject,method_00);
            pEVar8 = (EnemyBoss *)(uint)bVar6;
            if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                   0;
              if (pEVar8 == (EnemyBoss *)0x0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar13 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar4;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pEVar8 = (EnemyBoss *)0x47;
      *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar21 = pMVar12->enemyTransform;
      ppvVar27[-0x79] = pEVar8;
      if (pUVar21 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar12-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x72),pUVar21);
      pEVar8 = (EnemyBoss *)PTR_DAT_0127cac0;
      bVar6 = *(byte *)&pMVar12[1].monitor;
      pEVar16 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppvVar27[-0x7d] = ppvVar27[-0x71];
      ppvVar27[-0x7c] = ppvVar27[-0x70];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor(pEVar16,sVar1,0x47,pos,(byte)ppvVar27[-0x72],ppvVar27[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar18 = pMVar12[1].enemyObject;
      pvVar26 = extraout_r1_00;
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        pvVar26 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar18 == (UnityEngine_GameObject *)0x0 || pvVar26 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar18[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x75),pvVar26);
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&pMVar12[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar12 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,pEVar8->klass);
      ppvVar27[-0x7d] = ppvVar27[-0x74];
      ppvVar27[-0x7c] = ppvVar27[-0x73];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar12,enemyID,(byte)ppvVar27[-0x79],pos_00,
                 (byte)ppvVar27[-0x75],ppvVar27[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar13 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      piVar25 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar22 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar13 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar13 = *piVar25;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar12->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar12->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar12,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar12,(void *)0x0);
      uVar30 = CONCAT44(extraout_r0_05,extraout_r0_05);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar12,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar12,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(extraout_r0_07,extraout_r0_07,ppvVar27 + -0x69,0x1b,pMVar12);
      uVar36 = (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
      fVar29 = (float)uVar36;
      uVar30 = CONCAT44(fVar29,fVar29);
      if (pMVar12->attackRange <= fVar29) goto LAB_0010d66a;
      pEVar8 = (EnemyBoss *)
               Enemy::GetNearestPlayer((Enemy *)pMVar12,(void *)((ulonglong)uVar36 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar12,(int)pEVar8,method_04);
      func_0x00e97d5c(ppvVar27 + -0x69,0x1c,pMVar12);
      fVar29 = (float)(*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
      if (pMVar12->groupAttackDistance <= fVar29) {
        iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar20 = Mantis::get_Probability4(pMVar12,(void *)0x0);
        puVar4 = PTR_DAT_0127d7ec;
        iVar13 = *(int *)PTR_DAT_0127d7ec;
        uVar22 = *(ushort *)(iVar13 + 0xac) & 0x100;
        piVar25 = (int *)PTR_DAT_0127d7ec;
        if (iVar19 < iVar20) {
          if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x30);
          func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
          (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
          bVar6 = 0xb;
          pvVar26 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar13 = *(int *)PTR_DAT_0127d7ec;
      piVar25 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar13 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0x2c);
    func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
    bVar6 = 0xc;
    pvVar26 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar12,(int)pEVar8,pvVar26);
    func_0x00e97d5c(ppvVar27 + -0x69,0x18,pMVar12);
    (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar5) {
        return;
      }
      if (pMVar12->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar12-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(ppvVar27 + -0x78),pMVar12->enemyTransform);
        pMVar12 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0)
        ;
        ppvVar27[-0x7d] = ppvVar27[-0x77];
        ppvVar27[-0x7c] = ppvVar27[-0x76];
        ppvVar27[-0x7b] = pEVar8;
        ppvVar27[-0x7a] = (EnemyBoss *)0x0;
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar12,sVar1,bVar6,pos_03,(int)ppvVar27[-0x78],
                   ppvVar27[-0x7d]);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar17,pMVar12,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar26 = pMVar12[1].enemyObject[9].monitor;
    iVar13 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar4;
    }
    puVar3 = PTR_DAT_0127d7ec;
    puVar4 = PTR_DAT_0127d6c8;
    if (pvVar26 == *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
      iVar13 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar4;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
      if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar10 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        func_0x00e97d5c(ppvVar27 + -0x69,0xd);
        (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
        if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pEVar8 = (EnemyBoss *)0x47;
          *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar26 = pMVar12[1].enemyObject[9].monitor;
      iVar13 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      puVar3 = PTR_DAT_0127d6c8;
      puVar4 = PTR_DAT_0127d674;
      if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 4)) {
        if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar26 = pMVar12[1].enemyObject[9].monitor;
          iVar13 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar26 != *(void **)(*(int *)(iVar13 + 0x50) + 0x14)) {
            return;
          }
          iVar13 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)puVar4;
          }
          uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
          func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
          (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
          *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
          if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar10 = **(undefined4 **)(*(int *)puVar4 + 0x50);
            func_0x00e97d5c(ppvVar27 + -0x69,0xd);
            (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
            if (pMVar12[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                   0;
              func_0x00e97d5c(ppvVar27 + -0x69,0x3c);
              (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69]);
              pEVar8 = (EnemyBoss *)0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar13 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
      func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
      (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
      *(undefined1 *)&pMVar12[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar12[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar6 = GoToTargetPoint((CoopMantis *)pMVar12[1].enemyObject,method_01);
      pEVar8 = (EnemyBoss *)(uint)bVar6;
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar12[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (pEVar8 == (EnemyBoss *)0x0) {
        return;
      }
LAB_0010d536:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar15 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar15 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar21 = pMVar12->enemyTransform;
      ppvVar27[-0x79] = pEVar8;
      if (pUVar21 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar12-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x6c),pUVar21);
      puVar3 = PTR_DAT_0127cac0;
      bVar6 = *(byte *)&pMVar12[1].monitor;
      pEVar16 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppvVar27[-0x7d] = ppvVar27[-0x6b];
      ppvVar27[-0x7c] = ppvVar27[-0x6a];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor(pEVar16,sVar1,0x47,pos_01,(byte)ppvVar27[-0x6c],ppvVar27[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
         pNVar17 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar17,pEVar16,(void *)0x0);
      pUVar18 = pMVar12[1].enemyObject;
      pvVar26 = extraout_r1;
      if (pUVar18 != (UnityEngine_GameObject *)0x0) {
        pvVar26 = (pUVar18->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar18 == (UnityEngine_GameObject *)0x0 || pvVar26 == (void *)0x0) goto LAB_0010da26;
      iVar13 = pUVar18[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppvVar27 + -0x6f),pvVar26);
      if (pMVar12[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&pMVar12[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar12 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar3);
      ppvVar27[-0x7d] = ppvVar27[-0x6e];
      ppvVar27[-0x7c] = ppvVar27[-0x6d];
      ppvVar27[-0x7b] = (EnemyBoss *)(uint)bVar6;
      ppvVar27[-0x7a] = (EnemyBoss *)0x0;
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar12,(short)iVar13,(byte)ppvVar27[-0x79],pos_02,
                 (byte)ppvVar27[-0x6f],ppvVar27[-0x7d]);
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar17 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar30 = func_0x00e899f0();
LAB_0010d66a:
      puVar4 = PTR_DAT_0127cac4;
      if (((float)uVar30 < pMVar12->startDiveDistance) || (*(char *)&pMVar12[1].dir.x == '\0')) {
        iVar13 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          iVar13 = *(int *)puVar4;
        }
        uVar10 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 8);
        func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
        (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar12,(void *)0x0);
        pEVar8 = (EnemyBoss *)Enemy::GetNearestPlayer((Enemy *)pMVar12,method_03);
        bVar6 = 10;
        pvVar26 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar4 = PTR_DAT_0127d7ec;
        iVar13 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
          iVar13 = *(int *)puVar4;
        }
        bVar6 = 0xd;
        uVar10 = **(undefined4 **)(iVar13 + 0x50);
        func_0x00e97d5c(ppvVar27 + -0x69,0xd,pMVar12);
        (*ppvVar27[-0x68]->klass)(ppvVar27[-0x69],uVar10);
        pEVar8 = (EnemyBoss *)Enemy::GetFarthestPlayer((Enemy *)pMVar12,method_02);
        pvVar26 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// void CoopMantis__ChangeStateAfterHit (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::ChangeStateAfterHit(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  CoopMantis *pCVar7;
  CoopMantis *pCVar8;
  undefined4 uVar9;
  CoopMantis *extraout_r0;
  float extraout_r0_00;
  int iVar10;
  float extraout_r0_01;
  CoopMantis *extraout_r0_02;
  float extraout_r0_03;
  Mantis *__this_00;
  Lobby *__this_01;
  GameApp *pGVar11;
  GameMode *pGVar12;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar13;
  NetworkManager *pNVar14;
  UnityEngine_GameObject *pUVar15;
  int iVar16;
  int iVar17;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar18;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  CoopMantis *unaff_r5;
  CoopMantis *pCVar19;
  void *pvVar20;
  int *piVar21;
  CoopMantis *unaff_r6;
  uint uVar22;
  CoopMantis *pCVar23;
  CoopMantis *unaff_r8;
  CoopMantis *unaff_r10;
  CoopMantis *unaff_r11;
  CoopMantis **ppCVar24;
  CoopMantis *pCVar25;
  float fVar26;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar28;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar27;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar29;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar30;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar31;
  float extraout_s5_01;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar32;
  CoopMantis *pCStack_24;
  CoopMantis *pCStack_1c;
  CoopMantis *pCStack_18;
  UnityEngine_GameObject *pUStack_14;
  UnityEngine_Transform *pUStack_10;
  
  func_0x00e97d5c(&pUStack_14,0x37,__this);
  (*pUStack_10->klass)(pUStack_14);
  __this-><CoopAttackCount>k__BackingField = 0;
  __this-><CoopDiveCount>k__BackingField = 0;
  pCVar7 = __this->mCoopMantis;
  if (pCVar7 != (CoopMantis *)0x0) {
    pCVar7-><CoopAttackCount>k__BackingField = 0;
    pCVar7-><CoopDiveCount>k__BackingField = 0;
    return;
  }
  pCVar8 = (CoopMantis *)func_0x00e899f0();
  pCStack_18 = (CoopMantis *)0x10cb37;
  ppCVar24 = &pCStack_24;
  pCVar7 = (CoopMantis *)&pCStack_1c;
  pCVar19 = (CoopMantis *)0x141cfa0;
  pCStack_24 = __this;
  pCStack_1c = (CoopMantis *)((int)register0x00000054 + -8);
  if (cRam0141cfa0 == '\0') {
    uVar9 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar9;
    cRam0141cfa0 = '\x01';
  }
  if (pCVar8->mantisflyAudioTimer == (Timer *)0x0) {
LAB_0010cba2:
    pCVar25 = (CoopMantis *)0x10cba7;
    pCVar23 = (CoopMantis *)func_0x00e899f0();
  }
  else {
    bVar5 = Timer::Ready(pCVar8->mantisflyAudioTimer,(void *)0x0);
    if (bVar5) {
      EnemyBoss::PlaySound((EnemyBoss *)pCVar8,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      if (pCVar8->mantisflyAudioTimer == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(pCVar8->mantisflyAudioTimer,(void *)0x0);
    }
    pCVar23 = pCVar8;
    pCVar8 = pCStack_24;
    pCVar19 = unaff_r5;
    pCVar7 = pCStack_1c;
    ppCVar24 = (CoopMantis **)&pUStack_14;
    pCVar25 = pCStack_18;
  }
  ppCVar24[-1] = pCVar25;
  ppCVar24[-2] = pCVar7;
  ppCVar24[-3] = unaff_r6;
  ppCVar24[-4] = pCVar19;
  ppCVar24[-5] = pCVar8;
  if (pCVar23->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (CoopMantis *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppCVar24 + -8),pCVar23->enemyTransform);
    pCVar8 = (CoopMantis *)pCVar23->enemyTransform;
    if (8.5 <= (float)ppCVar24[-7]) {
      if (pCVar8 != (CoopMantis *)0x0) {
        unaff_r6 = (CoopMantis *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppCVar24 + -0x17),pCVar8);
        if (pCVar23->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppCVar24 + -0x1a),pCVar23->enemyTransform);
          ppCVar24[-0x1c] = (CoopMantis *)0x0;
          ppCVar24[-0x1d] = (CoopMantis *)0x0;
          ppCVar24[-0x1b] = (CoopMantis *)0x0;
          ppCVar24[-0x20] = (CoopMantis *)0x0;
          UnityEngine.Vector3::_ctor(UVar2,x,y,z,ppCVar24 + -0x1d);
          ppCVar24[-0x20] = (CoopMantis *)0x0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position((UnityEngine_Transform *)pCVar8,UVar2,ppCVar24[-0x1d])
          ;
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(ppCVar24 + -0xb,(void *)0x0);
      ppCVar24[-0x20] = ppCVar24[-9];
      ppCVar24[-0x1f] = (CoopMantis *)0x40000000;
      ppCVar24[-0x1e] = (CoopMantis *)0x0;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppCVar24 + -0xe,UVar2,d,(void *)0x0);
      ppCVar24[-0x20] = ppCVar24[-0xc];
      ppCVar24[-0x1f] = (CoopMantis *)0x41080000;
      ppCVar24[-0x1e] = (CoopMantis *)0x0;
      UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x11,UVar2,d_00,(void *)0x0);
      fVar26 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppCVar24[-0x20] = ppCVar24[-0xf];
      ppCVar24[-0x1f] = extraout_r0;
      ppCVar24[-0x1e] = (CoopMantis *)0x0;
      a.y = (float)extraout_s1;
      a.x = fVar26;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x14,a,d_01,(void *)0x0);
      if (pCVar8 != (CoopMantis *)0x0) {
        ppCVar24[-0x20] = (CoopMantis *)0x0;
        UnityEngine.Transform::Translate((UnityEngine_Transform *)pCVar8,UVar2,ppCVar24[-0x14]);
        return;
      }
    }
  }
  pCVar19 = (CoopMantis *)func_0x00e899f0();
  ppCVar24[-0x21] = (CoopMantis *)0x10cc83;
  ppCVar24[-0x22] = (CoopMantis *)(ppCVar24 + -2);
  ppCVar24[-0x23] = unaff_r6;
  ppCVar24[-0x24] = pCVar23;
  ppCVar24[-0x25] = pCVar8;
  pCVar7 = (CoopMantis *)0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar9;
    cRam0141cfa4 = '\x01';
  }
  if (pCVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = (CoopMantis *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(ppCVar24 + -0x2a),pCVar19->enemyTransform);
    if (pCVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x2d),pCVar19->enemyTransform);
      ppCVar24[-0x2f] = (CoopMantis *)0x0;
      ppCVar24[-0x30] = (CoopMantis *)0x0;
      ppCVar24[-0x2e] = (CoopMantis *)0x0;
      ppCVar24[-0x34] = (CoopMantis *)0x0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y_00,z_00,ppCVar24 + -0x30);
      pvVar20 = pCVar19->mTargetPoints;
      pCVar7 = (CoopMantis *)0x0;
      if (pvVar20 != (void *)0x0) {
        uVar22 = pCVar19->mTargetPoint;
        uVar9 = extraout_s0_00;
        uVar28 = extraout_s1_01;
        fVar26 = extraout_s2_01;
        uVar29 = extraout_s3;
        uVar30 = extraout_s4;
        fVar31 = extraout_s5;
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = extraout_s0_01;
          uVar28 = extraout_s1_02;
          fVar26 = extraout_s2_02;
          uVar29 = extraout_s3_00;
          uVar30 = extraout_s4_00;
          fVar31 = extraout_s5_00;
        }
        unaff_r6 = *(CoopMantis **)((int)pvVar20 + uVar22 * 0xc + 0x10);
        pCVar8 = *(CoopMantis **)((int)pvVar20 + uVar22 * 0xc + 0x14);
        pCVar7 = *(CoopMantis **)((int)pvVar20 + uVar22 * 0xc + 0x18);
        ppCVar24[-0x34] = unaff_r6;
        ppCVar24[-0x33] = pCVar8;
        ppCVar24[-0x32] = pCVar7;
        ppCVar24[-0x31] = (CoopMantis *)0x0;
        b.y = (float)uVar30;
        b.x = (float)uVar29;
        b.z = fVar31;
        a_00.y = (float)uVar28;
        a_00.x = (float)uVar9;
        a_00.z = fVar26;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,ppCVar24[-0x30]);
        puVar4 = PTR_DAT_0127d6c8;
        iVar10 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pCVar19->mCoopDiveDistance) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
          func_0x00e97d5c(ppCVar24 + -0x27,0xd,pCVar19);
          (*ppCVar24[-0x26]->klass)(ppCVar24[-0x27],uVar9);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pCVar19->mLastCoopFlyTime = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar10 = *(int *)puVar4;
        }
        uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18);
        func_0x00e97d5c(ppCVar24 + -0x27,0xd,pCVar19);
        (*ppCVar24[-0x26]->klass)(ppCVar24[-0x27],uVar9);
        pvVar20 = pCVar19->mTargetPoints;
        pCVar7 = (CoopMantis *)0x0;
        if (pvVar20 != (void *)0x0) {
          uVar22 = pCVar19->mTargetPoint;
          uVar9 = extraout_s0_02;
          uVar28 = extraout_s1_03;
          fVar26 = extraout_s2_03;
          if (*(uint *)((int)pvVar20 + 0xc) <= uVar22) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar9 = extraout_s0_03;
            uVar28 = extraout_s1_04;
            fVar26 = extraout_s2_04;
          }
          pvVar20 = *(void **)((int)pvVar20 + uVar22 * 0xc + 0x10);
          ppCVar24[-0x34] = (CoopMantis *)0x0;
          value.y = (float)uVar28;
          value.x = (float)uVar9;
          value.z = fVar26;
          Mantis::set_DiveTargetPos((Mantis *)pCVar19,value,pvVar20);
          return;
        }
      }
    }
  }
  pCVar8 = (CoopMantis *)func_0x00e899f0();
  ppCVar24[-0x35] = (CoopMantis *)(CoopFly + 1);
  ppCVar24[-0x36] = (CoopMantis *)(ppCVar24 + -0x22);
  ppCVar24[-0x37] = unaff_r6;
  ppCVar24[-0x38] = pCVar7;
  ppCVar24[-0x39] = pCVar19;
  ppCVar24[-0x3a] = unaff_r11;
  ppCVar24[-0x3b] = unaff_r10;
  ppCVar24[-0x3c] = unaff_r8;
  pCVar7 = (CoopMantis *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar9;
    uVar9 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar9;
    cRam0141cfa8 = '\x01';
  }
  if (pCVar8->enemyObject != (UnityEngine_GameObject *)0x0) {
    pCVar19 = (CoopMantis *)UnityEngine.GameObject::get_collider(pCVar8->enemyObject,(void *)0x0);
    pCVar7 = (CoopMantis *)0x0;
    if ((pCVar19 != (CoopMantis *)0x0) && (pCVar19->klass == *(void **)PTR_DAT_0127ca48)) {
      pCVar7 = pCVar19;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pCVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar5) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pCVar8,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (pCVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = (CoopMantis *)0x0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(ppCVar24 + -0x3f),pCVar8->enemyTransform);
      pCVar19 = (CoopMantis *)pCVar8->flySpeed;
      ppCVar24[-0x46] = (CoopMantis *)0x0;
      ppCVar24[-0x47] = pCVar19;
      ppCVar24[-0x48] = ppCVar24[-0x3d];
      a_01.y = UVar2.y;
      a_01.x = (float)pCVar19;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x42,a_01,d_02,(void *)0x0);
      unaff_r11 = ppCVar24[-0x42];
      unaff_r8 = ppCVar24[-0x41];
      unaff_r6 = ppCVar24[-0x40];
      fVar26 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      ppCVar24[-0x48] = unaff_r6;
      ppCVar24[-0x47] = extraout_r0_02;
      ppCVar24[-0x46] = (CoopMantis *)0x0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar26;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(ppCVar24 + -0x45,a_02,d_03,(void *)0x0);
      if (pCVar7 != (CoopMantis *)0x0) {
        ppCVar24[-0x48] = (CoopMantis *)0x0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)pCVar7,UVar2,ppCVar24[-0x45]);
        goto LAB_0010ceda;
      }
    }
  }
  pCVar19 = (CoopMantis *)func_0x00e899f0();
  ppCVar24[-0x49] = (CoopMantis *)(CloseToTargetPoint + 1);
  ppCVar24[-0x4a] = (CoopMantis *)(ppCVar24 + -0x36);
  ppCVar24[-0x4b] = unaff_r6;
  ppCVar24[-0x4c] = pCVar7;
  ppCVar24[-0x4d] = pCVar8;
  ppCVar24[-0x4e] = unaff_r10;
  ppCVar24[-0x4f] = unaff_r8;
  ppCVar24[-0x51] = (CoopMantis *)0x0;
  ppCVar24[-0x52] = (CoopMantis *)0x0;
  ppCVar24[-0x50] = (CoopMantis *)0x0;
  pCVar23 = pCVar19->mTargetPoints;
  if (pCVar23 != (CoopMantis *)0x0) {
    pCVar8 = (CoopMantis *)pCVar19->mTargetPoint;
    if ((CoopMantis *)pCVar23->enemyTransform <= pCVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pCVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x55),pCVar19->enemyTransform);
      ppCVar24[-0x5d] = (CoopMantis *)(&pCVar23->aimedTransform)[(int)pCVar8 * 3];
      ppCVar24[-0x5c] = ppCVar24[-0x55];
      ppCVar24[-0x5b] = ppCVar24[-0x54];
      ppCVar24[-0x5a] = ppCVar24[-0x53];
      ppCVar24[-0x59] = (CoopMantis *)0x0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(ppCVar24 + -0x58,UVar2,b_00,(void *)0x0);
      ppCVar24[-0x50] = ppCVar24[-0x56];
      *(undefined8 *)(ppCVar24 + -0x52) = *(undefined8 *)(ppCVar24 + -0x58);
      ppCVar24[-0x51] = (CoopMantis *)0x0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,ppCVar24 + -0x52);
      if (extraout_r0_03 < 9.0) {
        pCVar19->mCurrentPoint = pCVar19->mTargetPoint;
      }
      return;
    }
  }
  __this_00 = (Mantis *)func_0x00e899f0();
  ppCVar24[-0x5e] = (CoopMantis *)0x10cf9f;
  ppCVar24[-0x5f] = (CoopMantis *)(ppCVar24 + -0x4a);
  ppCVar24[-0x60] = pCVar23;
  ppCVar24[-0x61] = pCVar7;
  ppCVar24[-0x62] = pCVar8;
  ppCVar24[-99] = unaff_r11;
  ppCVar24[-100] = unaff_r10;
  ppCVar24[-0x65] = pCVar19;
  *(undefined8 *)(ppCVar24 + -0x67) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar9 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar9;
    uVar9 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar9;
    cRam0141cfac = '\x01';
  }
  puVar4 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_00[1].aStarPathFinding + 1) != '\0') {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38);
    func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
    func_0x00e97d5c(ppCVar24 + -0x69,0x36,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar5 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar5 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar5) {
      return;
    }
  }
  puVar4 = PTR_DAT_0127cac4;
  if (*(char *)&__this_00[1].aStarPathFinding == '\0') {
    if (*(char *)&__this_00[1].dir.x == '\0') {
      func_0x00e97d5c(ppCVar24 + -0x69,0x38,__this_00);
      fVar26 = (float)(*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
      if (fVar26 <= (float)__this_00[1].collider) goto LAB_0010d38c;
      __this_00[1].dir.y = __this_00[1].lastTarget.z;
      puVar4 = PTR_DAT_0127cac4;
      pUVar15 = __this_00[1].enemyObject;
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar15[0x3b].klass = pUVar15[0x3a].klass;
      iVar10 = *(int *)puVar4;
      pvVar20 = pUVar15[9].monitor;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      puVar3 = PTR_DAT_0127d7ec;
      puVar4 = PTR_DAT_0127d6c8;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
          (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
            bVar6 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_00);
            pCVar7 = (CoopMantis *)(uint)bVar6;
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              if (pCVar7 == (CoopMantis *)0x0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pCVar7 = (CoopMantis *)0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar18 = __this_00->enemyTransform;
      ppCVar24[-0x79] = pCVar7;
      if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x72),pUVar18);
      pCVar7 = (CoopMantis *)PTR_DAT_0127cac0;
      bVar6 = *(byte *)&__this_00[1].monitor;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppCVar24[-0x7d] = ppCVar24[-0x71];
      ppCVar24[-0x7c] = ppCVar24[-0x70];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,pos,(byte)ppCVar24[-0x72],ppCVar24[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1_00;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x75),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&__this_00[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,pCVar7->klass);
      ppCVar24[-0x7d] = ppCVar24[-0x74];
      ppCVar24[-0x7c] = ppCVar24[-0x73];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,enemyID,(byte)ppCVar24[-0x79],pos_00,
                 (byte)ppCVar24[-0x75],ppCVar24[-0x7d]);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar10 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      piVar21 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar22 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar10 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar10 = *piVar21;
        }
      }
    }
    else {
LAB_0010d38c:
      if (__this_00->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(__this_00->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundTime(__this_00,(void *)0x0);
      uVar27 = CONCAT44(extraout_r0_05,extraout_r0_05);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_00,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(extraout_r0_07,extraout_r0_07,ppCVar24 + -0x69,0x1b,__this_00);
      uVar32 = (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
      fVar26 = (float)uVar32;
      uVar27 = CONCAT44(fVar26,fVar26);
      if (__this_00->attackRange <= fVar26) goto LAB_0010d66a;
      pCVar7 = (CoopMantis *)
               Enemy::GetNearestPlayer((Enemy *)__this_00,(void *)((ulonglong)uVar32 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)pCVar7,method_04);
      func_0x00e97d5c(ppCVar24 + -0x69,0x1c,__this_00);
      fVar26 = (float)(*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
      if (__this_00->groupAttackDistance <= fVar26) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar17 = Mantis::get_Probability4(__this_00,(void *)0x0);
        puVar4 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        uVar22 = *(ushort *)(iVar10 + 0xac) & 0x100;
        piVar21 = (int *)PTR_DAT_0127d7ec;
        if (iVar16 < iVar17) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x30);
          func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
          (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
          bVar6 = 0xb;
          pvVar20 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      piVar21 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar10 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x2c);
    func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
    bVar6 = 0xc;
    pvVar20 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)pCVar7,pvVar20);
    func_0x00e97d5c(ppCVar24 + -0x69,0x18,__this_00);
    (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
    puVar4 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar5) {
        return;
      }
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this_00-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(ppCVar24 + -0x78),__this_00->enemyTransform);
        __this_00 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        ppCVar24[-0x7d] = ppCVar24[-0x77];
        ppCVar24[-0x7c] = ppCVar24[-0x76];
        ppCVar24[-0x7b] = pCVar7;
        ppCVar24[-0x7a] = (CoopMantis *)0x0;
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_00,sVar1,bVar6,pos_03,(int)ppCVar24[-0x78],
                   ppCVar24[-0x7d]);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar14 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar14,__this_00,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar20 = __this_00[1].enemyObject[9].monitor;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar4;
    }
    puVar3 = PTR_DAT_0127d7ec;
    puVar4 = PTR_DAT_0127d6c8;
    if (pvVar20 == *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar4;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
        func_0x00e97d5c(ppCVar24 + -0x69,0xd);
        (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pCVar7 = (CoopMantis *)0x47;
          *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar20 = __this_00[1].enemyObject[9].monitor;
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      puVar3 = PTR_DAT_0127d6c8;
      puVar4 = PTR_DAT_0127d674;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 0x14)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar4;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
          (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar9 = **(undefined4 **)(*(int *)puVar4 + 0x50);
            func_0x00e97d5c(ppCVar24 + -0x69,0xd);
            (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              func_0x00e97d5c(ppCVar24 + -0x69,0x3c);
              (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69]);
              pCVar7 = (CoopMantis *)0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
      (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if ((CoopMantis *)__this_00[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar6 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_01);
      pCVar7 = (CoopMantis *)(uint)bVar6;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (pCVar7 == (CoopMantis *)0x0) {
        return;
      }
LAB_0010d536:
      puVar4 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar5 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar5) {
        return;
      }
      pUVar18 = __this_00->enemyTransform;
      ppCVar24[-0x79] = pCVar7;
      if (pUVar18 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x6c),pUVar18);
      puVar3 = PTR_DAT_0127cac0;
      bVar6 = *(byte *)&__this_00[1].monitor;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      ppCVar24[-0x7d] = ppCVar24[-0x6b];
      ppCVar24[-0x7c] = ppCVar24[-0x6a];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,pos_01,(byte)ppCVar24[-0x6c],ppCVar24[-0x7d]);
      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      iVar10 = pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(ppCVar24 + -0x6f),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar6 = *(byte *)&__this_00[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar3);
      ppCVar24[-0x7d] = ppCVar24[-0x6e];
      ppCVar24[-0x7c] = ppCVar24[-0x6d];
      ppCVar24[-0x7b] = (CoopMantis *)(uint)bVar6;
      ppCVar24[-0x7a] = (CoopMantis *)0x0;
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,(short)iVar10,(byte)ppCVar24[-0x79],pos_02,
                 (byte)ppCVar24[-0x6f],ppCVar24[-0x7d]);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar27 = func_0x00e899f0();
LAB_0010d66a:
      puVar4 = PTR_DAT_0127cac4;
      if (((float)uVar27 < __this_00->startDiveDistance) || (*(char *)&__this_00[1].dir.x == '\0'))
      {
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          iVar10 = *(int *)puVar4;
        }
        uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
        func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
        (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
        pCVar7 = (CoopMantis *)Enemy::GetNearestPlayer((Enemy *)__this_00,method_03);
        bVar6 = 10;
        pvVar20 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar4 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
          iVar10 = *(int *)puVar4;
        }
        bVar6 = 0xd;
        uVar9 = **(undefined4 **)(iVar10 + 0x50);
        func_0x00e97d5c(ppCVar24 + -0x69,0xd,__this_00);
        (*ppCVar24[-0x68]->klass)(ppCVar24[-0x69],uVar9);
        pCVar7 = (CoopMantis *)Enemy::GetFarthestPlayer((Enemy *)__this_00,method_02);
        pvVar20 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// void CoopMantis__StartFlyHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::StartFlyHigh(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  CoopMantis *pCVar7;
  undefined4 extraout_r0;
  Mantis *pMVar8;
  int iVar9;
  undefined4 uVar10;
  float extraout_r0_00;
  float extraout_r0_01;
  EnemyBoss *__this_00;
  UnityEngine_Collider *pUVar11;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  Lobby *__this_01;
  GameApp *pGVar12;
  GameMode *pGVar13;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  EnemyStateRequest *pEVar14;
  NetworkManager *pNVar15;
  UnityEngine_GameObject *pUVar16;
  undefined *puVar17;
  int iVar18;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *pUVar19;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  CoopMantis *unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar20;
  undefined4 uVar21;
  UnityEngine_Object *x;
  uint uVar22;
  int *piVar23;
  undefined4 unaff_r6;
  void *pvVar24;
  int iVar25;
  undefined1 *unaff_r7;
  undefined1 *puVar26;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar27;
  undefined4 unaff_lr;
  float fVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar29;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar30;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x_00;
  float x_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar31;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar32;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar33;
  float extraout_s5_01;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar34;
  undefined1 auStack_90 [128];
  
  puVar27 = auStack_90 + 0x80;
  puVar26 = auStack_90 + 0x88;
  uVar20 = 0x141cfa0;
  if (cRam0141cfa0 == '\0') {
    uVar6 = func_0x00e8f1d0(0x1e0);
    *(undefined4 *)PTR_DAT_0127da1c = uVar6;
    cRam0141cfa0 = '\x01';
  }
  if (__this->mantisflyAudioTimer == (Timer *)0x0) {
LAB_0010cba2:
    unaff_lr = 0x10cba7;
    pCVar7 = (CoopMantis *)func_0x00e899f0();
  }
  else {
    bVar4 = Timer::Ready(__this->mantisflyAudioTimer,(void *)0x0);
    if (bVar4) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da1c,(void *)0x0);
      if (__this->mantisflyAudioTimer == (Timer *)0x0) goto LAB_0010cba2;
      Timer::Do(__this->mantisflyAudioTimer,(void *)0x0);
    }
    pCVar7 = __this;
    __this = unaff_r4;
    uVar20 = unaff_r5;
    puVar26 = unaff_r7;
    puVar27 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar27 + -4) = unaff_lr;
  *(undefined1 **)(puVar27 + -8) = puVar26;
  *(undefined4 *)(puVar27 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar27 + -0x10) = uVar20;
  *(CoopMantis **)(puVar27 + -0x14) = __this;
  if (pCVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(puVar27 + -0x20),pCVar7->enemyTransform);
    __this = (CoopMantis *)pCVar7->enemyTransform;
    if (8.5 <= *(float *)(puVar27 + -0x1c)) {
      if (__this != (CoopMantis *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar27 + -0x5c),__this);
        if (pCVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(puVar27 + -0x68),pCVar7->enemyTransform);
          *(undefined4 *)(puVar27 + -0x70) = 0;
          *(undefined4 *)(puVar27 + -0x74) = 0;
          *(undefined4 *)(puVar27 + -0x6c) = 0;
          *(undefined4 *)(puVar27 + -0x80) = 0;
          UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,puVar27 + -0x74);
          *(undefined4 *)(puVar27 + -0x80) = 0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position
                    ((UnityEngine_Transform *)__this,UVar2,*(void **)(puVar27 + -0x74));
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(puVar27 + -0x2c,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x80) = *(undefined4 *)(puVar27 + -0x24);
      *(undefined4 *)(puVar27 + -0x7c) = 0x40000000;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      UVar2 = UnityEngine.Vector3::op_Multiply(puVar27 + -0x38,UVar2,d,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x80) = *(undefined4 *)(puVar27 + -0x30);
      *(undefined4 *)(puVar27 + -0x7c) = 0x41080000;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      UnityEngine.Vector3::op_Multiply(puVar27 + -0x44,UVar2,d_00,(void *)0x0);
      fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x80) = *(undefined4 *)(puVar27 + -0x3c);
      *(undefined4 *)(puVar27 + -0x7c) = extraout_r0;
      *(undefined4 *)(puVar27 + -0x78) = 0;
      a.y = (float)extraout_s1;
      a.x = fVar28;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(puVar27 + -0x50,a,d_01,(void *)0x0);
      if (__this != (CoopMantis *)0x0) {
        *(undefined4 *)(puVar27 + -0x80) = 0;
        UnityEngine.Transform::Translate
                  ((UnityEngine_Transform *)__this,UVar2,*(void **)(puVar27 + -0x50));
        return;
      }
    }
  }
  pMVar8 = (Mantis *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x84) = 0x10cc83;
  *(undefined1 **)(puVar27 + -0x88) = puVar27 + -8;
  *(undefined4 *)(puVar27 + -0x8c) = unaff_r6;
  *(CoopMantis **)(puVar27 + -0x90) = pCVar7;
  *(CoopMantis **)(puVar27 + -0x94) = __this;
  uVar20 = 0x141cfa4;
  if (cRam0141cfa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(puVar27 + -0xa8),pMVar8->enemyTransform);
    if (pMVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0xb4),pMVar8->enemyTransform);
      *(undefined4 *)(puVar27 + -0xbc) = 0;
      *(undefined4 *)(puVar27 + -0xc0) = 0;
      *(undefined4 *)(puVar27 + -0xb8) = 0;
      *(undefined4 *)(puVar27 + -0xd0) = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_01,y_00,z_00,puVar27 + -0xc0);
      fVar28 = pMVar8[1].spawnCenter.y;
      uVar20 = 0;
      if (fVar28 != 0.0) {
        pvVar24 = pMVar8[1].monitor;
        uVar20 = extraout_s0_00;
        uVar6 = extraout_s1_01;
        fVar30 = extraout_s2_01;
        uVar31 = extraout_s3;
        uVar32 = extraout_s4;
        fVar33 = extraout_s5;
        if (*(void **)((int)fVar28 + 0xc) <= pvVar24) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = extraout_s0_01;
          uVar6 = extraout_s1_02;
          fVar30 = extraout_s2_02;
          uVar31 = extraout_s3_00;
          uVar32 = extraout_s4_00;
          fVar33 = extraout_s5_00;
        }
        iVar9 = (int)fVar28 + (int)pvVar24 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar9 + 0x10);
        uVar21 = *(undefined4 *)(iVar9 + 0x14);
        uVar10 = *(undefined4 *)(iVar9 + 0x18);
        *(undefined4 *)(puVar27 + -0xd0) = unaff_r6;
        *(undefined4 *)(puVar27 + -0xcc) = uVar21;
        *(undefined4 *)(puVar27 + -200) = uVar10;
        *(undefined4 *)(puVar27 + -0xc4) = 0;
        b.y = (float)uVar32;
        b.x = (float)uVar31;
        b.z = fVar33;
        a_00.y = (float)uVar6;
        a_00.x = (float)uVar20;
        a_00.z = fVar30;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,*(void **)(puVar27 + -0xc0));
        puVar3 = PTR_DAT_0127d6c8;
        iVar9 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < pMVar8[1].patrolTarget.z) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
          func_0x00e97d5c(puVar27 + -0x9c,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x98))(*(undefined4 *)(puVar27 + -0x9c),uVar20);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar8[1].spawnCenter.z = extraout_r0_01;
          return;
        }
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar9 = *(int *)puVar3;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18);
        func_0x00e97d5c(puVar27 + -0x9c,0xd,pMVar8);
        (*(code *)**(undefined4 **)(puVar27 + -0x98))(*(undefined4 *)(puVar27 + -0x9c),uVar20);
        fVar28 = pMVar8[1].spawnCenter.y;
        uVar20 = 0;
        if (fVar28 != 0.0) {
          pvVar24 = pMVar8[1].monitor;
          uVar20 = extraout_s0_02;
          uVar6 = extraout_s1_03;
          fVar30 = extraout_s2_03;
          if (*(void **)((int)fVar28 + 0xc) <= pvVar24) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar20 = extraout_s0_03;
            uVar6 = extraout_s1_04;
            fVar30 = extraout_s2_04;
          }
          pvVar24 = *(void **)((int)fVar28 + (int)pvVar24 * 0xc + 0x10);
          *(undefined4 *)(puVar27 + -0xd0) = 0;
          value.y = (float)uVar6;
          value.x = (float)uVar20;
          value.z = fVar30;
          Mantis::set_DiveTargetPos(pMVar8,value,pvVar24);
          return;
        }
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0xd4) = 0x10cdf5;
  *(undefined1 **)(puVar27 + -0xd8) = puVar27 + -0x88;
  *(undefined4 *)(puVar27 + -0xdc) = unaff_r6;
  *(undefined4 *)(puVar27 + -0xe0) = uVar20;
  *(Mantis **)(puVar27 + -0xe4) = pMVar8;
  *(undefined4 *)(puVar27 + -0xe8) = unaff_r11;
  *(undefined4 *)(puVar27 + -0xec) = unaff_r10;
  *(undefined4 *)(puVar27 + -0xf0) = unaff_r8;
  x = (UnityEngine_Object *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar20 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar20;
    uVar20 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar20;
    cRam0141cfa8 = '\x01';
  }
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar11 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48))
    {
      x = (UnityEngine_Object *)pUVar11;
    }
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)(puVar27 + -0xfc),__this_00->enemyTransform);
      fVar28 = __this_00[1].lastTarget.y;
      *(undefined4 *)(puVar27 + -0x118) = 0;
      *(float *)(puVar27 + -0x11c) = fVar28;
      *(undefined4 *)(puVar27 + -0x120) = *(undefined4 *)(puVar27 + -0xf4);
      a_01.y = UVar2.y;
      a_01.x = fVar28;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(puVar27 + -0x108,a_01,d_02,(void *)0x0);
      unaff_r11 = *(undefined4 *)(puVar27 + -0x108);
      unaff_r8 = *(undefined4 *)(puVar27 + -0x104);
      unaff_r6 = *(undefined4 *)(puVar27 + -0x100);
      fVar28 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x120) = unaff_r6;
      *(undefined4 *)(puVar27 + -0x11c) = extraout_r0_02;
      *(undefined4 *)(puVar27 + -0x118) = 0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar28;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(puVar27 + -0x114,a_02,d_03,(void *)0x0);
      if (x != (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar27 + -0x120) = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,*(void **)(puVar27 + -0x114));
        goto LAB_0010ceda;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x124) = 0x10cefd;
  *(undefined1 **)(puVar27 + -0x128) = puVar27 + -0xd8;
  *(undefined4 *)(puVar27 + -300) = unaff_r6;
  *(UnityEngine_Object **)(puVar27 + -0x130) = x;
  *(EnemyBoss **)(puVar27 + -0x134) = __this_00;
  *(undefined4 *)(puVar27 + -0x138) = unaff_r10;
  *(undefined4 *)(puVar27 + -0x13c) = unaff_r8;
  *(undefined4 *)(puVar27 + -0x144) = 0;
  *(undefined4 *)(puVar27 + -0x148) = 0;
  *(undefined4 *)(puVar27 + -0x140) = 0;
  iVar25 = *(int *)(iVar9 + 0x37c);
  if (iVar25 != 0) {
    __this_00 = *(EnemyBoss **)(iVar9 + 0x35c);
    if (*(EnemyBoss **)(iVar25 + 0xc) <= __this_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x154),*(void **)(iVar9 + 0xc));
      *(undefined4 *)(puVar27 + -0x174) = *(undefined4 *)(iVar25 + (int)__this_00 * 0xc + 0x18);
      *(undefined4 *)(puVar27 + -0x170) = *(undefined4 *)(puVar27 + -0x154);
      *(undefined4 *)(puVar27 + -0x16c) = *(undefined4 *)(puVar27 + -0x150);
      *(undefined4 *)(puVar27 + -0x168) = *(undefined4 *)(puVar27 + -0x14c);
      *(undefined4 *)(puVar27 + -0x164) = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(puVar27 + -0x160,UVar2,b_00,(void *)0x0);
      *(undefined4 *)(puVar27 + -0x140) = *(undefined4 *)(puVar27 + -0x158);
      *(undefined8 *)(puVar27 + -0x148) = *(undefined8 *)(puVar27 + -0x160);
      *(undefined4 *)(puVar27 + -0x144) = 0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,puVar27 + -0x148);
      if (extraout_r0_03 < 9.0) {
        *(undefined4 *)(iVar9 + 0x358) = *(undefined4 *)(iVar9 + 0x35c);
      }
      return;
    }
  }
  pMVar8 = (Mantis *)func_0x00e899f0();
  *(undefined4 *)(puVar27 + -0x178) = 0x10cf9f;
  *(undefined1 **)(puVar27 + -0x17c) = puVar27 + -0x128;
  *(int *)(puVar27 + -0x180) = iVar25;
  *(UnityEngine_Object **)(puVar27 + -0x184) = x;
  *(EnemyBoss **)(puVar27 + -0x188) = __this_00;
  *(undefined4 *)(puVar27 + -0x18c) = unaff_r11;
  *(undefined4 *)(puVar27 + -400) = unaff_r10;
  *(int *)(puVar27 + -0x194) = iVar9;
  *(undefined8 *)(puVar27 + -0x19c) = unaff_d8;
  if (cRam0141cfac == '\0') {
    uVar20 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar20;
    uVar20 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar20;
    uVar20 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar20;
    uVar20 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar20;
    uVar20 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar20;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar8[1].aStarPathFinding + 1) != '\0') {
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
    }
    uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x38);
    func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
    func_0x00e97d5c(puVar27 + -0x1a4,0x36,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 == (GameApp *)0x0) ||
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar13,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar8[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar8[1].dir.x == '\0') {
      func_0x00e97d5c(puVar27 + -0x1a4,0x38,pMVar8);
      fVar28 = (float)(*(code *)**(undefined4 **)(puVar27 + -0x1a0))
                                (*(undefined4 *)(puVar27 + -0x1a4));
      if (fVar28 <= (float)pMVar8[1].collider) goto LAB_0010d38c;
      pMVar8[1].dir.y = pMVar8[1].lastTarget.z;
      puVar3 = PTR_DAT_0127cac4;
      pUVar16 = pMVar8[1].enemyObject;
      if (pUVar16 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar16[0x3b].klass = pUVar16[0x3a].klass;
      iVar9 = *(int *)puVar3;
      pvVar24 = pUVar16[9].monitor;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      puVar17 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
        if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar24 = pMVar8[1].enemyObject[9].monitor;
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar17;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
            return;
          }
          iVar9 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
          func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
          *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar8[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)pMVar8[1].enemyObject,method_00);
            uVar22 = (uint)bVar5;
            if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              if (uVar22 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar22 = 0x47;
      *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar19 = pMVar8->enemyTransform;
      *(uint *)(puVar27 + -0x1e4) = uVar22;
      if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar8-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1c8),pUVar19);
      puVar17 = PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar8[1].monitor;
      pEVar14 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1c4);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1c0);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor
                (pEVar14,sVar1,0x47,pos,(byte)*(undefined4 *)(puVar27 + -0x1c8),
                 *(void **)(puVar27 + -500));
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         pNVar15 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar15,pEVar14,(void *)0x0);
      pUVar16 = pMVar8[1].enemyObject;
      pvVar24 = extraout_r1_00;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar16 == (UnityEngine_GameObject *)0x0 || pvVar24 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar16[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1d4),pvVar24);
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar8[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar8 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar17);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1d0);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1cc);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar8,enemyID,(byte)*(undefined4 *)(puVar27 + -0x1e4),pos_00,
                 (byte)*(undefined4 *)(puVar27 + -0x1d4),*(void **)(puVar27 + -500));
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
      if (pNVar15 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar9 = func_0x00e899f0();
      uVar22 = extraout_r2_02;
      piVar23 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar22 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar9 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar9 = *piVar23;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar8->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar8->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar8,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar8,(void *)0x0);
      uVar29 = CONCAT44(extraout_r0_05,extraout_r0_05);
      if (extraout_r0_05 <= extraout_r0_04) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar8,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar8,(void *)0x0);
      if (extraout_r0_06 <= extraout_r0_07) {
        return;
      }
      func_0x00e97d5c(extraout_r0_07,extraout_r0_07,puVar27 + -0x1a4,0x1b,pMVar8);
      uVar34 = (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
      fVar28 = (float)uVar34;
      uVar29 = CONCAT44(fVar28,fVar28);
      if (pMVar8->attackRange <= fVar28) goto LAB_0010d66a;
      puVar17 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)pMVar8,(void *)((ulonglong)uVar34 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar8,(int)puVar17,method_04);
      func_0x00e97d5c(puVar27 + -0x1a4,0x1c,pMVar8);
      fVar28 = (float)(*(code *)**(undefined4 **)(puVar27 + -0x1a0))
                                (*(undefined4 *)(puVar27 + -0x1a4));
      if (pMVar8->groupAttackDistance <= fVar28) {
        iVar25 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar18 = Mantis::get_Probability4(pMVar8,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar9 = *(int *)PTR_DAT_0127d7ec;
        uVar22 = *(ushort *)(iVar9 + 0xac) & 0x100;
        piVar23 = (int *)PTR_DAT_0127d7ec;
        if (iVar25 < iVar18) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x30);
          func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
          bVar5 = 0xb;
          pvVar24 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      piVar23 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar9 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2c);
    func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
    bVar5 = 0xc;
    pvVar24 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar8,(int)puVar17,pvVar24);
    func_0x00e97d5c(puVar27 + -0x1a4,0x18,pMVar8);
    (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar8->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar8-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(puVar27 + -0x1e0),pMVar8->enemyTransform);
        pMVar8 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1dc);
        *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1d8);
        *(undefined **)(puVar27 + -0x1ec) = puVar17;
        *(undefined4 *)(puVar27 + -0x1e8) = 0;
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar8,sVar1,bVar5,pos_03,*(int *)(puVar27 + -0x1e0),
                   *(void **)(puVar27 + -500));
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar15 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar15,pMVar8,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar24 = pMVar8[1].enemyObject[9].monitor;
    iVar9 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
    }
    puVar17 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar24 == *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
      }
      uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
      if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar20 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(puVar27 + -0x1a4,0xd);
        (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
        if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          uVar22 = 0x47;
          *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar24 = pMVar8[1].enemyObject[9].monitor;
      iVar9 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar17;
      }
      puVar17 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 4)) {
        if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar24 = pMVar8[1].enemyObject[9].monitor;
          iVar9 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar24 != *(void **)(*(int *)(iVar9 + 0x50) + 0x14)) {
            return;
          }
          iVar9 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
          func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
          (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
          *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
          if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar20 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(puVar27 + -0x1a4,0xd);
            (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20)
            ;
            if (pMVar8[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              func_0x00e97d5c(puVar27 + -0x1a4,0x3c);
              (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4));
              uVar22 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar9 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar17;
      }
      uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 4);
      func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
      (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
      *(undefined1 *)&pMVar8[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar8[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint((CoopMantis *)pMVar8[1].enemyObject,method_01);
      uVar22 = (uint)bVar5;
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar8[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (uVar22 == 0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar19 = pMVar8->enemyTransform;
      *(uint *)(puVar27 + -0x1e4) = uVar22;
      if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar8-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1b0),pUVar19);
      puVar17 = PTR_DAT_0127cac0;
      bVar5 = *(byte *)&pMVar8[1].monitor;
      pEVar14 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1ac);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1a8);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor
                (pEVar14,sVar1,0x47,pos_01,(byte)*(undefined4 *)(puVar27 + -0x1b0),
                 *(void **)(puVar27 + -500));
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
         pNVar15 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar15,pEVar14,(void *)0x0);
      pUVar16 = pMVar8[1].enemyObject;
      pvVar24 = extraout_r1;
      if (pUVar16 != (UnityEngine_GameObject *)0x0) {
        pvVar24 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar16 == (UnityEngine_GameObject *)0x0 || pvVar24 == (void *)0x0) goto LAB_0010da26;
      iVar9 = pUVar16[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(puVar27 + -0x1bc),pvVar24);
      if (pMVar8[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = *(byte *)&pMVar8[1].enemyObject[0x35].m_UnityRuntimeReferenceData.cachedPtr;
      pMVar8 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar17);
      *(undefined4 *)(puVar27 + -500) = *(undefined4 *)(puVar27 + -0x1b8);
      *(undefined4 *)(puVar27 + -0x1f0) = *(undefined4 *)(puVar27 + -0x1b4);
      *(uint *)(puVar27 + -0x1ec) = (uint)bVar5;
      *(undefined4 *)(puVar27 + -0x1e8) = 0;
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar8,(short)iVar9,(byte)*(undefined4 *)(puVar27 + -0x1e4),
                 pos_02,(byte)*(undefined4 *)(puVar27 + -0x1bc),*(void **)(puVar27 + -500));
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar12 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar15 = GameApp::GetNetworkManager(pGVar12,(void *)0x0);
      if (pNVar15 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar29 = func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if (((float)uVar29 < pMVar8->startDiveDistance) || (*(char *)&pMVar8[1].dir.x == '\0')) {
        iVar9 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
          iVar9 = *(int *)puVar3;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 8);
        func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
        (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar8,(void *)0x0);
        puVar17 = (undefined *)Enemy::GetNearestPlayer((Enemy *)pMVar8,method_03);
        bVar5 = 10;
        pvVar24 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar9 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
          iVar9 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar20 = **(undefined4 **)(iVar9 + 0x50);
        func_0x00e97d5c(puVar27 + -0x1a4,0xd,pMVar8);
        (*(code *)**(undefined4 **)(puVar27 + -0x1a0))(*(undefined4 *)(puVar27 + -0x1a4),uVar20);
        puVar17 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)pMVar8,method_02);
        pvVar24 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// void CoopMantis__FlyUpHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108ba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::FlyUpHigh(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  Mantis *pMVar6;
  undefined4 uVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  EnemyBoss *__this_00;
  UnityEngine_Collider *pUVar9;
  float extraout_r0_01;
  Lobby *__this_01;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  EnemyStateRequest *pEVar12;
  NetworkManager *pNVar13;
  UnityEngine_GameObject *pUVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar18;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_Transform *unaff_r4;
  UnityEngine_Object *x;
  int *piVar19;
  undefined4 unaff_r6;
  void *pvVar20;
  undefined4 unaff_r10;
  float fVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar23;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined8 uVar22;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar24;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float d;
  float d_00;
  float d_01;
  float x_00;
  float x_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar25;
  float d_02;
  float d_03;
  undefined4 extraout_s3_01;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar26;
  undefined4 extraout_s4_01;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar27;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar28;
  undefined1 auStack_1e0 [16];
  void *pvStack_1d0;
  undefined1 auStack_1c8 [16];
  void *pvStack_1b8;
  UnityEngine_Transform UStack_1b0;
  undefined4 *puStack_1a0;
  ulonglong uStack_160;
  undefined4 uStack_158;
  undefined1 auStack_154 [12];
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_138;
  EnemyBoss *pEStack_134;
  UnityEngine_Object *pUStack_130;
  undefined4 uStack_12c;
  undefined1 ***pppuStack_128;
  undefined4 uStack_124;
  int iStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  void *apvStack_114 [3];
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  undefined1 auStack_fc [8];
  int iStack_f4;
  undefined1 **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [24];
  void *pvStack_9c;
  undefined4 *puStack_98;
  UnityEngine_Transform *pUStack_94;
  CoopMantis *pCStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *apvStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  void *pvStack_1c;
  undefined1 auStack_18 [4];
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20,__this->enemyTransform);
    unaff_r4 = __this->enemyTransform;
    if (8.5 <= (float)pvStack_1c) {
      if (unaff_r4 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_68 + 0xc),unaff_r4);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,&pvStack_74);
          uStack_80 = 0;
          UVar2.y = (float)extraout_s1_00;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2_00;
          UnityEngine.Transform::set_position(unaff_r4,UVar2,pvStack_74);
          return;
        }
      }
    }
    else {
      UVar2 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
      uStack_80 = uStack_24;
      uStack_7c = 0x40000000;
      uStack_78 = 0;
      UVar2 = UnityEngine.Vector3::op_Multiply(auStack_38,UVar2,d,(void *)0x0);
      uStack_80 = uStack_30;
      uStack_7c = 0x41080000;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(auStack_44,UVar2,d_00,(void *)0x0);
      fVar21 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      a.y = (float)extraout_s1;
      a.x = fVar21;
      a.z = extraout_s2;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_50,a,d_01,(void *)0x0);
      if (unaff_r4 != (UnityEngine_Transform *)0x0) {
        uStack_80 = 0;
        UnityEngine.Transform::Translate(unaff_r4,UVar2,apvStack_50[0]);
        return;
      }
    }
  }
  pMVar6 = (Mantis *)func_0x00e899f0();
  uStack_84 = 0x10cc83;
  pUStack_94 = unaff_r4;
  pCStack_90 = __this;
  uStack_8c = unaff_r6;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141cfa4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    cRam0141cfa4 = '\x01';
  }
  if (pMVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_b4 + 0xc),pMVar6->enemyTransform);
    if (pMVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_b4,pMVar6->enemyTransform);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      uStack_b8 = 0;
      uStack_d0 = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_01,y_00,z_00,&pvStack_c0);
      fVar21 = pMVar6[1].spawnCenter.y;
      if (fVar21 != 0.0) {
        pvVar20 = pMVar6[1].monitor;
        uVar7 = extraout_s0_00;
        uVar23 = extraout_s1_01;
        fVar24 = extraout_s2_01;
        uVar25 = extraout_s3;
        uVar26 = extraout_s4;
        fVar27 = extraout_s5;
        if (*(void **)((int)fVar21 + 0xc) <= pvVar20) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = extraout_s0_01;
          uVar23 = extraout_s1_02;
          fVar24 = extraout_s2_02;
          uVar25 = extraout_s3_00;
          uVar26 = extraout_s4_00;
          fVar27 = extraout_s5_00;
        }
        iVar8 = (int)fVar21 + (int)pvVar20 * 0xc;
        unaff_r6 = *(undefined4 *)(iVar8 + 0x10);
        uStack_cc = *(undefined4 *)(iVar8 + 0x14);
        uStack_c8 = *(undefined4 *)(iVar8 + 0x18);
        uStack_c4 = 0;
        b.y = (float)uVar26;
        b.x = (float)uVar25;
        b.z = fVar27;
        a_00.y = (float)uVar23;
        a_00.x = (float)uVar7;
        a_00.z = fVar24;
        uStack_d0 = unaff_r6;
        UnityEngine.Vector3::Distance((void *)0x0,a_00,b,pvStack_c0);
        puVar3 = PTR_DAT_0127d6c8;
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0 < pMVar6[1].patrolTarget.z) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0,extraout_r0);
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
          func_0x00e97d5c(&pvStack_9c,0xd,pMVar6);
          (*(code *)*puStack_98)(pvStack_9c,uVar7);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pMVar6[1].spawnCenter.z = extraout_r0_00;
          return;
        }
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0,extraout_r0);
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
        func_0x00e97d5c(&pvStack_9c,0xd,pMVar6);
        (*(code *)*puStack_98)(pvStack_9c,uVar7);
        fVar21 = pMVar6[1].spawnCenter.y;
        if (fVar21 != 0.0) {
          pvVar20 = pMVar6[1].monitor;
          uVar7 = extraout_s0_02;
          uVar23 = extraout_s1_03;
          fVar24 = extraout_s2_03;
          if (*(void **)((int)fVar21 + 0xc) <= pvVar20) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar7 = extraout_s0_03;
            uVar23 = extraout_s1_04;
            fVar24 = extraout_s2_04;
          }
          uStack_d0 = 0;
          value.y = (float)uVar23;
          value.x = (float)uVar7;
          value.z = fVar24;
          Mantis::set_DiveTargetPos
                    (pMVar6,value,*(void **)((int)fVar21 + (int)pvVar20 * 0xc + 0x10));
          return;
        }
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_d4 = 0x10cdf5;
  x = (UnityEngine_Object *)0x141cfa8;
  ppuStack_d8 = &puStack_88;
  if (cRam0141cfa8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar7;
    cRam0141cfa8 = '\x01';
  }
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar9 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Collider *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar9;
    }
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_fc,__this_00->enemyTransform);
      fStack_11c = __this_00[1].lastTarget.y;
      uStack_118 = 0;
      iStack_120 = iStack_f4;
      a_01.y = UVar2.y;
      a_01.x = fStack_11c;
      a_01.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(auStack_108,a_01,d_02,(void *)0x0);
      fVar21 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      iStack_120 = uStack_100;
      uStack_118 = 0;
      a_02.y = (float)extraout_s1_05;
      a_02.x = fVar21;
      a_02.z = extraout_s2_05;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_114,a_02,d_03,(void *)0x0);
      unaff_r6 = uStack_100;
      if (x != (UnityEngine_Object *)0x0) {
        iStack_120 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,apvStack_114[0]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_124 = 0x10cefd;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_138 = unaff_r10;
  pEStack_134 = __this_00;
  pUStack_130 = x;
  uStack_12c = unaff_r6;
  pppuStack_128 = &ppuStack_d8;
  if (*(int *)(iVar8 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_154,*(void **)(iVar8 + 0xc));
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_160,UVar2,b_00,(void *)0x0);
      uStack_140 = uStack_158;
      uStack_148 = uStack_160 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_148);
      if (extraout_r0_01 < 9.0) {
        *(undefined4 *)(iVar8 + 0x358) = *(undefined4 *)(iVar8 + 0x35c);
      }
      return;
    }
  }
  pMVar6 = (Mantis *)func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&pMVar6[1].aStarPathFinding + 1) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x36,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar11,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (*(char *)&pMVar6[1].aStarPathFinding == '\0') {
    if (*(char *)&pMVar6[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x38,pMVar6);
      fVar21 = (float)(*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar21 <= (float)pMVar6[1].collider) goto LAB_0010d38c;
      pMVar6[1].dir.y = pMVar6[1].lastTarget.z;
      puVar3 = PTR_DAT_0127cac4;
      pUVar14 = pMVar6[1].enemyObject;
      if (pUVar14 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar14[0x3b].klass = pUVar14[0x3a].klass;
      iVar8 = *(int *)puVar3;
      pvVar20 = pUVar14[9].monitor;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar15 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = pMVar6[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar15;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
          (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
          if ((CoopMantis *)pMVar6[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)pMVar6[1].enemyObject,method_00);
            if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              if (bVar5 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar6->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar6-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_1c8,pMVar6->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)extraout_s1_09;
      pos.x = (float)extraout_s0_07;
      pos.z = extraout_s2_09;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos,auStack_1c8[0],(void *)auStack_1c8._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar14 = pMVar6[1].enemyObject;
      pvVar20 = extraout_r1_00;
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar14 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar14[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1e0 + 0xc),pvVar20);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pMVar6 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos_00.y = (float)extraout_s1_10;
      pos_00.x = (float)extraout_s0_08;
      pos_00.z = extraout_s2_10;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar6,enemyID,bVar5,pos_00,auStack_1e0[0xc],pvStack_1d0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar18 = extraout_r2_02;
      piVar19 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar18 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar19;
        }
      }
    }
    else {
LAB_0010d38c:
      if (pMVar6->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(pMVar6->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(pMVar6,(void *)0x0);
      Mantis::get_MaxGroundTime(pMVar6,(void *)0x0);
      uVar22 = CONCAT44(extraout_r0_03,extraout_r0_03);
      if (extraout_r0_03 <= extraout_r0_02) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(pMVar6,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(pMVar6,(void *)0x0);
      if (extraout_r0_04 <= extraout_r0_05) {
        return;
      }
      func_0x00e97d5c(extraout_r0_05,extraout_r0_05,
                      &UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x1b,pMVar6);
      uVar28 = (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
      fVar21 = (float)uVar28;
      uVar22 = CONCAT44(fVar21,fVar21);
      if (pMVar6->attackRange <= fVar21) goto LAB_0010d66a;
      puVar15 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)pMVar6,(void *)((ulonglong)uVar28 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)pMVar6,(int)puVar15,method_04);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,pMVar6);
      fVar21 = (float)(*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
      if (pMVar6->groupAttackDistance <= fVar21) {
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar17 = Mantis::get_Probability4(pMVar6,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar18 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar19 = (int *)PTR_DAT_0127d7ec;
        if (iVar16 < iVar17) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
          func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
          (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          bVar5 = 0xb;
          pvVar20 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      piVar19 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
    bVar5 = 0xc;
    pvVar20 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)pMVar6,(int)puVar15,pvVar20);
    func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x18,pMVar6);
    (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar6->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = pMVar6-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_1e0,pMVar6->enemyTransform);
        pMVar6 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_03.y = (float)extraout_s1_08;
        pos_03.x = (float)extraout_s0_06;
        pos_03.z = extraout_s2_08;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)pMVar6,sVar1,bVar5,pos_03,auStack_1e0._0_4_,
                   (void *)auStack_1e0._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
           pNVar13 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar13,pMVar6,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar20 = pMVar6[1].enemyObject[9].monitor;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar15 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar20 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
      if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
        (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          bVar5 = 0x47;
          *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar20 = pMVar6[1].enemyObject[9].monitor;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      puVar15 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = pMVar6[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar8 + 0x50) + 0x14)) {
            return;
          }
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
          (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
          if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar7 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
            (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
            if (pMVar6[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0
              ;
              func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
              (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr);
              bVar5 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
      (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&pMVar6[1].aStarPathFinding = 0;
      if ((CoopMantis *)pMVar6[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint((CoopMantis *)pMVar6[1].enemyObject,method_01);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&pMVar6[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (bVar5 == 0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (pMVar6->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = pMVar6-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_1b0,pMVar6->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_01.y = (float)extraout_s1_06;
      pos_01.x = (float)extraout_s0_04;
      pos_01.z = extraout_s2_06;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos_01,(byte)UStack_1b0.klass,UStack_1b0.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar14 = pMVar6[1].enemyObject;
      pvVar20 = extraout_r1;
      if (pUVar14 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar14->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar14 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      iVar8 = pUVar14[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pvVar20);
      if (pMVar6[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      pMVar6 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos_02.y = (float)extraout_s1_07;
      pos_02.x = (float)extraout_s0_05;
      pos_02.z = extraout_s2_07;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)pMVar6,(short)iVar8,bVar5,pos_02,auStack_1c8[0xc],pvStack_1b8)
      ;
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar22 = func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if (((float)uVar22 < pMVar6->startDiveDistance) || (*(char *)&pMVar6[1].dir.x == '\0')) {
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
        (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pMVar6,(void *)0x0);
        puVar15 = (undefined *)Enemy::GetNearestPlayer((Enemy *)pMVar6,method_03);
        bVar5 = 10;
        pvVar20 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          iVar8 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar7 = **(undefined4 **)(iVar8 + 0x50);
        func_0x00e97d5c(&UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,0xd,pMVar6);
        (*(code *)*puStack_1a0)(UStack_1b0.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        puVar15 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)pMVar6,method_02);
        pvVar20 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// uint8_t CoopMantis__GoToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CoopMantis::GoToTargetPoint(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte extraout_r0;
  byte bVar5;
  undefined4 uVar6;
  float extraout_r0_00;
  int iVar7;
  float extraout_r0_01;
  EnemyBoss *__this_00;
  UnityEngine_Collider *pUVar8;
  float extraout_r0_02;
  Mantis *__this_01;
  UnityEngine_GameObject *pUVar9;
  Lobby *__this_02;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  UnityEngine_GameObject *extraout_r0_06;
  EnemyStateRequest *pEVar12;
  NetworkManager *pNVar13;
  undefined *puVar14;
  UnityEngine_GameObject *extraout_r0_07;
  int iVar15;
  int iVar16;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar17;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar18;
  int *piVar19;
  undefined4 unaff_r6;
  uint uVar20;
  undefined4 unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar21;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar23;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 uVar22;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar24;
  float d;
  float d_00;
  undefined4 extraout_s3_01;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar25;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float fVar26;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar27;
  undefined1 auStack_160 [16];
  void *pvStack_150;
  undefined1 auStack_148 [16];
  void *pvStack_138;
  UnityEngine_Transform UStack_130;
  undefined4 *puStack_120;
  ulonglong uStack_e0;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  EnemyBoss *pEStack_b4;
  UnityEngine_Object *pUStack_b0;
  undefined4 uStack_ac;
  undefined1 **ppuStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  void *apvStack_94 [3];
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined1 auStack_7c [8];
  int iStack_74;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  void *pvStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141cfa4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    cRam0141cfa4 = '\x01';
  }
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_34 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_34,__this->enemyTransform);
      uStack_3c = 0;
      pvStack_40 = (void *)0x0;
      uStack_38 = 0;
      uStack_50 = 0;
      UnityEngine.Vector3::_ctor(UVar2,x_00,y,z,&pvStack_40);
      pvVar17 = __this->mTargetPoints;
      if (pvVar17 != (void *)0x0) {
        uVar20 = __this->mTargetPoint;
        uVar6 = extraout_s0;
        uVar23 = extraout_s1;
        fVar21 = extraout_s2;
        uVar24 = extraout_s3;
        uVar25 = extraout_s4;
        fVar26 = extraout_s5;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar20) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = extraout_s0_00;
          uVar23 = extraout_s1_00;
          fVar21 = extraout_s2_00;
          uVar24 = extraout_s3_00;
          uVar25 = extraout_s4_00;
          fVar26 = extraout_s5_00;
        }
        unaff_r6 = *(undefined4 *)((int)pvVar17 + uVar20 * 0xc + 0x10);
        uStack_4c = *(undefined4 *)((int)pvVar17 + uVar20 * 0xc + 0x14);
        uStack_48 = *(undefined4 *)((int)pvVar17 + uVar20 * 0xc + 0x18);
        uStack_44 = 0;
        b.y = (float)uVar25;
        b.x = (float)uVar24;
        b.z = fVar26;
        UVar2.y = (float)uVar23;
        UVar2.x = (float)uVar6;
        UVar2.z = fVar21;
        uStack_50 = unaff_r6;
        UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,pvStack_40);
        puVar3 = PTR_DAT_0127d6c8;
        iVar7 = *(int *)PTR_DAT_0127d6c8;
        if (extraout_r0_00 < __this->mCoopDiveDistance) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
          func_0x00e97d5c(&pvStack_1c,0xd,__this);
          (*(code *)*uStack_18)(pvStack_1c,uVar6);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this->mLastCoopFlyTime = extraout_r0_01;
          return 0x48;
        }
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c(extraout_r0_00,extraout_r0_00);
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
        func_0x00e97d5c(&pvStack_1c,0xd,__this);
        (*(code *)*uStack_18)(pvStack_1c,uVar6);
        pvVar17 = __this->mTargetPoints;
        if (pvVar17 != (void *)0x0) {
          uVar20 = __this->mTargetPoint;
          uVar6 = extraout_s0_01;
          uVar23 = extraout_s1_01;
          fVar21 = extraout_s2_01;
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = extraout_s0_02;
            uVar23 = extraout_s1_02;
            fVar21 = extraout_s2_02;
          }
          uStack_50 = 0;
          value.y = (float)uVar23;
          value.x = (float)uVar6;
          value.z = fVar21;
          Mantis::set_DiveTargetPos
                    ((Mantis *)__this,value,*(void **)((int)pvVar17 + uVar20 * 0xc + 0x10));
          return 0x4b;
        }
      }
    }
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_54 = 0x10cdf5;
  x = (UnityEngine_Object *)0x141cfa8;
  puStack_58 = auStack_34 + 0x2c;
  if (cRam0141cfa8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar6;
    cRam0141cfa8 = '\x01';
  }
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar8 = UnityEngine.GameObject::get_collider(__this_00->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Collider *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar8;
    }
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar4) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return extraout_r0;
    }
    if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar2 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_7c,__this_00->enemyTransform);
      fStack_9c = __this_00[1].lastTarget.y;
      uStack_98 = 0;
      iStack_a0 = iStack_74;
      a.y = UVar2.y;
      a.x = fStack_9c;
      a.z = UVar2.z;
      UnityEngine.Vector3::op_Multiply(auStack_88,a,d,(void *)0x0);
      fVar21 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      iStack_a0 = uStack_80;
      uStack_98 = 0;
      a_00.y = (float)extraout_s1_03;
      a_00.x = fVar21;
      a_00.z = extraout_s2_03;
      UVar2 = UnityEngine.Vector3::op_Multiply(apvStack_94,a_00,d_00,(void *)0x0);
      unaff_r6 = uStack_80;
      if (x != (UnityEngine_Object *)0x0) {
        iStack_a0 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,apvStack_94[0]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_a4 = 0x10cefd;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_b8 = unaff_r10;
  pEStack_b4 = __this_00;
  pUStack_b0 = x;
  uStack_ac = unaff_r6;
  ppuStack_a8 = &puStack_58;
  if (*(int *)(iVar7 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar7 + 0x37c) + 0xc) <= *(uint *)(iVar7 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar7 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_d4,*(void **)(iVar7 + 0xc));
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_e0,UVar2,b_00,(void *)0x0);
      uStack_c0 = uStack_d8;
      uStack_c8 = uStack_e0 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_c8);
      if (extraout_r0_02 < 9.0) {
        *(undefined4 *)(iVar7 + 0x358) = *(undefined4 *)(iVar7 + 0x35c);
      }
      return extraout_r0_02 < 9.0;
    }
  }
  __this_01 = (Mantis *)func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar6 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_01[1].aStarPathFinding + 1) != '\0') {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
    (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this_01);
    pUVar9 = (UnityEngine_GameObject *)
             (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
    goto LAB_0010d0aa;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar11,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
    if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
  }
  puVar3 = PTR_DAT_0127cac4;
  pUVar9 = (UnityEngine_GameObject *)(uint)*(byte *)&__this_01[1].aStarPathFinding;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    if (*(char *)&__this_01[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this_01);
      fVar21 = (float)(*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar21 <= (float)__this_01[1].collider) goto LAB_0010d38c;
      pUVar9 = (UnityEngine_GameObject *)__this_01[1].lastTarget.z;
      __this_01[1].dir.y = (float)pUVar9;
      puVar3 = PTR_DAT_0127cac4;
      pUVar18 = __this_01[1].enemyObject;
      if (pUVar18 == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
      pUVar18[0x3b].klass = pUVar18[0x3a].klass;
      iVar7 = *(int *)puVar3;
      pvVar17 = pUVar18[9].monitor;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      puVar14 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar17 != *(void **)(*(int *)(iVar7 + 0x50) + 4)) {
        if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar18 = __this_01[1].enemyObject[9].monitor;
          iVar7 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar14;
          }
          puVar3 = PTR_DAT_0127d6c8;
          pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 4);
          if (pUVar18 != pUVar9) goto LAB_0010d0aa;
          iVar7 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
          (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_01[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)__this_01[1].enemyObject,method_00);
            pUVar9 = __this_01[1].enemyObject;
            if (pUVar9 != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
              if (bVar5 == 0) goto LAB_0010d0aa;
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_01[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_01-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_148,__this_01->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)extraout_s1_07;
      pos.x = (float)extraout_s0_06;
      pos.z = extraout_s2_07;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos,auStack_148[0],(void *)auStack_148._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar9 = __this_01[1].enemyObject;
      pvVar17 = extraout_r1_00;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar17 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar17 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_160 + 0xc),pvVar17);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_01 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos_00.y = (float)extraout_s1_08;
      pos_00.x = (float)extraout_s0_07;
      pos_00.z = extraout_s2_08;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_01,enemyID,bVar5,pos_00,auStack_160[0xc],pvStack_150);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar7 = func_0x00e899f0();
      uVar20 = extraout_r2_02;
      piVar19 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar20 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar7 = *piVar19;
        }
      }
LAB_0010da08:
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x2c);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      bVar5 = 0xc;
      pvVar17 = extraout_r2_03;
      goto LAB_0010d6ca;
    }
LAB_0010d38c:
    if (__this_01->targetPlayer == (Player *)0x0) goto LAB_0010da26;
    Player::GetUserID(__this_01->targetPlayer,(void *)0x0);
    Mantis::GetLandingTimeDuration(__this_01,(void *)0x0);
    Mantis::get_MaxGroundTime(__this_01,(void *)0x0);
    uVar22 = CONCAT44(extraout_r0_04,extraout_r0_04);
    if (extraout_r0_04 <= extraout_r0_03) {
LAB_0010d684:
      puVar3 = PTR_DAT_0127d7ec;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
        iVar7 = *(int *)puVar3;
      }
      bVar5 = 0xd;
      uVar6 = **(undefined4 **)(iVar7 + 0x50);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      puVar14 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this_01,method_02);
      pvVar17 = extraout_r2;
    }
    else {
      Mantis::GetGroundIdleDuration(__this_01,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_01,(void *)0x0);
      pUVar9 = extraout_r0_06;
      if (extraout_r0_05 <= (float)extraout_r0_06) goto LAB_0010d0aa;
      func_0x00e97d5c(extraout_r0_06,extraout_r0_06,
                      &UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x1b,__this_01);
      uVar27 = (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
      fVar21 = (float)uVar27;
      uVar22 = CONCAT44(fVar21,fVar21);
      if (__this_01->attackRange <= fVar21) {
LAB_0010d66a:
        puVar3 = PTR_DAT_0127cac4;
        if ((__this_01->startDiveDistance <= (float)uVar22) &&
           (*(char *)&__this_01[1].dir.x != '\0')) goto LAB_0010d684;
        iVar7 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar22,(int)((ulonglong)uVar22 >> 0x20));
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_01,(void *)0x0);
        puVar14 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this_01,method_03);
        bVar5 = 10;
        pvVar17 = extraout_r2_00;
      }
      else {
        puVar14 = (undefined *)
                  Enemy::GetNearestPlayer((Enemy *)__this_01,(void *)((ulonglong)uVar27 >> 0x20));
        Enemy::ChangeTargetPlayer((Enemy *)__this_01,(int)puVar14,method_04);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_01);
        fVar21 = (float)(*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
        if (fVar21 < __this_01->groupAttackDistance) {
          iVar7 = *(int *)PTR_DAT_0127d7ec;
          piVar19 = (int *)PTR_DAT_0127d7ec;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) goto LAB_0010d9fe;
          goto LAB_0010da08;
        }
        iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar16 = Mantis::get_Probability4(__this_01,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        uVar20 = *(ushort *)(iVar7 + 0xac) & 0x100;
        piVar19 = (int *)PTR_DAT_0127d7ec;
        if (iVar16 <= iVar15) goto LAB_0010d9f6;
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x30);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        bVar5 = 0xb;
        pvVar17 = extraout_r2_01;
      }
    }
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_01,(int)puVar14,pvVar17);
    func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_01);
    (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this_01-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_160,__this_01->enemyTransform);
        __this_01 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_03.y = (float)extraout_s1_06;
        pos_03.x = (float)extraout_s0_05;
        pos_03.z = extraout_s2_06;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_01,sVar1,bVar5,pos_03,auStack_160._0_4_,
                   (void *)auStack_160._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
           pNVar13 != (NetworkManager *)0x0)) goto LAB_0010d79e;
      }
    }
  }
  else {
    if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
    pvVar17 = __this_01[1].enemyObject[9].monitor;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    puVar14 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar17 == *(void **)(*(int *)(iVar7 + 0x50) + 4)) {
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_01[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_01->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_01-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_130,__this_01->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar12 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_01.y = (float)extraout_s1_04;
      pos_01.x = (float)extraout_s0_03;
      pos_01.z = extraout_s2_04;
      EnemyStateRequest::_ctor(pEVar12,sVar1,0x47,pos_01,(byte)UStack_130.klass,UStack_130.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar13 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar13,pEVar12,(void *)0x0);
      pUVar9 = __this_01[1].enemyObject;
      pvVar17 = extraout_r1;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar17 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar17 == (void *)0x0) goto LAB_0010da26;
      iVar7 = pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_148 + 0xc),pvVar17);
      if (__this_01[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_01 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos_02.y = (float)extraout_s1_05;
      pos_02.x = (float)extraout_s0_04;
      pos_02.z = extraout_s2_05;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_01,(short)iVar7,bVar5,pos_02,auStack_148[0xc],
                 pvStack_138);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar13 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar13 == (NetworkManager *)0x0) {
        uVar22 = func_0x00e899f0();
        goto LAB_0010d66a;
      }
LAB_0010d79e:
      NetworkManager::SendRequest(pNVar13,__this_01,(void *)0x0);
      pUVar9 = extraout_r0_07;
LAB_0010d0aa:
      return (byte)pUVar9;
    }
    if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar17 = __this_01[1].enemyObject[9].monitor;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      puVar14 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar17 == *(void **)(*(int *)(iVar7 + 0x50) + 4)) {
        iVar7 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar14;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
        if ((CoopMantis *)__this_01[1].enemyObject != (CoopMantis *)0x0) {
          bVar5 = GoToTargetPoint((CoopMantis *)__this_01[1].enemyObject,method_01);
          pUVar9 = __this_01[1].enemyObject;
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
          *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          if (bVar5 == 0) goto LAB_0010d0aa;
          goto LAB_0010d536;
        }
      }
      else if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        pUVar18 = __this_01[1].enemyObject[9].monitor;
        iVar7 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        puVar3 = PTR_DAT_0127d6c8;
        pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar7 + 0x50) + 0x14);
        if (pUVar18 != pUVar9) goto LAB_0010d0aa;
        iVar7 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_01);
        (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        *(undefined1 *)&__this_01[1].aStarPathFinding = 0;
        if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          uVar6 = **(undefined4 **)(*(int *)puVar3 + 0x50);
          func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0xd);
          (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          if (__this_01[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            *(undefined1 *)&__this_01[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                 0;
            func_0x00e97d5c(&UStack_130.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
            (*(code *)*puStack_120)(UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
            bVar5 = 0x46;
            goto LAB_0010d536;
          }
        }
      }
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar7 = func_0x00e899f0();
  return (byte)*(undefined4 *)(iVar7 + 0xc);
}



// void CoopMantis__CoopFly (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFly(CoopMantis *__this,void *method)

{
  undefined1 *puVar1;
  ushort enemyID;
  short sVar2;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 pos_03;
  UnityEngine_Vector3 UVar3;
  UnityEngine_Vector3 UVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  UnityEngine_Collider *pUVar9;
  int iVar10;
  float extraout_r0;
  Mantis *__this_00;
  Lobby *__this_01;
  GameApp *pGVar11;
  GameMode *pGVar12;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  EnemyStateRequest *pEVar13;
  NetworkManager *pNVar14;
  UnityEngine_GameObject *pUVar15;
  undefined *puVar16;
  int iVar17;
  int iVar18;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar19;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  UnityEngine_Object *x;
  void *pvVar20;
  int *piVar21;
  undefined4 unaff_r10;
  float fVar22;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar23;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float d;
  float d_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar24;
  UnityEngine_Vector3 b;
  undefined1 auStack_110 [16];
  void *pvStack_100;
  undefined1 auStack_f8 [16];
  void *pvStack_e8;
  UnityEngine_Transform UStack_e0;
  undefined4 *puStack_d0;
  ulonglong uStack_90;
  undefined4 uStack_88;
  undefined1 auStack_84 [12];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  CoopMantis *pCStack_64;
  UnityEngine_Object *pUStack_60;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  int iStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  puVar1 = auStack_2c + 0x24;
  x = (UnityEngine_Object *)0x141cfa8;
  if (cRam0141cfa8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e1);
    *(undefined4 *)PTR_DAT_0127da20 = uVar8;
    cRam0141cfa8 = '\x01';
  }
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar9 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    x = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Collider *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127ca48)) {
      x = (UnityEngine_Object *)pUVar9;
    }
    bVar6 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
LAB_0010ceda:
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da20,(void *)0x0);
      return;
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 0;
      UVar3 = UnityEngine.Transform::get_forward
                        ((UnityEngine_Transform *)auStack_2c,__this->enemyTransform);
      fStack_4c = __this->flySpeed;
      uStack_48 = 0;
      iStack_50 = uStack_24;
      UVar4.y = UVar3.y;
      UVar4.x = fStack_4c;
      UVar4.z = UVar3.z;
      UnityEngine.Vector3::op_Multiply(auStack_38,UVar4,d,(void *)0x0);
      fVar22 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      iStack_50 = uStack_30;
      uStack_48 = 0;
      UVar3.y = (float)extraout_s1;
      UVar3.x = fVar22;
      UVar3.z = extraout_s2;
      UVar4 = UnityEngine.Vector3::op_Multiply(apvStack_44,UVar3,d_00,(void *)0x0);
      if (x != (UnityEngine_Object *)0x0) {
        iStack_50 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar4,apvStack_44[0]);
        goto LAB_0010ceda;
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_54 = 0x10cefd;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_68 = unaff_r10;
  pCStack_64 = __this;
  pUStack_60 = x;
  puStack_58 = puVar1;
  if (*(int *)(iVar10 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar10 + 0x37c) + 0xc) <= *(uint *)(iVar10 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar10 + 0xc) != (void *)0x0) {
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_84,*(void **)(iVar10 + 0xc));
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_90,UVar4,b,(void *)0x0);
      uStack_70 = uStack_88;
      uStack_78 = uStack_90 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar4,&uStack_78);
      if (extraout_r0 < 9.0) {
        *(undefined4 *)(iVar10 + 0x358) = *(undefined4 *)(iVar10 + 0x35c);
      }
      return;
    }
  }
  __this_00 = (Mantis *)func_0x00e899f0();
  if (cRam0141cfac == '\0') {
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141cfac = '\x01';
  }
  puVar5 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_00[1].aStarPathFinding + 1) != '\0') {
    iVar10 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar6 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar6) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar6 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar6) {
      return;
    }
  }
  puVar5 = PTR_DAT_0127cac4;
  if (*(char *)&__this_00[1].aStarPathFinding == '\0') {
    if (*(char *)&__this_00[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this_00);
      fVar22 = (float)(*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar22 <= (float)__this_00[1].collider) goto LAB_0010d38c;
      __this_00[1].dir.y = __this_00[1].lastTarget.z;
      puVar5 = PTR_DAT_0127cac4;
      pUVar15 = __this_00[1].enemyObject;
      if (pUVar15 == (UnityEngine_GameObject *)0x0) {
        return;
      }
      pUVar15[0x3b].klass = pUVar15[0x3a].klass;
      iVar10 = *(int *)puVar5;
      pvVar20 = pUVar15[9].monitor;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar5;
      }
      puVar16 = PTR_DAT_0127d7ec;
      puVar5 = PTR_DAT_0127d6c8;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar16;
          }
          puVar5 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
            bVar7 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_00);
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              if (bVar7 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar5;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar7 = 0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar5 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar2 = __this_00-><EnemyID>k__BackingField;
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_f8,__this_00->enemyTransform);
      puVar16 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_02;
      pos.z = extraout_s2_03;
      EnemyStateRequest::_ctor(pEVar13,sVar2,0x47,pos,auStack_f8[0],(void *)auStack_f8._4_4_);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1_00;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_110 + 0xc),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)puVar16);
      pos_00.y = (float)extraout_s1_04;
      pos_00.x = (float)extraout_s0_03;
      pos_00.z = extraout_s2_04;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,enemyID,bVar7,pos_00,auStack_110[0xc],pvStack_100);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar10 = func_0x00e899f0();
      uVar19 = extraout_r2_02;
      piVar21 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar19 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar10 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar10 = *piVar21;
        }
      }
    }
    else {
LAB_0010d38c:
      if (__this_00->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(__this_00->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundTime(__this_00,(void *)0x0);
      uVar23 = CONCAT44(extraout_r0_01,extraout_r0_01);
      if (extraout_r0_01 <= extraout_r0_00) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_00,(void *)0x0);
      if (extraout_r0_02 <= extraout_r0_03) {
        return;
      }
      func_0x00e97d5c(extraout_r0_03,extraout_r0_03,&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this_00);
      uVar24 = (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
      fVar22 = (float)uVar24;
      uVar23 = CONCAT44(fVar22,fVar22);
      if (__this_00->attackRange <= fVar22) goto LAB_0010d66a;
      puVar16 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)__this_00,(void *)((ulonglong)uVar24 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar16,method_04);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
      fVar22 = (float)(*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this_00->groupAttackDistance <= fVar22) {
        iVar17 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar18 = Mantis::get_Probability4(__this_00,(void *)0x0);
        puVar5 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        uVar19 = *(ushort *)(iVar10 + 0xac) & 0x100;
        piVar21 = (int *)PTR_DAT_0127d7ec;
        if (iVar17 < iVar18) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x30);
          func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
          bVar7 = 0xb;
          pvVar20 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      piVar21 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar10 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
    bVar7 = 0xc;
    pvVar20 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar16,pvVar20);
    func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
    (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
    puVar5 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar2 = __this_00-><EnemyID>k__BackingField;
        UVar4 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_110,__this_00->enemyTransform);
        __this_00 = (Mantis *)
                    func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_03.y = (float)extraout_s1_02;
        pos_03.x = (float)extraout_s0_01;
        pos_03.z = extraout_s2_02;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_00,sVar2,bVar7,pos_03,auStack_110._0_4_,
                   (void *)auStack_110._4_4_);
        if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
           pNVar14 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar14,__this_00,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) {
      return;
    }
    pvVar20 = __this_00[1].enemyObject[9].monitor;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar5;
    }
    puVar16 = PTR_DAT_0127d7ec;
    puVar5 = PTR_DAT_0127d6c8;
    if (pvVar20 == *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar5;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        uVar8 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
        func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
        (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          bVar7 = 0x47;
          *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          goto LAB_0010d536;
        }
      }
    }
    else if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar20 = __this_00[1].enemyObject[9].monitor;
      iVar10 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar16;
      }
      puVar16 = PTR_DAT_0127d6c8;
      puVar5 = PTR_DAT_0127d674;
      if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pvVar20 = __this_00[1].enemyObject[9].monitor;
          iVar10 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          puVar5 = PTR_DAT_0127d6c8;
          if (pvVar20 != *(void **)(*(int *)(iVar10 + 0x50) + 0x14)) {
            return;
          }
          iVar10 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar5;
          }
          uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
          func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            uVar8 = **(undefined4 **)(*(int *)puVar5 + 0x50);
            func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd);
            (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
            if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID
                   = 0;
              func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
              (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
              bVar7 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar10 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar16;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 4);
      func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if ((CoopMantis *)__this_00[1].enemyObject == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar7 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_01);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
      if (bVar7 == 0) {
        return;
      }
LAB_0010d536:
      puVar5 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar6 = GameMode::IsMultiPlayer(pGVar12,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar2 = __this_00-><EnemyID>k__BackingField;
      UVar4 = UnityEngine.Transform::get_position(&UStack_e0,__this_00->enemyTransform);
      puVar16 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_01.y = (float)extraout_s1_00;
      pos_01.x = (float)extraout_s0;
      pos_01.z = extraout_s2_00;
      EnemyStateRequest::_ctor(pEVar13,sVar2,0x47,pos_01,(byte)UStack_e0.klass,UStack_e0.monitor);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar15 = __this_00[1].enemyObject;
      pvVar20 = extraout_r1;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        pvVar20 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar15 == (UnityEngine_GameObject *)0x0 || pvVar20 == (void *)0x0) goto LAB_0010da26;
      iVar10 = pUVar15[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar4 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_f8 + 0xc),pvVar20);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar4.x,UVar4.y,UVar4.z,*(undefined4 *)puVar16);
      pos_02.y = (float)extraout_s1_01;
      pos_02.x = (float)extraout_s0_00;
      pos_02.z = extraout_s2_01;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,(short)iVar10,bVar7,pos_02,auStack_f8[0xc],
                 pvStack_e8);
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar23 = func_0x00e899f0();
LAB_0010d66a:
      puVar5 = PTR_DAT_0127cac4;
      if (((float)uVar23 < __this_00->startDiveDistance) || (*(char *)&__this_00[1].dir.x == '\0'))
      {
        iVar10 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          iVar10 = *(int *)puVar5;
        }
        uVar8 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 8);
        func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
        puVar16 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this_00,method_03);
        bVar7 = 10;
        pvVar20 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar5 = PTR_DAT_0127d7ec;
        iVar10 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
          iVar10 = *(int *)puVar5;
        }
        bVar7 = 0xd;
        uVar8 = **(undefined4 **)(iVar10 + 0x50);
        func_0x00e97d5c(&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_d0)(UStack_e0.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
        puVar16 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this_00,method_02);
        pvVar20 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// bool CoopMantis__CloseToTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108efc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::CloseToTargetPoint(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  float extraout_r0;
  Mantis *__this_00;
  undefined4 uVar7;
  int iVar8;
  UnityEngine_GameObject *pUVar9;
  Lobby *__this_01;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float fVar12;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_GameObject *extraout_r0_03;
  EnemyStateRequest *pEVar13;
  NetworkManager *pNVar14;
  undefined *puVar15;
  UnityEngine_GameObject *extraout_r0_04;
  int iVar16;
  int iVar17;
  void *method_00;
  void *method_01;
  void *extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  void *pvVar18;
  UnityEngine_GameObject *pUVar19;
  int *piVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar21;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar22;
  UnityEngine_Vector3 b;
  undefined1 auStack_c0 [16];
  void *pvStack_b0;
  undefined1 auStack_a8 [16];
  void *pvStack_98;
  UnityEngine_Transform UStack_90;
  undefined4 *puStack_80;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uVar6 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->mTargetPoints != (void *)0x0) {
    uVar6 = *(uint *)((int)__this->mTargetPoints + 0xc);
    if (uVar6 <= (uint)__this->mTargetPoint) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
    }
    method = (void *)0x0;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_34,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar2,b,(void *)0x0);
      uStack_20 = uStack_38;
      uStack_28 = uStack_40 & 0xffffffff;
      UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_28);
      if (extraout_r0 < 9.0) {
        __this->mCurrentPoint = __this->mTargetPoint;
      }
      return extraout_r0 < 9.0;
    }
  }
  __this_00 = (Mantis *)func_0x00e899f0(uVar6,method);
  if (cRam0141cfac == '\0') {
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar7;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (*(char *)((int)&__this_00[1].aStarPathFinding + 1) != '\0') {
    iVar8 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
    (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
    func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this_00);
    pUVar9 = (UnityEngine_GameObject *)
             (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
    goto LAB_0010d0aa;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar11,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
    if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
  }
  puVar3 = PTR_DAT_0127cac4;
  pUVar9 = (UnityEngine_GameObject *)(uint)*(byte *)&__this_00[1].aStarPathFinding;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    if (*(char *)&__this_00[1].dir.x == '\0') {
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this_00);
      fVar12 = (float)(*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar12 <= (float)__this_00[1].collider) goto LAB_0010d38c;
      pUVar9 = (UnityEngine_GameObject *)__this_00[1].lastTarget.z;
      __this_00[1].dir.y = (float)pUVar9;
      puVar3 = PTR_DAT_0127cac4;
      pUVar19 = __this_00[1].enemyObject;
      if (pUVar19 == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
      pUVar19[0x3b].klass = pUVar19[0x3a].klass;
      iVar8 = *(int *)puVar3;
      pvVar18 = pUVar19[9].monitor;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      puVar15 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pvVar18 != *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          pUVar19 = __this_00[1].enemyObject[9].monitor;
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar15;
          }
          puVar3 = PTR_DAT_0127d6c8;
          pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar8 + 0x50) + 4);
          if (pUVar19 != pUVar9) goto LAB_0010d0aa;
          iVar8 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar3;
          }
          uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
          func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
          (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
          if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_00);
            pUVar9 = __this_00[1].enemyObject;
            if (pUVar9 != (UnityEngine_GameObject *)0x0) {
              *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
              if (bVar5 == 0) goto LAB_0010d0aa;
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_a8,__this_00->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar2.y = (float)extraout_s1_02;
      UVar2.x = (float)extraout_s0_02;
      UVar2.z = extraout_s2_02;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,UVar2,auStack_a8[0],(void *)auStack_a8._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar9 = __this_00[1].enemyObject;
      pvVar18 = extraout_r1_00;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar18 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar18 == (void *)0x0) goto LAB_0010da26;
      enemyID = (ushort)pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_c0 + 0xc),pvVar18);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_03;
      pos.z = extraout_s2_03;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,enemyID,bVar5,pos,auStack_c0[0xc],pvStack_b0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar14 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar8 = func_0x00e899f0();
      uVar6 = extraout_r2_02;
      piVar20 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar6 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar8 = *piVar20;
        }
      }
LAB_0010da08:
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x2c);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      bVar5 = 0xc;
      pvVar18 = extraout_r2_03;
      goto LAB_0010d6ca;
    }
LAB_0010d38c:
    if (__this_00->targetPlayer == (Player *)0x0) goto LAB_0010da26;
    Player::GetUserID(__this_00->targetPlayer,(void *)0x0);
    Mantis::GetLandingTimeDuration(__this_00,(void *)0x0);
    Mantis::get_MaxGroundTime(__this_00,(void *)0x0);
    uVar21 = CONCAT44(extraout_r0_01,extraout_r0_01);
    if (extraout_r0_01 <= extraout_r0_00) {
LAB_0010d684:
      puVar3 = PTR_DAT_0127d7ec;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
        iVar8 = *(int *)puVar3;
      }
      bVar5 = 0xd;
      uVar7 = **(undefined4 **)(iVar8 + 0x50);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      puVar15 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this_00,method_02);
      pvVar18 = extraout_r2;
    }
    else {
      Mantis::GetGroundIdleDuration(__this_00,(void *)0x0);
      Mantis::get_MaxGroundIdleTime(__this_00,(void *)0x0);
      pUVar9 = extraout_r0_03;
      if (extraout_r0_02 <= (float)extraout_r0_03) goto LAB_0010d0aa;
      func_0x00e97d5c(extraout_r0_03,extraout_r0_03,&UStack_90.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this_00);
      uVar22 = (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
      fVar12 = (float)uVar22;
      uVar21 = CONCAT44(fVar12,fVar12);
      if (__this_00->attackRange <= fVar12) {
LAB_0010d66a:
        puVar3 = PTR_DAT_0127cac4;
        if ((__this_00->startDiveDistance <= (float)uVar21) &&
           (*(char *)&__this_00[1].dir.x != '\0')) goto LAB_0010d684;
        iVar8 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 8);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
        puVar15 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this_00,method_03);
        bVar5 = 10;
        pvVar18 = extraout_r2_00;
      }
      else {
        puVar15 = (undefined *)
                  Enemy::GetNearestPlayer((Enemy *)__this_00,(void *)((ulonglong)uVar22 >> 0x20));
        Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar15,method_04);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this_00);
        fVar12 = (float)(*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
        if (fVar12 < __this_00->groupAttackDistance) {
          iVar8 = *(int *)PTR_DAT_0127d7ec;
          piVar20 = (int *)PTR_DAT_0127d7ec;
          if ((*(byte *)(iVar8 + 0xad) & 1) != 0) goto LAB_0010d9fe;
          goto LAB_0010da08;
        }
        iVar16 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar17 = Mantis::get_Probability4(__this_00,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar8 = *(int *)PTR_DAT_0127d7ec;
        uVar6 = *(ushort *)(iVar8 + 0xac) & 0x100;
        piVar20 = (int *)PTR_DAT_0127d7ec;
        if (iVar17 <= iVar16) goto LAB_0010d9f6;
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x30);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        bVar5 = 0xb;
        pvVar18 = extraout_r2_01;
      }
    }
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this_00,(int)puVar15,pvVar18);
    func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this_00);
    (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this_00-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_c0,__this_00->enemyTransform);
        __this_00 = (Mantis *)
                    func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_02.y = (float)extraout_s1_01;
        pos_02.x = (float)extraout_s0_01;
        pos_02.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_00,sVar1,bVar5,pos_02,auStack_c0._0_4_,
                   (void *)auStack_c0._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
           pNVar14 != (NetworkManager *)0x0)) goto LAB_0010d79e;
      }
    }
  }
  else {
    if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010d0aa;
    pvVar18 = __this_00[1].enemyObject[9].monitor;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar3;
    }
    puVar15 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pvVar18 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
      iVar8 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar3;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      uVar7 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
      pUVar9 = (UnityEngine_GameObject *)(uint)bVar4;
      if (pUVar9 != (UnityEngine_GameObject *)0x1) goto LAB_0010d0aa;
      if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this_00-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_90,__this_00->enemyTransform);
      puVar15 = PTR_DAT_0127cac0;
      pEVar13 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_00.y = (float)extraout_s1;
      pos_00.x = (float)extraout_s0;
      pos_00.z = extraout_s2;
      EnemyStateRequest::_ctor(pEVar13,sVar1,0x47,pos_00,(byte)UStack_90.klass,UStack_90.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
         pNVar14 == (NetworkManager *)0x0)) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar14,pEVar13,(void *)0x0);
      pUVar9 = __this_00[1].enemyObject;
      pvVar18 = extraout_r1;
      if (pUVar9 != (UnityEngine_GameObject *)0x0) {
        pvVar18 = (pUVar9->m_UnityRuntimeReferenceData).cachedPtr;
      }
      if (pUVar9 == (UnityEngine_GameObject *)0x0 || pvVar18 == (void *)0x0) goto LAB_0010da26;
      iVar8 = pUVar9[0x1e].m_UnityRuntimeReferenceData.instanceID;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_a8 + 0xc),pvVar18);
      if (__this_00[1].enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_0010da26;
      __this_00 = (Mantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar15);
      pos_01.y = (float)extraout_s1_00;
      pos_01.x = (float)extraout_s0_00;
      pos_01.z = extraout_s2_00;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this_00,(short)iVar8,bVar5,pos_01,auStack_a8[0xc],pvStack_98
                );
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar14 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
      if (pNVar14 == (NetworkManager *)0x0) {
        uVar21 = func_0x00e899f0();
        goto LAB_0010d66a;
      }
LAB_0010d79e:
      NetworkManager::SendRequest(pNVar14,__this_00,(void *)0x0);
      pUVar9 = extraout_r0_04;
LAB_0010d0aa:
      return SUB41(pUVar9,0);
    }
    if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
      pvVar18 = __this_00[1].enemyObject[9].monitor;
      iVar8 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar15;
      }
      puVar15 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pvVar18 == *(void **)(*(int *)(iVar8 + 0x50) + 4)) {
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar15;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
        if ((CoopMantis *)__this_00[1].enemyObject != (CoopMantis *)0x0) {
          bVar5 = GoToTargetPoint((CoopMantis *)__this_00[1].enemyObject,method_01);
          pUVar9 = __this_00[1].enemyObject;
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_0010da2a;
          *(undefined1 *)&pUVar9[0x3b].m_UnityRuntimeReferenceData.instanceID = 0;
          if (bVar5 == 0) goto LAB_0010d0aa;
          goto LAB_0010d536;
        }
      }
      else if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
        pUVar19 = __this_00[1].enemyObject[9].monitor;
        iVar8 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        puVar3 = PTR_DAT_0127d6c8;
        pUVar9 = *(UnityEngine_GameObject **)(*(int *)(iVar8 + 0x50) + 0x14);
        if (pUVar19 != pUVar9) goto LAB_0010d0aa;
        iVar8 = *(int *)PTR_DAT_0127d6c8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 4);
        func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_00);
        (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
        *(undefined1 *)&__this_00[1].aStarPathFinding = 0;
        if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
          uVar7 = **(undefined4 **)(*(int *)puVar3 + 0x50);
          func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0xd);
          (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr,uVar7);
          if (__this_00[1].enemyObject != (UnityEngine_GameObject *)0x0) {
            *(undefined1 *)&__this_00[1].enemyObject[0x3b].m_UnityRuntimeReferenceData.instanceID =
                 0;
            func_0x00e97d5c(&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
            (*(code *)*puStack_80)(UStack_90.m_UnityRuntimeReferenceData.cachedPtr);
            bVar5 = 0x46;
            goto LAB_0010d536;
          }
        }
      }
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  iVar8 = func_0x00e899f0();
  return SUB41(*(undefined4 *)(iVar8 + 0xc),0);
}



// void CoopMantis__OnIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnIdle(CoopMantis *__this,void *method)

{
  ushort enemyID;
  short sVar1;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  UnityEngine_Vector3 pos_02;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  Lobby *__this_00;
  GameApp *pGVar8;
  GameMode *pGVar9;
  float fVar10;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  EnemyStateRequest *pEVar11;
  NetworkManager *pNVar12;
  CoopMantis *pCVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar17;
  void *method_02;
  void *method_03;
  UnityEngine_Transform *extraout_r1_00;
  void *method_04;
  void *extraout_r2;
  void *method_05;
  void *extraout_r2_00;
  uint uVar18;
  void *extraout_r2_01;
  uint extraout_r2_02;
  void *extraout_r2_03;
  EnemyState *pEVar19;
  int *piVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar21;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined8 uVar22;
  undefined1 auStack_6c [16];
  void *pvStack_5c;
  undefined1 auStack_54 [16];
  void *pvStack_44;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141cfac == '\0') {
    uVar6 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141cfac = '\x01';
  }
  puVar3 = PTR_DAT_0127d7ec;
  if (__this-><NeedRageForCoopDead>k__BackingField != false) {
    iVar7 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x38);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x36,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010da26;
  bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
    goto LAB_0010da26;
    bVar4 = GameMode::IsSingle(pGVar9,(void *)0x0);
    if (!bVar4) {
      return;
    }
  }
  puVar3 = PTR_DAT_0127cac4;
  if (__this-><NeedChangeToCoop>k__BackingField == false) {
    if (__this-><CanDive>k__BackingField == false) {
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this);
      fVar10 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (fVar10 <= __this->mMaxDoubleSingleTime) goto LAB_0010d38c;
      __this-><CoopAttackCount>k__BackingField = __this->mMaxCoopAttackTimes;
      puVar3 = PTR_DAT_0127cac4;
      pCVar13 = __this->mCoopMantis;
      if (pCVar13 == (CoopMantis *)0x0) {
        return;
      }
      pCVar13-><CoopAttackCount>k__BackingField = pCVar13->mMaxCoopAttackTimes;
      iVar7 = *(int *)puVar3;
      pEVar19 = pCVar13->state;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      puVar14 = PTR_DAT_0127d7ec;
      puVar3 = PTR_DAT_0127d6c8;
      if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar19 = __this->mCoopMantis->state;
          iVar7 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar14;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
            return;
          }
          iVar7 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          __this-><NeedChangeToCoop>k__BackingField = false;
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            bVar5 = GoToTargetPoint(__this->mCoopMantis,method_00);
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
              if (bVar5 == 0) {
                return;
              }
              goto LAB_0010d8d0;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      __this-><NeedChangeToCoop>k__BackingField = false;
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = 0x47;
      __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
LAB_0010d8d0:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar11 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      UVar2.y = (float)extraout_s1_02;
      UVar2.x = (float)extraout_s0_02;
      UVar2.z = extraout_s2_02;
      EnemyStateRequest::_ctor(pEVar11,sVar1,0x47,UVar2,auStack_54[0],(void *)auStack_54._4_4_);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar12 == (NetworkManager *)0x0
         )) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar12,pEVar11,(void *)0x0);
      pCVar13 = __this->mCoopMantis;
      pUVar17 = extraout_r1_00;
      if (pCVar13 != (CoopMantis *)0x0) {
        pUVar17 = pCVar13->enemyTransform;
      }
      if (pCVar13 == (CoopMantis *)0x0 || pUVar17 == (UnityEngine_Transform *)0x0)
      goto LAB_0010da26;
      enemyID = pCVar13-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar17);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      __this = (CoopMantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos.y = (float)extraout_s1_03;
      pos.x = (float)extraout_s0_03;
      pos.z = extraout_s2_03;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,enemyID,bVar5,pos,auStack_6c[0xc],pvStack_5c);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
      if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010d79e;
      iVar7 = func_0x00e899f0();
      uVar18 = extraout_r2_02;
      piVar20 = (int *)(uint)enemyID;
LAB_0010d9f6:
      if ((uVar18 & 0xffff) != 0) {
LAB_0010d9fe:
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
          iVar7 = *piVar20;
        }
      }
    }
    else {
LAB_0010d38c:
      if (__this->targetPlayer == (Player *)0x0) goto LAB_0010da26;
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      Mantis::GetLandingTimeDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundTime((Mantis *)__this,(void *)0x0);
      uVar21 = CONCAT44(extraout_r0_00,extraout_r0_00);
      if (extraout_r0_00 <= extraout_r0) goto LAB_0010d684;
      Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
      if (extraout_r0_01 <= extraout_r0_02) {
        return;
      }
      func_0x00e97d5c(extraout_r0_02,extraout_r0_02,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this);
      uVar22 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      fVar10 = (float)uVar22;
      uVar21 = CONCAT44(fVar10,fVar10);
      if (__this->attackRange <= fVar10) goto LAB_0010d66a;
      puVar14 = (undefined *)
                Enemy::GetNearestPlayer((Enemy *)__this,(void *)((ulonglong)uVar22 >> 0x20));
      Enemy::ChangeTargetPlayer((Enemy *)__this,(int)puVar14,method_04);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1c,__this);
      fVar10 = (float)(*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      if (__this->groupAttackDistance <= fVar10) {
        iVar15 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        iVar16 = Mantis::get_Probability4((Mantis *)__this,(void *)0x0);
        puVar3 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        uVar18 = *(ushort *)(iVar7 + 0xac) & 0x100;
        piVar20 = (int *)PTR_DAT_0127d7ec;
        if (iVar15 < iVar16) {
          if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x30);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          bVar5 = 0xb;
          method_05 = extraout_r2_01;
          goto LAB_0010d6ca;
        }
        goto LAB_0010d9f6;
      }
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      piVar20 = (int *)PTR_DAT_0127d7ec;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) goto LAB_0010d9fe;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x2c);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
    bVar5 = 0xc;
    method_05 = extraout_r2_03;
LAB_0010d6ca:
    Enemy::ChangeTargetPlayer((Enemy *)__this,(int)puVar14,method_05);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x18,__this);
    (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        sVar1 = __this-><EnemyID>k__BackingField;
        UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
        __this = (CoopMantis *)
                 func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
        pos_02.y = (float)extraout_s1_01;
        pos_02.x = (float)extraout_s0_01;
        pos_02.z = extraout_s2_01;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this,sVar1,bVar5,pos_02,auStack_6c._0_4_,
                   (void *)auStack_6c._4_4_);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
           pNVar12 != (NetworkManager *)0x0)) {
LAB_0010d79e:
          NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  else {
    if (__this->mCoopMantis == (CoopMantis *)0x0) {
      return;
    }
    pEVar19 = __this->mCoopMantis->state;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar3;
    }
    puVar14 = PTR_DAT_0127d7ec;
    puVar3 = PTR_DAT_0127d6c8;
    if (pEVar19 == *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      __this-><NeedChangeToCoop>k__BackingField = false;
      if (__this->mCoopMantis != (CoopMantis *)0x0) {
        uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          bVar5 = 0x47;
          __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
          goto LAB_0010d536;
        }
      }
    }
    else if (__this->mCoopMantis != (CoopMantis *)0x0) {
      pEVar19 = __this->mCoopMantis->state;
      iVar7 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      puVar14 = PTR_DAT_0127d6c8;
      puVar3 = PTR_DAT_0127d674;
      if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 4)) {
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pEVar19 = __this->mCoopMantis->state;
          iVar7 = *(int *)PTR_DAT_0127d674;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          puVar3 = PTR_DAT_0127d6c8;
          if (pEVar19 != *(EnemyState **)(*(int *)(iVar7 + 0x50) + 0x14)) {
            return;
          }
          iVar7 = *(int *)PTR_DAT_0127d6c8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar3;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          __this-><NeedChangeToCoop>k__BackingField = false;
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            uVar6 = **(undefined4 **)(*(int *)puVar3 + 0x50);
            func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd);
            (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
              (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
              bVar5 = 0x46;
              goto LAB_0010d536;
            }
          }
        }
        goto LAB_0010da26;
      }
      iVar7 = *(int *)PTR_DAT_0127d6c8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar14;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
      func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
      __this-><NeedChangeToCoop>k__BackingField = false;
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      bVar5 = GoToTargetPoint(__this->mCoopMantis,method_01);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da2a;
      __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
      if (bVar5 == 0) {
        return;
      }
LAB_0010d536:
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
      goto LAB_0010da26;
      bVar4 = GameMode::IsMultiPlayer(pGVar9,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0010da26;
      sVar1 = __this-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      puVar14 = PTR_DAT_0127cac0;
      pEVar11 = (EnemyStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
      pos_00.y = (float)extraout_s1;
      pos_00.x = (float)extraout_s0;
      pos_00.z = extraout_s2;
      EnemyStateRequest::_ctor(pEVar11,sVar1,0x47,pos_00,(byte)UStack_3c.klass,UStack_3c.monitor);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 == (GameApp *)0x0) ||
         (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar12 == (NetworkManager *)0x0
         )) goto LAB_0010da26;
      NetworkManager::SendRequest(pNVar12,pEVar11,(void *)0x0);
      pCVar13 = __this->mCoopMantis;
      pUVar17 = extraout_r1;
      if (pCVar13 != (CoopMantis *)0x0) {
        pUVar17 = pCVar13->enemyTransform;
      }
      if (pCVar13 == (CoopMantis *)0x0 || pUVar17 == (UnityEngine_Transform *)0x0)
      goto LAB_0010da26;
      sVar1 = pCVar13-><EnemyID>k__BackingField;
      UVar2 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_54 + 0xc),pUVar17);
      if (__this->mCoopMantis == (CoopMantis *)0x0) goto LAB_0010da26;
      __this = (CoopMantis *)func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)puVar14);
      pos_01.y = (float)extraout_s1_00;
      pos_01.x = (float)extraout_s0_00;
      pos_01.z = extraout_s2_00;
      EnemyStateRequest::_ctor
                ((EnemyStateRequest *)__this,sVar1,bVar5,pos_01,auStack_54[0xc],pvStack_44);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) goto LAB_0010da26;
      pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
      if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010d79e;
      uVar21 = func_0x00e899f0();
LAB_0010d66a:
      puVar3 = PTR_DAT_0127cac4;
      if (((float)uVar21 < __this->startDiveDistance) || (__this-><CanDive>k__BackingField == false)
         ) {
        iVar7 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c((float)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          iVar7 = *(int *)puVar3;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this,(void *)0x0);
        puVar14 = (undefined *)Enemy::GetNearestPlayer((Enemy *)__this,method_03);
        bVar5 = 10;
        method_05 = extraout_r2_00;
      }
      else {
LAB_0010d684:
        puVar3 = PTR_DAT_0127d7ec;
        iVar7 = *(int *)PTR_DAT_0127d7ec;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          iVar7 = *(int *)puVar3;
        }
        bVar5 = 0xd;
        uVar6 = **(undefined4 **)(iVar7 + 0x50);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
        puVar14 = (undefined *)Enemy::GetFarthestPlayer((Enemy *)__this,method_02);
        method_05 = extraout_r2;
      }
      goto LAB_0010d6ca;
    }
  }
LAB_0010da26:
  func_0x00e899f0();
LAB_0010da2a:
  func_0x00e899f0();
  return;
}



// void CoopMantis__CoopFlyIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x109e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyIdle(CoopMantis *__this,void *method)

{
  return;
}



// void CoopMantis__FlyIdle (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x109e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::FlyIdle(CoopMantis *__this,void *method)

{
  ushort uVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  Lobby *__this_00;
  GameApp *pGVar10;
  GameMode *pGVar11;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  NetworkManager *pNVar12;
  CoopMantis *pCVar13;
  float extraout_r0_03;
  EnemyBoss *__this_01;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Object *__this_02;
  UnityEngine_SpriteRenderer *pUVar16;
  int iVar17;
  Mantis *__this_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  void *pvVar18;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Transform *extraout_r1_06;
  UnityEngine_Transform *pUVar19;
  void *method_03;
  void *method_04;
  UnityEngine_Transform *extraout_r1_07;
  void *method_05;
  void *method_06;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int *piVar20;
  CoopMantis *pCVar21;
  EnemyState *pEVar22;
  CoopMantis *pCVar23;
  UnityEngine_Transform *pUVar24;
  float fVar25;
  undefined *unaff_r6;
  undefined *puVar26;
  uint unaff_r8;
  uint uVar27;
  uint unaff_r10;
  undefined *unaff_r11;
  UnityEngine_Object *original;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined8 uVar28;
  UnityEngine_Vector3 UVar29;
  undefined1 extraout_var [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar35 [16];
  UnityEngine_Quaternion UVar36;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  float extraout_s3_01;
  undefined1 auVar45 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_11 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar48 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar50 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_01;
  undefined4 extraout_s6;
  float angle;
  float angle_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined4 uStackY_278;
  undefined4 uStackY_274;
  undefined4 uStackY_270;
  UnityEngine_Transform UStackY_26c;
  undefined4 *puStackY_25c;
  undefined8 uStackY_258;
  undefined8 uStackY_21c;
  float fStackY_214;
  undefined8 uStackY_210;
  undefined4 uStackY_208;
  UnityEngine_Transform UStackY_204;
  undefined8 uStackY_1ec;
  undefined4 uStackY_1e4;
  UnityEngine_Transform *pUStackY_1e0;
  undefined4 *puStackY_1dc;
  EnemyBoss *pEStackY_1d8;
  int *piStackY_1d4;
  UnityEngine_Transform *pUStackY_1d0;
  UnityEngine_Transform *pUStackY_1cc;
  undefined1 ***pppuStackY_1c8;
  undefined4 uStackY_1c4;
  GameWorld *pGStackY_1c0;
  UnityEngine_Transform *pUStackY_1bc;
  int *piStackY_1b8;
  undefined4 uStackY_1b4;
  undefined4 uStackY_1b0;
  GameWorld *pGStackY_1ac;
  UnityEngine_Transform *pUStackY_1a8;
  int *piStackY_1a4;
  UnityEngine_Transform UStackY_1a0;
  undefined1 auStackY_188 [4];
  GameWorld *pGStackY_184;
  UnityEngine_Transform *pUStackY_180;
  UnityEngine_Transform UStackY_17c;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  EnemyBoss *pEStackY_164;
  uint uStackY_160;
  int *piStackY_15c;
  UnityEngine_Transform *pUStackY_158;
  UnityEngine_Object *pUStackY_154;
  undefined1 **ppuStackY_150;
  undefined4 uStackY_14c;
  void *pvStackY_148;
  float fStackY_144;
  undefined4 uStackY_140;
  undefined4 uStackY_13c;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  UnityEngine_Object *pUStackY_130;
  undefined4 *puStackY_12c;
  undefined4 uStackY_128;
  void *pvStackY_124;
  void *pvStackY_120;
  undefined4 *puStackY_11c;
  int iStackY_118;
  int *piStackY_114;
  undefined8 uStackY_110;
  int iStackY_108;
  UnityEngine_Transform UStackY_104;
  float fStackY_f4;
  undefined4 uStackY_f0;
  UnityEngine_Transform UStackY_ec;
  undefined4 uStackY_dc;
  undefined4 uStackY_d8;
  float fStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined4 uStackY_c8;
  undefined1 auStackY_c4 [12];
  undefined8 uStackY_b8;
  void *pvStackY_b0;
  undefined8 uStackY_ac;
  uint uStackY_a4;
  uint uStackY_a0;
  undefined *puStackY_9c;
  CoopMantis *pCStackY_98;
  CoopMantis *pCStackY_94;
  undefined *puStackY_90;
  undefined1 *puStackY_8c;
  undefined4 uStackY_88;
  undefined1 auStack_6c [16];
  void *pvStack_5c;
  undefined1 auStack_54 [16];
  void *pvStack_44;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_2c;
  
  pCVar21 = (CoopMantis *)0x141cfb0;
  if (cRam0141cfb0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar8;
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar8;
    uVar8 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar8;
    cRam0141cfb0 = '\x01';
  }
  Mantis::FlySound((Mantis *)__this,(void *)0x0);
  if (__this-><NeedRageForCoopDead>k__BackingField != false) {
    Mantis::set_NeedLandToRage((Mantis *)__this,true,(void *)0x0);
    puVar3 = PTR_DAT_0127d7ec;
    iVar9 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar3;
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar8);
    func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
    (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,1);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    uVar8 = extraout_r1;
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar10 == (GameApp *)0x0) ||
         (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 == (GameMode *)0x0))
      goto LAB_0010e82a;
      bVar6 = GameMode::IsSingle(pGVar11,(void *)0x0);
      uVar8 = extraout_r1_00;
      if (!bVar6) {
        return;
      }
    }
    puVar3 = PTR_DAT_0127cac4;
    if (__this-><NeedChangeToCoop>k__BackingField == false) {
      uVar28 = CONCAT44(uVar8,(uint)__this-><CanDive>k__BackingField);
      if (__this-><CanDive>k__BackingField == 0) {
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x38,__this);
        uVar28 = (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
        if (__this->mMaxDoubleSingleTime < (float)uVar28) {
          __this-><CoopAttackCount>k__BackingField = __this->mMaxCoopAttackTimes;
          unaff_r6 = PTR_DAT_0127cac4;
          pCVar21 = __this->mCoopMantis;
          if (pCVar21 == (CoopMantis *)0x0) {
            return;
          }
          pCVar21-><CoopAttackCount>k__BackingField = pCVar21->mMaxCoopAttackTimes;
          iVar9 = *(int *)unaff_r6;
          pCVar21 = (CoopMantis *)pCVar21->state;
          pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)unaff_r6;
            pvVar18 = extraout_r1_04;
          }
          puVar3 = PTR_DAT_0127d7ec;
          if (pCVar21 == *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r6 = PTR_DAT_0127d6c8;
            unaff_r10 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            pCVar21 = __this->mCoopMantis;
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pCVar21 != (CoopMantis *)0x0) {
              unaff_r6 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pCVar21);
              (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                pCVar23 = (CoopMantis *)0x47;
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
LAB_0010e602:
                unaff_r11 = PTR_DAT_0127cb14;
                if (unaff_r10 == 0 || pCVar23 == (CoopMantis *)0x0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pCVar21 = pCVar23;
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)
                   ) {
                  bVar6 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                  if (!bVar6) {
                    return;
                  }
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    sVar2 = __this-><EnemyID>k__BackingField;
                    unaff_r6 = (undefined *)(int)sVar2;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_54,__this->enemyTransform);
                    puVar3 = PTR_DAT_0127cac0;
                    unaff_r8 = (uint)(byte)__this->mTargetPoint;
                    pCVar21 = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                    auVar34._4_12_ = extraout_var_03;
                    auVar34._0_4_ = extraout_s0_02;
                    EnemyStateRequest::_ctor
                              ((EnemyStateRequest *)pCVar21,sVar2,(byte)unaff_r10,auVar34._0_12_,
                               auStack_54[0],(void *)auStack_54._4_4_);
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar10 != (GameApp *)0x0) &&
                       (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                       pNVar12 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar12,pCVar21,(void *)0x0);
                      pCVar13 = __this->mCoopMantis;
                      pUVar19 = extraout_r1_07;
                      if (pCVar13 != (CoopMantis *)0x0) {
                        pUVar19 = pCVar13->enemyTransform;
                      }
                      if (pCVar13 != (CoopMantis *)0x0 && pUVar19 != (UnityEngine_Transform *)0x0) {
                        uVar1 = pCVar13-><EnemyID>k__BackingField;
                        pCVar21 = (CoopMantis *)(uint)uVar1;
                        unaff_r8 = 0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar19);
                        if (__this->mCoopMantis != (CoopMantis *)0x0) {
                          unaff_r6 = (undefined *)(uint)(byte)__this->mCoopMantis->mTargetPoint;
                          __this = (CoopMantis *)func_0x00e919f4(*(undefined4 *)puVar3);
                          auVar35._4_12_ = extraout_var_04;
                          auVar35._0_4_ = extraout_s0_03;
                          EnemyStateRequest::_ctor
                                    ((EnemyStateRequest *)__this,uVar1,(byte)pCVar23,auVar35._0_12_,
                                     auStack_6c[0xc],pvStack_5c);
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar10 != (GameApp *)0x0) {
                            pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010e742;
                            goto LAB_0010e82e;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pCVar21 = (CoopMantis *)__this->mCoopMantis->state;
            iVar9 = *(int *)PTR_DAT_0127d7ec;
            pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
               (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
              pvVar18 = extraout_r1_05;
            }
            if (pCVar21 != *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
              return;
            }
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r10 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            unaff_r6 = puVar3;
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              bVar7 = GoToTargetPoint(__this->mCoopMantis,method_00);
              pCVar23 = (CoopMantis *)(uint)bVar7;
              pCVar21 = pCVar23;
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
                goto LAB_0010e602;
              }
            }
          }
          goto LAB_0010e82a;
        }
      }
      bVar6 = Enemy::isAllPlayerDead((Enemy *)uVar28,(void *)((ulonglong)uVar28 >> 0x20));
      if (bVar6) {
        return;
      }
      if (__this->targetPlayer != (Player *)0x0) {
        Player::GetUserID(__this->targetPlayer,(void *)0x0);
        Mantis::GetFlyTimeDuration((Mantis *)__this,(void *)0x0);
        unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
        Mantis::get_MaxFlyTime((Mantis *)__this,(void *)0x0);
        if (extraout_r0_00 <= extraout_r0) {
LAB_0010e460:
          puVar3 = PTR_DAT_0127d7ec;
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar3;
          }
          pCVar21 = *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 0x28);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pCVar21);
          unaff_r10 = Enemy::GetNearestPlayer((Enemy *)__this,method_03);
          unaff_r8 = 0x12;
          pvVar18 = extraout_r2_00;
        }
        else {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          auVar30._0_4_ = __this->mLastCoopIdleTime;
          auVar30._4_12_ = extraout_var;
          in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
          uVar28 = FloatVectorSub(in_d16,auVar30._0_8_,2,0x20);
          if ((float)uVar28 <= __this->mMaxCoopIdleTime) {
            return;
          }
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x1b,__this);
          fVar25 = (float)(*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
          unaff_d8 = CONCAT44(fVar25,fVar25);
          Mantis::get_FlyAttackRange((Mantis *)__this,(void *)0x0);
          if (extraout_r0_02 <= fVar25) {
            Mantis::get_StartDiveDistance((Mantis *)__this,(void *)0x0);
            if (extraout_r0_03 <= fVar25) {
              iVar9 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
              iVar17 = Mantis::get_Probability3((Mantis *)__this,(void *)0x0);
              puVar3 = PTR_DAT_0127d7ec;
              if (iVar9 < iVar17) {
                iVar9 = *(int *)PTR_DAT_0127d7ec;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
LAB_0010e7f2:
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar3;
                  }
                }
              }
              else {
                iVar9 = *(int *)PTR_DAT_0127d7ec;
                if (__this-><CanDive>k__BackingField != false) {
                  if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *(int *)puVar3;
                  }
                  pCVar21 = *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 0xc);
                  func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
                  (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pCVar21);
                  unaff_r10 = Enemy::GetFarthestPlayer((Enemy *)__this,method_05);
                  unaff_r8 = 0x15;
                  pvVar18 = extraout_r2_03;
                  goto LAB_0010e4a6;
                }
                if ((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) goto LAB_0010e7f2;
              }
              pCVar21 = *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 0x1c);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
              (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,pCVar21);
              unaff_r10 = Enemy::GetRandomPlayer((Enemy *)__this,method_06);
              Mantis::StartFlyBoomerang((Mantis *)__this,(void *)0x0);
              unaff_r8 = 0x13;
              pvVar18 = extraout_r2_04;
            }
            else {
              bVar7 = Mantis::ChangeStateInFlyFar((Mantis *)__this,(void *)0x0);
              unaff_r8 = (uint)bVar7;
              if (unaff_r8 != 0xf) {
                unaff_r10 = Enemy::GetRandomPlayer((Enemy *)__this,method_04);
                pvVar18 = extraout_r2_02;
                goto LAB_0010e786;
              }
              unaff_r10 = Enemy::GetNearestPlayer((Enemy *)__this,method_04);
              unaff_r8 = 0xf;
              pvVar18 = extraout_r2_01;
            }
          }
          else {
            bVar7 = Mantis::ChangeStateInFlyNear((Mantis *)__this,(void *)0x0);
            unaff_r8 = (uint)bVar7;
            unaff_r10 = Enemy::GetNearestPlayer((Enemy *)__this,method_01);
            pvVar18 = extraout_r2;
LAB_0010e786:
            if (unaff_r8 == 0) {
              return;
            }
          }
        }
LAB_0010e4a6:
        Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r10,pvVar18);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)) {
          bVar6 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
          if (!bVar6) {
            return;
          }
          if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
            sVar2 = __this-><EnemyID>k__BackingField;
            pCVar21 = (CoopMantis *)(int)sVar2;
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)auStack_6c,__this->enemyTransform);
            __this = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            auVar33._4_12_ = extraout_var_02;
            auVar33._0_4_ = extraout_s0_01;
            EnemyStateRequest::_ctor
                      ((EnemyStateRequest *)__this,sVar2,(byte)unaff_r8,auVar33._0_12_,
                       auStack_6c._0_4_,(void *)auStack_6c._4_4_);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar10 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
LAB_0010e742:
              NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
              return;
            }
          }
        }
      }
    }
    else if (__this->mCoopMantis != (CoopMantis *)0x0) {
      pCVar21 = (CoopMantis *)__this->mCoopMantis->state;
      iVar9 = *(int *)PTR_DAT_0127cac4;
      pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
         (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar3;
        pvVar18 = extraout_r1_01;
      }
      puVar26 = PTR_DAT_0127d7ec;
      if (pCVar21 == *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
        bVar7 = GoToTargetPoint(__this,pvVar18);
        unaff_r6 = PTR_DAT_0127d6c8;
        unaff_r8 = (uint)bVar7;
        __this-><NeedChangeToCoop>k__BackingField = false;
        pCVar21 = __this->mCoopMantis;
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pCVar21 != (CoopMantis *)0x0) {
          puVar26 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 4);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pCVar21);
          (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar26);
          unaff_r6 = puVar26;
          if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pCVar23 = (CoopMantis *)0x47;
            __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
            uVar27 = unaff_r8;
            goto LAB_0010e31a;
          }
        }
      }
      else {
        unaff_r6 = puVar3;
        if (__this->mCoopMantis != (CoopMantis *)0x0) {
          pCVar21 = (CoopMantis *)__this->mCoopMantis->state;
          iVar9 = *(int *)PTR_DAT_0127d7ec;
          pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
             (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar26;
            pvVar18 = extraout_r1_02;
          }
          puVar3 = PTR_DAT_0127d674;
          unaff_r6 = puVar26;
          if (pCVar21 == *(CoopMantis **)(*(int *)(iVar9 + 0x50) + 4)) {
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r8 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            if (__this->mCoopMantis != (CoopMantis *)0x0) {
              bVar7 = GoToTargetPoint(__this->mCoopMantis,method_02);
              pCVar23 = (CoopMantis *)(uint)bVar7;
              pCVar21 = pCVar23;
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
                uVar27 = unaff_r8;
LAB_0010e31a:
                unaff_r11 = PTR_DAT_0127cb14;
                if (uVar27 == 0 || pCVar23 == (CoopMantis *)0x0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pCVar21 = pCVar23;
                unaff_r6 = puVar26;
                unaff_r8 = uVar27;
                if ((pGVar10 != (GameApp *)0x0) &&
                   (pGVar11 = GameApp::GetGameMode(pGVar10,(void *)0x0), pGVar11 != (GameMode *)0x0)
                   ) {
                  bVar6 = GameMode::IsMultiPlayer(pGVar11,(void *)0x0);
                  if (!bVar6) {
                    return;
                  }
                  unaff_r10 = uVar27;
                  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
                    sVar2 = __this-><EnemyID>k__BackingField;
                    unaff_r6 = (undefined *)(int)sVar2;
                    UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
                    puVar3 = PTR_DAT_0127cac0;
                    unaff_r8 = (uint)(byte)__this->mTargetPoint;
                    pCVar21 = (CoopMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                    auVar31._4_12_ = extraout_var_00;
                    auVar31._0_4_ = extraout_s0;
                    EnemyStateRequest::_ctor
                              ((EnemyStateRequest *)pCVar21,sVar2,(byte)uVar27,auVar31._0_12_,
                               (byte)UStack_3c.klass,UStack_3c.monitor);
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar10 != (GameApp *)0x0) &&
                       (pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                       pNVar12 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar12,pCVar21,(void *)0x0);
                      pCVar13 = __this->mCoopMantis;
                      pUVar19 = extraout_r1_06;
                      if (pCVar13 != (CoopMantis *)0x0) {
                        pUVar19 = pCVar13->enemyTransform;
                      }
                      if (pCVar13 != (CoopMantis *)0x0 && pUVar19 != (UnityEngine_Transform *)0x0) {
                        uVar1 = pCVar13-><EnemyID>k__BackingField;
                        unaff_r8 = 0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(auStack_54 + 0xc),pUVar19);
                        pCVar21 = (CoopMantis *)(uint)uVar1;
                        if (__this->mCoopMantis != (CoopMantis *)0x0) {
                          iVar9 = __this->mCoopMantis->mTargetPoint;
                          __this = (CoopMantis *)func_0x00e919f4(*(undefined4 *)puVar3);
                          auVar32._4_12_ = extraout_var_01;
                          auVar32._0_4_ = extraout_s0_00;
                          EnemyStateRequest::_ctor
                                    ((EnemyStateRequest *)__this,uVar1,(byte)pCVar23,auVar32._0_12_,
                                     auStack_54[0xc],pvStack_44);
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          unaff_r6 = (undefined *)(uint)(byte)iVar9;
                          if (pGVar10 != (GameApp *)0x0) {
                            pNVar12 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
                            if (pNVar12 != (NetworkManager *)0x0) goto LAB_0010e742;
                            func_0x00e899f0();
                            goto LAB_0010e460;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (__this->mCoopMantis != (CoopMantis *)0x0) {
            pEVar22 = __this->mCoopMantis->state;
            iVar9 = *(int *)PTR_DAT_0127d674;
            pvVar18 = (void *)(uint)*(byte *)(iVar9 + 0xad);
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
               (pvVar18 = *(void **)(iVar9 + 0x60), pvVar18 == (void *)0x0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar3;
              pvVar18 = extraout_r1_03;
            }
            if (pEVar22 != *(EnemyState **)(*(int *)(iVar9 + 0x50) + 0x14)) {
              return;
            }
            bVar7 = GoToTargetPoint(__this,pvVar18);
            unaff_r6 = PTR_DAT_0127d6c8;
            unaff_r8 = (uint)bVar7;
            __this-><NeedChangeToCoop>k__BackingField = false;
            pCVar21 = __this->mCoopMantis;
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pCVar21 != (CoopMantis *)0x0) {
              puVar26 = (undefined *)**(undefined4 **)(*(int *)unaff_r6 + 0x50);
              func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,pCVar21);
              (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,puVar26);
              unaff_r6 = puVar26;
              if (__this->mCoopMantis != (CoopMantis *)0x0) {
                __this->mCoopMantis-><NeedChangeToCoop>k__BackingField = false;
                func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x3c);
                (*(code *)*uStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
                pCVar23 = (CoopMantis *)0x46;
                uVar27 = unaff_r8;
                goto LAB_0010e31a;
              }
            }
          }
        }
      }
    }
  }
LAB_0010e82a:
  func_0x00e899f0();
LAB_0010e82e:
  __this_01 = (EnemyBoss *)func_0x00e899f0();
  uStackY_88 = 0x10e833;
  piVar20 = (int *)0x141cfb4;
  uStackY_ac = unaff_d8;
  uStackY_a4 = unaff_r8;
  uStackY_a0 = unaff_r10;
  puStackY_9c = unaff_r11;
  pCStackY_98 = __this;
  pCStackY_94 = pCVar21;
  puStackY_90 = unaff_r6;
  puStackY_8c = auStack_54 + 0x4c;
  if (cRam0141cfb4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar8;
    uVar8 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar8;
    uVar8 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar8;
    cRam0141cfb4 = '\x01';
  }
  uStackY_b8 = 0;
  pvStackY_b0 = (void *)0x0;
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0)
  ;
  __this_02 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar14;
  }
  pUVar19 = __this_01->enemyTransform;
  pUStackY_130 = original;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar19 != (UnityEngine_Transform *)0x0) &&
     (pUVar15 = UnityEngine.Transform::FindChild
                          (pUVar19,*(System_String **)(*(int *)(*(int *)__this_02 + 0x50) + 0x48),
                           (void *)0x0), pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_c4,pUVar15);
    pvStackY_120 = (void *)auStackY_c4._0_4_;
    pvStackY_124 = (void *)auStackY_c4._8_4_;
    uVar8 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar8);
    piVar20 = (int *)func_0x00e860a0(uVar8,7);
    if (piVar20 == (int *)0x0) {
LAB_0010ebf4:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0;
      uVar28 = FloatVectorAdd(CONCAT44(auStackY_c4._4_4_,auStackY_c4._4_4_),0xbf800000bf800000,2);
      unaff_d8 = 0x41c8000041c80000;
      uStackY_128 = (undefined4)uVar28;
      piStackY_114 = piVar20 + 4;
      iStackY_118 = 3;
      puStackY_12c = (undefined4 *)PTR_DAT_0127d794;
      puStackY_11c = (undefined4 *)PTR_DAT_0127c750;
      in_d16 = 0xbf800000bf800000;
      for (; pUVar19 = (UnityEngine_Transform *)0x0, (int)unaff_r10 < piVar20[3];
          unaff_r10 = unaff_r10 + 1) {
        UVar36 = UnityEngine.Quaternion::get_identity(&fStackY_d4,(void *)0x0);
        pvStackY_148 = pvStackY_124;
        fStackY_144 = fStackY_d4;
        uStackY_140 = uStackY_d0;
        uStackY_13c = uStackY_cc;
        uStackY_138 = uStackY_c8;
        uStackY_134 = 0;
        rotation.x = UVar36.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this_02 = UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar36._0_12_,rotation,pvStackY_120);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar36.x = (float)func_0x00e89944();
          UVar36.y = (float)extraout_var_05._0_4_;
          UVar36.z = (float)extraout_var_05._4_4_;
          UVar36.w = (float)extraout_var_05._8_4_;
        }
        if (__this_02 == (UnityEngine_Object *)0x0) {
          __this_02 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_02->klass == (void *)*puStackY_11c) &&
             (__this_02 != (UnityEngine_Object *)0x0)) {
            iVar9 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),__this_02->klass);
            UVar36.y = (float)extraout_var_06._0_4_;
            UVar36.z = (float)extraout_var_06._4_4_;
            UVar36.w = (float)extraout_var_06._8_4_;
            UVar36.x = extraout_s0_04;
            if (iVar9 == 0) {
              func_0x00e89c8c();
              func_0x000eea40();
              goto LAB_0010ec22;
            }
          }
          if (__this_02->klass != (void *)*puStackY_11c) {
            __this_02 = (UnityEngine_Object *)0x0;
          }
        }
        piStackY_114[unaff_r10] = (int)__this_02;
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar36.x = (float)func_0x00e89944();
          UVar36.y = (float)extraout_var_07._0_4_;
          UVar36.z = (float)extraout_var_07._4_4_;
          UVar36.w = (float)extraout_var_07._8_4_;
          __this_02 = (UnityEngine_Object *)piStackY_114[unaff_r10];
        }
        if (__this_02 == (UnityEngine_Object *)0x0) goto LAB_0010ebf4;
        pUVar19 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_02,(void *)0x0);
        uStackY_dc = 0;
        UStackY_ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStackY_d8 = 0;
        pvStackY_148 = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar36._0_12_,UVar36.w,y,z,&UStackY_ec.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        pvStackY_148 = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar19,UVar36._0_12_,UStackY_ec.m_UnityRuntimeReferenceData.cachedPtr);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar19 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)0x0);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar15 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)0x0),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        UnityEngine.Transform::get_position(&UStackY_ec,pUVar15);
        auVar37._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStackY_104.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar37._12_4_ = extraout_s3;
        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        uVar28 = FixedToFP(CONCAT44(iStackY_118,iStackY_118),0,0,0,0x20);
        uStackY_138 = 0;
        uStackY_140 = uStackY_f0;
        fStackY_144 = fStackY_f4;
        auVar38._8_8_ = auVar37._8_8_;
        auVar38._0_8_ = FloatVectorMult(uVar28,0x41c8000041c80000,2,0x20);
        pvStackY_148 = UStackY_104.m_UnityRuntimeReferenceData.cachedPtr;
        uStackY_13c = (undefined4)auVar38._0_8_;
        UVar29.y = (float)extraout_s4_00;
        UVar29.x = (float)extraout_s3;
        UVar29.z = extraout_s5_00;
        UnityEngine.Transform::RotateAround(pUVar19,auVar38._0_12_,UVar29,angle,UStackY_ec.klass);
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)*puStackY_12c
                            );
        if ((uint)piVar20[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStackY_114[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar19 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)piStackY_114[unaff_r10],(void *)0x0),
           pUVar19 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        auVar39._0_12_ = UnityEngine.Transform::get_forward(&UStackY_104,pUVar19);
        auVar39._12_4_ = extraout_s3_00;
        pvStackY_b0 = (void *)UStackY_104.m_UnityRuntimeReferenceData.instanceID;
        auVar40._4_12_ = auVar39._4_12_;
        uStackY_b8._4_4_ = UStackY_104.monitor;
        auVar40._0_4_ = uStackY_b8._4_4_;
        auVar41._8_8_ = auVar39._8_8_;
        auVar41._0_8_ = FloatVectorAdd(auVar40._0_8_,auVar40._0_8_,2);
        uStackY_b8 = CONCAT44((int)auVar41._0_8_,UStackY_104.klass);
        UnityEngine.Vector3::Normalize(auVar41._0_12_,&uStackY_b8);
        auVar42._4_12_ = auVar41._4_12_;
        auVar42._0_4_ = __this_01[1].ray.m_Origin.z;
        uStackY_140 = 0;
        pvStackY_148 = pvStackY_b0;
        auVar43._0_8_ = auVar42._0_8_;
        auVar43._8_8_ = auVar41._8_8_;
        fStackY_144 = auVar42._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStackY_110,auVar43._0_12_,auVar41._12_4_,(void *)0x0);
        if (pUVar16 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0010ebf4;
        pUVar16[1].m_UnityRuntimeReferenceData.instanceID = iStackY_108;
        pUVar16[1].klass = (void *)(undefined4)uStackY_110;
        pUVar16[1].monitor = (void *)uStackY_110._4_4_;
        pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this_01->shotDamage;
        iStackY_118 = iStackY_118 + -1;
        original = pUStackY_130;
        in_d16 = uStackY_110;
      }
    }
    EnemyBoss::PlaySoundSingle(__this_01,*(System_String **)PTR_DAT_0127da28,(void *)0x0);
    return;
  }
LAB_0010ec22:
  iVar9 = func_0x00e899f0();
  auVar44._4_12_ = extraout_var_08;
  auVar44._0_4_ = extraout_s0_05;
  uStackY_14c = 0x10ec27;
  pEStackY_164 = __this_01;
  uStackY_160 = unaff_r10;
  piStackY_15c = piVar20;
  pUStackY_158 = pUVar19;
  pUStackY_154 = __this_02;
  ppuStackY_150 = &puStackY_8c;
  if (cRam0141cfb8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e864(0x80000139);
    auVar44._4_12_ = extraout_var_09;
    auVar44._0_4_ = extraout_s0_06;
    *(undefined4 *)PTR_DAT_0127d798 = uVar8;
    cRam0141cfb8 = '\x01';
  }
  pUVar19 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  uStackY_16c = 0;
  UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStackY_168 = 0;
  pUVar15 = *(UnityEngine_Transform **)(iVar9 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar44._0_4_ = func_0x00e97f1c();
    auVar44._4_12_ = extraout_var_10;
  }
  piStackY_1d4 = piVar20;
  pUStackY_1d0 = pUVar15;
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    iVar17 = *(int *)pUVar19;
    pUVar19 = (UnityEngine_Transform *)0x0;
    __this_01 = (EnemyBoss *)
                UnityEngine.Transform::FindChild
                          (pUVar15,*(System_String **)(*(int *)(iVar17 + 0x50) + 0x44),(void *)0x0);
    pGStackY_1c0 = (GameWorld *)0x0;
    UnityEngine.Vector3::_ctor
              (auVar44._0_12_,auVar44._12_4_,y_00,z_00,
               &UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr);
    if ((*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
       (pUVar19 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0),
       __this_01 != (EnemyBoss *)0x0)) {
      UVar29 = UnityEngine.Transform::get_position(&UStackY_17c,__this_01);
      pUStackY_1d0 = (UnityEngine_Transform *)0x0;
      if (pUVar19 != (UnityEngine_Transform *)0x0) {
        pGStackY_1c0 = (GameWorld *)0x0;
        UnityEngine.Transform::set_position(pUVar19,UVar29,UStackY_17c.klass);
        if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) {
          pUVar19 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0);
          UVar29 = UnityEngine.Vector3::get_down(auStackY_188,(void *)0x0);
          pGStackY_1c0 = pGStackY_184;
          pUStackY_1bc = pUStackY_180;
          piStackY_1b8 = (int *)0x0;
          a.z = extraout_s3_01;
          a.x = UVar29.y;
          a.y = UVar29.z;
          auVar45._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         (&UStackY_1a0.m_UnityRuntimeReferenceData.cachedPtr,UVar29.x,a,(void *)0x0)
          ;
          auVar45._12_4_ = a.z;
          pUStackY_1d0 = (UnityEngine_Transform *)0x0;
          if (pUVar19 != (UnityEngine_Transform *)0x0) {
            pGStackY_1c0 = (GameWorld *)0x0;
            UnityEngine.Transform::Translate
                      (pUVar19,auVar45._0_12_,UStackY_1a0.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar24 = (UnityEngine_Transform *)0x0;
              pUVar15 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0);
              pUStackY_1d0 = pUVar24;
              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                pGStackY_1c0 = (GameWorld *)0x0;
                UnityEngine.Transform::LookAt
                          (pUVar15,auVar45._0_12_,UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) != (UnityEngine_GameObject *)0x0) {
                  pUVar19 = UnityEngine.GameObject::get_transform
                                      (*(UnityEngine_GameObject **)(iVar9 + 0x28c),(void *)0x0);
                  pUVar15 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)__this_01,(void *)0x0);
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    __this_01 = (EnemyBoss *)0x0;
                    UnityEngine.Transform::get_position(&UStackY_1a0,pUVar15);
                    UVar29 = UnityEngine.Vector3::get_up(&pGStackY_1ac,(void *)0x0);
                    if (pUVar19 != (UnityEngine_Transform *)0x0) {
                      pGStackY_1c0 = pGStackY_1ac;
                      pUStackY_1bc = pUStackY_1a8;
                      piStackY_1b8 = piStackY_1a4;
                      uStackY_1b4 = 0x42a00000;
                      uStackY_1b0 = 0;
                      axis.y = (float)extraout_s4_01;
                      axis.x = (float)extraout_s3_02;
                      axis.z = extraout_s5_01;
                      UnityEngine.Transform::RotateAround
                                (pUVar19,UVar29,axis,angle_00,UStackY_1a0.klass);
                      piStackY_1d4 = piStackY_1a4;
                      pUStackY_1d0 = pUStackY_1a8;
                      if (*(UnityEngine_GameObject **)(iVar9 + 0x28c) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (*(UnityEngine_GameObject **)(iVar9 + 0x28c),true,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar9 + 0x28c) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (*(UnityEngine_GameObject **)(iVar9 + 0x28c),
                                                 *(void **)PTR_DAT_0127d798),
                           pUVar16 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar16[1].monitor = *(void **)(iVar9 + 0x2e8);
                          pUVar16[1].m_UnityRuntimeReferenceData.instanceID = -0x3cfe0000;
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
  __this_03 = (Mantis *)func_0x00e899f0();
  auVar46._4_12_ = extraout_var_11;
  auVar46._0_4_ = extraout_s0_07;
  UVar29 = auVar46._0_12_;
  uStackY_1c4 = 0x10ee0f;
  uStackY_1ec = 0;
  uStackY_1e4 = 0;
  fVar25 = __this_03[1].spawnCenter.y;
  pEStackY_1d8 = __this_01;
  pUStackY_1cc = pUVar19;
  pppuStackY_1c8 = &ppuStackY_150;
  if (fVar25 != 0.0) {
    pvVar18 = __this_03[1].monitor;
    if (*(void **)((int)fVar25 + 0xc) <= pvVar18) {
      func_0x00e89b48();
      auVar47._0_4_ = func_0x00e89944();
      auVar47._4_12_ = extraout_var_12;
      UVar29 = auVar47._0_12_;
    }
    Mantis::set_DiveTargetPos(__this_03,UVar29,*(void **)((int)fVar25 + (int)pvVar18 * 0xc + 0x10));
    Mantis::get_DiveTargetPos
              ((Mantis *)&UStackY_204.m_UnityRuntimeReferenceData.cachedPtr,__this_03);
    if (__this_03->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar29 = UnityEngine.Transform::get_position(&UStackY_204,__this_03->enemyTransform);
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_02;
      UVar29 = UnityEngine.Vector3::op_Subtraction(&uStackY_210,UVar29,b,(void *)0x0);
      uStackY_1e4 = uStackY_208;
      uStackY_1ec = uStackY_210;
      UnityEngine.Vector3::get_normalized(UVar29,&uStackY_21c);
      (__this_03->dir).z = fStackY_214;
      (__this_03->dir).x = (float)(undefined4)uStackY_21c;
      (__this_03->dir).y = (float)uStackY_21c._4_4_;
      func_0x00e97d5c(&pUStackY_1e0,0x31,__this_03);
      (*(code *)*puStackY_1dc)(pUStackY_1e0,1);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  uStackY_258 = unaff_d8;
  if (*(int *)(iVar9 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      auVar48._0_12_ = UnityEngine.Transform::get_position(&UStackY_26c,*(void **)(iVar9 + 0xc));
      auVar48._12_4_ = extraout_s3_04;
      if (*(int *)(iVar9 + 0x37c) != 0) {
        fVar25 = extraout_s4_03;
        z_01 = extraout_s5_03;
        if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
          func_0x00e89b48();
          auVar48._0_4_ = func_0x00e89944();
          auVar48._4_12_ = extraout_var_13;
          fVar25 = extraout_s4_04;
          z_01 = extraout_s5_04;
        }
        uStackY_274 = 0;
        uStackY_278 = 0;
        uStackY_270 = 0;
        UnityEngine.Vector3::_ctor(auVar48._0_12_,auVar48._12_4_,fVar25,z_01,&uStackY_278);
        uVar5 = uStackY_270;
        uVar4 = uStackY_274;
        uVar8 = uStackY_278;
        func_0x00e97d5c(&UStackY_26c.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar9);
        (*(code *)*puStackY_25c)
                  (UStackY_26c.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar4,uVar5);
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x248);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  iVar9 = *(int *)(iVar9 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = extraout_r0_04;
    return;
  }
  iVar9 = func_0x00e899f0();
  if (*(char *)(iVar9 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar9 = *(int *)(iVar9 + 8);
    if (iVar9 == 0) {
      iVar9 = func_0x00e899f0();
      if (*(int *)(iVar9 + 8) != 0) {
        return;
      }
      iVar9 = func_0x00e899f0(0);
      if (*(char *)(iVar9 + 0xc) == '\0') {
        return;
      }
      fVar25 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar9 != 0) {
        in_d16 = CONCAT44(extraout_r0_06,extraout_r0_06);
        fVar25 = *(float *)(iVar9 + 8);
      }
      auVar50._4_12_ = extraout_var_15;
      auVar50._0_4_ = fVar25;
      FloatVectorSub(in_d16,auVar50._0_8_,2,0x20);
      if (iVar9 != 0) {
        return;
      }
      iVar9 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar26 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar9 + 0x10) = 1;
      *(undefined1 *)(iVar9 + 0x11) = 1;
      *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar9 + 0x18) = 1;
      *(undefined1 *)(iVar9 + 0x19) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
      puVar3 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar26;
      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar3;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar9);
      return;
    }
    auVar49._0_4_ = *(undefined4 *)(iVar9 + 8);
    auVar49._4_12_ = extraout_var_14;
    uVar28 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),auVar49._0_8_,2,0x20);
    if (*(float *)(iVar9 + 0xc) < (float)uVar28) {
      return;
    }
  }
  return;
}



// void CoopMantis__CoopFlyShot (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10a834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyShot(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *__this_00;
  int iVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  int iVar10;
  Mantis *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int *piVar11;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Transform *pUVar13;
  float fVar14;
  void *pvVar15;
  uint unaff_r10;
  UnityEngine_Object *original;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar16;
  UnityEngine_Vector3 UVar17;
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float extraout_s3_01;
  undefined1 auVar27 [16];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar29 [16];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar30 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  undefined4 extraout_s5;
  float z;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_01;
  undefined4 extraout_s6;
  float angle;
  float angle_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  UnityEngine_Transform UStack_1e8;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_198;
  float fStack_190;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_180;
  undefined8 uStack_168;
  undefined4 uStack_160;
  UnityEngine_Transform *pUStack_15c;
  undefined4 *puStack_158;
  CoopMantis *pCStack_154;
  int *piStack_150;
  UnityEngine_Transform *pUStack_14c;
  UnityEngine_Transform *pUStack_148;
  undefined1 **ppuStack_144;
  undefined4 uStack_140;
  GameWorld *pGStack_13c;
  UnityEngine_Transform *pUStack_138;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  GameWorld *pGStack_128;
  UnityEngine_Transform *pUStack_124;
  int *piStack_120;
  UnityEngine_Transform UStack_11c;
  undefined1 auStack_104 [4];
  GameWorld *pGStack_100;
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  CoopMantis *pCStack_e0;
  uint uStack_dc;
  int *piStack_d8;
  UnityEngine_Transform *pUStack_d4;
  UnityEngine_Object *pUStack_d0;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  void *pvStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Object *pUStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int *piStack_90;
  undefined8 uStack_8c;
  int iStack_84;
  UnityEngine_Transform UStack_80;
  float fStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform UStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  piVar11 = (int *)0x141cfb4;
  if (cRam0141cfb4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar5;
    uVar5 = func_0x00e8e864(0x80000138);
    *(undefined4 *)PTR_DAT_0127d794 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1e2);
    *(undefined4 *)PTR_DAT_0127da24 = uVar5;
    uVar5 = func_0x00e8f1d0(0x1e3);
    *(undefined4 *)PTR_DAT_0127da28 = uVar5;
    cRam0141cfb4 = '\x01';
  }
  uStack_34 = 0;
  uStack_2c = (void *)0x0;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da24,(void *)0x0);
  __this_00 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar6;
  }
  pUVar12 = __this->enemyTransform;
  pUStack_ac = original;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
     (pUVar7 = UnityEngine.Transform::FindChild
                         (pUVar12,*(System_String **)(*(int *)(*(int *)__this_00 + 0x50) + 0x48),
                          (void *)0x0), pUVar7 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_40,pUVar7);
    pvStack_9c = (void *)auStack_40._0_4_;
    pvStack_a0 = (void *)auStack_40._8_4_;
    uVar5 = *(undefined4 *)PTR_DAT_0127c6d4;
    func_0x00e87108(uVar5);
    piVar11 = (int *)func_0x00e860a0(uVar5,7);
    if (piVar11 == (int *)0x0) {
LAB_0010ebf4:
      func_0x00e899f0();
    }
    else {
      unaff_r10 = 0;
      uVar16 = FloatVectorAdd(CONCAT44(auStack_40._4_4_,auStack_40._4_4_),0xbf800000bf800000,2);
      unaff_d8 = 0x41c8000041c80000;
      uStack_a4 = (undefined4)uVar16;
      piStack_90 = piVar11 + 4;
      iStack_94 = 3;
      puStack_a8 = (undefined4 *)PTR_DAT_0127d794;
      puStack_98 = (undefined4 *)PTR_DAT_0127c750;
      in_d16 = 0xbf800000bf800000;
      for (; pUVar12 = (UnityEngine_Transform *)0x0, (int)unaff_r10 < piVar11[3];
          unaff_r10 = unaff_r10 + 1) {
        UVar18 = UnityEngine.Quaternion::get_identity(&fStack_50,(void *)0x0);
        pvStack_c4 = pvStack_a0;
        fStack_c0 = fStack_50;
        uStack_bc = uStack_4c;
        uStack_b8 = uStack_48;
        uStack_b4 = uStack_44;
        uStack_b0 = 0;
        rotation.x = UVar18.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        __this_00 = UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar18._0_12_,rotation,pvStack_9c);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar18.x = (float)func_0x00e89944();
          UVar18.y = (float)extraout_var._0_4_;
          UVar18.z = (float)extraout_var._4_4_;
          UVar18.w = (float)extraout_var._8_4_;
        }
        if (__this_00 == (UnityEngine_Object *)0x0) {
          __this_00 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((__this_00->klass == (void *)*puStack_98) && (__this_00 != (UnityEngine_Object *)0x0))
          {
            iVar8 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),__this_00->klass);
            UVar18.y = (float)extraout_var_00._0_4_;
            UVar18.z = (float)extraout_var_00._4_4_;
            UVar18.w = (float)extraout_var_00._8_4_;
            UVar18.x = extraout_s0;
            if (iVar8 == 0) {
              func_0x00e89c8c();
              func_0x000eea40();
              goto LAB_0010ec22;
            }
          }
          if (__this_00->klass != (void *)*puStack_98) {
            __this_00 = (UnityEngine_Object *)0x0;
          }
        }
        piStack_90[unaff_r10] = (int)__this_00;
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          UVar18.x = (float)func_0x00e89944();
          UVar18.y = (float)extraout_var_01._0_4_;
          UVar18.z = (float)extraout_var_01._4_4_;
          UVar18.w = (float)extraout_var_01._8_4_;
          __this_00 = (UnityEngine_Object *)piStack_90[unaff_r10];
        }
        if (__this_00 == (UnityEngine_Object *)0x0) goto LAB_0010ebf4;
        pUVar12 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_00,(void *)0x0);
        uStack_58 = 0;
        UStack_68.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
        uStack_54 = 0;
        pvStack_c4 = (void *)0x0;
        UnityEngine.Vector3::_ctor
                  (UVar18._0_12_,UVar18.w,y,z,&UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        pvStack_c4 = (void *)0x0;
        UnityEngine.Transform::LookAt
                  (pUVar12,UVar18._0_12_,UStack_68.m_UnityRuntimeReferenceData.cachedPtr);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar12 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)0x0);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar7 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)0x0),
           pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        UnityEngine.Transform::get_position(&UStack_68,pUVar7);
        auVar19._0_12_ =
             UnityEngine.Vector3::get_up
                       (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        auVar19._12_4_ = extraout_s3;
        if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0010ebf4;
        uVar16 = FixedToFP(CONCAT44(iStack_94,iStack_94),0,0,0,0x20);
        uStack_b4 = 0;
        uStack_bc = uStack_6c;
        fStack_c0 = fStack_70;
        auVar20._8_8_ = auVar19._8_8_;
        auVar20._0_8_ = FloatVectorMult(uVar16,0x41c8000041c80000,2,0x20);
        pvStack_c4 = UStack_80.m_UnityRuntimeReferenceData.cachedPtr;
        uStack_b8 = (undefined4)auVar20._0_8_;
        UVar17.y = (float)extraout_s4_00;
        UVar17.x = (float)extraout_s3;
        UVar17.z = extraout_s5_00;
        UnityEngine.Transform::RotateAround(pUVar12,auVar20._0_12_,UVar17,angle,UStack_68.klass);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0)
        goto LAB_0010ebf4;
        pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)*puStack_a8);
        if ((uint)piVar11[3] <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((UnityEngine_GameObject *)piStack_90[unaff_r10] == (UnityEngine_GameObject *)0x0) ||
           (pUVar12 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)piStack_90[unaff_r10],(void *)0x0),
           pUVar12 == (UnityEngine_Transform *)0x0)) goto LAB_0010ebf4;
        auVar21._0_12_ = UnityEngine.Transform::get_forward(&UStack_80,pUVar12);
        auVar21._12_4_ = extraout_s3_00;
        uStack_2c = (void *)UStack_80.m_UnityRuntimeReferenceData.instanceID;
        auVar22._4_12_ = auVar21._4_12_;
        uStack_34._4_4_ = UStack_80.monitor;
        auVar22._0_4_ = uStack_34._4_4_;
        auVar23._8_8_ = auVar21._8_8_;
        auVar23._0_8_ = FloatVectorAdd(auVar22._0_8_,auVar22._0_8_,2);
        uStack_34 = CONCAT44((int)auVar23._0_8_,UStack_80.klass);
        UnityEngine.Vector3::Normalize(auVar23._0_12_,&uStack_34);
        auVar24._4_12_ = auVar23._4_12_;
        auVar24._0_4_ = __this->mCoopHookSpeed;
        uStack_bc = 0;
        pvStack_c4 = uStack_2c;
        auVar25._0_8_ = auVar24._0_8_;
        auVar25._8_8_ = auVar23._8_8_;
        fStack_c0 = auVar24._0_4_;
        UnityEngine.Vector3::op_Multiply(&uStack_8c,auVar25._0_12_,auVar23._12_4_,(void *)0x0);
        if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_0010ebf4;
        pUVar9[1].m_UnityRuntimeReferenceData.instanceID = iStack_84;
        pUVar9[1].klass = (void *)(undefined4)uStack_8c;
        pUVar9[1].monitor = (void *)uStack_8c._4_4_;
        pUVar9[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->shotDamage;
        iStack_94 = iStack_94 + -1;
        original = pUStack_ac;
        in_d16 = uStack_8c;
      }
    }
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da28,(void *)0x0);
    return;
  }
LAB_0010ec22:
  iVar8 = func_0x00e899f0();
  auVar26._4_12_ = extraout_var_02;
  auVar26._0_4_ = extraout_s0_00;
  uStack_c8 = 0x10ec27;
  pCStack_e0 = __this;
  uStack_dc = unaff_r10;
  piStack_d8 = piVar11;
  pUStack_d4 = pUVar12;
  pUStack_d0 = __this_00;
  puStack_cc = auStack_40 + 0x38;
  if (cRam0141cfb8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar5;
    uVar5 = func_0x00e8e864(0x80000139);
    auVar26._4_12_ = extraout_var_03;
    auVar26._0_4_ = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127d798 = uVar5;
    cRam0141cfb8 = '\x01';
  }
  pUVar12 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  uStack_e8 = 0;
  UStack_f8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_e4 = 0;
  pUVar7 = *(UnityEngine_Transform **)(iVar8 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_04;
  }
  piStack_150 = piVar11;
  pUStack_14c = pUVar7;
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    iVar10 = *(int *)pUVar12;
    pUVar12 = (UnityEngine_Transform *)0x0;
    __this = (CoopMantis *)
             UnityEngine.Transform::FindChild
                       (pUVar7,*(System_String **)(*(int *)(iVar10 + 0x50) + 0x44),(void *)0x0);
    pGStack_13c = (GameWorld *)0x0;
    UnityEngine.Vector3::_ctor
              (auVar26._0_12_,auVar26._12_4_,y_00,z_00,
               &UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
    if ((*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) &&
       (pUVar12 = UnityEngine.GameObject::get_transform
                            (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0),
       __this != (CoopMantis *)0x0)) {
      UVar17 = UnityEngine.Transform::get_position(&UStack_f8,__this);
      pUStack_14c = (UnityEngine_Transform *)0x0;
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        pGStack_13c = (GameWorld *)0x0;
        UnityEngine.Transform::set_position(pUVar12,UVar17,UStack_f8.klass);
        if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) {
          pUVar12 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0);
          UVar17 = UnityEngine.Vector3::get_down(auStack_104,(void *)0x0);
          pGStack_13c = pGStack_100;
          pUStack_138 = pUStack_fc;
          piStack_134 = (int *)0x0;
          a.z = extraout_s3_01;
          a.x = UVar17.y;
          a.y = UVar17.z;
          auVar27._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         (&UStack_11c.m_UnityRuntimeReferenceData.cachedPtr,UVar17.x,a,(void *)0x0);
          auVar27._12_4_ = a.z;
          pUStack_14c = (UnityEngine_Transform *)0x0;
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            pGStack_13c = (GameWorld *)0x0;
            UnityEngine.Transform::Translate
                      (pUVar12,auVar27._0_12_,UStack_11c.m_UnityRuntimeReferenceData.cachedPtr);
            if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) {
              pUVar13 = (UnityEngine_Transform *)0x0;
              pUVar7 = UnityEngine.GameObject::get_transform
                                 (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0);
              pUStack_14c = pUVar13;
              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                pGStack_13c = (GameWorld *)0x0;
                UnityEngine.Transform::LookAt
                          (pUVar7,auVar27._0_12_,UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
                if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) != (UnityEngine_GameObject *)0x0) {
                  pUVar12 = UnityEngine.GameObject::get_transform
                                      (*(UnityEngine_GameObject **)(iVar8 + 0x28c),(void *)0x0);
                  pUVar7 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  if (pUVar7 != (UnityEngine_Transform *)0x0) {
                    __this = (CoopMantis *)0x0;
                    UnityEngine.Transform::get_position(&UStack_11c,pUVar7);
                    UVar17 = UnityEngine.Vector3::get_up(&pGStack_128,(void *)0x0);
                    if (pUVar12 != (UnityEngine_Transform *)0x0) {
                      pGStack_13c = pGStack_128;
                      pUStack_138 = pUStack_124;
                      piStack_134 = piStack_120;
                      uStack_130 = 0x42a00000;
                      uStack_12c = 0;
                      axis.y = (float)extraout_s4_01;
                      axis.x = (float)extraout_s3_02;
                      axis.z = extraout_s5_01;
                      UnityEngine.Transform::RotateAround
                                (pUVar12,UVar17,axis,angle_00,UStack_11c.klass);
                      piStack_150 = piStack_120;
                      pUStack_14c = pUStack_124;
                      if (*(UnityEngine_GameObject **)(iVar8 + 0x28c) !=
                          (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (*(UnityEngine_GameObject **)(iVar8 + 0x28c),true,(void *)0x0);
                        if ((*(UnityEngine_GameObject **)(iVar8 + 0x28c) !=
                             (UnityEngine_GameObject *)0x0) &&
                           (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                               (*(UnityEngine_GameObject **)(iVar8 + 0x28c),
                                                *(void **)PTR_DAT_0127d798),
                           pUVar9 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar9[1].monitor = *(void **)(iVar8 + 0x2e8);
                          pUVar9[1].m_UnityRuntimeReferenceData.instanceID = -0x3cfe0000;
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
  __this_01 = (Mantis *)func_0x00e899f0();
  auVar28._4_12_ = extraout_var_05;
  auVar28._0_4_ = extraout_s0_02;
  UVar17 = auVar28._0_12_;
  uStack_140 = 0x10ee0f;
  uStack_168 = 0;
  uStack_160 = 0;
  fVar14 = __this_01[1].spawnCenter.y;
  pCStack_154 = __this;
  pUStack_148 = pUVar12;
  ppuStack_144 = &puStack_cc;
  if (fVar14 != 0.0) {
    pvVar15 = __this_01[1].monitor;
    if (*(void **)((int)fVar14 + 0xc) <= pvVar15) {
      func_0x00e89b48();
      auVar29._0_4_ = func_0x00e89944();
      auVar29._4_12_ = extraout_var_06;
      UVar17 = auVar29._0_12_;
    }
    Mantis::set_DiveTargetPos(__this_01,UVar17,*(void **)((int)fVar14 + (int)pvVar15 * 0xc + 0x10));
    Mantis::get_DiveTargetPos((Mantis *)&UStack_180.m_UnityRuntimeReferenceData.cachedPtr,__this_01)
    ;
    if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar17 = UnityEngine.Transform::get_position(&UStack_180,__this_01->enemyTransform);
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_02;
      UVar17 = UnityEngine.Vector3::op_Subtraction(&uStack_18c,UVar17,b,(void *)0x0);
      uStack_160 = uStack_184;
      uStack_168 = uStack_18c;
      UnityEngine.Vector3::get_normalized(UVar17,&uStack_198);
      (__this_01->dir).z = fStack_190;
      (__this_01->dir).x = (float)(undefined4)uStack_198;
      (__this_01->dir).y = (float)uStack_198._4_4_;
      func_0x00e97d5c(&pUStack_15c,0x31,__this_01);
      (*(code *)*puStack_158)(pUStack_15c,1);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_1d4 = unaff_d8;
  if (*(int *)(iVar8 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      auVar30._0_12_ = UnityEngine.Transform::get_position(&UStack_1e8,*(void **)(iVar8 + 0xc));
      auVar30._12_4_ = extraout_s3_04;
      if (*(int *)(iVar8 + 0x37c) != 0) {
        fVar14 = extraout_s4_03;
        z_01 = extraout_s5_03;
        if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
          func_0x00e89b48();
          auVar30._0_4_ = func_0x00e89944();
          auVar30._4_12_ = extraout_var_07;
          fVar14 = extraout_s4_04;
          z_01 = extraout_s5_04;
        }
        uStack_1f0 = 0;
        uStack_1f4 = 0;
        uStack_1ec = 0;
        UnityEngine.Vector3::_ctor(auVar30._0_12_,auVar30._12_4_,fVar14,z_01,&uStack_1f4);
        uVar4 = uStack_1ec;
        uVar3 = uStack_1f0;
        uVar5 = uStack_1f4;
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar8);
        (*(code *)*puStack_1d8)(UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr,uVar5,uVar3,uVar4);
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  iVar8 = *(int *)(iVar8 + 0x248);
  if (iVar8 == 0) {
    iVar8 = func_0x00e899f0();
  }
  iVar8 = *(int *)(iVar8 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = extraout_r0;
    return;
  }
  iVar8 = func_0x00e899f0();
  if (*(char *)(iVar8 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 == 0) {
      iVar8 = func_0x00e899f0();
      if (*(int *)(iVar8 + 8) != 0) {
        return;
      }
      iVar8 = func_0x00e899f0(0);
      if (*(char *)(iVar8 + 0xc) == '\0') {
        return;
      }
      fVar14 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar14 = *(float *)(iVar8 + 8);
      }
      auVar32._4_12_ = extraout_var_09;
      auVar32._0_4_ = fVar14;
      FloatVectorSub(in_d16,auVar32._0_8_,2,0x20);
      if (iVar8 != 0) {
        return;
      }
      iVar8 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar8 + 0x10) = 1;
      *(undefined1 *)(iVar8 + 0x11) = 1;
      *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      *(undefined1 *)(iVar8 + 0x19) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar8);
      return;
    }
    auVar31._0_4_ = *(undefined4 *)(iVar8 + 8);
    auVar31._4_12_ = extraout_var_08;
    uVar16 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar31._0_8_,2,0x20);
    if (*(float *)(iVar8 + 0xc) < (float)uVar16) {
      return;
    }
  }
  return;
}



// void CoopMantis__CoopFlyLaserStart (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10ac28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFlyLaserStart(CoopMantis *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Vector3 worldPosition;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_00;
  undefined8 uVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  Mantis *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Transform *pUVar12;
  float fVar13;
  UnityEngine_Transform *__this_02;
  void *pvVar14;
  UnityEngine_Transform *unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float fVar16;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar17;
  float extraout_s2_03;
  float x;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float y_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z_00;
  float angle;
  undefined8 in_d16;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  undefined4 *puStack_114;
  undefined8 uStack_d4;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  UnityEngine_Transform *pUStack_98;
  undefined4 *puStack_94;
  UnityEngine_Transform *pUStack_90;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform *pUStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  GameWorld *pGStack_78;
  UnityEngine_Transform *pUStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  GameWorld *pGStack_64;
  UnityEngine_Transform *pUStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  undefined1 auStack_40 [4];
  GameWorld *pGStack_3c;
  UnityEngine_Transform *pUStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar1 = auStack_40 + 0x38;
  if (cRam0141cfb8 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar8;
    uVar8 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar8;
    cRam0141cfb8 = '\x01';
  }
  __this_02 = (UnityEngine_Transform *)PTR_DAT_0127ca34;
  uStack_24 = 0;
  UStack_34.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_20 = 0;
  pUVar11 = __this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUStack_88 = pUVar11;
  if (pUVar11 != (UnityEngine_Transform *)0x0) {
    iVar9 = *(int *)__this_02;
    __this_02 = (UnityEngine_Transform *)0x0;
    unaff_r8 = UnityEngine.Transform::FindChild
                         (pUVar11,*(System_String **)(*(int *)(iVar9 + 0x50) + 0x44),(void *)0x0);
    pGStack_78 = (GameWorld *)0x0;
    UVar3.y = (float)extraout_s1;
    UVar3.x = (float)extraout_s0;
    UVar3.z = extraout_s2;
    UnityEngine.Vector3::_ctor(UVar3,x,y,z,&UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
    if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0),
       unaff_r8 != (UnityEngine_Transform *)0x0)) {
      UVar3 = UnityEngine.Transform::get_position(&UStack_34,unaff_r8);
      pUStack_88 = (UnityEngine_Transform *)0x0;
      if (__this_02 != (UnityEngine_Transform *)0x0) {
        pGStack_78 = (GameWorld *)0x0;
        UnityEngine.Transform::set_position(__this_02,UVar3,UStack_34.klass);
        if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
          __this_02 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
          UVar3 = UnityEngine.Vector3::get_down(auStack_40,(void *)0x0);
          pGStack_78 = pGStack_3c;
          pUStack_74 = pUStack_38;
          uStack_70 = 0;
          a.z = extraout_s3;
          a.x = UVar3.y;
          a.y = UVar3.z;
          UVar3 = UnityEngine.Vector3::op_Multiply
                            (&UStack_58.m_UnityRuntimeReferenceData.cachedPtr,UVar3.x,a,(void *)0x0)
          ;
          pUStack_88 = (UnityEngine_Transform *)0x0;
          if (__this_02 != (UnityEngine_Transform *)0x0) {
            pGStack_78 = (GameWorld *)0x0;
            UnityEngine.Transform::Translate
                      (__this_02,UVar3,UStack_58.m_UnityRuntimeReferenceData.cachedPtr);
            if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
              pUVar12 = (UnityEngine_Transform *)0x0;
              pUVar11 = UnityEngine.GameObject::get_transform(__this->mantisLaserObj,(void *)0x0);
              pUStack_88 = pUVar12;
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                pGStack_78 = (GameWorld *)0x0;
                worldPosition.y = (float)extraout_s1_00;
                worldPosition.x = (float)extraout_s0_00;
                worldPosition.z = extraout_s2_00;
                UnityEngine.Transform::LookAt
                          (pUVar11,worldPosition,UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
                if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                  __this_02 = UnityEngine.GameObject::get_transform
                                        (__this->mantisLaserObj,(void *)0x0);
                  pUVar11 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)unaff_r8,(void *)0x0);
                  if (pUVar11 != (UnityEngine_Transform *)0x0) {
                    unaff_r8 = (UnityEngine_Transform *)0x0;
                    UnityEngine.Transform::get_position(&UStack_58,pUVar11);
                    UVar3 = UnityEngine.Vector3::get_up(&pGStack_64,(void *)0x0);
                    if (__this_02 != (UnityEngine_Transform *)0x0) {
                      pGStack_78 = pGStack_64;
                      pUStack_74 = pUStack_60;
                      uStack_70 = uStack_5c;
                      uStack_6c = 0x42a00000;
                      uStack_68 = 0;
                      axis.y = (float)extraout_s4;
                      axis.x = (float)extraout_s3_00;
                      axis.z = extraout_s5;
                      UnityEngine.Transform::RotateAround
                                (__this_02,UVar3,axis,angle,UStack_58.klass);
                      pUStack_88 = pUStack_60;
                      if (__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) {
                        UnityEngine.GameObject::SetActiveRecursively
                                  (__this->mantisLaserObj,true,(void *)0x0);
                        if ((__this->mantisLaserObj != (UnityEngine_GameObject *)0x0) &&
                           (pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                (__this->mantisLaserObj,*(void **)PTR_DAT_0127d798),
                           pUVar10 != (UnityEngine_SpriteRenderer *)0x0)) {
                          pUVar10[1].monitor = (void *)__this->laserDamage;
                          pUVar10[1].m_UnityRuntimeReferenceData.instanceID = -0x3cfe0000;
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
  __this_01 = (Mantis *)func_0x00e899f0();
  uStack_7c = 0x10ee0f;
  uStack_a4 = 0;
  uStack_9c = 0;
  fVar13 = __this_01[1].spawnCenter.y;
  fVar15 = extraout_s0_01;
  fVar16 = extraout_s1_01;
  fVar17 = extraout_s2_01;
  pUStack_90 = unaff_r8;
  pUStack_84 = __this_02;
  puStack_80 = puVar1;
  if (fVar13 != 0.0) {
    pvVar14 = __this_01[1].monitor;
    if (*(void **)((int)fVar13 + 0xc) <= pvVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      fVar15 = extraout_s0_02;
      fVar16 = extraout_s1_02;
      fVar17 = extraout_s2_02;
    }
    value.y = fVar16;
    value.x = fVar15;
    value.z = fVar17;
    Mantis::set_DiveTargetPos(__this_01,value,*(void **)((int)fVar13 + (int)pvVar14 * 0xc + 0x10));
    UVar3 = Mantis::get_DiveTargetPos
                      ((Mantis *)&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,__this_01);
    fVar15 = UVar3.x;
    fVar16 = UVar3.y;
    fVar17 = UVar3.z;
    if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar3 = UnityEngine.Transform::get_position(&UStack_bc,__this_01->enemyTransform);
      b.y = (float)extraout_s4_00;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5_00;
      UVar3 = UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar3,b,(void *)0x0);
      uStack_9c = uStack_c0;
      uStack_a4 = uStack_c8;
      UVar3 = UnityEngine.Vector3::get_normalized(UVar3,&uStack_d4);
      (__this_01->dir).z = fStack_cc;
      (__this_01->dir).x = (float)(undefined4)uStack_d4;
      (__this_01->dir).y = (float)uStack_d4._4_4_;
      func_0x00e97d5c(UVar3.x,UVar3.y,UVar3.z,&pUStack_98,0x31,__this_01);
      (*(code *)*puStack_94)(pUStack_98,1);
      return;
    }
  }
  iVar9 = func_0x00e899f0(fVar15,fVar16,fVar17);
  if (*(int *)(iVar9 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
      UVar3 = UnityEngine.Transform::get_position(&UStack_124,*(void **)(iVar9 + 0xc));
      fVar15 = UVar3.x;
      fVar16 = UVar3.y;
      fVar17 = UVar3.z;
      if (*(int *)(iVar9 + 0x37c) != 0) {
        fVar13 = extraout_s3_02;
        y_00 = extraout_s4_01;
        z_00 = extraout_s5_01;
        if (*(uint *)(*(int *)(iVar9 + 0x37c) + 0xc) <= *(uint *)(iVar9 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar15 = extraout_s0_03;
          fVar16 = extraout_s1_03;
          fVar17 = extraout_s2_03;
          fVar13 = extraout_s3_03;
          y_00 = extraout_s4_02;
          z_00 = extraout_s5_02;
        }
        uStack_12c = 0;
        uStack_130 = 0;
        uStack_128 = 0;
        __this_00.y = fVar16;
        __this_00.x = fVar15;
        __this_00.z = fVar17;
        UnityEngine.Vector3::_ctor(__this_00,fVar13,y_00,z_00,&uStack_130);
        uVar7 = uStack_128;
        uVar6 = uStack_12c;
        uVar8 = uStack_130;
        func_0x00e97d5c(&UStack_124.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar9);
        (*(code *)*puStack_114)(UStack_124.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar6,uVar7);
        return;
      }
    }
  }
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x248);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  iVar9 = *(int *)(iVar9 + 8);
  fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = extraout_r0;
    return;
  }
  iVar9 = func_0x00e899f0(fVar15,extraout_s1_04);
  if (*(char *)(iVar9 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar9 = *(int *)(iVar9 + 8);
    if (iVar9 == 0) {
      iVar9 = func_0x00e899f0();
      if (*(int *)(iVar9 + 8) != 0) {
        return;
      }
      iVar9 = func_0x00e899f0(0);
      if (*(char *)(iVar9 + 0xc) == '\0') {
        return;
      }
      fVar15 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar9 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar15 = *(float *)(iVar9 + 8);
      }
      uVar2 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_06,fVar15),2,0x20);
      if (iVar9 != 0) {
        return;
      }
      iVar9 = func_0x00e899f0((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar5 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar9 + 0x10) = 1;
      *(undefined1 *)(iVar9 + 0x11) = 1;
      *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar9 + 0x18) = 1;
      *(undefined1 *)(iVar9 + 0x19) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
      puVar4 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar5;
      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar4;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar9);
      return;
    }
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_05,*(undefined4 *)(iVar9 + 8)),2,0x20);
    if (*(float *)(iVar9 + 0xc) < (float)uVar2) {
      return;
    }
  }
  return;
}



// void CoopMantis__OnCoopDive (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10ae10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnCoopDive(CoopMantis *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar11;
  undefined4 in_s1;
  undefined4 extraout_s1;
  float fVar12;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float in_s2;
  float extraout_s2;
  float fVar13;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float x;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z;
  undefined8 in_d16;
  UnityEngine_Vector3 b;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UnityEngine_Transform UStack_ac;
  undefined4 *puStack_9c;
  undefined8 uStack_5c;
  float fStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  UnityEngine_Transform *pUStack_20;
  undefined4 *puStack_1c;
  
  uStack_2c = 0;
  uStack_24 = 0;
  pvVar9 = __this->mTargetPoints;
  if (pvVar9 != (void *)0x0) {
    uVar10 = __this->mTargetPoint;
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar10) {
      func_0x00e89b48();
      func_0x00e89944();
      in_s0 = extraout_s0;
      in_s1 = extraout_s1;
      in_s2 = extraout_s2;
    }
    UVar2.y = (float)in_s1;
    UVar2.x = (float)in_s0;
    UVar2.z = in_s2;
    Mantis::set_DiveTargetPos((Mantis *)__this,UVar2,*(void **)((int)pvVar9 + uVar10 * 0xc + 0x10));
    Mantis::get_DiveTargetPos((Mantis *)&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,__this);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_44,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar2,b,(void *)0x0);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UVar2 = UnityEngine.Vector3::get_normalized(UVar2,&uStack_5c);
      (__this->dir).z = fStack_54;
      (__this->dir).x = (float)(undefined4)uStack_5c;
      (__this->dir).y = (float)uStack_5c._4_4_;
      func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,&pUStack_20,0x31,__this);
      (*(code *)*puStack_1c)(pUStack_20,1);
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  if (*(int *)(iVar7 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar7 + 0x37c) + 0xc) <= *(uint *)(iVar7 + 0x35c)) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar7 + 0xc) != (void *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_ac,*(void **)(iVar7 + 0xc));
      fVar11 = UVar2.x;
      fVar12 = UVar2.y;
      fVar13 = UVar2.z;
      if (*(int *)(iVar7 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4_00;
        z = extraout_s5_00;
        if (*(uint *)(*(int *)(iVar7 + 0x37c) + 0xc) <= *(uint *)(iVar7 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar11 = extraout_s0_00;
          fVar12 = extraout_s1_00;
          fVar13 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_01;
          z = extraout_s5_01;
        }
        uStack_b4 = 0;
        uStack_b8 = 0;
        uStack_b0 = 0;
        __this_00.y = fVar12;
        __this_00.x = fVar11;
        __this_00.z = fVar13;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_b8);
        uVar6 = uStack_b0;
        uVar5 = uStack_b4;
        uVar8 = uStack_b8;
        func_0x00e97d5c(&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar7);
        (*(code *)*puStack_9c)(UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar5,uVar6);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 0x248);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar7 + 8);
  fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = extraout_r0;
    return;
  }
  iVar7 = func_0x00e899f0(fVar11,extraout_s1_01);
  if (*(char *)(iVar7 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      if (*(int *)(iVar7 + 8) != 0) {
        return;
      }
      iVar7 = func_0x00e899f0(0);
      if (*(char *)(iVar7 + 0xc) == '\0') {
        return;
      }
      fVar11 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar7 = *(int *)(iVar7 + 8);
      if (iVar7 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar11 = *(float *)(iVar7 + 8);
      }
      uVar1 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_03,fVar11),2,0x20);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar4 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar7 + 0x10) = 1;
      *(undefined1 *)(iVar7 + 0x11) = 1;
      *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar7 + 0x18) = 1;
      *(undefined1 *)(iVar7 + 0x19) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
      puVar3 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar4;
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar3;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar7);
      return;
    }
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_02,*(undefined4 *)(iVar7 + 8)),2,0x20);
    if (*(float *)(iVar7 + 0xc) < (float)uVar1) {
      return;
    }
  }
  return;
}



// void CoopMantis__LookAtTargetPoint (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10aed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::LookAtTargetPoint(CoopMantis *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar8;
  float extraout_s0;
  float fVar9;
  float fVar10;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar11;
  float extraout_s2;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 in_d16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (__this->mTargetPoints != (void *)0x0) {
    if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar2 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
      fVar9 = UVar2.x;
      fVar10 = UVar2.y;
      fVar11 = UVar2.z;
      if (__this->mTargetPoints != (void *)0x0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)((int)__this->mTargetPoints + 0xc) <= (uint)__this->mTargetPoint) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar9 = extraout_s0;
          fVar10 = extraout_s1;
          fVar11 = extraout_s2;
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_44 = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        UVar2.y = fVar10;
        UVar2.x = fVar9;
        UVar2.z = fVar11;
        UnityEngine.Vector3::_ctor(UVar2,x,y,z,&uStack_48);
        uVar6 = uStack_40;
        uVar5 = uStack_44;
        uVar8 = uStack_48;
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0x16,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar8,uVar5,uVar6);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  iVar7 = *(int *)(iVar7 + 0x248);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar7 + 8);
  fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = extraout_r0;
    return;
  }
  iVar7 = func_0x00e899f0(fVar9,extraout_s1_00);
  if (*(char *)(iVar7 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar7 = *(int *)(iVar7 + 8);
    if (iVar7 == 0) {
      iVar7 = func_0x00e899f0();
      if (*(int *)(iVar7 + 8) != 0) {
        return;
      }
      iVar7 = func_0x00e899f0(0);
      if (*(char *)(iVar7 + 0xc) == '\0') {
        return;
      }
      fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar7 = *(int *)(iVar7 + 8);
      if (iVar7 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar9 = *(float *)(iVar7 + 8);
      }
      uVar1 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,fVar9),2,0x20);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
      if (cRam0141dc80 == '\0') {
        uVar8 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar8;
        uVar8 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar8;
        cRam0141dc80 = '\x01';
      }
      puVar4 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar7 + 0x10) = 1;
      *(undefined1 *)(iVar7 + 0x11) = 1;
      *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar7 + 0x18) = 1;
      *(undefined1 *)(iVar7 + 0x19) = 1;
      *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
      puVar3 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar4;
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar3;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar7);
      return;
    }
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1_01,*(undefined4 *)(iVar7 + 8)),2,0x20);
    if (*(float *)(iVar7 + 0xc) < (float)uVar1) {
      return;
    }
  }
  return;
}



// void CoopMantis__OnTouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10af8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnTouchPlayer(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  Timer *pTVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar3 = __this->touchtimer;
  if (pTVar3 == (Timer *)0x0) {
    pTVar3 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
        fVar7 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar8) {
      return;
    }
  }
  return;
}



// void CoopMantis__OnRage (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10afa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnRage(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  if (__this-><NeedRageForCoopDead>k__BackingField == false) {
    return;
  }
  __this->mIsInDefent = true;
  __this-><NeedRageForCoopDead>k__BackingField = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDefentTime = extraout_r0;
  return;
}



// void CoopMantis__OnHit (CoopMantis_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0x10afd4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnHit(CoopMantis *__this,DamageProperty *dp,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *method_00;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar6;
  UnityEngine_Transform *method_01;
  undefined4 extraout_r0_00;
  FadeInAlphaAnimationScript *__this_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  EnemyState *pEVar10;
  uint uVar11;
  float fVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar16;
  undefined1 auVar20 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar21;
  undefined8 in_d18;
  undefined8 uVar22;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined8 uVar23;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cfbc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar4;
    cRam0141cfbc = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  uStack_34 = 0;
  uStack_2c = 0;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  pEVar10 = __this->state;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (pEVar10 == *(EnemyState **)(*(int *)(iVar5 + 0x50) + 0x14)) {
    return;
  }
  if (dp != (DamageProperty *)0x0) {
    iVar5 = dp->damage;
    func_0x00e97d5c(&uStack_28,0x27,__this);
    uVar23 = (*(code *)*puStack_24)(uStack_28);
    if ((int)uVar23 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar23 >> 0x20));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar13._0_4_ = __this->mLastDefentTime;
      auVar13._4_12_ = extraout_var;
      iVar5 = iVar5 / 10;
      auVar14._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar13._0_8_,2,0x20);
      if (__this->mMaxDefentTime < (float)auVar14._0_8_) {
        __this->mIsInDefent = false;
        iVar7 = __this->maxHp;
        auVar14._12_4_ = extraout_var._8_4_;
        auVar14._8_4_ = __this->hitTimesForRage;
        auVar15._4_12_ = auVar14._4_12_;
        auVar15._0_4_ = __this->hpPercentagePerHit;
        uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uVar22 = FixedToFP(auVar14._8_8_,0,0,0,0x20);
        iVar7 = iVar7 - __this->hp;
        uVar21 = FloatVectorMult(uVar23,auVar15._0_8_,2,0x20);
        uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uVar21 = FloatVectorMult(uVar21,uVar22,2,0x20);
        if ((float)uVar23 < (float)uVar21) {
          __this->mindState = 0;
        }
      }
    }
    __this->hp = __this->hp - iVar5;
    UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
    uStack_2c = uStack_38;
    uStack_34 = uStack_40;
    func_0x00e97d5c(&uStack_28,0x29,__this);
    iVar5 = (*(code *)*puStack_24)(uStack_28,&uStack_34);
    auVar20 = extraout_var_00;
    if (iVar5 == 1) {
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
      pUVar9 = (UnityEngine_Object *)0x0;
      if (pUVar6 != (UnityEngine_Object *)0x0) {
        if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
          pUVar6 = (UnityEngine_Object *)0x0;
        }
        pUVar9 = pUVar6;
      }
      method_00 = (void *)uStack_34;
      UVar16 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar9,UVar16._0_12_,rotation,method_00);
      auVar20 = UVar16._4_12_;
    }
    auVar17._0_4_ = __this->hpPercentagePerHit;
    auVar17._4_12_ = auVar20;
    iVar7 = __this->currentHitTime * __this->maxHp;
    iVar5 = __this->maxHp - __this->hp;
    in_d18 = CONCAT44(iVar5,iVar5);
    uVar21 = FixedToFP(in_d18,0,0,0,0x20);
    in_d16 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar23 = FloatVectorMult(auVar17._0_8_,in_d16,2,0x20);
    if ((float)uVar21 <= (float)uVar23) {
      return;
    }
    __this->currentHitTime = __this->currentHitTime + 1;
    EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
    puVar1 = PTR_DAT_0127d7ec;
    iVar5 = *(int *)PTR_DAT_0127d7ec;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x34);
    func_0x00e97d5c(&uStack_28,0xd,__this);
    (*(code *)*puStack_24)(uStack_28,uVar4);
    Mantis::DisableAllEffect((Mantis *)__this,(void *)0x0);
    func_0x00e97d5c(&uStack_28,0x32,__this);
    (*(code *)*puStack_24)(uStack_28);
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,(void *)0x0);
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar6;
    }
    if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
       (method_01 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
       method_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position(&UStack_5c,method_01);
      UVar16 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
      rotation_00.x = UVar16.w;
      rotation_00.y = (float)extraout_s4_00;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar9,UVar16._0_12_,rotation_00,UStack_5c.klass);
      func_0x00e97d5c(&uStack_28,0x35,__this);
      (*(code *)*puStack_24)(uStack_28);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  if (*(Timer **)(iVar5 + 0x378) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar5 + 0x378),(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar7 = 4;
    do {
      iVar8 = *(int *)(iVar5 + 0x374);
      if (iVar8 == 0) goto LAB_0010f3e0;
      uVar11 = iVar7 - 4;
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar8 = *(int *)(iVar8 + iVar7 * 4);
      if (iVar8 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        in_d18 = CONCAT44(uVar11,uVar11);
      }
      uVar23 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar23,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar23 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar8 + 0x14) = (int)uVar23;
      iVar8 = *(int *)(iVar5 + 0x370);
      if (iVar8 == 0) goto LAB_0010f3e0;
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)(iVar8 + iVar7 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0010f3e0;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar8 = iVar7 + -3;
      iVar7 = iVar7 + 1;
    } while (iVar8 < 3);
    if (*(int *)(iVar5 + 0x378) != 0) {
      iVar5 = *(int *)(*(int *)(iVar5 + 0x378) + 8);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = extraout_r0_01;
        return;
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) {
          iVar5 = func_0x00e899f0();
          if (*(int *)(iVar5 + 8) != 0) {
            return;
          }
          iVar5 = func_0x00e899f0(0);
          if (*(char *)(iVar5 + 0xc) == '\0') {
            return;
          }
          fVar12 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar5 = *(int *)(iVar5 + 8);
          if (iVar5 != 0) {
            in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
            fVar12 = *(float *)(iVar5 + 8);
          }
          auVar19._4_12_ = extraout_var_02;
          auVar19._0_4_ = fVar12;
          FloatVectorSub(in_d16,auVar19._0_8_,2,0x20);
          if (iVar5 != 0) {
            return;
          }
          iVar5 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar4 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar4;
            uVar4 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar5 + 0x10) = 1;
          *(undefined1 *)(iVar5 + 0x11) = 1;
          *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined1 *)(iVar5 + 0x19) = 1;
          *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar5);
          return;
        }
        auVar18._0_4_ = *(undefined4 *)(iVar5 + 8);
        auVar18._4_12_ = extraout_var_01;
        uVar23 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),auVar18._0_8_,2,0x20);
        if (*(float *)(iVar5 + 0xc) < (float)uVar23) {
          return;
        }
      }
      return;
    }
  }
LAB_0010f3e0:
  func_0x00e899f0();
  return;
}



// void CoopMantis__ShowDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b32c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::ShowDefent(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  FadeInAlphaAnimationScript *__this_00;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  TimerInfo *pTVar8;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 in_d18;
  undefined8 uVar11;
  
  if (__this->showDefentTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->showDefentTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar4 = 4;
    do {
      pvVar7 = __this->defentOnebyOneScript;
      if (pvVar7 == (void *)0x0) goto LAB_0010f3e0;
      uVar9 = iVar4 - 4;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar6 = *(int *)((int)pvVar7 + iVar4 * 4);
      if (iVar6 != 0) {
        in_d16 = CONCAT44(extraout_r0,extraout_r0);
        in_d18 = CONCAT44(uVar9,uVar9);
      }
      uVar11 = FixedToFP(in_d18,0,0,0,0x20);
      in_d18 = FloatVectorMult(uVar11,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x3d4ccccd),2,0x20
                              );
      uVar11 = FloatVectorAdd(in_d18,in_d16,2);
      *(int *)(iVar6 + 0x14) = (int)uVar11;
      pvVar7 = __this->defentScript;
      if (pvVar7 == (void *)0x0) goto LAB_0010f3e0;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(FadeInAlphaAnimationScript **)((int)pvVar7 + iVar4 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) goto LAB_0010f3e0;
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar6 = iVar4 + -3;
      iVar4 = iVar4 + 1;
    } while (iVar6 < 3);
    if (__this->showDefentTimer != (Timer *)0x0) {
      pTVar8 = __this->showDefentTimer->info;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (pTVar8 != (TimerInfo *)0x0) {
        pTVar8->lastDoTime = extraout_r0_00;
        return;
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) != '\0') {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          if (*(int *)(iVar4 + 8) != 0) {
            return;
          }
          iVar4 = func_0x00e899f0(0);
          if (*(char *)(iVar4 + 0xc) == '\0') {
            return;
          }
          fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 != 0) {
            in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
            fVar10 = *(float *)(iVar4 + 8);
          }
          FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
          if (iVar4 != 0) {
            return;
          }
          iVar4 = func_0x00e899f0();
          if (cRam0141dc80 == '\0') {
            uVar5 = func_0x00e8f1d0(0x3d9);
            *(undefined4 *)PTR_DAT_0127e770 = uVar5;
            uVar5 = func_0x00e8f1d0(0x130);
            *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
            cRam0141dc80 = '\x01';
          }
          puVar2 = PTR_DAT_0127e770;
          *(undefined1 *)(iVar4 + 0x10) = 1;
          *(undefined1 *)(iVar4 + 0x11) = 1;
          *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
          *(undefined1 *)(iVar4 + 0x18) = 1;
          *(undefined1 *)(iVar4 + 0x19) = 1;
          *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
          puVar1 = PTR_DAT_0127cf80;
          *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
          *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar4);
          return;
        }
        uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
        if (*(float *)(iVar4 + 0xc) < (float)uVar11) {
          return;
        }
      }
      return;
    }
  }
LAB_0010f3e0:
  func_0x00e899f0();
  return;
}



// void CoopMantis__OnHitResponse (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnHitResponse(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  float method_00;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_01;
  int iVar6;
  EnemyState *pEVar7;
  UnityEngine_Object *pUVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 auVar15 [12];
  UnityEngine_Quaternion UVar13;
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Vector3 UStack_40;
  UnityEngine_Vector3 UStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cfc0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e4);
    *(undefined4 *)PTR_DAT_0127da2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e5);
    *(undefined4 *)PTR_DAT_0127da30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar3;
    cRam0141cfc0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  UStack_34.x = 0.0;
  UStack_34.y = 0.0;
  UStack_34.z = 0.0;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  pEVar7 = __this->state;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar7 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    func_0x00e97d5c(&uStack_28,0x27,__this);
    uVar18 = (*(code *)*puStack_24)(uStack_28);
    if ((int)uVar18 == 1) {
      ShowDefent(__this,(void *)((ulonglong)uVar18 >> 0x20));
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar9._0_4_ = __this->mLastDefentTime;
      auVar9._4_12_ = extraout_var;
      auVar10._0_8_ = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar9._0_8_,2,0x20);
      if (__this->mMaxDefentTime < (float)auVar10._0_8_) {
        __this->mIsInDefent = false;
        iVar4 = __this->maxHp;
        auVar10._12_4_ = extraout_var._8_4_;
        auVar10._8_4_ = __this->hitTimesForRage;
        auVar11._4_12_ = auVar10._4_12_;
        auVar11._0_4_ = __this->hpPercentagePerHit;
        uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar17 = FixedToFP(auVar10._8_8_,0,0,0,0x20);
        iVar4 = iVar4 - __this->hp;
        uVar16 = FloatVectorMult(uVar18,auVar11._0_8_,2,0x20);
        uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar16 = FloatVectorMult(uVar16,uVar17,2,0x20);
        if ((float)uVar18 < (float)uVar16) {
          __this->mindState = 0;
        }
      }
    }
    auVar12._0_12_ = UnityEngine.Vector3::get_zero(&UStack_40,(void *)0x0);
    auVar12._12_4_ = extraout_s3;
    UStack_34.z = UStack_40.z;
    UStack_34.x = UStack_40.x;
    UStack_34.y = UStack_40.y;
    bVar2 = EnemyBoss::GetHitResponsePoint((EnemyBoss *)__this,&UStack_34,(void *)0x0);
    auVar15 = auVar12._4_12_;
    if (bVar2) {
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da2c,(void *)0x0);
      pUVar8 = (UnityEngine_Object *)0x0;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        pUVar8 = pUVar5;
      }
      method_00 = UStack_34.x;
      UVar13 = UnityEngine.Quaternion::get_identity
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar13.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar13._0_12_,rotation,(void *)method_00);
      auVar15 = UVar13._4_12_;
    }
    auVar14._0_4_ = __this->hpPercentagePerHit;
    auVar14._4_12_ = auVar15;
    iVar6 = __this->currentHitTime * __this->maxHp;
    iVar4 = __this->maxHp - __this->hp;
    uVar16 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar18 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar18 = FloatVectorMult(auVar14._0_8_,uVar18,2,0x20);
    if ((float)uVar18 < (float)uVar16) {
      __this->currentHitTime = __this->currentHitTime + 1;
      EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
      puVar1 = PTR_DAT_0127d7ec;
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x34);
      func_0x00e97d5c(&uStack_28,0xd,__this);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      Mantis::DisableAllEffect((Mantis *)__this,(void *)0x0);
      func_0x00e97d5c(&uStack_28,0x32,__this);
      (*(code *)*puStack_24)(uStack_28);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da30,(void *)0x0);
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
      pUVar8 = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar8 = pUVar5;
      }
      if ((__this->bipObject == (UnityEngine_GameObject *)0x0) ||
         (method_01 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
         method_01 == (UnityEngine_Transform *)0x0)) {
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&UStack_5c,method_01);
      UVar13 = UnityEngine.Quaternion::get_identity(auStack_6c,(void *)0x0);
      rotation_00.x = UVar13.w;
      rotation_00.y = (float)extraout_s4_00;
      rotation_00.w = (float)extraout_s6_00;
      rotation_00.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar13._0_12_,rotation_00,UStack_5c.klass);
      func_0x00e97d5c(&uStack_28,0x35,__this);
      (*(code *)*puStack_24)(uStack_28);
    }
  }
  return;
}



// bool CoopMantis__NeedShowDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b71c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopMantis::NeedShowDefent(CoopMantis *__this,void *method)

{
  return __this->mIsInDefent;
}



// void CoopMantis__TouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::TouchPlayer(CoopMantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Collider *pUVar5;
  CoopMantis *__this_02;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  GameApp *pGVar8;
  GameMode *__this_03;
  PlayerOnKnockedRequest *__this_04;
  NetworkManager *__this_05;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  undefined4 uVar9;
  float *pfVar10;
  EnemyState *pEVar11;
  float speed;
  float speed_00;
  float speed_01;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined1 auStackY_128 [12];
  undefined1 auStackY_11c [24];
  undefined1 auStackY_104 [24];
  void *pvStackY_ec;
  undefined4 uStackY_e8;
  undefined4 uStackY_e4;
  undefined4 in_stack_ffffff50;
  undefined8 in_stack_ffffff54;
  float in_stack_ffffff5c;
  void *in_stack_ffffff60;
  uint uStack_9c;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cfc4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141cfc4 = '\x01';
  }
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  fStack_50 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  pEVar11 = __this->state;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar11 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  if (__this->touchtimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->touchtimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_20,0x2d,__this);
    iVar4 = (*(code *)*puStack_1c)(uStack_20);
    pfVar10 = &fStack_50;
    if (iVar4 == 1) {
      if (__this->flyBodyCollider != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_68,__this->flyBodyCollider,(void *)0x0);
        fStack_38 = UStack_68.m_Center.x;
        fStack_34 = UStack_68.m_Center.y;
        fStack_30 = UStack_68.m_Center.z;
        fStack_2c = UStack_68.m_Extents.x;
        uStack_28._0_4_ = UStack_68.m_Extents.y;
        uStack_28._4_4_ = UStack_68.m_Extents.z;
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetCollider(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_Collider *)0x0)) {
          UnityEngine.Collider::get_bounds(&UStack_80,pUVar5,(void *)0x0);
          __this_00.m_Extents.z = UStack_80.m_Extents.y;
          __this_00.m_Extents.y = UStack_80.m_Extents.x;
          __this_00.m_Center.y = UStack_80.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_38;
          __this_00.m_Center.z = UStack_80.m_Center.y;
          __this_00.m_Extents.x = UStack_80.m_Center.z;
          bounds.m_Center.y = 0.0;
          bounds.m_Center.x = UStack_80.m_Extents.z;
          bounds.m_Center.z = (float)in_stack_ffffff50;
          bounds.m_Extents.x = (float)(int)in_stack_ffffff54;
          bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
          bounds.m_Extents.z = in_stack_ffffff5c;
          bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff60);
          if (!bVar3) {
            return;
          }
          if (__this->player != (Player *)0x0) {
            Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
            Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->touchKnockSpeed);
            OnTouchPlayer(__this,method_00);
            __this_02 = __this->mCoopMantis;
            method_02 = extraout_r1;
            if (__this_02 != (CoopMantis *)0x0) goto LAB_0010f8ea;
            func_0x00e899f0();
            pfVar10 = (float *)UStack_80.m_Extents.z;
            goto LAB_0010f86c;
          }
        }
      }
    }
    else {
LAB_0010f86c:
      if (__this->bodyCollider != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_98,__this->bodyCollider,(void *)0x0);
        *pfVar10 = UStack_98.m_Center.x;
        pfVar10[1] = UStack_98.m_Center.y;
        pfVar10[2] = UStack_98.m_Center.z;
        pfVar10[3] = UStack_98.m_Extents.x;
        uStack_40._0_4_ = UStack_98.m_Extents.y;
        uStack_40._4_4_ = UStack_98.m_Extents.z;
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetCollider(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_Collider *)0x0)) {
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)(auStackY_104 + 0x54),pUVar5,(void *)0x0);
          __this_01.m_Extents.z = (float)in_stack_ffffff60;
          __this_01.m_Extents.y = in_stack_ffffff5c;
          __this_01.m_Center.y = (float)in_stack_ffffff50;
          __this_01.m_Center.x = (float)&fStack_50;
          __this_01.m_Center.z = (float)(int)in_stack_ffffff54;
          __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_9c;
          bounds_00.m_Center.z = (float)in_stack_ffffff50;
          bounds_00.m_Extents.x = (float)(int)in_stack_ffffff54;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
          bounds_00.m_Extents.z = in_stack_ffffff5c;
          bVar3 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_ffffff60);
          if (!bVar3) {
            return;
          }
          if (__this->player != (Player *)0x0) {
            Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
            Enemy::CheckKnocked((Enemy *)__this,speed_00,(void *)__this->touchKnockSpeed);
            OnTouchPlayer(__this,method_01);
            __this_02 = __this->mCoopMantis;
            method_02 = extraout_r1_00;
            if (__this_02 != (CoopMantis *)0x0) {
LAB_0010f8ea:
              OnTouchPlayer(__this_02,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (cRam0141d174 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar6;
    cRam0141d174 = '\x01';
  }
  uStackY_e8 = 0;
  pvStackY_ec = (void *)0x0;
  uStackY_e4 = 0;
  if ((*(Player **)(iVar4 + 0x50) != (Player *)0x0) &&
     (pUVar7 = Player::GetTransform(*(Player **)(iVar4 + 0x50),(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStackY_104 + 0xc),pUVar7);
    if ((*(Player **)(iVar4 + 0x50) != (Player *)0x0) &&
       (pUVar7 = Player::GetTransform(*(Player **)(iVar4 + 0x50),(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UVar1 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_104,pUVar7);
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStackY_ec);
      if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_11c + 0xc),*(void **)(iVar4 + 0xc));
        if ((*(Player **)(iVar4 + 0x50) != (Player *)0x0) &&
           (pUVar7 = Player::GetTransform(*(Player **)(iVar4 + 0x50),(void *)0x0),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_11c,pUVar7);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar1 = UnityEngine.Vector3::op_Subtraction(auStackY_128,UVar1,b,(void *)0x0);
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,pvStackY_ec);
          uVar12 = FloatVectorNeg(CONCAT44(uVar9,uVar9),2,2);
          if (*(Player **)(iVar4 + 0x50) != (Player *)0x0) {
            Player::OnKnocked(*(Player **)(iVar4 + 0x50),90.0,(void *)uVar12);
            puVar2 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (__this_03 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_03 != (GameMode *)0x0))
            {
              bVar3 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
              if (bVar3) {
                __this_04 = (PlayerOnKnockedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(__this_04,speed_01,(void *)uVar12);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 == (GameApp *)0x0) ||
                   (__this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   __this_05 == (NetworkManager *)0x0)) goto LAB_0010faca;
                NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0010faca:
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 0x3b9) = 1;
  return;
}



// void CoopMantis__RageForCoopDead (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::RageForCoopDead(CoopMantis *__this,void *method)

{
  __this-><NeedRageForCoopDead>k__BackingField = true;
  return;
}



// void CoopMantis__EnableWallDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10badc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::EnableWallDefent(CoopMantis *__this,void *method)

{
  return;
}



// void CoopMantis__DisableWallDefent (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::DisableWallDefent(CoopMantis *__this,void *method)

{
  return;
}



// void CoopMantis__EnableHitCollider (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10bae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::EnableHitCollider(CoopMantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Collider *pUVar3;
  EnemyBoss *__this_00;
  undefined4 uVar4;
  void *pvVar5;
  Timer *pTVar6;
  float fVar7;
  int iVar8;
  DragonInitState *__this_01;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,
                     (UnityEngine_Object *)__this->mHitCheckCollider,(void *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = __this->mHitCheckCollider;
  if (pUVar3 != (UnityEngine_Collider *)0x0) {
    if (pcRam01423d08 == (code *)0x0) {
      pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d08)(pUVar3,1);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  if (cRam0141cfcc == '\0') {
    uVar4 = func_0x00e8e7f8(0x1a4);
    *(undefined4 *)PTR_DAT_0127d750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a6);
    *(undefined4 *)PTR_DAT_0127d6e8 = uVar4;
    cRam0141cfcc = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127d750;
  func_0x00e87108(uVar4);
  pvVar5 = (void *)func_0x00e860a0(uVar4,5);
  __this_00[1].klass = pvVar5;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this_00[1].animation = (UnityEngine_Animation *)pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this_00[1].spawnCenter.y = (float)pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar6,(void *)0x0);
  __this_00[1].spawnCenter.z = (float)pTVar6;
  puVar1 = PTR_DAT_0127cc94;
  uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].detectionRange = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].minRange = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].attackFrequency = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].attackDamage = iVar8;
  puVar1 = PTR_DAT_0127c75c;
  uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].rushDamage = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].shotDamage = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].touchDamage = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].bombRange = fVar7;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].score = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].lootCash = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  iVar8 = func_0x00e860a0(uVar4,2);
  __this_00[1].exp = iVar8;
  uVar4 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar4);
  fVar7 = (float)func_0x00e860a0(uVar4,2);
  __this_00[1].gotHitTime = fVar7;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor(__this_00,(void *)0x0);
  __this_01 = (DragonInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e8);
  DragonInitState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_01;
  return;
}



