// GetRoomListResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetRoomListResponse__ProcessRobotLogic (GetRoomListResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a8d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomListResponse::ProcessRobotLogic(GetRoomListResponse *__this,Robot *robot,void *method)

{
  System_TimeSpan SVar1;
  System_TimeSpan SVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  short sVar6;
  undefined4 uVar7;
  RobotUIScript *pRVar8;
  UnityEngine_GUILayoutEntry *__this_00;
  RobotRoom *__this_01;
  int iVar9;
  void *pvVar10;
  System_String *message;
  void *__this_02;
  TimeManager *pTVar11;
  float extraout_r0;
  Lobby *__this_03;
  undefined4 extraout_r0_00;
  Request *__this_04;
  GameApp *__this_05;
  NetworkManager *__this_06;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_07;
  UnityEngine_GUILayoutEntry *extraout_r1;
  Robot *extraout_r1_00;
  int extraout_r1_01;
  void *method_00;
  RobotRoom *extraout_r2;
  RobotRoom *extraout_r2_00;
  int extraout_r2_01;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined1 *puVar12;
  System_Collections_Hashtable *pSVar13;
  longlong lVar14;
  longlong lVar15;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined8 uVar16;
  System_DateTime __this_10;
  System_DateTime __this_11;
  System_DateTime __this_12;
  RobotState aRStackY_6f0 [128];
  Robot *pRVar17;
  undefined4 *in_stack_ffffff20;
  RobotRoom *in_stack_ffffff24;
  undefined *puStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  void *pvStack_cc;
  TimeManager *pTStack_c8;
  undefined8 uStack_c4;
  undefined1 auStack_bc [20];
  TimeManager *pTStack_a8;
  GameApp *pGStack_a4;
  Lobby *pLStack_a0;
  RobotUIScript *pRStack_9c;
  UnityEngine_GameObject *pUStack_98;
  undefined1 auStack_94 [4];
  System_Collections_Hashtable *pSStack_90;
  RobotState *pRStack_7c;
  RobotState *pRStack_78;
  RobotState RStack_74;
  
  RStack_74.klass = (void *)((int)register0x00000054 + -8);
  RStack_74.EnterStateTime = (float)(aRStackY_6f0 + 0x80);
  puVar12 = (undefined1 *)0x141df00;
  pSVar13 = (System_Collections_Hashtable *)(uint)bRam0141df00;
  pRStack_7c = (RobotState *)PTR____gxx_personality_sj0_0127c070;
  pRStack_78 = (RobotState *)&UNK_0125adf8;
  RStack_74.monitor = &UNK_001acf5b;
  __Unwind_SjLj_Register(auStack_94);
  if (pSVar13 == (System_Collections_Hashtable *)0x0) {
    pSVar13 = (System_Collections_Hashtable *)0xffffffff;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x310);
    *(undefined4 *)PTR_DAT_0127e838 = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x313);
    *(undefined4 *)PTR_DAT_0127e7ac = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001c2);
    *(undefined4 *)PTR_DAT_0127e7ec = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001c3);
    *(undefined4 *)PTR_DAT_0127e7a8 = uVar7;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800001c4);
    *(undefined4 *)PTR_DAT_0127e7a4 = uVar7;
    bRam0141df00 = 1;
  }
  pTStack_a8 = *(TimeManager **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pGStack_a4 = *(GameApp **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pLStack_a0 = *(Lobby **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pRVar8 = (RobotUIScript *)(auStack_bc + 0x10);
  auStack_bc._16_4_ = (void *)0x0;
  if (robot != (Robot *)0x0) {
    pRVar8 = robot->uiScript;
  }
  if (robot != (Robot *)0x0 && pRVar8 != (RobotUIScript *)0x0) {
    puVar12 = (undefined1 *)0xffffffff;
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    RobotUIScript::ClearRoom(pRVar8,(void *)0x0);
    if (__this->roomList == (void *)0x0) {
      pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator((Robot *)auStack_bc,__this->roomList);
      puVar3 = PTR_DAT_0127e7a8;
      auStack_bc._16_4_ = auStack_bc._0_4_;
      pTStack_a8 = (TimeManager *)auStack_bc._4_4_;
      pGStack_a4 = (GameApp *)auStack_bc._8_4_;
      pLStack_a0 = (Lobby *)auStack_bc._12_4_;
      auStack_d4 = (undefined1  [4])PTR_DAT_0127e7a4;
      puStack_d8 = PTR_DAT_0127e7a8;
      in_stack_ffffff20 = (undefined4 *)PTR_DAT_0127e838;
      while( true ) {
        pSStack_90 = (System_Collections_Hashtable *)0xa;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (auStack_bc + 0x10,*(void **)auStack_d4);
        if (!bVar4) break;
        pSStack_90 = (System_Collections_Hashtable *)0xb;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (auStack_bc + 0x10,*(void **)puVar3);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          pSStack_90 = (System_Collections_Hashtable *)0x1;
          func_0x00e899f0();
          __this_00 = extraout_r1;
        }
        pSStack_90 = (System_Collections_Hashtable *)0x2;
        uStack_d0 = __this_00;
        bVar5 = Room::getJoinedPlayer((Room *)__this_00,(void *)0x0);
        in_stack_ffffff24 = (RobotRoom *)(uint)bVar5;
        pSStack_90 = (System_Collections_Hashtable *)0x3;
        bVar5 = Room::getMaxPlayer((Room *)uStack_d0,(void *)0x0);
        if (in_stack_ffffff24 < (RobotRoom *)(uint)bVar5) {
          pSStack_90 = (System_Collections_Hashtable *)0x4;
          __this_01 = (RobotRoom *)func_0x00e919f4(*in_stack_ffffff20);
          pSStack_90 = (System_Collections_Hashtable *)0x5;
          RobotRoom::_ctor(__this_01,(void *)0x0);
          pSStack_90 = (System_Collections_Hashtable *)0x6;
          sVar6 = Room::getRoomID((Room *)uStack_d0,(void *)0x0);
          pRVar17 = robot;
          in_stack_ffffff24 = __this_01;
          if (__this_01 == (RobotRoom *)0x0) {
            pSStack_90 = (System_Collections_Hashtable *)0x7;
            sVar6 = func_0x00e899f0();
            robot = extraout_r1_00;
            __this_01 = extraout_r2;
          }
          __this_01->roomID = sVar6;
          __this_01->rrState = 0;
          pRVar8 = robot->uiScript;
          robot = pRVar17;
          if (pRVar8 == (RobotUIScript *)0x0) {
            pSStack_90 = (System_Collections_Hashtable *)0x8;
            pRVar8 = (RobotUIScript *)func_0x00e899f0();
            __this_01 = extraout_r2_00;
            robot = pRVar17;
          }
          pSStack_90 = (System_Collections_Hashtable *)0x9;
          RobotUIScript::AddRoom(pRVar8,__this_01,(void *)0x0);
        }
      }
      __this = (GetRoomListResponse *)0x0;
      puVar12 = (undefined1 *)0x1;
      pSVar13 = (System_Collections_Hashtable *)0xffffffff;
      pvStack_cc = (void *)auStack_bc._16_4_;
      pTStack_c8 = pTStack_a8;
      uStack_c4 = CONCAT44(pLStack_a0,pGStack_a4);
      pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e7ac);
      robot = (Robot *)auStack_bc;
      if (iVar9 != 0) {
        pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
        func_0x00e97d9c(&pRStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
        (*pUStack_98->klass)(pRStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
    pSStack_90 = pSVar13;
    func_0x00e899f0();
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    func_0x00199dc4(__this);
    pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  pSStack_90 = (System_Collections_Hashtable *)0xffffffff;
  func_0x00e899f0();
  *(int *)(extraout_r1_01 + 8) = extraout_r1_01;
  uVar7 = func_0x00e8f1d0();
  *(undefined4 *)PTR_DAT_0127ea90 = uVar7;
  uVar7 = func_0x00e8f1d0(0x3bd);
  *puVar12 = (char)pSVar13;
  *(undefined4 *)PTR_DAT_0127e700 = uVar7;
  auStack_bc._8_4_ = (NetworkManager *)0x0;
  uStack_c4 = 0;
  pvStack_cc = (void *)0x0;
  uStack_d0 = (UnityEngine_GUILayoutEntry *)0x0;
  auStack_bc._4_4_ = (void *)0x0;
  auStack_bc._0_4_ = (undefined *)0x0;
  pTStack_c8 = (TimeManager *)0x0;
  auStack_d4 = (undefined1  [4])robot->userName;
  pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_d4);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea90,pvVar10,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pTVar11 = TimeManager::GetInstance(__this_02,method_00);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar11 != (TimeManager *)0x0) {
    pTVar11->LastSynTime = extraout_r0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0);
    }
    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_03 != (Lobby *)0x0) {
      Lobby::SetChannelID(__this_03,(int)robot->userName,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow((System_DateTime *)(auStack_d4 + -0xc),(void *)0x0,(void *)0x0);
      auStack_bc._0_4_ = puStack_d8;
      uStack_c4 = CONCAT44(in_stack_ffffff24,in_stack_ffffff20);
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &uStack_c4;
      __this_10.kind = extraout_r2_01;
      __this_10.ticks._ticks = SVar1._ticks;
      lVar14 = System.DateTime::get_Ticks(__this_10,method_03);
      pvVar10 = (void *)0x0;
      __this_11.ticks._ticks._4_4_ = 0x7b2;
      __this_11.ticks._ticks._0_4_ = &uStack_d0;
      __this_11.kind = 1;
      System.DateTime::_ctor(__this_11,1,0,0,0,0,(int)in_stack_ffffff20,in_stack_ffffff24);
      SVar2._ticks._4_4_ = 0;
      SVar2._ticks._0_4_ = &uStack_d0;
      __this_12.kind = __this_11.kind;
      __this_12.ticks._ticks = SVar2._ticks;
      lVar15 = System.DateTime::get_Ticks(__this_12,method_04);
      __this_08._ticks._4_4_ = (int)(lVar14 - lVar15);
      __this_08._ticks._0_4_ = auStack_bc + 4;
      System.TimeSpan::_ctor(__this_08,(ulonglong)(lVar14 - lVar15) >> 0x20,pvVar10);
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = auStack_bc + 4;
      System.TimeSpan::get_TotalMilliseconds(__this_09,method_01);
      __this_04 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(__this_04,(void *)0x0);
      uVar16 = ___fixdfdi(extraout_r0_00,__this_09._ticks._4_4_);
      *(undefined1 *)&__this_04[1].klass = 0;
      *(undefined8 *)&__this_04[1].monitor = uVar16;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_05 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_05 != (GameApp *)0x0) &&
         (__this_06 = GameApp::GetNetworkManager(__this_05,(void *)0x0),
         __this_06 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_06,__this_04,method_02);
        x = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar4) {
          if (x == (UnityEngine_GameObject *)0x0) goto LAB_001ad3b6;
          __this_07 = (StartMenuScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (x,*(void **)PTR_DAT_0127e7b8);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_07,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_07 == (StartMenuScript *)0x0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(__this_07,(void *)0x0);
            StartMenuScript::GotoMultiMenu(__this_07,(void *)0x0);
          }
        }
        return;
      }
    }
  }
LAB_001ad3b6:
  func_0x00e899f0();
  return;
}
