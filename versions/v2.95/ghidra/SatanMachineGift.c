// SatanMachineGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineGift___ctor (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x130450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::_ctor(SatanMachineGift *__this,void *method)

{
  __this->dropRate = 1.0;
  __this->life = 2.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SatanMachineGift__OnExplode (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x130464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::OnExplode(SatanMachineGift *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *__this_00;
  float extraout_r0;
  Lobby *__this_01;
  GameApp *pGVar5;
  GameMode *__this_02;
  ItemSpawnRequest *__this_03;
  NetworkManager *__this_04;
  int iVar6;
  Timer *__this_05;
  void *method_00;
  void *pvVar7;
  undefined4 unaff_r4;
  AudioManager *__this_06;
  UnityEngine_Object *original;
  undefined4 extraout_s0;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_84;
  undefined4 uStack_74;
  AudioManager *pAStack_70;
  undefined4 uStack_6c;
  void **ppvStack_68;
  undefined4 uStack_64;
  int iStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform UStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  void *apvStack_2c [2];
  void *pvStack_24;
  
  __this_06 = (AudioManager *)0x141d39c;
  if (cRam0141d39c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x234);
    *(undefined4 *)PTR_DAT_0127dcdc = uVar2;
    uVar2 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar2;
    cRam0141d39c = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127dcdc,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar3;
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,pUVar4);
    UVar8 = UnityEngine.Quaternion::get_identity
                      (&UStack_48.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    iStack_60 = (int)pvStack_24;
    pvStack_5c = UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_58 = uStack_38;
    uStack_54 = uStack_34;
    uStack_50 = uStack_30;
    uStack_4c = 0;
    rotation.x = UVar8.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar8._0_12_,rotation,apvStack_2c[0]);
    __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    unaff_r4 = uStack_30;
    if ((pUVar4 != (UnityEngine_Transform *)0x0) &&
       (pos = UnityEngine.Transform::get_position(&UStack_48,pUVar4),
       __this_06 != (AudioManager *)0x0)) {
      iStack_60 = UStack_48.m_UnityRuntimeReferenceData.instanceID;
      pvStack_5c = (void *)0x0;
      AudioManager::PlaySoundAt(__this_06,*(System_String **)PTR_DAT_0127d52c,pos,UStack_48.klass);
      OnLoot(__this,method_00);
      return;
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_64 = 0x13458d;
  uStack_6c = unaff_r4;
  ppvStack_68 = apvStack_2c + 9;
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if ((float)__this_00[2].m_UnityRuntimeReferenceData.instanceID <= extraout_r0) {
    return;
  }
  pvVar7 = __this_00[3].klass;
  uStack_74 = uStack_6c;
  UStack_84.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pAStack_70 = __this_06;
  if (cRam0141d3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (__this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_02 == (GameMode *)0x0))
      goto LAB_00134810;
      bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    pUVar4 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_84,pUVar4);
      __this_03 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      auVar9._4_12_ = extraout_var;
      auVar9._0_4_ = extraout_s0;
      ItemSpawnRequest::_ctor
                (__this_03,(byte)pvVar7,auVar9._0_12_,(int)UStack_84.klass,UStack_84.monitor);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (__this_04 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
         __this_04 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
        return;
      }
    }
  }
LAB_00134810:
  iVar6 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141d3a8 = '\x01';
  }
  __this_05 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_05,(void *)0x0);
  *(Timer **)(iVar6 + 0x1c) = __this_05;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



// void SatanMachineGift__OnLoot (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x13058c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::OnLoot(SatanMachineGift *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  float extraout_r0;
  undefined4 uVar3;
  Lobby *__this_00;
  GameApp *pGVar4;
  GameMode *__this_01;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  Timer *__this_04;
  int iVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  void *pvStack_24;
  void *pvStack_20;
  
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if (__this->dropRate <= extraout_r0) {
    return;
  }
  iVar5 = __this->item;
  if (cRam0141d3a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar3;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_00134810;
      bVar2 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_24,method_00);
      __this_02 = (ItemSpawnRequest *)
                  func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127db98);
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      ItemSpawnRequest::_ctor(__this_02,(byte)iVar5,UVar1,(int)pvStack_24,pvStack_20);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_00134810:
  iVar5 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141d3a8 = '\x01';
  }
  __this_04 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_04,(void *)0x0);
  *(Timer **)(iVar5 + 0x1c) = __this_04;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// void SatanMachineGift__OnTouchGround (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x1305bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::OnTouchGround(SatanMachineGift *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  AudioManager *__this_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *__this_01;
  Lobby *__this_02;
  GameApp *pGVar5;
  GameMode *__this_03;
  ItemSpawnRequest *__this_04;
  NetworkManager *__this_05;
  int iVar6;
  Timer *__this_06;
  byte itemID;
  void *unaff_r8;
  UnityEngine_Object *original;
  undefined4 extraout_s0;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_74;
  SatanMachineGift *pSStack_64;
  undefined4 uStack_60;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141d3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x233);
    *(undefined4 *)PTR_DAT_0127dcd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x232);
    *(undefined4 *)PTR_DAT_0127dcd4 = uVar2;
    cRam0141d3a0 = '\x01';
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (AudioManager *)0x0) {
    AudioManager::PlaySound(__this_00,*(System_String **)PTR_DAT_0127dcd8,(void *)0x0);
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127dcd4,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar3;
    }
    unaff_r8 = (void *)0x0;
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,pUVar4);
      UVar7 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
      rotation.x = UVar7.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,original,UVar7._0_12_,rotation,apvStack_28[0]);
      return;
    }
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_60 = 0x141d3a0;
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = unaff_r8;
  pSStack_64 = __this;
  if (cRam0141d3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (__this_03 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_03 == (GameMode *)0x0))
      goto LAB_00134810;
      bVar1 = GameMode::IsSingle(__this_03,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_74,pUVar4);
      __this_04 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      auVar8._4_12_ = extraout_var;
      auVar8._0_4_ = extraout_s0;
      ItemSpawnRequest::_ctor(__this_04,itemID,auVar8._0_12_,(int)UStack_74.klass,UStack_74.monitor)
      ;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (__this_05 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
         __this_05 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
        return;
      }
    }
  }
LAB_00134810:
  iVar6 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141d3a8 = '\x01';
  }
  __this_06 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_06,(void *)0x0);
  *(Timer **)(iVar6 + 0x1c) = __this_06;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



// void SatanMachineGift__SpawnItem (SatanMachineGift_o* __this, int32_t itemType, const MethodInfo* method);
// RVA 0x1306b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::SpawnItem(SatanMachineGift *__this,int itemType,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Lobby *__this_00;
  GameApp *pGVar3;
  GameMode *__this_01;
  UnityEngine_Transform *method_00;
  ItemSpawnRequest *__this_02;
  NetworkManager *__this_03;
  int iVar4;
  Timer *__this_04;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  void *pvStack_24;
  void *pvStack_20;
  
  if (cRam0141d3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ea);
    *(undefined4 *)PTR_DAT_0127db98 = uVar2;
    cRam0141d3a4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 == (GameApp *)0x0) ||
         (__this_01 = GameApp::GetGameMode(pGVar3,(void *)0x0), __this_01 == (GameMode *)0x0))
      goto LAB_00134810;
      bVar1 = GameMode::IsSingle(__this_01,(void *)0x0);
      if (!bVar1) {
        return;
      }
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (method_00 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&pvStack_24,method_00);
      __this_02 = (ItemSpawnRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127db98);
      pos.y = (float)(int)extraout_var;
      pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      pos.x = extraout_s0;
      ItemSpawnRequest::_ctor(__this_02,(byte)itemType,pos,(int)pvStack_24,pvStack_20);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar3 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetNetworkManager(pGVar3,(void *)0x0),
         __this_03 != (NetworkManager *)0x0)) {
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        return;
      }
    }
  }
LAB_00134810:
  iVar4 = func_0x00e899f0();
  if (cRam0141d3a8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141d3a8 = '\x01';
  }
  __this_04 = (Timer *)func_0x00e919f4(uVar2);
  Timer::_ctor(__this_04,(void *)0x0);
  *(Timer **)(iVar4 + 0x1c) = __this_04;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



