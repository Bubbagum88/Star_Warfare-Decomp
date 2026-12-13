// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__OnGUI (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b4c74

/* WARNING: Removing unreachable block (ram,0x001c59dc) */
/* WARNING: Removing unreachable block (ram,0x001c59e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::OnGUI(RobotUIScript *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  void *pvVar3;
  Task *pTVar4;
  int iVar5;
  CreateRoomRequest *pCVar6;
  RobotUIScript *robot;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  RobotStatistics *pRVar7;
  int iVar8;
  NetworkManager *pNVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect position_01;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect position_02;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect position_03;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect position_04;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect position_05;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect position_06;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect position_07;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect position_08;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect position_09;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect position_10;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect position_11;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect position_12;
  undefined1 extraout_var_21 [12];
  undefined4 uVar10;
  System_String *pSStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  System_String *pSStack_d8;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c4;
  System_String *pSStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_ac;
  System_String *pSStack_a8;
  void *pvStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_94;
  System_String *pSStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_7c;
  System_String *pSStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  System_String *pSStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  System_String *pSStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  System_String *pSStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e723e4 == '\0') {
    func_0x00b9583c(0x2318);
    cRam00e723e4 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  pvStack_34 = (void *)0x0;
  uStack_3c = 0;
  uStack_40 = 0;
  pvStack_44 = (void *)0x0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_38 = (System_String *)0x0;
  pSStack_48 = (System_String *)0x0;
  uStack_58 = 0;
  pSStack_68 = (System_String *)0x0;
  position.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x41200000,0x432a0000,0x43480000,0x41f00000,0);
  position.m_YMin = (float)extraout_var._0_4_;
  position.m_Width = (float)extraout_var._4_4_;
  position.m_Height = (float)extraout_var._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position.m_XMin = (float)func_0x00ba83b8();
    position.m_YMin = (float)extraout_var_00._0_4_;
    position.m_Width = (float)extraout_var_00._4_4_;
    position.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar10 = 0;
  pSVar2 = UnityEngine.GUI::TextField((void *)0x0,position,pSStack_68,pvStack_64);
  __this->startUserID = pSVar2;
  uStack_6c = 0;
  uStack_70 = 0;
  pvStack_74 = (void *)0x0;
  pSStack_78 = (System_String *)0x0;
  func_0x00ae90c0(&pSStack_78,0x41200000,0x43520000,0x43480000,0x41f00000,0,uVar10);
  pRVar7 = __this->robotStatistics;
  if (pRVar7 == (RobotStatistics *)0x0) {
    func_0x00bbf674();
  }
  iStack_7c = pRVar7->robotLoginNumber;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_7c);
  position_00.m_YMin = (float)extraout_var_01._0_4_;
  position_00.m_Width = (float)extraout_var_01._4_4_;
  position_00.m_Height = (float)extraout_var_01._8_4_;
  position_00.m_XMin = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    position_00.m_XMin = (float)func_0x00ba83b8();
    position_00.m_YMin = (float)extraout_var_02._0_4_;
    position_00.m_Width = (float)extraout_var_02._4_4_;
    position_00.m_Height = (float)extraout_var_02._8_4_;
  }
  System.String::Concat((void *)0x0,_DAT_00e71a1c,pvVar3,(void *)0x0);
  uVar10 = 0;
  UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_78,pvStack_74);
  uStack_84 = 0;
  uStack_88 = 0;
  pvStack_8c = (void *)0x0;
  pSStack_90 = (System_String *)0x0;
  func_0x00ae90c0(&pSStack_90,0x41200000,0x437a0000,0x43480000,0x41f00000,0,uVar10);
  pRVar7 = __this->robotStatistics;
  if (pRVar7 == (RobotStatistics *)0x0) {
    func_0x00bbf674();
  }
  iStack_94 = pRVar7->robotInGameNumber;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_94);
  position_01.m_YMin = (float)extraout_var_03._0_4_;
  position_01.m_Width = (float)extraout_var_03._4_4_;
  position_01.m_Height = (float)extraout_var_03._8_4_;
  position_01.m_XMin = extraout_s0_00;
  System.String::Concat((void *)0x0,_DAT_00e71a20,pvVar3,(void *)0x0);
  uVar10 = 0;
  UnityEngine.GUI::Label((void *)0x0,position_01,pSStack_90,pvStack_8c);
  uStack_9c = 0;
  uStack_a0 = 0;
  pvStack_a4 = (void *)0x0;
  pSStack_a8 = (System_String *)0x0;
  func_0x00ae90c0(&pSStack_a8,0x41200000,0x43910000,0x43480000,0x41f00000,0,uVar10);
  pRVar7 = __this->robotStatistics;
  if (pRVar7 == (RobotStatistics *)0x0) {
    func_0x00bbf674();
  }
  iStack_ac = pRVar7->robotInRoomWaitingNumber;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_ac);
  position_02.m_YMin = (float)extraout_var_04._0_4_;
  position_02.m_Width = (float)extraout_var_04._4_4_;
  position_02.m_Height = (float)extraout_var_04._8_4_;
  position_02.m_XMin = extraout_s0_01;
  System.String::Concat((void *)0x0,_DAT_00e71a24,pvVar3,(void *)0x0);
  uVar10 = 0;
  UnityEngine.GUI::Label((void *)0x0,position_02,pSStack_a8,pvStack_a4);
  uStack_b4 = 0;
  uStack_b8 = 0;
  pvStack_bc = (void *)0x0;
  pSStack_c0 = (System_String *)0x0;
  func_0x00ae90c0(&pSStack_c0,0x41200000,0x43a50000,0x43480000,0x41f00000,0,uVar10);
  pRVar7 = __this->robotStatistics;
  if (pRVar7 == (RobotStatistics *)0x0) {
    func_0x00bbf674();
  }
  iStack_c4 = pRVar7->robotIdleNumber;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_c4);
  position_03.m_YMin = (float)extraout_var_05._0_4_;
  position_03.m_Width = (float)extraout_var_05._4_4_;
  position_03.m_Height = (float)extraout_var_05._8_4_;
  position_03.m_XMin = extraout_s0_02;
  System.String::Concat((void *)0x0,_DAT_00e71a28,pvVar3,(void *)0x0);
  uVar10 = 0;
  UnityEngine.GUI::Label((void *)0x0,position_03,pSStack_c0,pvStack_bc);
  uStack_cc = 0;
  uStack_d0 = 0;
  pvStack_d4 = (void *)0x0;
  pSStack_d8 = (System_String *)0x0;
  position_04.m_XMin =
       (float)func_0x00ae90c0(&pSStack_d8,0x41200000,0x43b90000,0x43c80000,0x43480000,0,uVar10);
  position_04.m_YMin = (float)extraout_var_06._0_4_;
  position_04.m_Width = (float)extraout_var_06._4_4_;
  position_04.m_Height = (float)extraout_var_06._8_4_;
  uVar10 = 0;
  UnityEngine.GUI::Label((void *)0x0,position_04,pSStack_d8,pvStack_d4);
  uStack_dc = 0;
  uStack_e0 = 0;
  pvStack_e4 = (void *)0x0;
  pSStack_e8 = (System_String *)0x0;
  position_05.m_XMin =
       (float)func_0x00ae90c0(&pSStack_e8,0x41200000,0x41200000,0x43480000,0x41f00000,0,uVar10);
  position_05.m_YMin = (float)extraout_var_07._0_4_;
  position_05.m_Width = (float)extraout_var_07._4_4_;
  position_05.m_Height = (float)extraout_var_07._8_4_;
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_05,pSStack_e8,pvStack_e4);
  if (bVar1) {
    LoginUsers(__this,1,method_01);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_06.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x41200000,0x42480000,0x43480000,0x41f00000,0,uVar10);
  position_06.m_YMin = (float)extraout_var_08._0_4_;
  position_06.m_Width = (float)extraout_var_08._4_4_;
  position_06.m_Height = (float)extraout_var_08._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_06.m_XMin = (float)func_0x00ba83b8();
    position_06.m_YMin = (float)extraout_var_09._0_4_;
    position_06.m_Width = (float)extraout_var_09._4_4_;
    position_06.m_Height = (float)extraout_var_09._8_4_;
  }
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_06,pSStack_68,pvStack_64);
  if (bVar1) {
    LoginUsers(__this,10,method_02);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_07.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x41200000,0x42b40000,0x43480000,0x41f00000,0,uVar10);
  position_07.m_YMin = (float)extraout_var_10._0_4_;
  position_07.m_Width = (float)extraout_var_10._4_4_;
  position_07.m_Height = (float)extraout_var_10._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_07.m_XMin = (float)func_0x00ba83b8();
    position_07.m_YMin = (float)extraout_var_11._0_4_;
    position_07.m_Width = (float)extraout_var_11._4_4_;
    position_07.m_Height = (float)extraout_var_11._8_4_;
  }
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_07,pSStack_68,pvStack_64);
  if (bVar1) {
    pvVar3 = __this->tasks;
    pTVar4 = (Task *)func_0x00bcd2dc(_DAT_00e65a98);
    Task::_ctor(pTVar4,100,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Queue<Task>::Enqueue(pvVar3,pTVar4,_DAT_00e69290);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_08.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x437a0000,0x41200000,0x43480000,0x41f00000,0,uVar10);
  position_08.m_YMin = (float)extraout_var_12._0_4_;
  position_08.m_Width = (float)extraout_var_12._4_4_;
  position_08.m_Height = (float)extraout_var_12._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_08.m_XMin = (float)func_0x00ba83b8();
    position_08.m_YMin = (float)extraout_var_13._0_4_;
    position_08.m_Width = (float)extraout_var_13._4_4_;
    position_08.m_Height = (float)extraout_var_13._8_4_;
  }
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_08,pSStack_68,pvStack_64);
  if (bVar1) {
    pvVar3 = __this->robots;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pSStack_68,pvVar3);
    pSStack_38 = pSStack_68;
    pvStack_34 = pvStack_64;
    uStack_30 = uStack_60;
    uStack_2c = uStack_5c;
    while (iVar5 = func_0x0097fc68(&pSStack_38,_DAT_00e6927c), iVar5 != 0) {
      iVar5 = func_0x0097fd2c(&pSStack_38,_DAT_00e69278);
      if (iVar5 == 0) {
        func_0x00bbf674();
        iVar8 = iRam00000040;
        func_0x00bbf674();
      }
      else {
        iVar8 = *(int *)(iVar5 + 0x40);
      }
      if (iVar8 == *(int *)(iVar5 + 0x44)) {
        pSVar2 = *(System_String **)(iVar5 + 0xc);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71a00,(void *)0x0);
        pCVar6 = (CreateRoomRequest *)func_0x00bcd2dc(_DAT_00e651bc);
        uVar10 = 0;
        CreateRoomRequest::_ctor(pCVar6,pSVar2,-1,2,false,0,0,1,500,0,0xb,(void *)0x0);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        pNVar9 = *(NetworkManager **)(iVar5 + 8);
        if (pNVar9 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar9,pCVar6,(void *)0x0);
      }
    }
    func_0x0097fc48(&pSStack_38,_DAT_00e69280);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_09.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x437a0000,0x42480000,0x43480000,0x41f00000,0,uVar10);
  position_09.m_YMin = (float)extraout_var_14._0_4_;
  position_09.m_Width = (float)extraout_var_14._4_4_;
  position_09.m_Height = (float)extraout_var_14._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_09.m_XMin = (float)func_0x00ba83b8();
    position_09.m_YMin = (float)extraout_var_15._0_4_;
    position_09.m_Width = (float)extraout_var_15._4_4_;
    position_09.m_Height = (float)extraout_var_15._8_4_;
  }
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_09,pSStack_68,pvStack_64);
  if (bVar1) {
    pvVar3 = __this->robots;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&pSStack_68,pvVar3);
    pSStack_48 = pSStack_68;
    pvStack_44 = pvStack_64;
    uStack_40 = uStack_60;
    uStack_3c = uStack_5c;
    while (iVar5 = func_0x0097fc68(&pSStack_48,_DAT_00e6927c), iVar5 != 0) {
      iVar5 = func_0x0097fd2c(&pSStack_48,_DAT_00e69278);
      if (iVar5 == 0) {
        func_0x00bbf674();
        iVar8 = iRam00000040;
        func_0x00bbf674();
      }
      else {
        iVar8 = *(int *)(iVar5 + 0x40);
      }
      if (iVar8 == *(int *)(iVar5 + 0x44)) {
        pSVar2 = *(System_String **)(iVar5 + 0xc);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e71a00,(void *)0x0);
        pCVar6 = (CreateRoomRequest *)func_0x00bcd2dc(_DAT_00e651bc);
        uVar10 = 0;
        CreateRoomRequest::_ctor(pCVar6,pSVar2,-1,3,false,0,0,1,500,0,0xb,(void *)0x0);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        pNVar9 = *(NetworkManager **)(iVar5 + 8);
        if (pNVar9 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(pNVar9,pCVar6,(void *)0x0);
      }
    }
    func_0x0097fc48(&pSStack_48,_DAT_00e69280);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_10.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x437a0000,0x42b40000,0x43480000,0x41f00000,0,uVar10);
  position_10.m_YMin = (float)extraout_var_16._0_4_;
  position_10.m_Width = (float)extraout_var_16._4_4_;
  position_10.m_Height = (float)extraout_var_16._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_10.m_XMin = (float)func_0x00ba83b8();
    position_10.m_YMin = (float)extraout_var_17._0_4_;
    position_10.m_Width = (float)extraout_var_17._4_4_;
    position_10.m_Height = (float)extraout_var_17._8_4_;
  }
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_10,pSStack_68,pvStack_64);
  if (bVar1) {
    pvVar3 = __this->tasks;
    pTVar4 = (Task *)func_0x00bcd2dc(_DAT_00e65a98);
    Task::_ctor(pTVar4,0x65,(void *)0x0);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.Queue<Task>::Enqueue(pvVar3,pTVar4,_DAT_00e69290);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_11.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x41200000,0x43020000,0x43480000,0x41f00000,0,uVar10);
  position_11.m_YMin = (float)extraout_var_18._0_4_;
  position_11.m_Width = (float)extraout_var_18._4_4_;
  position_11.m_Height = (float)extraout_var_18._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_11.m_XMin = (float)func_0x00ba83b8();
    position_11.m_YMin = (float)extraout_var_19._0_4_;
    position_11.m_Width = (float)extraout_var_19._4_4_;
    position_11.m_Height = (float)extraout_var_19._8_4_;
  }
  uVar10 = 0;
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_11,pSStack_68,pvStack_64);
  if (bVar1) {
    RefreshRoomList(__this,method_00);
  }
  uStack_5c = 0;
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  pSStack_68 = (System_String *)0x0;
  position_12.m_XMin =
       (float)func_0x00ae90c0(&pSStack_68,0x437a0000,0x43020000,0x43480000,0x41f00000,0,uVar10);
  position_12.m_YMin = (float)extraout_var_20._0_4_;
  position_12.m_Width = (float)extraout_var_20._4_4_;
  position_12.m_Height = (float)extraout_var_20._8_4_;
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position_12.m_XMin = (float)func_0x00ba83b8();
    position_12.m_YMin = (float)extraout_var_21._0_4_;
    position_12.m_Width = (float)extraout_var_21._4_4_;
    position_12.m_Height = (float)extraout_var_21._8_4_;
  }
  bVar1 = UnityEngine.GUI::Button((void *)0x0,position_12,pSStack_68,pvStack_64);
  if (bVar1) {
    pvVar3 = __this->robots;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar3);
    while (iVar5 = func_0x0097fc68(&uStack_58,_DAT_00e6927c), iVar5 != 0) {
      robot = (RobotUIScript *)func_0x0097fd2c(&uStack_58,_DAT_00e69278);
      MasterStartGame(robot,(Robot *)robot,method_03);
    }
    func_0x0097fc48(&uStack_58,_DAT_00e69280);
  }
  return;
}
