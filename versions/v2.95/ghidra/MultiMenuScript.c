// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MultiMenuScript__Logout (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x1f315c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Logout(MultiMenuScript *__this,void *method)

{
  ReceivedPacketCache *pRVar1;
  SynQueue *pSVar2;
  SendPacketCache *pSVar3;
  NetworkManager *pNVar4;
  void *method_00;
  Connection *__this_00;
  undefined1 auStack_a0 [4];
  NetworkManager *pNStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pNVar4 = __this->networkMgr;
  if (pNVar4 == (NetworkManager *)0x0) {
    pNVar4 = (NetworkManager *)func_0x00e899f0();
  }
  pvStack_98 = pNVar4->lockThis;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  __this_00 = pNVar4->conn;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125aaf4;
  puStack_70 = &UNK_001a3a47;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  __Unwind_SjLj_Register(auStack_94);
  if (__this_00 != (Connection *)0x0) {
    uStack_90 = 1;
    pNStack_9c = pNVar4;
    Connection::Close(__this_00,method_00);
    pNVar4 = pNStack_9c;
  }
  pNVar4->conn = (Connection *)0x0;
  pRVar1 = pNVar4->receivedPacketCache;
  pSVar2 = (SynQueue *)0x0;
  if (pRVar1 != (ReceivedPacketCache *)0x0) {
    pSVar2 = pRVar1->synQueue;
  }
  if (pRVar1 != (ReceivedPacketCache *)0x0 && pSVar2 != (SynQueue *)0x0) {
    uStack_90 = 2;
    pNStack_9c = pNVar4;
    SynQueue::clear(pSVar2,(void *)0x2);
    pNVar4 = pNStack_9c;
  }
  pSVar3 = pNVar4->sendPacketCache;
  pSVar2 = (SynQueue *)0x0;
  if (pSVar3 != (SendPacketCache *)0x0) {
    pSVar2 = pSVar3->synQueue;
  }
  if (pSVar3 != (SendPacketCache *)0x0 && pSVar2 != (SynQueue *)0x0) {
    uStack_90 = 3;
    SynQueue::clear(pSVar2,(void *)0x3);
  }
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void MultiMenuScript___ctor (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x22765c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::_ctor(MultiMenuScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e83c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141e83c = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fadeTimer = __this_00;
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MultiMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2276b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e840 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee58;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x30f);
    *(int *)PTR_DAT_0127ee58 = iVar1;
    cRam0141e840 = '\x01';
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x50) + 1) = 1;
  return;
}



// void MultiMenuScript__Awake (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2276fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Awake(MultiMenuScript *__this,void *method)

{
  undefined4 uVar1;
  MultiPlayerUI *__this_00;
  ReadyGameMasterUI *__this_01;
  CustomizeUI *__this_02;
  StoreUI *__this_03;
  MakePackageUI *__this_04;
  PropsStoreUI *__this_05;
  OptionsUI *__this_06;
  LoadingUI *__this_07;
  ExtraUI *__this_08;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  
  if (cRam0141e844 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar1;
    uVar1 = func_0x00e8e7f8(0x389);
    *(undefined4 *)PTR_DAT_0127ed1c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c4);
    *(undefined4 *)PTR_DAT_0127eef0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a5);
    *(undefined4 *)PTR_DAT_0127ee54 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar1;
    uVar1 = func_0x00e8e7f8(0x3b8);
    *(undefined4 *)PTR_DAT_0127ee98 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d7);
    *(undefined4 *)PTR_DAT_0127ee48 = uVar1;
    uVar1 = func_0x00e8e7f8(0x39b);
    method = PTR_DAT_0127ed84;
    *(undefined4 *)PTR_DAT_0127ed84 = uVar1;
    cRam0141e844 = '\x01';
  }
  __this_00 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee5c,method);
  MultiPlayerUI::_ctor(__this_00,(UIStateManager *)__this,method_00);
  __this->multiPlayerUI = __this_00;
  __this_01 = (ReadyGameMasterUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb4);
  System.Object::_ctor(__this_01,(void *)0x0);
  __this_01->stateMgr = (UIStateManager *)__this;
  __this_01->state = 0;
  __this->readyGameUI = __this_01;
  __this_02 = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed1c);
  CustomizeUI::_ctor(__this_02,(UIStateManager *)__this,method_01);
  __this->customizeUI = __this_02;
  __this_03 = (StoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eef0);
  StoreUI::_ctor(__this_03,(UIStateManager *)__this,method_02);
  __this->storeUI = __this_03;
  __this_04 = (MakePackageUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee54);
  __this_04->mNeedUpdateDescrition = true;
  __this_04->setectedIndex = -1;
  System.Object::_ctor(__this_04,(void *)0x0);
  __this_04->stateMgr = (UIStateManager *)__this;
  __this_04->state = 0;
  __this->makePackageUI = __this_04;
  __this_05 = (PropsStoreUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeac);
  PropsStoreUI::_ctor(__this_05,(UIStateManager *)__this,method_03);
  __this->propsStoreUI = __this_05;
  __this_06 = (OptionsUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee98);
  __this_06->ENERGY_BEGIN_WIDTH = 0x36;
  __this_06->ENERGY_END_WIDTH = 0x18;
  __this_06->bPlayMusic = true;
  __this_06->bPlaySound = true;
  __this_06->musicVolume = 1.0;
  __this_06->soundVolume = 1.0;
  __this_06->sensitivity = 1;
  System.Object::_ctor(__this_06,(void *)0x0);
  __this_06->stateMgr = (UIStateManager *)__this;
  __this_06->state = 0;
  __this->optionsUI = __this_06;
  __this_07 = (LoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee48);
  System.Object::_ctor(__this_07,(void *)0x0);
  __this_07->stateMgr = (UIStateManager *)__this;
  __this_07->state = 0;
  __this->loadingUI = __this_07;
  __this_08 = (ExtraUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed84);
  System.Object::_ctor(__this_08,(void *)0x0);
  __this_08->stateMgr = (UIStateManager *)__this;
  __this_08->state = 0;
  __this->extraUI = __this_08;
  return;
}



// void MultiMenuScript__Start (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x227930

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Start(MultiMenuScript *__this,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  int iVar7;
  UnityEngine_Camera *__this_01;
  UnityEngine_Object *pUVar8;
  TimeManager *pTVar9;
  UIStateManager *pUVar10;
  Res2DManager *pRVar11;
  UnityEngine_GameObject *__this_02;
  UIManager *pUVar12;
  MultiMenuScript *pMVar13;
  void *pvVar14;
  NetworkManager *__this_03;
  FadeAnimationScript *__this_04;
  MessageBoxUI *__this_05;
  UIStateManager *__this_06;
  MultiPlayerUI *__this_07;
  void *method_00;
  uint uVar15;
  void *method_01;
  void *method_02;
  byte *method_03;
  void *method_04;
  void *method_05;
  byte phase;
  int extraout_r2;
  void *pvVar16;
  void *extraout_r2_00;
  UnitUI *pUVar17;
  void *pvVar18;
  UnityEngine_Transform *__this_08;
  UIImage *pUVar19;
  undefined *puVar20;
  MessageBoxUI *__this_09;
  int iVar21;
  UnitUI *unaff_r6;
  undefined *puVar22;
  undefined4 *******pppppppuVar23;
  undefined *unaff_r8;
  System_String *pSVar24;
  void *pvVar25;
  UnityEngine_Object *unaff_r10;
  void *unaff_r11;
  void **ppvVar26;
  code *pcVar27;
  void **ppvVar28;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion in_q0;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect UVar29;
  UnityEngine_Color UVar30;
  undefined1 auVar31 [16];
  undefined1 extraout_var_05 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_178 [136];
  undefined1 auStackY_f0 [32];
  undefined4 uStackY_d0;
  undefined4 *puStackY_cc;
  UIStateManager *pUStackY_c8;
  UIImage *pUStackY_c4;
  UIImage *pUStackY_c0;
  undefined4 *******pppppppuStackY_bc;
  code *pcStackY_b8;
  void *pvStack_ac;
  undefined4 uStack_a8;
  void *apvStack_a4 [3];
  UnityEngine_Object *pUStack_98;
  void *apvStack_94 [4];
  float fStack_84;
  undefined4 *puStack_80;
  UnityEngine_Object *pUStack_7c;
  void *pvStack_78;
  MultiMenuScript *pMStack_74;
  UnityEngine_Transform *pUStack_70;
  UnitUI *pUStack_6c;
  undefined4 ******ppppppuStack_68;
  float fStack_64;
  undefined1 auStack_48 [8];
  UnitUI *pUStack_40;
  void *pvStack_38;
  undefined4 uStack_34;
  UnityEngine_Transform *pUStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  
  __this_08 = (UnityEngine_Transform *)0x141e848;
  if (cRam0141e848 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x502);
    in_q0.y = (float)extraout_var_02._0_4_;
    in_q0.z = (float)extraout_var_02._4_4_;
    in_q0.w = (float)extraout_var_02._8_4_;
    in_q0.x = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar4;
    cRam0141e848 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00e97f1c();
    in_q0.y = (float)extraout_var_03._0_4_;
    in_q0.z = (float)extraout_var_03._4_4_;
    in_q0.w = (float)extraout_var_03._8_4_;
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
    GameMode::set_TypeOfNetwork(pGVar6,1,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
      GameMode::set_ModePlay(pGVar6,4,(void *)0x0);
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        __this_08 = (UnityEngine_Transform *)0x0;
        GameApp::ClearGameWorld(pGVar5,(void *)0x0);
        InitUIManager(__this,method_00);
        unaff_r6 = (UnitUI *)PTR_DAT_0127ee58;
        iVar7 = *(int *)PTR_DAT_0127ee58;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          in_q0.x = (float)func_0x00e97f1c();
          in_q0.y = (float)extraout_var_04._0_4_;
          in_q0.z = (float)extraout_var_04._4_4_;
          in_q0.w = (float)extraout_var_04._8_4_;
          iVar7 = *(int *)unaff_r6;
        }
        __this->LoadingState = **(byte **)(iVar7 + 0x50);
        UIStateManager::FrGoToPhase((UIStateManager *)__this,0,false,true,true,(void *)0x0);
        unaff_r8 = PTR_DAT_0127cf60;
        __this = (MultiMenuScript *)
                 UnityEngine.GameObject::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
        __this_01 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (__this_01 != (UnityEngine_Camera *)0x0) {
          unaff_r6 = (UnitUI *)0x0;
          __this_08 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this_01,(void *)0x0);
          uStack_28 = 0;
          pvStack_2c = (void *)0x0;
          pppppuStack_24 = (undefined4 *****)0x0;
          UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0.w,y,z,&pvStack_2c);
          if (__this_08 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(__this_08,in_q0._0_12_,pvStack_2c);
            bVar1 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)__this,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (bVar1) {
              unaff_r11 = (void *)0x0;
              pUVar8 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f1e0,(void *)0x0);
              unaff_r10 = (UnityEngine_Object *)0x0;
              if (pUVar8 != (UnityEngine_Object *)0x0) {
                if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar8 = (UnityEngine_Object *)0x0;
                }
                unaff_r10 = pUVar8;
              }
              uStack_34 = 0;
              pvStack_38 = (void *)0x0;
              pUStack_30 = (UnityEngine_Transform *)0x0;
              UnityEngine.Vector3::_ctor(in_q0._0_12_,in_q0.w,y_00,z_00,&pvStack_38);
              in_q0 = UnityEngine.Quaternion::get_identity(auStack_48,(void *)0x0);
              __this_08 = pUStack_30;
              rotation.x = in_q0.w;
              rotation.y = (float)extraout_s4;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5;
              __this = (MultiMenuScript *)
                       UnityEngine.Object::Instantiate
                                 ((void *)0x0,unaff_r10,in_q0._0_12_,rotation,pvStack_38);
              unaff_r6 = pUStack_40;
              if (((__this == (MultiMenuScript *)0x0) ||
                  (__this->klass != *(void **)PTR_DAT_0127c750)) ||
                 (__this == (MultiMenuScript *)0x0)) goto LAB_0022bbd8;
              UnityEngine.Object::set_name
                        ((UnityEngine_Object *)__this,*(System_String **)unaff_r8,(void *)0x0);
              UnityEngine.Object::DontDestroyOnLoad
                        ((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
            }
            pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar9 != (TimeManager *)0x0) {
              TimeManager::Init(pTVar9,(void *)0x0);
              pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
              if (pTVar9 != (TimeManager *)0x0) {
                TimeManager::setMaxLoopTimes(pTVar9,-1,(void *)0x0);
                pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                if (pTVar9 != (TimeManager *)0x0) {
                  TimeManager::setPeriod(pTVar9,in_q0.x,(void *)0x3f800000);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022bbd8:
  pUVar10 = (UIStateManager *)func_0x00e899f0();
  fStack_64 = 3.1898e-39;
  pUVar19 = (UIImage *)0x141e84c;
  pUStack_7c = unaff_r10;
  pvStack_78 = unaff_r11;
  pMStack_74 = __this;
  pUStack_70 = __this_08;
  pUStack_6c = unaff_r6;
  ppppppuStack_68 = (undefined4 ******)(auStack_48 + 0x40);
  if (cRam0141e84c == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e84c = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 == (Res2DManager *)0x0) {
LAB_0022bdf4:
    func_0x00e899f0();
LAB_0022bdf8:
    pUVar10->m_UIManager = (UIManager *)pUVar19;
  }
  else {
    Res2DManager::Init(pRVar11,0x16,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 == (Res2DManager *)0x0) goto LAB_0022bdf4;
    Res2DManager::LoadImmediately(pRVar11,0x17,(void *)0x0);
    __this_02 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    if (__this_02 == (UnityEngine_GameObject *)0x0) goto LAB_0022bdf4;
    pUVar19 = (UIImage *)0x0;
    pUVar12 = (UIManager *)
              UnityEngine.GameObject::AddComponent
                        (__this_02,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar12 == (UIManager *)0x0) goto LAB_0022bdf8;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar12->klass + 0xa8);
    pUVar17 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar17) ||
       (*(int *)(*(int *)((int)pUVar12->klass + 0x58) + (int)pUVar17 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_0022bdf8;
    pUVar10->m_UIManager = pUVar12;
    if (pUVar12 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar12,0x18,1,false,(void *)0x0);
      if (pUVar10->m_UIManager != (UIManager *)0x0) {
        pUVar19 = (UIImage *)0x0;
        UIManager::SetUIHandler(pUVar10->m_UIManager,pUVar10,(void *)0x0);
        pUVar12 = UIStateManager::GetPopup(pUVar10,(void *)0x0);
        pUVar10->m_UIPopupManager = pUVar12;
        if (pUVar12 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar12,0x18,3,false,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            pUVar19 = pRVar11->vUI;
          }
          if (pRVar11 != (Res2DManager *)0x0 && pUVar19 != (UIImage *)0x0) {
            if ((void *)pUVar19->m_Id < (void *)0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)pUVar19[1].m_ClipRect.m_Width;
            pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            unaff_r11 = (void *)0x0;
            UIImage::_ctor(pUVar19,(void *)0x0);
            if (pUVar19 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar19,unaff_r6,0,0,(void *)0x0);
              UVar29 = UIImage::GetObjectRect((UIImage *)apvStack_94,pUVar19);
              UIImage::set_Rect(pUVar19,UVar29,apvStack_94[0]);
              UVar30 = UnityEngine.Color::get_black(apvStack_a4,(void *)0x0);
              UIImage::SetColor(pUVar19,UVar30,apvStack_a4[0]);
              unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar31._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20)
              ;
              uStack_a8 = 0;
              auVar31._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pvStack_ac = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar31._0_8_,(float)auVar31._8_8_,
                         (float)((ulonglong)auVar31._8_8_ >> 0x20),&pvStack_ac);
              UIImage::SetSize(pUVar19,auVar31._0_8_,pvStack_ac);
              unaff_r10 = pUStack_98;
              if (pUVar10->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_84,6);
                (*(code *)*puStack_80)(fStack_84,pUVar19);
                return;
              }
            }
          }
        }
      }
      goto LAB_0022bdf4;
    }
  }
  uVar32 = func_0x00e899f0();
  uVar15 = (uint)(uVar32 >> 0x20);
  pMVar13 = (MultiMenuScript *)uVar32;
  pcStackY_b8 = (code *)0x22bdff;
  ppvVar26 = (void **)&uStackY_d0;
  pUStackY_c8 = pUVar10;
  pUStackY_c4 = pUVar19;
  pUStackY_c0 = (UIImage *)unaff_r6;
  pppppppuStackY_bc = &ppppppuStack_68;
  if (cRam0141e850 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141e850 = '\x01';
  }
  if (uVar32 < 0x600000000) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[uVar15] * 2) {
    case (undefined *)0x22be80:
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(pRVar11,0xe,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x13,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,4,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,5,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,6,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,7,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,8,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x11,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x15,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x1b,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar11,0x17,(void *)0x0);
      uVar34 = CONCAT44(pUStackY_c4,pUStackY_c8);
      uVar33 = uVar32 & 0xffffffff;
      pvVar16 = (void *)0x64;
      ppvVar26 = apvStack_a4 + -4;
      pUVar19 = pUStackY_c0;
      pppppppuVar23 = pppppppuStackY_bc;
      pcVar27 = pcStackY_b8;
code_r0x0022c040:
      pUVar17 = (UnitUI *)(uVar33 >> 0x20);
      ppvVar26[-1] = pcVar27;
      ppvVar26[-2] = pppppppuVar23;
      ppvVar26[-3] = pUVar19;
      *(ulonglong *)(ppvVar26 + -5) = uVar34;
      ppvVar26[-6] = unaff_r8;
      pSVar24 = (System_String *)0x0;
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar11,(byte)(uVar33 >> 0x20),(int)pvVar16,(void *)0x0);
        ppvVar26[-8] = (void *)0x0;
        ppvVar26[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar33,1,false,true,*(bool *)(ppvVar26 + -8),ppvVar26[-7]);
        return;
      }
      pvVar14 = (void *)func_0x00e899f0();
      ppvVar26[-9] = FrFreeGotoShop + 1;
      ppvVar26[-10] = ppvVar26 + -2;
      ppvVar26[-0xb] = pUVar17;
      ppvVar26[-0xc] = pvVar16;
      ppvVar26[-0xd] = (UIStateManager *)uVar33;
      ppvVar26[-0xe] = unaff_r11;
      ppvVar26[-0xf] = unaff_r10;
      pUVar19 = (UIImage *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,4,true,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar11,5,true,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar11,3,true,(void *)0x0);
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar11,6,true,(void *)0x0);
              if (*(UIManager **)((int)pvVar14 + 0x24) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar14 + 0x24),(void *)0x0);
                if (*(UIManager **)((int)pvVar14 + 0x24) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar14 + 0x24),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (*(UIManager **)((int)pvVar14 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)((int)pvVar14 + 0x28),(void *)0x0);
                      if (*(UIManager **)((int)pvVar14 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)((int)pvVar14 + 0x28),(void *)0x0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar11 != (Res2DManager *)0x0) {
                      pUVar19 = pRVar11->vUI;
                    }
                    if (pRVar11 != (Res2DManager *)0x0 && pUVar19 != (UIImage *)0x0) {
                      if ((uint)pUVar19->m_Id < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar17 = (UnitUI *)pUVar19[1].m_ClipRect.m_Width;
                      pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = (void *)0x0;
                      UIImage::_ctor(pUVar19,(void *)0x0);
                      if (pUVar19 != (UIImage *)0x0) {
                        ppvVar26[-0x1d] = (void *)0x0;
                        UIImage::AddObject(pUVar19,pUVar17,0,0,ppvVar26[-0x1d]);
                        UVar29 = UIImage::GetObjectRect((UIImage *)(ppvVar26 + -0x15),pUVar19);
                        ppvVar26[-0x1d] = ppvVar26[-0x12];
                        ppvVar26[-0x1c] = (void *)0x0;
                        UIImage::set_Rect(pUVar19,UVar29,ppvVar26[-0x15]);
                        UVar30 = UnityEngine.Color::get_black(ppvVar26 + -0x19,(void *)0x0);
                        unaff_r10 = ppvVar26[-0x16];
                        ppvVar26[-0x1d] = unaff_r10;
                        ppvVar26[-0x1c] = (void *)0x0;
                        UIImage::SetColor(pUVar19,UVar30,ppvVar26[-0x19]);
                        pUVar17 = (UnitUI *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          UVar30.r = (float)func_0x00e97f1c();
                          UVar30.g = (float)extraout_var_05._0_4_;
                          UVar30.b = (float)extraout_var_05._4_4_;
                          UVar30.a = (float)extraout_var_05._8_4_;
                        }
                        ppvVar26[-0x1a] = (void *)0x0;
                        ppvVar26[-0x1b] = (void *)0x0;
                        UnityEngine.Vector2::_ctor(UVar30._0_8_,UVar30.b,UVar30.a,ppvVar26 + -0x1b);
                        UIImage::SetSize(pUVar19,UVar30._0_8_,ppvVar26[-0x1b]);
                        if (*(int *)((int)pvVar14 + 0x24) != 0) {
                          func_0x00e97d5c(ppvVar26 + -0x11,6);
                          (**(code **)ppvVar26[-0x10])(ppvVar26[-0x11],pUVar19);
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
      uVar32 = func_0x00e899f0();
      uVar15 = (uint)(uVar32 >> 0x20);
      iVar7 = (int)uVar32;
      ppvVar26[-0x1e] = (void *)0x22c26f;
      ppvVar26[-0x1f] = ppvVar26 + -10;
      if (uVar32 < 0x600000000) {
LAB_0022c29a:
        iVar7 = (int)uVar32;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar32 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(iVar7 + 0x50) != 0) goto code_r0x0022c2d4;
          iVar7 = func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(iVar7 + 0x48) == 0) {
          iVar7 = func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(iVar7 + 0x38) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar15 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar15) {
        case 8:
          if (*(int *)(iVar7 + 0x4c) == 0) {
            uVar32 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(iVar7 + 0x54) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(iVar7 + 0x58) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(iVar7 + 0x3c) == 0) {
            uVar32 = func_0x00e899f0();
            puVar20 = (undefined *)(uVar32 >> 0x20);
            pMVar13 = (MultiMenuScript *)uVar32;
            ppvVar26[-0x22] = FrUpdate + 1;
            ppvVar26[-0x23] = ppvVar26 + -0x1f;
            ppvVar26[-0x24] = pUVar17;
            ppvVar26[-0x25] = pUVar19;
            ppvVar26[-0x26] = pvVar14;
            puVar22 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            iVar7 = *(int *)PTR_DAT_0127e7d4;
            uVar34 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
               (uVar34 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
              uVar34 = func_0x00e97f1c();
            }
            iVar7 = IAPUI::get_IapProcessing((void *)uVar34,(void *)(uVar34 >> 0x20));
            if ((iVar7 == 9) && (bVar1 = UpdateNetwork(pMVar13,method_02), bVar1)) {
              return;
            }
            pTVar9 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar9 != (TimeManager *)0x0) {
              TimeManager::Loop(pTVar9,(void *)0x0);
              if (uVar32 < 0x600000000) {
LAB_0022c3ac:
                switch(&UNK_0022c3b6 + (int)puVar20 * 4) {
                case (undefined *)0x22c3b6:
                  iVar7 = 9;
                  ppvVar26[-0x2a] = (void *)0x0;
                  bVar1 = false;
                  ppvVar26[-0x29] = (void *)0x0;
code_r0x0022c3da:
                  UIStateManager::FrGoToPhase
                            ((UIStateManager *)pMVar13,iVar7,bVar1,false,*(bool *)(ppvVar26 + -0x2a)
                             ,ppvVar26[-0x29]);
                  return;
                case (undefined *)0x22c3ba:
                  if (pMVar13->loadingUI != (LoadingUI *)0x0) {
                    func_0x00e97d5c(ppvVar26 + -0x28,7);
                    (**(code **)ppvVar26[-0x27])(ppvVar26[-0x28]);
                    iVar7 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)pMVar13,(void *)0x0);
                    puVar20 = PTR_DAT_0127ee58;
                    if (iVar7 != 0) {
                      return;
                    }
                    puVar22 = (undefined *)(uint)pMVar13->LoadingState;
                    iVar7 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar20;
                    }
                    method_03 = *(byte **)(iVar7 + 0x50);
                    if (puVar22 == (undefined *)(uint)*method_03) {
                      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar11 != (Res2DManager *)0x0) {
                        bVar1 = Res2DManager::LoadResPro(pRVar11,(void *)0x0);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = *(int *)puVar20;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar20;
                        }
                        pMVar13->LoadingState = *(byte *)(*(int *)(iVar7 + 0x50) + 1);
                        return;
                      }
                    }
                    else {
                      puVar22 = (undefined *)(uint)pMVar13->LoadingState;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        method_03 = *(byte **)(*(int *)puVar20 + 0x50);
                      }
                      if (puVar22 != (undefined *)(uint)method_03[1]) {
                        return;
                      }
                      if (pMVar13->loadingUI != (LoadingUI *)0x0) {
                        bVar1 = LoadingUI::FadeOutComplete(pMVar13->loadingUI,method_03);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = UIStateManager::FrGetPreviousPhase
                                          ((UIStateManager *)pMVar13,(void *)0x0);
                        ppvVar26[-0x2a] = (void *)0x0;
                        ppvVar26[-0x29] = (void *)0x0;
                        bVar1 = true;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return;
                case (undefined *)0x22c3c2:
                  return;
                case (undefined *)0x22c3c6:
                  return;
                case (undefined *)0x22c3ca:
                  if (pMVar13->makePackageUI == (MakePackageUI *)0x0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar20 & 0xfffffffe) == 6) {
                return;
              }
              switch(puVar20) {
              case (undefined *)0x8:
                if (pMVar13->optionsUI == (OptionsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (pMVar13->multiPlayerUI == (MultiPlayerUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (pMVar13->propsStoreUI == (PropsStoreUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (pMVar13->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (pMVar13->readyGameUI != (ReadyGameMasterUI *)0x0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c(ppvVar26 + -0x28,7);
              (**(code **)ppvVar26[-0x27])(ppvVar26[-0x28]);
LAB_0022c4a0:
              return;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            pUVar10 = (UIStateManager *)func_0x00e899f0();
            ppvVar26[-0x2b] = (void *)0x22c4ef;
            ppvVar26[-0x2c] = ppvVar26 + -0x23;
            ppvVar26[-0x2d] = puVar22;
            ppvVar26[-0x2e] = puVar20;
            ppvVar26[-0x2f] = pMVar13;
            ppvVar26[-0x30] = (void *)0x0;
            __this_09 = (MessageBoxUI *)0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar5 == (GameApp *)0x0) goto LAB_0022c6d0;
            __this_09 = (MessageBoxUI *)0x0;
            __this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
            pUVar10[1].monitor = __this_03;
            if (__this_03 == (NetworkManager *)0x0) {
              return;
            }
            bVar1 = NetworkManager::get_IsDisconnected(__this_03,(void *)0x0);
            if (bVar1) {
LAB_0022c5a6:
              if (pUVar10[2].monitor == (void *)0x0) {
                __this_04 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_04,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  __this_09 = (MessageBoxUI *)0x0;
                  if (__this_04 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(__this_04,(void *)0x0);
                }
                puVar22 = PTR_DAT_0127e7f0;
                __this_05 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                __this_05->stateMgr = pUVar10;
                pUVar10[2].monitor = __this_05;
                __this_09 = (MessageBoxUI *)0x0;
                if (__this_05 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::Create(__this_05,method_04);
                  __this_09 = pUVar10[2].monitor;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar24 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
                  iVar7 = *(int *)puVar22;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar22;
                  }
                  if ((__this_09 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (__this_09,pSVar24,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2e),
                                 *(byte *)(*(int *)(iVar7 + 0x50) + 8),ppvVar26[-0x33]),
                     pUVar10[2].monitor != (void *)0x0)) {
                    func_0x00e97d5c(ppvVar26 + -0x32,0xe);
                    (**(code **)ppvVar26[-0x31])(ppvVar26[-0x32]);
                    if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                      __this_09 = pUVar10[2].monitor;
                      func_0x00e97d5c(ppvVar26 + -0x32,6);
                      (**(code **)ppvVar26[-0x31])(ppvVar26[-0x32],__this_09);
                      if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::SetUIHandler(pUVar10->m_UIPopupManager,pUVar10,(void *)0x0);
                        return;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            else {
              if (pUVar10[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
              bVar1 = NetworkManager::IsConnected(pUVar10[1].monitor,(void *)0x0);
              if (!bVar1) goto LAB_0022c5a6;
            }
            if (pUVar10[1].monitor != (NetworkManager *)0x0) {
              bVar1 = NetworkManager::get_IsDisconnected(pUVar10[1].monitor,(void *)0x0);
              if (bVar1) {
                return;
              }
              if (pUVar10[1].monitor != (NetworkManager *)0x0) {
                bVar1 = NetworkManager::get_IsDisplayErrorBox(pUVar10[1].monitor,(void *)0x0);
                if (bVar1) {
                  return;
                }
                if (pUVar10[1].monitor != (NetworkManager *)0x0) {
                  NetworkManager::ProcessReceivedPackets(pUVar10[1].monitor,(void *)0x0);
                  return;
                }
              }
            }
LAB_0022c6d0:
            __this_06 = (UIStateManager *)func_0x00e899f0();
            ppvVar26[-0x34] = OnGUI + 1;
            ppvVar28 = ppvVar26 + -0x35;
            *ppvVar28 = ppvVar26 + -0x2c;
            ppvVar26[-0x36] = pUVar10;
            if ((__this_06[2].monitor != (UIControl *)0x0) &&
               (bVar1 = UIControl::get_Visible(__this_06[2].monitor,(void *)0x0), bVar1)) {
              return;
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if ((iVar7 == 9) &&
               (__this_07 = (MultiPlayerUI *)__this_06[1].m_UnityRuntimeReferenceData.instanceID,
               __this_07 != (MultiPlayerUI *)0x0)) {
              MultiPlayerUI::OnGUI(__this_07,method_05);
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if (iVar7 != 0xc) {
              return;
            }
            pvVar16 = __this_06[1].m_UnityRuntimeReferenceData.cachedPtr;
            if (pvVar16 == (void *)0x0) {
              return;
            }
            pvVar14 = ppvVar26[-0x36];
            ppvVar26[-0x34] = ppvVar26[-0x34];
            *ppvVar28 = *ppvVar28;
            ppvVar26[-0x36] = puVar22;
            ppvVar26[-0x37] = __this_09;
            ppvVar26[-0x38] = pvVar14;
            ppvVar26[-0x39] = unaff_r11;
            ppvVar26[-0x3a] = unaff_r10;
            ppvVar26[-0x3b] = pSVar24;
            pvVar14 = (void *)0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              pvVar14 = pRVar11->vUI;
            }
            if (pRVar11 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
              if (*(uint *)((int)pvVar14 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar1 = *(int *)((int)pvVar14 + 0x28) == 0;
              __this_00 = (UIControl *)0x0;
              if (!bVar1) {
                __this_00 = *(UIControl **)((int)pvVar16 + 0x28);
              }
              if (bVar1 || __this_00 == (UIControl *)0x0) {
                return;
              }
              bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(int *)((int)pvVar16 + 0x28) != 0) {
                if (*(int *)(*(int *)((int)pvVar16 + 0x28) + 0x50) == 0) {
                  return;
                }
                pUVar8 = (UnityEngine_Object *)
                         func_0x001ce94c(*(undefined4 *)((int)pvVar16 + 8),
                                         *(undefined4 *)PTR_DAT_0127ee58);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                iVar7 = *(int *)((int)pvVar16 + 0x28);
                if (iVar7 != 0) {
                  iVar21 = 0;
                  ppvVar26[-0x3e] = PTR_DAT_0127c380;
                  ppvVar26[-0x3f] = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar7 + 0x50) == 0) break;
                    func_0x00e97d5c(ppvVar26 + -0x3d,0x14);
                    iVar7 = (**(code **)ppvVar26[-0x3c])(ppvVar26[-0x3d]);
                    if (iVar7 <= iVar21) {
                      return;
                    }
                    iVar2 = *(int *)((int)pvVar16 + 0x28);
                    iVar7 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar7 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar7 == 0) break;
                    func_0x00e97d5c(ppvVar26 + -0x3d,0x1f);
                    iVar7 = (**(code **)ppvVar26[-0x3c])(ppvVar26[-0x3d],iVar21);
                    UVar29.m_YMin = (float)extraout_var._0_4_;
                    UVar29.m_Width = (float)extraout_var._4_4_;
                    UVar29.m_Height = (float)extraout_var._8_4_;
                    UVar29.m_XMin = extraout_s0;
                    if (iVar7 == 0) break;
                    pSVar24 = *(System_String **)(iVar7 + 0x44);
                    if (((*(byte *)(*(int *)ppvVar26[-0x3e] + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)ppvVar26[-0x3e] + 0x60) == 0)) {
                      UVar29.m_XMin = (float)func_0x00e97f1c();
                      UVar29.m_YMin = (float)extraout_var_00._0_4_;
                      UVar29.m_Width = (float)extraout_var_00._4_4_;
                      UVar29.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar24 == (System_String *)0x0) break;
                    bVar1 = System.String::Equals
                                      (pSVar24,(System_String *)
                                               **(undefined4 **)(*(int *)ppvVar26[-0x3e] + 0x50),
                                       (void *)0x0);
                    if (!bVar1) {
                      pUVar3 = (UnityEngine_GUIStyle *)0x0;
                      if (pUVar8 != (UnityEngine_Object *)0x0) {
                        pUVar3 = (UnityEngine_GUIStyle *)
                                 pUVar8[6].m_UnityRuntimeReferenceData.instanceID;
                      }
                      if (pUVar8 == (UnityEngine_Object *)0x0 ||
                          pUVar3 == (UnityEngine_GUIStyle *)0x0) break;
                      UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                      pvVar25 = *(void **)(iVar7 + 0x44);
                      pSVar24 = *(System_String **)(iVar7 + 0x48);
                      pUVar3 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
                      pvVar14 = *(void **)(iVar7 + 0x50);
                      uVar4 = *(undefined4 *)(iVar7 + 0x54);
                      pvVar18 = (void *)pUVar8[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*(int *)ppvVar26[-0x3f] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)ppvVar26[-0x3f] + 0x60) == 0)) {
                        ppvVar26[-0x43] = pvVar18;
                        ppvVar26[-0x40] = pSVar24;
                        ppvVar26[-0x41] = pUVar3;
                        ppvVar26[-0x42] = pvVar14;
                        UVar29.m_XMin = (float)func_0x00e97f1c();
                        UVar29.m_YMin = (float)extraout_var_01._0_4_;
                        UVar29.m_Width = (float)extraout_var_01._4_4_;
                        UVar29.m_Height = (float)extraout_var_01._8_4_;
                        pvVar18 = ppvVar26[-0x43];
                        pvVar14 = ppvVar26[-0x42];
                        pUVar3 = ppvVar26[-0x41];
                        pSVar24 = ppvVar26[-0x40];
                      }
                      ppvVar26[-0x47] = (void *)uVar4;
                      ppvVar26[-0x46] = pvVar25;
                      ppvVar26[-0x45] = pvVar18;
                      ppvVar26[-0x44] = (void *)0x0;
                      UnityEngine.GUI::Label((void *)0x0,UVar29,pSVar24,pUVar3,pvVar14);
                    }
                    iVar7 = *(int *)((int)pvVar16 + 0x28);
                    iVar21 = iVar21 + 1;
                  } while (iVar7 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c(ppvVar26 + -0x21,6);
      (**(code **)ppvVar26[-0x20])(ppvVar26[-0x21]);
LAB_0022c2e4:
      return;
    case (undefined *)0x22bf7c:
      if (pMVar13->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize((void *)0x0,2,phase,(void *)0x0);
      FrFreeGotoShop(pMVar13,method_01);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_c0 = pUStackY_c4;
      pUStackY_c4 = (UIImage *)pUStackY_c8;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar4,0xffffffff,0,1);
      return;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (pMVar13->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((uVar15 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar15) {
    case 8:
      if (pMVar13->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (pMVar13->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (pMVar13->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (pMVar13->extraUI == (ExtraUI *)0x0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (pMVar13->readyGameUI == (ReadyGameMasterUI *)0x0) {
        uVar33 = func_0x00e899f0();
        pvVar16 = extraout_r2_00;
        pUVar19 = (UIImage *)(UnitUI *)0x141e850;
        pppppppuVar23 = &pppppppuStackY_bc;
        pcVar27 = StartLoading + 1;
        uVar34 = uVar32;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStackY_d0,5);
  (*(code *)*puStackY_cc)(uStackY_d0);
LAB_0022c038:
  return;
}



// void MultiMenuScript__InitUIManager (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x227bdc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::InitUIManager(MultiMenuScript *__this,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GameObject *__this_01;
  UIManager *pUVar6;
  int iVar7;
  MultiMenuScript *pMVar8;
  void *pvVar9;
  TimeManager *__this_02;
  UIStateManager *ui_handler;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *__this_06;
  UIStateManager *__this_07;
  MultiPlayerUI *__this_08;
  uint uVar10;
  void *method_00;
  void *method_01;
  byte *method_02;
  void *method_03;
  void *method_04;
  byte phase;
  int extraout_r2;
  void *pvVar11;
  void *extraout_r2_00;
  UnitUI *pUVar12;
  void *pvVar13;
  UIImage *pUVar14;
  undefined *puVar15;
  MessageBoxUI *__this_09;
  int iVar16;
  UnitUI *unaff_r6;
  undefined *puVar17;
  undefined4 *******pppppppuVar18;
  undefined4 unaff_r8;
  System_String *pSVar19;
  void *pvVar20;
  void *unaff_r10;
  void *unaff_r11;
  void **ppvVar21;
  code *pcVar22;
  void **ppvVar23;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar24;
  UnityEngine_Color UVar25;
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined1 auStackY_118 [136];
  undefined1 auStackY_90 [32];
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  MultiMenuScript *pMStackY_68;
  MultiMenuScript *pMStackY_64;
  UIImage *pUStackY_60;
  undefined4 *******pppppppuStackY_5c;
  code *pcStackY_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  void *pvStack_38;
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 ******ppppppuStack_20;
  
  pUVar14 = (UIImage *)0x141e84c;
  if (cRam0141e84c == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e84c = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
LAB_0022bdf4:
    func_0x00e899f0();
LAB_0022bdf8:
    __this->m_UIManager = (UIManager *)pUVar14;
  }
  else {
    Res2DManager::Init(pRVar5,0x16,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) goto LAB_0022bdf4;
    Res2DManager::LoadImmediately(pRVar5,0x17,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) goto LAB_0022bdf4;
    pUVar14 = (UIImage *)0x0;
    pUVar6 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_01,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar6 == (UIManager *)0x0) goto LAB_0022bdf8;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar6->klass + 0xa8);
    pUVar12 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar12) ||
       (*(int *)(*(int *)((int)pUVar6->klass + 0x58) + (int)pUVar12 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_0022bdf8;
    __this->m_UIManager = pUVar6;
    if (pUVar6 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar6,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        pUVar14 = (UIImage *)0x0;
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar6 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar6;
        if (pUVar6 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar6,0x18,3,false,(void *)0x0);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            pUVar14 = pRVar5->vUI;
          }
          if (pRVar5 != (Res2DManager *)0x0 && pUVar14 != (UIImage *)0x0) {
            if ((void *)pUVar14->m_Id < (void *)0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)pUVar14[1].m_ClipRect.m_Width;
            pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            unaff_r11 = (void *)0x0;
            UIImage::_ctor(pUVar14,(void *)0x0);
            if (pUVar14 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar14,unaff_r6,0,0,(void *)0x0);
              UVar24 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar14);
              UIImage::set_Rect(pUVar14,UVar24,apvStack_34[0]);
              UVar25 = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
              UIImage::SetColor(pUVar14,UVar25,apvStack_44[0]);
              unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar26._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20)
              ;
              uStack_48 = 0;
              auVar26._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pvStack_4c = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar26._0_8_,(float)auVar26._8_8_,
                         (float)((ulonglong)auVar26._8_8_ >> 0x20),&pvStack_4c);
              UIImage::SetSize(pUVar14,auVar26._0_8_,pvStack_4c);
              unaff_r10 = pvStack_38;
              if (__this->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_24,6);
                (*(code *)*ppppppuStack_20)(fStack_24,pUVar14);
                return;
              }
            }
          }
        }
      }
      goto LAB_0022bdf4;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar10 = (uint)(uVar27 >> 0x20);
  pMVar8 = (MultiMenuScript *)uVar27;
  pcStackY_58 = (code *)0x22bdff;
  ppvVar21 = (void **)&uStackY_70;
  pMStackY_68 = __this;
  pMStackY_64 = (MultiMenuScript *)pUVar14;
  pUStackY_60 = (UIImage *)unaff_r6;
  pppppppuStackY_5c = apvStack_34 + 0xb;
  if (cRam0141e850 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141e850 = '\x01';
  }
  if (uVar27 < 0x600000000) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[uVar10] * 2) {
    case (undefined *)0x22be80:
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(pRVar5,0xe,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,4,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,5,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,6,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,7,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,8,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x15,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x1b,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
      uVar29 = CONCAT44(pMStackY_64,pMStackY_68);
      uVar28 = uVar27 & 0xffffffff;
      pvVar11 = (void *)0x64;
      ppvVar21 = apvStack_44 + -4;
      pUVar14 = pUStackY_60;
      pppppppuVar18 = pppppppuStackY_5c;
      pcVar22 = pcStackY_58;
code_r0x0022c040:
      pUVar12 = (UnitUI *)(uVar28 >> 0x20);
      ppvVar21[-1] = pcVar22;
      ppvVar21[-2] = pppppppuVar18;
      ppvVar21[-3] = pUVar14;
      *(ulonglong *)(ppvVar21 + -5) = uVar29;
      ppvVar21[-6] = (void *)unaff_r8;
      pSVar19 = (System_String *)0x0;
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar5,(byte)(uVar28 >> 0x20),(int)pvVar11,(void *)0x0);
        ppvVar21[-8] = (void *)0x0;
        ppvVar21[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar28,1,false,true,*(bool *)(ppvVar21 + -8),ppvVar21[-7]);
        return;
      }
      pvVar9 = (void *)func_0x00e899f0();
      ppvVar21[-9] = FrFreeGotoShop + 1;
      ppvVar21[-10] = ppvVar21 + -2;
      ppvVar21[-0xb] = pUVar12;
      ppvVar21[-0xc] = pvVar11;
      ppvVar21[-0xd] = (UIStateManager *)uVar28;
      ppvVar21[-0xe] = unaff_r11;
      ppvVar21[-0xf] = unaff_r10;
      pUVar14 = (UIImage *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar5,4,true,(void *)0x0);
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar5,5,true,(void *)0x0);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar5,3,true,(void *)0x0);
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar5,6,true,(void *)0x0);
              if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
                if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar9 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                      if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar5 != (Res2DManager *)0x0) {
                      pUVar14 = pRVar5->vUI;
                    }
                    if (pRVar5 != (Res2DManager *)0x0 && pUVar14 != (UIImage *)0x0) {
                      if ((uint)pUVar14->m_Id < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar12 = (UnitUI *)pUVar14[1].m_ClipRect.m_Width;
                      pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = (void *)0x0;
                      UIImage::_ctor(pUVar14,(void *)0x0);
                      if (pUVar14 != (UIImage *)0x0) {
                        ppvVar21[-0x1d] = (void *)0x0;
                        UIImage::AddObject(pUVar14,pUVar12,0,0,ppvVar21[-0x1d]);
                        UVar24 = UIImage::GetObjectRect((UIImage *)(ppvVar21 + -0x15),pUVar14);
                        ppvVar21[-0x1d] = ppvVar21[-0x12];
                        ppvVar21[-0x1c] = (void *)0x0;
                        UIImage::set_Rect(pUVar14,UVar24,ppvVar21[-0x15]);
                        UVar25 = UnityEngine.Color::get_black(ppvVar21 + -0x19,(void *)0x0);
                        unaff_r10 = ppvVar21[-0x16];
                        ppvVar21[-0x1d] = unaff_r10;
                        ppvVar21[-0x1c] = (void *)0x0;
                        UIImage::SetColor(pUVar14,UVar25,ppvVar21[-0x19]);
                        pUVar12 = (UnitUI *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          UVar25.r = (float)func_0x00e97f1c();
                          UVar25.g = (float)extraout_var_02._0_4_;
                          UVar25.b = (float)extraout_var_02._4_4_;
                          UVar25.a = (float)extraout_var_02._8_4_;
                        }
                        ppvVar21[-0x1a] = (void *)0x0;
                        ppvVar21[-0x1b] = (void *)0x0;
                        UnityEngine.Vector2::_ctor(UVar25._0_8_,UVar25.b,UVar25.a,ppvVar21 + -0x1b);
                        UIImage::SetSize(pUVar14,UVar25._0_8_,ppvVar21[-0x1b]);
                        if (*(int *)((int)pvVar9 + 0x24) != 0) {
                          func_0x00e97d5c(ppvVar21 + -0x11,6);
                          (**(code **)ppvVar21[-0x10])(ppvVar21[-0x11],pUVar14);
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
      uVar27 = func_0x00e899f0();
      uVar10 = (uint)(uVar27 >> 0x20);
      iVar7 = (int)uVar27;
      ppvVar21[-0x1e] = (void *)0x22c26f;
      ppvVar21[-0x1f] = ppvVar21 + -10;
      if (uVar27 < 0x600000000) {
LAB_0022c29a:
        iVar7 = (int)uVar27;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar27 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(iVar7 + 0x50) != 0) goto code_r0x0022c2d4;
          iVar7 = func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(iVar7 + 0x48) == 0) {
          iVar7 = func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(iVar7 + 0x38) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar10 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar10) {
        case 8:
          if (*(int *)(iVar7 + 0x4c) == 0) {
            uVar27 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(iVar7 + 0x54) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(iVar7 + 0x58) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(iVar7 + 0x3c) == 0) {
            uVar27 = func_0x00e899f0();
            puVar15 = (undefined *)(uVar27 >> 0x20);
            pMVar8 = (MultiMenuScript *)uVar27;
            ppvVar21[-0x22] = FrUpdate + 1;
            ppvVar21[-0x23] = ppvVar21 + -0x1f;
            ppvVar21[-0x24] = pUVar12;
            ppvVar21[-0x25] = pUVar14;
            ppvVar21[-0x26] = pvVar9;
            puVar17 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            iVar7 = *(int *)PTR_DAT_0127e7d4;
            uVar29 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
               (uVar29 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
              uVar29 = func_0x00e97f1c();
            }
            iVar7 = IAPUI::get_IapProcessing((void *)uVar29,(void *)(uVar29 >> 0x20));
            if ((iVar7 == 9) && (bVar1 = UpdateNetwork(pMVar8,method_01), bVar1)) {
              return;
            }
            __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (__this_02 != (TimeManager *)0x0) {
              TimeManager::Loop(__this_02,(void *)0x0);
              if (uVar27 < 0x600000000) {
LAB_0022c3ac:
                switch(&UNK_0022c3b6 + (int)puVar15 * 4) {
                case (undefined *)0x22c3b6:
                  iVar7 = 9;
                  ppvVar21[-0x2a] = (void *)0x0;
                  bVar1 = false;
                  ppvVar21[-0x29] = (void *)0x0;
code_r0x0022c3da:
                  UIStateManager::FrGoToPhase
                            ((UIStateManager *)pMVar8,iVar7,bVar1,false,*(bool *)(ppvVar21 + -0x2a),
                             ppvVar21[-0x29]);
                  return;
                case (undefined *)0x22c3ba:
                  if (pMVar8->loadingUI != (LoadingUI *)0x0) {
                    func_0x00e97d5c(ppvVar21 + -0x28,7);
                    (**(code **)ppvVar21[-0x27])(ppvVar21[-0x28]);
                    iVar7 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pMVar8,(void *)0x0)
                    ;
                    puVar15 = PTR_DAT_0127ee58;
                    if (iVar7 != 0) {
                      return;
                    }
                    puVar17 = (undefined *)(uint)pMVar8->LoadingState;
                    iVar7 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar15;
                    }
                    method_02 = *(byte **)(iVar7 + 0x50);
                    if (puVar17 == (undefined *)(uint)*method_02) {
                      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar5 != (Res2DManager *)0x0) {
                        bVar1 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = *(int *)puVar15;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar15;
                        }
                        pMVar8->LoadingState = *(byte *)(*(int *)(iVar7 + 0x50) + 1);
                        return;
                      }
                    }
                    else {
                      puVar17 = (undefined *)(uint)pMVar8->LoadingState;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        method_02 = *(byte **)(*(int *)puVar15 + 0x50);
                      }
                      if (puVar17 != (undefined *)(uint)method_02[1]) {
                        return;
                      }
                      if (pMVar8->loadingUI != (LoadingUI *)0x0) {
                        bVar1 = LoadingUI::FadeOutComplete(pMVar8->loadingUI,method_02);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = UIStateManager::FrGetPreviousPhase
                                          ((UIStateManager *)pMVar8,(void *)0x0);
                        ppvVar21[-0x2a] = (void *)0x0;
                        ppvVar21[-0x29] = (void *)0x0;
                        bVar1 = true;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return;
                case (undefined *)0x22c3c2:
                  return;
                case (undefined *)0x22c3c6:
                  return;
                case (undefined *)0x22c3ca:
                  if (pMVar8->makePackageUI == (MakePackageUI *)0x0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar15 & 0xfffffffe) == 6) {
                return;
              }
              switch(puVar15) {
              case (undefined *)0x8:
                if (pMVar8->optionsUI == (OptionsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (pMVar8->multiPlayerUI == (MultiPlayerUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (pMVar8->propsStoreUI == (PropsStoreUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (pMVar8->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (pMVar8->readyGameUI != (ReadyGameMasterUI *)0x0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c(ppvVar21 + -0x28,7);
              (**(code **)ppvVar21[-0x27])(ppvVar21[-0x28]);
LAB_0022c4a0:
              return;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            ui_handler = (UIStateManager *)func_0x00e899f0();
            ppvVar21[-0x2b] = (void *)0x22c4ef;
            ppvVar21[-0x2c] = ppvVar21 + -0x23;
            ppvVar21[-0x2d] = puVar17;
            ppvVar21[-0x2e] = puVar15;
            ppvVar21[-0x2f] = pMVar8;
            ppvVar21[-0x30] = (void *)0x0;
            __this_09 = (MessageBoxUI *)0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
            __this_09 = (MessageBoxUI *)0x0;
            __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
            ui_handler[1].monitor = __this_04;
            if (__this_04 == (NetworkManager *)0x0) {
              return;
            }
            bVar1 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
            if (bVar1) {
LAB_0022c5a6:
              if (ui_handler[2].monitor == (void *)0x0) {
                __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_05,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  __this_09 = (MessageBoxUI *)0x0;
                  if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
                }
                puVar17 = PTR_DAT_0127e7f0;
                __this_06 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
                __this_06->stateMgr = ui_handler;
                ui_handler[2].monitor = __this_06;
                __this_09 = (MessageBoxUI *)0x0;
                if (__this_06 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::Create(__this_06,method_03);
                  __this_09 = ui_handler[2].monitor;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
                  iVar7 = *(int *)puVar17;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar17;
                  }
                  if ((__this_09 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (__this_09,pSVar19,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2e),
                                 *(byte *)(*(int *)(iVar7 + 0x50) + 8),ppvVar21[-0x33]),
                     ui_handler[2].monitor != (void *)0x0)) {
                    func_0x00e97d5c(ppvVar21 + -0x32,0xe);
                    (**(code **)ppvVar21[-0x31])(ppvVar21[-0x32]);
                    if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                      __this_09 = ui_handler[2].monitor;
                      func_0x00e97d5c(ppvVar21 + -0x32,6);
                      (**(code **)ppvVar21[-0x31])(ppvVar21[-0x32],__this_09);
                      if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::SetUIHandler(ui_handler->m_UIPopupManager,ui_handler,(void *)0x0)
                        ;
                        return;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            else {
              if (ui_handler[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
              bVar1 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
              if (!bVar1) goto LAB_0022c5a6;
            }
            if (ui_handler[1].monitor != (NetworkManager *)0x0) {
              bVar1 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
              if (bVar1) {
                return;
              }
              if (ui_handler[1].monitor != (NetworkManager *)0x0) {
                bVar1 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
                if (bVar1) {
                  return;
                }
                if (ui_handler[1].monitor != (NetworkManager *)0x0) {
                  NetworkManager::ProcessReceivedPackets(ui_handler[1].monitor,(void *)0x0);
                  return;
                }
              }
            }
LAB_0022c6d0:
            __this_07 = (UIStateManager *)func_0x00e899f0();
            ppvVar21[-0x34] = OnGUI + 1;
            ppvVar23 = ppvVar21 + -0x35;
            *ppvVar23 = ppvVar21 + -0x2c;
            ppvVar21[-0x36] = ui_handler;
            if ((__this_07[2].monitor != (UIControl *)0x0) &&
               (bVar1 = UIControl::get_Visible(__this_07[2].monitor,(void *)0x0), bVar1)) {
              return;
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
            if ((iVar7 == 9) &&
               (__this_08 = (MultiPlayerUI *)__this_07[1].m_UnityRuntimeReferenceData.instanceID,
               __this_08 != (MultiPlayerUI *)0x0)) {
              MultiPlayerUI::OnGUI(__this_08,method_04);
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
            if (iVar7 != 0xc) {
              return;
            }
            pvVar11 = __this_07[1].m_UnityRuntimeReferenceData.cachedPtr;
            if (pvVar11 == (void *)0x0) {
              return;
            }
            pvVar9 = ppvVar21[-0x36];
            ppvVar21[-0x34] = ppvVar21[-0x34];
            *ppvVar23 = *ppvVar23;
            ppvVar21[-0x36] = puVar17;
            ppvVar21[-0x37] = __this_09;
            ppvVar21[-0x38] = pvVar9;
            ppvVar21[-0x39] = unaff_r11;
            ppvVar21[-0x3a] = unaff_r10;
            ppvVar21[-0x3b] = pSVar19;
            pvVar9 = (void *)0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              pvVar9 = pRVar5->vUI;
            }
            if (pRVar5 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
              if (*(uint *)((int)pvVar9 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar1 = *(int *)((int)pvVar9 + 0x28) == 0;
              __this_00 = (UIControl *)0x0;
              if (!bVar1) {
                __this_00 = *(UIControl **)((int)pvVar11 + 0x28);
              }
              if (bVar1 || __this_00 == (UIControl *)0x0) {
                return;
              }
              bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(int *)((int)pvVar11 + 0x28) != 0) {
                if (*(int *)(*(int *)((int)pvVar11 + 0x28) + 0x50) == 0) {
                  return;
                }
                x = (UnityEngine_Object *)
                    func_0x001ce94c(*(undefined4 *)((int)pvVar11 + 8),
                                    *(undefined4 *)PTR_DAT_0127ee58);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                iVar7 = *(int *)((int)pvVar11 + 0x28);
                if (iVar7 != 0) {
                  iVar16 = 0;
                  ppvVar21[-0x3e] = PTR_DAT_0127c380;
                  ppvVar21[-0x3f] = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar7 + 0x50) == 0) break;
                    func_0x00e97d5c(ppvVar21 + -0x3d,0x14);
                    iVar7 = (**(code **)ppvVar21[-0x3c])(ppvVar21[-0x3d]);
                    if (iVar7 <= iVar16) {
                      return;
                    }
                    iVar2 = *(int *)((int)pvVar11 + 0x28);
                    iVar7 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar7 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar7 == 0) break;
                    func_0x00e97d5c(ppvVar21 + -0x3d,0x1f);
                    iVar7 = (**(code **)ppvVar21[-0x3c])(ppvVar21[-0x3d],iVar16);
                    UVar24.m_YMin = (float)extraout_var._0_4_;
                    UVar24.m_Width = (float)extraout_var._4_4_;
                    UVar24.m_Height = (float)extraout_var._8_4_;
                    UVar24.m_XMin = extraout_s0;
                    if (iVar7 == 0) break;
                    pSVar19 = *(System_String **)(iVar7 + 0x44);
                    if (((*(byte *)(*(int *)ppvVar21[-0x3e] + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)ppvVar21[-0x3e] + 0x60) == 0)) {
                      UVar24.m_XMin = (float)func_0x00e97f1c();
                      UVar24.m_YMin = (float)extraout_var_00._0_4_;
                      UVar24.m_Width = (float)extraout_var_00._4_4_;
                      UVar24.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar19 == (System_String *)0x0) break;
                    bVar1 = System.String::Equals
                                      (pSVar19,(System_String *)
                                               **(undefined4 **)(*(int *)ppvVar21[-0x3e] + 0x50),
                                       (void *)0x0);
                    if (!bVar1) {
                      pUVar3 = (UnityEngine_GUIStyle *)0x0;
                      if (x != (UnityEngine_Object *)0x0) {
                        pUVar3 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID
                        ;
                      }
                      if (x == (UnityEngine_Object *)0x0 || pUVar3 == (UnityEngine_GUIStyle *)0x0)
                      break;
                      UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                      pvVar20 = *(void **)(iVar7 + 0x44);
                      pSVar19 = *(System_String **)(iVar7 + 0x48);
                      pUVar3 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
                      pvVar9 = *(void **)(iVar7 + 0x50);
                      uVar4 = *(undefined4 *)(iVar7 + 0x54);
                      pvVar13 = (void *)x[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*(int *)ppvVar21[-0x3f] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)ppvVar21[-0x3f] + 0x60) == 0)) {
                        ppvVar21[-0x43] = pvVar13;
                        ppvVar21[-0x40] = pSVar19;
                        ppvVar21[-0x41] = pUVar3;
                        ppvVar21[-0x42] = pvVar9;
                        UVar24.m_XMin = (float)func_0x00e97f1c();
                        UVar24.m_YMin = (float)extraout_var_01._0_4_;
                        UVar24.m_Width = (float)extraout_var_01._4_4_;
                        UVar24.m_Height = (float)extraout_var_01._8_4_;
                        pvVar13 = ppvVar21[-0x43];
                        pvVar9 = ppvVar21[-0x42];
                        pUVar3 = ppvVar21[-0x41];
                        pSVar19 = ppvVar21[-0x40];
                      }
                      ppvVar21[-0x47] = (void *)uVar4;
                      ppvVar21[-0x46] = pvVar20;
                      ppvVar21[-0x45] = pvVar13;
                      ppvVar21[-0x44] = (void *)0x0;
                      UnityEngine.GUI::Label((void *)0x0,UVar24,pSVar19,pUVar3,pvVar9);
                    }
                    iVar7 = *(int *)((int)pvVar11 + 0x28);
                    iVar16 = iVar16 + 1;
                  } while (iVar7 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c(ppvVar21 + -0x21,6);
      (**(code **)ppvVar21[-0x20])(ppvVar21[-0x21]);
LAB_0022c2e4:
      return;
    case (undefined *)0x22bf7c:
      if (pMVar8->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize((void *)0x0,2,phase,(void *)0x0);
      FrFreeGotoShop(pMVar8,method_00);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_60 = (UIImage *)pMStackY_64;
      pMStackY_64 = pMStackY_68;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar4,0xffffffff,0,1);
      return;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (pMVar8->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar10) {
    case 8:
      if (pMVar8->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (pMVar8->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (pMVar8->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (pMVar8->extraUI == (ExtraUI *)0x0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (pMVar8->readyGameUI == (ReadyGameMasterUI *)0x0) {
        uVar28 = func_0x00e899f0();
        pvVar11 = extraout_r2_00;
        pUVar14 = (UIImage *)(UnitUI *)0x141e850;
        pppppppuVar18 = &pppppppuStackY_5c;
        pcVar22 = StartLoading + 1;
        uVar29 = uVar27;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStackY_70,5);
  (*(code *)*puStackY_6c)(uStackY_70);
LAB_0022c038:
  return;
}



// void MultiMenuScript__FrInit (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x227e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrInit(MultiMenuScript *__this,int phase,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  undefined4 uVar4;
  MultiMenuScript *pMVar5;
  Res2DManager *pRVar6;
  int iVar7;
  TimeManager *__this_01;
  UIStateManager *ui_handler;
  GameApp *__this_02;
  NetworkManager *__this_03;
  FadeAnimationScript *__this_04;
  MessageBoxUI *__this_05;
  UIStateManager *__this_06;
  MultiPlayerUI *__this_07;
  void *pvVar8;
  void *method_00;
  uint uVar9;
  void *method_01;
  byte *method_02;
  void *method_03;
  void *method_04;
  byte phase_00;
  int extraout_r2;
  int iVar10;
  int extraout_r2_00;
  void *pvVar11;
  MultiMenuScript *unaff_r4;
  int unaff_r5;
  UIImage *__this_08;
  undefined *puVar12;
  MessageBoxUI *__this_09;
  undefined4 unaff_r6;
  UnitUI *ui;
  undefined *puVar13;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  System_String *pSVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar15;
  undefined4 unaff_lr;
  int *piVar16;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar17;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auStack_c4 [136];
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e850 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141e850 = '\x01';
  }
  if ((uint)phase < 6) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[phase] * 2) {
    case (undefined *)0x22be80:
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(pRVar6,0xe,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x13,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,4,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,5,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,6,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,7,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,8,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x11,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x15,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x1b,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x17,(void *)0x0);
      ui = (UnitUI *)0x0;
      iVar10 = 100;
      pMVar5 = __this;
code_r0x0022c040:
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
      *(MultiMenuScript **)((int)register0x00000054 + -0x14) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      pSVar14 = (System_String *)0x0;
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar6,(byte)ui,iVar10,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)pMVar5,1,false,true,*(bool *)((int)register0x00000054 + -0x20),
                   *(void **)((int)register0x00000054 + -0x1c));
        return;
      }
      iVar7 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x22c089;
      *(undefined1 **)((int)register0x00000054 + -0x28) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(UnitUI **)((int)register0x00000054 + -0x2c) = ui;
      *(int *)((int)register0x00000054 + -0x30) = iVar10;
      *(MultiMenuScript **)((int)register0x00000054 + -0x34) = pMVar5;
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
      __this_08 = (UIImage *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar6,4,true,(void *)0x0);
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar6,5,true,(void *)0x0);
          pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar6 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar6,3,true,(void *)0x0);
            pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar6 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar6,6,true,(void *)0x0);
              if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar6 != (Res2DManager *)0x0) {
                      __this_08 = pRVar6->vUI;
                    }
                    if (pRVar6 != (Res2DManager *)0x0 && __this_08 != (UIImage *)0x0) {
                      if ((uint)__this_08->m_Id < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = (UnitUI *)__this_08[1].m_ClipRect.m_Width;
                      __this_08 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = 0;
                      UIImage::_ctor(__this_08,(void *)0x0);
                      if (__this_08 != (UIImage *)0x0) {
                        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
                        UIImage::AddObject(__this_08,ui,0,0,
                                           *(void **)((int)register0x00000054 + -0x74));
                        UVar17 = UIImage::GetObjectRect
                                           ((UIImage *)((int)register0x00000054 + -0x54),__this_08);
                        *(undefined4 *)((int)register0x00000054 + -0x74) =
                             *(undefined4 *)((int)register0x00000054 + -0x48);
                        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                        UIImage::set_Rect(__this_08,UVar17,
                                          *(void **)((int)register0x00000054 + -0x54));
                        color = UnityEngine.Color::get_black
                                          ((undefined1 *)((int)register0x00000054 + -100),
                                           (void *)0x0);
                        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x58);
                        *(undefined4 *)((int)register0x00000054 + -0x74) = unaff_r10;
                        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                        UIImage::SetColor(__this_08,color,*(void **)((int)register0x00000054 + -100)
                                         );
                        ui = (UnitUI *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_02._0_4_;
                          color.b = (float)extraout_var_02._4_4_;
                          color.a = (float)extraout_var_02._8_4_;
                        }
                        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                        *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
                        UnityEngine.Vector2::_ctor
                                  (color._0_8_,color.b,color.a,
                                   (undefined1 *)((int)register0x00000054 + -0x6c));
                        UIImage::SetSize(__this_08,color._0_8_,
                                         *(void **)((int)register0x00000054 + -0x6c));
                        if (*(int *)(iVar7 + 0x24) != 0) {
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),6);
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                                    (*(undefined4 *)((int)register0x00000054 + -0x44),__this_08);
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
      uVar19 = func_0x00e899f0();
      uVar9 = (uint)(uVar19 >> 0x20);
      iVar10 = (int)uVar19;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x22c26f;
      *(int *)((int)register0x00000054 + -0x7c) = (int)((int)register0x00000054 + -0x28);
      if (uVar19 < 0x600000000) {
LAB_0022c29a:
        iVar10 = (int)uVar19;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar19 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(iVar10 + 0x50) != 0) goto code_r0x0022c2d4;
          iVar10 = func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(iVar10 + 0x48) == 0) {
          iVar10 = func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(iVar10 + 0x38) == 0) {
            iVar10 = func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar9 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar9) {
        case 8:
          if (*(int *)(iVar10 + 0x4c) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(iVar10 + 0x54) == 0) {
            iVar10 = func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(iVar10 + 0x58) == 0) {
            iVar10 = func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(iVar10 + 0x3c) == 0) {
            uVar19 = func_0x00e899f0();
            puVar12 = (undefined *)(uVar19 >> 0x20);
            pMVar5 = (MultiMenuScript *)uVar19;
            *(undefined4 *)((int)register0x00000054 + -0x88) = 0x22c2ed;
            *(int **)((int)register0x00000054 + -0x8c) = (int *)((int)register0x00000054 + -0x7c);
            *(UnitUI **)((int)register0x00000054 + -0x90) = ui;
            *(UIImage **)((int)register0x00000054 + -0x94) = __this_08;
            *(int *)((int)register0x00000054 + -0x98) = iVar7;
            puVar13 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            iVar10 = *(int *)PTR_DAT_0127e7d4;
            uVar20 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
               (uVar20 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
              uVar20 = func_0x00e97f1c();
            }
            iVar10 = IAPUI::get_IapProcessing((void *)uVar20,(void *)(uVar20 >> 0x20));
            if ((iVar10 == 9) && (bVar1 = UpdateNetwork(pMVar5,method_01), bVar1)) {
              return;
            }
            __this_01 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (__this_01 != (TimeManager *)0x0) {
              TimeManager::Loop(__this_01,(void *)0x0);
              if (uVar19 < 0x600000000) {
LAB_0022c3ac:
                switch(&UNK_0022c3b6 + (int)puVar12 * 4) {
                case (undefined *)0x22c3b6:
                  iVar10 = 9;
                  *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                  bVar1 = false;
                  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
code_r0x0022c3da:
                  UIStateManager::FrGoToPhase
                            ((UIStateManager *)pMVar5,iVar10,bVar1,false,
                             *(bool *)((int)register0x00000054 + -0xa8),
                             *(void **)((int)register0x00000054 + -0xa4));
                  return;
                case (undefined *)0x22c3ba:
                  if (pMVar5->loadingUI != (LoadingUI *)0x0) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                              (*(undefined4 *)((int)register0x00000054 + -0xa0));
                    iVar10 = UIStateManager::FrGetPreviousPhase
                                       ((UIStateManager *)pMVar5,(void *)0x0);
                    puVar12 = PTR_DAT_0127ee58;
                    if (iVar10 != 0) {
                      return;
                    }
                    puVar13 = (undefined *)(uint)pMVar5->LoadingState;
                    iVar10 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar12;
                    }
                    method_02 = *(byte **)(iVar10 + 0x50);
                    if (puVar13 == (undefined *)(uint)*method_02) {
                      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar6 != (Res2DManager *)0x0) {
                        bVar1 = Res2DManager::LoadResPro(pRVar6,(void *)0x0);
                        if (!bVar1) {
                          return;
                        }
                        iVar10 = *(int *)puVar12;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar12;
                        }
                        pMVar5->LoadingState = *(byte *)(*(int *)(iVar10 + 0x50) + 1);
                        return;
                      }
                    }
                    else {
                      puVar13 = (undefined *)(uint)pMVar5->LoadingState;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        method_02 = *(byte **)(*(int *)puVar12 + 0x50);
                      }
                      if (puVar13 != (undefined *)(uint)method_02[1]) {
                        return;
                      }
                      if (pMVar5->loadingUI != (LoadingUI *)0x0) {
                        bVar1 = LoadingUI::FadeOutComplete(pMVar5->loadingUI,method_02);
                        if (!bVar1) {
                          return;
                        }
                        iVar10 = UIStateManager::FrGetPreviousPhase
                                           ((UIStateManager *)pMVar5,(void *)0x0);
                        *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                        *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                        bVar1 = true;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return;
                case (undefined *)0x22c3c2:
                  return;
                case (undefined *)0x22c3c6:
                  return;
                case (undefined *)0x22c3ca:
                  if (pMVar5->makePackageUI == (MakePackageUI *)0x0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar12 & 0xfffffffe) == 6) {
                return;
              }
              switch(puVar12) {
              case (undefined *)0x8:
                if (pMVar5->optionsUI == (OptionsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (pMVar5->multiPlayerUI == (MultiPlayerUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (pMVar5->propsStoreUI == (PropsStoreUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (pMVar5->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (pMVar5->readyGameUI != (ReadyGameMasterUI *)0x0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                        (*(undefined4 *)((int)register0x00000054 + -0xa0));
LAB_0022c4a0:
              return;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            ui_handler = (UIStateManager *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0x22c4ef;
            *(undefined1 **)((int)register0x00000054 + -0xb0) =
                 (undefined1 *)((int)register0x00000054 + -0x8c);
            *(undefined **)((int)register0x00000054 + -0xb4) = puVar13;
            *(undefined **)((int)register0x00000054 + -0xb8) = puVar12;
            *(MultiMenuScript **)((int)register0x00000054 + -0xbc) = pMVar5;
            *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
            __this_09 = (MessageBoxUI *)0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (__this_02 == (GameApp *)0x0) goto LAB_0022c6d0;
            __this_09 = (MessageBoxUI *)0x0;
            __this_03 = GameApp::GetNetworkManager(__this_02,(void *)0x0);
            ui_handler[1].monitor = __this_03;
            if (__this_03 == (NetworkManager *)0x0) {
              return;
            }
            bVar1 = NetworkManager::get_IsDisconnected(__this_03,(void *)0x0);
            if (bVar1) {
LAB_0022c5a6:
              if (ui_handler[2].monitor == (void *)0x0) {
                __this_04 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_04,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  __this_09 = (MessageBoxUI *)0x0;
                  if (__this_04 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(__this_04,(void *)0x0);
                }
                puVar13 = PTR_DAT_0127e7f0;
                __this_05 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                __this_05->stateMgr = ui_handler;
                ui_handler[2].monitor = __this_05;
                __this_09 = (MessageBoxUI *)0x0;
                if (__this_05 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::Create(__this_05,method_03);
                  __this_09 = ui_handler[2].monitor;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar14 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
                  iVar10 = *(int *)puVar13;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar13;
                  }
                  if ((__this_09 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (__this_09,pSVar14,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2e),
                                 *(byte *)(*(int *)(iVar10 + 0x50) + 8),
                                 *(void **)((int)register0x00000054 + -0xcc)),
                     ui_handler[2].monitor != (void *)0x0)) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -200),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc4))
                              (*(undefined4 *)((int)register0x00000054 + -200));
                    if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                      __this_09 = ui_handler[2].monitor;
                      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -200),6);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc4))
                                (*(undefined4 *)((int)register0x00000054 + -200),__this_09);
                      if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::SetUIHandler(ui_handler->m_UIPopupManager,ui_handler,(void *)0x0)
                        ;
                        return;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            else {
              if (ui_handler[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
              bVar1 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
              if (!bVar1) goto LAB_0022c5a6;
            }
            if (ui_handler[1].monitor != (NetworkManager *)0x0) {
              bVar1 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
              if (bVar1) {
                return;
              }
              if (ui_handler[1].monitor != (NetworkManager *)0x0) {
                bVar1 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
                if (bVar1) {
                  return;
                }
                if (ui_handler[1].monitor != (NetworkManager *)0x0) {
                  NetworkManager::ProcessReceivedPackets(ui_handler[1].monitor,(void *)0x0);
                  return;
                }
              }
            }
LAB_0022c6d0:
            __this_06 = (UIStateManager *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x22c6d5;
            piVar16 = (int *)((int)register0x00000054 + -0xd4);
            *piVar16 = (int)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0xd8) = ui_handler;
            if ((__this_06[2].monitor != (UIControl *)0x0) &&
               (bVar1 = UIControl::get_Visible(__this_06[2].monitor,(void *)0x0), bVar1)) {
              return;
            }
            iVar10 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if ((iVar10 == 9) &&
               (__this_07 = (MultiPlayerUI *)__this_06[1].m_UnityRuntimeReferenceData.instanceID,
               __this_07 != (MultiPlayerUI *)0x0)) {
              MultiPlayerUI::OnGUI(__this_07,method_04);
            }
            iVar10 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if (iVar10 != 0xc) {
              return;
            }
            pvVar8 = __this_06[1].m_UnityRuntimeReferenceData.cachedPtr;
            if (pvVar8 == (void *)0x0) {
              return;
            }
            uVar4 = *(undefined4 *)((int)register0x00000054 + -0xd8);
            *(undefined4 *)((int)register0x00000054 + -0xd0) =
                 *(undefined4 *)((int)register0x00000054 + -0xd0);
            *piVar16 = *piVar16;
            *(undefined **)((int)register0x00000054 + -0xd8) = puVar13;
            *(MessageBoxUI **)((int)register0x00000054 + -0xdc) = __this_09;
            *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar4;
            *(undefined4 *)((int)register0x00000054 + -0xe4) = unaff_r11;
            *(undefined4 *)((int)register0x00000054 + -0xe8) = unaff_r10;
            *(System_String **)((int)register0x00000054 + -0xec) = pSVar14;
            pvVar11 = (void *)0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar6 != (Res2DManager *)0x0) {
              pvVar11 = pRVar6->vUI;
            }
            if (pRVar6 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar1 = *(int *)((int)pvVar11 + 0x28) == 0;
              __this_00 = (UIControl *)0x0;
              if (!bVar1) {
                __this_00 = *(UIControl **)((int)pvVar8 + 0x28);
              }
              if (bVar1 || __this_00 == (UIControl *)0x0) {
                return;
              }
              bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(int *)((int)pvVar8 + 0x28) != 0) {
                if (*(int *)(*(int *)((int)pvVar8 + 0x28) + 0x50) == 0) {
                  return;
                }
                x = (UnityEngine_Object *)
                    func_0x001ce94c(*(undefined4 *)((int)pvVar8 + 8),*(undefined4 *)PTR_DAT_0127ee58
                                   );
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                iVar10 = *(int *)((int)pvVar8 + 0x28);
                if (iVar10 != 0) {
                  iVar7 = 0;
                  *(undefined **)((int)register0x00000054 + -0xf8) = PTR_DAT_0127c380;
                  *(undefined **)((int)register0x00000054 + -0xfc) = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar10 + 0x50) == 0) break;
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0x14);
                    iVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
                                       (*(undefined4 *)((int)register0x00000054 + -0xf4));
                    if (iVar10 <= iVar7) {
                      return;
                    }
                    iVar2 = *(int *)((int)pvVar8 + 0x28);
                    iVar10 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar10 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar10 == 0) break;
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0x1f);
                    iVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
                                       (*(undefined4 *)((int)register0x00000054 + -0xf4),iVar7);
                    UVar17.m_YMin = (float)extraout_var._0_4_;
                    UVar17.m_Width = (float)extraout_var._4_4_;
                    UVar17.m_Height = (float)extraout_var._8_4_;
                    UVar17.m_XMin = extraout_s0;
                    if (iVar10 == 0) break;
                    pSVar14 = *(System_String **)(iVar10 + 0x44);
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0xf8) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0xf8) + 0x60) == 0)) {
                      UVar17.m_XMin = (float)func_0x00e97f1c();
                      UVar17.m_YMin = (float)extraout_var_00._0_4_;
                      UVar17.m_Width = (float)extraout_var_00._4_4_;
                      UVar17.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar14 == (System_String *)0x0) break;
                    bVar1 = System.String::Equals
                                      (pSVar14,(System_String *)
                                               **(undefined4 **)
                                                 (**(int **)((int)register0x00000054 + -0xf8) + 0x50
                                                 ),(void *)0x0);
                    if (!bVar1) {
                      pUVar3 = (UnityEngine_GUIStyle *)0x0;
                      if (x != (UnityEngine_Object *)0x0) {
                        pUVar3 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID
                        ;
                      }
                      if (x == (UnityEngine_Object *)0x0 || pUVar3 == (UnityEngine_GUIStyle *)0x0)
                      break;
                      UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                      uVar4 = *(undefined4 *)(iVar10 + 0x44);
                      pSVar14 = *(System_String **)(iVar10 + 0x48);
                      pUVar3 = *(UnityEngine_GUIStyle **)(iVar10 + 0x4c);
                      pvVar11 = *(void **)(iVar10 + 0x50);
                      uVar15 = *(undefined4 *)(iVar10 + 0x54);
                      iVar10 = x[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0xfc) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0xfc) + 0x60) == 0)) {
                        *(int *)((int)register0x00000054 + -0x10c) = iVar10;
                        *(System_String **)((int)register0x00000054 + -0x100) = pSVar14;
                        *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0x104) = pUVar3;
                        *(void **)((int)register0x00000054 + -0x108) = pvVar11;
                        UVar17.m_XMin = (float)func_0x00e97f1c();
                        UVar17.m_YMin = (float)extraout_var_01._0_4_;
                        UVar17.m_Width = (float)extraout_var_01._4_4_;
                        UVar17.m_Height = (float)extraout_var_01._8_4_;
                        iVar10 = *(int *)((int)register0x00000054 + -0x10c);
                        pvVar11 = *(void **)((int)register0x00000054 + -0x108);
                        pUVar3 = *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0x104);
                        pSVar14 = *(System_String **)((int)register0x00000054 + -0x100);
                      }
                      *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar15;
                      *(undefined4 *)((int)register0x00000054 + -0x118) = uVar4;
                      *(int *)((int)register0x00000054 + -0x114) = iVar10;
                      *(undefined4 *)((int)register0x00000054 + -0x110) = 0;
                      UnityEngine.GUI::Label((void *)0x0,UVar17,pSVar14,pUVar3,pvVar11);
                    }
                    iVar10 = *(int *)((int)pvVar8 + 0x28);
                    iVar7 = iVar7 + 1;
                  } while (iVar10 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x84),6);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x80))
                (*(undefined4 *)((int)register0x00000054 + -0x84));
LAB_0022c2e4:
      return;
    case (undefined *)0x22bf7c:
      if (__this->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase_00 = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize((void *)0x0,2,phase_00,(void *)0x0);
      FrFreeGotoShop(__this,method_00);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar4,0xffffffff,0,1);
      return;
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase_00 = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (__this->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (__this->extraUI == (ExtraUI *)0x0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (__this->readyGameUI == (ReadyGameMasterUI *)0x0) {
        unaff_lr = 0x22c041;
        uVar18 = func_0x00e899f0();
        ui = (UnitUI *)((ulonglong)uVar18 >> 0x20);
        pMVar5 = (MultiMenuScript *)uVar18;
        iVar10 = extraout_r2_00;
        unaff_r4 = __this;
        unaff_r5 = phase;
        unaff_r6 = 0x141e850;
        unaff_r7 = auStack_3c + 0x34;
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStack_1c,5);
  (*(code *)*uStack_18)(uStack_1c);
LAB_0022c038:
  return;
}



// void MultiMenuScript__StartLoading (MultiMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x228040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartLoading(MultiMenuScript *__this,byte mode,int nMax,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  Res2DManager *pRVar4;
  int iVar5;
  undefined4 uVar6;
  MultiMenuScript *__this_01;
  TimeManager *__this_02;
  UIStateManager *ui_handler;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *__this_06;
  UIStateManager *__this_07;
  MultiPlayerUI *__this_08;
  void *pvVar7;
  uint uVar8;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar9;
  UIImage *__this_09;
  undefined *puVar10;
  MessageBoxUI *__this_10;
  int iVar11;
  UnitUI *ui;
  undefined *puVar12;
  System_String *pSVar13;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar14;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  System_String *pSStackY_ec;
  undefined4 uStackY_e4;
  UIStateManager *pUStackY_e0;
  MessageBoxUI *pMStackY_dc;
  UIStateManager *pUStackY_d8;
  void ******ppppppvStackY_d4;
  undefined4 uStackY_d0;
  void *in_stack_ffffff34;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  MultiMenuScript *pMStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  void *****pppppvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  UIImage *pUStack_94;
  UnitUI *pUStack_90;
  void ****ppppvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  void ***pppvStack_7c;
  undefined4 uStack_78;
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  void **ppvStack_28;
  float fStack_24;
  
  ui = (UnitUI *)(uint)mode;
  pSVar13 = (System_String *)0x0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar4,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  iVar5 = func_0x00e899f0();
  fStack_24 = 3.191475e-39;
  __this_09 = (UIImage *)0x141e870;
  ppvStack_28 = apvStack_54 + 0x13;
  if (cRam0141e870 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e870 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar4,4,true,(void *)0x0);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar4,5,true,(void *)0x0);
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar4,3,true,(void *)0x0);
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar4,6,true,(void *)0x0);
          if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
            UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
            if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
              UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
              bVar1 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar1) {
                if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                  if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                    goto LAB_0022c17a;
                  }
                }
              }
              else {
LAB_0022c17a:
                pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar4 != (Res2DManager *)0x0) {
                  __this_09 = pRVar4->vUI;
                }
                if (pRVar4 != (Res2DManager *)0x0 && __this_09 != (UIImage *)0x0) {
                  if ((uint)__this_09->m_Id < 0x17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ui = (UnitUI *)__this_09[1].m_ClipRect.m_Width;
                  __this_09 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                  unaff_r11 = 0;
                  UIImage::_ctor(__this_09,(void *)0x0);
                  if (__this_09 != (UIImage *)0x0) {
                    UIImage::AddObject(__this_09,ui,0,0,(void *)0x0);
                    UVar14 = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_09);
                    UIImage::set_Rect(__this_09,UVar14,apvStack_54[0]);
                    color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
                    UIImage::SetColor(__this_09,color,apvStack_64[0]);
                    ui = (UnitUI *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      color.r = (float)func_0x00e97f1c();
                      color.g = (float)extraout_var_02._0_4_;
                      color.b = (float)extraout_var_02._4_4_;
                      color.a = (float)extraout_var_02._8_4_;
                    }
                    uStack_68 = 0;
                    pvStack_6c = (void *)0x0;
                    UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
                    UIImage::SetSize(__this_09,color._0_8_,pvStack_6c);
                    if (*(int *)(iVar5 + 0x24) != 0) {
                      func_0x00e97d5c(&fStack_44,6);
                      (*(code *)*puStack_40)(fStack_44,__this_09);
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
  uVar15 = func_0x00e899f0();
  uVar8 = (uint)(uVar15 >> 0x20);
  iVar11 = (int)uVar15;
  uStack_78 = 0x22c26f;
  pppvStack_7c = &ppvStack_28;
  if (uVar15 < 0x600000000) {
LAB_0022c29a:
    iVar11 = (int)uVar15;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar15 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(iVar11 + 0x50) != 0) goto code_r0x0022c2d4;
      iVar11 = func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(iVar11 + 0x48) == 0) {
      iVar11 = func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(iVar11 + 0x38) == 0) {
        iVar11 = func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar11 + 0x4c) == 0) {
        uVar15 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(iVar11 + 0x54) == 0) {
        iVar11 = func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(iVar11 + 0x58) == 0) {
        iVar11 = func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(iVar11 + 0x3c) == 0) {
        uVar15 = func_0x00e899f0();
        puVar10 = (undefined *)(uVar15 >> 0x20);
        __this_01 = (MultiMenuScript *)uVar15;
        uStack_88 = 0x22c2ed;
        puVar12 = (undefined *)0x141e854;
        iStack_98 = iVar5;
        pUStack_94 = __this_09;
        pUStack_90 = ui;
        ppppvStack_8c = &pppvStack_7c;
        if (cRam0141e854 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          cRam0141e854 = '\x01';
        }
        iVar5 = *(int *)PTR_DAT_0127e7d4;
        uVar16 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
           (uVar16 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
          uVar16 = func_0x00e97f1c();
        }
        iVar5 = IAPUI::get_IapProcessing((void *)uVar16,(void *)(uVar16 >> 0x20));
        if ((iVar5 == 9) && (bVar1 = UpdateNetwork(__this_01,method_00), bVar1)) {
          return;
        }
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (TimeManager *)0x0) {
          TimeManager::Loop(__this_02,(void *)0x0);
          if (uVar15 < 0x600000000) {
LAB_0022c3ac:
            switch(&UNK_0022c3b6 + (int)puVar10 * 4) {
            case (undefined *)0x22c3b6:
              iVar5 = 9;
              bVar1 = false;
code_r0x0022c3da:
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this_01,iVar5,bVar1,false,false,(void *)0x0);
              return;
            case (undefined *)0x22c3ba:
              if (__this_01->loadingUI != (LoadingUI *)0x0) {
                func_0x00e97d5c(&uStack_a0,7);
                (*(code *)*puStack_9c)(uStack_a0);
                iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
                puVar10 = PTR_DAT_0127ee58;
                if (iVar5 != 0) {
                  return;
                }
                puVar12 = (undefined *)(uint)__this_01->LoadingState;
                iVar5 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar10;
                }
                method_01 = *(byte **)(iVar5 + 0x50);
                if (puVar12 == (undefined *)(uint)*method_01) {
                  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar4 != (Res2DManager *)0x0) {
                    bVar1 = Res2DManager::LoadResPro(pRVar4,(void *)0x0);
                    if (!bVar1) {
                      return;
                    }
                    iVar5 = *(int *)puVar10;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar5 = *(int *)puVar10;
                    }
                    __this_01->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  puVar12 = (undefined *)(uint)__this_01->LoadingState;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    method_01 = *(byte **)(*(int *)puVar10 + 0x50);
                  }
                  if (puVar12 != (undefined *)(uint)method_01[1]) {
                    return;
                  }
                  if (__this_01->loadingUI != (LoadingUI *)0x0) {
                    bVar1 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_01);
                    if (!bVar1) {
                      return;
                    }
                    iVar5 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)__this_01,(void *)0x0);
                    bVar1 = true;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return;
            case (undefined *)0x22c3c2:
              return;
            case (undefined *)0x22c3c6:
              return;
            case (undefined *)0x22c3ca:
              if (__this_01->makePackageUI == (MakePackageUI *)0x0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if (((uint)puVar10 & 0xfffffffe) == 6) {
            return;
          }
          switch(puVar10) {
          case (undefined *)0x8:
            if (__this_01->optionsUI == (OptionsUI *)0x0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case (undefined *)0x9:
code_r0x0022c472:
            if (__this_01->multiPlayerUI == (MultiPlayerUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case (undefined *)0xa:
code_r0x0022c47a:
            if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case (undefined *)0xb:
code_r0x0022c482:
            if (__this_01->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
            break;
          case (undefined *)0xc:
            if (__this_01->readyGameUI != (ReadyGameMasterUI *)0x0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_a0,7);
          (*(code *)*puStack_9c)(uStack_a0);
LAB_0022c4a0:
          return;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        ui_handler = (UIStateManager *)func_0x00e899f0();
        uStack_ac = 0x22c4ef;
        uStack_c0 = 0;
        __this_10 = (MessageBoxUI *)0x141e858;
        pMStack_bc = __this_01;
        puStack_b8 = puVar10;
        puStack_b4 = puVar12;
        pppppvStack_b0 = &ppppvStack_8c;
        if (cRam0141e858 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
        __this_10 = (MessageBoxUI *)0x0;
        __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
        ui_handler[1].monitor = __this_04;
        if (__this_04 == (NetworkManager *)0x0) {
          return;
        }
        bVar1 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
        if (bVar1) {
LAB_0022c5a6:
          if (ui_handler[2].monitor == (void *)0x0) {
            __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar1) {
              __this_10 = (MessageBoxUI *)0x0;
              if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
            }
            puVar12 = PTR_DAT_0127e7f0;
            __this_06 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
            __this_06->stateMgr = ui_handler;
            ui_handler[2].monitor = __this_06;
            __this_10 = (MessageBoxUI *)0x0;
            if (__this_06 != (MessageBoxUI *)0x0) {
              MessageBoxUI::Create(__this_06,method_02);
              __this_10 = ui_handler[2].monitor;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar13 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
              iVar5 = *(int *)puVar12;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar12;
              }
              if ((__this_10 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (__this_10,pSVar13,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2e),
                             *(byte *)(*(int *)(iVar5 + 0x50) + 8),in_stack_ffffff34),
                 ui_handler[2].monitor != (void *)0x0)) {
                func_0x00e97d5c(&uStack_c8,0xe);
                (*(code *)*puStack_c4)(uStack_c8);
                if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                  __this_10 = ui_handler[2].monitor;
                  func_0x00e97d5c(&uStack_c8,6);
                  (*(code *)*puStack_c4)(uStack_c8,__this_10);
                  if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::SetUIHandler(ui_handler->m_UIPopupManager,ui_handler,(void *)0x0);
                    return;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        else {
          if (ui_handler[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
          bVar1 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
          if (!bVar1) goto LAB_0022c5a6;
        }
        if (ui_handler[1].monitor != (NetworkManager *)0x0) {
          bVar1 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
          if (bVar1) {
            return;
          }
          if (ui_handler[1].monitor != (NetworkManager *)0x0) {
            bVar1 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
            if (bVar1) {
              return;
            }
            if (ui_handler[1].monitor != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(ui_handler[1].monitor,(void *)0x0);
              return;
            }
          }
        }
LAB_0022c6d0:
        __this_07 = (UIStateManager *)func_0x00e899f0();
        uStackY_d0 = 0x22c6d5;
        pUStackY_d8 = ui_handler;
        ppppppvStackY_d4 = &pppppvStack_b0;
        if ((__this_07[2].monitor != (UIControl *)0x0) &&
           (bVar1 = UIControl::get_Visible(__this_07[2].monitor,(void *)0x0), bVar1)) {
          return;
        }
        iVar5 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if ((iVar5 == 9) &&
           (__this_08 = (MultiPlayerUI *)__this_07[1].m_UnityRuntimeReferenceData.instanceID,
           __this_08 != (MultiPlayerUI *)0x0)) {
          MultiPlayerUI::OnGUI(__this_08,method_03);
        }
        iVar5 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if (iVar5 != 0xc) {
          return;
        }
        pvVar7 = __this_07[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar7 == (void *)0x0) {
          return;
        }
        pUStackY_e0 = pUStackY_d8;
        pvVar9 = (void *)0x141e568;
        pSStackY_ec = pSVar13;
        uStackY_e4 = unaff_r11;
        pMStackY_dc = __this_10;
        pUStackY_d8 = (UIStateManager *)puVar12;
        if (cRam0141e568 == '\0') {
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
        }
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 != (Res2DManager *)0x0) {
          pvVar9 = pRVar4->vUI;
        }
        if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
          if (*(uint *)((int)pvVar9 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar1 = *(int *)((int)pvVar9 + 0x28) == 0;
          __this_00 = (UIControl *)0x0;
          if (!bVar1) {
            __this_00 = *(UIControl **)((int)pvVar7 + 0x28);
          }
          if (bVar1 || __this_00 == (UIControl *)0x0) {
            return;
          }
          bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
          if (!bVar1) {
            return;
          }
          if (*(int *)((int)pvVar7 + 0x28) != 0) {
            if (*(int *)(*(int *)((int)pvVar7 + 0x28) + 0x50) == 0) {
              return;
            }
            x = (UnityEngine_Object *)
                func_0x001ce94c(*(undefined4 *)((int)pvVar7 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            puVar10 = PTR_DAT_0127c380;
            puVar12 = PTR_DAT_0127c248;
            if (!bVar1) {
              return;
            }
            iVar5 = *(int *)((int)pvVar7 + 0x28);
            if (iVar5 != 0) {
              iVar11 = 0;
              do {
                if (*(int *)(iVar5 + 0x50) == 0) break;
                func_0x00e97d5c(&uStackY_f4,0x14);
                iVar5 = (*(code *)*puStackY_f0)(uStackY_f4);
                if (iVar5 <= iVar11) {
                  return;
                }
                iVar2 = *(int *)((int)pvVar7 + 0x28);
                iVar5 = extraout_r2;
                if (iVar2 != 0) {
                  iVar5 = *(int *)(iVar2 + 0x50);
                }
                if (iVar2 == 0 || iVar5 == 0) break;
                func_0x00e97d5c(&uStackY_f4,0x1f);
                iVar5 = (*(code *)*puStackY_f0)(uStackY_f4,iVar11);
                UVar14.m_YMin = (float)extraout_var._0_4_;
                UVar14.m_Width = (float)extraout_var._4_4_;
                UVar14.m_Height = (float)extraout_var._8_4_;
                UVar14.m_XMin = extraout_s0;
                if (iVar5 == 0) break;
                pSVar13 = *(System_String **)(iVar5 + 0x44);
                iVar2 = *(int *)puVar10;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  UVar14.m_XMin = (float)func_0x00e97f1c();
                  UVar14.m_YMin = (float)extraout_var_00._0_4_;
                  UVar14.m_Width = (float)extraout_var_00._4_4_;
                  UVar14.m_Height = (float)extraout_var_00._8_4_;
                }
                if (pSVar13 == (System_String *)0x0) break;
                bVar1 = System.String::Equals
                                  (pSVar13,(System_String *)
                                           **(undefined4 **)(*(int *)puVar10 + 0x50),(void *)0x0);
                if (!bVar1) {
                  pUVar3 = (UnityEngine_GUIStyle *)0x0;
                  if (x != (UnityEngine_Object *)0x0) {
                    pUVar3 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                  }
                  if (x == (UnityEngine_Object *)0x0 || pUVar3 == (UnityEngine_GUIStyle *)0x0)
                  break;
                  UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                  pSVar13 = *(System_String **)(iVar5 + 0x48);
                  pUVar3 = *(UnityEngine_GUIStyle **)(iVar5 + 0x4c);
                  pvVar9 = *(void **)(iVar5 + 0x50);
                  if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
                    UVar14.m_XMin = (float)func_0x00e97f1c();
                    UVar14.m_YMin = (float)extraout_var_01._0_4_;
                    UVar14.m_Width = (float)extraout_var_01._4_4_;
                    UVar14.m_Height = (float)extraout_var_01._8_4_;
                  }
                  UnityEngine.GUI::Label((void *)0x0,UVar14,pSVar13,pUVar3,pvVar9);
                }
                iVar5 = *(int *)((int)pvVar7 + 0x28);
                iVar11 = iVar11 + 1;
              } while (iVar5 != 0);
            }
          }
        }
        func_0x00e899f0();
        return;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_84,6);
  (*(code *)*puStack_80)(uStack_84);
LAB_0022c2e4:
  return;
}



// void MultiMenuScript__FrFreeGotoShop (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFreeGotoShop(MultiMenuScript *__this,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  bool bVar3;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar4;
  UnityEngine_GUIStyle *pUVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  MultiMenuScript *__this_01;
  int iVar8;
  TimeManager *__this_02;
  UIStateManager *ui_handler;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *__this_06;
  UIStateManager *__this_07;
  MultiPlayerUI *__this_08;
  void *pvVar9;
  uint uVar10;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar11;
  System_String *pSVar12;
  UIImage *__this_09;
  MessageBoxUI *__this_10;
  int iVar13;
  UnitUI *unaff_r6;
  undefined *puVar14;
  System_String *unaff_r8;
  undefined4 unaff_r11;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar15;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  ulonglong uVar16;
  ulonglong uVar17;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  System_String *pSStackY_cc;
  undefined4 uStackY_c4;
  UIStateManager *pUStackY_c0;
  MessageBoxUI *pMStackY_bc;
  UIStateManager *pUStackY_b8;
  void *****pppppvStackY_b4;
  undefined4 uStackY_b0;
  void *in_stack_ffffff54;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void ****ppppvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  MultiMenuScript *pMStack_78;
  UIImage *pUStack_74;
  UnitUI *pUStack_70;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  ppvVar1 = apvStack_34 + 0xb;
  __this_09 = (UIImage *)0x141e870;
  if (cRam0141e870 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e870 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar7,4,true,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar7,5,true,(void *)0x0);
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar7,3,true,(void *)0x0);
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar7,6,true,(void *)0x0);
          if (__this->m_UIManager != (UIManager *)0x0) {
            UIManager::Destory(__this->m_UIManager,(void *)0x0);
            if (__this->m_UIManager != (UIManager *)0x0) {
              UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)__this->m_UIPopupManager,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar3) {
                if (__this->m_UIPopupManager != (UIManager *)0x0) {
                  UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                  if (__this->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                    goto LAB_0022c17a;
                  }
                }
              }
              else {
LAB_0022c17a:
                pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar7 != (Res2DManager *)0x0) {
                  __this_09 = pRVar7->vUI;
                }
                if (pRVar7 != (Res2DManager *)0x0 && __this_09 != (UIImage *)0x0) {
                  if ((uint)__this_09->m_Id < 0x17) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (UnitUI *)__this_09[1].m_ClipRect.m_Width;
                  __this_09 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                  unaff_r11 = 0;
                  UIImage::_ctor(__this_09,(void *)0x0);
                  if (__this_09 != (UIImage *)0x0) {
                    UIImage::AddObject(__this_09,unaff_r6,0,0,(void *)0x0);
                    UVar15 = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_09);
                    UIImage::set_Rect(__this_09,UVar15,apvStack_34[0]);
                    color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                    UIImage::SetColor(__this_09,color,apvStack_44[0]);
                    unaff_r6 = (UnitUI *)PTR_DAT_0127ccd8;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      color.r = (float)func_0x00e97f1c();
                      color.g = (float)extraout_var_02._0_4_;
                      color.b = (float)extraout_var_02._4_4_;
                      color.a = (float)extraout_var_02._8_4_;
                    }
                    uStack_48 = 0;
                    pvStack_4c = (void *)0x0;
                    UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                    UIImage::SetSize(__this_09,color._0_8_,pvStack_4c);
                    if (__this->m_UIManager != (UIManager *)0x0) {
                      func_0x00e97d5c(&fStack_24,6);
                      (*(code *)*puStack_20)(fStack_24,__this_09);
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
  uVar16 = func_0x00e899f0();
  uVar10 = (uint)(uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  uStack_58 = 0x22c26f;
  ppvStack_5c = ppvVar1;
  if (uVar16 < 0x600000000) {
LAB_0022c29a:
    iVar8 = (int)uVar16;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar16 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(iVar8 + 0x50) != 0) goto code_r0x0022c2d4;
      iVar8 = func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(iVar8 + 0x48) == 0) {
      iVar8 = func_0x00e899f0();
code_r0x0022c2b4:
      if (*(int *)(iVar8 + 0x38) == 0) {
        iVar8 = func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar10) {
    case 8:
      if (*(int *)(iVar8 + 0x4c) == 0) {
        uVar16 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (*(int *)(iVar8 + 0x54) == 0) {
        iVar8 = func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (*(int *)(iVar8 + 0x58) == 0) {
        iVar8 = func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (*(int *)(iVar8 + 0x3c) == 0) {
        uVar16 = func_0x00e899f0();
        uVar10 = (uint)(uVar16 >> 0x20);
        __this_01 = (MultiMenuScript *)uVar16;
        uStack_68 = 0x22c2ed;
        puVar14 = (undefined *)0x141e854;
        pMStack_78 = __this;
        pUStack_74 = __this_09;
        pUStack_70 = unaff_r6;
        pppvStack_6c = &ppvStack_5c;
        if (cRam0141e854 == '\0') {
          uVar6 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar6;
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          cRam0141e854 = '\x01';
        }
        iVar8 = *(int *)PTR_DAT_0127e7d4;
        uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
           (uVar17 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
          uVar17 = func_0x00e97f1c();
        }
        iVar8 = IAPUI::get_IapProcessing((void *)uVar17,(void *)(uVar17 >> 0x20));
        if ((iVar8 == 9) && (bVar3 = UpdateNetwork(__this_01,method_00), bVar3)) {
          return;
        }
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (TimeManager *)0x0) {
          TimeManager::Loop(__this_02,(void *)0x0);
          if (uVar16 < 0x600000000) {
LAB_0022c3ac:
            switch(&UNK_0022c3b6 + uVar10 * 4) {
            case (undefined *)0x22c3b6:
              iVar8 = 9;
              bVar3 = false;
code_r0x0022c3da:
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this_01,iVar8,bVar3,false,false,(void *)0x0);
              return;
            case (undefined *)0x22c3ba:
              if (__this_01->loadingUI != (LoadingUI *)0x0) {
                func_0x00e97d5c(&uStack_80,7);
                (*(code *)*puStack_7c)(uStack_80);
                iVar8 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
                puVar2 = PTR_DAT_0127ee58;
                if (iVar8 != 0) {
                  return;
                }
                puVar14 = (undefined *)(uint)__this_01->LoadingState;
                iVar8 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar2;
                }
                method_01 = *(byte **)(iVar8 + 0x50);
                if (puVar14 == (undefined *)(uint)*method_01) {
                  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar7 != (Res2DManager *)0x0) {
                    bVar3 = Res2DManager::LoadResPro(pRVar7,(void *)0x0);
                    if (!bVar3) {
                      return;
                    }
                    iVar8 = *(int *)puVar2;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar2;
                    }
                    __this_01->LoadingState = *(byte *)(*(int *)(iVar8 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  puVar14 = (undefined *)(uint)__this_01->LoadingState;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    method_01 = *(byte **)(*(int *)puVar2 + 0x50);
                  }
                  if (puVar14 != (undefined *)(uint)method_01[1]) {
                    return;
                  }
                  if (__this_01->loadingUI != (LoadingUI *)0x0) {
                    bVar3 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_01);
                    if (!bVar3) {
                      return;
                    }
                    iVar8 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)__this_01,(void *)0x0);
                    bVar3 = true;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return;
            case (undefined *)0x22c3c2:
              return;
            case (undefined *)0x22c3c6:
              return;
            case (undefined *)0x22c3ca:
              if (__this_01->makePackageUI == (MakePackageUI *)0x0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if ((uVar10 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar10) {
          case 8:
            if (__this_01->optionsUI == (OptionsUI *)0x0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case 9:
code_r0x0022c472:
            if (__this_01->multiPlayerUI == (MultiPlayerUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case 10:
code_r0x0022c47a:
            if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case 0xb:
code_r0x0022c482:
            if (__this_01->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
            break;
          case 0xc:
            if (__this_01->readyGameUI != (ReadyGameMasterUI *)0x0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_80,7);
          (*(code *)*puStack_7c)(uStack_80);
LAB_0022c4a0:
          return;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        ui_handler = (UIStateManager *)func_0x00e899f0();
        uStack_8c = 0x22c4ef;
        __this_10 = (MessageBoxUI *)0x141e858;
        ppppvStack_90 = &pppvStack_6c;
        if (cRam0141e858 == '\0') {
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
        __this_10 = (MessageBoxUI *)0x0;
        __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
        ui_handler[1].monitor = __this_04;
        if (__this_04 == (NetworkManager *)0x0) {
          return;
        }
        bVar3 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
        if (bVar3) {
LAB_0022c5a6:
          if (ui_handler[2].monitor == (void *)0x0) {
            __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar3) {
              __this_10 = (MessageBoxUI *)0x0;
              if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
            }
            puVar14 = PTR_DAT_0127e7f0;
            __this_06 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
            __this_06->stateMgr = ui_handler;
            ui_handler[2].monitor = __this_06;
            __this_10 = (MessageBoxUI *)0x0;
            if (__this_06 != (MessageBoxUI *)0x0) {
              MessageBoxUI::Create(__this_06,method_02);
              __this_10 = ui_handler[2].monitor;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
              iVar8 = *(int *)puVar14;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar14;
              }
              if ((__this_10 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (__this_10,unaff_r8,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2e),
                             *(byte *)(*(int *)(iVar8 + 0x50) + 8),in_stack_ffffff54),
                 ui_handler[2].monitor != (void *)0x0)) {
                func_0x00e97d5c(&uStack_a8,0xe);
                (*(code *)*puStack_a4)(uStack_a8);
                if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                  __this_10 = ui_handler[2].monitor;
                  func_0x00e97d5c(&uStack_a8,6);
                  (*(code *)*puStack_a4)(uStack_a8,__this_10);
                  if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::SetUIHandler(ui_handler->m_UIPopupManager,ui_handler,(void *)0x0);
                    return;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        else {
          if (ui_handler[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
          bVar3 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
          if (!bVar3) goto LAB_0022c5a6;
        }
        if (ui_handler[1].monitor != (NetworkManager *)0x0) {
          bVar3 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
          if (bVar3) {
            return;
          }
          if (ui_handler[1].monitor != (NetworkManager *)0x0) {
            bVar3 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
            if (bVar3) {
              return;
            }
            if (ui_handler[1].monitor != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(ui_handler[1].monitor,(void *)0x0);
              return;
            }
          }
        }
LAB_0022c6d0:
        __this_07 = (UIStateManager *)func_0x00e899f0();
        uStackY_b0 = 0x22c6d5;
        pUStackY_b8 = ui_handler;
        pppppvStackY_b4 = &ppppvStack_90;
        if ((__this_07[2].monitor != (UIControl *)0x0) &&
           (bVar3 = UIControl::get_Visible(__this_07[2].monitor,(void *)0x0), bVar3)) {
          return;
        }
        iVar8 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if ((iVar8 == 9) &&
           (__this_08 = (MultiPlayerUI *)__this_07[1].m_UnityRuntimeReferenceData.instanceID,
           __this_08 != (MultiPlayerUI *)0x0)) {
          MultiPlayerUI::OnGUI(__this_08,method_03);
        }
        iVar8 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
        if (iVar8 != 0xc) {
          return;
        }
        pvVar9 = __this_07[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar9 == (void *)0x0) {
          return;
        }
        pUStackY_c0 = pUStackY_b8;
        pvVar11 = (void *)0x141e568;
        pSStackY_cc = unaff_r8;
        uStackY_c4 = unaff_r11;
        pMStackY_bc = __this_10;
        pUStackY_b8 = (UIStateManager *)puVar14;
        if (cRam0141e568 == '\0') {
          uVar6 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar6;
        }
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 != (Res2DManager *)0x0) {
          pvVar11 = pRVar7->vUI;
        }
        if (pRVar7 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
          if (*(uint *)((int)pvVar11 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar3 = *(int *)((int)pvVar11 + 0x28) == 0;
          __this_00 = (UIControl *)0x0;
          if (!bVar3) {
            __this_00 = *(UIControl **)((int)pvVar9 + 0x28);
          }
          if (bVar3 || __this_00 == (UIControl *)0x0) {
            return;
          }
          bVar3 = UIControl::get_Visible(__this_00,(void *)0x0);
          if (!bVar3) {
            return;
          }
          if (*(int *)((int)pvVar9 + 0x28) != 0) {
            if (*(int *)(*(int *)((int)pvVar9 + 0x28) + 0x50) == 0) {
              return;
            }
            x = (UnityEngine_Object *)
                func_0x001ce94c(*(undefined4 *)((int)pvVar9 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            puVar2 = PTR_DAT_0127c380;
            puVar14 = PTR_DAT_0127c248;
            if (!bVar3) {
              return;
            }
            iVar8 = *(int *)((int)pvVar9 + 0x28);
            if (iVar8 != 0) {
              iVar13 = 0;
              do {
                if (*(int *)(iVar8 + 0x50) == 0) break;
                func_0x00e97d5c(&uStackY_d4,0x14);
                iVar8 = (*(code *)*puStackY_d0)(uStackY_d4);
                if (iVar8 <= iVar13) {
                  return;
                }
                iVar4 = *(int *)((int)pvVar9 + 0x28);
                iVar8 = extraout_r2;
                if (iVar4 != 0) {
                  iVar8 = *(int *)(iVar4 + 0x50);
                }
                if (iVar4 == 0 || iVar8 == 0) break;
                func_0x00e97d5c(&uStackY_d4,0x1f);
                iVar8 = (*(code *)*puStackY_d0)(uStackY_d4,iVar13);
                UVar15.m_YMin = (float)extraout_var._0_4_;
                UVar15.m_Width = (float)extraout_var._4_4_;
                UVar15.m_Height = (float)extraout_var._8_4_;
                UVar15.m_XMin = extraout_s0;
                if (iVar8 == 0) break;
                pSVar12 = *(System_String **)(iVar8 + 0x44);
                iVar4 = *(int *)puVar2;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  UVar15.m_XMin = (float)func_0x00e97f1c();
                  UVar15.m_YMin = (float)extraout_var_00._0_4_;
                  UVar15.m_Width = (float)extraout_var_00._4_4_;
                  UVar15.m_Height = (float)extraout_var_00._8_4_;
                }
                if (pSVar12 == (System_String *)0x0) break;
                bVar3 = System.String::Equals
                                  (pSVar12,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50)
                                   ,(void *)0x0);
                if (!bVar3) {
                  pUVar5 = (UnityEngine_GUIStyle *)0x0;
                  if (x != (UnityEngine_Object *)0x0) {
                    pUVar5 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                  }
                  if (x == (UnityEngine_Object *)0x0 || pUVar5 == (UnityEngine_GUIStyle *)0x0)
                  break;
                  UnityEngine.GUIStyle::set_alignment(pUVar5,3,(void *)0x0);
                  pSVar12 = *(System_String **)(iVar8 + 0x48);
                  pUVar5 = *(UnityEngine_GUIStyle **)(iVar8 + 0x4c);
                  pvVar11 = *(void **)(iVar8 + 0x50);
                  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                    UVar15.m_XMin = (float)func_0x00e97f1c();
                    UVar15.m_YMin = (float)extraout_var_01._0_4_;
                    UVar15.m_Width = (float)extraout_var_01._4_4_;
                    UVar15.m_Height = (float)extraout_var_01._8_4_;
                  }
                  UnityEngine.GUI::Label((void *)0x0,UVar15,pSVar12,pUVar5,pvVar11);
                }
                iVar8 = *(int *)((int)pvVar9 + 0x28);
                iVar13 = iVar13 + 1;
              } while (iVar8 != 0);
            }
          }
        }
        func_0x00e899f0();
        return;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_64,6);
  (*(code *)*puStack_60)(uStack_64);
LAB_0022c2e4:
  return;
}



// void MultiMenuScript__FrClose (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x228270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrClose(MultiMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  Res2DManager *pRVar5;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar6;
  UnityEngine_GUIStyle *pUVar7;
  MultiMenuScript *__this_01;
  undefined4 uVar8;
  int iVar9;
  TimeManager *__this_02;
  UIStateManager *pUVar10;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *pMVar11;
  MultiPlayerUI *__this_06;
  void *pvVar12;
  uint uVar13;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar14;
  System_String *pSVar15;
  int iVar16;
  System_String *unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uStackY_80;
  undefined4 *puStackY_7c;
  System_String *pSStackY_78;
  void *in_stack_ffffffa8;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  uVar17 = CONCAT44(phase,__this);
  if ((uint)phase < 6) {
LAB_0022c29a:
    iVar9 = (int)uVar17;
    switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)((ulonglong)uVar17 >> 0x20)] * 2) {
    case (undefined *)0x22c2a4:
      if (*(int *)(iVar9 + 0x50) != 0) goto code_r0x0022c2d4;
      iVar9 = func_0x00e899f0();
      break;
    case (undefined *)0x22c2ac:
      break;
    default:
      goto LAB_0022c2e4;
    }
    if (*(int *)(iVar9 + 0x48) == 0) {
      __this = (MultiMenuScript *)func_0x00e899f0();
code_r0x0022c2b4:
      if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
        __this = (MultiMenuScript *)func_0x00e899f0();
        goto code_r0x0022c2bc;
      }
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        uVar17 = func_0x00e899f0();
        goto LAB_0022c29a;
      }
      break;
    case 9:
      goto code_r0x0022c2b4;
    case 10:
code_r0x0022c2bc:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        __this = (MultiMenuScript *)func_0x00e899f0();
        goto code_r0x0022c2c4;
      }
      break;
    case 0xb:
code_r0x0022c2c4:
      if (__this->extraUI == (ExtraUI *)0x0) {
        __this = (MultiMenuScript *)func_0x00e899f0();
        goto code_r0x0022c2ce;
      }
      break;
    case 0xc:
code_r0x0022c2ce:
      if (__this->readyGameUI == (ReadyGameMasterUI *)0x0) {
        uVar18 = func_0x00e899f0();
        uVar13 = (uint)(uVar18 >> 0x20);
        __this_01 = (MultiMenuScript *)uVar18;
        if (cRam0141e854 == '\0') {
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
          cRam0141e854 = '\x01';
        }
        iVar9 = *(int *)PTR_DAT_0127e7d4;
        uVar19 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
           (uVar19 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
          uVar19 = func_0x00e97f1c();
        }
        iVar9 = IAPUI::get_IapProcessing((void *)uVar19,(void *)(uVar19 >> 0x20));
        if ((iVar9 == 9) && (bVar4 = UpdateNetwork(__this_01,method_00), bVar4)) {
          return;
        }
        __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (TimeManager *)0x0) {
          TimeManager::Loop(__this_02,(void *)0x0);
          if (uVar18 < 0x600000000) {
LAB_0022c3ac:
            switch(&UNK_0022c3b6 + uVar13 * 4) {
            case (undefined *)0x22c3b6:
              iVar9 = 9;
              bVar4 = false;
code_r0x0022c3da:
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)__this_01,iVar9,bVar4,false,false,(void *)0x0);
              return;
            case (undefined *)0x22c3ba:
              if (__this_01->loadingUI != (LoadingUI *)0x0) {
                func_0x00e97d5c(&uStack_2c,7);
                (*(code *)*puStack_28)(uStack_2c);
                iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
                puVar2 = PTR_DAT_0127ee58;
                if (iVar9 != 0) {
                  return;
                }
                bVar1 = __this_01->LoadingState;
                iVar9 = *(int *)PTR_DAT_0127ee58;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                method_01 = *(byte **)(iVar9 + 0x50);
                if (bVar1 == *method_01) {
                  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar5 != (Res2DManager *)0x0) {
                    bVar4 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar2;
                    }
                    __this_01->LoadingState = *(byte *)(*(int *)(iVar9 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  bVar1 = __this_01->LoadingState;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    method_01 = *(byte **)(*(int *)puVar2 + 0x50);
                  }
                  if (bVar1 != method_01[1]) {
                    return;
                  }
                  if (__this_01->loadingUI != (LoadingUI *)0x0) {
                    bVar4 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_01);
                    if (!bVar4) {
                      return;
                    }
                    iVar9 = UIStateManager::FrGetPreviousPhase
                                      ((UIStateManager *)__this_01,(void *)0x0);
                    bVar4 = true;
                    goto code_r0x0022c3da;
                  }
                }
              }
              break;
            case (undefined *)0x22c3be:
              return;
            case (undefined *)0x22c3c2:
              return;
            case (undefined *)0x22c3c6:
              return;
            case (undefined *)0x22c3ca:
              if (__this_01->makePackageUI == (MakePackageUI *)0x0) {
                func_0x00e899f0();
                goto code_r0x0022c472;
              }
              goto code_r0x0022c490;
            }
            goto LAB_0022c4e6;
          }
          if ((uVar13 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar13) {
          case 8:
            if (__this_01->optionsUI == (OptionsUI *)0x0) {
              func_0x00e899f0();
              goto LAB_0022c3ac;
            }
            break;
          case 9:
code_r0x0022c472:
            if (__this_01->multiPlayerUI == (MultiPlayerUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c47a;
            }
            break;
          case 10:
code_r0x0022c47a:
            if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
              func_0x00e899f0();
              goto code_r0x0022c482;
            }
            break;
          case 0xb:
code_r0x0022c482:
            if (__this_01->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
            break;
          case 0xc:
            if (__this_01->readyGameUI != (ReadyGameMasterUI *)0x0) break;
            goto code_r0x0022c4ea;
          default:
            goto LAB_0022c4a0;
          }
code_r0x0022c490:
          func_0x00e97d5c(&uStack_2c,7);
          (*(code *)*puStack_28)(uStack_2c);
LAB_0022c4a0:
          return;
        }
LAB_0022c4e6:
        func_0x00e899f0();
code_r0x0022c4ea:
        pUVar10 = (UIStateManager *)func_0x00e899f0();
        if (cRam0141e858 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x318);
          *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
          cRam0141e858 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
        __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
        pUVar10[1].monitor = __this_04;
        if (__this_04 == (NetworkManager *)0x0) {
          return;
        }
        bVar4 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
        if (bVar4) {
LAB_0022c5a6:
          if (pUVar10[2].monitor == (void *)0x0) {
            __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (bVar4) {
              if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
              FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
            }
            puVar2 = PTR_DAT_0127e7f0;
            pMVar11 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
            UIPanelX::_ctor((UIPanelX *)pMVar11,(void *)0x0);
            pMVar11->stateMgr = pUVar10;
            pUVar10[2].monitor = pMVar11;
            if (pMVar11 != (MessageBoxUI *)0x0) {
              MessageBoxUI::Create(pMVar11,method_02);
              pMVar11 = pUVar10[2].monitor;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              if ((pMVar11 != (MessageBoxUI *)0x0) &&
                 (MessageBoxUI::CreateConfirm
                            (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2e),
                             *(byte *)(*(int *)(iVar9 + 0x50) + 8),in_stack_ffffffa8),
                 pUVar10[2].monitor != (void *)0x0)) {
                func_0x00e97d5c(&uStack_54,0xe);
                (*(code *)*puStack_50)(uStack_54);
                if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                  pvVar12 = pUVar10[2].monitor;
                  func_0x00e97d5c(&uStack_54,6);
                  (*(code *)*puStack_50)(uStack_54,pvVar12);
                  if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
                    UIManager::SetUIHandler(pUVar10->m_UIPopupManager,pUVar10,(void *)0x0);
                    return;
                  }
                }
              }
            }
            goto LAB_0022c6d0;
          }
        }
        else {
          if (pUVar10[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
          bVar4 = NetworkManager::IsConnected(pUVar10[1].monitor,(void *)0x0);
          if (!bVar4) goto LAB_0022c5a6;
        }
        if (pUVar10[1].monitor != (NetworkManager *)0x0) {
          bVar4 = NetworkManager::get_IsDisconnected(pUVar10[1].monitor,(void *)0x0);
          if (bVar4) {
            return;
          }
          if (pUVar10[1].monitor != (NetworkManager *)0x0) {
            bVar4 = NetworkManager::get_IsDisplayErrorBox(pUVar10[1].monitor,(void *)0x0);
            if (bVar4) {
              return;
            }
            if (pUVar10[1].monitor != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(pUVar10[1].monitor,(void *)0x0);
              return;
            }
          }
        }
LAB_0022c6d0:
        pUVar10 = (UIStateManager *)func_0x00e899f0();
        if ((pUVar10[2].monitor != (UIControl *)0x0) &&
           (bVar4 = UIControl::get_Visible(pUVar10[2].monitor,(void *)0x0), bVar4)) {
          return;
        }
        iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
        if ((iVar9 == 9) &&
           (__this_06 = (MultiPlayerUI *)pUVar10[1].m_UnityRuntimeReferenceData.instanceID,
           __this_06 != (MultiPlayerUI *)0x0)) {
          MultiPlayerUI::OnGUI(__this_06,method_03);
        }
        iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
        if (iVar9 != 0xc) {
          return;
        }
        pvVar12 = pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar12 == (void *)0x0) {
          return;
        }
        pvVar14 = (void *)0x141e568;
        pSStackY_78 = unaff_r8;
        if (cRam0141e568 == '\0') {
          uVar8 = func_0x00e8e7f8(0x30f);
          *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8e7f8(0x33);
          cRam0141e568 = '\x01';
          *(undefined4 *)PTR_DAT_0127c248 = uVar8;
        }
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          pvVar14 = pRVar5->vUI;
        }
        if (pRVar5 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
          if (*(uint *)((int)pvVar14 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          bVar4 = *(int *)((int)pvVar14 + 0x28) == 0;
          __this_00 = (UIControl *)0x0;
          if (!bVar4) {
            __this_00 = *(UIControl **)((int)pvVar12 + 0x28);
          }
          if (bVar4 || __this_00 == (UIControl *)0x0) {
            return;
          }
          bVar4 = UIControl::get_Visible(__this_00,(void *)0x0);
          if (!bVar4) {
            return;
          }
          if (*(int *)((int)pvVar12 + 0x28) != 0) {
            if (*(int *)(*(int *)((int)pvVar12 + 0x28) + 0x50) == 0) {
              return;
            }
            x = (UnityEngine_Object *)
                func_0x001ce94c(*(undefined4 *)((int)pvVar12 + 8),*(undefined4 *)PTR_DAT_0127ee58);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            puVar3 = PTR_DAT_0127c380;
            puVar2 = PTR_DAT_0127c248;
            if (!bVar4) {
              return;
            }
            iVar9 = *(int *)((int)pvVar12 + 0x28);
            if (iVar9 != 0) {
              iVar16 = 0;
              do {
                if (*(int *)(iVar9 + 0x50) == 0) break;
                func_0x00e97d5c(&uStackY_80,0x14);
                iVar9 = (*(code *)*puStackY_7c)(uStackY_80);
                if (iVar9 <= iVar16) {
                  return;
                }
                iVar6 = *(int *)((int)pvVar12 + 0x28);
                iVar9 = extraout_r2;
                if (iVar6 != 0) {
                  iVar9 = *(int *)(iVar6 + 0x50);
                }
                if (iVar6 == 0 || iVar9 == 0) break;
                func_0x00e97d5c(&uStackY_80,0x1f);
                iVar9 = (*(code *)*puStackY_7c)(uStackY_80,iVar16);
                position.m_YMin = (float)extraout_var._0_4_;
                position.m_Width = (float)extraout_var._4_4_;
                position.m_Height = (float)extraout_var._8_4_;
                position.m_XMin = extraout_s0;
                if (iVar9 == 0) break;
                pSVar15 = *(System_String **)(iVar9 + 0x44);
                iVar6 = *(int *)puVar3;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  position.m_XMin = (float)func_0x00e97f1c();
                  position.m_YMin = (float)extraout_var_00._0_4_;
                  position.m_Width = (float)extraout_var_00._4_4_;
                  position.m_Height = (float)extraout_var_00._8_4_;
                }
                if (pSVar15 == (System_String *)0x0) break;
                bVar4 = System.String::Equals
                                  (pSVar15,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50)
                                   ,(void *)0x0);
                if (!bVar4) {
                  pUVar7 = (UnityEngine_GUIStyle *)0x0;
                  if (x != (UnityEngine_Object *)0x0) {
                    pUVar7 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                  }
                  if (x == (UnityEngine_Object *)0x0 || pUVar7 == (UnityEngine_GUIStyle *)0x0)
                  break;
                  UnityEngine.GUIStyle::set_alignment(pUVar7,3,(void *)0x0);
                  pSVar15 = *(System_String **)(iVar9 + 0x48);
                  pUVar7 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
                  pvVar14 = *(void **)(iVar9 + 0x50);
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    position.m_XMin = (float)func_0x00e97f1c();
                    position.m_YMin = (float)extraout_var_01._0_4_;
                    position.m_Width = (float)extraout_var_01._4_4_;
                    position.m_Height = (float)extraout_var_01._8_4_;
                  }
                  UnityEngine.GUI::Label((void *)0x0,position,pSVar15,pUVar7,pvVar14);
                }
                iVar9 = *(int *)((int)pvVar12 + 0x28);
                iVar16 = iVar16 + 1;
              } while (iVar9 != 0);
            }
          }
        }
        func_0x00e899f0();
        return;
      }
      break;
    default:
      goto LAB_0022c2e4;
    }
  }
code_r0x0022c2d4:
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10);
LAB_0022c2e4:
  return;
}



// void MultiMenuScript__FrUpdate (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2282ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrUpdate(MultiMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  Res2DManager *pRVar5;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar6;
  UnityEngine_GUIStyle *pUVar7;
  undefined4 uVar8;
  int iVar9;
  TimeManager *__this_01;
  UIStateManager *pUVar10;
  GameApp *__this_02;
  NetworkManager *__this_03;
  FadeAnimationScript *__this_04;
  MessageBoxUI *pMVar11;
  MultiPlayerUI *__this_05;
  void *pvVar12;
  void *method_00;
  byte *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2;
  void *pvVar13;
  System_String *pSVar14;
  int iVar15;
  System_String *unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  ulonglong uVar16;
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  System_String *pSStackY_68;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e854 == '\0') {
    uVar8 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
    cRam0141e854 = '\x01';
  }
  iVar9 = *(int *)PTR_DAT_0127e7d4;
  uVar16 = (ulonglong)CONCAT14(*(byte *)(iVar9 + 0xad),iVar9);
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
     (uVar16 = CONCAT44(*(int *)(iVar9 + 0x60),iVar9), *(int *)(iVar9 + 0x60) == 0)) {
    uVar16 = func_0x00e97f1c();
  }
  iVar9 = IAPUI::get_IapProcessing((void *)uVar16,(void *)(uVar16 >> 0x20));
  if ((iVar9 == 9) && (bVar4 = UpdateNetwork(__this,method_00), bVar4)) {
    return;
  }
  __this_01 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (TimeManager *)0x0) {
    TimeManager::Loop(__this_01,(void *)0x0);
    if ((uint)phase < 6) {
LAB_0022c3ac:
      switch(&UNK_0022c3b6 + phase * 4) {
      case (undefined *)0x22c3b6:
        iVar9 = 9;
        bVar4 = false;
code_r0x0022c3da:
        UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar9,bVar4,false,false,(void *)0x0);
        return;
      case (undefined *)0x22c3ba:
        if (__this->loadingUI != (LoadingUI *)0x0) {
          func_0x00e97d5c(&uStack_1c,7);
          (*(code *)*puStack_18)(uStack_1c);
          iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
          puVar2 = PTR_DAT_0127ee58;
          if (iVar9 != 0) {
            return;
          }
          bVar1 = __this->LoadingState;
          iVar9 = *(int *)PTR_DAT_0127ee58;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          method_01 = *(byte **)(iVar9 + 0x50);
          if (bVar1 == *method_01) {
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              bVar4 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              __this->LoadingState = *(byte *)(*(int *)(iVar9 + 0x50) + 1);
              return;
            }
          }
          else {
            bVar1 = __this->LoadingState;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              method_01 = *(byte **)(*(int *)puVar2 + 0x50);
            }
            if (bVar1 != method_01[1]) {
              return;
            }
            if (__this->loadingUI != (LoadingUI *)0x0) {
              bVar4 = LoadingUI::FadeOutComplete(__this->loadingUI,method_01);
              if (!bVar4) {
                return;
              }
              iVar9 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
              bVar4 = true;
              goto code_r0x0022c3da;
            }
          }
        }
        break;
      case (undefined *)0x22c3be:
        return;
      case (undefined *)0x22c3c2:
        return;
      case (undefined *)0x22c3c6:
        return;
      case (undefined *)0x22c3ca:
        if (__this->makePackageUI == (MakePackageUI *)0x0) {
          func_0x00e899f0();
          goto code_r0x0022c472;
        }
        goto code_r0x0022c490;
      }
      goto LAB_0022c4e6;
    }
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022c3ac;
      }
      break;
    case 9:
code_r0x0022c472:
      if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c47a;
      }
      break;
    case 10:
code_r0x0022c47a:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c482;
      }
      break;
    case 0xb:
code_r0x0022c482:
      if (__this->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
      break;
    case 0xc:
      if (__this->readyGameUI != (ReadyGameMasterUI *)0x0) break;
      goto code_r0x0022c4ea;
    default:
      goto LAB_0022c4a0;
    }
code_r0x0022c490:
    func_0x00e97d5c(&uStack_1c,7);
    (*(code *)*puStack_18)(uStack_1c);
LAB_0022c4a0:
    return;
  }
LAB_0022c4e6:
  func_0x00e899f0();
code_r0x0022c4ea:
  pUVar10 = (UIStateManager *)func_0x00e899f0();
  if (cRam0141e858 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e858 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) goto LAB_0022c6d0;
  __this_03 = GameApp::GetNetworkManager(__this_02,(void *)0x0);
  pUVar10[1].monitor = __this_03;
  if (__this_03 == (NetworkManager *)0x0) {
    return;
  }
  bVar4 = NetworkManager::get_IsDisconnected(__this_03,(void *)0x0);
  if (bVar4) {
LAB_0022c5a6:
    if (pUVar10[2].monitor == (void *)0x0) {
      __this_04 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (__this_04 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
        FadeAnimationScript::FadeOutBlack(__this_04,(void *)0x0);
      }
      puVar2 = PTR_DAT_0127e7f0;
      pMVar11 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
      UIPanelX::_ctor((UIPanelX *)pMVar11,(void *)0x0);
      pMVar11->stateMgr = pUVar10;
      pUVar10[2].monitor = pMVar11;
      if (pMVar11 != (MessageBoxUI *)0x0) {
        MessageBoxUI::Create(pMVar11,method_02);
        pMVar11 = pUVar10[2].monitor;
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        if ((pMVar11 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateConfirm
                      (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2e),
                       *(byte *)(*(int *)(iVar9 + 0x50) + 8),in_stack_ffffffb8),
           pUVar10[2].monitor != (void *)0x0)) {
          func_0x00e97d5c(&uStack_44,0xe);
          (*(code *)*puStack_40)(uStack_44);
          if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
            pvVar12 = pUVar10[2].monitor;
            func_0x00e97d5c(&uStack_44,6);
            (*(code *)*puStack_40)(uStack_44,pvVar12);
            if (pUVar10->m_UIPopupManager != (UIManager *)0x0) {
              UIManager::SetUIHandler(pUVar10->m_UIPopupManager,pUVar10,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_0022c6d0;
    }
  }
  else {
    if (pUVar10[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
    bVar4 = NetworkManager::IsConnected(pUVar10[1].monitor,(void *)0x0);
    if (!bVar4) goto LAB_0022c5a6;
  }
  if (pUVar10[1].monitor != (NetworkManager *)0x0) {
    bVar4 = NetworkManager::get_IsDisconnected(pUVar10[1].monitor,(void *)0x0);
    if (bVar4) {
      return;
    }
    if (pUVar10[1].monitor != (NetworkManager *)0x0) {
      bVar4 = NetworkManager::get_IsDisplayErrorBox(pUVar10[1].monitor,(void *)0x0);
      if (bVar4) {
        return;
      }
      if (pUVar10[1].monitor != (NetworkManager *)0x0) {
        NetworkManager::ProcessReceivedPackets(pUVar10[1].monitor,(void *)0x0);
        return;
      }
    }
  }
LAB_0022c6d0:
  pUVar10 = (UIStateManager *)func_0x00e899f0();
  if ((pUVar10[2].monitor != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Visible(pUVar10[2].monitor,(void *)0x0), bVar4)) {
    return;
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
  if ((iVar9 == 9) &&
     (__this_05 = (MultiPlayerUI *)pUVar10[1].m_UnityRuntimeReferenceData.instanceID,
     __this_05 != (MultiPlayerUI *)0x0)) {
    MultiPlayerUI::OnGUI(__this_05,method_03);
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(pUVar10,(void *)0x0);
  if (iVar9 != 0xc) {
    return;
  }
  pvVar12 = pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar12 == (void *)0x0) {
    return;
  }
  pvVar13 = (void *)0x141e568;
  pSStackY_68 = unaff_r8;
  if (cRam0141e568 == '\0') {
    uVar8 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar8;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar13 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
    if (*(uint *)((int)pvVar13 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar4 = *(int *)((int)pvVar13 + 0x28) == 0;
    __this_00 = (UIControl *)0x0;
    if (!bVar4) {
      __this_00 = *(UIControl **)((int)pvVar12 + 0x28);
    }
    if (bVar4 || __this_00 == (UIControl *)0x0) {
      return;
    }
    bVar4 = UIControl::get_Visible(__this_00,(void *)0x0);
    if (!bVar4) {
      return;
    }
    if (*(int *)((int)pvVar12 + 0x28) != 0) {
      if (*(int *)(*(int *)((int)pvVar12 + 0x28) + 0x50) == 0) {
        return;
      }
      x = (UnityEngine_Object *)
          func_0x001ce94c(*(undefined4 *)((int)pvVar12 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      puVar3 = PTR_DAT_0127c380;
      puVar2 = PTR_DAT_0127c248;
      if (!bVar4) {
        return;
      }
      iVar9 = *(int *)((int)pvVar12 + 0x28);
      if (iVar9 != 0) {
        iVar15 = 0;
        do {
          if (*(int *)(iVar9 + 0x50) == 0) break;
          func_0x00e97d5c(&uStackY_70,0x14);
          iVar9 = (*(code *)*puStackY_6c)(uStackY_70);
          if (iVar9 <= iVar15) {
            return;
          }
          iVar6 = *(int *)((int)pvVar12 + 0x28);
          iVar9 = extraout_r2;
          if (iVar6 != 0) {
            iVar9 = *(int *)(iVar6 + 0x50);
          }
          if (iVar6 == 0 || iVar9 == 0) break;
          func_0x00e97d5c(&uStackY_70,0x1f);
          iVar9 = (*(code *)*puStackY_6c)(uStackY_70,iVar15);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar9 == 0) break;
          pSVar14 = *(System_String **)(iVar9 + 0x44);
          iVar6 = *(int *)puVar3;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar14 == (System_String *)0x0) break;
          bVar4 = System.String::Equals
                            (pSVar14,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),
                             (void *)0x0);
          if (!bVar4) {
            pUVar7 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar7 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar7 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar7,3,(void *)0x0);
            pSVar14 = *(System_String **)(iVar9 + 0x48);
            pUVar7 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
            pvVar13 = *(void **)(iVar9 + 0x50);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar14,pUVar7,pvVar13);
          }
          iVar9 = *(int *)((int)pvVar12 + 0x28);
          iVar15 = iVar15 + 1;
        } while (iVar9 != 0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool MultiMenuScript__UpdateNetwork (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2284f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiMenuScript::UpdateNetwork(MultiMenuScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  Res2DManager *pRVar4;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar5;
  UnityEngine_GUIStyle *pUVar6;
  undefined4 uVar7;
  GameApp *__this_01;
  NetworkManager *__this_02;
  FadeAnimationScript *__this_03;
  MessageBoxUI *pMVar8;
  UIStateManager *__this_04;
  int iVar9;
  MultiPlayerUI *__this_05;
  void *pvVar10;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *pvVar11;
  System_String *pSVar12;
  int iVar13;
  System_String *unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  System_String *pSStackY_44;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e858 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141e858 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetNetworkManager(__this_01,(void *)0x0);
    __this->networkMgr = __this_02;
    if (__this_02 == (NetworkManager *)0x0) {
      return false;
    }
    bVar3 = NetworkManager::get_IsDisconnected(__this_02,(void *)0x0);
    if (bVar3) {
LAB_0022c5a6:
      if (__this->msgError == (MessageBoxUI *)0x0) {
        __this_03 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (__this_03 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
          FadeAnimationScript::FadeOutBlack(__this_03,(void *)0x0);
        }
        puVar1 = PTR_DAT_0127e7f0;
        pMVar8 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar8,(void *)0x0);
        pMVar8->stateMgr = (UIStateManager *)__this;
        __this->msgError = pMVar8;
        if (pMVar8 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar8,method_00);
          pMVar8 = __this->msgError;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r8 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar9 = *(int *)puVar1;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar1;
          }
          if ((pMVar8 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar8,unaff_r8,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar9 + 0x50) + 8),in_stack_ffffffdc),
             __this->msgError != (MessageBoxUI *)0x0)) {
            func_0x00e97d5c(&uStack_20,0xe);
            (*(code *)*puStack_1c)(uStack_20);
            if (__this->m_UIPopupManager != (UIManager *)0x0) {
              pMVar8 = __this->msgError;
              func_0x00e97d5c(&uStack_20,6);
              (*(code *)*puStack_1c)(uStack_20,pMVar8);
              if (__this->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(__this->m_UIPopupManager,__this,(void *)0x0);
                return true;
              }
            }
          }
        }
      }
      else {
LAB_0022c5ac:
        if (__this->networkMgr != (NetworkManager *)0x0) {
          bVar3 = NetworkManager::get_IsDisconnected(__this->networkMgr,(void *)0x0);
          if (bVar3) {
            return true;
          }
          if (__this->networkMgr != (NetworkManager *)0x0) {
            bVar3 = NetworkManager::get_IsDisplayErrorBox(__this->networkMgr,(void *)0x0);
            if (bVar3) {
              return true;
            }
            if (__this->networkMgr != (NetworkManager *)0x0) {
              NetworkManager::ProcessReceivedPackets(__this->networkMgr,(void *)0x0);
              return false;
            }
          }
        }
      }
    }
    else if (__this->networkMgr != (NetworkManager *)0x0) {
      bVar3 = NetworkManager::IsConnected(__this->networkMgr,(void *)0x0);
      if (!bVar3) goto LAB_0022c5a6;
      goto LAB_0022c5ac;
    }
  }
LAB_0022c6d0:
  __this_04 = (UIStateManager *)func_0x00e899f0();
  if ((__this_04[2].monitor != (UIControl *)0x0) &&
     (bVar3 = UIControl::get_Visible(__this_04[2].monitor,(void *)0x0), bVar3)) {
    return true;
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(__this_04,(void *)0x0);
  if ((iVar9 == 9) &&
     (__this_05 = (MultiPlayerUI *)__this_04[1].m_UnityRuntimeReferenceData.instanceID,
     __this_05 != (MultiPlayerUI *)0x0)) {
    MultiPlayerUI::OnGUI(__this_05,method_01);
  }
  iVar9 = UIStateManager::FrGetCurrentPhase(__this_04,(void *)0x0);
  if (iVar9 != 0xc) {
    return SUB41(iVar9,0);
  }
  pvVar10 = __this_04[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar10 == (void *)0x0) {
    return false;
  }
  pvVar11 = (void *)0x141e568;
  pSStackY_44 = unaff_r8;
  if (cRam0141e568 == '\0') {
    uVar7 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar7;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar11 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
    if (*(uint *)((int)pvVar11 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar3 = *(int *)((int)pvVar11 + 0x28) == 0;
    __this_00 = (UIControl *)0x0;
    if (!bVar3) {
      __this_00 = *(UIControl **)((int)pvVar10 + 0x28);
    }
    if (bVar3 || __this_00 == (UIControl *)0x0) goto LAB_00203d38;
    bVar3 = UIControl::get_Visible(__this_00,(void *)0x0);
    __this_00 = (UIControl *)(uint)bVar3;
    if (__this_00 != (UIControl *)0x1) goto LAB_00203d38;
    if (*(int *)((int)pvVar10 + 0x28) != 0) {
      __this_00 = (UIControl *)0x0;
      if (*(int *)(*(int *)((int)pvVar10 + 0x28) + 0x50) == 0) goto LAB_00203d38;
      x = (UnityEngine_Object *)
          func_0x001ce94c(*(undefined4 *)((int)pvVar10 + 8),*(undefined4 *)PTR_DAT_0127ee58);
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      __this_00 = (UIControl *)(uint)bVar3;
      if (__this_00 != (UIControl *)0x1) goto LAB_00203d38;
      iVar9 = *(int *)((int)pvVar10 + 0x28);
      if (iVar9 != 0) {
        iVar13 = 0;
        do {
          if (*(int *)(iVar9 + 0x50) == 0) break;
          func_0x00e97d5c(&uStackY_4c,0x14);
          __this_00 = (UIControl *)(*(code *)*puStackY_48)(uStackY_4c);
          if ((int)__this_00 <= iVar13) goto LAB_00203d38;
          iVar5 = *(int *)((int)pvVar10 + 0x28);
          iVar9 = extraout_r2;
          if (iVar5 != 0) {
            iVar9 = *(int *)(iVar5 + 0x50);
          }
          if (iVar5 == 0 || iVar9 == 0) break;
          func_0x00e97d5c(&uStackY_4c,0x1f);
          iVar9 = (*(code *)*puStackY_48)(uStackY_4c,iVar13);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar9 == 0) break;
          pSVar12 = *(System_String **)(iVar9 + 0x44);
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar12 == (System_String *)0x0) break;
          bVar3 = System.String::Equals
                            (pSVar12,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                             (void *)0x0);
          if (!bVar3) {
            pUVar6 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar6 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar6 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar6,3,(void *)0x0);
            pSVar12 = *(System_String **)(iVar9 + 0x48);
            pUVar6 = *(UnityEngine_GUIStyle **)(iVar9 + 0x4c);
            pvVar11 = *(void **)(iVar9 + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar12,pUVar6,pvVar11);
          }
          iVar9 = *(int *)((int)pvVar10 + 0x28);
          iVar13 = iVar13 + 1;
        } while (iVar9 != 0);
      }
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
LAB_00203d38:
  return SUB41(__this_00,0);
}



// void MultiMenuScript__OnGUI (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2286d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::OnGUI(MultiMenuScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UIListPlayer *pUVar6;
  UnityEngine_Object *x;
  int iVar7;
  int iVar8;
  UnityEngine_GUIStyle *pUVar9;
  int iVar10;
  ReadyGameMasterUI *pRVar11;
  void *method_00;
  void *extraout_r2;
  void *pvVar12;
  System_String *pSVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if ((__this->msgError != (MessageBoxUI *)0x0) &&
     (bVar3 = UIControl::get_Visible((UIControl *)__this->msgError,(void *)0x0), bVar3)) {
    return;
  }
  iVar10 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if ((iVar10 == 9) && (__this->multiPlayerUI != (MultiPlayerUI *)0x0)) {
    MultiPlayerUI::OnGUI(__this->multiPlayerUI,method_00);
  }
  iVar10 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar10 != 0xc) {
    return;
  }
  pRVar11 = __this->readyGameUI;
  if (pRVar11 == (ReadyGameMasterUI *)0x0) {
    return;
  }
  pvVar12 = (void *)0x141e568;
  if (cRam0141e568 == '\0') {
    uVar4 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar12 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
    if (*(uint *)((int)pvVar12 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar3 = *(int *)((int)pvVar12 + 0x28) == 0;
    pUVar6 = (UIListPlayer *)0x0;
    if (!bVar3) {
      pUVar6 = pRVar11->listPlayer;
    }
    if (bVar3 || pUVar6 == (UIListPlayer *)0x0) {
      return;
    }
    bVar3 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (pRVar11->listPlayer != (UIListPlayer *)0x0) {
      if (pRVar11->listPlayer->m_playerLst == (void *)0x0) {
        return;
      }
      x = (UnityEngine_Object *)func_0x001ce94c(pRVar11->stateMgr,*(undefined4 *)PTR_DAT_0127ee58);
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      if (!bVar3) {
        return;
      }
      pUVar6 = pRVar11->listPlayer;
      if (pUVar6 != (UIListPlayer *)0x0) {
        iVar10 = 0;
        do {
          if (pUVar6->m_playerLst == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar7 = (*(code *)*puStack_24)(uStack_28);
          if (iVar7 <= iVar10) {
            return;
          }
          pUVar6 = pRVar11->listPlayer;
          pvVar12 = extraout_r2;
          if (pUVar6 != (UIListPlayer *)0x0) {
            pvVar12 = pUVar6->m_playerLst;
          }
          if (pUVar6 == (UIListPlayer *)0x0 || pvVar12 == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar7 = (*(code *)*puStack_24)(uStack_28,iVar10);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar7 == 0) break;
          pSVar13 = *(System_String **)(iVar7 + 0x44);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar13 == (System_String *)0x0) break;
          bVar3 = System.String::Equals
                            (pSVar13,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                             (void *)0x0);
          if (!bVar3) {
            pUVar9 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar9 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar9 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar9,3,(void *)0x0);
            pSVar13 = *(System_String **)(iVar7 + 0x48);
            pUVar9 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
            pvVar12 = *(void **)(iVar7 + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar13,pUVar9,pvVar12);
          }
          pUVar6 = pRVar11->listPlayer;
          iVar10 = iVar10 + 1;
        } while (pUVar6 != (UIListPlayer *)0x0);
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void MultiMenuScript__GotoReadyGame (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x22871c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::GotoReadyGame(MultiMenuScript *__this,void *method)

{
  if (__this->multiPlayerUI != (MultiPlayerUI *)0x0) {
    MultiPlayerUI::HideNetLoading(__this->multiPlayerUI,method);
  }
  UIStateManager::FrGoToPhase((UIStateManager *)__this,0xc,false,false,false,(void *)0x0);
  return;
}



// void MultiMenuScript__HideNetLoading (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228744

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HideNetLoading(MultiMenuScript *__this,void *method)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  byte lowerRankID;
  byte bVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  SynQueue *pSVar11;
  IAPUI *__this_00;
  Res2DManager *pRVar12;
  System_String *pSVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  Rank *pRVar16;
  SearchRoomAdvancedRequest *__this_01;
  NetworkManager *pNVar17;
  SearchRoomRequest *__this_02;
  undefined4 uVar18;
  CreateRoomUI *pCVar19;
  int iVar20;
  QuickJoinRequest *__this_03;
  NetLoadingUI *__this_04;
  AudioManager *pAVar21;
  undefined4 extraout_r0;
  undefined *puVar22;
  UploadArmorAndBagRequest *pUVar23;
  JoinRoomRequest *pJVar24;
  void *pvVar25;
  int *piVar26;
  Room *pRVar27;
  UIManager *pUVar28;
  UISliderTab *__this_05;
  MultiPlayerUI *__this_06;
  TimeManager *pTVar29;
  Lobby *pLVar30;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  RoomSearchUI *extraout_r1_02;
  RoomSearchUI *__this_07;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  int iVar31;
  UIListRoom *extraout_r1_03;
  void *method_06;
  void *method_07;
  void *extraout_r1_04;
  void *method_08;
  void *method_09;
  UIListRoom *extraout_r1_05;
  UIListRoom *pUVar32;
  void *method_10;
  void *method_11;
  void *method_12;
  void *extraout_r2;
  void *extraout_r2_00;
  undefined *extraout_r2_01;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  int *extraout_r3;
  Connection *__this_08;
  UIStateManager *pUVar33;
  PasswordUI *__this_09;
  UINumeric *pUVar34;
  MessageBoxUI *pMVar35;
  CreateRoomUI *index;
  UnitUI *ui;
  undefined *puVar36;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar37;
  System_TimeSpan __this_10;
  undefined1 auStackY_120 [4];
  int iStackY_11c;
  void *pvStackY_118;
  undefined1 auStackY_114 [4];
  undefined4 uStackY_110;
  undefined *puStackY_fc;
  undefined *puStackY_f8;
  undefined1 *puStackY_f4;
  undefined *puStackY_f0;
  undefined1 *puStackY_ec;
  undefined1 auStackY_e8 [16];
  undefined4 in_stack_ffffff88;
  undefined4 *in_stack_ffffff8c;
  uint uStack_58;
  System_DateTime SStack_54;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [8];
  int iStack_34;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
    return;
  }
  if (__this->multiPlayerUI->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c(&iStack_10,0xd);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  uVar37 = func_0x00e899f0();
  index = (CreateRoomUI *)((ulonglong)uVar37 >> 0x20);
  __this_06 = (MultiPlayerUI *)uVar37;
  uStack_14 = 0x1f5c87;
  auStack_3c._4_4_ = SUB84(unaff_d8,0);
  iStack_34 = (int)((ulonglong)unaff_d8 >> 0x20);
  pMVar35 = (MessageBoxUI *)&cRam0141e46c;
  pCVar19 = index;
  piStack_18 = (int *)(auStack_3c + 0x34);
  if (cRam0141e46c == '\0') {
    uVar18 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar18;
    uVar18 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar18;
    uVar18 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar18;
    uVar18 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x2f7);
    *(undefined4 *)PTR_DAT_0127edcc = uVar18;
    uVar18 = func_0x00e8e7f8(0x2fa);
    *(undefined4 *)PTR_DAT_0127eeb0 = uVar18;
    uVar18 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uVar18 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4c1);
    pCVar19 = (CreateRoomUI *)PTR_DAT_0127f0e0;
    cRam0141e46c = '\x01';
    *(undefined4 *)PTR_DAT_0127f0e0 = uVar18;
  }
  puVar4 = PTR_DAT_0127e7f0;
  piVar26 = (int *)PTR_DAT_0127cbe4;
  uStack_44 = (NetLoadingUI *)0x0;
  auStack_48 = (undefined1  [4])0x0;
  if (index == (CreateRoomUI *)__this_06->navigationBar) {
LAB_001f5ed0:
    puVar4 = PTR_DAT_0127ee58;
    pUVar33 = __this_06->stateMgr;
    iVar20 = func_0x001ce94c(pUVar33,*(undefined4 *)PTR_DAT_0127ee58);
    if (iVar20 != 0) {
      uVar37 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
      Logout((MultiMenuScript *)uVar37,(void *)((ulonglong)uVar37 >> 0x20));
      pUVar33 = __this_06->stateMgr;
      iVar20 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
      if (iVar20 != 0) {
        uVar18 = func_0x001ce94c(pUVar33,*(undefined4 *)puVar4);
        func_0x00e97d5c(&iStack_40,7,uVar18);
        (**(code **)auStack_3c._0_4_)(iStack_40);
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        return;
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_06->createBtn) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pAVar21 != (AudioManager *)0x0) &&
       (AudioManager::PlaySound
                  (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0),
       __this_06->createRoom != (CreateRoomUI *)0x0)) goto LAB_001f5f88;
  }
  else if (index == __this_06->createRoom) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (extraout_r2_01 == (undefined *)0x0) {
        if (__this_06->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001f6308;
        NetLoadingUI::Show(__this_06->netLoadingUI,10,method_13);
        __this_06->bHideGUI = true;
      }
      if (__this_06->createRoom == (CreateRoomUI *)0x0) {
LAB_001f7152:
        func_0x00e899f0();
LAB_001f7156:
        iVar20 = func_0x00e899f0();
        iVar20 = *(int *)(iVar20 + 0x34);
        if (iVar20 == 0) {
          iVar20 = func_0x00e899f0();
        }
        pvStackY_118 = *(void **)(iVar20 + 0x1c);
        System.Threading.Monitor::Enter((void *)0x0,pvStackY_118,(void *)0x0);
        __this_08 = *(Connection **)(iVar20 + 0x14);
        puStackY_fc = PTR____gxx_personality_sj0_0127c070;
        puStackY_f8 = &UNK_0125aaf4;
        puStackY_f0 = &UNK_001a3a47;
        puStackY_f4 = auStack_48 + -0x34;
        puStackY_ec = auStackY_120;
        __Unwind_SjLj_Register(auStackY_114);
        if (__this_08 != (Connection *)0x0) {
          uStackY_110 = 1;
          iStackY_11c = iVar20;
          Connection::Close(__this_08,method_00);
          iVar20 = iStackY_11c;
        }
        *(undefined4 *)(iVar20 + 0x14) = 0;
        iVar31 = *(int *)(iVar20 + 0x34);
        pSVar11 = (SynQueue *)0x0;
        if (iVar31 != 0) {
          pSVar11 = *(SynQueue **)(iVar31 + 8);
        }
        if (iVar31 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 2;
          iStackY_11c = iVar20;
          SynQueue::clear(pSVar11,(void *)0x2);
          iVar20 = iStackY_11c;
        }
        iVar20 = *(int *)(iVar20 + 0x38);
        pSVar11 = (SynQueue *)0x0;
        if (iVar20 != 0) {
          pSVar11 = *(SynQueue **)(iVar20 + 8);
        }
        if (iVar20 != 0 && pSVar11 != (SynQueue *)0x0) {
          uStackY_110 = 3;
          SynQueue::clear(pSVar11,(void *)0x3);
        }
        uStackY_110 = 0xffffffff;
        System.Threading.Monitor::Exit((void *)0x0,pvStackY_118,(void *)0x0);
        __Unwind_SjLj_Unregister(auStackY_114);
        return;
      }
LAB_001f5ff4:
      uVar18 = 0xd;
LAB_001f5ff8:
      func_0x00e97d5c(&iStack_40,uVar18);
      (**(code **)auStack_3c._0_4_)(iStack_40);
      return;
    }
  }
  else if (index == (CreateRoomUI *)__this_06->joinBtn) {
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      piVar26 = (int *)PTR_DAT_0127cbe4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar30 != (Lobby *)0x0) {
        pMVar35 = Lobby::GetRoomList(pLVar30,(void *)0x0);
        if (__this_06->listRoom != (UIListRoom *)0x0) {
          iVar20 = __this_06->listRoom->m_selectIndex;
          if (iVar20 == -1) {
            return;
          }
          if (pMVar35 != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(&iStack_40,0x14,pMVar35);
            iVar31 = (**(code **)auStack_3c._0_4_)(iStack_40);
            index = (CreateRoomUI *)PTR_DAT_0127cb14;
            if (iVar31 <= iVar20) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar14 != (GameApp *)0x0) &&
               (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
            {
              pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
              pUVar32 = extraout_r1_03;
              if (pRVar16 != (Rank *)0x0) {
                pUVar32 = __this_06->listRoom;
              }
              if (pRVar16 != (Rank *)0x0 && pUVar32 != (UIListRoom *)0x0) {
                puVar36 = (undefined *)(uint)pRVar16->rankID;
                iVar20 = pUVar32->m_selectIndex;
                func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                if (pRVar27 != (Room *)0x0) {
                  bVar6 = Room::getMinJoinRankID(pRVar27,(void *)0x0);
                  if (puVar36 < (undefined *)(uint)bVar6) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                    if (pSVar13 != (System_String *)0x0) {
                      pSVar13 = System.String::Replace
                                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar35 = __this_06->msgUI;
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar4;
                      }
                      if (pMVar35 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f61d6;
                        }
                        goto LAB_001f5f88;
                      }
                    }
                  }
                  else {
LAB_001f658c:
                    if (__this_06->listRoom != (UIListRoom *)0x0) {
                      iVar20 = __this_06->listRoom->m_selectIndex;
                      func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                      pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                      if (pRVar27 != (Room *)0x0) {
                        bVar6 = Room::getMaxJoinRankID(pRVar27,(void *)0x0);
                        if ((undefined *)(uint)bVar6 < puVar36) {
                          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pSVar13 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                          if (pSVar13 != (System_String *)0x0) {
                            pSVar13 = System.String::Replace
                                                (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                                 *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                            puVar4 = PTR_DAT_0127e7f0;
                            pMVar35 = __this_06->msgUI;
                            iVar20 = *(int *)PTR_DAT_0127e7f0;
                            if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar20 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar20 = *(int *)puVar4;
                            }
                            if (pMVar35 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::CreateConfirm
                                        (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                         *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c
                                        );
                              if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                                func_0x00e899f0();
                                goto LAB_001f665e;
                              }
                              goto LAB_001f5f88;
                            }
                          }
                        }
                        else if (__this_06->listRoom != (UIListRoom *)0x0) {
                          iVar20 = __this_06->listRoom->m_selectIndex;
                          func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                          pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                          if (pRVar27 != (Room *)0x0) {
                            bVar5 = Room::isHasPassword(pRVar27,(void *)0x0);
                            pvVar25 = extraout_r2_02;
                            if (!bVar5) goto LAB_001f679c;
                            pUVar33 = __this_06->stateMgr;
                            pUVar28 = (UIManager *)0x0;
                            if (pUVar33 != (UIStateManager *)0x0) {
                              pUVar28 = pUVar33->m_UIManager;
                            }
                            if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                              UIManager::SetEnable(pUVar28,false,(void *)0x0);
                              if (__this_06->inputPassword != (PasswordUI *)0x0) {
                                PasswordUI::Init(__this_06->inputPassword,method_06);
                                if (__this_06->inputPassword == (PasswordUI *)0x0) {
                                  pUVar32 = (UIListRoom *)func_0x00e899f0();
LAB_001f6764:
                                  UIListRoom::SetSelection(pUVar32,(int)index,(void *)0x0);
                                  return;
                                }
                                goto LAB_001f5f88;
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
      }
    }
  }
  else if (index == (CreateRoomUI *)__this_06->quickJoinBtn) {
LAB_001f61d6:
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar21 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
        pUVar23 = (UploadArmorAndBagRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
        UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
           pNVar17 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar14 != (GameApp *)0x0) &&
             ((pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0 &&
              (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 != (Rank *)0x0)))) {
            bVar6 = pRVar16->rankID;
            pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (pTVar29 != (TimeManager *)0x0) {
              sVar8 = pTVar29->Ping;
              __this_03 = (QuickJoinRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eeb0);
              QuickJoinRequest::_ctor(__this_03,bVar6,sVar8,(void *)0x0);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar14 != (GameApp *)0x0) &&
                 (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                 pNVar17 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar17,__this_03,(void *)0x0);
                __this_04 = __this_06->netLoadingUI;
                if (__this_04 != (NetLoadingUI *)0x0) {
                  if (cRam0141e4a8 == '\x01') {
                    iVar20 = *(int *)PTR_DAT_0127c1ec;
                  }
                  else {
                    iVar20 = func_0x00e8e7f8(10);
                    *(int *)PTR_DAT_0127c1ec = iVar20;
                    cRam0141e4a8 = '\x01';
                  }
                  __this_04->timeout = 5;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now
                            ((System_DateTime *)(auStack_3c + 0xc),(void *)0x0,(void *)0x0);
                  (__this_04->m_time).kind = unaff_r11;
                  (__this_04->m_time).ticks._ticks = CONCAT44(unaff_r10,unaff_r8);
                  pUVar33 = __this_04->stateMgr;
                  pUVar28 = (UIManager *)0x0;
                  if (pUVar33 != (UIStateManager *)0x0) {
                    pUVar28 = pUVar33->m_UIManager;
                  }
                  if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar28,false,(void *)0x0);
                    UIControl::set_Visible((UIControl *)__this_04,true,(void *)0x0);
                    UIControl::set_Enable((UIControl *)__this_04,true,(void *)0x0);
                    UIPanelX::Show((UIPanelX *)__this_04,(void *)0x0);
                    return;
                  }
                  __this_00 = (IAPUI *)func_0x00e899f0();
                  iStack_34 = 0x1e527f;
                  uStack_44 = __this_04;
                  auStack_3c._4_4_ = &piStack_18;
                  if (cRam0141e3a0 == '\0') {
                    uVar18 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                    uVar18 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
                    uVar18 = func_0x00e8e7f8(0xd);
                    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
                    uVar18 = func_0x00e8e7f8(1);
                    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4b3);
                    *(undefined4 *)PTR_DAT_0127f0a8 = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4b4);
                    *(undefined4 *)PTR_DAT_0127f0ac = uVar18;
                    uVar18 = func_0x00e8f1d0(0x4c5);
                    cRam0141e3a0 = '\x01';
                    *(undefined4 *)PTR_DAT_0127f0f0 = uVar18;
                  }
                  puVar4 = PTR_DAT_0127cb14;
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 != (GameApp *)0x0) {
                    pNVar17 = GameApp::GetNetworkManagerIAP(pGVar14,(void *)0x0);
                    if (pNVar17 != (NetworkManager *)0x0) {
                      NetworkManager::ProcessReceivedPackets(pNVar17,(void *)0x0);
                    }
                    puVar36 = PTR_DAT_0127e7d4;
                    iVar20 = *(int *)PTR_DAT_0127e7d4;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)puVar36;
                    }
                    pvVar25 = (void *)(uint)*(byte *)(*(int *)(iVar20 + 0x50) + 0x1c);
                    if ((pvVar25 != (void *)0x0) && (pNVar17 != (NetworkManager *)0x0)) {
                      IAPUI::UpdatePrice(__this_00,pvVar25);
                    }
                    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar12 != (Res2DManager *)0x0) {
                      pNVar17 = pRVar12->vUI;
                    }
                    if (pRVar12 != (Res2DManager *)0x0 && pNVar17 != (NetworkManager *)0x0) {
                      if (pNVar17->strIP < (void *)0x12) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = *(UnitUI **)((int)&pNVar17[1].port + 1);
                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 != (GameApp *)0x0) &&
                         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                         pUVar15 != (UserState *)0x0)) {
                        UserState::GetMithril(pUVar15,(void *)0x0);
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 != (GameApp *)0x0) &&
                           (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                           pUVar15 != (UserState *)0x0)) {
                          UserState::GetCash(pUVar15,(void *)0x0);
                          pUVar34 = __this_00->cashNum;
                          pvVar25 = extraout_r1;
                          if (pUVar34 != (UINumeric *)0x0) {
                            pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &SStack_54);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar13 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar25,(void *)0x0);
                            pSVar13 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,
                                                 pSVar13,(void *)0x0);
                            UINumeric::SetNumeric(pUVar34,ui,1,pSVar13,(void *)0x0);
                            pvVar25 = extraout_r1_00;
                          }
                          pUVar34 = __this_00->mithrilNum;
                          if (pUVar34 != (UINumeric *)0x0) {
                            pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                                              &uStack_58);
                            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar13 = System.String::Format
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,
                                                 pvVar25,(void *)0x0);
                            pSVar13 = System.String::Concat
                                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,
                                                 pSVar13,(void *)0x0);
                            UINumeric::SetNumeric(pUVar34,ui,1,pSVar13,(void *)0x0);
                            pvVar25 = extraout_r1_01;
                          }
                          IAPUI::GetPurchaseStatus(__this_00,pvVar25);
                          return;
                        }
                      }
                    }
                  }
                  iVar20 = func_0x00e899f0();
                  if (cRam0141e3a4 == '\0') {
                    uVar18 = func_0x00e8e7f8(0x312);
                    *(undefined4 *)PTR_DAT_0127e7d4 = uVar18;
                    uVar18 = func_0x00e8e7f8(0xcd);
                    *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                    cRam0141e3a4 = '\x01';
                  }
                  puVar4 = PTR_DAT_0127e7d4;
                  iVar31 = *(int *)PTR_DAT_0127e7d4;
                  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar31 = *(int *)puVar4;
                  }
                  if (*(int *)(*(int *)(iVar31 + 0x50) + 0x18) == 9) {
                    return;
                  }
                  iVar31 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
                  if (iVar31 == 0) {
                    return;
                  }
                  if (iVar31 == 1) {
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar14 == (GameApp *)0x0) goto LAB_001e569c;
                    pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if (pUVar15 == (UserState *)0x0) goto LAB_001e569c;
                    UserState::DeliverIAPItem
                              (pUVar15,*(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18),(void *)0x0)
                    ;
                    *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18) = 9;
                    if (*(int *)(iVar20 + 0x78) == 0) goto LAB_001e569c;
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    if (*(int *)(iVar20 + 0x3c) == 0) goto LAB_001e569c;
                    pUVar28 = *(UIManager **)(*(int *)(iVar20 + 0x3c) + 0x24);
                    if (pUVar28 != (UIManager *)0x0) goto LAB_001e5690;
                    func_0x00e899f0();
                  }
                  iVar31 = *(int *)puVar4;
                  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar31 = *(int *)puVar4;
                  }
                  *(undefined4 *)(*(int *)(iVar31 + 0x50) + 0x18) = 9;
                  if (*(int *)(iVar20 + 0x78) != 0) {
                    func_0x00e97d5c(auStack_48 + -0x30,0xd);
                    (*(code *)*in_stack_ffffff8c)(in_stack_ffffff88);
                    iVar20 = *(int *)(iVar20 + 0x3c);
                    pUVar28 = (UIManager *)0x0;
                    if (iVar20 != 0) {
                      pUVar28 = *(UIManager **)(iVar20 + 0x24);
                    }
                    if (iVar20 != 0 && pUVar28 != (UIManager *)0x0) {
LAB_001e5690:
                      UIManager::SetEnable(pUVar28,false,(void *)0x0);
                      return;
                    }
                  }
LAB_001e569c:
                  uVar37 = func_0x00e899f0();
                  pvVar25 = (void *)uVar37;
                  System.Object::_ctor(pvVar25,(void *)0x0);
                  *(int *)((int)pvVar25 + 8) = (int)((ulonglong)uVar37 >> 0x20);
                  *(undefined1 *)((int)pvVar25 + 0x10) = 0;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (index == (CreateRoomUI *)__this_06->refreshBtn) goto LAB_001f630c;
    if (index == (CreateRoomUI *)__this_06->listRoom) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar30 != (Lobby *)0x0) {
        puVar22 = Lobby::GetRoomList(pLVar30,(void *)0x0);
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar21 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), puVar22 != (undefined *)0x0)) {
          uVar37 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          index = (CreateRoomUI *)uVar37;
          func_0x00e97d5c(&iStack_40,0x14,puVar22);
          iVar20 = (**(code **)auStack_3c._0_4_)(iStack_40);
          pAVar21 = (AudioManager *)PTR_DAT_0127cb14;
          if (iVar20 <= (int)index) {
            return;
          }
          pUVar32 = __this_06->listRoom;
          if (pUVar32 != (UIListRoom *)0x0) {
            if ((CreateRoomUI *)pUVar32->m_selectIndex != index) goto LAB_001f6764;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar14 != (GameApp *)0x0) &&
                (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0))
               && (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 != (Rank *)0x0)) {
              puVar36 = (undefined *)(uint)pRVar16->rankID;
              func_0x00e97d5c(&iStack_40,0x1f,puVar22);
              pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar27 != (Room *)0x0) {
                bVar6 = Room::getMinJoinRankID(pRVar27,(void *)0x0);
                if (puVar36 < (undefined *)(uint)bVar6) {
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = UIConstant::GetMessage((void *)0x0,0x21,(void *)0x0);
                  if (pSVar13 != (System_String *)0x0) {
                    pSVar13 = System.String::Replace
                                        (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                    index = (CreateRoomUI *)PTR_DAT_0127e7f0;
                    pMVar35 = __this_06->msgUI;
                    iVar20 = *(int *)PTR_DAT_0127e7f0;
                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar20 = *(int *)index;
                    }
                    if (pMVar35 != (MessageBoxUI *)0x0) {
                      MessageBoxUI::CreateConfirm
                                (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                 *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                      if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                        func_0x00e899f0();
                        goto LAB_001f658c;
                      }
LAB_001f5f88:
                      uVar18 = 0xe;
                      goto LAB_001f5ff8;
                    }
                  }
                }
                else {
                  func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                  pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                  if (pRVar27 != (Room *)0x0) {
                    bVar6 = Room::getMaxJoinRankID(pRVar27,(void *)0x0);
                    if (puVar36 <= (undefined *)(uint)bVar6) goto LAB_001f6d5e;
                    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar13 = UIConstant::GetMessage((void *)0x0,0x22,(void *)0x0);
                    if (pSVar13 != (System_String *)0x0) {
                      pSVar13 = System.String::Replace
                                          (pSVar13,*(System_String **)PTR_DAT_0127f0c8,
                                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                      puVar4 = PTR_DAT_0127e7f0;
                      pMVar35 = __this_06->msgUI;
                      iVar20 = *(int *)PTR_DAT_0127e7f0;
                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar20 = *(int *)puVar4;
                      }
                      if (pMVar35 != (MessageBoxUI *)0x0) {
                        MessageBoxUI::CreateConfirm
                                  (pMVar35,pSVar13,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                   *(byte *)(*(int *)(iVar20 + 0x50) + 0x16),in_stack_ffffff8c);
                        if (__this_06->msgUI == (MessageBoxUI *)0x0) {
                          func_0x00e899f0();
                          goto LAB_001f6a4a;
                        }
                        goto LAB_001f5f88;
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
    else {
      puVar36 = extraout_r2_01;
      if (index == (CreateRoomUI *)__this_06->navigationMenu) {
LAB_001f665e:
        switch(puVar36) {
        case (undefined *)0x0:
          pUVar33 = __this_06->stateMgr;
          pUVar28 = (UIManager *)0x0;
          if (pUVar33 != (UIStateManager *)0x0) {
            pUVar28 = pUVar33->m_UIManager;
          }
          if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
            bVar5 = false;
code_r0x001f6e56:
            UIManager::SetEnable(pUVar28,bVar5,(void *)0x0);
            switch(puVar36) {
            case (undefined *)0x2:
              goto code_r0x001f6e6e;
            case (undefined *)0x3:
              goto code_r0x001f6e82;
            case (undefined *)0x4:
              goto code_r0x001f6e96;
            case (undefined *)0x5:
              goto code_r0x001f6eaa;
            default:
              goto LAB_001f6004;
            }
          }
          break;
        case (undefined *)0x1:
          pUVar33 = __this_06->stateMgr;
          pUVar28 = (UIManager *)0x0;
          if (pUVar33 != (UIStateManager *)0x0) {
            pUVar28 = pUVar33->m_UIManager;
          }
          if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
            bVar5 = true;
            goto code_r0x001f6e56;
          }
          break;
        case (undefined *)0x2:
code_r0x001f6e6e:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) goto LAB_001f6e78;
          break;
        case (undefined *)0x3:
code_r0x001f6e82:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 3;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x4:
code_r0x001f6e96:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 8;
            goto LAB_001f6ebc;
          }
          break;
        case (undefined *)0x5:
code_r0x001f6eaa:
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 != (UIStateManager *)0x0) {
            iVar20 = 0xb;
            goto LAB_001f6ebc;
          }
          break;
        default:
          goto LAB_001f6004;
        }
      }
      else if (index == (CreateRoomUI *)__this_06->searchImg) {
        pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pAVar21 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
          puVar4 = PTR_DAT_0127c380;
          iVar20 = *(int *)PTR_DAT_0127c380;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          __this_06->m_strSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
          __this_06->m_prevStrSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
          return;
        }
      }
      else {
        piVar26 = extraout_r3;
        if (index != (CreateRoomUI *)__this_06->inputPassword) {
          if (index == (CreateRoomUI *)__this_06->detailSearchBtn) {
            if (__this_06->m_advancedSearch == false) {
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) {
                func_0x00e97d5c(&iStack_40,0xe);
                (**(code **)auStack_3c._0_4_)(iStack_40);
LAB_001f6e00:
                pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                puVar4 = PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pAVar21 != (AudioManager *)0x0) {
                  AudioManager::PlaySound
                            (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                             (void *)0x0);
                  return;
                }
              }
            }
            else {
              __this_06->m_advancedSearch = false;
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) {
                RoomSearchUI::ResetAllConditions(__this_06->roomSearch,pCVar19);
                MultiPlayerUI::SetAdvancedBtnText(__this_06,method_07);
                if (__this_06->roomCategory != (UISliderTab *)0x0) {
                  UISliderTab::ShowSlider(__this_06->roomCategory,true,(void *)0x0);
                  MultiPlayerUI::RefreshRoomList(__this_06,true,method_16);
                  goto LAB_001f6e00;
                }
              }
            }
            goto LAB_001f6308;
          }
          pCVar19 = (CreateRoomUI *)__this_06->roomSearch;
          puVar36 = extraout_r2_01;
          if (index == pCVar19) {
LAB_001f6cb0:
            pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            puVar22 = PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pAVar21 != (AudioManager *)0x0) {
              AudioManager::PlaySound
                        (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar22 + 0x50),
                         (void *)0x0);
              if (puVar36 == (undefined *)0x0) {
                __this_06->m_advancedSearch = true;
                MultiPlayerUI::SetAdvancedBtnText(__this_06,method_10);
                pAVar21 = (AudioManager *)PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)pAVar21;
                }
                __this_06->m_prevStrSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
                __this_06->m_strSearch = (void *)**(undefined4 **)(*(int *)pAVar21 + 0x50);
                if (__this_06->roomCategory == (UISliderTab *)0x0) goto LAB_001f6308;
                UISliderTab::ShowSlider(__this_06->roomCategory,false,(void *)0x0);
                MultiPlayerUI::RefreshRoomList(__this_06,true,method_18);
              }
              if (__this_06->roomSearch != (RoomSearchUI *)0x0) goto LAB_001f5ff4;
              func_0x00e899f0();
LAB_001f6d5e:
              func_0x00e97d5c(&iStack_40,0x1f,puVar22);
              pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
              if (pRVar27 != (Room *)0x0) {
                bVar5 = Room::isHasPassword(pRVar27,(void *)0x0);
                if (bVar5) {
                  pUVar33 = __this_06->stateMgr;
                  pUVar28 = (UIManager *)0x0;
                  if (pUVar33 != (UIStateManager *)0x0) {
                    pUVar28 = pUVar33->m_UIManager;
                  }
                  if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                    UIManager::SetEnable(pUVar28,false,(void *)0x0);
                    if (__this_06->inputPassword != (PasswordUI *)0x0) {
                      PasswordUI::Init(__this_06->inputPassword,method_11);
                      if (__this_06->inputPassword != (PasswordUI *)0x0) goto LAB_001f5f88;
                      pCVar19 = (CreateRoomUI *)func_0x00e899f0();
                      goto LAB_001f6db8;
                    }
                  }
                }
                else if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_06->netLoadingUI,5,method_19);
                  if (((*(byte *)((int)pAVar21->klass + 0xad) & 1) != 0) &&
                     (*(int *)((int)pAVar21->klass + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 != (GameApp *)0x0) {
                    pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                    __this_06 = (MultiPlayerUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                    UploadArmorAndBagRequest::_ctor
                              ((UploadArmorAndBagRequest *)__this_06,pUVar15,(void *)0x0);
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar14 != (GameApp *)0x0) &&
                       (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                       pNVar17 != (NetworkManager *)0x0)) {
                      NetworkManager::SendRequest(pNVar17,__this_06,(void *)0x0);
                      func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                      pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                      if (pRVar27 != (Room *)0x0) {
                        sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                        pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pTVar29 != (TimeManager *)0x0) {
                          sVar3 = pTVar29->Ping;
                          __this_06 = (MultiPlayerUI *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                          JoinRoomRequest::_ctor
                                    ((JoinRoomRequest *)__this_06,sVar8,(byte)puVar36,sVar3,
                                     (void *)0x0);
                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar14 != (GameApp *)0x0) &&
                             (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                             pNVar17 != (NetworkManager *)0x0)) {
                            NetworkManager::SendRequest(pNVar17,__this_06,(void *)0x0);
                            if (((*(byte *)(*piVar26 + 0xad) & 1) != 0) &&
                               (*(int *)(*piVar26 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            func_0x00e97d5c(&iStack_40,0x1f,puVar22);
                            pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,index);
                            if ((pRVar27 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar27,(void *)0x0),
                               pLVar30 != (Lobby *)0x0)) {
LAB_001f7018:
                              Lobby::SetCurrentRoomID(pLVar30,sVar8,(void *)0x0);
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
            goto LAB_001f6308;
          }
          if (index == (CreateRoomUI *)__this_06->roomCategory) {
LAB_001f6db8:
            puVar4 = PTR_DAT_0127c380;
            if (__this_06->m_advancedSearch == false) {
              pSVar13 = __this_06->m_strSearch;
              iVar20 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar20 = *(int *)puVar4;
              }
              bVar5 = System.String::op_Inequality
                                ((void *)0x0,pSVar13,
                                 (System_String *)**(undefined4 **)(iVar20 + 0x50),(void *)0x0);
              if (bVar5) {
                iVar20 = *(int *)puVar4;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar4;
                }
                __this_06->m_prevStrSearch = (void *)**(undefined4 **)(iVar20 + 0x50);
                __this_06->m_strSearch = (void *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                __this_05 = __this_06->roomCategory;
                if (__this_05 == (UISliderTab *)0x0) goto LAB_001f7156;
LAB_001f708c:
                UISliderTab::ShowSlider(__this_05,true,(void *)0x0);
code_r0x001f4c6c:
                if (cRam0141e454 == '\0') {
                  uVar18 = func_0x00e8e7f8(10);
                  *(undefined4 *)PTR_DAT_0127c1ec = uVar18;
                  uVar18 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar18;
                  uVar18 = func_0x00e8e7f8(0xcd);
                  *(undefined4 *)PTR_DAT_0127cb14 = uVar18;
                  uVar18 = func_0x00e8e7f8(0x3af);
                  *(undefined4 *)PTR_DAT_0127eec8 = uVar18;
                  uVar18 = func_0x00e8e7f8(0x2f6);
                  *(undefined4 *)PTR_DAT_0127edbc = uVar18;
                  uVar18 = func_0x00e8e7f8(0x2fd);
                  cRam0141e454 = '\x01';
                  *(undefined4 *)PTR_DAT_0127eecc = uVar18;
                }
                if ((__this_06->inputPassword != (PasswordUI *)0x0) &&
                   (bVar5 = UIControl::get_Visible
                                      ((UIControl *)__this_06->inputPassword,(void *)0x0), bVar5)) {
                  return;
                }
                if (__this_06->listRoom == (UIListRoom *)0x0) goto LAB_001f4ff4;
                UIListRoom::SetSelection(__this_06->listRoom,-1,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)auStack_3c,(void *)0x0,(void *)0x0);
                (__this_06->time).kind = iStack_34;
                (__this_06->time).ticks._ticks = CONCAT44(auStack_3c._4_4_,auStack_3c._0_4_);
                System.DateTime::get_Now((System_DateTime *)auStack_48,(void *)0x0,(void *)0x0);
                (__this_06->refreshBtnTime).kind = iStack_40;
                (__this_06->refreshBtnTime).ticks._ticks = CONCAT44(uStack_44,auStack_48);
                if ((__this_06->m_strSearch == (System_String *)0x0) ||
                   (pSVar13 = System.String::ToLower(__this_06->m_strSearch,(void *)0x0),
                   pSVar13 == (System_String *)0x0)) goto LAB_001f4ff4;
                pSVar13 = System.String::Trim(pSVar13,(void *)0x0);
                puVar4 = PTR_DAT_0127c380;
                iVar20 = *(int *)PTR_DAT_0127c380;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar4;
                }
                bVar5 = System.String::op_Equality
                                  ((void *)0x0,pSVar13,
                                   (System_String *)**(undefined4 **)(iVar20 + 0x50),(void *)0x0);
                if (bVar5) {
                  if (__this_06->m_advancedSearch == false) {
                    if (__this_06->roomCategory == (UISliderTab *)0x0) goto LAB_001f4ff4;
                    bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar14 == (GameApp *)0x0) ||
                        (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                        pUVar15 == (UserState *)0x0)) ||
                       (pRVar16 = UserState::GetRank(pUVar15,(void *)0x0), pRVar16 == (Rank *)0x0))
                    goto LAB_001f4ff4;
                    bVar1 = pRVar16->rankID;
                    __this_02 = (SearchRoomRequest *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edbc);
                    GetRoomListRequest::_ctor
                              ((GetRoomListRequest *)__this_02,bVar6,bVar1,(void *)0x0);
                    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar14 == (GameApp *)0x0) ||
                       (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                       pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                    goto LAB_001f4fd6;
                  }
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetOnlineMode(__this_06->roomSearch,method_01);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                     pUVar15 == (UserState *)0x0)) goto LAB_001f4ff4;
                  pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
                  __this_07 = extraout_r1_02;
                  if (pRVar16 != (Rank *)0x0) {
                    __this_07 = __this_06->roomSearch;
                  }
                  if (pRVar16 == (Rank *)0x0 || __this_07 == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar1 = pRVar16->rankID;
                  lowerRankID = RoomSearchUI::GetLowerRankID(__this_07,__this_07);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetUpperRankID(__this_06->roomSearch,method_02);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  SStack_54.kind = (int)(uint)bVar7;
                  bVar7 = RoomSearchUI::GetGameMode(__this_06->roomSearch,(void *)(uint)bVar7);
                  SStack_54.ticks._ticks._4_4_ = (uint)bVar7;
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar7 = RoomSearchUI::GetWinCondition(__this_06->roomSearch,method_03);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  uStack_58 = (uint)bVar1;
                  SStack_54.ticks._ticks._0_4_ = (uint)bVar6;
                  sVar8 = RoomSearchUI::GetWinValue(__this_06->roomSearch,auStack_48 + -0x14);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar5 = RoomSearchUI::GetIsBalance(__this_06->roomSearch,method_04);
                  if (__this_06->roomSearch == (RoomSearchUI *)0x0) goto LAB_001f4ff4;
                  bVar6 = RoomSearchUI::GetPlayerNumber(__this_06->roomSearch,method_05);
                  __this_01 = (SearchRoomAdvancedRequest *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eec8);
                  SearchRoomAdvancedRequest::_ctor
                            (__this_01,(byte)(uint)SStack_54.ticks._ticks,(byte)uStack_58,
                             lowerRankID,(byte)SStack_54.kind,(byte)SStack_54.ticks._ticks._4_4_,
                             bVar7,sVar8,bVar5,bVar6,(void *)0x0);
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                     pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
                  NetworkManager::SendRequest(pNVar17,__this_01,(void *)0x0);
                  pvVar25 = extraout_r2;
                }
                else {
                  __this_02 = (SearchRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eecc);
                  SearchRoomRequest::_ctor(__this_02,pSVar13,(void *)0x0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar14 == (GameApp *)0x0) ||
                     (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                     pNVar17 == (NetworkManager *)0x0)) goto LAB_001f4ff4;
LAB_001f4fd6:
                  NetworkManager::SendRequest(pNVar17,__this_02,(void *)0x0);
                  pvVar25 = extraout_r2_00;
                }
                if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(__this_06->netLoadingUI,5,pvVar25);
                  return;
                }
LAB_001f4ff4:
                iVar20 = func_0x00e899f0();
                if (*(int *)(iVar20 + 0x6c) == 0) {
                  func_0x00e899f0();
                }
                return;
              }
              if (__this_06->roomCategory != (UISliderTab *)0x0) {
                bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                if (bVar6 == __this_06->lastCategoryIndex) {
                  return;
                }
                if (__this_06->roomCategory != (UISliderTab *)0x0) {
                  bVar6 = UISliderTab::GetSelectIndex(__this_06->roomCategory,(void *)0x0);
                  __this_06->lastCategoryIndex = bVar6;
                  goto code_r0x001f4c6c;
                }
              }
            }
            else {
              __this_06->m_advancedSearch = false;
              if (pCVar19 != (CreateRoomUI *)0x0) {
                RoomSearchUI::ResetAllConditions((RoomSearchUI *)pCVar19,(void *)0x0);
                MultiPlayerUI::SetAdvancedBtnText(__this_06,method_12);
                __this_05 = __this_06->roomCategory;
                if (__this_05 != (UISliderTab *)0x0) goto LAB_001f708c;
              }
            }
            goto LAB_001f6308;
          }
          pCVar19 = (CreateRoomUI *)__this_06->msgUI;
          if (index != pCVar19) {
            return;
          }
          if (pCVar19 == (CreateRoomUI *)0x0) goto LAB_001f6308;
          cVar2 = *(char *)&pCVar19->fillBGImg;
          iVar20 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          iVar31 = *(int *)(iVar20 + 0x50);
          if (cVar2 == *(char *)(iVar31 + 0x16)) {
            if (extraout_r2_01 != (undefined *)0x9) {
              return;
            }
            if (__this_06->msgUI == (MessageBoxUI *)0x0) {
              func_0x00e899f0();
              goto LAB_001f5ed0;
            }
            goto LAB_001f5ff4;
          }
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar31 = *(int *)(*(int *)puVar4 + 0x50);
          }
          if (cVar2 != *(char *)(iVar31 + 0x20)) {
            return;
          }
          if (extraout_r2_01 == (undefined *)0x9) {
            if (__this_06->msgUI != (MessageBoxUI *)0x0) goto LAB_001f5ff4;
LAB_001f714e:
            func_0x00e899f0();
            goto LAB_001f7152;
          }
          if (extraout_r2_01 != (undefined *)0xa) {
            return;
          }
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
          if (__this_06->msgUI == (MessageBoxUI *)0x0) goto LAB_001f6308;
          func_0x00e97d5c(&iStack_40,0xd);
          (**(code **)auStack_3c._0_4_)(iStack_40);
          pUVar33 = __this_06->stateMgr;
          if (pUVar33 == (UIStateManager *)0x0) goto LAB_001f714e;
LAB_001f6e78:
          iVar20 = 4;
LAB_001f6ebc:
          UIStateManager::FrGoToPhase(pUVar33,iVar20,false,false,false,(void *)0x0);
          return;
        }
        pUVar33 = __this_06->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar33 != (UIStateManager *)0x0) {
          pUVar28 = pUVar33->m_UIManager;
        }
        if (pUVar33 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar28,true,(void *)0x0);
          if (extraout_r2_01 == (undefined *)0x1) {
            if (__this_06->inputPassword != (PasswordUI *)0x0) goto LAB_001f5ff4;
            func_0x00e899f0();
            puVar36 = (undefined *)0x1;
            pvVar25 = extraout_r2_03;
LAB_001f679c:
            if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
              NetLoadingUI::Show(__this_06->netLoadingUI,5,pvVar25);
              if (((*(byte *)((int)index->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)index->klass + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                pUVar23 = (UploadArmorAndBagRequest *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
                pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar14 != (GameApp *)0x0) &&
                   (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                   pNVar17 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
                  if (__this_06->listRoom != (UIListRoom *)0x0) {
                    iVar20 = __this_06->listRoom->m_selectIndex;
                    func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                    pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                    if (pRVar27 != (Room *)0x0) {
                      sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                      pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pTVar29 != (TimeManager *)0x0) {
                        sVar3 = pTVar29->Ping;
                        pJVar24 = (JoinRoomRequest *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                        JoinRoomRequest::_ctor(pJVar24,sVar8,(byte)puVar36,sVar3,(void *)0x0);
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 != (GameApp *)0x0) &&
                           (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                           pNVar17 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar17,pJVar24,(void *)0x0);
                          if (((*(byte *)(*piVar26 + 0xad) & 1) != 0) &&
                             (*(int *)(*piVar26 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                          if (__this_06->listRoom != (UIListRoom *)0x0) {
                            iVar20 = __this_06->listRoom->m_selectIndex;
                            func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                            pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                            if ((pRVar27 != (Room *)0x0) &&
                               (sVar8 = Room::getRoomID(pRVar27,(void *)0x0),
                               pLVar30 != (Lobby *)0x0)) {
                              Lobby::SetCurrentRoomID(pLVar30,sVar8,(void *)0x0);
                              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                              if (__this_06->listRoom != (UIListRoom *)0x0) {
                                iVar20 = __this_06->listRoom->m_selectIndex;
                                func_0x00e97d5c(&iStack_40,0x1f,pMVar35);
                                pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                                if ((pRVar27 != (Room *)0x0) &&
                                   (bVar6 = Room::getMapID(pRVar27,(void *)0x0),
                                   pLVar30 != (Lobby *)0x0)) {
                                  Lobby::SetCurrentRoomMapID(pLVar30,bVar6,(void *)0x0);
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
          else {
LAB_001f6a4a:
            puVar4 = PTR_DAT_0127cbe4;
            if (puVar36 != (undefined *)0x0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar30 != (Lobby *)0x0) {
              pvVar25 = Lobby::GetRoomList(pLVar30,(void *)0x0);
              if (__this_06->listRoom != (UIListRoom *)0x0) {
                iVar20 = __this_06->listRoom->m_selectIndex;
                method_09 = extraout_r1_04;
                if (iVar20 == -1) {
LAB_001f6ec8:
                  if (__this_06->inputPassword != (PasswordUI *)0x0) {
                    PasswordUI::ShowErrorMsg(__this_06->inputPassword,method_09);
                    return;
                  }
                }
                else if (pvVar25 != (void *)0x0) {
                  func_0x00e97d5c(&iStack_40,0x14,pvVar25);
                  uVar37 = (**(code **)auStack_3c._0_4_)(iStack_40);
                  method_09 = (void *)((ulonglong)uVar37 >> 0x20);
                  if ((int)uVar37 <= iVar20) goto LAB_001f6ec8;
                  if (__this_06->listRoom != (UIListRoom *)0x0) {
                    iVar20 = __this_06->listRoom->m_selectIndex;
                    __this_09 = __this_06->inputPassword;
                    func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                    pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                    if ((pRVar27 != (Room *)0x0) &&
                       (uVar9 = Room::getRoomPassword(pRVar27,(void *)0x0),
                       __this_09 != (PasswordUI *)0x0)) {
                      uVar10 = PasswordUI::PasswordToShort(__this_09,method_08);
                      method_09 = (void *)(uint)uVar9;
                      if ((void *)(uint)uVar10 != method_09) goto LAB_001f6ec8;
                      if (__this_06->inputPassword != (PasswordUI *)0x0) {
                        func_0x00e97d5c(&iStack_40,0xd);
                        (**(code **)auStack_3c._0_4_)(iStack_40);
                        if (__this_06->netLoadingUI != (NetLoadingUI *)0x0) {
                          NetLoadingUI::Show(__this_06->netLoadingUI,5,method_17);
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar14 != (GameApp *)0x0) {
                            pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
                            pUVar23 = (UploadArmorAndBagRequest *)
                                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
                            UploadArmorAndBagRequest::_ctor(pUVar23,pUVar15,(void *)0x0);
                            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar14 != (GameApp *)0x0) &&
                               (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                               pNVar17 != (NetworkManager *)0x0)) {
                              NetworkManager::SendRequest(pNVar17,pUVar23,(void *)0x0);
                              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar14 != (GameApp *)0x0) &&
                                 (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                                 pUVar15 != (UserState *)0x0)) {
                                pRVar16 = UserState::GetRank(pUVar15,(void *)0x0);
                                pUVar32 = extraout_r1_05;
                                if (pRVar16 != (Rank *)0x0) {
                                  pUVar32 = __this_06->listRoom;
                                }
                                if (pRVar16 != (Rank *)0x0 && pUVar32 != (UIListRoom *)0x0) {
                                  bVar6 = pRVar16->rankID;
                                  iVar20 = pUVar32->m_selectIndex;
                                  func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                                  pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)(iStack_40,iVar20);
                                  if (pRVar27 != (Room *)0x0) {
                                    sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                                    piVar26 = (int *)(int)sVar8;
                                    pTVar29 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pTVar29 != (TimeManager *)0x0) {
                                      sVar3 = pTVar29->Ping;
                                      pJVar24 = (JoinRoomRequest *)
                                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edcc);
                                      JoinRoomRequest::_ctor(pJVar24,sVar8,bVar6,sVar3,(void *)0x0);
                                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar14 != (GameApp *)0x0) &&
                                         (pNVar17 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                                         pNVar17 != (NetworkManager *)0x0)) {
                                        NetworkManager::SendRequest(pNVar17,pJVar24,(void *)0x0);
                                        iVar20 = *(int *)puVar4;
                                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar20 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                                        if (__this_06->listRoom != (UIListRoom *)0x0) {
                                          index = (CreateRoomUI *)__this_06->listRoom->m_selectIndex
                                          ;
                                          func_0x00e97d5c(&iStack_40,0x1f,pvVar25);
                                          pRVar27 = (Room *)(**(code **)auStack_3c._0_4_)
                                                                      (iStack_40,index);
                                          if (pRVar27 != (Room *)0x0) {
                                            sVar8 = Room::getRoomID(pRVar27,(void *)0x0);
                                            if (pLVar30 != (Lobby *)0x0) goto LAB_001f7018;
                                            func_0x00e899f0();
                                            puVar36 = puVar4;
                                            goto LAB_001f6cb0;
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001f6308:
  do {
    func_0x00e899f0();
LAB_001f630c:
    pAVar21 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar4 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
  } while (pAVar21 == (AudioManager *)0x0);
  AudioManager::PlaySound
            (pAVar21,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
  d1.ticks._ticks._4_4_ = SStack_54.ticks._ticks._4_4_;
  d1.ticks._ticks._0_4_ = (uint)SStack_54.ticks._ticks;
  d1.kind = SStack_54.kind;
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(auStack_48 + -0x14),(void *)0x0,d1,__this_06->refreshBtnTime,
             (void *)0x0);
  __this_10._ticks._4_4_ = 0;
  __this_10._ticks._0_4_ = auStack_48;
  System.TimeSpan::get_TotalSeconds(__this_10,method_14);
  if (1.0 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0)) {
    MultiPlayerUI::RefreshRoomList(__this_06,true,method_15);
  }
LAB_001f6004:
  return;
}



// void MultiMenuScript__StartGame (MultiMenuScript_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x228750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartGame(MultiMenuScript *__this,int mapId,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *x;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  int iVar8;
  int aiStack_28 [3];
  undefined4 *puStack_1c;
  
  if (cRam0141e85c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x511);
    *(undefined4 *)PTR_DAT_0127f21c = uVar3;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x32c);
    cRam0141e85c = '\x01';
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar3;
  }
  func_0x00e97d5c(aiStack_28 + 2,7,__this);
  (*(code *)*puStack_1c)(aiStack_28[2]);
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar4 + 0x50);
  iVar7 = *(int *)(iVar8 + 0x50);
  if (iVar7 == mapId) {
    iVar4 = 3;
  }
  else {
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      iVar8 = *(int *)(iVar4 + 0x50);
      iVar7 = *(int *)(iVar8 + 0x50);
    }
    if (iVar7 + 1 == mapId) {
      iVar4 = 5;
    }
    else {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
        iVar8 = *(int *)(iVar4 + 0x50);
        iVar7 = *(int *)(iVar8 + 0x50);
      }
      if (iVar7 + 2 == mapId) {
        iVar4 = 4;
      }
      else {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
          iVar8 = *(int *)(iVar4 + 0x50);
          iVar7 = *(int *)(iVar8 + 0x50);
        }
        if (iVar7 + 3 == mapId) {
          iVar4 = 6;
        }
        else {
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
            iVar8 = *(int *)(iVar4 + 0x50);
            iVar7 = *(int *)(iVar8 + 0x50);
          }
          if (iVar7 + 4 == mapId) {
            iVar4 = 7;
          }
          else {
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
              iVar8 = *(int *)(iVar4 + 0x50);
              iVar7 = *(int *)(iVar8 + 0x50);
            }
            if (iVar7 + 5 == mapId) {
              aiStack_28[1] = 7;
              pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28 + 1);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar6 = System.String::Concat
                                 ((void *)0x0,*(void **)PTR_DAT_0127f21c,pvVar5,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
              iVar4 = 8;
            }
            else {
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
                iVar8 = *(int *)(iVar4 + 0x50);
                iVar7 = *(int *)(iVar8 + 0x50);
              }
              iVar8 = *(int *)(iVar8 + 0x60);
              if (iVar8 + iVar7 == mapId) {
                iVar4 = 0xd;
              }
              else {
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar1;
                  iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                  iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                }
                if (iVar7 + iVar8 + 1 == mapId) {
                  iVar4 = 0xe;
                }
                else {
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar1;
                    iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                    iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                  }
                  if (iVar7 + iVar8 + 2 == mapId) {
                    iVar4 = 0xf;
                  }
                  else {
                    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar4 = *(int *)puVar1;
                      iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                      iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                    }
                    if (iVar7 + iVar8 + 3 == mapId) {
                      iVar4 = 0x10;
                    }
                    else {
                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar4 = *(int *)puVar1;
                        iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                        iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                      }
                      if (iVar7 + iVar8 + 4 == mapId) {
                        iVar4 = 0x11;
                      }
                      else {
                        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar4 = *(int *)puVar1;
                          iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                          iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                        }
                        if (iVar7 + iVar8 + 5 == mapId) {
                          iVar4 = 0x12;
                        }
                        else {
                          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar4 = *(int *)puVar1;
                            iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                            iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                          }
                          if (iVar7 + iVar8 + 6 == mapId) {
                            iVar4 = 0x13;
                          }
                          else {
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar1;
                              iVar7 = *(int *)(*(int *)(iVar4 + 0x50) + 0x50);
                              iVar8 = *(int *)(*(int *)(iVar4 + 0x50) + 0x60);
                            }
                            if (iVar7 + iVar8 + 7 == mapId) {
                              iVar4 = 0x14;
                            }
                            else {
                              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x50);
                                iVar8 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x60);
                              }
                              iVar4 = mapId + 1;
                              if (iVar7 + iVar8 + 8 == mapId) {
                                iVar4 = 0x15;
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
      }
    }
  }
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
  }
  aiStack_28[0] = iVar4;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,aiStack_28);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e4c0,pvVar5,(void *)0x0);
  UnityEngine.Application::LoadLevel((void *)0x0,pSVar6,(void *)0x0);
  return;
}



// void MultiMenuScript__SetRoomList (MultiMenuScript_o* __this, System_Collections_Generic_List_Room__o* roomList, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x228b24

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomList
               (MultiMenuScript *__this,void *roomList,byte recommendRoomNumber,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  short roomID;
  UnityEngine_Font *pUVar7;
  Font_FontTextureRebuildCallback *__this_00;
  IAPUI *__this_01;
  UserState *pUVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar11;
  FrUIText *pFVar12;
  void *pvVar13;
  int iVar14;
  Room *room;
  UIStateManager *pUVar15;
  UIControl *pUVar16;
  UIManager *pUVar17;
  GameApp *pGVar18;
  GameMode *pGVar19;
  undefined4 extraout_r0;
  System_String *pSVar20;
  UIStateManager *extraout_r0_00;
  NetworkManager *pNVar21;
  UnityEngine_GUIStyle *pUVar22;
  UnityEngine_Object *x;
  int iVar23;
  int iVar24;
  Lobby *pLVar25;
  MultiPlayerUI *pMVar26;
  UIStateManager *pUVar27;
  ReadyGameMasterUI *__this_03;
  undefined1 uVar28;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnitUI *pUVar29;
  undefined *puVar30;
  UIStateManager *pUVar31;
  void *extraout_r1_02;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar32;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  char *pcVar33;
  UINumeric *pUVar34;
  undefined4 *unaff_r5;
  UIListRoom *pUVar35;
  int iVar36;
  UIStateManager *pUVar37;
  UIStateManager *unaff_r10;
  UIStateManager *unaff_r11;
  UIStateManager **ppUVar38;
  UIStateManager **ppUVar39;
  uint in_fpscr;
  float extraout_s0;
  UnityEngine_Rect UVar40;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar41;
  undefined8 uVar42;
  System_TimeSpan SVar43;
  System_TimeSpan __this_04;
  ulonglong uVar44;
  undefined8 uVar45;
  void *pvStack_a4;
  undefined4 uStack_a0;
  void *apvStack_9c [3];
  char *pcStack_90;
  undefined4 *puStack_8c;
  undefined1 *puStack_88;
  code *pcStack_84;
  float fStack_7c;
  undefined4 *puStack_78;
  undefined1 auStack_68 [20];
  undefined4 *puStack_54;
  UIStateManager *pUStack_50;
  undefined8 uStack_4c;
  char *pcStack_44;
  UIStateManager **ppUStack_40;
  undefined4 uStack_3c;
  UIStateManager *pUStack_38;
  MultiMenuScript *pMStack_34;
  UnityEngine_GUIStyle *pUStack_30;
  UIStateManager *pUStack_2c;
  UIStateManager *pUStack_28;
  UIStateManager *pUStack_24;
  undefined4 uStack_20;
  
  pUVar37 = (UIStateManager *)(uint)recommendRoomNumber;
  if (cRam0141e860 == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar24 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar24;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar25 != (Lobby *)0x0) {
    Lobby::SetupRoomList(pLVar25,roomList,(void *)0x0);
    iVar24 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar24 != 9) {
      return;
    }
    if (__this->multiPlayerUI != (MultiPlayerUI *)0x0) {
      MultiPlayerUI::HideNetLoading(__this->multiPlayerUI,method_00);
      pMVar26 = __this->multiPlayerUI;
      if (pMVar26 != (MultiPlayerUI *)0x0) {
        pcVar33 = &cRam0141e450;
        if (cRam0141e450 == '\0') {
          uVar9 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
          uVar9 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar9;
          uVar9 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
          uVar9 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar9;
          uVar9 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar9;
          uVar9 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar9;
          cRam0141e450 = '\x01';
        }
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          pcVar33 = pRVar10->vUI;
        }
        if (pRVar10 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
          if (*(uint *)(pcVar33 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pMVar26->listRoom != (UIListRoom *)0x0) {
            pUVar29 = *(UnitUI **)(pcVar33 + 0x20);
            UIListRoom::ClearRoomList(pMVar26->listRoom,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar25 == (Lobby *)0x0) goto LAB_001f23a4;
            puStack_78 = Lobby::GetRoomList(pLVar25,(void *)0x0);
            puVar5 = PTR_DAT_0127efb4;
            puVar4 = PTR_DAT_0127d3a0;
            puVar3 = PTR_DAT_0127d324;
            puVar2 = PTR_DAT_0127d2e4;
            puVar30 = PTR_DAT_0127d224;
            iVar24 = 0;
            do {
              pUVar35 = pMVar26->listRoom;
              __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar5);
              UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar35,(void *)0x0);
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
                __this_02->m_background = pUVar11;
              }
              if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar11 == (UIImage *)0x0)
              goto LAB_001f23a4;
              unaff_r5 = (undefined4 *)0x0;
              UIImage::AddObject(pUVar11,pUVar29,0,iVar24 + 8,(void *)0x0);
              pUVar11 = __this_02->m_background;
              if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::GetObjectRect((UIImage *)&pUStack_38,pUVar11);
              fStack_7c = 0.0;
              UIImage::set_Rect(pUVar11,UVar40,pUStack_38);
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_pingIcon = pUVar11;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_mapIcon = pUVar11;
              pFVar12 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar12,(void *)0x0);
              __this_02->m_mapName = pFVar12;
              pFVar12 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar12,(void *)0x0);
              __this_02->m_playerNum = pFVar12;
              pFVar12 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar30);
              FrUIText::_ctor(pFVar12,(void *)0x0);
              __this_02->m_pingValue = pFVar12;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_passwordIcon = pUVar11;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_gameMode = pUVar11;
              pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
              UIImage::_ctor(pUVar11,(void *)0x0);
              __this_02->m_rankMaskIcon = pUVar11;
              pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar3);
              System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)puVar2);
              __this_02->m_rankIcon = pvVar13;
              UIControl::set_Id((UIControl *)__this_02,iVar24,(void *)0x0);
              pcVar33 = puVar30;
              if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
              UVar40 = UIImage::get_Rect((UIImage *)((int)&uStack_4c + 4),__this_02->m_background);
              fStack_7c = 0.0;
              UIControl::set_Rect((UIControl *)__this_02,UVar40,uStack_4c._4_4_);
              if (iVar24 < (int)pUVar37) {
                pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar4);
                UIImage::_ctor(pUVar11,(void *)0x0);
                __this_02->m_highlightFrame = pUVar11;
                if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
                pcVar33 = (char *)0x0;
                UIImage::AddObject(pUVar11,pUVar29,0,0x29,(void *)0x0);
                pUVar11 = __this_02->m_highlightFrame;
                UVar40 = UIControl::get_Rect((UIControl *)(auStack_68 + 0x10),__this_02);
                if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
                fStack_7c = 0.0;
                UIImage::set_Rect(pUVar11,UVar40,(void *)auStack_68._16_4_);
              }
              else {
                __this_02->m_highlightFrame = (UIImage *)0x0;
              }
              pcVar33 = (char *)0x0;
              if (pMVar26->listRoom == (UIListRoom *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x11);
              (*pUStack_24->klass)(pUStack_28,__this_02);
              unaff_r5 = puStack_78;
              if (puStack_78 == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pUStack_28,0x14,puStack_78);
              iVar14 = (*pUStack_24->klass)(pUStack_28);
              if (iVar24 < iVar14) {
                pUVar35 = pMVar26->listRoom;
                func_0x00e97d5c(&pUStack_28,0x1f,unaff_r5);
                room = (Room *)(*pUStack_24->klass)(pUStack_28,iVar24);
                if (pUVar35 == (UIListRoom *)0x0) goto LAB_001f23a4;
                UIListRoom::SetRoomTexture(pUVar35,iVar24,pUVar29,room,(void *)0x0);
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 < 5);
          }
          return;
        }
LAB_001f23a4:
        uVar42 = func_0x00e899f0();
        pcStack_84 = PasswordUI::_ctor + 1;
        pcStack_90 = pcVar33;
        puStack_8c = unaff_r5;
        puStack_88 = auStack_68 + 0x60;
        UIPanelX::_ctor((UIPanelX *)uVar42,(void *)0x0);
        ((UIPanelX *)uVar42)[1].klass = (void *)((ulonglong)uVar42 >> 0x20);
        return;
      }
    }
  }
  pUVar27 = (UIStateManager *)func_0x00e899f0();
  ppUVar38 = &pUStack_24;
  pUStack_24 = (UIStateManager *)&cRam0141e860;
  uStack_20 = (UIStateManager *)(auStack_68 + 0x60);
  iVar24 = UIStateManager::FrGetCurrentPhase(pUVar27,(void *)0x0);
  if (iVar24 != 0xc) {
    return;
  }
  pvVar13 = pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pvVar13 == (void *)0x0) {
    uVar42 = func_0x00e899f0();
    pUVar15 = (UIStateManager *)uVar42;
    pUStack_28 = (UIStateManager *)(SetRoomData + 1);
    pUStack_38 = pUVar27;
    pMStack_34 = __this;
    pUStack_30 = roomList;
    pUStack_2c = (UIStateManager *)&uStack_20;
    if (cRam0141e864 == '\x01') {
      iVar24 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar24 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar24;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar25 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar25,(Room *)((ulonglong)uVar42 >> 0x20),(void *)0x0);
      iVar24 = UIStateManager::FrGetCurrentPhase(pUVar15,(void *)0x0);
      if (iVar24 != 0xc) {
        return;
      }
      __this_03 = pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (__this_03 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(__this_03,method_01);
        pvVar13 = pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar13 != (void *)0x0) {
          pUVar27 = pUStack_38;
          __this = pMStack_34;
          roomList = pUStack_30;
          pUVar15 = pUStack_2c;
          pUVar31 = pUStack_28;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar45 = func_0x00e899f0();
    iVar24 = (int)uVar45;
    uStack_3c = 0x22cc77;
    pcStack_44 = &cRam0141e864;
    pUStack_50 = pUVar37;
    ppUStack_40 = &pUStack_2c;
    uStack_4c = uVar42;
    if (cRam0141e868 == '\0') {
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar9;
      cRam0141e868 = '\x01';
    }
    puVar30 = PTR_DAT_0127e7f0;
    iVar14 = *(int *)(iVar24 + 100);
    if ((int)((ulonglong)uVar45 >> 0x20) != iVar14) {
      return;
    }
    if (iVar14 != 0) {
      cVar1 = *(char *)(iVar14 + 0x4c);
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar30;
      }
      puVar30 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar14 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar18 != (GameApp *)0x0) {
        pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
        *(NetworkManager **)(iVar24 + 0x34) = pNVar21;
        if (pNVar21 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar21,(void *)0x0);
          if (*(NetworkManager **)(iVar24 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar24 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pNVar21 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
          if (pNVar21 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar21,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar21,false,(void *)0x0);
          }
          if (*(int *)(iVar24 + 100) != 0) {
            func_0x00e97d5c(auStack_68 + 0x10,0xd);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            func_0x00e97d5c(auStack_68 + 0x10,7,iVar24);
            (*(code *)*puStack_54)(auStack_68._16_4_);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar24 = func_0x00e899f0();
    pcVar33 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar9 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      cRam0141e86c = '\x01';
    }
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar10,0xe,true,(void *)0x0);
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar10,4,true,(void *)0x0);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar10,5,true,(void *)0x0);
          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar10 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar10,6,true,(void *)0x0);
            pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar10 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar10,7,true,(void *)0x0);
              pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar10 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar10,8,true,(void *)0x0);
                pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar10 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar10,0x11,true,(void *)0x0);
                  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar10 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar10,0x15,true,(void *)0x0);
                    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar10 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar10,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar24 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar24 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar24 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar24 + 0x24),(void *)0x0);
                          bVar6 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar24 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar6) {
                            if (*(UIManager **)(iVar24 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar24 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar24 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar24 + 0x28),(void *)0x0);
                          }
                          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar10 != (Res2DManager *)0x0) {
                            pcVar33 = pRVar10->vUI;
                          }
                          if (pRVar10 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
                            if (*(uint *)(pcVar33 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar29 = *(UnitUI **)(pcVar33 + 0x68);
                            pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(pUVar11,(void *)0x0);
                            if (pUVar11 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar11,pUVar29,0,0,(void *)0x0);
                              UVar40 = UIImage::GetObjectRect((UIImage *)&puStack_8c,pUVar11);
                              UIImage::set_Rect(pUVar11,UVar40,puStack_8c);
                              color = UnityEngine.Color::get_black(apvStack_9c,(void *)0x0);
                              UIImage::SetColor(pUVar11,color,apvStack_9c[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_a0 = 0;
                              pvStack_a4 = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_a4);
                              UIImage::SetSize(pUVar11,color._0_8_,pvStack_a4);
                              if (*(int *)(iVar24 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_7c,6);
                                (*(code *)*puStack_78)(fStack_7c,pUVar11);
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
      }
    }
LAB_0022d04e:
    iVar24 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar9 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar9;
      uVar9 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar9;
      uVar9 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar9;
      uVar9 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar9;
      uVar9 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar9;
      cRam0141ea00 = '\x01';
    }
    puVar30 = PTR_DAT_0127f29c;
    iVar14 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar24 + 0x18) = **(undefined4 **)(iVar14 + 0x50);
    iVar14 = *(int *)puVar30;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar30;
    }
    puVar30 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar24 + 0x24) = **(undefined4 **)(iVar14 + 0x50);
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar30);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar24 + 0x28) = pvVar13;
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar24 + 0x2c) = pvVar13;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar24);
    return;
  }
  pUVar27 = pUStack_24;
  pUVar15 = uStack_20;
  ppUVar38 = (UIStateManager **)(auStack_68 + 0x50);
  pUVar31 = (UIStateManager *)0x22cbc3;
ReadyGameMasterUI_HideNetLoading:
  ppUVar38[-1] = pUVar31;
  ((UIStateManager *)(ppUVar38 + -2))->klass = pUVar15;
  if (*(int *)((int)pvVar13 + 0x2c) != 0) {
    func_0x00e97d5c(ppUVar38 + -4,0xd);
    (*ppUVar38[-3]->klass)(ppUVar38[-4]);
    return;
  }
  pUVar15 = (UIStateManager *)func_0x00e899f0();
  ppUVar38[-5] = (UIStateManager *)0x20353f;
  ppUVar38[-6] = (UIStateManager *)(ppUVar38 + -2);
  ppUVar38[-7] = (UIStateManager *)__this;
  ppUVar38[-8] = pUVar27;
  pUVar27 = (UIStateManager *)&cRam0141e55c;
  if (cRam0141e55c == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar24 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar24;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar25 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar25,(void *)0x0);
    pUVar16 = (UIControl *)pUVar15->m_UIManager;
    if (pUVar16 != (UIControl *)0x0) {
      if (bVar6) {
        UIControl::set_Visible(pUVar16,true,(void *)0x0);
        pUVar17 = pUVar15->m_UIManager;
        if (pUVar17 != (UIManager *)0x0) {
          uVar28 = 1;
code_r0x000ee728:
          *(undefined1 *)((int)&pUVar17->m_SpriteCamera + 1) = uVar28;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar16,false,(void *)0x0);
        pUVar17 = pUVar15->m_UIManager;
        if (pUVar17 != (UIManager *)0x0) {
          uVar28 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar42 = func_0x00e899f0();
  puVar30 = (undefined *)((ulonglong)uVar42 >> 0x20);
  ppUVar38[-9] = (UIStateManager *)(ReadyGameMasterUI::Update + 1);
  ppUVar38[-10] = (UIStateManager *)(ppUVar38 + -6);
  ppUVar38[-0xb] = roomList;
  ppUVar38[-0xc] = (UIStateManager *)&cRam0141e55c;
  ppUVar38[-0xd] = pUVar15;
  ppUVar38[-0xe] = unaff_r11;
  ppUVar38[-0xf] = unaff_r10;
  ppUVar38[-0x10] = pUVar37;
  ppUVar38[-0x18] = (UIStateManager *)uVar42;
  pUVar15 = (UIStateManager *)&cRam0141e560;
  if (cRam0141e560 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uVar9 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x182);
    puVar30 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141e560 = '\x01';
  }
  ppUVar38[-0x11] = (UIStateManager *)0x0;
  ppUVar38[-0x12] = (UIStateManager *)0x0;
  if (*(char *)&(ppUVar38[-0x18]->m_UnityRuntimeReferenceData).cachedPtr == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 != (GameMode *)0x0)) {
      bVar6 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
      if (!bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pUVar15 = (UIStateManager *)0x0;
        System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0x15),(void *)0x0,(void *)0x0);
        pUVar27 = ppUVar38[-0x18];
        pUVar37 = (UIStateManager *)(ppUVar38 + -0x22);
        pvVar13 = pUVar27[1].klass;
        pUVar31 = pUVar27[1].monitor;
        roomList = (void *)pUVar27[1].m_UnityRuntimeReferenceData.instanceID;
        SVar43._ticks = *(longlong *)(ppUVar38 + -0x15);
        pUVar27 = ppUVar38[-0x13];
        ppUVar38[-0x23] = pUVar27;
        pUVar37->klass = pvVar13;
        ppUVar38[-0x21] = pUVar31;
        ppUVar38[-0x20] = roomList;
        ppUVar38[-0x1f] = (UIStateManager *)0x0;
        d1.kind = (int)ppUVar38[-0x23];
        d1.ticks._ticks = SVar43._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)(ppUVar38 + -0x17),(void *)0x0,d1,
                   *(System_DateTime *)(ppUVar38 + -0x22),ppUVar38[-0x1f]);
        ppUVar38[-0x11] = ppUVar38[-0x16];
        ppUVar38[-0x12] = ppUVar38[-0x17];
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          pUVar15 = pRVar10->vUI;
        }
        if (pRVar10 == (Res2DManager *)0x0 || pUVar15 == (UIStateManager *)0x0) goto LAB_002039ae;
        pvVar13 = extraout_r2;
        if ((pUVar15->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar13 = extraout_r2_00;
        }
        pUVar37 = (UIStateManager *)pUVar15[1].m_UIManager;
        if (pUVar37 != (UIStateManager *)0x0) {
          SVar43._ticks._4_4_ = 0;
          SVar43._ticks._0_4_ = ppUVar38 + -0x12;
          System.TimeSpan::get_TotalSeconds(SVar43,pvVar13);
          puVar30 = PTR_DAT_0127eeb4;
          iVar24 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar24 = *(int *)puVar30;
          }
          roomList = (void *)UnityEngine.Mathf::Min
                                       ((void *)0x0,
                                        (int)(longlong)
                                             (double)CONCAT44(SVar43._ticks._4_4_,extraout_r0),
                                        *(int *)(*(int *)(iVar24 + 0x50) + 0x18),(void *)0x0);
          pUVar34 = (UINumeric *)ppUVar38[-0x18][1].nPhasePrevious;
          iVar24 = *(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar27 = (UIStateManager *)0x0;
          pSVar20 = System.Convert::ToString((void *)0x0,iVar24 - (int)roomList,(void *)0x0);
          pUVar15 = (UIStateManager *)0x0;
          if (pUVar34 == (UINumeric *)0x0) goto LAB_002039ae;
          ppUVar38[-0x23] = (UIStateManager *)0x0;
          UINumeric::SetNumeric(pUVar34,(UnitUI *)pUVar37,1,pSVar20,ppUVar38[-0x23]);
          pvVar13 = extraout_r2_01;
        }
        __this_04._ticks._4_4_ = 0;
        __this_04._ticks._0_4_ = ppUVar38 + -0x12;
        System.TimeSpan::get_TotalSeconds(__this_04,pvVar13);
        roomList = PTR_DAT_0127eeb4;
        iVar24 = *(int *)PTR_DAT_0127eeb4;
        pvVar13 = (void *)(uint)*(byte *)(iVar24 + 0xad);
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
           (pvVar13 = *(void **)(iVar24 + 0x60), pvVar13 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar24 = *(int *)roomList;
          pvVar13 = extraout_r1_02;
        }
        dVar41 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        pUVar15 = extraout_r0_00;
        pUVar27 = __this_04._ticks._4_4_;
        if (dVar41 <= (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame((ReadyGameMasterUI *)ppUVar38[-0x18],pvVar13);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar31 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      ppUVar38[-0x1d] = pUVar31;
      if (pUVar31 != (UIStateManager *)0x0) {
        unaff_r11 = (UIStateManager *)&pUVar31->txtStyle;
        pUVar37 = (UIStateManager *)0x0;
        do {
          pUVar31 = (pUVar31->m_UnityRuntimeReferenceData).cachedPtr;
          if ((int)pUVar31 <= (int)pUVar37) {
            return;
          }
          if (pUVar31 <= pUVar37) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar24 = (ppUVar38[-0x18]->m_UnityRuntimeReferenceData).instanceID;
          if (iVar24 == 0) break;
          ppUVar38[-0x19] = (UIStateManager *)unaff_r11[-1].nPhaseCurrent;
          ppUVar38[-0x1a] = (UIStateManager *)unaff_r11[-1].nPhaseNext;
          ppUVar38[-0x1b] = *(UIStateManager **)&unaff_r11[-1].bPhaseInit;
          unaff_r10 = *(UIStateManager **)&unaff_r11[-1].bIgnorePrevious;
          roomList = unaff_r11[-1].txtStyle;
          pUVar27 = (UIStateManager *)unaff_r11[-1].m_UIPopupManager;
          pUVar15 = (UIStateManager *)unaff_r11[-1].m_UIManager;
          ppUVar38[-0x1c] = unaff_r11->klass;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar24 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            iVar24 = (ppUVar38[-0x18]->m_UnityRuntimeReferenceData).instanceID;
            pUVar17 = (UIManager *)0x0;
            if (iVar24 != 0) {
              pUVar17 = *(UIManager **)(iVar24 + 0x24);
            }
            if (iVar24 == 0 || pUVar17 == (UIManager *)0x0) break;
            ppUVar38[-0x23] = unaff_r10;
            ppUVar38[-0x22] = pUVar15;
            ppUVar38[-0x21] = pUVar27;
            ppUVar38[-0x20] = roomList;
            ppUVar38[-0x1f] = ppUVar38[-0x1c];
            ppUVar38[-0x1e] = (UIStateManager *)0x0;
            touch.position.x = (float)ppUVar38[-0x1a];
            touch.fingerId = (int)ppUVar38[-0x19];
            touch.position.y = (float)ppUVar38[-0x1b];
            touch._12_20_ = *(undefined1 (*) [20])(ppUVar38 + -0x23);
            UIManager::HandleInput(pUVar17,touch,ppUVar38[-0x1e]);
          }
          pUVar31 = ppUVar38[-0x1d];
          unaff_r11 = (UIStateManager *)&unaff_r11->bIgnorePrevious;
          pUVar37 = (UIStateManager *)((int)&pUVar37->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)&(ppUVar38[-0x18]->m_UnityRuntimeReferenceData).cachedPtr != '\0') {
      return;
    }
    bVar6 = ReadyGameMasterUI::Create((ReadyGameMasterUI *)ppUVar38[-0x18],puVar30);
    puVar30 = PTR_DAT_0127cbe4;
    if (!bVar6) {
      return;
    }
    *(undefined1 *)&(ppUVar38[-0x18]->m_UnityRuntimeReferenceData).cachedPtr = 2;
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar25 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar25 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar25,(void *)0x0);
      pUVar27 = (UIStateManager *)(int)roomID;
      pUVar15 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor((GetRoomDataRequest *)pUVar15,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0),
         pNVar21 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(pNVar21,pUVar15,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pUVar31 = (UIStateManager *)func_0x00e899f0();
  ppUVar38[-0x24] = (UIStateManager *)0x2039b3;
  ppUVar38[-0x25] = (UIStateManager *)(ppUVar38 + -10);
  ppUVar38[-0x26] = roomList;
  ppUVar38[-0x27] = pUVar27;
  ppUVar39 = ppUVar38 + -0x28;
  *ppUVar39 = pUVar15;
  ppUVar38[-0x29] = pUVar37;
  if (cRam0141e564 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar9;
    cRam0141e564 = '\x01';
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 == (GameApp *)0x0) ||
     (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar6 = GameMode::IsCoopMode(pGVar19,(void *)0x0);
  if (bVar6) {
    pUVar27 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor((StartGameRequest *)pUVar27,(void *)0x0);
    iVar24 = *(int *)puVar30;
    if ((*(byte *)(iVar24 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar24 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) {
LAB_00203b4c:
      iVar24 = func_0x00e899f0();
      ppUVar38[-0x2a] = (UIStateManager *)(ReadyGameMasterUI::OnGUI + 1);
      ppUVar38[-0x2b] = (UIStateManager *)(ppUVar38 + -0x25);
      ppUVar38[-0x2c] = roomList;
      ppUVar38[-0x2d] = pUVar27;
      ppUVar38[-0x2e] = (UIStateManager *)puVar30;
      ppUVar38[-0x2f] = unaff_r11;
      ppUVar38[-0x30] = unaff_r10;
      ppUVar38[-0x31] = pUVar31;
      pcVar33 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar9 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar9;
        uVar9 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar9;
        uVar9 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar9;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pcVar33 = pRVar10->vUI;
      }
      if (pRVar10 != (Res2DManager *)0x0 && pcVar33 != (char *)0x0) {
        if (*(uint *)(pcVar33 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = (UIControl *)0x0;
        if (*(int *)(pcVar33 + 0x28) != 0) {
          pUVar16 = *(UIControl **)(iVar24 + 0x28);
        }
        if (*(int *)(pcVar33 + 0x28) == 0 || pUVar16 == (UIControl *)0x0) {
          return;
        }
        bVar6 = UIControl::get_Visible(pUVar16,(void *)0x0);
        if (!bVar6) {
          return;
        }
        if (*(int *)(iVar24 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar24 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar24 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar6) {
            return;
          }
          iVar14 = *(int *)(iVar24 + 0x28);
          if (iVar14 != 0) {
            iVar36 = 0;
            ppUVar38[-0x34] = (UIStateManager *)PTR_DAT_0127c380;
            ppUVar38[-0x35] = (UIStateManager *)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar14 + 0x50) == 0) break;
              func_0x00e97d5c(ppUVar38 + -0x33,0x14);
              iVar14 = (*ppUVar38[-0x32]->klass)(ppUVar38[-0x33]);
              if (iVar14 <= iVar36) {
                return;
              }
              iVar23 = *(int *)(iVar24 + 0x28);
              iVar14 = extraout_r2_03;
              if (iVar23 != 0) {
                iVar14 = *(int *)(iVar23 + 0x50);
              }
              if (iVar23 == 0 || iVar14 == 0) break;
              func_0x00e97d5c(ppUVar38 + -0x33,0x1f);
              iVar14 = (*ppUVar38[-0x32]->klass)(ppUVar38[-0x33],iVar36);
              UVar40.m_YMin = (float)extraout_var._0_4_;
              UVar40.m_Width = (float)extraout_var._4_4_;
              UVar40.m_Height = (float)extraout_var._8_4_;
              UVar40.m_XMin = extraout_s0;
              if (iVar14 == 0) break;
              pSVar20 = *(System_String **)(iVar14 + 0x44);
              if (((*(byte *)((int)ppUVar38[-0x34]->klass + 0xad) & 1) != 0) &&
                 (*(int *)((int)ppUVar38[-0x34]->klass + 0x60) == 0)) {
                UVar40.m_XMin = (float)func_0x00e97f1c();
                UVar40.m_YMin = (float)extraout_var_00._0_4_;
                UVar40.m_Width = (float)extraout_var_00._4_4_;
                UVar40.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar20 == (System_String *)0x0) break;
              bVar6 = System.String::Equals
                                (pSVar20,(System_String *)
                                         **(undefined4 **)((int)ppUVar38[-0x34]->klass + 0x50),
                                 (void *)0x0);
              if (!bVar6) {
                pUVar22 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar22 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar22 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar22,3,(void *)0x0);
                pUVar31 = *(UIStateManager **)(iVar14 + 0x44);
                pUVar37 = *(UIStateManager **)(iVar14 + 0x48);
                pUVar22 = *(UnityEngine_GUIStyle **)(iVar14 + 0x4c);
                pUVar27 = *(UIStateManager **)(iVar14 + 0x50);
                uVar9 = *(undefined4 *)(iVar14 + 0x54);
                pUVar15 = (UIStateManager *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)((int)ppUVar38[-0x35]->klass + 0xad) & 1) != 0) &&
                   (*(int *)((int)ppUVar38[-0x35]->klass + 0x60) == 0)) {
                  ppUVar38[-0x39] = pUVar15;
                  ppUVar38[-0x36] = pUVar37;
                  ppUVar38[-0x37] = (UIStateManager *)pUVar22;
                  ppUVar38[-0x38] = pUVar27;
                  UVar40.m_XMin = (float)func_0x00e97f1c();
                  UVar40.m_YMin = (float)extraout_var_01._0_4_;
                  UVar40.m_Width = (float)extraout_var_01._4_4_;
                  UVar40.m_Height = (float)extraout_var_01._8_4_;
                  pUVar15 = ppUVar38[-0x39];
                  pUVar27 = ppUVar38[-0x38];
                  pUVar22 = (UnityEngine_GUIStyle *)ppUVar38[-0x37];
                  pUVar37 = ppUVar38[-0x36];
                }
                ppUVar38[-0x3d] = (UIStateManager *)uVar9;
                ppUVar38[-0x3c] = pUVar31;
                ppUVar38[-0x3b] = pUVar15;
                ppUVar38[-0x3a] = (UIStateManager *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar40,(System_String *)pUVar37,pUVar22,pUVar27);
              }
              iVar14 = *(int *)(iVar24 + 0x28);
              iVar36 = iVar36 + 1;
            } while (iVar14 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar21,pUVar27,(void *)0x0);
    pUVar22 = pUVar31->txtStyle;
    if (pUVar22 == (UnityEngine_GUIStyle *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pGVar19 = GameApp::GetGameMode(pGVar18,(void *)0x0), pGVar19 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar6 = GameMode::IsTeamMode(pGVar19,(void *)0x0);
    roomList = (void *)(uint)bVar6;
    pUVar27 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)pUVar27,(void *)0x0);
    iVar24 = *(int *)puVar30;
    uVar32 = 0xffff;
    uVar44 = (ulonglong)CONCAT24(*(ushort *)(iVar24 + 0xac),iVar24) & 0x100ffffffff;
    if (roomList != (UnityEngine_GUIStyle *)0x1) {
LAB_00203b10:
      iVar24 = (int)uVar44;
      if (((uint)(uVar44 >> 0x20) & uVar32) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar24 + 0xac) & 0x100) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 == (GameApp *)0x0) ||
       (pNVar21 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar21 == (NetworkManager *)0x0)
       ) goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar21,pUVar27,(void *)0x0);
    pUVar22 = pUVar31->txtStyle;
    if (pUVar22 == (UnityEngine_GUIStyle *)0x0) {
      uVar44 = func_0x00e899f0();
      uVar32 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pUVar37 = ppUVar38[-0x29];
  ppUVar38[-0x24] = ppUVar38[-0x24];
  ppUVar38[-0x25] = ppUVar38[-0x25];
  ppUVar38[-0x26] = ppUVar38[-0x26];
  ppUVar38[-0x27] = ppUVar38[-0x27];
  *ppUVar39 = *ppUVar39;
  if (cRam0141e4a8 == '\x01') {
    iVar24 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar24 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar24;
    cRam0141e4a8 = '\x01';
  }
  ((UnityEngine_Rect *)&pUVar22[1].m_OnHover)->m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0x2b),(void *)0x0,(void *)0x0);
  pUVar27 = ppUVar38[-0xffffffff0000002b];
  pUVar15 = ppUVar38[-0xffffffff0000002a];
  pUVar22[1].m_OnNormal = (UnityEngine_GUIStyleState *)ppUVar38[-0x29];
  pUVar22[1].m_Active = (UnityEngine_GUIStyleState *)pUVar27;
  pUVar22[1].m_Focused = (UnityEngine_GUIStyleState *)pUVar15;
  pUVar7 = pUVar22->m_FontInternal;
  __this_00 = (Font_FontTextureRebuildCallback *)0x0;
  if (pUVar7 != (UnityEngine_Font *)0x0) {
    __this_00 = pUVar7[1].m_FontTextureRebuildCallback;
  }
  if (pUVar7 != (UnityEngine_Font *)0x0 && __this_00 != (Font_FontTextureRebuildCallback *)0x0) {
    UIManager::SetEnable((UIManager *)__this_00,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)pUVar22,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)pUVar22,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)pUVar22,(void *)0x0);
    return;
  }
  __this_01 = (IAPUI *)func_0x00e899f0();
  ppUVar38[-0x2c] = (UIStateManager *)0x1e527f;
  ppUVar38[-0x2d] = (UIStateManager *)(ppUVar38 + -0x25);
  ppUVar38[-0x2e] = (UIStateManager *)&cRam0141e4a8;
  ppUVar38[-0x2f] = (UIStateManager *)0xf;
  ppUVar38[-0x30] = (UIStateManager *)pUVar22;
  ppUVar38[-0x31] = unaff_r11;
  ppUVar38[-0x32] = unaff_r10;
  ppUVar38[-0x33] = pUVar37;
  pNVar21 = (NetworkManager *)&cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar9;
    uVar9 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar9;
  }
  puVar30 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pNVar21 = GameApp::GetNetworkManagerIAP(pGVar18,(void *)0x0);
    if (pNVar21 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar21,(void *)0x0);
    }
    pUVar22 = (UnityEngine_GUIStyle *)PTR_DAT_0127e7d4;
    iVar24 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar24 = *(int *)pUVar22;
    }
    pvVar13 = (void *)(uint)*(byte *)(*(int *)(iVar24 + 0x50) + 0x1c);
    if ((pvVar13 != (void *)0x0) && (pNVar21 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_01,pvVar13);
    }
    UIPanelX::Update((UIPanelX *)__this_01,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar21 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar21 != (NetworkManager *)0x0) {
      if (pNVar21->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar24 = *(int *)puVar30;
      pUVar29 = *(UnitUI **)((int)&pNVar21[1].port + 1);
      if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar18 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        pUVar37 = (UIStateManager *)UserState::GetMithril(pUVar8,(void *)0x0);
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar18 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          pUVar27 = (UIStateManager *)UserState::GetCash(pUVar8,(void *)0x0);
          pUVar34 = __this_01->cashNum;
          pvVar13 = extraout_r1;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar38[-0x34] = pUVar27;
            pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar38 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar20,(void *)0x0
                                );
            ppUVar38[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar20,ppUVar38[-0x36]);
            pvVar13 = extraout_r1_00;
          }
          pUVar34 = __this_01->mithrilNum;
          if (pUVar34 != (UINumeric *)0x0) {
            ppUVar38[-0x35] = pUVar37;
            pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppUVar38 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar20 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0
                                );
            pSVar20 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar20,(void *)0x0
                                );
            ppUVar38[-0x36] = (UIStateManager *)0x0;
            UINumeric::SetNumeric(pUVar34,pUVar29,1,pSVar20,ppUVar38[-0x36]);
            pvVar13 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_01,pvVar13);
          return;
        }
      }
    }
  }
  pUVar37 = (UIStateManager *)func_0x00e899f0();
  ppUVar38[-0x37] = (UIStateManager *)0x1e554b;
  ppUVar38[-0x38] = (UIStateManager *)(ppUVar38 + -0x2d);
  ppUVar38[-0x39] = (UIStateManager *)puVar30;
  ppUVar38[-0x3a] = (UIStateManager *)pNVar21;
  ppUVar38[-0x3b] = (UIStateManager *)pUVar22;
  pUVar8 = (UserState *)&cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e3a4 = '\x01';
  }
  puVar30 = PTR_DAT_0127e7d4;
  iVar24 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar24 = *(int *)puVar30;
  }
  if (*(int *)(*(int *)(iVar24 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar24 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar24 == 0) {
    return;
  }
  if (iVar24 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar8 = GameApp::GetUserState(pGVar18,(void *)0x0);
    if (((*(byte *)(*(int *)puVar30 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar30 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar8,*(int *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar30 + 0x50) + 0x18) = 9;
    if (pUVar37[2].nPhaseNext == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppUVar38 + -0x3d,0xd);
    (*ppUVar38[-0x3c]->klass)(ppUVar38[-0x3d]);
    pvVar13 = pUVar37[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pvVar13 == (void *)0x0) goto LAB_001e569c;
    pUVar17 = *(UIManager **)((int)pvVar13 + 0x24);
    if (pUVar17 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar24 = *(int *)puVar30;
  if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar24 = *(int *)puVar30;
  }
  *(undefined4 *)(*(int *)(iVar24 + 0x50) + 0x18) = 9;
  if (pUVar37[2].nPhaseNext != 0) {
    func_0x00e97d5c(ppUVar38 + -0x3d,0xd);
    (*ppUVar38[-0x3c]->klass)(ppUVar38[-0x3d]);
    pvVar13 = pUVar37[1].m_UnityRuntimeReferenceData.cachedPtr;
    pUVar17 = (UIManager *)0x0;
    if (pvVar13 != (void *)0x0) {
      pUVar17 = *(UIManager **)((int)pvVar13 + 0x24);
    }
    if (pvVar13 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar17,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar42 = func_0x00e899f0();
  pvVar13 = (void *)uVar42;
  ppUVar38[-0x3e] = (UIStateManager *)(LoadingUI::_ctor + 1);
  ppUVar38[-0x3f] = (UIStateManager *)(ppUVar38 + -0x38);
  ppUVar38[-0x40] = (UIStateManager *)puVar30;
  ppUVar38[-0x41] = (UIStateManager *)pUVar8;
  ppUVar38[-0x42] = pUVar37;
  System.Object::_ctor(pvVar13,(void *)0x0);
  *(int *)((int)pvVar13 + 8) = (int)((ulonglong)uVar42 >> 0x20);
  *(undefined1 *)((int)pvVar13 + 0x10) = 0;
  return;
}



// void MultiMenuScript__SetChangeSeat (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228bc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetChangeSeat(MultiMenuScript *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  bool bVar2;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar3;
  void *pvVar4;
  Lobby *pLVar5;
  UIControl *pUVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  Res2DManager *pRVar10;
  undefined4 extraout_r0;
  System_String *pSVar11;
  GetRoomDataRequest *extraout_r0_00;
  UIManager *pUVar12;
  NetworkManager *pNVar13;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar14;
  int iVar15;
  UnityEngine_GUIStyle *pUVar16;
  int iVar17;
  ReadyGameMasterUI *pRVar18;
  UIStateManager *__this_02;
  UIImage *__this_03;
  undefined1 uVar19;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  undefined *puVar20;
  void *pvVar21;
  void *extraout_r1_02;
  void *method_00;
  void *pvVar22;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar23;
  uint extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  GetRoomDataRequest *__this_04;
  UINumeric *pUVar24;
  MultiMenuScript *unaff_r4;
  StartGameRequest *__this_05;
  void *unaff_r5;
  int iVar25;
  undefined *unaff_r6;
  void **unaff_r7;
  UnitUI *pUVar26;
  UnitUI *unaff_r8;
  void *unaff_r10;
  undefined4 *unaff_r11;
  code *unaff_lr;
  void **ppvVar27;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar28;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar29;
  undefined8 uVar30;
  System_TimeSpan SVar31;
  System_TimeSpan __this_06;
  ulonglong uVar32;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [4];
  void *apvStack_74 [4];
  float fStack_64;
  undefined4 *puStack_60;
  void *pvStack_40;
  undefined4 *puStack_3c;
  code *pcStack_10;
  
  iVar17 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar17 != 0xc) {
    return;
  }
  pRVar18 = __this->readyGameUI;
  pcStack_10 = unaff_lr;
  if (pRVar18 == (ReadyGameMasterUI *)0x0) {
    uVar30 = func_0x00e899f0();
    __this_02 = (UIStateManager *)uVar30;
    pcStack_10 = SetRoomData + 1;
    if (cRam0141e864 == '\x01') {
      iVar17 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar17 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar17;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      Lobby::SetCurrentRoom(pLVar5,(Room *)((ulonglong)uVar30 >> 0x20),(void *)0x0);
      iVar17 = UIStateManager::FrGetCurrentPhase(__this_02,(void *)0x0);
      if (iVar17 != 0xc) {
        return;
      }
      pRVar18 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
      if (pRVar18 != (ReadyGameMasterUI *)0x0) {
        ReadyGameMasterUI::ResetUIPlayer(pRVar18,method_00);
        pRVar18 = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pRVar18 != (ReadyGameMasterUI *)0x0) {
          unaff_r4 = __this;
          unaff_r7 = apvStack_74 + 0x1b;
          register0x00000054 = (BADSPACEBASE *)(apvStack_74 + 0x1a);
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    iVar17 = (int)uVar30;
    if (cRam0141e868 == '\0') {
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141e868 = '\x01';
    }
    puVar20 = PTR_DAT_0127e7f0;
    iVar14 = *(int *)(iVar17 + 100);
    if ((int)((ulonglong)uVar30 >> 0x20) != iVar14) {
      return;
    }
    if (iVar14 != 0) {
      cVar1 = *(char *)(iVar14 + 0x4c);
      iVar14 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar20;
      }
      puVar20 = PTR_DAT_0127cb14;
      if (cVar1 != *(char *)(*(int *)(iVar14 + 0x50) + 8) || extraout_r2_04 != 9) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
        *(NetworkManager **)(iVar17 + 0x34) = pNVar13;
        if (pNVar13 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar13,(void *)0x0);
          if (*(NetworkManager **)(iVar17 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox
                    (*(NetworkManager **)(iVar17 + 0x34),false,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          pNVar13 = GameApp::GetNetworkManagerIAP(pGVar8,(void *)0x0);
          if (pNVar13 != (NetworkManager *)0x0) {
            NetworkManager::CloseConnection(pNVar13,(void *)0x0);
            NetworkManager::set_IsDisplayErrorBox(pNVar13,false,(void *)0x0);
          }
          if (*(int *)(iVar17 + 100) != 0) {
            func_0x00e97d5c(&pvStack_40,0xd);
            (*(code *)*puStack_3c)(pvStack_40);
            func_0x00e97d5c(&pvStack_40,7,iVar17);
            (*(code *)*puStack_3c)(pvStack_40);
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
            return;
          }
        }
      }
    }
LAB_0022cdee:
    iVar17 = func_0x00e899f0();
    pvVar4 = (void *)0x141e86c;
    if (cRam0141e86c == '\0') {
      uVar7 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      cRam0141e86c = '\x01';
    }
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar10,0xe,true,(void *)0x0);
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar10,4,true,(void *)0x0);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar10,5,true,(void *)0x0);
          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar10 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar10,6,true,(void *)0x0);
            pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar10 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar10,7,true,(void *)0x0);
              pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar10 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar10,8,true,(void *)0x0);
                pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar10 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar10,0x11,true,(void *)0x0);
                  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar10 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar10,0x15,true,(void *)0x0);
                    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar10 != (Res2DManager *)0x0) {
                      Res2DManager::FreeUI(pRVar10,0x1b,true,(void *)0x0);
                      if (*(UIManager **)(iVar17 + 0x24) != (UIManager *)0x0) {
                        UIManager::Destory(*(UIManager **)(iVar17 + 0x24),(void *)0x0);
                        if (*(UIManager **)(iVar17 + 0x24) != (UIManager *)0x0) {
                          UIManager::RemoveAll(*(UIManager **)(iVar17 + 0x24),(void *)0x0);
                          bVar2 = UnityEngine.Object::op_Inequality
                                            ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x28),
                                             (UnityEngine_Object *)0x0,(void *)0x0);
                          if (bVar2) {
                            if (*(UIManager **)(iVar17 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::Destory(*(UIManager **)(iVar17 + 0x28),(void *)0x0);
                            if (*(UIManager **)(iVar17 + 0x28) == (UIManager *)0x0)
                            goto LAB_0022d04e;
                            UIManager::RemoveAll(*(UIManager **)(iVar17 + 0x28),(void *)0x0);
                          }
                          pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                          if (pRVar10 != (Res2DManager *)0x0) {
                            pvVar4 = pRVar10->vUI;
                          }
                          if (pRVar10 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
                            if (*(uint *)((int)pvVar4 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar26 = *(UnitUI **)((int)pvVar4 + 0x68);
                            __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(__this_03,(void *)0x0);
                            if (__this_03 != (UIImage *)0x0) {
                              UIImage::AddObject(__this_03,pUVar26,0,0,(void *)0x0);
                              UVar28 = UIImage::GetObjectRect((UIImage *)apvStack_74,__this_03);
                              UIImage::set_Rect(__this_03,UVar28,apvStack_74[0]);
                              color = UnityEngine.Color::get_black(apvStack_84,(void *)0x0);
                              UIImage::SetColor(__this_03,color,apvStack_84[0]);
                              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                                color.r = (float)func_0x00e97f1c();
                                color.g = (float)extraout_var_02._0_4_;
                                color.b = (float)extraout_var_02._4_4_;
                                color.a = (float)extraout_var_02._8_4_;
                              }
                              uStack_88 = 0;
                              pvStack_8c = (void *)0x0;
                              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_8c);
                              UIImage::SetSize(__this_03,color._0_8_,pvStack_8c);
                              if (*(int *)(iVar17 + 0x24) != 0) {
                                func_0x00e97d5c(&fStack_64,6);
                                (*(code *)*puStack_60)(fStack_64,__this_03);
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
      }
    }
LAB_0022d04e:
    iVar17 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar7 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar7;
      uVar7 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar7;
      uVar7 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar7;
      uVar7 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar7;
      uVar7 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar7;
      cRam0141ea00 = '\x01';
    }
    puVar20 = PTR_DAT_0127f29c;
    iVar14 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar20;
    }
    puVar20 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar17 + 0x18) = **(undefined4 **)(iVar14 + 0x50);
    iVar14 = *(int *)puVar20;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar20;
    }
    puVar20 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar17 + 0x24) = **(undefined4 **)(iVar14 + 0x50);
    pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar20);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f428);
    *(void **)(iVar17 + 0x28) = pvVar4;
    pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f42c);
    *(void **)(iVar17 + 0x2c) = pvVar4;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar17);
    return;
  }
ReadyGameMasterUI_HideNetLoading:
  *(code **)((int)register0x00000054 + -4) = pcStack_10;
  *(void **)((int)register0x00000054 + -8) = unaff_r7;
  if (pRVar18->netLoadingUI != (NetLoadingUI *)0x0) {
    func_0x00e97d5c((void **)((int)register0x00000054 + -0x10),0xd);
    (**(code **)*(void **)((int)register0x00000054 + -0xc))
              (*(void **)((int)register0x00000054 + -0x10));
    return;
  }
  pvVar4 = (void *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0x14) = (void *)0x20353f;
  *(void ***)((int)register0x00000054 + -0x18) = (void **)((int)register0x00000054 + -8);
  *(void **)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(MultiMenuScript **)((int)register0x00000054 + -0x20) = unaff_r4;
  __this_05 = (StartGameRequest *)0x141e55c;
  if (cRam0141e55c == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar17;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar5 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(pLVar5,(void *)0x0);
    pUVar6 = *(UIControl **)((int)pvVar4 + 0x24);
    if (pUVar6 != (UIControl *)0x0) {
      if (bVar2) {
        UIControl::set_Visible(pUVar6,true,(void *)0x0);
        iVar17 = *(int *)((int)pvVar4 + 0x24);
        if (iVar17 != 0) {
          uVar19 = 1;
code_r0x000ee728:
          *(undefined1 *)(iVar17 + 0x21) = uVar19;
          return;
        }
      }
      else {
        UIControl::set_Visible(pUVar6,false,(void *)0x0);
        iVar17 = *(int *)((int)pvVar4 + 0x24);
        if (iVar17 != 0) {
          uVar19 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  puVar20 = (undefined *)((ulonglong)uVar30 >> 0x20);
  *(code **)((int)register0x00000054 + -0x24) = ReadyGameMasterUI::Update + 1;
  *(void ***)((int)register0x00000054 + -0x28) = (void **)((int)register0x00000054 + -0x18);
  *(undefined **)((int)register0x00000054 + -0x2c) = unaff_r6;
  *(void **)((int)register0x00000054 + -0x30) = (void *)0x141e55c;
  *(void **)((int)register0x00000054 + -0x34) = pvVar4;
  *(undefined4 **)((int)register0x00000054 + -0x38) = unaff_r11;
  *(void **)((int)register0x00000054 + -0x3c) = unaff_r10;
  *(UnitUI **)((int)register0x00000054 + -0x40) = unaff_r8;
  *(void **)((int)register0x00000054 + -0x60) = (void *)uVar30;
  __this_04 = (GetRoomDataRequest *)0x141e560;
  if (cRam0141e560 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    puVar20 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e560 = '\x01';
  }
  *(void **)((int)register0x00000054 + -0x44) = (void *)0x0;
  *(void **)((int)register0x00000054 + -0x48) = (void *)0x0;
  if (*(char *)((int)*(void **)((int)register0x00000054 + -0x60) + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsCoopMode(pGVar9,(void *)0x0);
      if (!bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (GetRoomDataRequest *)0x0;
        System.DateTime::get_Now
                  ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0);
        pvVar22 = *(void **)((int)register0x00000054 + -0x60);
        unaff_r8 = (UnitUI *)((int)register0x00000054 + -0x88);
        pvVar4 = *(void **)((int)pvVar22 + 0x30);
        pvVar21 = *(void **)((int)pvVar22 + 0x34);
        unaff_r6 = *(undefined **)((int)pvVar22 + 0x38);
        SVar31._ticks = *(longlong *)((int)register0x00000054 + -0x54);
        __this_05 = *(void **)((int)register0x00000054 + -0x4c);
        *(StartGameRequest **)((int)register0x00000054 + -0x8c) = __this_05;
        unaff_r8->klass = pvVar4;
        *(void **)((int)register0x00000054 + -0x84) = pvVar21;
        *(undefined **)((int)register0x00000054 + -0x80) = unaff_r6;
        *(void **)((int)register0x00000054 + -0x7c) = (void *)0x0;
        d1.kind = *(int *)((int)register0x00000054 + -0x8c);
        d1.ticks._ticks = SVar31._ticks;
        System.DateTime::op_Subtraction
                  ((System_TimeSpan *)((int)register0x00000054 + -0x5c),(void *)0x0,d1,
                   *(System_DateTime *)((int)register0x00000054 + -0x88),
                   *(void **)((int)register0x00000054 + -0x7c));
        *(void **)((int)register0x00000054 + -0x44) = *(void **)((int)register0x00000054 + -0x58);
        *(void **)((int)register0x00000054 + -0x48) = *(void **)((int)register0x00000054 + -0x5c);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          __this_04 = pRVar10->vUI;
        }
        if (pRVar10 == (Res2DManager *)0x0 || __this_04 == (GetRoomDataRequest *)0x0)
        goto LAB_002039ae;
        pvVar4 = extraout_r2;
        if (*(uint *)((int)&__this_04[1].klass + 2) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar4 = extraout_r2_00;
        }
        unaff_r8 = __this_04[8].monitor;
        if (unaff_r8 != (UnitUI *)0x0) {
          SVar31._ticks._4_4_ = 0;
          SVar31._ticks._0_4_ = (void **)((int)register0x00000054 + -0x48);
          System.TimeSpan::get_TotalSeconds(SVar31,pvVar4);
          puVar20 = PTR_DAT_0127eeb4;
          iVar17 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar17 = *(int *)puVar20;
          }
          unaff_r6 = (undefined *)
                     UnityEngine.Mathf::Min
                               ((void *)0x0,
                                (int)(longlong)(double)CONCAT44(SVar31._ticks._4_4_,extraout_r0),
                                *(int *)(*(int *)(iVar17 + 0x50) + 0x18),(void *)0x0);
          pUVar24 = *(UINumeric **)((int)*(void **)((int)register0x00000054 + -0x60) + 0x40);
          iVar17 = *(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_05 = (StartGameRequest *)0x0;
          pSVar11 = System.Convert::ToString((void *)0x0,iVar17 - (int)unaff_r6,(void *)0x0);
          __this_04 = (GetRoomDataRequest *)0x0;
          if (pUVar24 == (UINumeric *)0x0) goto LAB_002039ae;
          *(undefined4 *)((int)register0x00000054 + -0x8c) = 0;
          UINumeric::SetNumeric
                    (pUVar24,unaff_r8,1,pSVar11,*(void **)((int)register0x00000054 + -0x8c));
          pvVar4 = extraout_r2_01;
        }
        __this_06._ticks._4_4_ = 0;
        __this_06._ticks._0_4_ = (void **)((int)register0x00000054 + -0x48);
        System.TimeSpan::get_TotalSeconds(__this_06,pvVar4);
        unaff_r6 = PTR_DAT_0127eeb4;
        iVar17 = *(int *)PTR_DAT_0127eeb4;
        pvVar4 = (void *)(uint)*(byte *)(iVar17 + 0xad);
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
           (pvVar4 = *(void **)(iVar17 + 0x60), pvVar4 == (void *)0x0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)unaff_r6;
          pvVar4 = extraout_r1_02;
        }
        dVar29 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        __this_04 = extraout_r0_00;
        __this_05 = __this_06._ticks._4_4_;
        if (dVar29 <= (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00)) {
          ReadyGameMasterUI::StartGame(*(void **)((int)register0x00000054 + -0x60),pvVar4);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pvVar4 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      *(void **)((int)register0x00000054 + -0x74) = pvVar4;
      if (pvVar4 != (void *)0x0) {
        unaff_r11 = (undefined4 *)((int)pvVar4 + 0x2c);
        unaff_r8 = (UnitUI *)0x0;
        do {
          if ((int)*(UnitUI **)((int)pvVar4 + 0xc) <= (int)unaff_r8) {
            return;
          }
          if (*(UnitUI **)((int)pvVar4 + 0xc) <= unaff_r8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar17 = *(int *)((int)*(void **)((int)register0x00000054 + -0x60) + 8);
          if (iVar17 == 0) break;
          *(void **)((int)register0x00000054 + -100) = (void *)unaff_r11[-7];
          *(void **)((int)register0x00000054 + -0x68) = (void *)unaff_r11[-6];
          *(void **)((int)register0x00000054 + -0x6c) = (void *)unaff_r11[-5];
          unaff_r10 = (void *)unaff_r11[-4];
          unaff_r6 = (undefined *)unaff_r11[-1];
          __this_05 = (StartGameRequest *)unaff_r11[-2];
          __this_04 = (GetRoomDataRequest *)unaff_r11[-3];
          *(void **)((int)register0x00000054 + -0x70) = (void *)*unaff_r11;
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(iVar17 + 0x24),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar2) {
            iVar17 = *(int *)((int)*(void **)((int)register0x00000054 + -0x60) + 8);
            pUVar12 = (UIManager *)0x0;
            if (iVar17 != 0) {
              pUVar12 = *(UIManager **)(iVar17 + 0x24);
            }
            if (iVar17 == 0 || pUVar12 == (UIManager *)0x0) break;
            *(void **)((int)register0x00000054 + -0x8c) = unaff_r10;
            *(GetRoomDataRequest **)((int)register0x00000054 + -0x88) = __this_04;
            *(StartGameRequest **)((int)register0x00000054 + -0x84) = __this_05;
            *(undefined **)((int)register0x00000054 + -0x80) = unaff_r6;
            *(void **)((int)register0x00000054 + -0x7c) =
                 *(void **)((int)register0x00000054 + -0x70);
            *(void **)((int)register0x00000054 + -0x78) = (void *)0x0;
            touch.position.x = (float)*(void **)((int)register0x00000054 + -0x68);
            touch.fingerId = (int)*(void **)((int)register0x00000054 + -100);
            touch.position.y = (float)*(void **)((int)register0x00000054 + -0x6c);
            touch._12_20_ = *(undefined1 (*) [20])((int)register0x00000054 + -0x8c);
            UIManager::HandleInput(pUVar12,touch,*(void **)((int)register0x00000054 + -0x78));
          }
          pvVar4 = *(void **)((int)register0x00000054 + -0x74);
          unaff_r11 = unaff_r11 + 8;
          unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)((int)*(void **)((int)register0x00000054 + -0x60) + 0xc) != '\0') {
      return;
    }
    bVar2 = ReadyGameMasterUI::Create(*(void **)((int)register0x00000054 + -0x60),puVar20);
    puVar20 = PTR_DAT_0127cbe4;
    if (!bVar2) {
      return;
    }
    *(undefined1 *)((int)*(void **)((int)register0x00000054 + -0x60) + 0xc) = 2;
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      roomID = Lobby::GetCurrentRoomID(pLVar5,(void *)0x0);
      __this_05 = (StartGameRequest *)(int)roomID;
      __this_04 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(__this_04,roomID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar13 != (NetworkManager *)0x0
         )) {
        NetworkManager::SendRequest(pNVar13,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_002039ae:
  pvVar4 = (void *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0x90) = (void *)0x2039b3;
  *(void ***)((int)register0x00000054 + -0x94) = (void **)((int)register0x00000054 + -0x28);
  *(undefined **)((int)register0x00000054 + -0x98) = unaff_r6;
  *(StartGameRequest **)((int)register0x00000054 + -0x9c) = __this_05;
  ppvVar27 = (void **)((int)register0x00000054 + -0xa0);
  *ppvVar27 = __this_04;
  *(UnitUI **)((int)register0x00000054 + -0xa4) = unaff_r8;
  if (cRam0141e564 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar7;
    cRam0141e564 = '\x01';
  }
  puVar20 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
  goto LAB_00203b4c;
  bVar2 = GameMode::IsCoopMode(pGVar9,(void *)0x0);
  if (bVar2) {
    __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(__this_05,(void *)0x0);
    iVar17 = *(int *)puVar20;
    if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar17 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar13 == (NetworkManager *)0x0))
    {
LAB_00203b4c:
      iVar17 = func_0x00e899f0();
      *(code **)((int)register0x00000054 + -0xa8) = ReadyGameMasterUI::OnGUI + 1;
      *(void ***)((int)register0x00000054 + -0xac) = (void **)((int)register0x00000054 + -0x94);
      *(undefined **)((int)register0x00000054 + -0xb0) = unaff_r6;
      *(StartGameRequest **)((int)register0x00000054 + -0xb4) = __this_05;
      *(undefined **)((int)register0x00000054 + -0xb8) = puVar20;
      *(undefined4 **)((int)register0x00000054 + -0xbc) = unaff_r11;
      *(void **)((int)register0x00000054 + -0xc0) = unaff_r10;
      *(void **)((int)register0x00000054 + -0xc4) = pvVar4;
      pvVar4 = (void *)0x141e568;
      if (cRam0141e568 == '\0') {
        uVar7 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar7;
      }
      pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar10 != (Res2DManager *)0x0) {
        pvVar4 = pRVar10->vUI;
      }
      if (pRVar10 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
        if (*(uint *)((int)pvVar4 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        bVar2 = *(int *)((int)pvVar4 + 0x28) == 0;
        pUVar6 = (UIControl *)0x0;
        if (!bVar2) {
          pUVar6 = *(UIControl **)(iVar17 + 0x28);
        }
        if (bVar2 || pUVar6 == (UIControl *)0x0) {
          return;
        }
        bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
        if (!bVar2) {
          return;
        }
        if (*(int *)(iVar17 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar17 + 0x28) + 0x50) == 0) {
            return;
          }
          x = (UnityEngine_Object *)
              func_0x001ce94c(*(undefined4 *)(iVar17 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar2) {
            return;
          }
          iVar14 = *(int *)(iVar17 + 0x28);
          if (iVar14 != 0) {
            iVar25 = 0;
            *(undefined **)((int)register0x00000054 + -0xd0) = PTR_DAT_0127c380;
            *(undefined **)((int)register0x00000054 + -0xd4) = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar14 + 0x50) == 0) break;
              func_0x00e97d5c((void **)((int)register0x00000054 + -0xcc),0x14);
              iVar14 = (**(code **)*(void **)((int)register0x00000054 + -200))
                                 (*(void **)((int)register0x00000054 + -0xcc));
              if (iVar14 <= iVar25) {
                return;
              }
              iVar15 = *(int *)(iVar17 + 0x28);
              iVar14 = extraout_r2_03;
              if (iVar15 != 0) {
                iVar14 = *(int *)(iVar15 + 0x50);
              }
              if (iVar15 == 0 || iVar14 == 0) break;
              func_0x00e97d5c((void **)((int)register0x00000054 + -0xcc),0x1f);
              iVar14 = (**(code **)*(void **)((int)register0x00000054 + -200))
                                 (*(void **)((int)register0x00000054 + -0xcc),iVar25);
              UVar28.m_YMin = (float)extraout_var._0_4_;
              UVar28.m_Width = (float)extraout_var._4_4_;
              UVar28.m_Height = (float)extraout_var._8_4_;
              UVar28.m_XMin = extraout_s0;
              if (iVar14 == 0) break;
              pSVar11 = *(System_String **)(iVar14 + 0x44);
              if (((*(byte *)(*(int *)*(void **)((int)register0x00000054 + -0xd0) + 0xad) & 1) != 0)
                 && (*(int *)(*(int *)*(void **)((int)register0x00000054 + -0xd0) + 0x60) == 0)) {
                UVar28.m_XMin = (float)func_0x00e97f1c();
                UVar28.m_YMin = (float)extraout_var_00._0_4_;
                UVar28.m_Width = (float)extraout_var_00._4_4_;
                UVar28.m_Height = (float)extraout_var_00._8_4_;
              }
              if (pSVar11 == (System_String *)0x0) break;
              bVar2 = System.String::Equals
                                (pSVar11,(System_String *)
                                         **(undefined4 **)
                                           (*(int *)*(void **)((int)register0x00000054 + -0xd0) +
                                           0x50),(void *)0x0);
              if (!bVar2) {
                pUVar16 = (UnityEngine_GUIStyle *)0x0;
                if (x != (UnityEngine_Object *)0x0) {
                  pUVar16 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
                }
                if (x == (UnityEngine_Object *)0x0 || pUVar16 == (UnityEngine_GUIStyle *)0x0) break;
                UnityEngine.GUIStyle::set_alignment(pUVar16,3,(void *)0x0);
                pvVar22 = *(void **)(iVar14 + 0x44);
                pSVar11 = *(System_String **)(iVar14 + 0x48);
                pUVar16 = *(UnityEngine_GUIStyle **)(iVar14 + 0x4c);
                pvVar4 = *(void **)(iVar14 + 0x50);
                uVar7 = *(undefined4 *)(iVar14 + 0x54);
                pvVar21 = (void *)x[6].m_UnityRuntimeReferenceData.instanceID;
                if (((*(byte *)(*(int *)*(void **)((int)register0x00000054 + -0xd4) + 0xad) & 1) !=
                     0) && (*(int *)(*(int *)*(void **)((int)register0x00000054 + -0xd4) + 0x60) ==
                            0)) {
                  *(void **)((int)register0x00000054 + -0xe4) = pvVar21;
                  *(System_String **)((int)register0x00000054 + -0xd8) = pSVar11;
                  *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0xdc) = pUVar16;
                  *(void **)((int)register0x00000054 + -0xe0) = pvVar4;
                  UVar28.m_XMin = (float)func_0x00e97f1c();
                  UVar28.m_YMin = (float)extraout_var_01._0_4_;
                  UVar28.m_Width = (float)extraout_var_01._4_4_;
                  UVar28.m_Height = (float)extraout_var_01._8_4_;
                  pvVar21 = *(void **)((int)register0x00000054 + -0xe4);
                  pvVar4 = *(void **)((int)register0x00000054 + -0xe0);
                  pUVar16 = *(void **)((int)register0x00000054 + -0xdc);
                  pSVar11 = *(void **)((int)register0x00000054 + -0xd8);
                }
                *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar7;
                *(void **)((int)register0x00000054 + -0xf0) = pvVar22;
                *(void **)((int)register0x00000054 + -0xec) = pvVar21;
                *(void **)((int)register0x00000054 + -0xe8) = (void *)0x0;
                UnityEngine.GUI::Label((void *)0x0,UVar28,pSVar11,pUVar16,pvVar4);
              }
              iVar14 = *(int *)(iVar17 + 0x28);
              iVar25 = iVar25 + 1;
            } while (iVar14 != 0);
          }
        }
      }
      func_0x00e899f0();
      return;
    }
    NetworkManager::SendRequest(pNVar13,__this_05,(void *)0x0);
    __this_01 = *(UIPanelX **)((int)pvVar4 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0))
    goto LAB_00203b4c;
    bVar2 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
    unaff_r6 = (undefined *)(uint)bVar2;
    __this_05 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor((PlayerJoinTeamStartGameRequest *)__this_05,(void *)0x0);
    iVar17 = *(int *)puVar20;
    uVar23 = 0xffff;
    uVar32 = (ulonglong)CONCAT24(*(ushort *)(iVar17 + 0xac),iVar17) & 0x100ffffffff;
    if (unaff_r6 != (undefined *)0x1) {
LAB_00203b10:
      iVar17 = (int)uVar32;
      if (((uint)(uVar32 >> 0x20) & uVar23) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pNVar13 = GameApp::GetNetworkManager(pGVar8,(void *)0x0), pNVar13 == (NetworkManager *)0x0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(pNVar13,__this_05,(void *)0x0);
    __this_01 = *(UIPanelX **)((int)pvVar4 + 0x2c);
    if (__this_01 == (UIPanelX *)0x0) {
      uVar32 = func_0x00e899f0();
      uVar23 = extraout_r2_02;
      goto LAB_00203b10;
    }
  }
  pvVar4 = *(void **)((int)register0x00000054 + -0xa4);
  *(void **)((int)register0x00000054 + -0x90) = *(void **)((int)register0x00000054 + -0x90);
  *(void **)((int)register0x00000054 + -0x94) = *(void **)((int)register0x00000054 + -0x94);
  *(void **)((int)register0x00000054 + -0x98) = *(void **)((int)register0x00000054 + -0x98);
  *(void **)((int)register0x00000054 + -0x9c) = *(void **)((int)register0x00000054 + -0x9c);
  *ppvVar27 = *ppvVar27;
  if (cRam0141e4a8 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar17 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar17;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now
            ((System_DateTime *)((int)register0x00000054 + -0xac),(void *)0x0,(void *)0x0);
  pvVar21 = *(void **)((int)register0x00000054 + -0xac);
  pvVar22 = *(void **)((int)register0x00000054 + -0xa8);
  *(void **)&__this_01[1].m_Visible = *(void **)((int)register0x00000054 + -0xa4);
  __this_01[1].m_Rect.m_Width = (float)pvVar21;
  __this_01[1].m_Rect.m_Height = (float)pvVar22;
  pvVar21 = __this_01[1].klass;
  pUVar12 = (UIManager *)0x0;
  if (pvVar21 != (void *)0x0) {
    pUVar12 = *(UIManager **)((int)pvVar21 + 0x24);
  }
  if (pvVar21 != (void *)0x0 && pUVar12 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar12,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0xb0) = (void *)0x1e527f;
  *(void ***)((int)register0x00000054 + -0xb4) = (void **)((int)register0x00000054 + -0x94);
  *(void **)((int)register0x00000054 + -0xb8) = (void *)0x141e4a8;
  *(void **)((int)register0x00000054 + -0xbc) = (void *)0xf;
  *(UIPanelX **)((int)register0x00000054 + -0xc0) = __this_01;
  *(undefined4 **)((int)register0x00000054 + -0xc4) = unaff_r11;
  *(void **)((int)register0x00000054 + -200) = unaff_r10;
  *(void **)((int)register0x00000054 + -0xcc) = pvVar4;
  pNVar13 = (NetworkManager *)0x141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar7;
  }
  puVar20 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pNVar13 = GameApp::GetNetworkManagerIAP(pGVar8,(void *)0x0);
    if (pNVar13 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(pNVar13,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar17 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)__this_01;
    }
    pvVar4 = (void *)(uint)*(byte *)(*(int *)(iVar17 + 0x50) + 0x1c);
    if ((pvVar4 != (void *)0x0) && (pNVar13 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar4);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar10 != (Res2DManager *)0x0) {
      pNVar13 = pRVar10->vUI;
    }
    if (pRVar10 != (Res2DManager *)0x0 && pNVar13 != (NetworkManager *)0x0) {
      if (pNVar13->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar17 = *(int *)puVar20;
      pUVar26 = *(UnitUI **)((int)&pNVar13[1].port + 1);
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pUVar3 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar3 != (UserState *)0x0)) {
        pvVar4 = (void *)UserState::GetMithril(pUVar3,(void *)0x0);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar3 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar3 != (UserState *)0x0)) {
          pvVar22 = (void *)UserState::GetCash(pUVar3,(void *)0x0);
          pUVar24 = __this_00->cashNum;
          pvVar21 = extraout_r1;
          if (pUVar24 != (UINumeric *)0x0) {
            *(void **)((int)register0x00000054 + -0xd0) = pvVar22;
            pvVar21 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                              (void **)((int)register0x00000054 + -0xd0));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar21,(void *)0x0
                                );
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar11,(void *)0x0
                                );
            *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
            UINumeric::SetNumeric
                      (pUVar24,pUVar26,1,pSVar11,*(void **)((int)register0x00000054 + -0xd8));
            pvVar21 = extraout_r1_00;
          }
          pUVar24 = __this_00->mithrilNum;
          if (pUVar24 != (UINumeric *)0x0) {
            *(void **)((int)register0x00000054 + -0xd4) = pvVar4;
            pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                             (void **)((int)register0x00000054 + -0xd4));
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0)
            ;
            pSVar11 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar11,(void *)0x0
                                );
            *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
            UINumeric::SetNumeric
                      (pUVar24,pUVar26,1,pSVar11,*(void **)((int)register0x00000054 + -0xd8));
            pvVar21 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar21);
          return;
        }
      }
    }
  }
  pvVar4 = (void *)func_0x00e899f0();
  *(void **)((int)register0x00000054 + -0xdc) = (void *)0x1e554b;
  *(void ***)((int)register0x00000054 + -0xe0) = (void **)((int)register0x00000054 + -0xb4);
  *(undefined **)((int)register0x00000054 + -0xe4) = puVar20;
  *(NetworkManager **)((int)register0x00000054 + -0xe8) = pNVar13;
  *(UIPanelX **)((int)register0x00000054 + -0xec) = __this_01;
  pUVar3 = (UserState *)0x141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e3a4 = '\x01';
  }
  puVar20 = PTR_DAT_0127e7d4;
  iVar17 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar20;
  }
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar17 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar17 == 0) {
    return;
  }
  if (iVar17 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar3 = GameApp::GetUserState(pGVar8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar3 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar3,*(int *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar20 + 0x50) + 0x18) = 9;
    if (*(int *)((int)pvVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c((void **)((int)register0x00000054 + -0xf4),0xd);
    (**(code **)*(void **)((int)register0x00000054 + -0xf0))
              (*(void **)((int)register0x00000054 + -0xf4));
    if (*(int *)((int)pvVar4 + 0x3c) == 0) goto LAB_001e569c;
    pUVar12 = *(UIManager **)(*(int *)((int)pvVar4 + 0x3c) + 0x24);
    if (pUVar12 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar17 = *(int *)puVar20;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar20;
  }
  *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x18) = 9;
  if (*(int *)((int)pvVar4 + 0x78) != 0) {
    func_0x00e97d5c((void **)((int)register0x00000054 + -0xf4),0xd);
    (**(code **)*(void **)((int)register0x00000054 + -0xf0))
              (*(void **)((int)register0x00000054 + -0xf4));
    iVar17 = *(int *)((int)pvVar4 + 0x3c);
    pUVar12 = (UIManager *)0x0;
    if (iVar17 != 0) {
      pUVar12 = *(UIManager **)(iVar17 + 0x24);
    }
    if (iVar17 != 0 && pUVar12 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar12,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar30 = func_0x00e899f0();
  pvVar21 = (void *)uVar30;
  *(code **)((int)register0x00000054 + -0xf8) = LoadingUI::_ctor + 1;
  *(void ***)((int)register0x00000054 + -0xfc) = (void **)((int)register0x00000054 + -0xe0);
  *(undefined **)((int)register0x00000054 + -0x100) = puVar20;
  *(UserState **)((int)register0x00000054 + -0x104) = pUVar3;
  *(void **)((int)register0x00000054 + -0x108) = pvVar4;
  System.Object::_ctor(pvVar21,(void *)0x0);
  *(int *)((int)pvVar21 + 8) = (int)((ulonglong)uVar30 >> 0x20);
  *(undefined1 *)((int)pvVar21 + 0x10) = 0;
  return;
}



// void MultiMenuScript__SetRoomData (MultiMenuScript_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x228be8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomData(MultiMenuScript *__this,Room *room,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  undefined1 auVar1 [16];
  bool bVar2;
  short roomID;
  IAPUI *__this_00;
  UserState *pUVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  Res2DManager *pRVar11;
  undefined4 extraout_r0;
  System_String *pSVar12;
  GetRoomDataRequest *extraout_r0_00;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  int iVar15;
  NetworkManager *pNVar16;
  UIPanelX *__this_01;
  UnityEngine_Object *x;
  int iVar17;
  UnityEngine_GUIStyle *pUVar18;
  int iVar19;
  Lobby *pLVar20;
  NetworkManager *__this_02;
  undefined1 uVar21;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  undefined4 uVar22;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  uint uVar23;
  uint extraout_r2_02;
  int extraout_r2_03;
  NetworkManager *extraout_r2_04;
  undefined1 *method_01;
  GetRoomDataRequest *__this_03;
  UINumeric *pUVar24;
  char *pcVar25;
  StartGameRequest *__this_04;
  undefined *puVar26;
  undefined4 unaff_r5;
  UIImage *__this_05;
  int iVar27;
  undefined4 *unaff_r6;
  UnitUI *pUVar28;
  UnitUI *unaff_r8;
  undefined4 *puVar29;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  uint in_fpscr;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar30;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  double dVar31;
  undefined8 uVar32;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  ulonglong uVar33;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  UIPanelX *pUStackY_ec;
  NetworkManager *pNStackY_e8;
  undefined *puStackY_e4;
  undefined1 *puStackY_e0;
  UnityEngine_GUIStyle *pUStackY_dc;
  int *piStack_d4;
  int *piStack_d0;
  UnitUI *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  UIPanelX *pUStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  UnitUI *pUStack_a4;
  GetRoomDataRequest *pGStack_a0;
  StartGameRequest *pSStack_9c;
  undefined4 *puStack_98;
  UIImage *pUStack_94;
  undefined1 *puStack_90;
  void *in_stack_ffffff88;
  undefined1 auStack_72 [10];
  void *pvStack_68;
  void *pvStack_64;
  ReadyGameMasterUI *pRStack_60;
  char *pcStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  float in_stack_ffffffb0;
  StartGameRequest *in_stack_ffffffb4;
  char *pcStack_48;
  undefined4 uStack_44;
  void *pvStack_34;
  char *pcStack_30;
  MultiMenuScript *pMStack_28;
  Room *pRStack_24;
  undefined4 uStack_18;
  
  if (cRam0141e864 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar19 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar19;
    cRam0141e864 = '\x01';
  }
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    Lobby::SetCurrentRoom(pLVar20,room,(void *)0x0);
    iVar19 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar19 != 0xc) {
      return;
    }
    if (__this->readyGameUI != (ReadyGameMasterUI *)0x0) {
      ReadyGameMasterUI::ResetUIPlayer(__this->readyGameUI,method_00);
      if (__this->readyGameUI != (ReadyGameMasterUI *)0x0) {
        if (__this->readyGameUI->netLoadingUI != (NetLoadingUI *)0x0) {
          func_0x00e97d5c(auStack_72 + 0x62,0xd);
          (*(code *)*unaff_r6)(unaff_r5);
          return;
        }
        pvVar6 = (void *)func_0x00e899f0();
        __this_04 = (StartGameRequest *)&cRam0141e55c;
        uStack_18 = auStack_72 + 0x6a;
        if (cRam0141e55c == '\x01') {
          iVar19 = *(int *)PTR_DAT_0127cbe4;
        }
        else {
          iVar19 = func_0x00e8e7f8(0xdc);
          *(int *)PTR_DAT_0127cbe4 = iVar19;
          cRam0141e55c = '\x01';
        }
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar20 != (Lobby *)0x0) {
          bVar2 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
          pUVar7 = *(UIControl **)((int)pvVar6 + 0x24);
          if (pUVar7 != (UIControl *)0x0) {
            if (bVar2) {
              UIControl::set_Visible(pUVar7,true,(void *)0x0);
              iVar19 = *(int *)((int)pvVar6 + 0x24);
              if (iVar19 != 0) {
                uVar21 = 1;
code_r0x000ee728:
                *(undefined1 *)(iVar19 + 0x21) = uVar21;
                return;
              }
            }
            else {
              UIControl::set_Visible(pUVar7,false,(void *)0x0);
              iVar19 = *(int *)((int)pvVar6 + 0x24);
              if (iVar19 != 0) {
                uVar21 = 0;
                goto code_r0x000ee728;
              }
            }
          }
        }
        uVar32 = func_0x00e899f0();
        pRStack_60 = (ReadyGameMasterUI *)uVar32;
        pRStack_24 = (Room *)(ReadyGameMasterUI::Update + 1);
        pcStack_30 = &cRam0141e55c;
        __this_03 = (GetRoomDataRequest *)&cRam0141e560;
        pvStack_34 = pvVar6;
        pMStack_28 = (MultiMenuScript *)&uStack_18;
        if (cRam0141e560 == '\0') {
          uVar8 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x2f5);
          *(undefined4 *)PTR_DAT_0127edb8 = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar8;
          uVar8 = func_0x00e8e7f8(0x3bd);
          *(undefined4 *)PTR_DAT_0127eeb4 = uVar8;
          uVar8 = func_0x00e8e7f8(0x105);
          *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
          uVar8 = func_0x00e8e7f8(0x182);
          uVar32 = CONCAT44(PTR_DAT_0127db40,pRStack_60);
          *(undefined4 *)PTR_DAT_0127db40 = uVar8;
          cRam0141e560 = '\x01';
        }
        pRStack_60 = (ReadyGameMasterUI *)uVar32;
        uStack_44 = (NetworkManager *)0x0;
        pcStack_48 = (char *)0x0;
        if (pRStack_60->state == 2) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
            bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
            if (!bVar2) {
              if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_03 = (GetRoomDataRequest *)0x0;
              System.DateTime::get_Now((System_DateTime *)&puStack_54,(void *)0x0,(void *)0x0);
              unaff_r8 = (UnitUI *)(auStack_72 + -0x16);
              unaff_r6 = (undefined4 *)(pRStack_60->m_time).kind;
              d1.ticks._ticks._4_4_ = in_stack_ffffffb0;
              d1.ticks._ticks._0_4_ = puStack_54;
              d1.kind = (int)in_stack_ffffffb4;
              System.DateTime::op_Subtraction
                        ((System_TimeSpan *)&pcStack_5c,(void *)0x0,d1,pRStack_60->m_time,
                         (void *)0x0);
              uStack_44 = (NetworkManager *)fStack_58;
              pcStack_48 = pcStack_5c;
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                __this_03 = pRVar11->vUI;
              }
              __this_04 = in_stack_ffffffb4;
              if (pRVar11 == (Res2DManager *)0x0 || __this_03 == (GetRoomDataRequest *)0x0)
              goto LAB_002039ae;
              pvVar6 = extraout_r2;
              if (*(uint *)((int)&__this_03[1].klass + 2) < 0x12) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar6 = extraout_r2_00;
              }
              unaff_r8 = __this_03[8].monitor;
              if (unaff_r8 != (UnitUI *)0x0) {
                __this_06._ticks._4_4_ = 0;
                __this_06._ticks._0_4_ = &pcStack_48;
                System.TimeSpan::get_TotalSeconds(__this_06,pvVar6);
                puVar26 = PTR_DAT_0127eeb4;
                iVar19 = *(int *)PTR_DAT_0127eeb4;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar26;
                }
                unaff_r6 = (undefined4 *)
                           UnityEngine.Mathf::Min
                                     ((void *)0x0,
                                      (int)(longlong)
                                           (double)CONCAT44(__this_06._ticks._4_4_,extraout_r0),
                                      *(int *)(*(int *)(iVar19 + 0x50) + 0x18),(void *)0x0);
                pUVar24 = pRStack_60->m_waitingTimeNum;
                iVar19 = *(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18);
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_04 = (StartGameRequest *)0x0;
                pSVar12 = System.Convert::ToString((void *)0x0,iVar19 - (int)unaff_r6,(void *)0x0);
                __this_03 = (GetRoomDataRequest *)0x0;
                if (pUVar24 == (UINumeric *)0x0) goto LAB_002039ae;
                UINumeric::SetNumeric(pUVar24,unaff_r8,1,pSVar12,(void *)0x0);
                pvVar6 = extraout_r2_01;
              }
              __this_07._ticks._4_4_ = 0;
              __this_07._ticks._0_4_ = &pcStack_48;
              System.TimeSpan::get_TotalSeconds(__this_07,pvVar6);
              unaff_r6 = (undefined4 *)PTR_DAT_0127eeb4;
              iVar19 = *(int *)PTR_DAT_0127eeb4;
              pvVar6 = (void *)(uint)*(byte *)(iVar19 + 0xad);
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                 (pvVar6 = *(void **)(iVar19 + 0x60), pvVar6 == (void *)0x0)) {
                func_0x00e97f1c();
                iVar19 = *unaff_r6;
                pvVar6 = extraout_r1_02;
              }
              dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar19 + 0x50) + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              __this_03 = extraout_r0_00;
              __this_04 = __this_07._ticks._4_4_;
              if (dVar31 <= (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00)) {
                ReadyGameMasterUI::StartGame(pRStack_60,pvVar6);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
            if (pvVar6 != (void *)0x0) {
              unaff_r11 = (undefined4 *)((int)pvVar6 + 0x2c);
              unaff_r8 = (UnitUI *)0x0;
              do {
                if ((int)*(UnitUI **)((int)pvVar6 + 0xc) <= (int)unaff_r8) {
                  return;
                }
                if (*(UnitUI **)((int)pvVar6 + 0xc) <= unaff_r8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (pRStack_60->stateMgr == (UIStateManager *)0x0) break;
                pvStack_64 = (void *)unaff_r11[-7];
                pvStack_68 = (void *)unaff_r11[-6];
                uVar8 = unaff_r11[-5];
                unaff_r10 = *(undefined4 *)*(undefined1 (*) [16])(unaff_r11 + -4);
                unaff_r6 = (undefined4 *)unaff_r11[-1];
                __this_04 = (StartGameRequest *)unaff_r11[-2];
                __this_03 = (GetRoomDataRequest *)unaff_r11[-3];
                auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
                uVar22 = *unaff_r11;
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,
                                   (UnityEngine_Object *)pRStack_60->stateMgr->m_UIManager,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar2) {
                  pUVar13 = pRStack_60->stateMgr;
                  pUVar14 = (UIManager *)0x0;
                  if (pUVar13 != (UIStateManager *)0x0) {
                    pUVar14 = pUVar13->m_UIManager;
                  }
                  if (pUVar13 == (UIStateManager *)0x0 || pUVar14 == (UIManager *)0x0) break;
                  touch.phase = uVar22;
                  touch._12_16_ = auVar1;
                  touch.position.x = (float)pvStack_68;
                  touch.fingerId = (int)pvStack_64;
                  touch.position.y = (float)uVar8;
                  UIManager::HandleInput(pUVar14,touch,(void *)0x0);
                }
                unaff_r11 = unaff_r11 + 8;
                unaff_r8 = (UnitUI *)((int)&unaff_r8->klass + 1);
              } while( true );
            }
          }
        }
        else {
          if (pRStack_60->state != 0) {
            return;
          }
          bVar2 = ReadyGameMasterUI::Create(pRStack_60,(void *)((ulonglong)uVar32 >> 0x20));
          puVar26 = PTR_DAT_0127cbe4;
          if (!bVar2) {
            return;
          }
          pRStack_60->state = 2;
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar20 != (Lobby *)0x0) {
            roomID = Lobby::GetCurrentRoomID(pLVar20,(void *)0x0);
            __this_04 = (StartGameRequest *)(int)roomID;
            __this_03 = (GetRoomDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
            GetRoomDataRequest::_ctor(__this_03,roomID,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pNVar16 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
               pNVar16 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar16,__this_03,(void *)0x0);
              return;
            }
          }
        }
LAB_002039ae:
        iVar19 = func_0x00e899f0();
        puStack_90 = (undefined1 *)0x2039b3;
        pUStack_a4 = unaff_r8;
        pGStack_a0 = __this_03;
        pSStack_9c = __this_04;
        puStack_98 = unaff_r6;
        pUStack_94 = (UIImage *)&pMStack_28;
        if (cRam0141e564 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x2ff);
          *(undefined4 *)PTR_DAT_0127eee0 = uVar8;
          uVar8 = func_0x00e8e7f8(0x3c0);
          *(undefined4 *)PTR_DAT_0127eea4 = uVar8;
          cRam0141e564 = '\x01';
        }
        puVar26 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 == (GameApp *)0x0) ||
           (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
        goto LAB_00203b4c;
        bVar2 = GameMode::IsCoopMode(pGVar10,(void *)0x0);
        if (bVar2) {
          __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
          StartGameRequest::_ctor(__this_04,(void *)0x0);
          iVar15 = *(int *)puVar26;
          if ((*(byte *)(iVar15 + 0xad) & 1) != 0) {
LAB_00203b14:
            if (*(int *)(iVar15 + 0x60) == 0) {
              func_0x00e97f1c();
            }
          }
LAB_00203b1e:
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pNVar16 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar16 == (NetworkManager *)0x0)) {
LAB_00203b4c:
            iVar15 = func_0x00e899f0();
            uStack_a8 = 0x203b51;
            auStack_b8._0_4_ = puVar26;
            pcVar25 = &cRam0141e568;
            puStack_c4 = (undefined4 *)iVar19;
            pUStack_c0 = (UIPanelX *)unaff_r10;
            puStack_bc = unaff_r11;
            auStack_b8._4_4_ = __this_04;
            auStack_b8._8_4_ = unaff_r6;
            auStack_b8._12_4_ = &pUStack_94;
            if (cRam0141e568 == '\0') {
              uVar8 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar8;
            }
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              pcVar25 = pRVar11->vUI;
            }
            if (pRVar11 != (Res2DManager *)0x0 && pcVar25 != (char *)0x0) {
              if (*(uint *)(pcVar25 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar7 = (UIControl *)0x0;
              if (*(int *)(pcVar25 + 0x28) != 0) {
                pUVar7 = *(UIControl **)(iVar15 + 0x28);
              }
              if (*(int *)(pcVar25 + 0x28) == 0 || pUVar7 == (UIControl *)0x0) {
                return;
              }
              bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
              if (!bVar2) {
                return;
              }
              if (*(int *)(iVar15 + 0x28) != 0) {
                if (*(int *)(*(int *)(iVar15 + 0x28) + 0x50) == 0) {
                  return;
                }
                x = (UnityEngine_Object *)
                    func_0x001ce94c(*(undefined4 *)(iVar15 + 8),*(undefined4 *)PTR_DAT_0127ee58);
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar2) {
                  return;
                }
                iVar19 = *(int *)(iVar15 + 0x28);
                if (iVar19 != 0) {
                  iVar27 = 0;
                  piStack_d0 = (int *)PTR_DAT_0127c380;
                  piStack_d4 = (int *)PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar19 + 0x50) == 0) break;
                    func_0x00e97d5c(&pUStack_cc,0x14);
                    iVar19 = (*(code *)*puStack_c8)(pUStack_cc);
                    if (iVar19 <= iVar27) {
                      return;
                    }
                    iVar17 = *(int *)(iVar15 + 0x28);
                    iVar19 = extraout_r2_03;
                    if (iVar17 != 0) {
                      iVar19 = *(int *)(iVar17 + 0x50);
                    }
                    if (iVar17 == 0 || iVar19 == 0) break;
                    func_0x00e97d5c(&pUStack_cc,0x1f);
                    iVar19 = (*(code *)*puStack_c8)(pUStack_cc,iVar27);
                    UVar30.m_YMin = (float)extraout_var._0_4_;
                    UVar30.m_Width = (float)extraout_var._4_4_;
                    UVar30.m_Height = (float)extraout_var._8_4_;
                    UVar30.m_XMin = extraout_s0;
                    if (iVar19 == 0) break;
                    pSVar12 = *(System_String **)(iVar19 + 0x44);
                    if (((*(byte *)(*piStack_d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_d0 + 0x60) == 0)) {
                      UVar30.m_XMin = (float)func_0x00e97f1c();
                      UVar30.m_YMin = (float)extraout_var_00._0_4_;
                      UVar30.m_Width = (float)extraout_var_00._4_4_;
                      UVar30.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar12 == (System_String *)0x0) break;
                    bVar2 = System.String::Equals
                                      (pSVar12,(System_String *)
                                               **(undefined4 **)(*piStack_d0 + 0x50),(void *)0x0);
                    if (!bVar2) {
                      pUVar18 = (UnityEngine_GUIStyle *)0x0;
                      if (x != (UnityEngine_Object *)0x0) {
                        pUVar18 = (UnityEngine_GUIStyle *)
                                  x[6].m_UnityRuntimeReferenceData.instanceID;
                      }
                      if (x == (UnityEngine_Object *)0x0 || pUVar18 == (UnityEngine_GUIStyle *)0x0)
                      break;
                      UnityEngine.GUIStyle::set_alignment(pUVar18,3,(void *)0x0);
                      puVar29 = *(undefined4 **)(iVar19 + 0x44);
                      pSVar12 = *(System_String **)(iVar19 + 0x48);
                      pUVar18 = *(UnityEngine_GUIStyle **)(iVar19 + 0x4c);
                      method_01 = *(undefined1 **)(iVar19 + 0x50);
                      uVar8 = *(undefined4 *)(iVar19 + 0x54);
                      puVar26 = (undefined *)x[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*piStack_d4 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_d4 + 0x60) == 0)) {
                        puStackY_e4 = puVar26;
                        puStackY_e0 = method_01;
                        pUStackY_dc = pUVar18;
                        UVar30.m_XMin = (float)func_0x00e97f1c();
                        UVar30.m_YMin = (float)extraout_var_01._0_4_;
                        UVar30.m_Width = (float)extraout_var_01._4_4_;
                        UVar30.m_Height = (float)extraout_var_01._8_4_;
                        pUVar18 = pUStackY_dc;
                        method_01 = puStackY_e0;
                        puVar26 = puStackY_e4;
                      }
                      pNStackY_e8 = (NetworkManager *)0x0;
                      uStackY_f4 = uVar8;
                      puStackY_f0 = puVar29;
                      pUStackY_ec = (UIPanelX *)puVar26;
                      UnityEngine.GUI::Label((void *)0x0,UVar30,pSVar12,pUVar18,method_01);
                    }
                    iVar19 = *(int *)(iVar15 + 0x28);
                    iVar27 = iVar27 + 1;
                  } while (iVar19 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          NetworkManager::SendRequest(pNVar16,__this_04,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar19 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) goto LAB_00203b4c;
        }
        else {
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 == (GameMode *)0x0))
          goto LAB_00203b4c;
          bVar2 = GameMode::IsTeamMode(pGVar10,(void *)0x0);
          unaff_r6 = (undefined4 *)(uint)bVar2;
          __this_04 = (StartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
          PlayerJoinTeamStartGameRequest::_ctor
                    ((PlayerJoinTeamStartGameRequest *)__this_04,(void *)0x0);
          iVar15 = *(int *)puVar26;
          uVar23 = 0xffff;
          uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar15 + 0xac),iVar15) & 0x100ffffffff;
          if (unaff_r6 != (undefined4 *)0x1) {
LAB_00203b10:
            iVar15 = (int)uVar33;
            if (((uint)(uVar33 >> 0x20) & uVar23) != 0) goto LAB_00203b14;
            goto LAB_00203b1e;
          }
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 == (GameApp *)0x0) ||
             (pNVar16 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar16 == (NetworkManager *)0x0)) goto LAB_00203b4c;
          NetworkManager::SendRequest(pNVar16,__this_04,(void *)0x0);
          __this_01 = *(UIPanelX **)(iVar19 + 0x2c);
          if (__this_01 == (UIPanelX *)0x0) {
            uVar33 = func_0x00e899f0();
            uVar23 = extraout_r2_02;
            goto LAB_00203b10;
          }
        }
        pUVar28 = pUStack_a4;
        if (cRam0141e4a8 == '\x01') {
          iVar19 = *(int *)PTR_DAT_0127c1ec;
        }
        else {
          iVar19 = func_0x00e8e7f8(10);
          *(int *)PTR_DAT_0127c1ec = iVar19;
          cRam0141e4a8 = '\x01';
        }
        __this_01[1].m_ClipRect.m_XMin = 2.10195e-44;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)(auStack_b8 + 0xc),(void *)0x0,(void *)0x0);
        *(UnitUI **)&__this_01[1].m_Visible = pUStack_a4;
        __this_01[1].m_Rect.m_Width = (float)auStack_b8._12_4_;
        __this_01[1].m_Rect.m_Height = (float)uStack_a8;
        pvVar6 = __this_01[1].klass;
        pUVar14 = (UIManager *)0x0;
        if (pvVar6 != (void *)0x0) {
          pUVar14 = *(UIManager **)((int)pvVar6 + 0x24);
        }
        if (pvVar6 != (void *)0x0 && pUVar14 != (UIManager *)0x0) {
          UIManager::SetEnable(pUVar14,false,(void *)0x0);
          UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
          UIPanelX::Show(__this_01,(void *)0x0);
          return;
        }
        __this_00 = (IAPUI *)func_0x00e899f0();
        auStack_b8._8_4_ = 0x1e527f;
        auStack_b8._0_4_ = &cRam0141e4a8;
        puStack_bc = (undefined4 *)0xf;
        pNVar16 = (NetworkManager *)&cRam0141e3a0;
        pUStack_cc = pUVar28;
        puStack_c8 = (undefined4 *)unaff_r10;
        puStack_c4 = unaff_r11;
        pUStack_c0 = __this_01;
        auStack_b8._4_4_ = &pUStack_94;
        if (cRam0141e3a0 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar8;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8f1d0(0x4b3);
          *(undefined4 *)PTR_DAT_0127f0a8 = uVar8;
          uVar8 = func_0x00e8f1d0(0x4b4);
          *(undefined4 *)PTR_DAT_0127f0ac = uVar8;
          uVar8 = func_0x00e8f1d0(0x4c5);
          cRam0141e3a0 = '\x01';
          *(undefined4 *)PTR_DAT_0127f0f0 = uVar8;
        }
        puVar26 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar9 != (GameApp *)0x0) {
          pNVar16 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
          if (pNVar16 != (NetworkManager *)0x0) {
            NetworkManager::ProcessReceivedPackets(pNVar16,(void *)0x0);
          }
          __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
          iVar19 = *(int *)PTR_DAT_0127e7d4;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar19 = *(int *)__this_01;
          }
          pvVar6 = (void *)(uint)*(byte *)(*(int *)(iVar19 + 0x50) + 0x1c);
          if ((pvVar6 != (void *)0x0) && (pNVar16 != (NetworkManager *)0x0)) {
            IAPUI::UpdatePrice(__this_00,pvVar6);
          }
          UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            pNVar16 = pRVar11->vUI;
          }
          if (pRVar11 != (Res2DManager *)0x0 && pNVar16 != (NetworkManager *)0x0) {
            if (pNVar16->strIP < (void *)0x12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar19 = *(int *)puVar26;
            pUVar28 = *(UnitUI **)((int)&pNVar16[1].port + 1);
            if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar9 != (GameApp *)0x0) &&
               (pUVar3 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar3 != (UserState *)0x0)) {
              piVar4 = (int *)UserState::GetMithril(pUVar3,(void *)0x0);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pUVar3 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar3 != (UserState *)0x0)) {
                piVar5 = (int *)UserState::GetCash(pUVar3,(void *)0x0);
                pUVar24 = __this_00->cashNum;
                pvVar6 = extraout_r1;
                if (pUVar24 != (UINumeric *)0x0) {
                  piStack_d0 = piVar5;
                  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,
                                       (void *)0x0);
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar12,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar24,pUVar28,1,pSVar12,(void *)0x0);
                  pvVar6 = extraout_r1_00;
                }
                pUVar24 = __this_00->mithrilNum;
                if (pUVar24 != (UINumeric *)0x0) {
                  piStack_d4 = piVar4;
                  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&piStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar12 = System.String::Format
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,
                                       (void *)0x0);
                  pSVar12 = System.String::Concat
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar12,
                                       (void *)0x0);
                  UINumeric::SetNumeric(pUVar24,pUVar28,1,pSVar12,(void *)0x0);
                  pvVar6 = extraout_r1_01;
                }
                IAPUI::GetPurchaseStatus(__this_00,pvVar6);
                return;
              }
            }
          }
        }
        iVar19 = func_0x00e899f0();
        pUStackY_dc = (UnityEngine_GUIStyle *)0x1e554b;
        puStackY_e4 = puVar26;
        pUStackY_ec = __this_01;
        pNStackY_e8 = pNVar16;
        puStackY_e0 = auStack_b8 + 4;
        if (cRam0141e3a4 == '\0') {
          uVar8 = func_0x00e8e7f8(0x312);
          *(undefined4 *)PTR_DAT_0127e7d4 = uVar8;
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          cRam0141e3a4 = '\x01';
        }
        puVar26 = PTR_DAT_0127e7d4;
        iVar15 = *(int *)PTR_DAT_0127e7d4;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar26;
        }
        if (*(int *)(*(int *)(iVar15 + 0x50) + 0x18) == 9) {
          return;
        }
        iVar15 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
        if (iVar15 == 0) {
          return;
        }
        if (iVar15 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar9 == (GameApp *)0x0) goto LAB_001e569c;
          pUVar3 = GameApp::GetUserState(pGVar9,(void *)0x0);
          if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar3 == (UserState *)0x0) goto LAB_001e569c;
          UserState::DeliverIAPItem
                    (pUVar3,*(int *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18),(void *)0x0);
          *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x18) = 9;
          if (*(int *)(iVar19 + 0x78) == 0) goto LAB_001e569c;
          func_0x00e97d5c(&uStackY_f4,0xd);
          (*(code *)*puStackY_f0)(uStackY_f4);
          if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001e569c;
          pUVar14 = *(UIManager **)(*(int *)(iVar19 + 0x3c) + 0x24);
          if (pUVar14 != (UIManager *)0x0) goto LAB_001e5690;
          func_0x00e899f0();
        }
        iVar15 = *(int *)puVar26;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar26;
        }
        *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x18) = 9;
        if (*(int *)(iVar19 + 0x78) != 0) {
          func_0x00e97d5c(&uStackY_f4,0xd);
          (*(code *)*puStackY_f0)(uStackY_f4);
          iVar19 = *(int *)(iVar19 + 0x3c);
          pUVar14 = (UIManager *)0x0;
          if (iVar19 != 0) {
            pUVar14 = *(UIManager **)(iVar19 + 0x24);
          }
          if (iVar19 != 0 && pUVar14 != (UIManager *)0x0) {
LAB_001e5690:
            UIManager::SetEnable(pUVar14,false,(void *)0x0);
            return;
          }
        }
LAB_001e569c:
        uVar32 = func_0x00e899f0();
        pvVar6 = (void *)uVar32;
        System.Object::_ctor(pvVar6,(void *)0x0);
        *(int *)((int)pvVar6 + 8) = (int)((ulonglong)uVar32 >> 0x20);
        *(undefined1 *)((int)pvVar6 + 0x10) = 0;
        return;
      }
    }
  }
  uVar32 = func_0x00e899f0();
  iVar19 = (int)uVar32;
  uStack_18 = (undefined1 *)0x22cc77;
  pcVar25 = &cRam0141e868;
  pMStack_28 = __this;
  pRStack_24 = room;
  if (cRam0141e868 == '\0') {
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar8;
    cRam0141e868 = '\x01';
  }
  puVar26 = PTR_DAT_0127e7f0;
  iVar15 = *(int *)(iVar19 + 100);
  if ((int)((ulonglong)uVar32 >> 0x20) != iVar15) {
    return;
  }
  pNVar16 = extraout_r2_04;
  if (iVar15 != 0) {
    pcVar25 = (char *)(uint)*(byte *)(iVar15 + 0x4c);
    iVar15 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar26;
    }
    pNVar16 = (NetworkManager *)PTR_DAT_0127cb14;
    if (pcVar25 != (char *)(uint)*(byte *)(*(int *)(iVar15 + 0x50) + 8) ||
        extraout_r2_04 != (NetworkManager *)0x9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 != (GameApp *)0x0) {
      __this_02 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      *(NetworkManager **)(iVar19 + 0x34) = __this_02;
      if (__this_02 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(__this_02,(void *)0x0);
        if (*(NetworkManager **)(iVar19 + 0x34) == (NetworkManager *)0x0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(*(NetworkManager **)(iVar19 + 0x34),false,(void *)0x0)
        ;
      }
      if (((*(byte *)(*(int *)pNVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar9 != (GameApp *)0x0) {
        pNVar16 = GameApp::GetNetworkManagerIAP(pGVar9,(void *)0x0);
        if (pNVar16 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar16,(void *)0x0);
          NetworkManager::set_IsDisplayErrorBox(pNVar16,false,(void *)0x0);
        }
        if (*(int *)(iVar19 + 100) != 0) {
          func_0x00e97d5c(&pvStack_34,0xd);
          (**(code **)pcStack_30)(pvStack_34);
          func_0x00e97d5c(&pvStack_34,7,iVar19);
          (**(code **)pcStack_30)(pvStack_34);
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar19 = func_0x00e899f0();
  __this_05 = (UIImage *)&cRam0141e86c;
  pcStack_48 = pcVar25;
  uStack_44 = pNVar16;
  if (cRam0141e86c == '\0') {
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e86c = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar11,0xe,true,(void *)0x0);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar11,4,true,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar11,5,true,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar11,6,true,(void *)0x0);
          pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar11 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar11,7,true,(void *)0x0);
            pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar11 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar11,8,true,(void *)0x0);
              pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar11 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar11,0x11,true,(void *)0x0);
                pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar11 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar11,0x15,true,(void *)0x0);
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar11,0x1b,true,(void *)0x0);
                    if (*(UIManager **)(iVar19 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar19 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar19 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar19 + 0x24),(void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar19 + 0x28),
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar2) {
                          if (*(UIManager **)(iVar19 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(*(UIManager **)(iVar19 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar19 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(UIManager **)(iVar19 + 0x28),(void *)0x0);
                        }
                        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar11 != (Res2DManager *)0x0) {
                          __this_05 = pRVar11->vUI;
                        }
                        if (pRVar11 != (Res2DManager *)0x0 && __this_05 != (UIImage *)0x0) {
                          if ((uint)__this_05->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar28 = (UnitUI *)__this_05[1].m_ClipRect.m_Width;
                          __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_05,(void *)0x0);
                          if (__this_05 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_05,pUVar28,0,0,(void *)0x0);
                            UVar30 = UIImage::GetObjectRect((UIImage *)&pvStack_68,__this_05);
                            UIImage::set_Rect(__this_05,UVar30,pvStack_68);
                            color = UnityEngine.Color::get_black(auStack_72 + -6,(void *)0x0);
                            UIImage::SetColor(__this_05,color,in_stack_ffffff88);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var_02._0_4_;
                              color.b = (float)extraout_var_02._4_4_;
                              color.a = (float)extraout_var_02._8_4_;
                            }
                            pvVar6 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (color._0_8_,color.b,color.a,auStack_72 + -0xe);
                            UIImage::SetSize(__this_05,color._0_8_,pvVar6);
                            if (*(int *)(iVar19 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_58,6);
                              (*(code *)*puStack_54)(fStack_58,__this_05);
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
    }
  }
LAB_0022d04e:
  iVar15 = func_0x00e899f0();
  puStack_98 = (undefined4 *)iVar19;
  pUStack_94 = __this_05;
  puStack_90 = auStack_72 + 0x36;
  if (cRam0141ea00 == '\0') {
    uVar8 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar8;
    uVar8 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar8;
    uVar8 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar8;
    uVar8 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar8;
    uVar8 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar8;
    cRam0141ea00 = '\x01';
  }
  puVar26 = PTR_DAT_0127f29c;
  iVar19 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar26;
  }
  puVar26 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar15 + 0x18) = **(undefined4 **)(iVar19 + 0x50);
  iVar19 = *(int *)puVar26;
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar19 = *(int *)puVar26;
  }
  puVar26 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar15 + 0x24) = **(undefined4 **)(iVar19 + 0x50);
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar26);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar15 + 0x28) = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar15 + 0x2c) = pvVar6;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar15);
  return;
}



// void MultiMenuScript__HandleEvent (MultiMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x228c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HandleEvent
               (MultiMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  NetworkManager *pNVar7;
  Res2DManager *pRVar8;
  UIImage *__this_00;
  int iVar9;
  MessageBoxUI *pMVar10;
  void *pvVar11;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  void *pvStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e868 == '\0') {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141e868 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  pMVar10 = __this->msgError;
  if ((MessageBoxUI *)control != pMVar10) {
    return;
  }
  if (pMVar10 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar10->m_eventID;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127cb14;
    if (bVar1 != *(byte *)(*(int *)(iVar5 + 0x50) + 8) || command != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 != (GameApp *)0x0) {
      pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      __this->networkMgr = pNVar7;
      if (pNVar7 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(pNVar7,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(__this->networkMgr,false,(void *)0x0);
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 != (GameApp *)0x0) {
        pNVar7 = GameApp::GetNetworkManagerIAP(pGVar6,(void *)0x0);
        if (pNVar7 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar7,(void *)0x0);
          NetworkManager::set_IsDisplayErrorBox(pNVar7,false,(void *)0x0);
        }
        if (__this->msgError != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&pvStack_20,0xd);
          (*(code *)*puStack_1c)(pvStack_20);
          func_0x00e97d5c(&pvStack_20,7,__this);
          (*(code *)*puStack_1c)(pvStack_20);
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar5 = func_0x00e899f0();
  pvVar11 = (void *)0x141e86c;
  if (cRam0141e86c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e86c = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar8,0xe,true,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar8,4,true,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar8,5,true,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar8,6,true,(void *)0x0);
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar8,7,true,(void *)0x0);
            pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar8 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar8,8,true,(void *)0x0);
              pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar8 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar8,0x11,true,(void *)0x0);
                pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar8 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar8,0x15,true,(void *)0x0);
                  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar8 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar8,0x1b,true,(void *)0x0);
                    if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar3) {
                          if (*(UIManager **)(iVar5 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar5 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                        }
                        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar8 != (Res2DManager *)0x0) {
                          pvVar11 = pRVar8->vUI;
                        }
                        if (pRVar8 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
                          if (*(uint *)((int)pvVar11 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = *(UnitUI **)((int)pvVar11 + 0x68);
                          __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_00,(void *)0x0);
                          if (__this_00 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_00);
                            UIImage::set_Rect(__this_00,value,apvStack_54[0]);
                            color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
                            UIImage::SetColor(__this_00,color,apvStack_64[0]);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_68 = 0;
                            pvStack_6c = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
                            UIImage::SetSize(__this_00,color._0_8_,pvStack_6c);
                            if (*(int *)(iVar5 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_44,6);
                              (*(code *)*puStack_40)(fStack_44,__this_00);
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
    }
  }
LAB_0022d04e:
  iVar5 = func_0x00e899f0();
  if (cRam0141ea00 == '\0') {
    uVar4 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar4;
    uVar4 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar4;
    uVar4 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar4;
    uVar4 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar4;
    uVar4 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar4;
    cRam0141ea00 = '\x01';
  }
  puVar2 = PTR_DAT_0127f29c;
  iVar9 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar5 + 0x18) = **(undefined4 **)(iVar9 + 0x50);
  iVar9 = *(int *)puVar2;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar5 + 0x24) = **(undefined4 **)(iVar9 + 0x50);
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar5 + 0x28) = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar5 + 0x2c) = pvVar11;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// void MultiMenuScript__FrFree (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFree(MultiMenuScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UIImage *__this_00;
  int iVar5;
  int iVar6;
  void *pvVar7;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pvVar7 = (void *)0x141e86c;
  if (cRam0141e86c == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e86c = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar4,0xe,true,(void *)0x0);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar4,4,true,(void *)0x0);
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar4,5,true,(void *)0x0);
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar4,6,true,(void *)0x0);
          pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar4 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar4,7,true,(void *)0x0);
            pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar4 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar4,8,true,(void *)0x0);
              pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar4 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar4,0x11,true,(void *)0x0);
                pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar4 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar4,0x15,true,(void *)0x0);
                  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar4 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar4,0x1b,true,(void *)0x0);
                    if (__this->m_UIManager != (UIManager *)0x0) {
                      UIManager::Destory(__this->m_UIManager,(void *)0x0);
                      if (__this->m_UIManager != (UIManager *)0x0) {
                        UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,
                                           (UnityEngine_Object *)__this->m_UIPopupManager,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar2) {
                          if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                          if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                        }
                        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar4 != (Res2DManager *)0x0) {
                          pvVar7 = pRVar4->vUI;
                        }
                        if (pRVar4 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
                          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = *(UnitUI **)((int)pvVar7 + 0x68);
                          __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_00,(void *)0x0);
                          if (__this_00 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                            UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                            UIImage::SetColor(__this_00,color,apvStack_44[0]);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_48 = 0;
                            pvStack_4c = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                            UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                            if (__this->m_UIManager != (UIManager *)0x0) {
                              func_0x00e97d5c(&fStack_24,6);
                              (*(code *)*puStack_20)(fStack_24,__this_00);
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
    }
  }
LAB_0022d04e:
  iVar5 = func_0x00e899f0();
  if (cRam0141ea00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar3;
    uVar3 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar3;
    uVar3 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar3;
    uVar3 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar3;
    uVar3 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar3;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar6 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar5 + 0x18) = **(undefined4 **)(iVar6 + 0x50);
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar5 + 0x24) = **(undefined4 **)(iVar6 + 0x50);
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar5 + 0x28) = pvVar7;
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar5 + 0x2c) = pvVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



