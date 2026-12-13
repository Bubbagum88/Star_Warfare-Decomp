// SatanMachineGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
