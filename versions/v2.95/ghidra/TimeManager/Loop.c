// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool TimeManager__Loop (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a35e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::Loop(TimeManager *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  undefined8 uVar1;
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined1 extraout_r0;
  int iVar5;
  SynQueue *pSVar6;
  undefined4 uVar7;
  TimeManager *pTVar8;
  GameApp *pGVar9;
  NetworkManager *pNVar10;
  TimeManager *__this_01;
  undefined4 extraout_r0_00;
  void *__this_02;
  void *arg0;
  int iVar11;
  System_String *pSVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  Connection *__this_03;
  Request *__this_04;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar14;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar15;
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
  longlong lVar16;
  undefined1 auStack_100 [4];
  int iStack_fc;
  void *pvStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  System_String *pSStack_54;
  undefined4 uStack_50;
  short asStack_4c [2];
  System_String *pSStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  TimeManager *pTStack_38;
  Request *pRStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  System_DateTime SStack_28;
  
  __this_04 = (Request *)0x141de08;
  if (cRam0141de08 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141de08 = '\x01';
  }
  if (__this->pingSendTimer == (Timer *)0x0) goto LAB_001a775e;
  bVar4 = Timer::Ready(__this->pingSendTimer,method);
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pTVar8 = (TimeManager *)System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
    lVar16 = GetCurrentTimeLong(pTVar8,method_01);
    __this_04 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
    Request::_ctor(__this_04,(void *)0x0);
    *(undefined1 *)&__this_04[1].klass = 0;
    *(longlong *)&__this_04[1].monitor = lVar16;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar10 == (NetworkManager *)0x0))
    goto LAB_001a775e;
    NetworkManager::SendRequest(pNVar10,__this_04,method_06);
    CheckVSBattleEnds(__this_01,method_02);
    if (__this->pingSendTimer == (Timer *)0x0) goto LAB_001a775e;
    Timer::Do(__this->pingSendTimer,method_03);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this->LastSynTime),2,0x20);
  if (30.0 < (float)uVar1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c((float)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x41f00000,0x41f00000);
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
LAB_001a775e:
      func_0x00e899f0();
      uStack_2c = 0x1a7763;
      uVar7 = extraout_s0;
      uVar13 = extraout_s1_00;
      uVar14 = extraout_s2;
      fVar15 = extraout_s3;
      left = extraout_s4;
      top = extraout_s5;
      width = extraout_s6;
      height = extraout_s7;
      pTStack_38 = __this;
      pRStack_34 = __this_04;
      piStack_30 = (int *)(asStack_4c + 0x22);
      if (cRam0141ddec == '\0') {
        uVar7 = func_0x00e8e7f8(300);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0x33);
        cRam0141ddec = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar7;
        uVar7 = extraout_s0_00;
        uVar13 = extraout_s1_01;
        uVar14 = extraout_s2_00;
        fVar15 = extraout_s3_00;
        left = extraout_s4_00;
        top = extraout_s5_00;
        width = extraout_s6_00;
        height = extraout_s7_00;
      }
      pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pSStack_48 = (System_String *)0x0;
      uStack_58 = 0x42c80000;
      pSStack_54 = (System_String *)0x0;
      __this_00.m_YMin = (float)uVar13;
      __this_00.m_XMin = (float)uVar7;
      __this_00.m_Width = (float)uVar14;
      __this_00.m_Height = fVar15;
      UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pSStack_48);
      pTVar8 = GetInstance(__this_02,method_05);
      if (pTVar8 != (TimeManager *)0x0) {
        asStack_4c[0] = pTVar8->Ping;
        arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_4c);
        puVar2 = PTR_DAT_0127c380;
        iVar11 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        pSVar12 = System.String::Concat
                            ((void *)0x0,arg0,(void *)**(undefined4 **)(iVar11 + 0x50),(void *)0x0);
        uVar7 = extraout_s0_01;
        uVar13 = extraout_s1_02;
        uVar14 = extraout_s2_01;
        fVar15 = extraout_s3_01;
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar7 = extraout_s0_02;
          uVar13 = extraout_s1_03;
          uVar14 = extraout_s2_02;
          fVar15 = extraout_s3_02;
        }
        uStack_58 = uStack_3c;
        uStack_50 = 0;
        position.m_YMin = (float)uVar13;
        position.m_XMin = (float)uVar7;
        position.m_Width = (float)uVar14;
        position.m_Height = fVar15;
        pSStack_54 = pSVar12;
        UnityEngine.GUI::Label((void *)0x0,position,pSStack_48,pvStack_44);
        return (bool)extraout_r0;
      }
      iVar11 = func_0x00e899f0();
      uStack_5c = 0x1a7875;
      iVar11 = *(int *)(iVar11 + 0x14);
      ppiStack_60 = &piStack_30;
      if (iVar11 == 0) {
        iVar11 = func_0x00e899f0();
      }
      pvStack_f8 = *(void **)(iVar11 + 0x1c);
      System.Threading.Monitor::Enter((void *)0x0,pvStack_f8,(void *)0x0);
      __this_03 = *(Connection **)(iVar11 + 0x14);
      puStack_dc = PTR____gxx_personality_sj0_0127c070;
      puStack_d8 = &UNK_0125aaf4;
      puStack_d0 = &UNK_001a3a47;
      pppiStack_d4 = &ppiStack_60;
      puStack_cc = auStack_100;
      __Unwind_SjLj_Register(auStack_f4);
      if (__this_03 != (Connection *)0x0) {
        uStack_f0 = 1;
        iStack_fc = iVar11;
        Connection::Close(__this_03,method_00);
        iVar11 = iStack_fc;
      }
      *(undefined4 *)(iVar11 + 0x14) = 0;
      iVar5 = *(int *)(iVar11 + 0x34);
      pSVar6 = (SynQueue *)0x0;
      if (iVar5 != 0) {
        pSVar6 = *(SynQueue **)(iVar5 + 8);
      }
      if (iVar5 != 0 && pSVar6 != (SynQueue *)0x0) {
        uStack_f0 = 2;
        iStack_fc = iVar11;
        SynQueue::clear(pSVar6,(void *)0x2);
        iVar11 = iStack_fc;
      }
      iVar11 = *(int *)(iVar11 + 0x38);
      pSVar6 = (SynQueue *)0x0;
      if (iVar11 != 0) {
        pSVar6 = *(SynQueue **)(iVar11 + 8);
      }
      if (iVar11 != 0 && pSVar6 != (SynQueue *)0x0) {
        uStack_f0 = 3;
        SynQueue::clear(pSVar6,(void *)0x3);
      }
      uStack_f0 = 0xffffffff;
      System.Threading.Monitor::Exit((void *)0x0,pvStack_f8,(void *)0x0);
      uVar3 = __Unwind_SjLj_Unregister(auStack_f4);
      return (bool)uVar3;
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
    if (pNVar10 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar10,method_04);
    }
  }
  return true;
}
