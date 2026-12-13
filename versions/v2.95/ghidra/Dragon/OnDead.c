// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__OnDead (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::OnDead(Dragon *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  GameApp *pGVar7;
  UserState *__this_00;
  AchievementState *__this_01;
  GameMode *__this_02;
  Dragon *__this_03;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined *unaff_r4;
  UnityEngine_GameObject *__this_04;
  UnityEngine_Object *original;
  float extraout_s0;
  float fVar8;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar9;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined *puStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141cfd4 == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x1e8);
    *(undefined4 *)PTR_DAT_0127da3c = uVar3;
    uVar3 = func_0x00e8f1d0(0x1e9);
    *(undefined4 *)PTR_DAT_0127da40 = uVar3;
    cRam0141cfd4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cc1c;
  __this_04 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_04 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer
              (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c),(void *)0x0);
    unaff_r4 = PTR_DAT_0127ccb4;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    fVar8 = extraout_s0;
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->deadRemoveBodyTimer = pTVar4;
    if (pTVar4 != (Timer *)0x0) {
      Timer::SetTimer(pTVar4,fVar8,false,(void *)0x0);
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da3c,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
        original = pUVar5;
      }
      if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
         (method_00 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position(&UStack_34,method_00);
        UVar9 = UnityEngine.Quaternion::get_identity(&uStack_44,(void *)0x0);
        iStack_5c = UStack_34.m_UnityRuntimeReferenceData.instanceID;
        uStack_58 = uStack_44;
        uStack_54 = uStack_40;
        uStack_50 = uStack_3c;
        uStack_4c = uStack_38;
        uStack_48 = 0;
        rotation.x = UVar9.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        UnityEngine.Object::Instantiate((void *)0x0,original,UVar9._0_12_,rotation,UStack_34.klass);
        puVar1 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x70);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x32,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
        EnemyBoss::PlaySoundSingle
                  ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da40,(void *)0x0);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
        DisableAllEffect(__this,method_01);
        pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)unaff_r4);
        fVar8 = extraout_s0_00;
        Timer::_ctor(pTVar4,(void *)0x0);
        __this->deadRemoveBodyTimer = pTVar4;
        if (pTVar4 != (Timer *)0x0) {
          Timer::SetTimer(pTVar4,fVar8,false,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((pGVar7 != (GameApp *)0x0) &&
              (__this_00 = GameApp::GetUserState(pGVar7,(void *)0x0), __this_00 != (UserState *)0x0)
              ) && (__this_01 = UserState::get_Achievement(__this_00,(void *)0x0),
                   __this_01 != (AchievementState *)0x0)) {
            AchievementState::KillBoss(__this_01,2,(void *)0x0);
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 != (GameApp *)0x0) &&
               (__this_02 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_02 != (GameMode *)0x0))
            {
              bVar2 = GameMode::IsSingle(__this_02,(void *)0x0);
              if (bVar2) {
                Enemy::AddCashAndExpToPlayer((Enemy *)__this,method_02);
              }
              return;
            }
          }
        }
      }
    }
  }
  __this_03 = (Dragon *)func_0x00e899f0();
  uStack_60 = 0x11070d;
  puStack_68 = unaff_r4;
  iStack_64 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_70,0x31,__this_03);
  (*(code *)*puStack_6c)(uStack_70,0);
  EnableMouthFire(__this_03,false,method_03);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this_03,false,(void *)0x0);
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this_03,false,(void *)0x0);
  return;
}
