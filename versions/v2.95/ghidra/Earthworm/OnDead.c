// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__OnDead (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x111e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnDead(Earthworm *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *method_00;
  int iVar6;
  GameApp *__this_00;
  UserState *__this_01;
  AchievementState *__this_02;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Object *original;
  float extraout_s0;
  float fVar7;
  float extraout_s0_00;
  UnityEngine_Quaternion UVar8;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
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
  
  if (cRam0141d078 == '\0') {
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
    uVar3 = func_0x00e8f1d0(0x200);
    *(undefined4 *)PTR_DAT_0127da9c = uVar3;
    uVar3 = func_0x00e8f1d0(0x201);
    *(undefined4 *)PTR_DAT_0127daa0 = uVar3;
    cRam0141d078 = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  __this_03 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_03 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer
              (__this_03,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c),(void *)0x0);
    puVar2 = PTR_DAT_0127ccb4;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    fVar7 = extraout_s0;
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->deadRemoveBodyTimer = pTVar4;
    if (pTVar4 != (Timer *)0x0) {
      Timer::SetTimer(pTVar4,fVar7,false,(void *)0x0);
      pUVar5 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da9c,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
        original = pUVar5;
      }
      if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
         (method_00 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
         method_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position(&UStack_34,method_00);
        UVar8 = UnityEngine.Quaternion::get_identity(&uStack_44,(void *)0x0);
        iStack_5c = UStack_34.m_UnityRuntimeReferenceData.instanceID;
        uStack_58 = uStack_44;
        uStack_54 = uStack_40;
        uStack_50 = uStack_3c;
        uStack_4c = uStack_38;
        uStack_48 = 0;
        rotation.x = UVar8.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        UnityEngine.Object::Instantiate((void *)0x0,original,UVar8._0_12_,rotation,UStack_34.klass);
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
                  ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127daa0,(void *)0x0);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
        func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x31,__this);
        (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0);
        pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
        fVar7 = extraout_s0_00;
        Timer::_ctor(pTVar4,(void *)0x0);
        __this->deadRemoveBodyTimer = pTVar4;
        if (pTVar4 != (Timer *)0x0) {
          Timer::SetTimer(pTVar4,fVar7,false,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (((__this_00 != (GameApp *)0x0) &&
              (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0),
              __this_01 != (UserState *)0x0)) &&
             (__this_02 = UserState::get_Achievement(__this_01,(void *)0x0),
             __this_02 != (AchievementState *)0x0)) {
            AchievementState::KillBoss(__this_02,1,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_60 = 0x1160d3;
  iStack_64 = (int)register0x00000054 + -8;
  func_0x00e97d5c(&uStack_6c,0x31,uVar3);
  (*(code *)*puStack_68)(uStack_6c,0);
  return;
}
