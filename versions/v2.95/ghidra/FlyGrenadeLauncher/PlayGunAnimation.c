// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__PlayGunAnimation (FlyGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0xaf16c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::PlayGunAnimation
               (FlyGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  byte id;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Animation *pUVar3;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  Prime31_ThreadingCallbackHelper *pPVar8;
  int iVar9;
  int *piVar10;
  GameApp *pGVar11;
  GameMode *__this_00;
  Lobby *__this_01;
  FlyGrenadeCreateRequest *__this_02;
  int iVar12;
  NetworkManager *__this_03;
  undefined4 uVar13;
  System_String *path;
  void *extraout_r2;
  int extraout_r3;
  UnityEngine_GameObject *__this_04;
  float in_s0;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar14;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *apvStack_a4 [3];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [24];
  undefined1 auStack_74 [16];
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  
  if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
      (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
      pUVar3 != (UnityEngine_Animation *)0x0)) &&
     (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
     pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_time(pUVar4,in_s0,(void *)0x0);
    if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
        (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
        pUVar3 != (UnityEngine_Animation *)0x0)) &&
       (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
       pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar4,mode,(void *)0x0);
      if (((__this->gun != (UnityEngine_GameObject *)0x0) &&
          (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
          pUVar3 != (UnityEngine_Animation *)0x0)) &&
         (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,name,(void *)0x0),
         pUVar4 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(pUVar4,in_s0,(void *)0x3f800000);
        if ((__this->gun != (UnityEngine_GameObject *)0x0) &&
           (pUVar3 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
           pUVar3 != (UnityEngine_Animation *)0x0)) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar3,name,0);
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  iVar12 = (int)uVar18;
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar13;
    uVar13 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar13;
    uVar13 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar13;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar7 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar7 = pUVar5;
  }
  if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_4c.m_UnityRuntimeReferenceData.cachedPtr,
               *(void **)(iVar12 + 0x24));
    if (*(UnityEngine_Component **)(iVar12 + 0x24) != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_transform
                         (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        UVar14 = UnityEngine.Transform::get_forward(&UStack_4c,pUVar6);
        UVar14 = UnityEngine.Vector3::op_Multiply(auStack_58,UVar14,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Subtraction(apvStack_64,UVar14,b,(void *)0x0);
        UVar15 = UnityEngine.Quaternion::get_identity(auStack_74,(void *)0x0);
        rotation.x = UVar15.w;
        rotation.y = (float)extraout_s4_00;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_00;
        pUVar7 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar7,UVar15._0_12_,rotation,apvStack_64[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_04 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_Object *)0x0) {
          if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          __this_04 = (UnityEngine_GameObject *)pUVar7;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar15.x = (float)func_0x00e97f1c();
          UVar15.y = (float)extraout_var._0_4_;
          UVar15.z = (float)extraout_var._4_4_;
          UVar15.w = (float)extraout_var._8_4_;
        }
        if (__this_04 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_04,*(void **)PTR_DAT_0127d238);
          if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar8,UVar15.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar8,true,(void *)0x0);
            pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_04,*(void **)PTR_DAT_0127d234);
            if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar8,false,(void *)0x0);
              pPVar8 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_04,*(void **)PTR_DAT_0127d230);
              if (pPVar8 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar8[1].klass = (void *)((ulonglong)uVar18 >> 0x20);
                pPVar8[1].monitor = extraout_r2;
                pPVar8[1].m_UnityRuntimeReferenceData.instanceID = extraout_r3;
                pPVar8[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar8[1]._actions = (void *)0x41200000;
                pPVar8[1].m_UnityRuntimeReferenceData.cachedPtr = *(void **)(iVar12 + 0x60);
                puVar1 = PTR_DAT_0127d220;
                auVar16._4_12_ = UVar15._4_12_;
                auVar16._0_4_ = *(undefined4 *)(iVar12 + 0x80);
                uVar18 = FPToFixed(auVar16._0_8_,0,0,3,0x20);
                pPVar8[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar18;
                pPVar8[2]._currentActions = *(void **)(iVar12 + 0x5c);
                *(undefined1 *)&pPVar8[2]._actions = 1;
                iVar9 = *(int *)puVar1;
                if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar9 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar9 = *(int *)puVar1;
                }
                piVar10 = *(int **)(iVar9 + 0x50);
                iVar9 = *piVar10;
                *(char *)&pPVar8->_currentActions = (char)iVar9;
                puVar1 = PTR_DAT_0127cb14;
                *piVar10 = (iVar9 + 1) % 100;
                iVar9 = *(int *)puVar1;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (__this_00 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                   __this_00 != (GameMode *)0x0)) {
                  bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
                  if (!bVar2) {
                    return;
                  }
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                  if (__this_01 != (Lobby *)0x0) {
                    iVar9 = Lobby::GetChannelID(__this_01,(void *)0x0);
                    if (*(void **)(iVar12 + 0x24) != (void *)0x0) {
                      id = *(byte *)&pPVar8->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_8c + 0xc),
                                 *(void **)(iVar12 + 0x24));
                      if ((*(UnityEngine_Component **)(iVar12 + 0x24) !=
                           (UnityEngine_Component *)0x0) &&
                         (pUVar6 = UnityEngine.Component::get_transform
                                             (*(UnityEngine_Component **)(iVar12 + 0x24),(void *)0x0
                                             ), pUVar6 != (UnityEngine_Transform *)0x0)) {
                        UVar14 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStack_8c,pUVar6);
                        UVar14 = UnityEngine.Vector3::op_Multiply
                                           (auStack_98,UVar14,d_00,(void *)0x0);
                        b_00.y = (float)extraout_s4_01;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_01;
                        UnityEngine.Vector3::op_Subtraction(apvStack_a4,UVar14,b_00,(void *)0x0);
                        __this_02 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar17._4_12_ = extraout_var_00;
                        auVar17._0_4_ = extraout_s0;
                        UVar14.x = extraout_var_00._8_4_;
                        UVar14.y = (float)extraout_s4_02;
                        UVar14.z = extraout_s5_02;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_02,iVar9,id,auVar17._0_12_,UVar14,apvStack_a4[0]);
                        iVar12 = *(int *)puVar1;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                        }
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                           __this_03 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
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
      }
    }
  }
  uVar13 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar13);
  return;
}
