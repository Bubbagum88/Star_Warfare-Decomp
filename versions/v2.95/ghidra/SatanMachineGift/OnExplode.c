// SatanMachineGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
