// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGun__Init (TrackingGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xdbbb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Init(TrackingGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *pGVar4;
  UnityEngine_Camera *pUVar5;
  ThirdPersonStandardCameraScript *__this_01;
  UnityEngine_Transform *pUVar6;
  UnityEngine_AudioSource *x;
  void *__this_02;
  AlphaAnimationScript *pAVar7;
  Weapon *__this_03;
  PlayerSkill *pPVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  void *method_01;
  void *method_02;
  float speed;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  PlayerSkill *pPStack_50;
  int ***pppiStack_4c;
  undefined4 uStack_48;
  undefined8 uStack_44;
  Weapon *pWStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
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
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pGVar4 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    __this->gameWorld = pGVar4;
    pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (pUVar5 != (UnityEngine_Camera *)0x0) {
      __this_01 = (ThirdPersonStandardCameraScript *)
                  UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127ca88);
      __this->gameCamera = __this_01;
      if (__this_01 != (ThirdPersonStandardCameraScript *)0x0) {
        pUVar5 = UnityEngine.Component::get_camera((UnityEngine_Component *)__this_01,(void *)0x0);
        __this->cameraComponent = pUVar5;
        if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
          pUVar6 = ThirdPersonStandardCameraScript::get_CameraTransform
                             (__this->gameCamera,(void *)0x0);
          __this->cameraTransform = pUVar6;
          __this->player = player;
          __this->hitForce = 0.0;
          if (player != (Player *)0x0) {
            pUVar6 = Player::GetTransform(player,(void *)0x0);
            puVar1 = PTR_DAT_0127ca34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              pUVar6 = UnityEngine.Transform::Find
                                 (pUVar6,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                                  (void *)0x0);
              __this->weaponBoneTrans = pUVar6;
              Weapon::CreateGun((Weapon *)__this,method_00);
              if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
                 (pUVar6 = UnityEngine.GameObject::get_transform(__this->gun,(void *)0x0),
                 pUVar6 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::set_parent(pUVar6,__this->weaponBoneTrans,(void *)0x0);
                if (__this->gun != (UnityEngine_GameObject *)0x0) {
                  x = UnityEngine.GameObject::get_audio(__this->gun,(void *)0x0);
                  __this->shootAudio = x;
                  UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
                  func_0x00e97d5c(&iStack_1c,0x1c,__this);
                  __this_02 = (void *)(*(code *)*puStack_18)(iStack_1c);
                  pUVar6 = WeaponResourceConfig::GetWeaponGunFire
                                     (__this_02,__this->gun,__this->gunID,method_02);
                  __this->gunfire = pUVar6;
                  if (__this->gun != (UnityEngine_GameObject *)0x0) {
                    pAVar7 = (AlphaAnimationScript *)
                             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                       (__this->gun,*(void **)PTR_DAT_0127d248);
                    __this->aas = pAVar7;
                    bVar2 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,(UnityEngine_Object *)pAVar7,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    if (bVar2) {
                      pAVar7 = __this->aas;
                      if (pAVar7 == (AlphaAnimationScript *)0x0) goto LAB_000dfd96;
                      pAVar7->oneShot = true;
                      pAVar7->animationSpeed = 10.0;
                    }
                    Weapon::SetWeaponShootSpeed((Weapon *)__this,speed,(void *)0x3fb33333);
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
  uVar9 = func_0x00e899f0();
  __this_03 = (Weapon *)uVar9;
  uStack_20 = 0xdfd9b;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  Weapon::DamageBoothByArmor(__this_03,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_03->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_03->damage);
    pPVar8 = Player::GetSkills(__this_03->player,(void *)0x0);
    if (pPVar8 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar8,0x31,(void *)0x0);
      uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar9 = FloatVectorMult(unaff_d8,uVar9,2,0x20);
      __this_03->damage = (float)uVar9;
      return;
    }
  }
  uVar9 = func_0x00e899f0();
  pPVar8 = (PlayerSkill *)((ulonglong)uVar9 >> 0x20);
  uStack_34 = 0xdfde5;
  uStack_44 = unaff_d8;
  pWStack_3c = __this_03;
  ppiStack_38 = &piStack_24;
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar9,pPVar8,method_01);
  if (pPVar8 == (PlayerSkill *)0x0) {
    uVar9 = func_0x00e899f0();
    uStack_48 = 0xdfe21;
    pPStack_50 = pPVar8;
    pppiStack_4c = &ppiStack_38;
    Weapon::GunOff((Weapon *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
    func_0x00e97d5c(&uStack_58,5,(Weapon *)uVar9);
    (*(code *)*puStack_54)(uStack_58);
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x31,(void *)0x0);
  uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar9,2,0x20);
  return;
}
