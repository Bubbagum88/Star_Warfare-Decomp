// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeLauncher__CreateFlyGrenade (FlyGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0xaf1f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::CreateFlyGrenade
               (FlyGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte id;
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *pUVar5;
  Prime31_ThreadingCallbackHelper *pPVar6;
  int iVar7;
  int *piVar8;
  GameApp *pGVar9;
  GameMode *__this_00;
  Lobby *__this_01;
  FlyGrenadeCreateRequest *__this_02;
  NetworkManager *__this_03;
  undefined4 uVar10;
  System_String *path;
  void *in_r2;
  int in_r3;
  UnityEngine_GameObject *__this_04;
  undefined4 extraout_s0;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  void *apvStack_90 [3];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [16];
  void *apvStack_50 [3];
  undefined1 auStack_44 [12];
  UnityEngine_Transform UStack_38;
  
  if (cRam0141c984 == '\x01') {
    path = *(System_String **)PTR_DAT_0127d3d0;
  }
  else {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0x490);
    *(undefined4 *)PTR_DAT_0127d220 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x491);
    *(undefined4 *)PTR_DAT_0127d214 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cb);
    *(undefined4 *)PTR_DAT_0127d238 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cc);
    *(undefined4 *)PTR_DAT_0127d234 = uVar10;
    uVar10 = func_0x00e8e864(0x800001cd);
    *(undefined4 *)PTR_DAT_0127d230 = uVar10;
    path = (System_String *)func_0x00e8f1d0(0x458);
    *(System_String **)PTR_DAT_0127d3d0 = path;
    cRam0141c984 = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar5 = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar5 = pUVar3;
  }
  if (__this->gunfire != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,
               __this->gunfire);
    if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
      pUVar4 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UVar12 = UnityEngine.Transform::get_forward(&UStack_38,pUVar4);
        UVar12 = UnityEngine.Vector3::op_Multiply(auStack_44,UVar12,d,(void *)0x0);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Subtraction(apvStack_50,UVar12,b,(void *)0x0);
        UVar13 = UnityEngine.Quaternion::get_identity(auStack_60,(void *)0x0);
        rotation.x = UVar13.w;
        rotation.y = (float)extraout_s4_00;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5_00;
        pUVar5 = UnityEngine.Object::Instantiate
                           ((void *)0x0,pUVar5,UVar13._0_12_,rotation,apvStack_50[0]);
        puVar1 = PTR_DAT_0127cc1c;
        __this_04 = (UnityEngine_GameObject *)0x0;
        if (pUVar5 != (UnityEngine_Object *)0x0) {
          if (pUVar5->klass != *(void **)PTR_DAT_0127c750) {
            pUVar5 = (UnityEngine_Object *)0x0;
          }
          __this_04 = (UnityEngine_GameObject *)pUVar5;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          UVar13.x = (float)func_0x00e97f1c();
          UVar13.y = (float)extraout_var._0_4_;
          UVar13.z = (float)extraout_var._4_4_;
          UVar13.w = (float)extraout_var._8_4_;
        }
        if (__this_04 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::set_layer
                    (__this_04,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
          pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (__this_04,*(void **)PTR_DAT_0127d238);
          if (pPVar6 != (Prime31_ThreadingCallbackHelper *)0x0) {
            UnityEngine.SphereCollider::set_radius
                      ((UnityEngine_SphereCollider *)pPVar6,UVar13.x,(void *)0x3e4ccccd);
            UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pPVar6,true,(void *)0x0);
            pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                               (__this_04,*(void **)PTR_DAT_0127d234);
            if (pPVar6 != (Prime31_ThreadingCallbackHelper *)0x0) {
              UnityEngine.Rigidbody::set_useGravity
                        ((UnityEngine_Rigidbody *)pPVar6,false,(void *)0x0);
              pPVar6 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                                 (__this_04,*(void **)PTR_DAT_0127d230);
              if (pPVar6 != (Prime31_ThreadingCallbackHelper *)0x0) {
                pPVar6[1].klass = method;
                pPVar6[1].monitor = in_r2;
                pPVar6[1].m_UnityRuntimeReferenceData.instanceID = in_r3;
                pPVar6[2].m_UnityRuntimeReferenceData.instanceID = 0x40400000;
                pPVar6[1]._actions = (void *)0x41200000;
                pPVar6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)__this->bombRange;
                puVar1 = PTR_DAT_0127d220;
                auVar14._4_12_ = UVar13._4_12_;
                auVar14._0_4_ = __this->damage;
                uVar11 = FPToFixed(auVar14._0_8_,0,0,3,0x20);
                pPVar6[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)uVar11;
                pPVar6[2]._currentActions = (void *)__this->range;
                *(undefined1 *)&pPVar6[2]._actions = 1;
                iVar7 = *(int *)puVar1;
                if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar7 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar7 = *(int *)puVar1;
                }
                piVar8 = *(int **)(iVar7 + 0x50);
                iVar7 = *piVar8;
                *(char *)&pPVar6->_currentActions = (char)iVar7;
                puVar1 = PTR_DAT_0127cb14;
                *piVar8 = (iVar7 + 1) % 100;
                iVar7 = *(int *)puVar1;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar9 != (GameApp *)0x0) &&
                   (__this_00 = GameApp::GetGameMode(pGVar9,(void *)0x0),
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
                    iVar7 = Lobby::GetChannelID(__this_01,(void *)0x0);
                    if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      id = *(byte *)&pPVar6->_currentActions;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_78 + 0xc),__this->gunfire);
                      if (((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0)
                         && (pUVar4 = UnityEngine.Component::get_transform
                                                ((UnityEngine_Component *)__this->gunfire,
                                                 (void *)0x0),
                            pUVar4 != (UnityEngine_Transform *)0x0)) {
                        UVar12 = UnityEngine.Transform::get_forward
                                           ((UnityEngine_Transform *)auStack_78,pUVar4);
                        UVar12 = UnityEngine.Vector3::op_Multiply
                                           (auStack_84,UVar12,d_00,(void *)0x0);
                        b_00.y = (float)extraout_s4_01;
                        b_00.x = (float)extraout_s3_00;
                        b_00.z = extraout_s5_01;
                        UnityEngine.Vector3::op_Subtraction(apvStack_90,UVar12,b_00,(void *)0x0);
                        __this_02 = (FlyGrenadeCreateRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d214);
                        auVar15._4_12_ = extraout_var_00;
                        auVar15._0_4_ = extraout_s0;
                        UVar12.x = extraout_var_00._8_4_;
                        UVar12.y = (float)extraout_s4_02;
                        UVar12.z = extraout_s5_02;
                        FlyGrenadeCreateRequest::_ctor
                                  (__this_02,iVar7,id,auVar15._0_12_,UVar12,apvStack_90[0]);
                        iVar7 = *(int *)puVar1;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar9 != (GameApp *)0x0) &&
                           (__this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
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
  uVar10 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar10);
  return;
}
