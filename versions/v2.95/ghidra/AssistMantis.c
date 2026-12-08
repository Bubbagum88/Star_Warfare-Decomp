// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantis___ctor (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x103e78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_ctor(AssistMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  AssistMantisInitState *__this_00;
  int iVar4;
  void *method_00;
  void *extraout_r1;
  
  if (cRam0141cf58 == '\0') {
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x189);
    *(undefined4 *)PTR_DAT_0127d65c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    cRam0141cf58 = '\x01';
  }
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127d6c8 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  CoopMantis::_ctor((CoopMantis *)__this,method_00);
  __this_00 = (AssistMantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d65c);
  AssistMantisInitState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d73c;
  iVar4 = *(int *)PTR_DAT_0127d73c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  **(undefined4 **)(iVar4 + 0x50) = __this_00;
  return;
}



// void AssistMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x104038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  AssistMantisSeePlayerState *__this_00;
  AssistMantisInitStartFlyState *__this_01;
  AssistMantisInitLandingState *__this_02;
  AssistMantisWatchIdleState *__this_03;
  AssistMantisWatchState *__this_04;
  AssistMantisAssistIdleState *__this_05;
  AssistMantisShotState *__this_06;
  AssistMantisLaserState *__this_07;
  AssistMantisBoomerangState *__this_08;
  
  if (cRam0141cf5c == '\0') {
    uVar3 = func_0x00e8e7f8(0x18b);
    *(undefined4 *)PTR_DAT_0127d664 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18d);
    *(undefined4 *)PTR_DAT_0127d658 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18e);
    *(undefined4 *)PTR_DAT_0127d654 = uVar3;
    uVar3 = func_0x00e8e7f8(399);
    *(undefined4 *)PTR_DAT_0127d66c = uVar3;
    uVar3 = func_0x00e8e7f8(400);
    *(undefined4 *)PTR_DAT_0127d670 = uVar3;
    uVar3 = func_0x00e8e7f8(0x191);
    *(undefined4 *)PTR_DAT_0127d64c = uVar3;
    uVar3 = func_0x00e8e7f8(0x192);
    *(undefined4 *)PTR_DAT_0127d668 = uVar3;
    uVar3 = func_0x00e8e7f8(0x193);
    *(undefined4 *)PTR_DAT_0127d660 = uVar3;
    uVar3 = func_0x00e8e7f8(0x194);
    method = PTR_DAT_0127d650;
    *(undefined4 *)PTR_DAT_0127d650 = uVar3;
    cRam0141cf5c = '\x01';
  }
  __this_00 = (AssistMantisSeePlayerState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d664,method);
  AssistMantisSeePlayerState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d674;
  puVar1 = PTR_DAT_0127d658;
  **(undefined4 **)(*(int *)PTR_DAT_0127d674 + 0x50) = __this_00;
  __this_01 = (AssistMantisInitStartFlyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisInitStartFlyState::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127d654;
  *(AssistMantisInitStartFlyState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (AssistMantisInitLandingState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisInitLandingState::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127d66c;
  *(AssistMantisInitLandingState **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (AssistMantisWatchIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisWatchIdleState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127d670;
  *(AssistMantisWatchIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (AssistMantisWatchState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisWatchState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127d64c;
  *(AssistMantisWatchState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (AssistMantisAssistIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisAssistIdleState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d668;
  *(AssistMantisAssistIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (AssistMantisShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisShotState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127d660;
  *(AssistMantisShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (AssistMantisLaserState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisLaserState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127d650;
  *(AssistMantisLaserState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (AssistMantisBoomerangState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisBoomerangState::_ctor(__this_08,(void *)0x0);
  *(AssistMantisBoomerangState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  return;
}



// void AssistMantis__Init (AssistMantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x10425c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::Init(AssistMantis *__this,UnityEngine_GameObject *gObject,void *method)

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
  bool bVar10;
  UnityEngine_Collider *pUVar11;
  CoopMantis *__this_00;
  undefined4 uVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *__this_01;
  void *pvVar14;
  int iVar15;
  System_String *pSVar16;
  void *pvVar17;
  Mantis *__this_02;
  uint uVar18;
  UnityEngine_Object *__this_03;
  undefined8 uVar19;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [20];
  int iStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  CoopMantis::Init((CoopMantis *)__this,gObject,method);
  bVar10 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,
                      (UnityEngine_Object *)__this->mHitCheckCollider,(void *)0x0);
  if (!bVar10) {
    return;
  }
  pUVar11 = __this->mHitCheckCollider;
  if (pUVar11 != (UnityEngine_Collider *)0x0) {
    if (pcRam01423d08 == (code *)0x0) {
      pcRam01423d08 = (code *)func_0x00e8c184("UnityEngine.Collider::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004ee6a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423d08)(pUVar11,0);
    return;
  }
  uVar19 = func_0x00e899f0();
  __this_00 = (CoopMantis *)uVar19;
  if (cRam0141cf9c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar12;
    uVar12 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar12;
    uVar12 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x1a1);
    *(undefined4 *)PTR_DAT_0127d6e0 = uVar12;
    uVar12 = func_0x00e8e864(0x80000137);
    *(undefined4 *)PTR_DAT_0127d6d8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1da);
    *(undefined4 *)PTR_DAT_0127da04 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1db);
    *(undefined4 *)PTR_DAT_0127da08 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1dc);
    *(undefined4 *)PTR_DAT_0127da0c = uVar12;
    uVar12 = func_0x00e8f1d0(0x1dd);
    *(undefined4 *)PTR_DAT_0127da10 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1de);
    *(undefined4 *)PTR_DAT_0127da14 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1df);
    *(undefined4 *)PTR_DAT_0127da18 = uVar12;
    cRam0141cf9c = '\x01';
  }
  pvStack_38 = (void *)0x0;
  Mantis::Init((Mantis *)__this_00,(UnityEngine_GameObject *)((ulonglong)uVar19 >> 0x20),(void *)0x0
              );
  if (__this_00->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar13 = UnityEngine.GameObject::get_transform(__this_00->enemyObject,(void *)0x0);
    puVar1 = PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((pUVar13 != (UnityEngine_Transform *)0x0) &&
        (pUVar13 = UnityEngine.Transform::FindChild
                             (pUVar13,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x54),
                              (void *)0x0), pUVar13 != (UnityEngine_Transform *)0x0)) &&
       (__this_01 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar13,(void *)0x0),
       __this_01 != (UnityEngine_GameObject *)0x0)) {
      pUVar11 = UnityEngine.GameObject::get_collider(__this_01,(void *)0x0);
      __this_00->mHitCheckCollider = pUVar11;
      uVar12 = *(undefined4 *)PTR_DAT_0127c898;
      func_0x00e87108(uVar12);
      pvVar14 = (void *)func_0x00e860a0(uVar12,6);
      __this_00->mTargetPoints = pvVar14;
      puVar1 = PTR_DAT_0127ccac;
      iVar15 = *(int *)PTR_DAT_0127ccac;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar1;
      }
      pvVar14 = UnityEngine.GameObject::FindGameObjectsWithTag
                          ((void *)0x0,*(System_String **)(*(int *)(iVar15 + 0x50) + 0x28),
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
      if (pvVar14 != (void *)0x0) {
        uVar18 = 0;
        do {
          if ((int)*(uint *)((int)pvVar14 + 0xc) <= (int)uVar18) {
            __this_00-><CanDive>k__BackingField = true;
            __this_00-><CoopAttackCount>k__BackingField = 0;
            __this_00-><CoopDiveCount>k__BackingField = 0;
            __this_00-><NeedChangeToCoop>k__BackingField = false;
            __this_00-><NeedRageForCoopDead>k__BackingField = false;
            CoopMantis::CreateDefent(__this_00,(void *)0x0);
            return;
          }
          if (*(uint *)((int)pvVar14 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = *(UnityEngine_Object **)((int)pvVar14 + uVar18 * 4 + 0x10);
          if (__this_03 == (UnityEngine_Object *)0x0) break;
          pSVar16 = UnityEngine.Object::get_name(__this_03,(void *)0x0);
          if (pSVar16 != (System_String *)0x0) {
            iVar15 = *(int *)puVar1;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar15 + 0x50) + 0x24) == 0) {
              pvVar17 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.Dictionary<object,_int>::_ctor(pvVar17,6,*(void **)puVar2);
              if (pvVar17 == (void *)0x0) break;
              uVar12 = *(undefined4 *)puVar4;
              func_0x00e97d5c(&uStack_34,0x12,pvVar17);
              (*(code *)*puStack_30)(uStack_34,uVar12,0);
              uVar12 = *(undefined4 *)puVar5;
              func_0x00e97d5c(&uStack_34,0x12,pvVar17);
              (*(code *)*puStack_30)(uStack_34,uVar12,1);
              uVar12 = *(undefined4 *)puVar6;
              func_0x00e97d5c(&uStack_34,0x12,pvVar17);
              (*(code *)*puStack_30)(uStack_34,uVar12,2);
              uVar12 = *(undefined4 *)puVar7;
              func_0x00e97d5c(&uStack_34,0x12,pvVar17);
              (*(code *)*puStack_30)(uStack_34,uVar12,3);
              uVar12 = *(undefined4 *)puVar8;
              func_0x00e97d5c(&uStack_34,0x12,pvVar17);
              (*(code *)*puStack_30)(uStack_34,uVar12,4);
              uVar12 = *(undefined4 *)puVar9;
              func_0x00e97d5c(&uStack_34,0x12,pvVar17);
              (*(code *)*puStack_30)(uStack_34,uVar12,5);
              iVar15 = *(int *)puVar1;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar1;
              }
              *(void **)(*(int *)(iVar15 + 0x50) + 0x24) = pvVar17;
              iVar15 = *(int *)puVar1;
            }
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar15 + 0x50) + 0x24) == 0) break;
            func_0x00e97d5c(&uStack_34,0x27);
            iVar15 = (*(code *)*puStack_30)(uStack_34,pSVar16,&pvStack_38);
            if (iVar15 == 1) {
              switch(pvStack_38) {
              case (void *)0x0:
                pvVar17 = __this_00->mTargetPoints;
                if (pvVar17 == (void *)0x0) goto LAB_00108830;
                if (*(int *)((int)pvVar17 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_50 + 0xc),pUVar13);
                *(int *)((int)pvVar17 + 0x18) = iStack_3c;
                *(undefined8 *)((int)pvVar17 + 0x10) = auStack_50._12_8_;
                break;
              case (void *)0x1:
                pvVar17 = __this_00->mTargetPoints;
                if (pvVar17 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar17 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar13);
                *(undefined4 *)((int)pvVar17 + 0x24) = auStack_50._8_4_;
                *(undefined8 *)((int)pvVar17 + 0x1c) = auStack_50._0_8_;
                break;
              case (void *)0x2:
                pvVar17 = __this_00->mTargetPoints;
                if (pvVar17 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar17 + 0xc) < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_68 + 0xc),pUVar13);
                *(undefined4 *)((int)pvVar17 + 0x30) = auStack_5c._8_4_;
                *(undefined8 *)((int)pvVar17 + 0x28) = auStack_5c._0_8_;
                break;
              case (void *)0x3:
                pvVar17 = __this_00->mTargetPoints;
                if (pvVar17 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar17 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_74 + 0xc),pUVar13);
                *(undefined4 *)((int)pvVar17 + 0x3c) = auStack_68._8_4_;
                *(undefined8 *)((int)pvVar17 + 0x34) = auStack_68._0_8_;
                break;
              case (void *)0x4:
                pvVar17 = __this_00->mTargetPoints;
                if (pvVar17 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar17 + 0xc) < 5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_80 + 0xc),pUVar13);
                *(undefined4 *)((int)pvVar17 + 0x48) = auStack_74._8_4_;
                *(undefined8 *)((int)pvVar17 + 0x40) = auStack_74._0_8_;
                break;
              case (void *)0x5:
                pvVar17 = __this_00->mTargetPoints;
                if (pvVar17 == (void *)0x0) goto LAB_00108830;
                if (*(uint *)((int)pvVar17 + 0xc) < 6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)__this_03,(void *)0x0);
                if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00108830;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_80,pUVar13);
                *(undefined4 *)((int)pvVar17 + 0x54) = auStack_80._8_4_;
                *(undefined8 *)((int)pvVar17 + 0x4c) = auStack_80._0_8_;
              }
            }
          }
          uVar18 = uVar18 + 1;
        } while( true );
      }
    }
  }
LAB_00108830:
  __this_02 = (Mantis *)func_0x00e899f0();
  if (cRam0141cf60 == '\0') {
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters(__this_02,(void *)0x0);
  __this_02[1].collider = (UnityEngine_Collider *)0x41c00000;
  puVar1 = PTR_DAT_0127c980;
  __this_02[1].enemyType = 0x3dcccccd;
  __this_02[1].lastTarget.y = 5.0;
  __this_02[1].lastTarget.x = 30.0;
  __this_02[1].patrolTarget.z = 20.0;
  __this_02[1].lastTarget.z = 4.2039e-45;
  __this_02[1].gameWorld = (GameWorld *)0x1;
  __this_02[1].player = (Player *)0x41800000;
  __this_02->hp = (int)&UNK_00013880;
  __this_02->hpPercentagePerHit = 0.15;
  __this_02->hitTimesForRage = 4;
  __this_02->touchDamage = 400;
  __this_02->attackDamage = 2000;
  __this_02->rushDamage = 0xaf0;
  __this_02->shotDamage = 0x5a4;
  __this_02->boomerangDamage = 0x640;
  __this_02->laserDamage = 0x8ae;
  iVar15 = *(int *)puVar1;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar15 = *(int *)puVar1;
  }
  __this_02[1].deadRemoveBodyTimer = *(Timer **)(*(int *)(iVar15 + 0x50) + 0x58);
  __this_02[1].targetPlayer = (Player *)0x3f99999a;
  __this_02[1].hp = 0x3f99999a;
  __this_02[1].maxHp = 0x42000000;
  __this_02[1].runSpeed = 7.00649e-44;
  return;
}



// void AssistMantis__loadParameters (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x104834

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::loadParameters(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141cf60 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141cf60 = '\x01';
  }
  Mantis::loadParameters((Mantis *)__this,(void *)0x0);
  __this->mMaxDoubleSingleTime = 24.0;
  puVar1 = PTR_DAT_0127c980;
  __this->mMaxCoopIdleTime = 0.1;
  __this->mMaxCoopFlyTime = 5.0;
  __this->mMaxDefentTime = 30.0;
  __this->mCoopDiveDistance = 20.0;
  __this->mMaxCoopAttackTimes = 3;
  __this->mMaxCoopDiveTimes = 1;
  __this->mCoopHookSpeed = 16.0;
  __this->hp = (int)&UNK_00013880;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->touchDamage = 400;
  __this->attackDamage = 2000;
  __this->rushDamage = 0xaf0;
  __this->shotDamage = 0x5a4;
  __this->boomerangDamage = 0x640;
  __this->laserDamage = 0x8ae;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this-><InitAniamtion>k__BackingField = *(void **)(*(int *)(iVar3 + 0x50) + 0x58);
  __this-><InitIdleTime>k__BackingField = 1.2;
  __this-><SeePlayerIdleTime>k__BackingField = 1.2;
  __this->mAssistBoomerangDistance = 32.0;
  __this->mAssistProbability1 = 0x32;
  return;
}



// void AssistMantis__AddCashAndExp (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x1049b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::AddCashAndExp(AssistMantis *__this,void *method)

{
  short enemyID;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  CoopMantis *pCVar8;
  undefined4 uVar9;
  int iVar10;
  PlayerSkill *pPVar11;
  Player *extraout_r0;
  undefined4 extraout_r0_00;
  GameApp *pGVar12;
  UserState *pUVar13;
  GameMode *pGVar14;
  void *pvVar15;
  System_String *pSVar16;
  MithrilDropInfo *pMVar17;
  float extraout_r0_01;
  float extraout_r0_02;
  UploadKillBossStateRequest *__this_01;
  NetworkManager *pNVar18;
  AchievementState *pAVar19;
  CoopMantis *__this_02;
  Lobby *__this_03;
  float extraout_r0_03;
  float extraout_r0_04;
  int iVar20;
  float extraout_r0_05;
  undefined4 *puVar21;
  GameWorld *extraout_r1;
  GameWorld *__this_04;
  undefined4 extraout_r1_00;
  uint uVar22;
  void *extraout_r2;
  Player *__this_05;
  UnityEngine_Transform *pUVar23;
  int unaff_r8;
  float fVar24;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float max;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar25;
  float extraout_s1_09;
  float extraout_s2;
  float fVar26;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Transform UStack_d0;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  int iStack_ac;
  CoopMantis *pCStack_a8;
  int iStack_a4;
  UnityEngine_Transform *pUStack_a0;
  UnityEngine_Animation **ppUStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_84;
  undefined4 *puStack_74;
  undefined8 uStack_70;
  int iStack_68;
  UnityEngine_Rigidbody **ppUStack_64;
  undefined1 *puStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Animation *pUStack_58;
  undefined4 uStack_54;
  int iStack_48;
  int iStack_44;
  
  pCVar8 = __this->mCoopMantis;
  if (pCVar8 == (CoopMantis *)0x0) {
    uVar29 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar29 >> 0x20);
    pCVar8 = (CoopMantis *)uVar29;
  }
  __this_05 = (Player *)0x141d160;
  if (cRam0141d160 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd,method);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x1db);
    *(undefined4 *)PTR_DAT_0127d8dc = uVar9;
    uVar9 = func_0x00e8f1d0(0x225);
    *(undefined4 *)PTR_DAT_0127db30 = uVar9;
    uVar9 = func_0x00e8f1d0(0x226);
    cRam0141d160 = '\x01';
    *(undefined4 *)PTR_DAT_0127db34 = uVar9;
  }
  if (pCVar8->player != (Player *)0x0) {
    Player::MakeCombo(pCVar8->player,(void *)0x0);
    __this_05 = pCVar8->player;
    if (__this_05 != (Player *)0x0) {
      iVar10 = Player::get_Kills(__this_05,(void *)0x0);
      Player::set_Kills(__this_05,iVar10 + 1,(void *)0x0);
      if ((pCVar8->player != (Player *)0x0) &&
         (pPVar11 = Player::GetSkills(pCVar8->player,(void *)0x0), pPVar11 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(pPVar11,3,(void *)0x0);
        __this_05 = extraout_r0;
        if ((pCVar8->player != (Player *)0x0) &&
           (pPVar11 = Player::GetSkills(pCVar8->player,(void *)0x0), pPVar11 != (PlayerSkill *)0x0))
        {
          PlayerSkill::GetSkill(pPVar11,4,(void *)0x0);
          if (pCVar8->player != (Player *)0x0) {
            iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
            if (iVar10 < 10) {
              if (pCVar8->player == (Player *)0x0) goto LAB_0010903e;
              iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
              if (iVar10 < 8) {
                if (pCVar8->player == (Player *)0x0) goto LAB_0010903e;
                iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
                uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                if (iVar10 < 5) {
                  if (pCVar8->player == (Player *)0x0) goto LAB_0010903e;
                  iVar10 = Player::GetCombo(pCVar8->player,(void *)0x0);
                  puVar21 = (undefined4 *)0x109044;
                  if (iVar10 < 3) {
                    puVar21 = (undefined4 *)0x109048;
                  }
                  unaff_d8 = CONCAT44(uVar9,*puVar21);
                  uVar9 = extraout_s1_02;
                }
                else {
                  unaff_d8 = CONCAT44(uVar9,0x3e4ccccd);
                  uVar9 = extraout_s1_01;
                }
              }
              else {
                unaff_d8 = 0x3f0000003f000000;
                uVar9 = extraout_s1_00;
              }
            }
            else {
              unaff_d8 = 0x3f8000003f800000;
              uVar9 = extraout_s1;
            }
            puVar2 = PTR_DAT_0127cb14;
            if (pCVar8->enemyType - 8U < 7) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar12 != (GameApp *)0x0) {
                pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0);
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (((pGVar12 != (GameApp *)0x0) &&
                    (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0
                    )) && (bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) {
                  if (bVar6) {
                    bVar7 = UserState::GetNetStage(pUVar13,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar10 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x50));
                    iVar10 = UserState::GetSuccCoopBoss(pUVar13,(int)__this_05,(void *)0x0);
                    if (pCVar8->gameWorld == (GameWorld *)0x0) goto LAB_0010903e;
                    GameWorld::GetPlayingPlayerCount(pCVar8->gameWorld,(void *)0x0);
                    UserState::AddSuccCoopBossStage(pUVar13,(int)__this_05,(void *)0x0);
                  }
                  else {
                    bVar7 = UserState::GetStage(pUVar13,(void *)0x0);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar10 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar3;
                    }
                    __this_05 = (Player *)((uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x50));
                    iVar10 = UserState::GetSuccSoloBoss(pUVar13,(int)__this_05,(void *)0x0);
                    UserState::AddSuccSoloBossStage(pUVar13,(int)__this_05,(void *)0x0);
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                  uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                  uVar28 = FixedToFP(CONCAT44((int)((ulonglong)uVar29 >> 0x20),pCVar8->lootCash),0,0
                                     ,0,0x20);
                  uVar27 = FloatVectorMult(uVar27,uVar28,2,0x20);
                  uVar9 = _powf(0x3f000000,(int)uVar29);
                  uVar29 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar27,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  iVar10 = UnityEngine.Mathf::Max((void *)0x0,(int)uVar29,0,(void *)0x0);
                  if (pCVar8->player != (Player *)0x0) {
                    Player::SetBossCash(pCVar8->player,iVar10,(void *)0x0);
                    iVar10 = *(int *)puVar2;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      uVar9 = extraout_s1_04;
                      if (!bVar6) goto LAB_00108f3c;
                      bVar7 = UserState::GetNetStage(pUVar13,(void *)0x0);
                      puVar3 = PTR_DAT_0127cb44;
                      iVar10 = *(int *)PTR_DAT_0127cb44;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar3;
                      }
                      __this_05 = (Player *)PTR_DAT_0127c318;
                      unaff_r8 = (uint)bVar7 - *(int *)(*(int *)(iVar10 + 0x50) + 0x50);
                      iStack_44 = unaff_r8;
                      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db30,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                      iVar10 = UserState::GetSuccCoopBossGetMithril(pUVar13,unaff_r8,(void *)0x0);
                      iStack_48 = iVar10;
                      pvVar15 = (void *)func_0x00e91990(__this_05->klass,&iStack_48);
                      pSVar16 = System.String::Concat
                                          ((void *)0x0,*(void **)PTR_DAT_0127db34,pvVar15,
                                           (void *)0x0);
                      UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                      if ((pCVar8->gameWorld != (GameWorld *)0x0) &&
                         (pMVar17 = GameWorld::get_MithrilDrops(pCVar8->gameWorld,(void *)0x0),
                         pMVar17 != (MithrilDropInfo *)0x0)) {
                        uVar29 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                        __this_05 = (Player *)
                                    _powf((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),
                                          pMVar17->dropRateAttenuation,(int)uVar29);
                        if ((pCVar8->gameWorld != (GameWorld *)0x0) &&
                           (pMVar17 = GameWorld::get_MithrilDrops(pCVar8->gameWorld,(void *)0x0),
                           pMVar17 != (MithrilDropInfo *)0x0)) {
                          uVar29 = FloatVectorMult(CONCAT44(extraout_s3,pMVar17->dropRate),
                                                   CONCAT44(extraout_s1_05,0x42c80000),2,0x20);
                          uVar29 = FloatVectorMult(CONCAT44(__this_05,__this_05),uVar29,2,0x20);
                          fVar24 = UnityEngine.Mathf::Max
                                             ((void *)0x0,(float)uVar29,
                                              (float)((ulonglong)uVar29 >> 0x20),
                                              (void *)(float)uVar29);
                          UnityEngine.Random::Range((void *)0x0,fVar24,max,(void *)0x0);
                          if (extraout_r0_01 <= extraout_r0_02) {
LAB_00108ee6:
                            __this_01 = (UploadKillBossStateRequest *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d8dc);
                            UploadKillBossStateRequest::_ctor(__this_01,pUVar13,(void *)0x0);
                            iVar10 = *(int *)puVar2;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar12 != (GameApp *)0x0) &&
                               (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                               pNVar18 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar18,__this_01,(void *)0x0);
                              uVar9 = extraout_s1_06;
                              goto LAB_00108f3c;
                            }
                          }
                          else if (pCVar8->gameWorld != (GameWorld *)0x0) {
                            pMVar17 = GameWorld::get_MithrilDrops(pCVar8->gameWorld,(void *)0x0);
                            __this_04 = extraout_r1;
                            if (pMVar17 != (MithrilDropInfo *)0x0) {
                              __this_04 = pCVar8->gameWorld;
                            }
                            if (pMVar17 != (MithrilDropInfo *)0x0 && __this_04 != (GameWorld *)0x0)
                            {
                              __this_05 = (Player *)pMVar17->minDrop;
                              pMVar17 = GameWorld::get_MithrilDrops(__this_04,(void *)0x0);
                              if (pMVar17 != (MithrilDropInfo *)0x0) {
                                iVar10 = UnityEngine.Random::Range
                                                   ((void *)0x0,(int)__this_05,pMVar17->maxDrop + 1,
                                                    (void *)0x0);
                                __this_05 = (Player *)
                                            UnityEngine.Mathf::Clamp
                                                      ((void *)0x0,iVar10,0,10,(void *)0x0);
                                UserState::AddSuccCoopBossGetMithril(pUVar13,unaff_r8,(void *)0x0);
                                if (pCVar8->player != (Player *)0x0) {
                                  Player::SetBossMithril(pCVar8->player,(int)__this_05,(void *)0x0);
                                  goto LAB_00108ee6;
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
            else if (pCVar8->player != (Player *)0x0) {
              uVar27 = FixedToFP(CONCAT44(uVar9,pCVar8->lootCash),0,0,0,0x20);
              uVar29 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
              uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
              uVar29 = FPToFixed(uVar29,0,0,3,0x20);
              Player::AddMonsterCash(pCVar8->player,(int)uVar29,(void *)0x0);
              uVar9 = extraout_s1_03;
LAB_00108f3c:
              if (pCVar8->player != (Player *)0x0) {
                uVar29 = FixedToFP(CONCAT44(uVar9,pCVar8->lootCash),0,0,0,0x20);
                uVar29 = FloatVectorMult(unaff_d8,uVar29,2,0x20);
                uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                Player::AddBounsCash(pCVar8->player,(int)uVar29,(void *)0x0);
                if (pCVar8->player != (Player *)0x0) {
                  uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000
                                          ,2);
                  uVar27 = FixedToFP(CONCAT44(extraout_s1_07,pCVar8->exp),0,0,0,0x20);
                  uVar29 = FloatVectorAdd(uVar29,unaff_d8,2);
                  uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
                  uVar29 = FPToFixed(uVar29,0,0,3,0x20);
                  Player::AddExp(pCVar8->player,(int)uVar29,(void *)0x0);
                  pCVar8 = (CoopMantis *)PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar12 != (GameApp *)0x0) &&
                      (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                      pUVar13 != (UserState *)0x0)) &&
                     (pAVar19 = UserState::get_Achievement(pUVar13,(void *)0x0),
                     pAVar19 != (AchievementState *)0x0)) {
                    AchievementState::KillEnemy(pAVar19,(void *)0x0);
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar12 != (GameApp *)0x0) &&
                       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0),
                       pGVar14 != (GameMode *)0x0)) {
                      bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
                      if (!bVar6) {
                        return;
                      }
                      if (((*(byte *)(*(int *)pCVar8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pCVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (((pGVar12 != (GameApp *)0x0) &&
                          (pUVar13 = GameApp::GetUserState(pGVar12,(void *)0x0),
                          pUVar13 != (UserState *)0x0)) &&
                         (pAVar19 = UserState::get_Achievement(pUVar13,(void *)0x0),
                         pAVar19 != (AchievementState *)0x0)) {
                        AchievementState::TeamKillEnemy(pAVar19,(void *)0x0);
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
LAB_0010903e:
  func_0x00e899f0();
  __this_02 = pCVar8->klass;
  pvVar15 = pCVar8->monitor;
  pUVar23 = pCVar8->enemyTransform;
  pUStack_58 = pCVar8->animation;
  ppUStack_64 = &pCVar8->rigidbody;
  puStack_60 = (undefined1 *)((int)&__this_05[-1].exp + 1);
  uStack_54 = 0x109043;
  iVar10 = 0x141cf64;
  uStack_70 = unaff_d8;
  iStack_68 = unaff_r8;
  pUStack_5c = pUVar23;
  if (cRam0141cf64 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc,extraout_r1_00,pvVar15,pCVar8->enemyObject);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar9;
    uVar9 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar9;
    cRam0141cf64 = '\x01';
    pvVar15 = extraout_r2;
  }
  CoopMantis::SetTargetPoint(__this_02,0,pvVar15);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
    if (!bVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 == (GameApp *)0x0) ||
         (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar6 = GameMode::IsSingle(pGVar14,(void *)0x0);
      if (!bVar6) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this_02,(void *)0x0);
    unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this_02,(void *)0x0);
    if (extraout_r0_03 <= extraout_r0_04) {
      return;
    }
    iVar10 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar2 = PTR_DAT_0127d674;
    if (0x1d < iVar10) {
      pUStack_5c = (UnityEngine_Transform *)ppUStack_64;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_02->lastGroundIdleTime = extraout_r0_05;
      return;
    }
    iVar10 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_84.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_02);
    (*(code *)*puStack_74)(UStack_84.m_UnityRuntimeReferenceData.cachedPtr,iVar10);
    pUVar23 = (UnityEngine_Transform *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar14 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar14 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsMultiPlayer(pGVar14,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (__this_02->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this_02-><EnemyID>k__BackingField;
        iVar10 = (int)enemyID;
        unaff_r8 = 0;
        UVar1 = UnityEngine.Transform::get_position(&UStack_84,__this_02->enemyTransform);
        __this_02 = (CoopMantis *)
                    func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cac0);
        UVar1.y = (float)extraout_s1_08;
        UVar1.x = (float)extraout_s0;
        UVar1.z = extraout_s2;
        EnemyStateRequest::_ctor
                  ((EnemyStateRequest *)__this_02,enemyID,0x3c,UVar1,(int)UStack_84.klass,
                   UStack_84.monitor);
        if (((*(byte *)(*(int *)pUVar23 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pUVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pNVar18 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
           pNVar18 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar18,__this_02,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar29 = func_0x00e899f0();
  uVar22 = (uint)((ulonglong)uVar29 >> 0x20);
  iVar20 = (int)uVar29;
  uStack_98 = 0x109297;
  *(uint *)(iVar20 + 0x35c) = uVar22;
  uStack_bc = unaff_d8;
  iStack_ac = unaff_r8;
  pCStack_a8 = __this_02;
  iStack_a4 = iVar10;
  pUStack_a0 = pUVar23;
  ppUStack_9c = &pUStack_58;
  if (*(int *)(iVar20 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar20 + 0x37c) + 0xc) <= uVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar20 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_position(&UStack_d0,*(void **)(iVar20 + 0xc));
      fVar24 = UVar1.x;
      fVar25 = UVar1.y;
      fVar26 = UVar1.z;
      if (*(int *)(iVar20 + 0x37c) != 0) {
        x = extraout_s3_00;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar20 + 0x37c) + 0xc) <= *(uint *)(iVar20 + 0x35c)) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar24 = extraout_s0_00;
          fVar25 = extraout_s1_09;
          fVar26 = extraout_s2_00;
          x = extraout_s3_01;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_d8 = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        __this_00.y = fVar25;
        __this_00.x = fVar24;
        __this_00.z = fVar26;
        UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_dc);
        uVar5 = uStack_d4;
        uVar4 = uStack_d8;
        uVar9 = uStack_dc;
        func_0x00e97d5c(&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar20);
        (*(code *)*puStack_c0)
                  (UStack_d0.m_UnityRuntimeReferenceData.cachedPtr,uVar9,uVar4,uVar5,puStack_c0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AssistMantis__OnWatchIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnWatchIdle(AssistMantis *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  Lobby *__this_00;
  GameApp *pGVar6;
  GameMode *pGVar7;
  float extraout_r0;
  float extraout_r0_00;
  int iVar8;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  float extraout_r0_01;
  uint uVar9;
  void *in_r2;
  void *extraout_r2;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 __this_03;
  undefined8 extraout_var_00;
  float extraout_s3;
  float extraout_s3_00;
  float x;
  float extraout_s4;
  float extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  undefined8 uVar10;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_Transform UStack_80;
  undefined4 *puStack_70;
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141cf64 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    cRam0141cf64 = '\x01';
    in_r2 = extraout_r2;
  }
  CoopMantis::SetTargetPoint((CoopMantis *)__this,0,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_00109292;
      bVar4 = GameMode::IsSingle(pGVar7,(void *)0x0);
      if (!bVar4) {
        return;
      }
    }
    Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
    Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
    if (extraout_r0 <= extraout_r0_00) {
      return;
    }
    iVar8 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar1 = PTR_DAT_0127d674;
    if (0x1d < iVar8) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastGroundIdleTime = extraout_r0_01;
      return;
    }
    iVar8 = *(int *)PTR_DAT_0127d674;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
    (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar5);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
      if (!bVar4) {
        return;
      }
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        enemyID = __this-><EnemyID>k__BackingField;
        UnityEngine.Transform::get_position(&UStack_34,__this->enemyTransform);
        __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
        pos.y = (float)(int)extraout_var;
        pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        pos.x = extraout_s0;
        EnemyStateRequest::_ctor(__this_01,enemyID,0x3c,pos,(int)UStack_34.klass,UStack_34.monitor);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           __this_02 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00109292:
  uVar10 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  *(uint *)(iVar8 + 0x35c) = uVar9;
  if (*(int *)(iVar8 + 0x37c) != 0) {
    if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(void **)(iVar8 + 0xc) != (void *)0x0) {
      __this_03 = UnityEngine.Transform::get_position(&UStack_80,*(void **)(iVar8 + 0xc));
      if (*(int *)(iVar8 + 0x37c) != 0) {
        x = extraout_s3;
        y = extraout_s4;
        z = extraout_s5;
        if (*(uint *)(*(int *)(iVar8 + 0x37c) + 0xc) <= *(uint *)(iVar8 + 0x35c)) {
          func_0x00e89b48();
          __this_03.x = (float)func_0x00e89944();
          __this_03.y = (float)(int)extraout_var_00;
          __this_03.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          x = extraout_s3_00;
          y = extraout_s4_00;
          z = extraout_s5_00;
        }
        uStack_88 = 0;
        uStack_8c = 0;
        uStack_84 = 0;
        UnityEngine.Vector3::_ctor(__this_03,x,y,z,&uStack_8c);
        uVar3 = uStack_84;
        uVar2 = uStack_88;
        uVar5 = uStack_8c;
        func_0x00e97d5c(&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,0x16,iVar8);
        (*(code *)*puStack_70)
                  (UStack_80.m_UnityRuntimeReferenceData.cachedPtr,uVar5,uVar2,uVar3,puStack_70);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AssistMantis__CoopFlyIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::CoopFlyIdle(AssistMantis *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  undefined4 extraout_r0;
  EnemyStateRequest *__this_01;
  NetworkManager *__this_02;
  EnemyState *pEVar7;
  float extraout_s0;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141cf68 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141cf68 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    pEVar7 = __this->mCoopMantis->state;
    iVar4 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar1 = PTR_DAT_0127d7ec;
    if (pEVar7 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      __this-><CanDive>k__BackingField = true;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 != (Lobby *)0x0) {
      bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 == (GameApp *)0x0) ||
           (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
        goto LAB_00109622;
        bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
        if (!bVar2) {
          return;
        }
      }
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127d7ec;
      auVar9._0_4_ = __this->mLastCoopIdleTime;
      auVar9._4_8_ = extraout_var;
      uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar9._0_8_,2,0x20);
      if ((float)uVar8 <= __this->mMaxCoopIdleTime) {
        return;
      }
      if (__this-><CoopDiveCount>k__BackingField != 0) {
        return;
      }
      if (__this-><CoopAttackCount>k__BackingField != 0) {
        return;
      }
      iVar4 = *(int *)PTR_DAT_0127d7ec;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          enemyID = __this-><EnemyID>k__BackingField;
          UnityEngine.Transform::get_position(&UStack_34,__this->enemyTransform);
          UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
          __this_01 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          pos.y = (float)(int)extraout_var_00;
          pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pos.x = extraout_s0;
          speed.y = (float)extraout_s4;
          speed.x = (float)extraout_s3;
          speed.z = extraout_s5;
          EnemyStateRequest::_ctor(__this_01,enemyID,0xe,pos,speed,UStack_34.klass);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
             __this_02 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00109622:
  func_0x00e899f0();
  return;
}



// void AssistMantis__OnAssistIdle (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x105668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::OnAssistIdle(AssistMantis *__this,void *method)

{
  char cVar1;
  short enemyID;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *__this_00;
  Enemy *__this_01;
  GameApp *pGVar5;
  GameMode *pGVar6;
  float extraout_r0;
  float extraout_r0_00;
  int iVar7;
  int iVar8;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  GameWorld *pGVar9;
  LocalPlayer *__this_04;
  void *pvVar10;
  Player *__this_05;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  undefined *puVar11;
  int unaff_r8;
  byte state;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined8 uVar12;
  undefined1 auStackY_120 [8];
  undefined4 *puStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  byte bStackY_e8;
  undefined1 auStackY_e4 [4];
  undefined *puStackY_e0;
  undefined *puStackY_cc;
  undefined *puStackY_c8;
  int **ppiStackY_c4;
  undefined *puStackY_c0;
  undefined1 *puStackY_bc;
  int *piStackY_54;
  undefined4 uStackY_50;
  UnityEngine_Transform UStack_3c;
  undefined4 *puStack_2c;
  
  if (cRam0141cf6c == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141cf6c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    __this_01 = (Enemy *)(uint)bVar3;
    pvVar10 = extraout_r1;
    if (__this_01 == (Enemy *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0010997a;
      bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
      __this_01 = (Enemy *)0x1;
      pvVar10 = extraout_r1_00;
      if (!bVar3) {
        return;
      }
    }
    bVar3 = Enemy::isAllPlayerDead(__this_01,pvVar10);
    cVar1 = bVar3;
    if (!bVar3) {
      cVar1 = __this-><NeedChangeToCoop>k__BackingField;
    }
    if (bVar3 || cVar1 != '\0') {
      return;
    }
    if (__this->targetPlayer != (Player *)0x0) {
      Player::GetUserID(__this->targetPlayer,(void *)0x0);
      Mantis::GetGroundIdleDuration((Mantis *)__this,(void *)0x0);
      Mantis::get_MaxGroundIdleTime((Mantis *)__this,(void *)0x0);
      if (extraout_r0 <= extraout_r0_00) {
        return;
      }
      func_0x00e97d5c(extraout_r0_00,extraout_r0_00,&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr
                      ,0x1b,__this);
      uVar12 = (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr);
      puVar11 = PTR_DAT_0127d674;
      if (__this->mAssistBoomerangDistance <= (float)uVar12) {
        iVar7 = *(int *)PTR_DAT_0127d674;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar11;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
        func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
        StartBoomerang(__this,method_01);
        unaff_r8 = Enemy::GetFarthestPlayer((Enemy *)__this,method_02);
        state = 0x3e;
        pvVar10 = extraout_r2_00;
      }
      else {
        unaff_r8 = Enemy::GetRandomPlayer((Enemy *)__this,(void *)((ulonglong)uVar12 >> 0x20));
        iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
        puVar11 = PTR_DAT_0127d674;
        iVar8 = *(int *)PTR_DAT_0127d674;
        if (iVar7 < __this->mAssistProbability1) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar11;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
          StartShot(__this,method_00);
          state = 0x3d;
          pvVar10 = extraout_r2;
        }
        else {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar11;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c);
          func_0x00e97d5c(&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
          (*(code *)*puStack_2c)(UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
          Mantis::LaserFireStart((Mantis *)__this,(void *)0x0);
          state = 0x3f;
          pvVar10 = extraout_r2_01;
        }
      }
      Enemy::ChangeTargetPlayer((Enemy *)__this,unaff_r8,pvVar10);
      puVar11 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
        if (!bVar3) {
          return;
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          enemyID = __this-><EnemyID>k__BackingField;
          UVar2 = UnityEngine.Transform::get_position(&UStack_3c,__this->enemyTransform);
          __this_02 = (EnemyStateRequest *)
                      func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          UVar2.y = (float)extraout_s1;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2;
          EnemyStateRequest::_ctor
                    (__this_02,enemyID,state,UVar2,(int)UStack_3c.klass,UStack_3c.monitor);
          if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (__this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
             __this_03 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_0010997a:
  func_0x00e899f0();
  cVar1 = cRam0141d16c;
  uStackY_50 = 0x10997f;
  ppiStackY_c4 = &piStackY_54;
  puStackY_bc = auStackY_120;
  puStackY_cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_c8 = &UNK_01259db8;
  puStackY_c0 = &UNK_00109bbf;
  piStackY_54 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_e4);
  if (cVar1 == '\0') {
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStackY_e0 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d16c = '\x01';
  }
  puVar11 = PTR_DAT_0127cb14;
  uStackY_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_100 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStackY_e0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStackY_e0 = (undefined *)0xffffffff;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_00109c82:
    puStackY_e0 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_e0 = (undefined *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar9 != (GameWorld *)0x0) {
      puStackY_e0 = (undefined *)0xffffffff;
      __this_04 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
      if (__this_04 != (LocalPlayer *)0x0) {
        puStackY_e0 = (undefined *)0xffffffff;
        bVar3 = Player::InPlayingState((Player *)__this_04,(void *)0x0);
        bStackY_e8 = ~bVar3 & 1;
        if (bVar3) {
LAB_00109c4c:
          __Unwind_SjLj_Unregister(auStackY_e4);
          return;
        }
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          puStackY_e0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puStackY_e0 = (undefined *)0xffffffff;
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 != (GameApp *)0x0) {
          puStackY_e0 = (undefined *)0xffffffff;
          pGVar9 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
          if (pGVar9 == (GameWorld *)0x0) goto LAB_00109c88;
          puStackY_e0 = (undefined *)0xffffffff;
          pvVar10 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
          if (pvVar10 != (void *)0x0) {
            puStackY_e0 = (undefined *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_100,pvVar10);
            puStackY_118 = (undefined4 *)PTR_DAT_0127cacc;
            puStackY_114 = (undefined4 *)PTR_DAT_0127cae0;
            do {
              puStackY_e0 = (undefined *)0x3;
              bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_100,(void *)*puStackY_118);
              if (!bVar3) break;
              puStackY_e0 = (undefined *)0x4;
              __this_05 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStackY_100,(void *)*puStackY_114);
              if (__this_05 == (Player *)0x0) {
                puStackY_e0 = (undefined *)0x1;
                __this_05 = (Player *)func_0x00e899f0();
              }
              puStackY_e0 = (undefined *)0x2;
              bVar3 = Player::InPlayingState(__this_05,(void *)0x0);
            } while (!bVar3);
            unaff_r8 = 0;
            puVar11 = (undefined *)0xffffffff;
            uStackY_110 = uStackY_100;
            uStackY_10c = uStackY_fc;
            uStackY_108 = uStackY_f8;
            uStackY_104 = uStackY_f4;
            puStackY_e0 = (undefined *)0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar7 != 0) {
              puStackY_e0 = (undefined *)0xffffffff;
              func_0x00e97d9c(&uStackY_f0,0,*(undefined4 *)PTR_DAT_0127c314);
              puStackY_e0 = (undefined *)0xffffffff;
              (*(code *)*puStackY_ec)(uStackY_f0);
              goto LAB_00109c4c;
            }
            goto LAB_00109c92;
          }
        }
      }
      goto LAB_00109c82;
    }
  }
LAB_00109c88:
  puStackY_e0 = (undefined *)0xffffffff;
  func_0x00e899f0();
LAB_00109c92:
  puStackY_e0 = puVar11;
  func_0x00e899f0();
  puStackY_e0 = (undefined *)0xffffffff;
  func_0x000eea40(unaff_r8);
  puStackY_e0 = (undefined *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void AssistMantis__StartShot (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x10611c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartShot(AssistMantis *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_AnimationState *pUVar6;
  EnemyBoss *__this_00;
  int iVar7;
  Lobby *__this_01;
  UnityEngine_Transform *pUVar8;
  float extraout_r0;
  void *method_00;
  Player *__this_02;
  float extraout_r0_00;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_Animation *unaff_r4;
  UnityEngine_Animation *__this_03;
  UnityEngine_Animation *__this_04;
  void *pvVar9;
  undefined *unaff_r5;
  uint uVar10;
  int unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_lr;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStack_110 [24];
  void *pvStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [24];
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  void *pvStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined1 *puStack_94;
  undefined1 auStack_28 [8];
  UnityEngine_Animation *pUStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  puVar1 = auStack_28;
  if (cRam0141cf70 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141cf70 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  __this_03 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_03 != (UnityEngine_Animation *)0x0) &&
     (pUVar6 = UnityEngine.Animation::get_Item
                         (__this_03,*(System_String **)(*(int *)(*(int *)puVar2 + 0x50) + 0x104),
                          (void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0)) {
UnityEngine_AnimationState_set_time:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x14) = unaff_r4;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar6,0);
    return;
  }
  __this_00 = (EnemyBoss *)func_0x00e899f0();
  uStack_14 = 0x10a19d;
  puStack_1c = puVar2;
  if (cRam0141cf74 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot(__this_00,true,(void *)0x0);
  puVar3 = PTR_DAT_0127c980;
  __this_04 = __this_00->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_04 != (UnityEngine_Animation *)0x0) &&
     (pUVar6 = UnityEngine.Animation::get_Item
                         (__this_04,*(System_String **)(*(int *)(*(int *)puVar3 + 0x50) + 0x104),
                          (void *)0x0), pUVar6 != (UnityEngine_AnimationState *)0x0)) {
    unaff_r4 = __this_03;
    unaff_r5 = puVar2;
    unaff_r7 = puVar1 + 0x20;
    register0x00000054 = (BADSPACEBASE *)(auStack_28 + 0x18);
    unaff_lr = uStack_14;
    pUStack_20 = __this_03;
    puStack_18 = puVar1 + 0x20;
    goto UnityEngine_AnimationState_set_time;
  }
  iVar7 = func_0x00e899f0();
  puStack_94 = auStack_28;
  uVar10 = (uint)bRam0141d148;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259de8;
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pvStack_b0 = (void *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d148 = 1;
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_d0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pvStack_b0 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar9 = (void *)0xffffffff;
  pvStack_b0 = (void *)0xffffffff;
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) goto LAB_0010a5d8;
  pvStack_b0 = (void *)0xffffffff;
  unaff_r8 = Lobby::GetChannelID(__this_01,(void *)0x0);
  if (*(Player **)(iVar7 + 0x50) == (Player *)0x0) {
LAB_0010a5c8:
    pvStack_b0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar10 = 0xffffffff;
    pvStack_b0 = (void *)0xffffffff;
    pUVar8 = Player::GetTransform(*(Player **)(iVar7 + 0x50),(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      pvStack_b0 = (void *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e8 + 0xc),pUVar8);
      if (*(void **)(iVar7 + 0xc) == (void *)0x0) goto LAB_0010a5c8;
      uVar10 = 0xffffffff;
      pvStack_b0 = (void *)0xffffffff;
      UVar11 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_e8,*(void **)(iVar7 + 0xc));
      pvStack_b0 = (void *)0xffffffff;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar11,b,(void *)auStack_e8._12_4_);
      pvVar9 = (void *)auStack_e8._4_4_;
      unaff_r6 = auStack_e8._8_4_;
      if (*(Player **)(iVar7 + 0x50) != (Player *)0x0) {
        pvStack_b0 = (void *)0xffffffff;
        bVar4 = Player::InPlayingState(*(Player **)(iVar7 + 0x50),(void *)0x0);
        fVar12 = 0.0;
        if (bVar4) {
          fVar12 = extraout_r0;
        }
        if (*(GameWorld **)(iVar7 + 0x4c) == (GameWorld *)0x0) goto LAB_0010a5c8;
        uVar10 = 0xffffffff;
        pvStack_b0 = (void *)0xffffffff;
        method_00 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar7 + 0x4c),(void *)0x0);
        if (method_00 != (void *)0x0) {
          pvStack_b0 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_f8,method_00);
          puVar3 = PTR_DAT_0127cae0;
          puVar2 = PTR_DAT_0127cacc;
          pvStack_d0 = pvStack_f8;
          uStack_cc = uStack_f4;
          uStack_c8 = uStack_f0;
          uStack_c4 = uStack_ec;
          do {
            iStack_b8 = unaff_r8;
            do {
              do {
                pvStack_b0 = (void *)0xa;
                bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_d0,*(void **)puVar2);
                if (!bVar4) {
                  unaff_r8 = 0;
                  unaff_r6 = -1;
                  pvStack_b0 = (void *)0xffffffff;
                  iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar7 != 0) {
                    pvStack_b0 = (void *)0xffffffff;
                    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pvStack_b0 = (void *)0xffffffff;
                    (*(code *)*puStack_bc)(uStack_c0);
                    __Unwind_SjLj_Unregister(auStack_b4);
                    return;
                  }
                  goto LAB_0010a5e8;
                }
                pvStack_b0 = (void *)0xb;
                __this_02 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&pvStack_d0,*(void **)puVar3);
                if (__this_02 == (Player *)0x0) {
                  pvStack_b0 = (void *)0x1;
                  func_0x00e899f0();
                  __this_02 = extraout_r1;
                }
                pvStack_b0 = (void *)0x2;
                bVar4 = Player::InPlayingState(__this_02,(void *)0x0);
              } while (!bVar4);
              pvStack_b0 = (void *)0x3;
              pUVar8 = Player::GetTransform(__this_02,(void *)0x0);
              if (pUVar8 == (UnityEngine_Transform *)0x0) {
                pvStack_b0 = (void *)0x4;
                func_0x00e899f0();
                pUVar8 = extraout_r1_00;
              }
              pvStack_b0 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_110 + 0xc),pUVar8);
              pvVar9 = *(void **)(iVar7 + 0xc);
              if (pvVar9 == (void *)0x0) {
                pvStack_b0 = (void *)0x6;
                func_0x00e899f0();
                pvVar9 = extraout_r1_01;
              }
              pvStack_b0 = (void *)0x7;
              UVar11 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_110,pvVar9);
              pvStack_b0 = (void *)0x8;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar11,b_00,(void *)auStack_110._12_4_);
            } while (extraout_r0_00 <= fVar12);
            pvStack_b0 = (void *)0x9;
            unaff_r8 = Player::GetUserID(__this_02,(void *)0x0);
            fVar12 = extraout_r0_00;
          } while( true );
        }
      }
    }
  }
  pvStack_b0 = (void *)uVar10;
  func_0x00e899f0();
LAB_0010a5d8:
  pvStack_b0 = pvVar9;
  func_0x00e899f0();
  pvStack_b0 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  pvStack_b0 = (void *)unaff_r6;
  func_0x00e899f0();
  pvStack_b0 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__StartBoomerang (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x10619c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::StartBoomerang(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_AnimationState *pUVar4;
  int iVar5;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  void *method_00;
  Player *__this_01;
  float extraout_r0_00;
  Player *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_Animation *__this_02;
  void *pvVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r8;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStack_130;
  void *pvStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  Player *pPStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [24];
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  void *pvStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141cf74 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141cf74 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  __this_02 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_02 != (UnityEngine_Animation *)0x0) &&
     (pUVar4 = UnityEngine.Animation::get_Item
                         (__this_02,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x104),
                          (void *)0x0), pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar4,0);
    return;
  }
  iVar5 = func_0x00e899f0();
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&pvStack_130;
  uVar8 = (uint)bRam0141d148;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01259de8;
  puStack_80 = &UNK_0010a50f;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pvStack_a0 = (void *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d148 = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c0 = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    pvStack_a0 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar7 = (void *)0xffffffff;
  pvStack_a0 = (void *)0xffffffff;
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) goto LAB_0010a5d8;
  pvStack_a0 = (void *)0xffffffff;
  unaff_r8 = Lobby::GetChannelID(__this_00,(void *)0x0);
  if (*(Player **)(iVar5 + 0x50) == (Player *)0x0) {
LAB_0010a5c8:
    pvStack_a0 = (void *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    pvStack_a0 = (void *)0xffffffff;
    pUVar6 = Player::GetTransform(*(Player **)(iVar5 + 0x50),(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      pvStack_a0 = (void *)0xffffffff;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar6);
      if (*(void **)(iVar5 + 0xc) == (void *)0x0) goto LAB_0010a5c8;
      uVar8 = 0xffffffff;
      pvStack_a0 = (void *)0xffffffff;
      UVar9 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_d8,*(void **)(iVar5 + 0xc));
      pvStack_a0 = (void *)0xffffffff;
      pvStack_130 = (void *)auStack_d8._0_4_;
      pvStack_12c = (void *)auStack_d8._4_4_;
      iStack_128 = auStack_d8._8_4_;
      uStack_124 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UnityEngine.Vector3::Distance((void *)0x0,UVar9,b,(void *)auStack_d8._12_4_);
      pvVar7 = (void *)auStack_d8._4_4_;
      unaff_r6 = auStack_d8._8_4_;
      if (*(Player **)(iVar5 + 0x50) != (Player *)0x0) {
        pvStack_a0 = (void *)0xffffffff;
        bVar2 = Player::InPlayingState(*(Player **)(iVar5 + 0x50),(void *)0x0);
        fVar10 = 0.0;
        if (bVar2) {
          fVar10 = extraout_r0;
        }
        if (*(GameWorld **)(iVar5 + 0x4c) == (GameWorld *)0x0) goto LAB_0010a5c8;
        uVar8 = 0xffffffff;
        pvStack_a0 = (void *)0xffffffff;
        iStack_120 = iVar5;
        method_00 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar5 + 0x4c),(void *)0x0);
        if (method_00 != (void *)0x0) {
          pvStack_a0 = (void *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_e8,method_00);
          pvStack_c0 = pvStack_e8;
          uStack_bc = uStack_e4;
          uStack_b8 = uStack_e0;
          uStack_b4 = uStack_dc;
          puStack_114 = (undefined4 *)PTR_DAT_0127cacc;
          puStack_118 = (undefined4 *)PTR_DAT_0127cae0;
          do {
            iStack_a8 = unaff_r8;
            do {
              do {
                pvStack_a0 = (void *)0xa;
                bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pvStack_c0,(void *)*puStack_114);
                if (!bVar2) {
                  unaff_r8 = 0;
                  unaff_r6 = -1;
                  pvStack_110 = pvStack_c0;
                  uStack_10c = uStack_bc;
                  uStack_108 = uStack_b8;
                  uStack_104 = uStack_b4;
                  pvStack_a0 = (void *)0xffffffff;
                  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                  if (iVar5 != 0) {
                    pvStack_a0 = (void *)0xffffffff;
                    func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
                    pvStack_a0 = (void *)0xffffffff;
                    (*(code *)*puStack_ac)(uStack_b0);
                    __Unwind_SjLj_Unregister(auStack_a4);
                    return;
                  }
                  goto LAB_0010a5e8;
                }
                pvStack_a0 = (void *)0xb;
                __this_01 = (Player *)
                            System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                      (&pvStack_c0,(void *)*puStack_118);
                if (__this_01 == (Player *)0x0) {
                  pvStack_a0 = (void *)0x1;
                  func_0x00e899f0();
                  __this_01 = extraout_r1;
                }
                pvStack_a0 = (void *)0x2;
                pPStack_11c = __this_01;
                bVar2 = Player::InPlayingState(__this_01,(void *)0x0);
              } while (!bVar2);
              pvStack_a0 = (void *)0x3;
              pUVar6 = Player::GetTransform(pPStack_11c,(void *)0x0);
              if (pUVar6 == (UnityEngine_Transform *)0x0) {
                pvStack_a0 = (void *)0x4;
                func_0x00e899f0();
                pUVar6 = extraout_r1_00;
              }
              pvStack_a0 = (void *)0x5;
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_100 + 0xc),pUVar6);
              pvVar7 = *(void **)(iStack_120 + 0xc);
              if (pvVar7 == (void *)0x0) {
                pvStack_a0 = (void *)0x6;
                func_0x00e899f0();
                pvVar7 = extraout_r1_01;
              }
              pvStack_a0 = (void *)0x7;
              UVar9 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_100,pvVar7);
              pvStack_a0 = (void *)0x8;
              pvStack_130 = (void *)auStack_100._0_4_;
              pvStack_12c = (void *)auStack_100._4_4_;
              iStack_128 = auStack_100._8_4_;
              uStack_124 = 0;
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_00;
              UnityEngine.Vector3::Distance((void *)0x0,UVar9,b_00,(void *)auStack_100._12_4_);
            } while (extraout_r0_00 <= fVar10);
            pvStack_a0 = (void *)0x9;
            unaff_r8 = Player::GetUserID(pPStack_11c,(void *)0x0);
            fVar10 = extraout_r0_00;
          } while( true );
        }
      }
    }
  }
  pvStack_a0 = (void *)uVar8;
  func_0x00e899f0();
LAB_0010a5d8:
  pvStack_a0 = pvVar7;
  func_0x00e899f0();
  pvStack_a0 = (void *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0010a5e8:
  pvStack_a0 = (void *)unaff_r6;
  func_0x00e899f0();
  pvStack_a0 = (void *)0xffffffff;
  func_0x000eea40(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AssistMantis__EnableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x1066d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::EnableWallDefent(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r0;
  Timer *pTVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined1 auVar13 [12];
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  AssistMantis *pAStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar9 = 0x141cf78;
  if (cRam0141cf78 == '\x01') {
    pvVar3 = *(void **)PTR_DAT_0127d7e8;
  }
  else {
    pvVar3 = (void *)func_0x00e8e7f8(0x196);
    *(void **)PTR_DAT_0127d7e8 = pvVar3;
    method = (void *)0x1;
    cRam0141cf78 = '\x01';
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    method = __this->mCoopMantis->klass;
    uVar9 = (uint)*(byte *)((int)method + 0xa8);
    if ((*(byte *)((int)pvVar3 + 0xa8) <= uVar9) &&
       (method = *(void **)(*(int *)((int)method + 0x58) + (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 +
                           -4), method == pvVar3)) {
      func_0x00e97d5c(&uStack_18,0x3b);
      (*(code *)*uStack_14)(uStack_18);
      return;
    }
  }
  iVar4 = func_0x00e899f0(pvVar3,method);
  uStack_1c = 0x10a751;
  uVar10 = 0x141cf7c;
  pAStack_28 = __this;
  uStack_24 = uVar9;
  iStack_20 = (int)register0x00000054 + -8;
  if (cRam0141cf7c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127d7e8;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x196);
    *(int *)PTR_DAT_0127d7e8 = iVar5;
    cRam0141cf7c = '\x01';
  }
  if (*(int **)(iVar4 + 0x360) != (int *)0x0) {
    iVar8 = **(int **)(iVar4 + 0x360);
    uVar10 = (uint)*(byte *)(iVar8 + 0xa8);
    if ((*(byte *)(iVar5 + 0xa8) <= uVar10) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      func_0x00e97d5c(&uStack_30,0x3c);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
  }
  pvVar3 = (void *)func_0x00e899f0();
  uStack_40 = iVar4;
  if (cRam0141cf80 == '\0') {
    uVar6 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141cf80 = '\x01';
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar6);
  uVar6 = func_0x00e860a0(uVar6,4);
  *(undefined4 *)((int)pvVar3 + 0x1fc) = uVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iStack_44 = uStack_40;
  uStack_40 = uVar10;
  if (cRam0141d104 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar3 + 0xd0) = 0xc2c80000;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar3 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar3 + 0x104) = 0xffffffff;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x108) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x15c) = pTVar7;
  UVar12 = UnityEngine.Vector3::get_zero(&uStack_50,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar11 = UVar12._4_8_;
  *(undefined4 *)((int)pvVar3 + 0x170) = uStack_48;
  *(undefined8 *)((int)pvVar3 + 0x168) = uStack_50;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar11 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
  auVar13._4_8_ = uVar11;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar3 + 0x174) = (int)uVar11;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x17c) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1a0) = pTVar7;
  UnityEngine.Vector3::get_zero(&uStack_5c,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x1ac) = uStack_54;
  *(undefined8 *)((int)pvVar3 + 0x1a4) = uStack_5c;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1b4) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1bc) = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1c4) = pTVar7;
  System.Object::_ctor(pvVar3,(void *)0x0);
  return;
}



// void AssistMantis__DisableWallDefent (AssistMantis_o* __this, const MethodInfo* method);
// RVA 0x106750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::DisableWallDefent(AssistMantis *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  int iVar5;
  Timer *pTVar6;
  uint uVar7;
  undefined8 uVar8;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  undefined1 auVar10 [12];
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  AssistMantis *pAStack_2c;
  AssistMantis *pAStack_28;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  uVar7 = 0x141cf7c;
  if (cRam0141cf7c == '\x01') {
    pvVar3 = *(void **)PTR_DAT_0127d7e8;
  }
  else {
    pvVar3 = (void *)func_0x00e8e7f8(0x196);
    *(void **)PTR_DAT_0127d7e8 = pvVar3;
    method = (void *)0x1;
    cRam0141cf7c = '\x01';
  }
  if (__this->mCoopMantis != (CoopMantis *)0x0) {
    method = __this->mCoopMantis->klass;
    uVar7 = (uint)*(byte *)((int)method + 0xa8);
    if ((*(byte *)((int)pvVar3 + 0xa8) <= uVar7) &&
       (method = *(void **)(*(int *)((int)method + 0x58) + (uint)*(byte *)((int)pvVar3 + 0xa8) * 4 +
                           -4), method == pvVar3)) {
      func_0x00e97d5c(&uStack_18,0x3c);
      (*(code *)*puStack_14)(uStack_18);
      return;
    }
  }
  pvVar3 = (void *)func_0x00e899f0(pvVar3,method);
  pAStack_28 = __this;
  if (cRam0141cf80 == '\0') {
    uVar4 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141cf80 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)((int)pvVar3 + 0x1fc) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pAStack_2c = pAStack_28;
  pAStack_28 = (AssistMantis *)uVar7;
  if (cRam0141d104 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar3 + 0xd0) = 0xc2c80000;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar3 + 0xd4) = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar3 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar3 + 0x104) = 0xffffffff;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x108) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x15c) = pTVar6;
  UVar9 = UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  uVar8 = UVar9._4_8_;
  *(undefined4 *)((int)pvVar3 + 0x170) = uStack_30;
  *(undefined8 *)((int)pvVar3 + 0x168) = uStack_38;
  iVar5 = *(int *)puVar1;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
    uVar8 = extraout_var;
  }
  auVar10._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
  auVar10._4_8_ = uVar8;
  uVar8 = FixedToFP(auVar10._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar3 + 0x174) = (int)uVar8;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x17c) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1a0) = pTVar6;
  UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0x1ac) = uStack_3c;
  *(undefined8 *)((int)pvVar3 + 0x1a4) = uStack_44;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1b4) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1bc) = pTVar6;
  pTVar6 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar6,(void *)0x0);
  *(Timer **)((int)pvVar3 + 0x1c4) = pTVar6;
  System.Object::_ctor(pvVar3,(void *)0x0);
  return;
}



