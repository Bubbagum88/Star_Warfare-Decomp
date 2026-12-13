// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0xb1bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode
               (FlyGrenadeShotScript *__this,UnityEngine_Vector3 pos,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  AudioManager *__this_00;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  GameApp *pGVar10;
  GameMode *__this_01;
  Lobby *__this_02;
  FlyGrenadeExplodeRequest *__this_03;
  NetworkManager *__this_04;
  GameWorld *__this_05;
  RemotePlayer *__this_06;
  void *pvVar11;
  FlyGrenadeShotScript *__this_07;
  UnityEngine_GameObject *pUVar12;
  undefined4 extraout_s0;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar15;
  undefined1 auVar16 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *apvStack_98 [3];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  UnityEngine_Transform UStack_74;
  void *apvStack_58 [3];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141c998 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x497);
    *(undefined4 *)PTR_DAT_0127d218 = uVar4;
    uVar4 = func_0x00e8e864(0x800002ab);
    *(undefined4 *)PTR_DAT_0127d22c = uVar4;
    uVar4 = func_0x00e8e864(0x800002a6);
    *(undefined4 *)PTR_DAT_0127d228 = uVar4;
    uVar4 = func_0x00e8f1d0(0x617);
    *(undefined4 *)PTR_DAT_0127d4b0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar4;
    cRam0141c998 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d4b0,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar5;
  }
  if (__this->isLocal != false) {
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_000b602c;
    UnityEngine.Transform::get_position(&UStack_34,pUVar6);
    UVar14 = UnityEngine.Vector3::get_down(auStack_40,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(auStack_4c,UVar14,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_58,UVar14,b,(void *)0x0);
    method = apvStack_58[0];
  }
  UVar15 = UnityEngine.Quaternion::get_identity
                     (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  rotation.x = UVar15.w;
  rotation.y = (float)extraout_s4_00;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_00;
  pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar15._0_12_,rotation,method);
  pUVar12 = (UnityEngine_GameObject *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = (UnityEngine_GameObject *)pUVar7;
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (AudioManager *)0x0) &&
     (AudioManager::PlaySoundAt(__this_00,*(System_String **)PTR_DAT_0127d52c,UVar15._0_12_,method),
     pUVar12 != (UnityEngine_GameObject *)0x0)) {
    if (__this->isLocal == false) {
      pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar12,*(void **)PTR_DAT_0127d228);
      if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
        pPVar8->_actions = (void *)0x40000000;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 != (GameApp *)0x0) {
          __this_05 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
          if (((__this_05 != (GameWorld *)0x0) &&
              (__this_06 = GameWorld::GetRemotePlayerByUserID(__this_05,__this->ownerId,(void *)0x0)
              , __this_06 != (RemotePlayer *)0x0)) &&
             (pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_06,(void *)0x0),
             pvVar11 != (void *)0x0)) {
            pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_06,(void *)0x0);
            if (pvVar11 == (void *)0x0) goto LAB_000b602c;
            bVar1 = __this->grenadeId;
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x13);
            iVar9 = (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,bVar1);
            if (iVar9 == 1) {
              pvVar11 = Player::get_FlyGrenadeDic((Player *)__this_06,(void *)0x0);
              if (pvVar11 == (void *)0x0) goto LAB_000b602c;
              bVar1 = __this->grenadeId;
              func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x26);
              (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,bVar1);
            }
          }
          return;
        }
      }
    }
    else {
      pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                         (pUVar12,*(void **)PTR_DAT_0127d22c);
      puVar2 = PTR_DAT_0127cb14;
      if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
        auVar16._4_12_ = UVar15._4_12_;
        auVar16._0_4_ = __this->damage;
        uVar13 = FixedToFP(auVar16._0_8_,0,0,0,0x20);
        pPVar8->_actions = (void *)uVar13;
        pPVar8->_currentActions = (void *)__this->explodeRadius;
        pPVar8[1].klass = (void *)0x4;
        pPVar8[1].monitor = (void *)0x3e99999a;
        *(bool *)&pPVar8[1].m_UnityRuntimeReferenceData.instanceID = __this->isLocal;
        pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x40000000;
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar10,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
          if (!bVar3) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (Lobby *)0x0) {
            iVar9 = Lobby::GetChannelID(__this_02,(void *)0x0);
            bVar1 = __this->grenadeId;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_74,pUVar6);
              UVar14 = UnityEngine.Vector3::get_down(auStack_80,(void *)0x0);
              UVar14 = UnityEngine.Vector3::op_Multiply(auStack_8c,UVar14,d_00,(void *)0x0);
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition(apvStack_98,UVar14,b_00,(void *)0x0);
              __this_03 = (FlyGrenadeExplodeRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d218);
              auVar17._4_12_ = extraout_var;
              auVar17._0_4_ = extraout_s0;
              FlyGrenadeExplodeRequest::_ctor(__this_03,iVar9,bVar1,auVar17._0_12_,apvStack_98[0]);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar10 != (GameApp *)0x0) &&
                 (__this_04 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                 __this_04 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_000b602c:
  uVar13 = func_0x00e899f0();
  __this_07 = (FlyGrenadeShotScript *)uVar13;
  if (__this_07->isLocal == false) {
    return;
  }
  Explode(__this_07,(void *)((ulonglong)uVar13 >> 0x20));
  if (__this_07->destroyed != false) {
    return;
  }
  __this_07->destroyed = true;
  pUVar12 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_07,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar12,0);
  return;
}
