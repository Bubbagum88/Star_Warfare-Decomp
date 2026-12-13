// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__Awake (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x5f6ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::Awake(AudioManager *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Component *pUVar6;
  int iVar7;
  System_Type *type;
  int *piVar8;
  int iVar9;
  System_Type *extraout_r1;
  UnityEngine_Vector3 value;
  UnityEngine_Quaternion value_00;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  void ***pppvStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  void **ppvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [3];
  undefined4 uStack_24;
  void *apvStack_20 [3];
  
  if (cRam0141c3f0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141c3f0 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  value = UnityEngine.Vector3::get_zero(apvStack_20,(void *)0x0);
  if (pUVar3 != (UnityEngine_Transform *)0x0) {
    uStack_38 = 0;
    UnityEngine.Transform::set_position(pUVar3,value,apvStack_20[0]);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    value_00 = UnityEngine.Quaternion::get_identity(apvStack_30,(void *)0x0);
    if (pUVar3 != (UnityEngine_Transform *)0x0) {
      uStack_38 = uStack_24;
      uStack_34 = 0;
      UnityEngine.Transform::set_rotation(pUVar3,value_00,apvStack_30[0]);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
        bVar1 = UserState::GetPlaySound(pUVar5,(void *)0x0);
        __this->bMuteSound = !bVar1;
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
          bVar1 = UserState::GetPlayMusic(pUVar5,(void *)0x0);
          __this->bMuteMusic = !bVar1;
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
            UserState::GetSoundVolume(pUVar5,(void *)0x0);
            __this->soundVolume = extraout_r0;
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar4 != (GameApp *)0x0) &&
               (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
              UserState::GetMusicVolume(pUVar5,(void *)0x0);
              __this->musicVolume = extraout_r0_00;
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_3c = 0x63809;
  ppvStack_40 = apvStack_20 + 6;
  if (cRam0141c3f4 == '\0') {
    uVar2 = func_0x00e8e864(0x8000010d);
    *(undefined4 *)PTR_DAT_0127ca70 = uVar2;
    cRam0141c3f4 = '\x01';
  }
  pUVar6 = (UnityEngine_Component *)UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    pUVar6 = (UnityEngine_Component *)func_0x00e899f0();
  }
  iVar9 = *(int *)PTR_DAT_0127ca70;
  if (cRam01427b80 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar7;
    cRam01427b80 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar9 + 0x18),(void *)0x0);
  if (pUVar6 == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar6 = UnityEngine.Component::GetComponent(pUVar6,type,(void *)0x0);
  uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
  func_0x00e87108(uVar2);
  piVar8 = (int *)func_0x00e91ac4(pUVar6,uVar2);
  uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x18) + 4);
  func_0x00e87108(uVar2);
  pppvStack_b4 = &ppvStack_40;
  puStack_ac = auStack_e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01265530;
  puStack_b0 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar8 != (int *)0x0) {
    uStack_d0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(piVar8,uVar2);
    if (iVar9 == 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e89e94(&iStack_dc,*(undefined4 *)(*piVar8 + 0x18),uVar2);
      uStack_d0 = 1;
      func_0x00e89b0c(iStack_dc);
      uStack_d0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar8 = (int *)(iStack_dc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar9 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar9 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar9 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
        }
      }
    }
  }
  __Unwind_SjLj_Unregister(auStack_d4);
  return;
}
