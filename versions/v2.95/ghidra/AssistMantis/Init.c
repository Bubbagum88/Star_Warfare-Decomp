// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
