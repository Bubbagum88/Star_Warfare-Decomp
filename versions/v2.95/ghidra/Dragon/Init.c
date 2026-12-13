// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__Init (Dragon_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x10cf98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Init(Dragon *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Animation *__this_00;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Collider *pUVar6;
  void *pvVar7;
  UnityEngine_Object *pUVar8;
  int iVar9;
  Dragon *__this_01;
  void *extraout_r1;
  EnemyState *pEVar10;
  void *method_00;
  int *piVar11;
  undefined *unaff_r6;
  UnityEngine_Object *original;
  float extraout_s0;
  UnityEngine_Vector3 __this_02;
  float x;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float y;
  undefined4 extraout_s4;
  float z;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar13;
  UnityEngine_Quaternion rotation;
  int *piStack_84;
  UnityEngine_Transform *pUStack_80;
  int *piStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [24];
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar11 = (int *)0x141cfd8;
  if (cRam0141cfd8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ea);
    *(undefined4 *)PTR_DAT_0127da44 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1eb);
    *(undefined4 *)PTR_DAT_0127da48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ec);
    *(undefined4 *)PTR_DAT_0127da4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ed);
    *(undefined4 *)PTR_DAT_0127da50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ee);
    *(undefined4 *)PTR_DAT_0127da54 = uVar3;
    cRam0141cfd8 = '\x01';
  }
  uStack_28 = 0;
  puStack_2c = (undefined *)0x0;
  uStack_24 = 0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,(void *)0x0);
  if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
      (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
      pUVar4 == (UnityEngine_Transform *)0x0)) ||
     (pUVar4 = UnityEngine.Transform::FindChild
                         (pUVar4,*(System_String **)PTR_DAT_0127da44,(void *)0x0),
     pUVar4 == (UnityEngine_Transform *)0x0)) {
LAB_001114a8:
    func_0x00e899f0();
  }
  else {
    __this_00 = UnityEngine.Component::get_animation((UnityEngine_Component *)pUVar4,(void *)0x0);
    __this->animation = __this_00;
    if (__this_00 == (UnityEngine_Animation *)0x0) goto LAB_001114a8;
    UnityEngine.Animation::set_wrapMode(__this_00,2,(void *)0x0);
    if (__this->enemyObject == (UnityEngine_GameObject *)0x0) goto LAB_001114a8;
    gObject = (UnityEngine_GameObject *)
              UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
    piVar11 = (int *)PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (((gObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.Transform::FindChild
                            ((UnityEngine_Transform *)gObject,
                             *(System_String **)(*(int *)(*piVar11 + 0x50) + 0x28),(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar4 = UnityEngine.Transform::FindChild
                           (pUVar4,*(System_String **)PTR_DAT_0127da48,(void *)0x0),
       pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_001114a8;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
    __this->mouthFire = pUVar5;
    if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar4 = UnityEngine.Transform::FindChild
                           (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x34),(void *)0x0
                           ), pUVar4 == (UnityEngine_Transform *)0x0)) goto LAB_001114a8;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
    __this->bipObject = pUVar5;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    __this->bodyCollider = pUVar6;
    if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x30),
                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0 ||
        (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0)
        , pUVar5 == (UnityEngine_GameObject *)0x0)))) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    __this->flyBodyCollider = pUVar6;
    if (((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
        (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
        pUVar4 == (UnityEngine_Transform *)0x0)) ||
       ((pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x38),
                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0 ||
        (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0)
        , pUVar5 == (UnityEngine_GameObject *)0x0)))) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    __this->headCollider = pUVar6;
    if ((((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
         (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
         pUVar4 == (UnityEngine_Transform *)0x0)) ||
        (pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x2c),
                             (void *)0x0), pUVar4 == (UnityEngine_Transform *)0x0)) ||
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0),
       pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_001114a8;
    pUVar6 = UnityEngine.GameObject::get_collider(pUVar5,(void *)0x0);
    __this->flyMouthFireCollider = pUVar6;
    unaff_r6 = *(undefined **)PTR_DAT_0127c6d4;
    func_0x00e87108(unaff_r6);
    pvVar7 = (void *)func_0x00e860a0(unaff_r6,1);
    __this->trails = pvVar7;
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da4c,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar8;
    }
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_001114a8;
    piStack_58 = piVar11;
    piVar11 = (int *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_44 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_001114a8;
    __this_02 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)auStack_44,__this->enemyTransform);
    uStack_70 = 0;
    UnityEngine.Vector3::_ctor(__this_02,x,y,z,&puStack_2c);
    uVar3 = uStack_24;
    puVar1 = puStack_2c;
    piVar11 = __this->trails;
    UVar12 = UnityEngine.Quaternion::get_identity(&uStack_54,(void *)0x0);
    uStack_70 = uVar3;
    uStack_6c = uStack_54;
    uStack_68 = uStack_50;
    uStack_64 = uStack_4c;
    uStack_60 = uStack_48;
    uStack_5c = 0;
    rotation.x = UVar12.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    gObject = (UnityEngine_GameObject *)
              UnityEngine.Object::Instantiate((void *)0x0,original,UVar12._0_12_,rotation,puVar1);
    piVar2 = piStack_58;
    unaff_r6 = puVar1;
    if (piVar11 == (int *)0x0) goto LAB_001114a8;
    if (piVar11[3] == 0) {
      func_0x00e89b48();
      UVar12.x = (float)func_0x00e89944();
      UVar12.y = (float)extraout_var._0_4_;
      UVar12.z = (float)extraout_var._4_4_;
      UVar12.w = (float)extraout_var._8_4_;
    }
    unaff_r6 = PTR_DAT_0127c750;
    if (gObject == (UnityEngine_GameObject *)0x0) {
      gObject = (UnityEngine_GameObject *)0x0;
      unaff_r6 = puVar1;
    }
    else {
      if ((((UnityEngine_Object *)gObject)->klass == *(void **)PTR_DAT_0127c750) &&
         (gObject != (UnityEngine_GameObject *)0x0)) {
        iVar9 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),
                                ((UnityEngine_Object *)gObject)->klass);
        UVar12.y = (float)extraout_var_00._0_4_;
        UVar12.z = (float)extraout_var_00._4_4_;
        UVar12.w = (float)extraout_var_00._8_4_;
        UVar12.x = extraout_s0;
        if (iVar9 == 0) goto LAB_001114b0;
      }
      if (((UnityEngine_Object *)gObject)->klass != *(void **)unaff_r6) {
        gObject = (UnityEngine_GameObject *)0x0;
      }
    }
    piVar11[4] = (int)gObject;
    if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
         (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
         pUVar4 != (UnityEngine_Transform *)0x0)) &&
        (pUVar4 = UnityEngine.Transform::FindChild
                            (pUVar4,*(System_String **)(*(int *)(*piVar2 + 0x50) + 0x3c),(void *)0x0
                            ), puVar1 = PTR_DAT_0127da50, pUVar4 != (UnityEngine_Transform *)0x0))
       && (pUVar4 = UnityEngine.Transform::FindChild
                              (pUVar4,*(System_String **)PTR_DAT_0127da50,(void *)0x0),
          piVar11 = (int *)puVar1, pUVar4 != (UnityEngine_Transform *)0x0)) {
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
      __this->leftArmTrail = pUVar5;
      if (((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
          (pUVar4 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar4 = UnityEngine.Transform::FindChild
                              (pUVar4,*(System_String **)(*(int *)(*piVar2 + 0x50) + 0x40),
                               (void *)0x0), pUVar4 != (UnityEngine_Transform *)0x0 &&
          (pUVar4 = UnityEngine.Transform::FindChild(pUVar4,*(System_String **)puVar1,(void *)0x0),
          pUVar4 != (UnityEngine_Transform *)0x0)))) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
        __this->rightArmTrail = pUVar5;
        if (__this->dragonBigFlyAudioTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->dragonBigFlyAudioTimer,UVar12.x,false,(void *)0x0);
          if (__this->dragonSmallFlyAudioTimer != (Timer *)0x0) {
            Timer::SetTimer(__this->dragonSmallFlyAudioTimer,UVar12.x,true,(void *)0x0);
            if (__this->walkAudioTimer != (Timer *)0x0) {
              Timer::SetTimer(__this->walkAudioTimer,UVar12.x,true,(void *)0x0);
              if (__this->touchtimer != (Timer *)0x0) {
                Timer::SetTimer(__this->touchtimer,UVar12.x,false,(void *)0x0);
                if (__this->firetimer != (Timer *)0x0) {
                  Timer::SetTimer(__this->firetimer,UVar12.x,false,(void *)0x0);
                  if (__this->windTimer != (Timer *)0x0) {
                    Timer::SetTimer(__this->windTimer,UVar12.x,false,(void *)0x0);
                    puVar1 = PTR_DAT_0127c980;
                    __this->walkAudioName = *(void **)PTR_DAT_0127da54;
                    iVar9 = *(int *)puVar1;
                    pvVar7 = (void *)(uint)*(byte *)(iVar9 + 0xad);
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                       (pvVar7 = *(void **)(iVar9 + 0x60), pvVar7 == (void *)0x0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar1;
                      pvVar7 = extraout_r1;
                    }
                    __this->puAnimation = *(void **)(*(int *)(iVar9 + 0x50) + 0xa0);
                    DisableAllEffect(__this,pvVar7);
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
  func_0x00e899f0();
LAB_001114b0:
  func_0x00e89c8c();
  uVar13 = func_0x000eea40();
  pEVar10 = (EnemyState *)((ulonglong)uVar13 >> 0x20);
  __this_01 = (Dragon *)uVar13;
  uStack_74 = 0x1114b9;
  piStack_84 = piVar11;
  pUStack_80 = (UnityEngine_Transform *)gObject;
  piStack_7c = (int *)unaff_r6;
  puStack_78 = auStack_44 + 0x3c;
  if (cRam0141cfdc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    cRam0141cfdc = '\x01';
  }
  __this_01->state = pEVar10;
  puVar1 = PTR_DAT_0127cac4;
  iVar9 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127d6f4;
  if (*(EnemyState **)(*(int *)(iVar9 + 0x50) + 4) != pEVar10) {
    iVar9 = *(int *)PTR_DAT_0127d6f4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    if (*(EnemyState **)(*(int *)(iVar9 + 0x50) + 8) != pEVar10) {
      return;
    }
  }
  piStack_7c = piStack_84;
  func_0x00e97d5c(&piStack_84,0x31,__this_01);
  (*pUStack_80->klass)(piStack_84,0);
  EnableMouthFire(__this_01,false,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this_01,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this_01,false,(void *)0x0);
  return;
}
