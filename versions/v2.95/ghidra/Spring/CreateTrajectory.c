// Spring - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spring__CreateTrajectory (Spring_o* __this, const MethodInfo* method);
// RVA 0xd4468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::CreateTrajectory(Spring *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar3;
  Weapon *pWVar4;
  GameApp *__this_01;
  GameWorld *pGVar5;
  UnityEngine_Camera *pUVar6;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_AudioSource *x;
  void *pvVar7;
  UnityEngine_SpriteRenderer *x_00;
  int iVar8;
  System_String *path;
  UnityEngine_Object *pUVar9;
  void *__this_03;
  PlayerSkill *pPVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *__this_04;
  void *method_00;
  UnityEngine_GameObject *__this_05;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined *puVar11;
  float extraout_s0;
  float speed;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar12;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 uVar13;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  PlayerSkill *pPStack_e4;
  undefined4 *****pppppuStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  Weapon *pWStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  void *****pppppvStack_b8;
  undefined4 uStack_b4;
  Weapon *pWStack_b0;
  void *pvStack_ac;
  undefined *puStack_a8;
  void ****ppppvStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  int iStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_74;
  void ***pppvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  AudioManager *pAStack_3c;
  Spring *pSStack_38;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [2];
  void *pvStack_18;
  
  if (cRam0141cbb4 == '\0') {
    uVar2 = func_0x00e8f1d0(0x63b);
    method = PTR_DAT_0127d5d0;
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar2;
    cRam0141cbb4 = '\x01';
  }
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    __this = (Spring *)0x0;
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_20,pUVar3);
    if (__this_00 != (AudioManager *)0x0) {
      iStack_28 = (int)pvStack_18;
      uStack_24 = 0;
      AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d5d0,pos,apvStack_20[0]);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  __this_04 = (Player *)((ulonglong)uVar13 >> 0x20);
  pWVar4 = (Weapon *)uVar13;
  uStack_2c = 0xd84ff;
  puVar11 = (undefined *)0x141cbb8;
  pAStack_3c = __this_00;
  pSStack_38 = __this;
  ppvStack_30 = apvStack_20 + 6;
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
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    pWVar4->gameWorld = pGVar5;
    pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar6 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127ca88);
      pWVar4->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        puVar11 = (undefined *)0x0;
        pUVar6 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        pWVar4->cameraComponent = pUVar6;
        if (pWVar4->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar3 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (pWVar4->gameCamera,(void *)0x0);
          pWVar4->cameraTransform = pUVar3;
          pWVar4->player = __this_04;
          pWVar4->hitForce = 0.0;
          if (__this_04 != (Player *)0x0) {
            pUVar3 = Player::GetTransform(__this_04,(void *)0x0);
            puVar11 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              pUVar3 = UnityEngine.Transform::Find
                                 (pUVar3,(System_String *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                                  (void *)0x0);
              pWVar4->weaponBoneTrans = pUVar3;
              Weapon::CreateGun(pWVar4,method_00);
              if ((pWVar4->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar3 = UnityEngine.GameObject::get_transform(pWVar4->gun,(void *)0x0),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar3,pWVar4->weaponBoneTrans,(void *)0x0);
                if (pWVar4->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(pWVar4->gun,(void *)0x0);
                  pWVar4->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_44,0x1c,pWVar4);
                  pvVar7 = (void *)(*(code *)*puStack_40)(uStack_44);
                  speed = extraout_s0;
                  pUVar3 = WeaponResourceConfig::GetWeaponGunFire
                                     (pvVar7,pWVar4->gun,pWVar4->gunID,method_02);
                  pWVar4->gunfire = pUVar3;
                  if (pWVar4->gun != (UnityEngine_GameObject *)0x0) {
                    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                     (pWVar4->gun,*(void **)PTR_DAT_0127d248);
                    *(UnityEngine_SpriteRenderer **)&pWVar4[1].attacked = x_00;
                    bVar1 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)x_00,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (!bVar1) {
LAB_000d86cc:
                      Weapon::SetWeaponShootSpeed(pWVar4,speed,(void *)0x3fb33333);
                      return;
                    }
                    iVar8 = *(int *)&pWVar4[1].attacked;
                    if (iVar8 != 0) {
                      *(undefined1 *)(iVar8 + 0x50) = 1;
                      *(undefined4 *)(iVar8 + 0x18) = 0x41200000;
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
  uStack_48 = 0xd86e3;
  pppvStack_4c = &ppvStack_30;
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
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar8 + 0x50);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                   &UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d5ec,pvVar7,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
     (pUVar3 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
     pUVar3 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position(&UStack_74,pUVar3);
    if ((*(Player **)(iVar8 + 0x40) != (Player *)0x0) &&
       (pUVar3 = Player::GetTransform(*(Player **)(iVar8 + 0x40),(void *)0x0),
       pUVar3 != (UnityEngine_Transform *)0x0)) {
      UVar12 = UnityEngine.Transform::get_rotation(&UStack_84,pUVar3);
      iStack_9c = UStack_74.m_UnityRuntimeReferenceData.instanceID;
      pvStack_98 = UStack_84.klass;
      pvStack_94 = UStack_84.monitor;
      iStack_90 = UStack_84.m_UnityRuntimeReferenceData.instanceID;
      pvStack_8c = UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_88 = 0;
      rotation.x = UVar12.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar9 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar9,UVar12._0_12_,rotation,UStack_74.klass);
      pvVar7 = (void *)func_0x000d4d90(pUVar9,*(undefined4 *)PTR_DAT_0127c750);
      *(void **)(iVar8 + 0x28) = pvVar7;
      WeaponResourceConfig::RotateGun(pvVar7,pvVar7,*(int *)(iVar8 + 0x50),method_03);
      pvVar7 = WeaponResourceConfig::GetWeaponRenderers
                         (__this_03,*(UnityEngine_GameObject **)(iVar8 + 0x28),
                          *(int *)(iVar8 + 0x50),method_04);
      *(void **)(iVar8 + 0xd8) = pvVar7;
      return;
    }
  }
  func_0x00e899f0();
  uStack_a0 = 0xd884d;
  pWStack_b0 = pWVar4;
  pvStack_ac = pvVar7;
  puStack_a8 = puVar11;
  ppppvStack_a4 = &pppvStack_4c;
  if (cRam0141cc88 == '\0') {
    uVar2 = func_0x00e8f1d0(0x60f);
    *(undefined4 *)PTR_DAT_0127d490 = uVar2;
    cRam0141cc88 = '\x01';
  }
  if ((__this_05 == (UnityEngine_GameObject *)0x0) ||
     (pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0),
     puVar11 = PTR_DAT_0127d490, pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_000d8904;
  UnityEngine.Transform::Find(pUVar3,*(System_String **)PTR_DAT_0127d490,(void *)0x0);
  if (extraout_r2 < 0x27) {
    if (extraout_r2 - 0x18U < 2) goto LAB_000d88c4;
    if (extraout_r2 != 0x16) {
      if (extraout_r2 != 0x17) {
        return;
      }
      pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
      pUVar3 = UnityEngine.Transform::GetChild(pUVar3,1,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00e899f0();
        return;
      }
      goto LAB_000d88d8;
    }
    pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 2;
  }
  else {
    if (extraout_r2 != 0x27) {
      return;
    }
LAB_000d88c4:
    pUVar3 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_000d8904;
    iVar8 = 1;
  }
  pUVar3 = UnityEngine.Transform::GetChild(pUVar3,iVar8,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
LAB_000d88d8:
    uVar2 = *(undefined4 *)puVar11;
    if (pcRam01424b30 == (code *)0x0) {
      pcRam01424b30 = (code *)func_0x00e8c184("UnityEngine.Transform::Find(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051dfe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424b30)(pUVar3,uVar2);
    return;
  }
LAB_000d8904:
  uVar13 = func_0x00e899f0();
  pWVar4 = (Weapon *)uVar13;
  uStack_b4 = 0xd8909;
  pppppvStack_b8 = &ppppvStack_a4;
  Weapon::DamageBoothByArmor(pWVar4,(void *)((ulonglong)uVar13 >> 0x20));
  if (pWVar4->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pWVar4->damage);
    pPVar10 = Player::GetSkills(pWVar4->player,(void *)0x0);
    if (pPVar10 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
      uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
      uVar13 = FloatVectorMult(unaff_d8,uVar13,2,0x20);
      pWVar4->damage = (float)uVar13;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  pPVar10 = (PlayerSkill *)((ulonglong)uVar13 >> 0x20);
  uStack_c8 = 0xd8951;
  uStack_d8 = unaff_d8;
  pWStack_d0 = pWVar4;
  ppppiStack_cc = (int ****)&pppppvStack_b8;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar13,pPVar10,method_01);
  if (pPVar10 == (PlayerSkill *)0x0) {
    uVar13 = func_0x00e899f0();
    uStack_dc = 0xd898d;
    pPStack_e4 = pPVar10;
    pppppuStack_e0 = &ppppiStack_cc;
    Weapon::GunOff((Weapon *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
    func_0x00e97d5c(&uStack_ec,5,(Weapon *)uVar13);
    (*(code *)*puStack_e8)(uStack_ec);
    return;
  }
  PlayerSkill::GetSkill(pPVar10,0x31,(void *)0x0);
  uVar13 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar13,2,0x20);
  return;
}
