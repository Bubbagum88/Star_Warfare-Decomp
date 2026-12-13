// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__OnDead (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124f28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::OnDead(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  int iVar7;
  GameApp *pGVar8;
  UserState *__this_00;
  AchievementState *__this_01;
  GameMode *__this_02;
  Mantis *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 *unaff_r4;
  UnityEngine_GameObject *__this_04;
  UnityEngine_Object *original;
  float extraout_s0;
  float fVar9;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar10;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 uVar11;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141d228 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e6);
    *(undefined4 *)PTR_DAT_0127da34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x237);
    *(undefined4 *)PTR_DAT_0127dce4 = uVar3;
    cRam0141d228 = '\x01';
  }
  puVar1 = PTR_DAT_0127cc1c;
  __this_04 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_04 == (UnityEngine_GameObject *)0x0) goto LAB_00129258;
  UnityEngine.GameObject::set_layer
            (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),(void *)0x0);
  unaff_r4 = (undefined4 *)PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  fVar9 = extraout_s0;
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar4;
  if (pTVar4 == (Timer *)0x0) goto LAB_00129258;
  Timer::SetTimer(pTVar4,fVar9,false,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da34,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar5;
  }
  if (__this->bipObject == (UnityEngine_GameObject *)0x0) goto LAB_00129258;
  puStack_48 = unaff_r4;
  method_00 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00129258;
  UnityEngine.Transform::get_position(&UStack_34,method_00);
  UVar10 = UnityEngine.Quaternion::get_identity(&uStack_44,(void *)0x0);
  puStack_60 = (undefined4 *)UStack_34.m_UnityRuntimeReferenceData.instanceID;
  uStack_5c = uStack_44;
  uStack_58 = uStack_40;
  uStack_54 = uStack_3c;
  uStack_50 = uStack_38;
  uStack_4c = 0;
  rotation.x = UVar10.w;
  rotation.y = (float)extraout_s4;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5;
  UnityEngine.Object::Instantiate((void *)0x0,original,UVar10._0_12_,rotation,UStack_34.klass);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x32,__this);
  (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dce4,method_03);
  func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x2d,__this);
  iVar6 = (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
  unaff_r4 = puStack_48;
  puVar1 = PTR_DAT_0127c980;
  iVar7 = *(int *)PTR_DAT_0127c980;
  if (iVar6 == 1) {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xfc);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,__this);
    puStack_60 = uStack_24;
    fVar9 = (float)(*(code *)*uStack_24)
                             (UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8,0x3f000000);
    bVar2 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xfc),
                       fVar9,(void *)0x3f800000);
    method_01 = extraout_r1;
    unaff_r4 = puStack_48;
    if (bVar2) goto LAB_001291a8;
  }
  else {
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x70);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,7,__this);
    puStack_60 = uStack_24;
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8,0x3f000000);
LAB_001291a8:
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
    (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
    method_01 = extraout_r1_00;
  }
  DisableAllEffect(__this,method_01);
  pTVar4 = (Timer *)func_0x00e919f4(*unaff_r4);
  fVar9 = extraout_s0_00;
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->deadRemoveBodyTimer = pTVar4;
  if (pTVar4 != (Timer *)0x0) {
    Timer::SetTimer(pTVar4,fVar9,false,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar8 != (GameApp *)0x0) &&
        (__this_00 = GameApp::GetUserState(pGVar8,(void *)0x0), __this_00 != (UserState *)0x0)) &&
       (__this_01 = UserState::get_Achievement(__this_00,(void *)0x0),
       __this_01 != (AchievementState *)0x0)) {
      AchievementState::KillBoss(__this_01,0,(void *)0x0);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_02 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsSingle(__this_02,(void *)0x0);
        if (bVar2) {
          Enemy::AddCashAndExpToPlayer((Enemy *)__this,(void *)0x0);
        }
        return;
      }
    }
  }
LAB_00129258:
  uVar11 = func_0x00e899f0();
  __this_03 = (Mantis *)uVar11;
  uStack_64 = 0x12925d;
  puStack_6c = unaff_r4;
  iStack_68 = (int)register0x00000054 + -8;
  FlyLaserStop(__this_03,(void *)((ulonglong)uVar11 >> 0x20));
  LaserFireStop(__this_03,method_02);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this_03,false,method_04);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this_03,false,method_05);
  func_0x00e97d5c(&uStack_74,0x31,__this_03);
  (*(code *)*puStack_70)(uStack_74,0);
  return;
}
