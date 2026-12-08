// GuestLoginResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GuestLoginResponse___ctor (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9044

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::_ctor(GuestLoginResponse *__this,void *method)

{
  return;
}



// void GuestLoginResponse__ReadData (GuestLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a904c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ReadData(GuestLoginResponse *__this,void *data,void *method)

{
  undefined1 *puVar1;
  System_TimeSpan SVar2;
  System_TimeSpan SVar3;
  bool bVar4;
  undefined4 uVar5;
  BytesBuffer *__this_00;
  int iVar6;
  void *pvVar7;
  System_String *message;
  void *__this_01;
  TimeManager *pTVar8;
  float extraout_r0;
  Lobby *__this_02;
  undefined4 extraout_r0_00;
  Request *__this_03;
  GameApp *__this_04;
  NetworkManager *__this_05;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_06;
  void *method_00;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  longlong lVar9;
  longlong lVar10;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined8 uVar11;
  System_DateTime __this_09;
  System_DateTime __this_10;
  System_DateTime __this_11;
  int in_stack_ffffffa4;
  void *in_stack_ffffffa8;
  int iStack_54;
  System_DateTime SStack_50;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (cRam0141df04 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar5;
    cRam0141df04 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar5);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->channelID = iVar6;
    return;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141df08 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x448);
    *(undefined4 *)PTR_DAT_0127ea90 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    cRam0141df08 = '\x01';
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
  }
  uStack_30 = 0;
  uStack_40 = 0;
  SStack_50.kind = 0;
  SStack_50.ticks._ticks._4_4_ = 0;
  uStack_34 = 0;
  iStack_38 = 0;
  uStack_44 = 0;
  SStack_50.ticks._ticks._0_4_ = *(undefined4 *)(iVar6 + 0xc);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&SStack_50);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea90,pvVar7,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pTVar8 = TimeManager::GetInstance(__this_01,method_00);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar8 != (TimeManager *)0x0) {
    pTVar8->LastSynTime = extraout_r0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0);
    }
    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 != (Lobby *)0x0) {
      Lobby::SetChannelID(__this_02,*(int *)(iVar6 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow
                ((System_DateTime *)((int)register0x00000054 + -0x5c),(void *)0x0,(void *)0x0);
      iStack_38 = iStack_54;
      uStack_40 = CONCAT44(in_stack_ffffffa8,in_stack_ffffffa4);
      SVar2._ticks._4_4_ = 0;
      SVar2._ticks._0_4_ = &uStack_40;
      __this_09.kind = extraout_r2;
      __this_09.ticks._ticks = SVar2._ticks;
      lVar9 = System.DateTime::get_Ticks(__this_09,method_03);
      puVar1 = (undefined1 *)((int)&SStack_50.ticks._ticks + 4);
      pvVar7 = (void *)0x0;
      __this_10.ticks._ticks._4_4_ = 0x7b2;
      __this_10.ticks._ticks._0_4_ = puVar1;
      __this_10.kind = 1;
      System.DateTime::_ctor(__this_10,1,0,0,0,0,in_stack_ffffffa4,in_stack_ffffffa8);
      SVar3._ticks._4_4_ = 0;
      SVar3._ticks._0_4_ = puVar1;
      __this_11.kind = __this_10.kind;
      __this_11.ticks._ticks = SVar3._ticks;
      lVar10 = System.DateTime::get_Ticks(__this_11,method_04);
      __this_07._ticks._4_4_ = (int)(lVar9 - lVar10);
      __this_07._ticks._0_4_ = &uStack_34;
      System.TimeSpan::_ctor(__this_07,(ulonglong)(lVar9 - lVar10) >> 0x20,pvVar7);
      __this_08._ticks._4_4_ = 0;
      __this_08._ticks._0_4_ = &uStack_34;
      System.TimeSpan::get_TotalMilliseconds(__this_08,method_01);
      __this_03 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(__this_03,(void *)0x0);
      uVar11 = ___fixdfdi(extraout_r0_00,__this_08._ticks._4_4_);
      *(undefined1 *)&__this_03[1].klass = 0;
      *(undefined8 *)&__this_03[1].monitor = uVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_04 != (GameApp *)0x0) &&
         (__this_05 = GameApp::GetNetworkManager(__this_04,(void *)0x0),
         __this_05 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_05,__this_03,method_02);
        x = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar4) {
          if (x == (UnityEngine_GameObject *)0x0) goto LAB_001ad3b6;
          __this_06 = (StartMenuScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (x,*(void **)PTR_DAT_0127e7b8);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_06 == (StartMenuScript *)0x0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(__this_06,(void *)0x0);
            StartMenuScript::GotoMultiMenu(__this_06,(void *)0x0);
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



// void GuestLoginResponse__ProcessLogic (GuestLoginResponse_o* __this, const MethodInfo* method);
// RVA 0x1a90b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ProcessLogic(GuestLoginResponse *__this,void *method)

{
  undefined1 *puVar1;
  System_TimeSpan SVar2;
  System_TimeSpan SVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  System_String *message;
  void *__this_00;
  TimeManager *pTVar7;
  float extraout_r0;
  Lobby *__this_01;
  undefined4 extraout_r0_00;
  Request *__this_02;
  GameApp *__this_03;
  NetworkManager *__this_04;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_05;
  void *method_00;
  int extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  longlong lVar8;
  longlong lVar9;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  undefined8 uVar10;
  System_DateTime __this_08;
  System_DateTime __this_09;
  System_DateTime __this_10;
  int in_stack_ffffffb8;
  void *in_stack_ffffffbc;
  int iStack_40;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141df08 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x448);
    *(undefined4 *)PTR_DAT_0127ea90 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    cRam0141df08 = '\x01';
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
  }
  uStack_1c = 0;
  uStack_2c = 0;
  SStack_3c.kind = 0;
  SStack_3c.ticks._ticks._4_4_ = 0;
  uStack_20 = 0;
  iStack_24 = 0;
  uStack_30 = 0;
  SStack_3c.ticks._ticks._0_4_ = __this->channelID;
  pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&SStack_3c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127ea90,pvVar6,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pTVar7 = TimeManager::GetInstance(__this_00,method_00);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar7 != (TimeManager *)0x0) {
    pTVar7->LastSynTime = extraout_r0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0);
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (Lobby *)0x0) {
      Lobby::SetChannelID(__this_01,__this->channelID,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow
                ((System_DateTime *)((int)register0x00000054 + -0x48),(void *)0x0,(void *)0x0);
      iStack_24 = iStack_40;
      uStack_2c = CONCAT44(in_stack_ffffffbc,in_stack_ffffffb8);
      SVar2._ticks._4_4_ = 0;
      SVar2._ticks._0_4_ = &uStack_2c;
      __this_08.kind = extraout_r2;
      __this_08.ticks._ticks = SVar2._ticks;
      lVar8 = System.DateTime::get_Ticks(__this_08,method_03);
      puVar1 = (undefined1 *)((int)&SStack_3c.ticks._ticks + 4);
      pvVar6 = (void *)0x0;
      __this_09.ticks._ticks._4_4_ = 0x7b2;
      __this_09.ticks._ticks._0_4_ = puVar1;
      __this_09.kind = 1;
      System.DateTime::_ctor(__this_09,1,0,0,0,0,in_stack_ffffffb8,in_stack_ffffffbc);
      SVar3._ticks._4_4_ = 0;
      SVar3._ticks._0_4_ = puVar1;
      __this_10.kind = __this_09.kind;
      __this_10.ticks._ticks = SVar3._ticks;
      lVar9 = System.DateTime::get_Ticks(__this_10,method_04);
      __this_06._ticks._4_4_ = (int)(lVar8 - lVar9);
      __this_06._ticks._0_4_ = &uStack_20;
      System.TimeSpan::_ctor(__this_06,(ulonglong)(lVar8 - lVar9) >> 0x20,pvVar6);
      __this_07._ticks._4_4_ = 0;
      __this_07._ticks._0_4_ = &uStack_20;
      System.TimeSpan::get_TotalMilliseconds(__this_07,method_01);
      __this_02 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(__this_02,(void *)0x0);
      uVar10 = ___fixdfdi(extraout_r0_00,__this_07._ticks._4_4_);
      *(undefined1 *)&__this_02[1].klass = 0;
      *(undefined8 *)&__this_02[1].monitor = uVar10;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_03 != (GameApp *)0x0) &&
         (__this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0),
         __this_04 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_04,__this_02,method_02);
        x = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar4) {
          if (x == (UnityEngine_GameObject *)0x0) goto LAB_001ad3b6;
          __this_05 = (StartMenuScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (x,*(void **)PTR_DAT_0127e7b8);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (__this_05 == (StartMenuScript *)0x0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(__this_05,(void *)0x0);
            StartMenuScript::GotoMultiMenu(__this_05,(void *)0x0);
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



// void GuestLoginResponse__ProcessRobotLogic (GuestLoginResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a93bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuestLoginResponse::ProcessRobotLogic(GuestLoginResponse *__this,Robot *robot,void *method)

{
  return;
}



