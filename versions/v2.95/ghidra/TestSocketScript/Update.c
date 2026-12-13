// TestSocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TestSocketScript__Update (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a35b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::Update(TestSocketScript *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  ReceivedPacketCache *__this_01;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  SynQueue *pSVar8;
  void *extraout_r0;
  TimeManager *pTVar9;
  NetworkManager *pNVar10;
  GameApp *pGVar11;
  TimeManager *__this_02;
  undefined4 extraout_r0_00;
  void *__this_03;
  int iVar12;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  void *method_02;
  void *method_03;
  void *extraout_r1_00;
  void *method_05;
  void *method_04;
  undefined *puVar13;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  Connection *__this_04;
  Request *__this_05;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar14;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar15;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar16;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  undefined8 uVar17;
  longlong lVar18;
  undefined1 auStack_110 [4];
  int iStack_10c;
  void *pvStack_108;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int ***pppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int **ppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  System_String *pSStack_60;
  undefined4 uStack_5c;
  short asStack_58 [2];
  System_String *pSStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  Request *pRStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  System_DateTime SStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  
  if (__this->sendTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->sendTimer,method);
    pvVar5 = (void *)(uint)bVar3;
    method_05 = method_03;
    if (pvVar5 == (void *)0x1) {
      if (__this->sendTimer == (Timer *)0x0) goto LAB_001a75e2;
      Timer::Do(__this->sendTimer,method_03);
      pvVar5 = extraout_r0;
      method_05 = extraout_r1_00;
    }
    pTVar9 = TimeManager::GetInstance(pvVar5,method_05);
    if (pTVar9 != (TimeManager *)0x0) {
      TimeManager::Loop(pTVar9,method_04);
      pNVar10 = __this->nm;
      if (pNVar10 != (NetworkManager *)0x0) {
        if (cRam0141dd34 == '\0') {
          uVar4 = func_0x00e8e7f8(0x300);
          *(undefined4 *)PTR_DAT_0127e820 = uVar4;
          uVar4 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          uVar4 = func_0x00e8f1d0(0x428);
          cRam0141dd34 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
        }
        puVar2 = PTR_DAT_0127ea10;
        puVar1 = PTR_DAT_0127e820;
        puVar13 = PTR_DAT_0127c380;
        __this_01 = pNVar10->receivedPacketCache;
        if (__this_01 != (ReceivedPacketCache *)0x0) {
          method_00 = &PTR_DAT_0127ea10;
          do {
            bVar3 = ReceivedPacketCache::isEmpty(__this_01,method_00);
            if (bVar3) {
              return;
            }
            if (pNVar10->receivedPacketCache == (ReceivedPacketCache *)0x0) break;
            pvVar5 = ReceivedPacketCache::RetrivePacket(pNVar10->receivedPacketCache,method_01);
            uVar17 = func_0x001a2a3c(pvVar5,*(undefined4 *)puVar1);
            method_00 = (undefined **)((ulonglong)uVar17 >> 0x20);
            iVar12 = (int)uVar17;
            if (iVar12 != 0) {
              pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
              if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar3 = System.String::op_Equality
                                ((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
              if ((bVar3) && (100 < *(byte *)(iVar12 + 8))) {
                return;
              }
              func_0x00e97d5c(asStack_58 + 0x18,5,iVar12);
              (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
              method_00 = extraout_r1;
            }
            __this_01 = pNVar10->receivedPacketCache;
          } while (__this_01 != (ReceivedPacketCache *)0x0);
        }
        func_0x00e899f0();
        return;
      }
    }
  }
LAB_001a75e2:
  uVar17 = func_0x00e899f0();
  puVar13 = (undefined *)((ulonglong)uVar17 >> 0x20);
  iVar12 = (int)uVar17;
  __this_05 = (Request *)0x141de08;
  if (cRam0141de08 == '\0') {
    uVar4 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    puVar13 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141de08 = '\x01';
  }
  if (*(Timer **)(iVar12 + 0x5c) == (Timer *)0x0) goto LAB_001a775e;
  bVar3 = Timer::Ready(*(Timer **)(iVar12 + 0x5c),puVar13);
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pTVar9 = (TimeManager *)System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
    lVar18 = TimeManager::GetCurrentTimeLong(pTVar9,method_06);
    __this_05 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
    Request::_ctor(__this_05,(void *)0x0);
    *(undefined1 *)&__this_05[1].klass = 0;
    *(longlong *)&__this_05[1].monitor = lVar18;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 == (GameApp *)0x0) ||
       (pNVar10 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar10 == (NetworkManager *)0x0)
       ) goto LAB_001a775e;
    NetworkManager::SendRequest(pNVar10,__this_05,method_11);
    TimeManager::CheckVSBattleEnds(__this_02,method_07);
    if (*(Timer **)(iVar12 + 0x5c) == (Timer *)0x0) goto LAB_001a775e;
    Timer::Do(*(Timer **)(iVar12 + 0x5c),method_08);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_s1,*(undefined4 *)(iVar12 + 0x6c)),2,0x20);
  if (30.0 < (float)uVar17) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c((float)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x41f00000,0x41f00000);
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 == (GameApp *)0x0) {
LAB_001a775e:
      func_0x00e899f0();
      uStack_38 = 0x1a7763;
      uVar4 = extraout_s0;
      uVar14 = extraout_s1_00;
      uVar15 = extraout_s2;
      fVar16 = extraout_s3;
      left = extraout_s4;
      top = extraout_s5;
      width = extraout_s6;
      height = extraout_s7;
      iStack_44 = iVar12;
      pRStack_40 = __this_05;
      piStack_3c = (int *)(asStack_58 + 0x22);
      if (cRam0141ddec == '\0') {
        uVar4 = func_0x00e8e7f8(300);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uVar4 = func_0x00e8e7f8(0x33);
        cRam0141ddec = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar4;
        uVar4 = extraout_s0_00;
        uVar14 = extraout_s1_01;
        uVar15 = extraout_s2_00;
        fVar16 = extraout_s3_00;
        left = extraout_s4_00;
        top = extraout_s5_00;
        width = extraout_s6_00;
        height = extraout_s7_00;
      }
      pvStack_50 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pSStack_54 = (System_String *)0x0;
      uStack_64 = 0x42c80000;
      pSStack_60 = (System_String *)0x0;
      __this_00.m_YMin = (float)uVar14;
      __this_00.m_XMin = (float)uVar4;
      __this_00.m_Width = (float)uVar15;
      __this_00.m_Height = fVar16;
      UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pSStack_54);
      pTVar9 = TimeManager::GetInstance(__this_03,method_10);
      if (pTVar9 != (TimeManager *)0x0) {
        asStack_58[0] = pTVar9->Ping;
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_58);
        puVar13 = PTR_DAT_0127c380;
        iVar12 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar13;
        }
        pSVar6 = System.String::Concat
                           ((void *)0x0,pvVar5,(void *)**(undefined4 **)(iVar12 + 0x50),(void *)0x0)
        ;
        uVar4 = extraout_s0_01;
        uVar14 = extraout_s1_02;
        uVar15 = extraout_s2_01;
        fVar16 = extraout_s3_01;
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar4 = extraout_s0_02;
          uVar14 = extraout_s1_03;
          uVar15 = extraout_s2_02;
          fVar16 = extraout_s3_02;
        }
        uStack_64 = uStack_48;
        uStack_5c = 0;
        position.m_YMin = (float)uVar14;
        position.m_XMin = (float)uVar4;
        position.m_Width = (float)uVar15;
        position.m_Height = fVar16;
        pSStack_60 = pSVar6;
        UnityEngine.GUI::Label((void *)0x0,position,pSStack_54,pvStack_50);
        return;
      }
      iVar12 = func_0x00e899f0();
      uStack_68 = 0x1a7875;
      iVar12 = *(int *)(iVar12 + 0x14);
      ppiStack_6c = &piStack_3c;
      if (iVar12 == 0) {
        iVar12 = func_0x00e899f0();
      }
      pvStack_108 = *(void **)(iVar12 + 0x1c);
      System.Threading.Monitor::Enter((void *)0x0,pvStack_108,(void *)0x0);
      __this_04 = *(Connection **)(iVar12 + 0x14);
      puStack_ec = PTR____gxx_personality_sj0_0127c070;
      puStack_e8 = &UNK_0125aaf4;
      puStack_e0 = &UNK_001a3a47;
      pppiStack_e4 = &ppiStack_6c;
      puStack_dc = auStack_110;
      __Unwind_SjLj_Register(auStack_104);
      if (__this_04 != (Connection *)0x0) {
        uStack_100 = 1;
        iStack_10c = iVar12;
        Connection::Close(__this_04,method_02);
        iVar12 = iStack_10c;
      }
      *(undefined4 *)(iVar12 + 0x14) = 0;
      iVar7 = *(int *)(iVar12 + 0x34);
      pSVar8 = (SynQueue *)0x0;
      if (iVar7 != 0) {
        pSVar8 = *(SynQueue **)(iVar7 + 8);
      }
      if (iVar7 != 0 && pSVar8 != (SynQueue *)0x0) {
        uStack_100 = 2;
        iStack_10c = iVar12;
        SynQueue::clear(pSVar8,(void *)0x2);
        iVar12 = iStack_10c;
      }
      iVar12 = *(int *)(iVar12 + 0x38);
      pSVar8 = (SynQueue *)0x0;
      if (iVar12 != 0) {
        pSVar8 = *(SynQueue **)(iVar12 + 8);
      }
      if (iVar12 != 0 && pSVar8 != (SynQueue *)0x0) {
        uStack_100 = 3;
        SynQueue::clear(pSVar8,(void *)0x3);
      }
      uStack_100 = 0xffffffff;
      System.Threading.Monitor::Exit((void *)0x0,pvStack_108,(void *)0x0);
      __Unwind_SjLj_Unregister(auStack_104);
      return;
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
    if (pNVar10 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar10,method_09);
    }
  }
  return;
}
