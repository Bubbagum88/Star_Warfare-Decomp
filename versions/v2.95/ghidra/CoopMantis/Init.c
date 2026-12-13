// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
