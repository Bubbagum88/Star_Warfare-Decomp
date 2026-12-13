// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__Init (Mantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1256d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Init(Mantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Collider *pUVar7;
  void *pvVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  int iVar11;
  Mantis *__this_00;
  void *method_00;
  void *method_01;
  EnemyState *newState;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  UnityEngine_Object *pUVar12;
  UnityEngine_Transform *pUVar13;
  int *piVar14;
  float extraout_s0;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Quaternion UVar15;
  float x;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined8 uVar16;
  UnityEngine_Object *pUStack_c4;
  UnityEngine_Object *pUStack_c0;
  UnityEngine_Object *pUStack_bc;
  void **ppvStack_b8;
  undefined4 uStack_b4;
  UnityEngine_Object *pUStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Object *pUStack_a4;
  UnityEngine_Object *pUStack_a0;
  undefined4 uStack_9c;
  UnityEngine_Object *pUStack_98;
  UnityEngine_Transform *pUStack_94;
  undefined4 *puStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  UnityEngine_Object *pUStack_84;
  UnityEngine_Object *pUStack_80;
  undefined1 auStack_7c [24];
  void *pvStack_64;
  undefined4 uStack_60;
  UnityEngine_Object *pUStack_5c;
  UnityEngine_Object *pUStack_58;
  void *apvStack_54 [2];
  UnityEngine_Object *pUStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  UnityEngine_Object *pUStack_40;
  UnityEngine_Object *pUStack_3c;
  void *apvStack_38 [2];
  UnityEngine_Object *pUStack_30;
  UnityEngine_Object *pUStack_2c;
  undefined4 uStack_28;
  UnityEngine_Object *pUStack_24;
  
  if (cRam0141d22c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e864(0x80000139);
    *(undefined4 *)PTR_DAT_0127d798 = uVar2;
    uVar2 = func_0x00e8e864(0x80000145);
    *(undefined4 *)PTR_DAT_0127db74 = uVar2;
    uVar2 = func_0x00e8f1d0(0x238);
    *(undefined4 *)PTR_DAT_0127dce8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x239);
    *(undefined4 *)PTR_DAT_0127dcec = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x23a);
    *(undefined4 *)PTR_DAT_0127dcf0 = uVar2;
    cRam0141d22c = '\x01';
    method = extraout_r2;
  }
  uStack_28 = 0;
  pUStack_2c = (UnityEngine_Object *)0x0;
  pUStack_24 = (UnityEngine_Object *)0x0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,method);
  pUVar12 = (UnityEngine_Object *)PTR_DAT_0127ca34;
  pUVar13 = __this->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = (UnityEngine_Object *)0x0;
  pUVar3 = (UnityEngine_Object *)0x141d22c;
  if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
  pUStack_98 = pUVar12;
  pUStack_94 = UnityEngine.Transform::FindChild
                         (pUVar13,*(System_String **)(*(int *)(*(int *)pUVar12 + 0x50) + 0x44),
                          (void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dce8,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != *(void **)PTR_DAT_0127c750) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar12 = pUVar3;
  }
  UnityEngine.Vector3::get_zero(apvStack_38,(void *)0x0);
  UVar15 = UnityEngine.Quaternion::get_identity(&pvStack_48,(void *)0x0);
  pUStack_b0 = pUStack_30;
  pvStack_ac = pvStack_48;
  uStack_a8 = uStack_44;
  pUStack_a4 = pUStack_40;
  pUStack_a0 = pUStack_3c;
  uStack_9c = 0;
  rotation.x = UVar15.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  pUVar4 = UnityEngine.Object::Instantiate
                     ((void *)0x0,pUVar12,UVar15._0_12_,rotation,apvStack_38[0]);
  pUVar12 = pUStack_3c;
  pUVar10 = pUStack_40;
  pUVar3 = pUStack_30;
  if ((pUVar4 == (UnityEngine_Object *)0x0) ||
     (puStack_90 = (undefined4 *)PTR_DAT_0127c750, pUVar4->klass != *(void **)PTR_DAT_0127c750)) {
LAB_00129c72:
    __this->mantisLaserObj = (UnityEngine_GameObject *)0x0;
LAB_00129c78:
    func_0x00e899f0();
    pUStack_5c = pUVar12;
LAB_00129c7c:
    pUVar12 = pUStack_5c;
    __this->mantisLaserFireObj = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->mantisLaserObj = (UnityEngine_GameObject *)pUVar4;
    if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00129c78;
    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127d798);
    if (pUVar5 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00129c6a;
    pUVar5[1].klass = pUStack_94;
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcec,(void *)0x0);
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar3 != (UnityEngine_Object *)0x0) {
      if (pUVar3->klass != (void *)*puStack_90) {
        pUVar3 = (UnityEngine_Object *)0x0;
      }
      pUVar12 = pUVar3;
    }
    UnityEngine.Vector3::get_zero(apvStack_54,(void *)0x0);
    UVar15 = UnityEngine.Quaternion::get_identity(&pvStack_64,(void *)0x0);
    pUStack_b0 = pUStack_4c;
    pvStack_ac = pvStack_64;
    uStack_a8 = uStack_60;
    pUStack_a4 = pUStack_5c;
    pUStack_a0 = pUStack_58;
    uStack_9c = 0;
    rotation_00.x = UVar15.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    pUVar4 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar12,UVar15._0_12_,rotation_00,apvStack_54[0]);
    pUVar12 = pUStack_98;
    pUVar10 = pUStack_58;
    pUVar3 = pUStack_4c;
    if ((pUVar4 == (UnityEngine_Object *)0x0) || (pUVar4->klass != (void *)*puStack_90))
    goto LAB_00129c7c;
    __this->mantisLaserFireObj = (UnityEngine_GameObject *)pUVar4;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127db74);
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar5[1].klass = pUStack_94;
        pUVar6 = __this->enemyObject;
      }
      if (((pUVar5 == (UnityEngine_SpriteRenderer *)0x0 || pUVar6 == (UnityEngine_GameObject *)0x0)
          || (pUVar13 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
             pUVar13 == (UnityEngine_Transform *)0x0)) ||
         (pUVar13 = UnityEngine.Transform::FindChild
                              (pUVar13,*(System_String **)
                                        (*(int *)((int)pUVar12->klass + 0x50) + 0x50),(void *)0x0),
         pUVar13 == (UnityEngine_Transform *)0x0)) {
LAB_00129c6a:
        func_0x00e899f0();
      }
      else {
        pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0)
        ;
        __this->bipObject = pUVar6;
        if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->bodyCollider = pUVar7;
        if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar13 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x58),(void *)0x0
                                 ), pUVar13 == (UnityEngine_Transform *)0x0 ||
            (pUVar6 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar13,(void *)0x0),
            pUVar6 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->flyBodyCollider = pUVar7;
        if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
            (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar13 == (UnityEngine_Transform *)0x0)) ||
           ((pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x48),(void *)0x0
                                 ), pUVar13 == (UnityEngine_Transform *)0x0 ||
            (pUVar6 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar13,(void *)0x0),
            pUVar6 == (UnityEngine_GameObject *)0x0)))) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->leftArmCollider = pUVar7;
        if ((((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
             (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
             pUVar13 == (UnityEngine_Transform *)0x0)) ||
            (pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),(void *)0x0
                                 ), pUVar13 == (UnityEngine_Transform *)0x0)) ||
           (pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar13,(void *)0x0),
           pUVar6 == (UnityEngine_GameObject *)0x0)) goto LAB_00129c6a;
        pUVar7 = UnityEngine.GameObject::get_collider(pUVar6,(void *)0x0);
        __this->rightArmCollider = pUVar7;
        pUVar3 = *(UnityEngine_Object **)PTR_DAT_0127c6d4;
        func_0x00e87108(pUVar3);
        pvVar8 = (void *)func_0x00e860a0(pUVar3,1);
        __this->trails = pvVar8;
        pUVar9 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
        pUVar4 = (UnityEngine_Object *)0x0;
        if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == (void *)*puStack_90)) {
          pUVar4 = pUVar9;
        }
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        pUVar12 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_7c + 0xc),__this->enemyTransform);
        if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00129c6a;
        __this_01 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_7c,__this->enemyTransform);
        pUStack_b0 = (UnityEngine_Object *)0x0;
        UnityEngine.Vector3::_ctor(__this_01,x,y,z,&pUStack_2c);
        pUVar12 = pUStack_24;
        pUVar3 = pUStack_2c;
        piVar14 = __this->trails;
        UVar15 = UnityEngine.Quaternion::get_identity(&pvStack_8c,(void *)0x0);
        pUStack_b0 = pUVar12;
        pvStack_ac = pvStack_8c;
        uStack_a8 = uStack_88;
        pUStack_a4 = pUStack_84;
        pUStack_a0 = pUStack_80;
        uStack_9c = 0;
        rotation_01.x = UVar15.w;
        rotation_01.y = (float)extraout_s4_01;
        rotation_01.w = (float)extraout_s6_01;
        rotation_01.z = (float)extraout_s5_01;
        pUVar10 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar4,UVar15._0_12_,rotation_01,pUVar3);
        if (piVar14 == (int *)0x0) goto LAB_00129c6a;
        if (piVar14[3] == 0) {
          func_0x00e89b48();
          UVar15.x = (float)func_0x00e89944();
          UVar15.y = (float)extraout_var._0_4_;
          UVar15.z = (float)extraout_var._4_4_;
          UVar15.w = (float)extraout_var._8_4_;
        }
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        else {
          if ((pUVar10->klass == (void *)*puStack_90) && (pUVar10 != (UnityEngine_Object *)0x0)) {
            iVar11 = func_0x00e87760(*(undefined4 *)(*piVar14 + 0x18),pUVar10->klass);
            UVar15.y = (float)extraout_var_00._0_4_;
            UVar15.z = (float)extraout_var_00._4_4_;
            UVar15.w = (float)extraout_var_00._8_4_;
            UVar15.x = extraout_s0;
            if (iVar11 == 0) goto LAB_00129c86;
          }
          if (pUVar10->klass != (void *)*puStack_90) {
            pUVar10 = (UnityEngine_Object *)0x0;
          }
        }
        piVar14[4] = (int)pUVar10;
        if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
             pUVar12 = pUStack_98, pUVar13 != (UnityEngine_Transform *)0x0)) &&
            (pUVar13 = UnityEngine.Transform::FindChild
                                 (pUVar13,*(System_String **)
                                           (*(int *)((int)pUStack_98->klass + 0x50) + 0x48),
                                  (void *)0x0), puVar1 = PTR_DAT_0127da50,
            pUVar13 != (UnityEngine_Transform *)0x0)) &&
           (pUVar13 = UnityEngine.Transform::FindChild
                                (pUVar13,*(System_String **)PTR_DAT_0127da50,(void *)0x0),
           pUVar10 = (UnityEngine_Object *)puVar1, pUVar13 != (UnityEngine_Transform *)0x0)) {
          pUVar6 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar13,(void *)0x0);
          __this->leftArmTrail = pUVar6;
          if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
              (pUVar13 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
              pUVar13 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar13 = UnityEngine.Transform::FindChild
                                   (pUVar13,*(System_String **)
                                             (*(int *)((int)pUVar12->klass + 0x50) + 0x4c),
                                    (void *)0x0), pUVar13 != (UnityEngine_Transform *)0x0 &&
              (pUVar13 = UnityEngine.Transform::FindChild
                                   (pUVar13,*(System_String **)puVar1,(void *)0x0),
              pUVar13 != (UnityEngine_Transform *)0x0)))) {
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar13,(void *)0x0);
            __this->rightArmTrail = pUVar6;
            if (__this->mantisflyAudioTimer != (Timer *)0x0) {
              Timer::SetTimer(__this->mantisflyAudioTimer,UVar15.x,true,(void *)0x0);
              if (__this->walkAudioTimer != (Timer *)0x0) {
                Timer::SetTimer(__this->walkAudioTimer,UVar15.x,true,(void *)0x0);
                if (__this->touchtimer != (Timer *)0x0) {
                  Timer::SetTimer(__this->touchtimer,UVar15.x,false,(void *)0x0);
                  if (__this->firetimer != (Timer *)0x0) {
                    Timer::SetTimer(__this->firetimer,UVar15.x,false,(void *)0x0);
                    if (__this->criticalTimer != (Timer *)0x0) {
                      Timer::SetTimer(__this->criticalTimer,UVar15.x,false,(void *)0x0);
                      __this->walkAudioName = *(void **)PTR_DAT_0127dcf0;
                      DisableAllEffect(__this,method_01);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x00e899f0();
      goto LAB_00129c72;
    }
  }
  func_0x00e899f0();
LAB_00129c86:
  func_0x00e89c8c();
  uVar16 = func_0x001220cc();
  newState = (EnemyState *)((ulonglong)uVar16 >> 0x20);
  __this_00 = (Mantis *)uVar16;
  uStack_b4 = 0x129c8f;
  pUStack_c4 = pUVar12;
  pUStack_c0 = pUVar10;
  pUStack_bc = pUVar3;
  ppvStack_b8 = apvStack_38 + 0xc;
  if (cRam0141d230 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d230 = '\x01';
  }
  Enemy::SetState((Enemy *)__this_00,newState,(void *)0x0);
  puVar1 = PTR_DAT_0127cac4;
  iVar11 = *(int *)PTR_DAT_0127cac4;
  pvVar8 = (void *)(uint)*(byte *)(iVar11 + 0xad);
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
     (pvVar8 = *(void **)(iVar11 + 0x60), pvVar8 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
    pvVar8 = extraout_r1;
  }
  puVar1 = PTR_DAT_0127d7ec;
  if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
    iVar11 = *(int *)PTR_DAT_0127d7ec;
    pvVar8 = (void *)(uint)*(byte *)(iVar11 + 0xad);
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
       (pvVar8 = *(void **)(iVar11 + 0x60), pvVar8 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar1;
      pvVar8 = extraout_r1_00;
    }
    if (*(EnemyState **)(*(int *)(iVar11 + 0x50) + 4) != newState) {
      return;
    }
  }
  pUStack_bc = pUStack_c4;
  FlyLaserStop(__this_00,pvVar8);
  LaserFireStop(__this_00,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this_00,false,method_02);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this_00,false,method_03);
  func_0x00e97d5c(&pUStack_c4,0x31,__this_00);
  (*pUStack_c0->klass)(pUStack_c4,0);
  return;
}
