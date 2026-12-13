// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGun__CreateTrajectory (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::CreateTrajectory(TrackingGun *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar4;
  Weapon *pWVar5;
  GameApp *__this_01;
  GameWorld *pGVar6;
  UnityEngine_Camera *pUVar7;
  ThirdPersonStandardCameraScript *__this_02;
  UnityEngine_AudioSource *x;
  void *__this_03;
  UnityEngine_SpriteRenderer *x_00;
  int iVar8;
  PlayerSkill *pPVar9;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  Player *__this_04;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_s0;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  undefined1 auVar10 [12];
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  PlayerSkill *pPStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  Weapon *pWStack_64;
  void ****ppppvStack_60;
  undefined4 uStack_5c;
  void ***pppvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  AudioManager *pAStack_3c;
  TrackingGun *pTStack_38;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [2];
  void *pvStack_18;
  
  if (cRam0141cc20 == '\0') {
    uVar3 = func_0x00e8f1d0(0x63b);
    method = PTR_DAT_0127d5d0;
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar3;
    cRam0141cc20 = '\x01';
  }
  Weapon::SetLastAttackTimeShared((Weapon *)__this,method);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->player != (Player *)0x0) &&
     (pUVar4 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar4 != (UnityEngine_Transform *)0x0)) {
    __this = (TrackingGun *)0x0;
    pos = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_20,pUVar4);
    if (__this_00 != (AudioManager *)0x0) {
      iStack_28 = (int)pvStack_18;
      uStack_24 = 0;
      AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d5d0,pos,apvStack_20[0]);
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  __this_04 = (Player *)((ulonglong)uVar11 >> 0x20);
  pWVar5 = (Weapon *)uVar11;
  uStack_2c = 0xdfbb7;
  pAStack_3c = __this_00;
  pTStack_38 = __this;
  ppvStack_30 = apvStack_20 + 6;
  if (cRam0141cc24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8e864(0x800002a5);
    *(undefined4 *)PTR_DAT_0127d248 = uVar3;
    cRam0141cc24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(__this_01,(void *)0x0);
    pWVar5->gameWorld = pGVar6;
    pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar7 != (UnityEngine_Camera *)0x0) {
      __this_02 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
      pWVar5->gameCamera = __this_02;
      if (__this_02 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar7 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_02,(void *)0x0);
        pWVar5->cameraComponent = pUVar7;
        if (pWVar5->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar4 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (pWVar5->gameCamera,(void *)0x0);
          pWVar5->cameraTransform = pUVar4;
          pWVar5->player = __this_04;
          pWVar5->hitForce = 0.0;
          if (__this_04 != (Player *)0x0) {
            pUVar4 = Player::GetTransform(__this_04,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              pUVar4 = UnityEngine.Transform::Find
                                 (pUVar4,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              pWVar5->weaponBoneTrans = pUVar4;
              Weapon::CreateGun(pWVar5,method_00);
              if ((pWVar5->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar4 = UnityEngine.GameObject::get_transform(pWVar5->gun,(void *)0x0),
                 pUVar4 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar4,pWVar5->weaponBoneTrans,(void *)0x0);
                if (pWVar5->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(pWVar5->gun,(void *)0x0);
                  pWVar5->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&uStack_44,0x1c,pWVar5);
                  __this_03 = (void *)(*(code *)*puStack_40)(uStack_44);
                  auVar10._4_8_ = extraout_var;
                  auVar10._0_4_ = extraout_s0;
                  pUVar4 = WeaponResourceConfig::GetWeaponGunFire
                                     (__this_03,pWVar5->gun,pWVar5->gunID,method_02);
                  pWVar5->gunfire = pUVar4;
                  if (pWVar5->gun != (UnityEngine_GameObject *)0x0) {
                    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                     (pWVar5->gun,*(void **)PTR_DAT_0127d248);
                    *(UnityEngine_SpriteRenderer **)&pWVar5[1].attacked = x_00;
                    bVar2 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)x_00,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar2) {
                      iVar8 = *(int *)&pWVar5[1].attacked;
                      if (iVar8 == 0) goto LAB_000dfd96;
                      *(undefined1 *)(iVar8 + 0x50) = 1;
                      *(undefined4 *)(iVar8 + 0x18) = 0x41200000;
                    }
                    Weapon::SetWeaponShootSpeed(pWVar5,auVar10._0_4_,(void *)0x3fb33333);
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
LAB_000dfd96:
  uVar11 = func_0x00e899f0();
  pWVar5 = (Weapon *)uVar11;
  uStack_48 = 0xdfd9b;
  pppvStack_4c = &ppvStack_30;
  Weapon::DamageBoothByArmor(pWVar5,(void *)((ulonglong)uVar11 >> 0x20));
  if (pWVar5->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pWVar5->damage);
    pPVar9 = Player::GetSkills(pWVar5->player,(void *)0x0);
    if (pPVar9 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar9,0x31,(void *)0x0);
      uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
      uVar11 = FloatVectorMult(unaff_d8,uVar11,2,0x20);
      pWVar5->damage = (float)uVar11;
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  pPVar9 = (PlayerSkill *)((ulonglong)uVar11 >> 0x20);
  uStack_5c = 0xdfde5;
  uStack_6c = unaff_d8;
  pWStack_64 = pWVar5;
  ppppvStack_60 = &pppvStack_4c;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar11,pPVar9,method_01);
  if (pPVar9 == (PlayerSkill *)0x0) {
    uVar11 = func_0x00e899f0();
    uStack_70 = 0xdfe21;
    pPStack_78 = pPVar9;
    pppiStack_74 = (int ***)&ppppvStack_60;
    Weapon::GunOff((Weapon *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
    func_0x00e97d5c(&uStack_80,5,(Weapon *)uVar11);
    (*(code *)*puStack_7c)(uStack_80);
    return;
  }
  PlayerSkill::GetSkill(pPVar9,0x31,(void *)0x0);
  uVar11 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),uVar11,2,0x20);
  return;
}
