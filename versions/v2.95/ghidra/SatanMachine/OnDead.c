// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__OnDead (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::OnDead(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  GameApp *__this_01;
  UserState *__this_02;
  AchievementState *__this_03;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  UnityEngine_GameObject *__this_04;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  undefined8 uVar9;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 in_d16;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_44 [16];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d314 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x24a);
    *(undefined4 *)PTR_DAT_0127dd2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x24b);
    *(undefined4 *)PTR_DAT_0127dd30 = uVar3;
    cRam0141d314 = '\x01';
  }
  puVar2 = PTR_DAT_0127cc1c;
  __this_04 = __this->enemyObject;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_04 != (UnityEngine_GameObject *)0x0) {
    UnityEngine.GameObject::set_layer
              (__this_04,*(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c),(void *)0x0);
    puVar2 = PTR_DAT_0127ccb4;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
    fVar8 = extraout_s0;
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->deadRemoveBodyTimer = pTVar4;
    if (pTVar4 != (Timer *)0x0) {
      Timer::SetTimer(pTVar4,fVar8,false,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x164);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,__this);
      (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar3,8);
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127dd2c,(void *)0x0);
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar7 = pUVar6;
      }
      if (__this->bodyCenterTrans != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position(&UStack_34,__this->bodyCenterTrans);
        UVar10 = UnityEngine.Quaternion::get_identity(auStack_44,(void *)0x0);
        rotation.x = UVar10.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar10._0_12_,rotation,UStack_34.klass);
        if ((((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)
             ) && (pUVar7 != (UnityEngine_Object *)0x0)) &&
           (__this_00 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar7,(void *)0x0),
           __this_00 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_parent(__this_00,__this->bodyCenterTrans,(void *)0x0);
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x32,__this);
          (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
          EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dd30,method_00);
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,__this);
          (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
          pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
          fVar8 = extraout_s0_00;
          Timer::_ctor(pTVar4,(void *)0x0);
          __this->deadRemoveBodyTimer = pTVar4;
          if (pTVar4 != (Timer *)0x0) {
            Timer::SetTimer(pTVar4,fVar8,false,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((__this_01 != (GameApp *)0x0) &&
                (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0),
                __this_02 != (UserState *)0x0)) &&
               (__this_03 = UserState::get_Achievement(__this_02,(void *)0x0),
               __this_03 != (AchievementState *)0x0)) {
              AchievementState::KillBoss(__this_03,1,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 100);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (*(char *)(iVar5 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return;
      }
      iVar5 = func_0x00e899f0(0);
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      auVar12._4_12_ = extraout_var_00;
      auVar12._0_4_ = fVar8;
      FloatVectorSub(in_d16,auVar12._0_8_,2,0x20);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar2 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar2;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    auVar11._0_4_ = *(undefined4 *)(iVar5 + 8);
    auVar11._4_12_ = extraout_var;
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar11._0_8_,2,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}
