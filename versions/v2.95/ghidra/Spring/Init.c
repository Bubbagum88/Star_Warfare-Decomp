// Spring - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spring__Init (Spring_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xd4500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Init(Spring *__this,Player *player,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *pGVar3;
  UnityEngine_Camera *pUVar4;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_AudioSource *x;
  void *pvVar6;
  AlphaAnimationScript *pAVar7;
  int iVar8;
  System_String *path;
  UnityEngine_Object *pUVar9;
  void *__this_02;
  Weapon *__this_03;
  PlayerSkill *pPVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  UnityEngine_GameObject *__this_04;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar11;
  float extraout_s0;
  float speed;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar13;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  PlayerSkill *pPStack_bc;
  int ****ppppiStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  Weapon *pWStack_a8;
  int ****ppppiStack_a4;
  undefined4 uStack_a0;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  Spring *pSStack_88;
  void *pvStack_84;
  undefined *puStack_80;
  int **ppiStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_4c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  puVar11 = (undefined *)0x141cbb8;
  if (cRam0141cbb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar2;
    cRam0141cbb8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pGVar3 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    __this->gameWorld = pGVar3;
    pUVar4 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar4 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar4,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        puVar11 = (undefined *)0x0;
        pUVar4 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this->cameraComponent = pUVar4;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar5 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar5;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar5 = Player::GetTransform(player,(void *)0x0);
            puVar11 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              pUVar5 = UnityEngine.Transform::Find
                                 (pUVar5,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar5;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar5 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar5,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&iStack_1c,0x1c,__this);
                  pvVar6 = (void *)(*(code *)*puStack_18)(iStack_1c);
                  speed = extraout_s0;
                  pUVar5 = WeaponResourceConfig::GetWeaponGunFire
                                     (pvVar6,__this->gun,__this->gunID,method_02);
                  __this->gunfire = pUVar5;
                  if (__this->gun != (UnityEngine_GameObject *)0x0) {
                    pAVar7 = (AlphaAnimationScript *)
                             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (__this->gun,*(void **)PTR_DAT_0127d248);
                    __this->aas = pAVar7;
                    bVar1 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pAVar7,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (!bVar1) {
LAB_000d86cc:
                      Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
                      return;
                    }
                    pAVar7 = __this->aas;
                    if (pAVar7 != (AlphaAnimationScript *)0x0) {
                      pAVar7->oneShot = true;
                      pAVar7->animationSpeed = 10.0;
                      goto LAB_000d86cc;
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
  iVar8 = func_0x00e899f0();
  uStack_20 = 0xd86e3;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc44 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    puVar11 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x642);
    cRam0141cc44 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5ec = uVar2;
  }
  UStack_4c.m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar8 + 0x50);
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_4c.m_UnityRuntimeReferenceData.cachedPtr);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5ec,pvVar6,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
     (pUVar5 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_4c,pUVar5);
    if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UVar12 = UnityEngine.Transform::get_rotation(&UStack_5c,pUVar5);
      iStack_74 = UStack_4c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_70 = UStack_5c.klass;
      pvStack_6c = UStack_5c.monitor;
      iStack_68 = UStack_5c.m_UnityRuntimeReferenceData.instanceID;
      pvStack_64 = UStack_5c.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_60 = 0;
      rotation.x = UVar12.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar9 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar9,UVar12._0_12_,rotation,UStack_4c.klass);
      pvVar6 = (void *)func_0x000d4d90(pUVar9,*(undefined4 *)PTR_DAT_0127c750);
      *(void **)(iVar8 + 0x28) = pvVar6;
      WeaponResourceConfig::RotateGun(pvVar6,pvVar6,*(int *)(iVar8 + 0x50),method_03);
      pvVar6 = WeaponResourceConfig::GetWeaponRenderers
                         (__this_02,*(UnityEngine_GameObject **)(iVar8 + 0x28),
                          *(int *)(iVar8 + 0x50),method_04);
      *(void **)(iVar8 + 0xd8) = pvVar6;
      return;
    }
  }
  func_0x00e899f0();
  uStack_78 = 0xd884d;
  pSStack_88 = __this;
  pvStack_84 = pvVar6;
  puStack_80 = puVar11;
  ppiStack_7c = &piStack_24;
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((__this_04 == (UnityEngine_GameObject *)0x0) ||
     (pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0),
     puVar11 = PTR_DAT_0127d490, pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return;
      }
      pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        return;
      }
      goto LAB_000d88d8;
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return;
    }
LAB_000d88c4:
    pUVar5 = UnityEngine.GameObject::get_transform(__this_04,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 1;
  }
  pUVar5 = UnityEngine.Transform::GetChild(pUVar5,iVar8,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar11;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424b30)(pUVar5,uVar2);
    return;
  }
LAB_000d8904:
  uVar13 = func_0x00e899f0();
  __this_03 = (Weapon *)uVar13;
  uStack_8c = 0xd8909;
  pppiStack_90 = &ppiStack_7c;
  Weapon::DamageBoothByArmor(__this_03,(void *)((ulonglong)uVar13 >> 0x20));
  if (__this_03->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_03->damage);
    pPVar10 = Player::GetSkills(__this_03->player,(void *)0x0);
    if (pPVar10 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      __this_03->damage = (float)uVar13;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  pPVar10 = (PlayerSkill *)((ulonglong)uVar13 >> 0x20);
  uStack_a0 = 0xd8951;
  uStack_b0 = unaff_d8;
  pWStack_a8 = __this_03;
  ppppiStack_a4 = &pppiStack_90;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar13,pPVar10,method_01);
  if (pPVar10 == (PlayerSkill *)0x0) {
    uVar13 = func_0x00e899f0();
    uStack_b4 = 0xd898d;
    pPStack_bc = pPVar10;
    ppppiStack_b8 = (int ****)&ppppiStack_a4;
    Weapon::GunOff((Weapon *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
    func_0x00e97d5c(&uStack_c4,5,(Weapon *)uVar13);
    (*(code *)*puStack_c0)(uStack_c4);
    return;
  }
  PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
  uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar13,2,0x20);
  return;
}
