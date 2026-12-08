// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AudioManager___ctor (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x5f6d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::_ctor(AudioManager *__this,void *method)

{
  __this->bMuteSound = true;
  __this->bMuteMusic = true;
  __this->soundVolume = 1.0;
  __this->musicVolume = 1.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// AudioManager_o* AudioManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5f808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AudioManager * AudioManager::GetInstance(void *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Component *pUVar3;
  AudioManager *pAVar4;
  int iVar5;
  System_Type *type;
  int *piVar6;
  int iVar7;
  System_Type *extraout_r1;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141c3f4 == '\0') {
    uVar2 = func_0x00e8e864(0x8000010d);
    *(undefined4 *)PTR_DAT_0127ca70 = uVar2;
    cRam0141c3f4 = '\x01';
  }
  pUVar3 = (UnityEngine_Component *)UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar3 == (UnityEngine_Component *)0x0) {
    pUVar3 = (UnityEngine_Component *)func_0x00e899f0();
  }
  iVar7 = *(int *)PTR_DAT_0127ca70;
  if (cRam01427b80 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar5;
    cRam01427b80 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  type = System.Type::GetTypeFromHandle
                   ((void *)0x0,(void *)**(undefined4 **)(iVar7 + 0x18),(void *)0x0);
  if (pUVar3 == (UnityEngine_Component *)0x0) {
    func_0x00e899f0();
    type = extraout_r1;
  }
  pUVar3 = UnityEngine.Component::GetComponent(pUVar3,type,(void *)0x0);
  uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar2);
  piVar6 = (int *)func_0x00e91ac4(pUVar3,uVar2);
  uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar2);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01265530;
  puStack_70 = &UNK_00663587;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar6 != (int *)0x0) {
    uStack_90 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e91ac4(piVar6,uVar2);
    if (pAVar4 != (AudioManager *)0x0) goto LAB_00663544;
    uStack_90 = 0xffffffff;
    func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar6 + 0x18),uVar2);
    uStack_90 = 1;
    func_0x00e89b0c(iStack_9c);
    uStack_90 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_9c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
      }
    }
  }
  pAVar4 = (AudioManager *)0x0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_94);
  return pAVar4;
}



// UnityEngine_AudioClip_o* AudioManager__LoadMusic (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadMusic(AudioManager *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  System_Type *systemTypeInstance;
  UnityEngine_AudioClip *pUVar2;
  UnityEngine_AudioClip *pUVar3;
  
  if (cRam0141c3f8 == '\0') {
    uVar1 = func_0x00e8e844(0xcf);
    *(undefined4 *)PTR_DAT_0127c99c = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcf);
    *(undefined4 *)PTR_DAT_0127c9a0 = uVar1;
    cRam0141c3f8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  systemTypeInstance =
       System.Type::GetTypeFromHandle
                 ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c99c,(void *)0x0);
  pUVar2 = (UnityEngine_AudioClip *)
           UnityEngine.Resources::Load((void *)0x0,name,systemTypeInstance,(void *)0x0);
  pUVar3 = (UnityEngine_AudioClip *)0x0;
  if ((pUVar2 != (UnityEngine_AudioClip *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127c9a0)) {
    pUVar3 = pUVar2;
  }
  return pUVar3;
}



// UnityEngine_AudioClip_o* AudioManager__LoadSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioClip *
AudioManager::LoadSound(AudioManager *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  System_Type *systemTypeInstance;
  UnityEngine_AudioClip *pUVar2;
  UnityEngine_AudioClip *pUVar3;
  
  if (cRam0141c3fc == '\0') {
    uVar1 = func_0x00e8e844(0xcf);
    *(undefined4 *)PTR_DAT_0127c99c = uVar1;
    uVar1 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcf);
    *(undefined4 *)PTR_DAT_0127c9a0 = uVar1;
    cRam0141c3fc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  systemTypeInstance =
       System.Type::GetTypeFromHandle
                 ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c99c,(void *)0x0);
  pUVar2 = (UnityEngine_AudioClip *)
           UnityEngine.Resources::Load((void *)0x0,name,systemTypeInstance,(void *)0x0);
  pUVar3 = (UnityEngine_AudioClip *)0x0;
  if ((pUVar2 != (UnityEngine_AudioClip *)0x0) && (pUVar2->klass == *(void **)PTR_DAT_0127c9a0)) {
    pUVar3 = pUVar2;
  }
  return pUVar3;
}



// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f9d0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlayMusic(AudioManager *__this,System_String *name,void *method)

{
  undefined1 auVar1 [12];
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 uVar6;
  UnityEngine_AudioClip *pUVar7;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  System_Type *pSVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Component *pUVar13;
  UnityEngine_AudioClip *pUVar14;
  int iVar15;
  UnityEngine_Object *pUVar16;
  int iVar17;
  UnityEngine_Component *pUVar18;
  void *method_00;
  UnityEngine_AudioClip *pUVar19;
  System_String *pSVar20;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar21;
  undefined4 extraout_r0_00;
  int *piVar22;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_01;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  System_String *str2;
  System_String *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  System_String *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  System_String *extraout_r2_17;
  void *extraout_r2_18;
  void *extraout_r2_19;
  System_String *extraout_r2_20;
  void *method_03;
  void *extraout_r2_21;
  System_String *extraout_r2_22;
  void *extraout_r2_23;
  void *extraout_r2_24;
  System_String *extraout_r2_25;
  void *method_04;
  void *extraout_r2_26;
  void *pvVar23;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  UnityEngine_GameObject *unaff_r6;
  uint uVar24;
  void **ppvVar25;
  int **ppiVar26;
  int iVar27;
  undefined4 *puVar28;
  float fVar29;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar30;
  undefined8 extraout_var;
  ulonglong extraout_var_00;
  undefined1 auVar31 [12];
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_11;
  undefined8 uVar32;
  undefined1 auStackY_830 [4];
  int iStackY_82c;
  undefined1 auStackY_828 [4];
  undefined1 auStackY_824 [4];
  undefined4 uStackY_820;
  undefined *puStackY_80c;
  undefined *puStackY_808;
  int ***pppiStackY_804;
  undefined *puStackY_800;
  undefined1 *puStackY_7fc;
  int **ppiStackY_798;
  undefined4 uStackY_794;
  undefined1 auStackY_790 [4];
  UnityEngine_GameObject *pUStackY_78c;
  undefined4 *puStackY_788;
  undefined4 *puStackY_784;
  undefined4 *puStackY_780;
  undefined4 uStackY_77c;
  undefined4 *puStackY_778;
  undefined4 uStackY_774;
  undefined4 *puStackY_770;
  undefined4 uStackY_76c;
  undefined4 *puStackY_768;
  undefined4 uStackY_764;
  undefined4 *puStackY_760;
  System_Collections_ArrayList *pSStackY_75c;
  int iStackY_758;
  undefined1 auStackY_754 [4];
  uint uStackY_750;
  undefined *puStackY_73c;
  undefined *puStackY_738;
  int **ppiStackY_734;
  undefined *puStackY_730;
  undefined1 *puStackY_72c;
  int *piStackY_6c0;
  undefined4 uStackY_6bc;
  undefined4 uStack_6a4;
  int iStack_69c;
  int iStack_698;
  undefined4 uStack_694;
  System_String *pSStack_68c;
  undefined4 *puStack_670;
  int *piStack_66c;
  UnityEngine_AudioClip *pUStack_668;
  undefined4 *puStack_664;
  undefined4 *puStack_660;
  undefined4 uStack_65c;
  undefined4 *puStack_658;
  undefined4 uStack_654;
  undefined4 *puStack_650;
  undefined4 uStack_64c;
  undefined4 *puStack_648;
  undefined8 uStack_644;
  UnityEngine_Component *pUStack_63c;
  int iStack_638;
  undefined1 auStack_634 [4];
  undefined4 uStack_630;
  undefined *puStack_61c;
  undefined *puStack_618;
  int **ppiStack_614;
  undefined *puStack_610;
  undefined1 *puStack_60c;
  System_String *pSStack_600;
  void *pvStack_5fc;
  undefined4 uStack_5f8;
  int iStack_5f4;
  int *piStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  UnityEngine_Component *pUStack_584;
  undefined4 uStack_580;
  UnityEngine_AudioClip *pUStack_57c;
  undefined4 uStack_574;
  UnityEngine_AudioClip *pUStack_570;
  int iStack_56c;
  int iStack_568;
  undefined4 uStack_564;
  undefined4 auStack_560 [3];
  System_String *pSStack_554;
  System_String *pSStack_550;
  undefined4 *puStack_54c;
  int *piStack_548;
  UnityEngine_AudioClip *pUStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  undefined4 uStack_530;
  undefined4 *puStack_52c;
  undefined4 uStack_528;
  undefined4 *puStack_524;
  undefined8 uStack_520;
  int iStack_518;
  undefined1 auStack_514 [4];
  void **ppvStack_510;
  undefined *puStack_4fc;
  undefined *puStack_4f8;
  int *piStack_4f4;
  undefined *puStack_4f0;
  undefined1 *puStack_4ec;
  void *apvStack_4e0 [2];
  undefined4 uStack_4d8;
  int iStack_4d4;
  int aiStack_478 [4];
  System_String *pSStack_468;
  undefined4 *puStack_464;
  int *piStack_460;
  undefined4 *puStack_45c;
  System_String *pSStack_458;
  undefined4 *puStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  int iStack_438;
  undefined1 auStack_434 [4];
  uint uStack_430;
  undefined *puStack_41c;
  undefined *puStack_418;
  int **ppiStack_414;
  undefined *puStack_410;
  undefined1 *puStack_40c;
  int *piStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  UnityEngine_Transform UStack_398;
  UnityEngine_AudioClip *pUStack_388;
  undefined4 uStack_384;
  UnityEngine_AudioClip *pUStack_380;
  int iStack_37c;
  int aiStack_378 [2];
  undefined1 auStack_370 [12];
  System_String *pSStack_364;
  System_String *pSStack_360;
  undefined4 *puStack_35c;
  int *piStack_358;
  UnityEngine_AudioClip *pUStack_354;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined8 uStack_330;
  int iStack_328;
  undefined1 auStack_324 [4];
  UnityEngine_GameObject *pUStack_320;
  undefined *puStack_30c;
  undefined *puStack_308;
  int **ppiStack_304;
  undefined *puStack_300;
  undefined1 *puStack_2fc;
  int *piStack_298;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_28c;
  UnityEngine_AudioClip *pUStack_27c;
  UnityEngine_AudioClip *pUStack_278;
  undefined4 uStack_274;
  UnityEngine_AudioClip *pUStack_270;
  UnityEngine_GameObject *pUStack_26c;
  int aiStack_268 [2];
  undefined4 *puStack_250;
  int *piStack_24c;
  UnityEngine_AudioClip *pUStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  undefined4 uStack_23c;
  undefined4 *puStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined8 uStack_224;
  System_String *pSStack_21c;
  int iStack_218;
  undefined1 auStack_214 [4];
  UnityEngine_GameObject *pUStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int **ppiStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  UnityEngine_Transform UStack_178;
  UnityEngine_Component *pUStack_168;
  undefined4 uStack_164;
  undefined1 *puStack_160;
  int iStack_15c;
  int aiStack_158 [2];
  undefined1 auStack_150 [12];
  System_String *pSStack_144;
  System_String *pSStack_140;
  undefined4 *puStack_13c;
  int *piStack_138;
  UnityEngine_AudioClip *pUStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined1 auStack_104 [4];
  UnityEngine_GameObject *pUStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  void ****ppppvStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  void ***pppvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [3];
  void **ppvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  
  pAVar5 = (AudioManager *)(uint)bRam0141c400;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    unaff_r6 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x126);
    bRam0141c400 = 1;
    *(AudioManager **)PTR_DAT_0127cf58 = pAVar5;
    method = extraout_r2;
  }
  pUVar7 = LoadMusic(pAVar5,name,method);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf58,pSVar8,(void *)0x0);
    unaff_r6 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(unaff_r6,pSVar8,(void *)0x0);
    if (unaff_r6 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(unaff_r6,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(unaff_r6,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar10 != (UnityEngine_Transform *)0x0) &&
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)apvStack_28,pUVar10),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(pUVar9,UVar30,apvStack_28[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            UVar30.x = (float)func_0x00e97f1c();
            UVar30.y = (float)(int)extraout_var;
            UVar30.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          unaff_r6 = (UnityEngine_GameObject *)
                     UnityEngine.GameObject::AddComponent(unaff_r6,pSVar11,(void *)0x0);
          if (((unaff_r6 != (UnityEngine_GameObject *)0x0) &&
              (((UnityEngine_Component *)unaff_r6)->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (unaff_r6 != (UnityEngine_GameObject *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)unaff_r6,pUVar7,(void *)0x0);
            UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)unaff_r6,true,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)unaff_r6,UVar30.x,(void *)__this->musicVolume);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)unaff_r6,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)unaff_r6,__this->bMuteMusic,(void *)0x0);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)unaff_r6,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  pUVar18 = (UnityEngine_Component *)uVar32;
  uStack_30 = 0x63bdb;
  pAVar5 = (AudioManager *)(uint)bRam0141c404;
  pvVar23 = extraout_r2_00;
  ppvStack_34 = apvStack_28 + 8;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    unaff_r6 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x126);
    bRam0141c404 = 1;
    *(AudioManager **)PTR_DAT_0127cf58 = pAVar5;
    pvVar23 = extraout_r2_01;
  }
  pUVar7 = LoadMusic(pAVar5,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf58,pSVar8,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar8,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0x0;
          UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_60,pUVar10)
          ;
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            uStack_64 = 0;
            UnityEngine.Transform::set_position(pUVar9,UVar30,apvStack_60[0]);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._8_4_ = 0;
              auVar1._0_8_ = extraout_var_00;
              UVar30 = (UnityEngine_Vector3)(auVar1 << 0x20);
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar11,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0)
              ;
              auVar31._4_8_ = UVar30._4_8_;
              auVar31._0_4_ = pUVar18[1].m_UnityRuntimeReferenceData.instanceID;
              uVar32 = FloatVectorMult(auVar31._0_8_,CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20)
              ;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,(float)uVar32,(void *)(float)uVar32);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)((int)&pUVar18[1].klass + 1),
                         (void *)0x0);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uStack_110 = func_0x00e899f0();
  cVar3 = cRam0141c408;
  uStack_68 = 0x63dfd;
  ppppvStack_e4 = &pppvStack_6c;
  puStack_dc = auStack_150;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_01257bcc;
  puStack_e0 = &UNK_00064027;
  pppvStack_6c = &ppvStack_34;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_104);
  pvVar23 = extraout_r2_02;
  uVar32 = uStack_110;
  if (cVar3 == '\0') {
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    unaff_r6 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_03;
    uVar32 = uStack_110;
  }
  uStack_110._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = LoadMusic(pAVar5,uStack_110._4_4_,pvVar23);
  uStack_110 = uVar32;
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_110,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_118,4);
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    iStack_108 = (*(code *)*puStack_114)(uStack_118);
    if (iStack_108 == 0) {
      pUStack_100 = (UnityEngine_GameObject *)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      unaff_r6 = (UnityEngine_GameObject *)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_120);
      puStack_12c = (undefined4 *)PTR_DAT_0127c754;
      puStack_130 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_138 = (int *)PTR_DAT_0127c380;
      puStack_13c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_134 = pUVar14;
    }
    do {
      pUStack_100 = unaff_r6;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_108);
      pUStack_100 = (UnityEngine_GameObject *)0xe;
      iVar15 = (*(code *)*puStack_11c)(uStack_120);
      if (iVar15 == 0) {
        iVar15 = 0x6c;
        goto LAB_0006405e;
      }
      pUStack_100 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_128,0,*puStack_12c,iStack_108);
      pUStack_100 = (UnityEngine_GameObject *)0x2;
      uVar6 = (*(code *)*puStack_124)(uStack_128);
      pUStack_100 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_130);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x5;
      pSStack_140 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_134;
      if (pUStack_134 == (UnityEngine_AudioClip *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_100 = (UnityEngine_GameObject *)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_138 + 0xad) & 1) != 0) && (*(int *)(*piStack_138 + 0x60) == 0)) {
        pUStack_100 = (UnityEngine_GameObject *)0x8;
        pSStack_144 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_144;
      }
      pUStack_100 = (UnityEngine_GameObject *)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_13c,pSVar8,(void *)0x0);
      pSVar20 = pSStack_140;
      if (pSStack_140 == (System_String *)0x0) {
        pUStack_100 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1;
        pSVar20 = extraout_r2_04;
      }
      pUStack_100 = (UnityEngine_GameObject *)0xb;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar32 = CONCAT44(puStack_12c,&uStack_120);
      unaff_r6 = (UnityEngine_GameObject *)0xd;
    } while (!bVar4);
    iVar15 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_108,*(undefined4 *)PTR_DAT_0127c314);
    uVar32 = uStack_110;
    if (iVar17 != 0) {
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_118,0,*(undefined4 *)puVar2);
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_114)(uStack_118);
      uVar32 = uStack_110;
    }
    uStack_110._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
    uStack_110._0_4_ = (AudioManager *)uVar32;
    if ((iVar15 == 0x6c) || (iVar15 != 0x73)) {
      pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound((AudioManager *)uStack_110,uStack_110._4_4_,(void *)0xffffffff);
      uStack_110 = uVar32;
      uVar32 = uStack_110;
    }
    uStack_110 = uVar32;
    func_0x00e0bfa4(auStack_104);
    return;
  }
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_100 = (UnityEngine_GameObject *)0xffffffff;
  uVar32 = func_0x00047c54(extraout_r2_00);
  pUVar13 = (UnityEngine_Component *)uVar32;
  puStack_160 = (undefined1 *)((int)&pUVar14[-7].m_PCMReaderCallback + 2);
  aiStack_158[0] = extraout_r3 << 4;
  iStack_15c = extraout_r3 << 7;
  aiStack_158[1] = 0x640f7;
  uStack_164 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c428;
  pvVar23 = extraout_r2_05;
  pUStack_168 = pUVar18;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_06;
  }
  pUVar14 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar8,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          value = UnityEngine.Transform::get_position(&UStack_178,pUVar10);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            uStack_17c = 0;
            UnityEngine.Transform::set_position(pUVar9,value,UStack_178.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value.x = (float)func_0x00e97f1c();
              value.y = (float)(int)extraout_var_01;
              value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar11,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value.x,pUVar13[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar13[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,fVar29,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uStack_224 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_180 = 0x64315;
  ppiStack_1f4 = &piStack_184;
  puStack_1ec = (undefined1 *)(aiStack_268 + 2);
  pUVar12 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_01257bf4;
  puStack_1f0 = &UNK_00064545;
  pSStack_21c = extraout_r2_07;
  piStack_184 = aiStack_158;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_214);
  pvVar23 = extraout_r2_08;
  uVar32 = uStack_224;
  if (cVar3 == '\0') {
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    pUVar12 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_09;
    uVar32 = uStack_224;
  }
  uStack_224._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  pUVar19 = LoadMusic(pAVar5,uStack_224._4_4_,pvVar23);
  uStack_224 = uVar32;
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_224,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_22c,4);
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    iStack_218 = (*(code *)*puStack_228)(uStack_22c);
    if (iStack_218 == 0) {
      pUStack_210 = (UnityEngine_GameObject *)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_234);
      puStack_240 = (undefined4 *)PTR_DAT_0127c754;
      puStack_244 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_24c = (int *)PTR_DAT_0127c380;
      puStack_250 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_248 = pUVar19;
    }
    do {
      pUStack_210 = pUVar12;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_218);
      pUStack_210 = (UnityEngine_GameObject *)0xe;
      iVar15 = (*(code *)*puStack_230)(uStack_234);
      if (iVar15 == 0) {
        iVar15 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_210 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_23c,0,*puStack_240,iStack_218);
      pUStack_210 = (UnityEngine_GameObject *)0x2;
      uVar6 = (*(code *)*puStack_238)(uStack_23c);
      pUStack_210 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_244);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x5;
      pSVar8 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_248;
      if (pUStack_248 == (UnityEngine_AudioClip *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x7;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_24c + 0xad) & 1) != 0) && (*(int *)(*piStack_24c + 0x60) == 0)) {
        pUStack_210 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_210 = (UnityEngine_GameObject *)0x9;
      pSVar20 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_250,pSVar20,pSStack_21c,(void *)0x0
                          );
      if (pSVar8 == (System_String *)0x0) {
        pUStack_210 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar20 = extraout_r1_00;
        pSVar8 = extraout_r2_10;
      }
      pUStack_210 = (UnityEngine_GameObject *)0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar20,(void *)0x0);
      uVar32 = CONCAT44(puStack_240,&uStack_234);
      pUVar12 = (UnityEngine_GameObject *)0xd;
    } while (!bVar4);
    iVar15 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_218,*(undefined4 *)PTR_DAT_0127c314);
    uVar32 = uStack_224;
    if (iVar17 != 0) {
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_22c,0,*(undefined4 *)puVar2);
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_228)(uStack_22c);
      uVar32 = uStack_224;
    }
    uStack_224._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
    uStack_224._0_4_ = (AudioManager *)uVar32;
    if ((iVar15 == 0x6d) || (iVar15 != 0x75)) {
      pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound((AudioManager *)uStack_224,uStack_224._4_4_,pSStack_21c,(void *)0xffffffff);
      uStack_224 = uVar32;
      uVar32 = uStack_224;
    }
    uStack_224 = uVar32;
    func_0x00e0bfa4(auStack_214);
    return;
  }
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_210 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar13);
  aiStack_268[0] = extraout_r3_00 << 4;
  pUVar18 = (UnityEngine_Component *)((int)pUVar19 * 0x80);
  aiStack_268[1] = 0x64617;
  uStack_274 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c42c;
  pSVar8 = str2;
  UStack_28c.m_UnityRuntimeReferenceData.cachedPtr = pUVar13;
  pUStack_27c = pUVar14;
  pUStack_278 = pUVar7;
  pUStack_270 = pUVar19;
  pUStack_26c = pUVar12;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pSVar8 = extraout_r2_11;
  }
  pUVar7 = LoadSound(pAVar5,name_00,pSVar8);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,str2,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar8,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_28c,pUVar10);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar9,value_00,UStack_28c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_02;
              value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar11,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,value_00.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,fVar29,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_330 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_294 = 0x64841;
  ppiStack_304 = &piStack_298;
  puStack_2fc = auStack_370;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  puStack_308 = &UNK_01257c1c;
  puStack_300 = &UNK_00064a6b;
  piStack_298 = aiStack_268;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_324);
  pvVar23 = extraout_r2_12;
  uVar32 = uStack_330;
  if (cVar3 == '\0') {
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    pUVar12 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_13;
    uVar32 = uStack_330;
  }
  uStack_330._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = LoadMusic(pAVar5,uStack_330._4_4_,pvVar23);
  uStack_330 = uVar32;
  pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_330,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      pUStack_320 = (UnityEngine_GameObject *)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_34c = (undefined4 *)PTR_DAT_0127c754;
      puStack_350 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_358 = (int *)PTR_DAT_0127c380;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_354 = pUVar14;
    }
    do {
      pUStack_320 = pUVar12;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_328);
      pUStack_320 = (UnityEngine_GameObject *)0xe;
      iVar15 = (*(code *)*puStack_33c)(uStack_340);
      if (iVar15 == 0) {
        iVar15 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_320 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_348,0,*puStack_34c,iStack_328);
      pUStack_320 = (UnityEngine_GameObject *)0x2;
      uVar6 = (*(code *)*puStack_344)(uStack_348);
      pUStack_320 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_350);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_320 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_320 = (UnityEngine_GameObject *)0x5;
      pSStack_360 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_354;
      if (pUStack_354 == (UnityEngine_AudioClip *)0x0) {
        pUStack_320 = (UnityEngine_GameObject *)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_320 = (UnityEngine_GameObject *)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
        pUStack_320 = (UnityEngine_GameObject *)0x8;
        pSStack_364 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_364;
      }
      pUStack_320 = (UnityEngine_GameObject *)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_35c,pSVar8,(void *)0x0);
      pSVar20 = pSStack_360;
      if (pSStack_360 == (System_String *)0x0) {
        pUStack_320 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1_01;
        pSVar20 = extraout_r2_14;
      }
      pUStack_320 = (UnityEngine_GameObject *)0xb;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar32 = CONCAT44(puStack_34c,&uStack_340);
      pUVar12 = (UnityEngine_GameObject *)0xd;
    } while (!bVar4);
    iVar15 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    uVar32 = uStack_330;
    if (iVar17 != 0) {
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar2);
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
      uVar32 = uStack_330;
    }
    uStack_330._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
    uStack_330._0_4_ = (AudioManager *)uVar32;
    if ((iVar15 == 0x6c) || (iVar15 != 0x73)) {
      pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_330,uStack_330._4_4_,(void *)0xffffffff);
      uStack_330 = uVar32;
      uVar32 = uStack_330;
    }
    uStack_330 = uVar32;
    func_0x00e0bfa4(auStack_324);
    return;
  }
  pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_320 = (UnityEngine_GameObject *)0xffffffff;
  uVar32 = func_0x00047c54(pUVar18);
  pUVar13 = (UnityEngine_Component *)uVar32;
  aiStack_378[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_37c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_378[1] = 0x64b3b;
  uStack_384 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  pvVar23 = extraout_r2_15;
  UStack_398.m_UnityRuntimeReferenceData.cachedPtr = pUVar18;
  pUStack_388 = pUVar7;
  pUStack_380 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_16;
  }
  pUVar7 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar8,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_398,pUVar10);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            uStack_39c = 0;
            UnityEngine.Transform::set_position(pUVar9,value_01,UStack_398.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_03;
              value_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar11,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar7,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_01.x,pUVar13[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar18,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar13[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,fVar29,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar32 = func_0x00e899f0();
  pSStack_458 = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_3a0 = 0x64d65;
  ppiStack_414 = &piStack_3a4;
  puStack_40c = (undefined1 *)(aiStack_478 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_41c = PTR____gxx_personality_sj0_0127c070;
  puStack_418 = &UNK_01257c44;
  puStack_410 = &UNK_00064f69;
  piStack_3a4 = aiStack_378;
  func_0x00e0bfbc(auStack_434);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_430 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_430 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    pUVar13 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_430 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_430 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_430 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uStack_430 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar32,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_430 = 0xffffffff;
    func_0x00e97d5c(&uStack_440,4);
    uStack_430 = 0xffffffff;
    iStack_438 = (*(code *)*puStack_43c)(uStack_440);
    if (iStack_438 == 0) {
      uStack_430 = 10;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_448);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_45c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_460 = (int *)PTR_DAT_0127c380;
      puStack_464 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_430 = uVar24;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_438);
      uStack_430 = 0xc;
      iVar15 = (*(code *)*puStack_444)(uStack_448);
      if (iVar15 == 0) break;
      uStack_430 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_438);
      uStack_430 = 2;
      uVar6 = (*(code *)*puStack_44c)(uStack_450);
      uStack_430 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_45c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_430 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_430 = 5;
      pSStack_468 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_460 + 0xad) & 1) != 0) && (*(int *)(*piStack_460 + 0x60) == 0)) {
        uStack_430 = 6;
        func_0x00e97f1c();
      }
      uStack_430 = 7;
      pSVar8 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_464,pSStack_458,(void *)0x0);
      pSVar20 = pSStack_468;
      if (pSStack_468 == (System_String *)0x0) {
        uStack_430 = 8;
        func_0x00e899f0();
        pSVar8 = extraout_r1_02;
        pSVar20 = extraout_r2_17;
      }
      uStack_430 = 9;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar32 = CONCAT44(puStack_454,&uStack_448);
      uVar24 = 0xb;
    } while (!bVar4);
    puVar2 = PTR_DAT_0127c314;
    uStack_430 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_438,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_430 = 0xffffffff;
      func_0x00e97d9c(&uStack_440,0,*(undefined4 *)puVar2);
      uStack_430 = 0xffffffff;
      (*(code *)*puStack_43c)(uStack_440);
    }
    func_0x00e0bfa4(auStack_434);
    return;
  }
  uStack_430 = 0xffffffff;
  func_0x00e899f0();
  uStack_430 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_430 = 0xffffffff;
  uStack_520 = func_0x00047c54(pUVar13);
  cVar3 = cRam0141c418;
  aiStack_478[0] = extraout_r3_02 << 4;
  apvStack_4e0[0] = (void *)(uVar24 << 6);
  aiStack_478[1] = 0x6503b;
  piStack_4f4 = aiStack_478;
  puStack_4ec = (undefined1 *)auStack_560;
  iStack_4d4 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_4e0;
  uStack_4d8 = aiStack_478[2];
  puStack_4fc = PTR____gxx_personality_sj0_0127c070;
  puStack_4f8 = &UNK_01257c68;
  puStack_4f0 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_514);
  pvVar23 = extraout_r2_18;
  uVar32 = uStack_520;
  if (cVar3 == '\0') {
    ppvStack_510 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    ppvStack_510 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    ppvStack_510 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    ppvStack_510 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    ppvStack_510 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_19;
    uVar32 = uStack_520;
  }
  uStack_520._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  ppvStack_510 = (void **)0xffffffff;
  pUVar14 = LoadMusic(pAVar5,uStack_520._4_4_,pvVar23);
  uStack_520 = uVar32;
  ppvStack_510 = (void **)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_520,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    ppvStack_510 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_528,4);
    ppvStack_510 = (void **)0xffffffff;
    iStack_518 = (*(code *)*puStack_524)(uStack_528);
    if (iStack_518 == 0) {
      ppvStack_510 = (void **)0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_530);
      puStack_53c = (undefined4 *)PTR_DAT_0127c754;
      puStack_540 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_548 = (int *)PTR_DAT_0127c380;
      puStack_54c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_544 = pUVar14;
    }
    do {
      ppvStack_510 = ppvVar25;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_518);
      ppvStack_510 = (void **)0xe;
      iVar15 = (*(code *)*puStack_52c)(uStack_530);
      if (iVar15 == 0) goto LAB_0006535a;
      ppvStack_510 = (void **)0x1;
      func_0x00e97d9c(&uStack_538,0,*puStack_53c,iStack_518);
      ppvStack_510 = (void **)0x2;
      uVar6 = (*(code *)*puStack_534)(uStack_538);
      ppvStack_510 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_540);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_510 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_510 = (void **)0x5;
      pSStack_550 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_544;
      if (pUStack_544 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_510 = (void **)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_510 = (void **)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_548 + 0xad) & 1) != 0) && (*(int *)(*piStack_548 + 0x60) == 0)) {
        ppvStack_510 = (void **)0x8;
        pSStack_554 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_554;
      }
      ppvStack_510 = (void **)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_54c,pSVar8,(void *)0x0);
      pSVar20 = pSStack_550;
      if (pSStack_550 == (System_String *)0x0) {
        ppvStack_510 = (void **)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1_03;
        pSVar20 = extraout_r2_20;
      }
      ppvStack_510 = (void **)0xb;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar32 = CONCAT44(puStack_53c,&uStack_530);
      ppvVar25 = (void **)0xd;
    } while (!bVar4);
    iVar15 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_510 = (void **)0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_518,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_04;
      pos.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      pos.x = extraout_s0;
      uVar32 = uStack_520;
      if (iVar17 != 0) {
        ppvStack_510 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_528,0,*(undefined4 *)puVar2);
        ppvStack_510 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_524)(uStack_528);
        pos.y = (float)(int)extraout_var_05;
        pos.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        uVar32 = uStack_520;
      }
      uStack_520._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_520._0_4_ = (AudioManager *)uVar32;
      if ((iVar15 == 0x6c) || (iVar15 != 0x74)) {
        ppvStack_510 = (void **)0xffffffff;
        auStack_560[0] = uStack_4d8;
        PlaySoundAt((AudioManager *)uStack_520,uStack_520._4_4_,pos,apvStack_4e0[0]);
        uStack_520 = uVar32;
        uVar32 = uStack_520;
      }
      uStack_520 = uVar32;
      func_0x00e0bfa4(auStack_514);
      if (iVar27 == iStack_4d4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar15 = 0x6c;
    }
    return;
  }
  ppvStack_510 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_510 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_510 = (void **)0xffffffff;
  uVar32 = func_0x00047c54(0x141c418);
  pUStack_584 = (UnityEngine_Component *)uVar32;
  iStack_568 = extraout_r3_03 << 4;
  iStack_56c = extraout_r3_03 << 7;
  uStack_564 = 0x65399;
  uStack_574 = 0xffffffff;
  uStack_580 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar23 = method_03;
  pUStack_57c = pUVar7;
  pUStack_570 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_21;
  }
  pUVar7 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar32 >> 0x20),pvVar23);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_06;
    value_02.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar12,pSVar8,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_584,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uStack_588 = 0;
          UnityEngine.Transform::set_position(pUVar9,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_07;
            value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar11,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar18,pUVar7,(void *)0x0)
            ;
            pUVar13 = pUStack_584;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_02.x,pUStack_584[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar13[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            puVar28 = auStack_560;
            uVar6 = extraout_r0;
            uStack_6a4 = uStack_574;
            pUVar7 = pUStack_570;
            iStack_69c = iStack_56c;
            iVar15 = iStack_568;
            uVar21 = uStack_564;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_644 = func_0x00e899f0();
  uVar6 = uStack_588;
  cVar3 = cRam0141c41c;
  uStack_58c = 0x655c9;
  ppiStack_614 = &piStack_590;
  puStack_60c = auStack_634 + -0x5c;
  iStack_5f4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5f8 = uStack_588;
  pUStack_63c = pUStack_584;
  puStack_61c = PTR____gxx_personality_sj0_0127c070;
  puStack_618 = &UNK_01257c90;
  puStack_610 = &UNK_00065821;
  pSStack_600 = extraout_r2_22;
  pvStack_5fc = extraout_r3_04;
  piStack_590 = &iStack_568;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_634);
  pvVar23 = extraout_r2_23;
  uVar32 = uStack_644;
  if (cVar3 == '\0') {
    uStack_630 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_630 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_630 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_630 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_630 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_24;
    uVar32 = uStack_644;
  }
  uStack_644._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
  uStack_630 = 0xffffffff;
  pUVar7 = LoadMusic(pAVar5,uStack_644._4_4_,pvVar23);
  uStack_644 = uVar32;
  uStack_630 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_644,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_630 = 0xffffffff;
    func_0x00e97d5c(&uStack_64c,4);
    uStack_630 = 0xffffffff;
    iStack_638 = (*(code *)*puStack_648)(uStack_64c);
    if (iStack_638 == 0) {
      uStack_630 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStack_654);
      puStack_660 = (undefined4 *)PTR_DAT_0127c754;
      puStack_664 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_66c = (int *)PTR_DAT_0127c380;
      puStack_670 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_668 = pUVar7;
    }
    do {
      uStack_630 = uVar6;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStack_638);
      uStack_630 = 0xe;
      iVar15 = (*(code *)*puStack_650)(uStack_654);
      if (iVar15 == 0) goto LAB_000658ee;
      uStack_630 = 1;
      func_0x00e97d9c(&uStack_65c,0,*puStack_660,iStack_638);
      uStack_630 = 2;
      uVar6 = (*(code *)*puStack_658)(uStack_65c);
      uStack_630 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_664);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_630 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_630 = 5;
      pSVar8 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_668;
      if (pUStack_668 == (UnityEngine_AudioClip *)0x0) {
        uStack_630 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_630 = 7;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_66c + 0xad) & 1) != 0) && (*(int *)(*piStack_66c + 0x60) == 0)) {
        uStack_630 = 8;
        func_0x00e97f1c();
      }
      uStack_630 = 9;
      pSVar20 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_670,pSVar20,
                           (System_String *)pUStack_63c,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStack_630 = 10;
        func_0x00e899f0();
        pSVar20 = extraout_r1_04;
        pSVar8 = extraout_r2_25;
      }
      uStack_630 = 0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar20,(void *)0x0);
      uVar32 = CONCAT44(puStack_660,&uStack_654);
      uVar6 = 0xd;
    } while (!bVar4);
    iVar15 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_630 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_638,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_08;
      pos_00.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar32 = uStack_644;
      if (iVar17 != 0) {
        uStack_630 = 0xffffffff;
        func_0x00e97d9c(&uStack_64c,0,*(undefined4 *)puVar2);
        uStack_630 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_648)(uStack_64c);
        pos_00.y = (float)(int)extraout_var_09;
        pos_00.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
        uVar32 = uStack_644;
      }
      uStack_644._4_4_ = (System_String *)((ulonglong)uVar32 >> 0x20);
      uStack_644._0_4_ = (AudioManager *)uVar32;
      if ((iVar15 == 0x6d) || (iVar15 != 0x76)) {
        uStack_630 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_644,uStack_644._4_4_,pos_00,pSStack_600,pvStack_5fc);
        uStack_644 = uVar32;
        uVar32 = uStack_644;
      }
      uStack_644 = uVar32;
      func_0x00e0bfa4(auStack_634);
      if (iVar27 == iStack_5f4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar15 = 0x6d;
    }
    return;
  }
  uStack_630 = 0xffffffff;
  func_0x00e899f0();
  uStack_630 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_630 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_698 = extraout_r3_05 << 4;
  uStack_694 = 0x6592d;
  iStack_69c = 0x7a;
  uStack_6a4 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar23 = method_04;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_26;
  }
  pUVar14 = LoadSound(pAVar5,name_01,pvVar23);
  iVar15 = extraout_r3_05;
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,pSStack_68c,
                        (void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_10;
    value_03.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar12,pSVar8,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        iVar15 = 0;
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar9,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_11;
            value_03.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar11,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar18,pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_634 + -0x5c);
            uVar6 = extraout_r0_00;
            iVar15 = iStack_698;
            uVar21 = uStack_694;
code_r0x0051c0d4:
            puVar28[-1] = uVar21;
            puVar28[-2] = iVar15;
            puVar28[-3] = iStack_69c;
            puVar28[-4] = pUVar7;
            puVar28[-5] = uStack_6a4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar12,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar12,uVar6);
            return;
          }
        }
      }
    }
  }
  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_6bc = 0x65b5b;
  ppiVar26 = &piStackY_6c0;
  puStackY_72c = auStackY_790;
  uVar24 = (uint)bRam0141c434;
  puStackY_73c = PTR____gxx_personality_sj0_0127c070;
  puStackY_738 = &UNK_01257cb8;
  puStackY_730 = &UNK_00065da1;
  ppiStackY_734 = ppiVar26;
  piStackY_6c0 = &iStack_698;
  func_0x00e0bfbc(auStackY_754);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_750 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStackY_750 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStackY_750 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStackY_750 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_750 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStackY_750 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStackY_750 = 0xffffffff;
  pSStackY_75c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_750 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_75c,(void *)0x0);
  uStackY_750 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    uStackY_750 = 0xffffffff;
    func_0x00e899f0();
    uStackY_750 = 0xffffffff;
    func_0x00047c54(iVar15);
  }
  else {
    uStackY_750 = 0xffffffff;
    func_0x00e97d5c(&uStackY_764,4);
    uStackY_750 = 0xffffffff;
    iStackY_758 = (*(code *)*puStackY_760)(uStackY_764);
    if (iStackY_758 == 0) {
      uStackY_750 = 0xc;
      uVar32 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar32 = CONCAT44(PTR_DAT_0127c754,&uStackY_76c);
      puStackY_780 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_784 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_788 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_750 = uVar24;
      func_0x00e97d9c((int)uVar32,1,*(undefined4 *)((ulonglong)uVar32 >> 0x20),iStackY_758);
      uStackY_750 = 0xe;
      iVar15 = (*(code *)*puStackY_768)(uStackY_76c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStackY_750 = 1;
      func_0x00e97d9c(&uStackY_77c,0,*puStackY_780,iStackY_758);
      uStackY_750 = 2;
      uVar6 = (*(code *)*puStackY_778)(uStackY_77c);
      uStackY_750 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStackY_784);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_750 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_05;
      }
      uStackY_750 = 5;
      pUStackY_78c = (UnityEngine_GameObject *)pUVar16;
      pSVar8 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStackY_750 = 6;
        pSVar8 = (System_String *)func_0x00e899f0();
      }
      uStackY_750 = 7;
      bVar4 = System.String::StartsWith(pSVar8,(System_String *)*puStackY_788,(void *)0x0);
      uVar32 = CONCAT44(puStackY_780,&uStackY_76c);
      uVar24 = 0xd;
      if (bVar4) {
        uStackY_750 = 8;
        pUStackY_78c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_78c,(void *)0x0);
        if (pSStackY_75c == (System_Collections_ArrayList *)0x0) {
          uStackY_750 = 9;
          func_0x00e899f0();
        }
        uStackY_750 = 10;
        func_0x00e97d5c(&uStackY_774,0x1e,pSStackY_75c);
        uStackY_750 = 0xb;
        (*(code *)*puStackY_770)(uStackY_774,pUStackY_78c);
        uVar24 = 0xd;
        uVar32 = CONCAT44(puStackY_780,&uStackY_76c);
      }
    }
    uStackY_750 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_758,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_750 = 0xffffffff;
      func_0x00e97d9c(&uStackY_764,0,*(undefined4 *)puVar2);
      uStackY_750 = 0xffffffff;
      (*(code *)*puStackY_760)(uStackY_764);
    }
    if (pSStackY_75c != (System_Collections_ArrayList *)0x0) {
      uStackY_750 = 0xffffffff;
      func_0x00e97d5c(&uStackY_764,0x17,pSStackY_75c);
      uStackY_750 = 0xffffffff;
      iVar15 = (*(code *)*puStackY_760)(uStackY_764);
      puVar2 = PTR_DAT_0127c750;
      if (iVar15 < 1) {
        func_0x00e0bfa4(auStackY_754);
        return;
      }
      uStackY_750 = 0xffffffff;
      func_0x00e97d5c(&uStackY_764,0x15,pSStackY_75c);
      uStackY_750 = 0xffffffff;
      piVar22 = (int *)(*(code *)*puStackY_760)(uStackY_764,0);
      iVar15 = *(int *)puVar2;
      uStackY_750 = 0xffffffff;
      uStackY_794 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_750 = 0xffffffff;
  func_0x00e899f0();
  uStackY_750 = 0xffffffff;
  uStackY_794 = 0x65ecf;
  piVar22 = (int *)func_0x00e0bfa0();
  iVar15 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_804 = &ppiStackY_798;
  puStackY_7fc = auStackY_830;
  puStackY_80c = PTR____gxx_personality_sj0_0127c070;
  puStackY_808 = &UNK_01257ce0;
  puStackY_800 = &UNK_00065fa9;
  ppiStackY_798 = ppiVar26;
  func_0x00e0bfbc(auStackY_824);
  if ((piVar22 != (int *)0x0) && (*piVar22 != iVar15)) {
    uStackY_820 = 0xffffffff;
    func_0x00e89e94(&iStackY_82c,*(undefined4 *)(*piVar22 + 0x18),iVar15);
    uStackY_820 = 1;
    func_0x00e89b0c(iStackY_82c);
    uStackY_820 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_82c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar22 = (int *)(iStackY_82c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar22);
        iVar15 = *piVar22;
        bVar4 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar4);
      *piVar22 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 < 1) {
        func_0x00e0c148((undefined *)(iStackY_82c + -0xc),auStackY_828);
      }
    }
  }
  func_0x00e0bfa4(auStackY_824);
  return;
}



// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0x5fbdc

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlayMusic(AudioManager *__this,System_String *name,float factor,void *method)

{
  undefined1 auVar1 [12];
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 uVar6;
  UnityEngine_AudioClip *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *pUVar11;
  System_Type *pSVar12;
  UnityEngine_Component *pUVar13;
  UnityEngine_AudioClip *pUVar14;
  int iVar15;
  UnityEngine_Object *pUVar16;
  int iVar17;
  UnityEngine_Component *pUVar18;
  void *method_00;
  UnityEngine_AudioClip *pUVar19;
  System_String *pSVar20;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar21;
  undefined4 extraout_r0_00;
  int *piVar22;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_01;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  System_String *str2;
  System_String *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  System_String *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  System_String *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *method_03;
  void *extraout_r2_19;
  System_String *extraout_r2_20;
  void *extraout_r2_21;
  void *extraout_r2_22;
  System_String *extraout_r2_23;
  void *method_04;
  void *extraout_r2_24;
  void *pvVar23;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  undefined4 unaff_r6;
  uint uVar24;
  void **ppvVar25;
  int **ppiVar26;
  int iVar27;
  undefined4 *puVar28;
  float fVar29;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined8 uVar30;
  UnityEngine_Vector3 UVar31;
  ulonglong extraout_var;
  undefined1 auVar32 [12];
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_10;
  undefined1 auStackY_800 [4];
  int iStackY_7fc;
  undefined1 auStackY_7f8 [4];
  undefined1 auStackY_7f4 [4];
  undefined4 uStackY_7f0;
  undefined *puStackY_7dc;
  undefined *puStackY_7d8;
  int ***pppiStackY_7d4;
  undefined *puStackY_7d0;
  undefined1 *puStackY_7cc;
  int **ppiStackY_768;
  undefined4 uStackY_764;
  undefined1 auStackY_760 [4];
  UnityEngine_GameObject *pUStackY_75c;
  undefined4 *puStackY_758;
  undefined4 *puStackY_754;
  undefined4 *puStackY_750;
  undefined4 uStackY_74c;
  undefined4 *puStackY_748;
  undefined4 uStackY_744;
  undefined4 *puStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined4 uStackY_734;
  undefined4 *puStackY_730;
  System_Collections_ArrayList *pSStackY_72c;
  int iStackY_728;
  undefined1 auStackY_724 [4];
  uint uStackY_720;
  undefined *puStackY_70c;
  undefined *puStackY_708;
  int **ppiStackY_704;
  undefined *puStackY_700;
  undefined1 *puStackY_6fc;
  int *piStackY_690;
  undefined4 uStackY_68c;
  undefined4 uStack_674;
  int iStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  System_String *pSStack_65c;
  undefined4 *puStack_640;
  int *piStack_63c;
  UnityEngine_AudioClip *pUStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  UnityEngine_Component *pUStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  undefined4 uStack_600;
  undefined *puStack_5ec;
  undefined *puStack_5e8;
  int **ppiStack_5e4;
  undefined *puStack_5e0;
  undefined1 *puStack_5dc;
  System_String *pSStack_5d0;
  void *pvStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  UnityEngine_Component *pUStack_554;
  undefined4 uStack_550;
  UnityEngine_AudioClip *pUStack_54c;
  undefined4 uStack_544;
  UnityEngine_AudioClip *pUStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 auStack_530 [3];
  System_String *pSStack_524;
  System_String *pSStack_520;
  undefined4 *puStack_51c;
  int *piStack_518;
  UnityEngine_AudioClip *pUStack_514;
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined8 uStack_4f0;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  void **ppvStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  int *piStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  void *apvStack_4b0 [2];
  undefined4 uStack_4a8;
  int iStack_4a4;
  int aiStack_448 [4];
  System_String *pSStack_438;
  undefined4 *puStack_434;
  int *piStack_430;
  undefined4 *puStack_42c;
  System_String *pSStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  int iStack_408;
  undefined1 auStack_404 [4];
  uint uStack_400;
  undefined *puStack_3ec;
  undefined *puStack_3e8;
  int **ppiStack_3e4;
  undefined *puStack_3e0;
  undefined1 *puStack_3dc;
  int *piStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  UnityEngine_Transform UStack_368;
  UnityEngine_AudioClip *pUStack_358;
  undefined4 uStack_354;
  UnityEngine_AudioClip *pUStack_350;
  int iStack_34c;
  int aiStack_348 [2];
  undefined1 auStack_340 [12];
  System_String *pSStack_334;
  System_String *pSStack_330;
  undefined4 *puStack_32c;
  int *piStack_328;
  UnityEngine_AudioClip *pUStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  int iStack_2f8;
  undefined1 auStack_2f4 [4];
  UnityEngine_GameObject *pUStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  int **ppiStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  int *piStack_268;
  undefined4 uStack_264;
  UnityEngine_Transform UStack_25c;
  UnityEngine_AudioClip *pUStack_24c;
  UnityEngine_AudioClip *pUStack_248;
  undefined4 uStack_244;
  UnityEngine_AudioClip *pUStack_240;
  UnityEngine_GameObject *pUStack_23c;
  int aiStack_238 [2];
  undefined4 *puStack_220;
  int *piStack_21c;
  UnityEngine_AudioClip *pUStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  System_String *pSStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  UnityEngine_GameObject *pUStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  int **ppiStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  UnityEngine_Transform UStack_148;
  AudioManager *pAStack_138;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  int iStack_12c;
  int aiStack_128 [2];
  undefined1 auStack_120 [12];
  System_String *pSStack_114;
  System_String *pSStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  UnityEngine_AudioClip *pUStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  int iStack_d8;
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
  void *apvStack_34 [3];
  
  pAVar5 = (AudioManager *)(uint)bRam0141c404;
  pvVar23 = method;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(factor,0x77);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x126);
    bRam0141c404 = 1;
    *(AudioManager **)PTR_DAT_0127cf58 = pAVar5;
    pvVar23 = extraout_r2;
  }
  pUVar7 = LoadMusic(pAVar5,name,pvVar23);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf58,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          unaff_r6 = 0;
          UVar31 = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_34,pUVar11)
          ;
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            uStack_38 = 0;
            UnityEngine.Transform::set_position(pUVar10,UVar31,apvStack_34[0]);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._8_4_ = 0;
              auVar1._0_8_ = extraout_var;
              UVar31 = (UnityEngine_Vector3)(auVar1 << 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0)
              ;
              auVar32._4_8_ = UVar31._4_8_;
              auVar32._0_4_ = __this->musicVolume;
              uVar30 = FloatVectorMult(auVar32._0_8_,CONCAT44(method,method),2,0x20);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,(float)uVar30,(void *)(float)uVar30);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,__this->bMuteMusic,(void *)0x0);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uStack_e0 = func_0x00e899f0();
  cVar3 = cRam0141c408;
  uStack_3c = 0x63dfd;
  pppvStack_b4 = &ppvStack_40;
  puStack_ac = auStack_120;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257bcc;
  puStack_b0 = &UNK_00064027;
  ppvStack_40 = apvStack_34 + 0xb;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_d4);
  pvVar23 = extraout_r2_00;
  uVar30 = uStack_e0;
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_d0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_d0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_01;
    uVar30 = uStack_e0;
  }
  uStack_e0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_d0 = 0xffffffff;
  pUVar14 = LoadMusic(pAVar5,uStack_e0._4_4_,pvVar23);
  uStack_e0 = uVar30;
  uStack_d0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_e0,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_e8,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_e4)(uStack_e8);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_f0);
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_108 = (int *)PTR_DAT_0127c380;
      puStack_10c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_104 = pUVar14;
    }
    do {
      uStack_d0 = unaff_r6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar15 = (*(code *)*puStack_ec)(uStack_f0);
      if (iVar15 == 0) {
        iVar15 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar6 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_100);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_d0 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_d0 = 5;
      pSStack_110 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_104;
      if (pUStack_104 == (UnityEngine_AudioClip *)0x0) {
        uStack_d0 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_d0 = 7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
        uStack_d0 = 8;
        pSStack_114 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_114;
      }
      uStack_d0 = 9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_10c,pSVar8,(void *)0x0);
      pSVar20 = pSStack_110;
      if (pSStack_110 == (System_String *)0x0) {
        uStack_d0 = 10;
        func_0x00e899f0();
        pSVar8 = extraout_r1;
        pSVar20 = extraout_r2_02;
      }
      uStack_d0 = 0xb;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar30 = CONCAT44(puStack_fc,&uStack_f0);
      unaff_r6 = 0xd;
    } while (!bVar4);
    iVar15 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_d0 = 0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_e0;
    if (iVar17 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)puVar2);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_e4)(uStack_e8);
      uVar30 = uStack_e0;
    }
    uStack_e0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_e0._0_4_ = (AudioManager *)uVar30;
    if ((iVar15 == 0x6c) || (iVar15 != 0x73)) {
      uStack_d0 = 0xffffffff;
      PlaySound((AudioManager *)uStack_e0,uStack_e0._4_4_,(void *)0xffffffff);
      uStack_e0 = uVar30;
      uVar30 = uStack_e0;
    }
    uStack_e0 = uVar30;
    func_0x00e0bfa4(auStack_d4);
    return;
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_d0 = 0xffffffff;
  uVar30 = func_0x00047c54(method);
  pUVar13 = (UnityEngine_Component *)uVar30;
  puStack_130 = (undefined1 *)((int)&pUVar14[-7].m_PCMReaderCallback + 2);
  aiStack_128[0] = extraout_r3 << 4;
  iStack_12c = extraout_r3 << 7;
  aiStack_128[1] = 0x640f7;
  uStack_134 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c428;
  pvVar23 = extraout_r2_03;
  UStack_148.m_UnityRuntimeReferenceData.cachedPtr = method;
  pAStack_138 = __this;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_04;
  }
  pUVar14 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar23);
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UVar31 = UnityEngine.Transform::get_position(&UStack_148,pUVar11);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            uStack_14c = 0;
            UnityEngine.Transform::set_position(pUVar10,UVar31,UStack_148.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              UVar31.x = (float)func_0x00e97f1c();
              UVar31.y = (float)(int)extraout_var_00;
              UVar31.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,UVar31.x,pUVar13[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar13[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,fVar29,method_00)
              ;
              return;
            }
          }
        }
      }
    }
  }
  uStack_1f4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_150 = 0x64315;
  ppiStack_1c4 = &piStack_154;
  puStack_1bc = (undefined1 *)(aiStack_238 + 2);
  pUVar9 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_01257bf4;
  puStack_1c0 = &UNK_00064545;
  pSStack_1ec = extraout_r2_05;
  piStack_154 = aiStack_128;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1e4);
  pvVar23 = extraout_r2_06;
  uVar30 = uStack_1f4;
  if (cVar3 == '\0') {
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    pUVar9 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_07;
    uVar30 = uStack_1f4;
  }
  uStack_1f4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar19 = LoadMusic(pAVar5,uStack_1f4._4_4_,pvVar23);
  uStack_1f4 = uVar30;
  pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_1f4,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1fc,4);
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1e8 = (*(code *)*puStack_1f8)(uStack_1fc);
    if (iStack_1e8 == 0) {
      pUStack_1e0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      pUVar9 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_204);
      puStack_210 = (undefined4 *)PTR_DAT_0127c754;
      puStack_214 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_21c = (int *)PTR_DAT_0127c380;
      puStack_220 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_218 = pUVar19;
    }
    do {
      pUStack_1e0 = pUVar9;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_1e8);
      pUStack_1e0 = (UnityEngine_GameObject *)0xe;
      iVar15 = (*(code *)*puStack_200)(uStack_204);
      if (iVar15 == 0) {
        iVar15 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1e0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_20c,0,*puStack_210,iStack_1e8);
      pUStack_1e0 = (UnityEngine_GameObject *)0x2;
      uVar6 = (*(code *)*puStack_208)(uStack_20c);
      pUStack_1e0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_214);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_1e0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1e0 = (UnityEngine_GameObject *)0x5;
      pSVar8 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_218;
      if (pUStack_218 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1e0 = (UnityEngine_GameObject *)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1e0 = (UnityEngine_GameObject *)0x7;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
        pUStack_1e0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1e0 = (UnityEngine_GameObject *)0x9;
      pSVar20 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_220,pSVar20,pSStack_1ec,(void *)0x0
                          );
      if (pSVar8 == (System_String *)0x0) {
        pUStack_1e0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar20 = extraout_r1_00;
        pSVar8 = extraout_r2_08;
      }
      pUStack_1e0 = (UnityEngine_GameObject *)0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar20,(void *)0x0);
      uVar30 = CONCAT44(puStack_210,&uStack_204);
      pUVar9 = (UnityEngine_GameObject *)0xd;
    } while (!bVar4);
    iVar15 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_1e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_1f4;
    if (iVar17 != 0) {
      pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1fc,0,*(undefined4 *)puVar2);
      pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1f8)(uStack_1fc);
      uVar30 = uStack_1f4;
    }
    uStack_1f4._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_1f4._0_4_ = (AudioManager *)uVar30;
    if ((iVar15 == 0x6d) || (iVar15 != 0x75)) {
      pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound((AudioManager *)uStack_1f4,uStack_1f4._4_4_,pSStack_1ec,(void *)0xffffffff);
      uStack_1f4 = uVar30;
      uVar30 = uStack_1f4;
    }
    uStack_1f4 = uVar30;
    func_0x00e0bfa4(auStack_1e4);
    return;
  }
  pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar13);
  aiStack_238[0] = extraout_r3_00 << 4;
  pUVar18 = (UnityEngine_Component *)((int)pUVar19 * 0x80);
  aiStack_238[1] = 0x64617;
  uStack_244 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c42c;
  pSVar8 = str2;
  UStack_25c.m_UnityRuntimeReferenceData.cachedPtr = pUVar13;
  pUStack_24c = pUVar14;
  pUStack_248 = pUVar7;
  pUStack_240 = pUVar19;
  pUStack_23c = pUVar9;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pSVar8 = extraout_r2_09;
  }
  pUVar7 = LoadSound(pAVar5,name_00,pSVar8);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,str2,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          value = UnityEngine.Transform::get_position(&UStack_25c,pUVar11);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar10,value,UStack_25c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value.x = (float)func_0x00e97f1c();
              value.y = (float)(int)extraout_var_01;
              value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,value.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,fVar29,method_01)
              ;
              return;
            }
          }
        }
      }
    }
  }
  uStack_300 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_264 = 0x64841;
  ppiStack_2d4 = &piStack_268;
  puStack_2cc = auStack_340;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_01257c1c;
  puStack_2d0 = &UNK_00064a6b;
  piStack_268 = aiStack_238;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2f4);
  pvVar23 = extraout_r2_10;
  uVar30 = uStack_300;
  if (cVar3 == '\0') {
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    pUVar9 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_11;
    uVar30 = uStack_300;
  }
  uStack_300._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = LoadMusic(pAVar5,uStack_300._4_4_,pvVar23);
  uStack_300 = uVar30;
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_300,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_308,4);
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2f8 = (*(code *)*puStack_304)(uStack_308);
    if (iStack_2f8 == 0) {
      pUStack_2f0 = (UnityEngine_GameObject *)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      pUVar9 = (UnityEngine_GameObject *)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_310);
      puStack_31c = (undefined4 *)PTR_DAT_0127c754;
      puStack_320 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_328 = (int *)PTR_DAT_0127c380;
      puStack_32c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_324 = pUVar14;
    }
    do {
      pUStack_2f0 = pUVar9;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_2f8);
      pUStack_2f0 = (UnityEngine_GameObject *)0xe;
      iVar15 = (*(code *)*puStack_30c)(uStack_310);
      if (iVar15 == 0) {
        iVar15 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_318,0,*puStack_31c,iStack_2f8);
      pUStack_2f0 = (UnityEngine_GameObject *)0x2;
      uVar6 = (*(code *)*puStack_314)(uStack_318);
      pUStack_2f0 = (UnityEngine_GameObject *)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_320);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        pUStack_2f0 = (UnityEngine_GameObject *)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x5;
      pSStack_330 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_324;
      if (pUStack_324 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2f0 = (UnityEngine_GameObject *)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        pUStack_2f0 = (UnityEngine_GameObject *)0x8;
        pSStack_334 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_334;
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_32c,pSVar8,(void *)0x0);
      pSVar20 = pSStack_330;
      if (pSStack_330 == (System_String *)0x0) {
        pUStack_2f0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1_01;
        pSVar20 = extraout_r2_12;
      }
      pUStack_2f0 = (UnityEngine_GameObject *)0xb;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar30 = CONCAT44(puStack_31c,&uStack_310);
      pUVar9 = (UnityEngine_GameObject *)0xd;
    } while (!bVar4);
    iVar15 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_2f8,*(undefined4 *)PTR_DAT_0127c314);
    uVar30 = uStack_300;
    if (iVar17 != 0) {
      pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_308,0,*(undefined4 *)puVar2);
      pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_304)(uStack_308);
      uVar30 = uStack_300;
    }
    uStack_300._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
    uStack_300._0_4_ = (AudioManager *)uVar30;
    if ((iVar15 == 0x6c) || (iVar15 != 0x73)) {
      pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_300,uStack_300._4_4_,(void *)0xffffffff);
      uStack_300 = uVar30;
      uVar30 = uStack_300;
    }
    uStack_300 = uVar30;
    func_0x00e0bfa4(auStack_2f4);
    return;
  }
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2f0 = (UnityEngine_GameObject *)0xffffffff;
  uVar30 = func_0x00047c54(pUVar18);
  pUVar13 = (UnityEngine_Component *)uVar30;
  aiStack_348[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_34c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_348[1] = 0x64b3b;
  uStack_354 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  pvVar23 = extraout_r2_13;
  UStack_368.m_UnityRuntimeReferenceData.cachedPtr = pUVar18;
  pUStack_358 = pUVar7;
  pUStack_350 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_14;
  }
  pUVar7 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar23);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_368,pUVar11);
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            uStack_36c = 0;
            UnityEngine.Transform::set_position(pUVar10,value_00,UStack_368.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_02;
              value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar7,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar13[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar18,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar13[1].klass,(void *)0x0);
              fVar29 = UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,fVar29,method_02)
              ;
              return;
            }
          }
        }
      }
    }
  }
  uVar30 = func_0x00e899f0();
  pSStack_428 = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_370 = 0x64d65;
  ppiStack_3e4 = &piStack_374;
  puStack_3dc = (undefined1 *)(aiStack_448 + 2);
  uVar24 = (uint)bRam0141c414;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  puStack_3e8 = &UNK_01257c44;
  puStack_3e0 = &UNK_00064f69;
  piStack_374 = aiStack_348;
  func_0x00e0bfbc(auStack_404);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStack_400 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_400 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    pUVar13 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_400 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_400 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_400 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uStack_400 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar30,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_400 = 0xffffffff;
    func_0x00e97d5c(&uStack_410,4);
    uStack_400 = 0xffffffff;
    iStack_408 = (*(code *)*puStack_40c)(uStack_410);
    if (iStack_408 == 0) {
      uStack_400 = 10;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xb;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_418);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_42c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_430 = (int *)PTR_DAT_0127c380;
      puStack_434 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_400 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_408);
      uStack_400 = 0xc;
      iVar15 = (*(code *)*puStack_414)(uStack_418);
      if (iVar15 == 0) break;
      uStack_400 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_408);
      uStack_400 = 2;
      uVar6 = (*(code *)*puStack_41c)(uStack_420);
      uStack_400 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_42c);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_400 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_400 = 5;
      pSStack_438 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (((*(byte *)(*piStack_430 + 0xad) & 1) != 0) && (*(int *)(*piStack_430 + 0x60) == 0)) {
        uStack_400 = 6;
        func_0x00e97f1c();
      }
      uStack_400 = 7;
      pSVar8 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_434,pSStack_428,(void *)0x0);
      pSVar20 = pSStack_438;
      if (pSStack_438 == (System_String *)0x0) {
        uStack_400 = 8;
        func_0x00e899f0();
        pSVar8 = extraout_r1_02;
        pSVar20 = extraout_r2_15;
      }
      uStack_400 = 9;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar30 = CONCAT44(puStack_424,&uStack_418);
      uVar24 = 0xb;
    } while (!bVar4);
    puVar2 = PTR_DAT_0127c314;
    uStack_400 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d9c(&uStack_410,0,*(undefined4 *)puVar2);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_40c)(uStack_410);
    }
    func_0x00e0bfa4(auStack_404);
    return;
  }
  uStack_400 = 0xffffffff;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_400 = 0xffffffff;
  uStack_4f0 = func_0x00047c54(pUVar13);
  cVar3 = cRam0141c418;
  aiStack_448[0] = extraout_r3_02 << 4;
  apvStack_4b0[0] = (void *)(uVar24 << 6);
  aiStack_448[1] = 0x6503b;
  piStack_4c4 = aiStack_448;
  puStack_4bc = (undefined1 *)auStack_530;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar25 = apvStack_4b0;
  uStack_4a8 = aiStack_448[2];
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_01257c68;
  puStack_4c0 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_4e4);
  pvVar23 = extraout_r2_16;
  uVar30 = uStack_4f0;
  if (cVar3 == '\0') {
    ppvStack_4e0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    ppvStack_4e0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    ppvStack_4e0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    ppvStack_4e0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    ppvStack_4e0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_17;
    uVar30 = uStack_4f0;
  }
  uStack_4f0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  ppvStack_4e0 = (void **)0xffffffff;
  pUVar14 = LoadMusic(pAVar5,uStack_4f0._4_4_,pvVar23);
  uStack_4f0 = uVar30;
  ppvStack_4e0 = (void **)0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_4f0,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    ppvStack_4e0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4f8,4);
    ppvStack_4e0 = (void **)0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f4)(uStack_4f8);
    if (iStack_4e8 == 0) {
      ppvStack_4e0 = (void **)0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      ppvVar25 = (void **)0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_500);
      puStack_50c = (undefined4 *)PTR_DAT_0127c754;
      puStack_510 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_518 = (int *)PTR_DAT_0127c380;
      puStack_51c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_514 = pUVar14;
    }
    do {
      ppvStack_4e0 = ppvVar25;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_4e8);
      ppvStack_4e0 = (void **)0xe;
      iVar15 = (*(code *)*puStack_4fc)(uStack_500);
      if (iVar15 == 0) goto LAB_0006535a;
      ppvStack_4e0 = (void **)0x1;
      func_0x00e97d9c(&uStack_508,0,*puStack_50c,iStack_4e8);
      ppvStack_4e0 = (void **)0x2;
      uVar6 = (*(code *)*puStack_504)(uStack_508);
      ppvStack_4e0 = (void **)0x3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_510);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        ppvStack_4e0 = (void **)0x4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4e0 = (void **)0x5;
      pSStack_520 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_514;
      if (pUStack_514 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4e0 = (void **)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4e0 = (void **)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_518 + 0xad) & 1) != 0) && (*(int *)(*piStack_518 + 0x60) == 0)) {
        ppvStack_4e0 = (void **)0x8;
        pSStack_524 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_524;
      }
      ppvStack_4e0 = (void **)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_51c,pSVar8,(void *)0x0);
      pSVar20 = pSStack_520;
      if (pSStack_520 == (System_String *)0x0) {
        ppvStack_4e0 = (void **)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1_03;
        pSVar20 = extraout_r2_18;
      }
      ppvStack_4e0 = (void **)0xb;
      bVar4 = System.String::Equals(pSVar20,pSVar8,(void *)0x0);
      uVar30 = CONCAT44(puStack_50c,&uStack_500);
      ppvVar25 = (void **)0xd;
    } while (!bVar4);
    iVar15 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4e0 = (void **)0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_03;
      pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      pos.x = extraout_s0;
      uVar30 = uStack_4f0;
      if (iVar17 != 0) {
        ppvStack_4e0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4f8,0,*(undefined4 *)puVar2);
        ppvStack_4e0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4f4)(uStack_4f8);
        pos.y = (float)(int)extraout_var_04;
        pos.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        uVar30 = uStack_4f0;
      }
      uStack_4f0._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_4f0._0_4_ = (AudioManager *)uVar30;
      if ((iVar15 == 0x6c) || (iVar15 != 0x74)) {
        ppvStack_4e0 = (void **)0xffffffff;
        auStack_530[0] = uStack_4a8;
        PlaySoundAt((AudioManager *)uStack_4f0,uStack_4f0._4_4_,pos,apvStack_4b0[0]);
        uStack_4f0 = uVar30;
        uVar30 = uStack_4f0;
      }
      uStack_4f0 = uVar30;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar27 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar15 = 0x6c;
    }
    return;
  }
  ppvStack_4e0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4e0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4e0 = (void **)0xffffffff;
  uVar30 = func_0x00047c54(0x141c418);
  pUStack_554 = (UnityEngine_Component *)uVar30;
  iStack_538 = extraout_r3_03 << 4;
  iStack_53c = extraout_r3_03 << 7;
  uStack_534 = 0x65399;
  uStack_544 = 0xffffffff;
  uStack_550 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar23 = method_03;
  pUStack_54c = pUVar7;
  pUStack_540 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_19;
  }
  pUVar7 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar30 >> 0x20),pvVar23);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_05;
    value_01.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    value_01.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUStack_554,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          uStack_558 = 0;
          UnityEngine.Transform::set_position(pUVar10,value_01,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_06;
            value_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            pUVar18 = pUStack_554;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,pUStack_554[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar18[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            puVar28 = auStack_530;
            uVar6 = extraout_r0;
            uStack_674 = uStack_544;
            pUVar7 = pUStack_540;
            iStack_66c = iStack_53c;
            iVar15 = iStack_538;
            uVar21 = uStack_534;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_614 = func_0x00e899f0();
  uVar6 = uStack_558;
  cVar3 = cRam0141c41c;
  uStack_55c = 0x655c9;
  ppiStack_5e4 = &piStack_560;
  puStack_5dc = auStack_604 + -0x5c;
  iStack_5c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5c8 = uStack_558;
  pUStack_60c = pUStack_554;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  puStack_5e8 = &UNK_01257c90;
  puStack_5e0 = &UNK_00065821;
  pSStack_5d0 = extraout_r2_20;
  pvStack_5cc = extraout_r3_04;
  piStack_560 = &iStack_538;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_604);
  pvVar23 = extraout_r2_21;
  uVar30 = uStack_614;
  if (cVar3 == '\0') {
    uStack_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar21;
    uStack_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
    uStack_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    uStack_600 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_600 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_22;
    uVar30 = uStack_614;
  }
  uStack_614._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
  uStack_600 = 0xffffffff;
  pUVar7 = LoadMusic(pAVar5,uStack_614._4_4_,pvVar23);
  uStack_614 = uVar30;
  uStack_600 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_614,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_61c,4);
    uStack_600 = 0xffffffff;
    iStack_608 = (*(code *)*puStack_618)(uStack_61c);
    if (iStack_608 == 0) {
      uStack_600 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStack_624);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_63c = (int *)PTR_DAT_0127c380;
      puStack_640 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_638 = pUVar7;
    }
    do {
      uStack_600 = uVar6;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar15 = (*(code *)*puStack_620)(uStack_624);
      if (iVar15 == 0) goto LAB_000658ee;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar6 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_634);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStack_600 = 4;
        pUVar16 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_600 = 5;
      pSVar8 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      pUVar7 = pUStack_638;
      if (pUStack_638 == (UnityEngine_AudioClip *)0x0) {
        uStack_600 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_600 = 7;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_63c + 0xad) & 1) != 0) && (*(int *)(*piStack_63c + 0x60) == 0)) {
        uStack_600 = 8;
        func_0x00e97f1c();
      }
      uStack_600 = 9;
      pSVar20 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_640,pSVar20,
                           (System_String *)pUStack_60c,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStack_600 = 10;
        func_0x00e899f0();
        pSVar20 = extraout_r1_04;
        pSVar8 = extraout_r2_23;
      }
      uStack_600 = 0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar20,(void *)0x0);
      uVar30 = CONCAT44(puStack_630,&uStack_624);
      uVar6 = 0xd;
    } while (!bVar4);
    iVar15 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar27 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_600 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_07;
      pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar30 = uStack_614;
      if (iVar17 != 0) {
        uStack_600 = 0xffffffff;
        func_0x00e97d9c(&uStack_61c,0,*(undefined4 *)puVar2);
        uStack_600 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_618)(uStack_61c);
        pos_00.y = (float)(int)extraout_var_08;
        pos_00.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        uVar30 = uStack_614;
      }
      uStack_614._4_4_ = (System_String *)((ulonglong)uVar30 >> 0x20);
      uStack_614._0_4_ = (AudioManager *)uVar30;
      if ((iVar15 == 0x6d) || (iVar15 != 0x76)) {
        uStack_600 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_614,uStack_614._4_4_,pos_00,pSStack_5d0,pvStack_5cc);
        uStack_614 = uVar30;
        uVar30 = uStack_614;
      }
      uStack_614 = uVar30;
      func_0x00e0bfa4(auStack_604);
      if (iVar27 == iStack_5c4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar15 = 0x6d;
    }
    return;
  }
  uStack_600 = 0xffffffff;
  func_0x00e899f0();
  uStack_600 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_600 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_668 = extraout_r3_05 << 4;
  uStack_664 = 0x6592d;
  iStack_66c = 0x7a;
  uStack_674 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar23 = method_04;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar23 = extraout_r2_24;
  }
  pUVar14 = LoadSound(pAVar5,name_01,pvVar23);
  iVar15 = extraout_r3_05;
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,pSStack_65c,
                        (void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_09;
    value_02.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    value_02.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        iVar15 = 0;
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar10,value_02,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_10;
            value_02.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar13,pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_02.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
            puVar28 = (undefined4 *)(auStack_604 + -0x5c);
            uVar6 = extraout_r0_00;
            iVar15 = iStack_668;
            uVar21 = uStack_664;
code_r0x0051c0d4:
            puVar28[-1] = uVar21;
            puVar28[-2] = iVar15;
            puVar28[-3] = iStack_66c;
            puVar28[-4] = pUVar7;
            puVar28[-5] = uStack_674;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar9,uVar6);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_68c = 0x65b5b;
  ppiVar26 = &piStackY_690;
  puStackY_6fc = auStackY_760;
  uVar24 = (uint)bRam0141c434;
  puStackY_70c = PTR____gxx_personality_sj0_0127c070;
  puStackY_708 = &UNK_01257cb8;
  puStackY_700 = &UNK_00065da1;
  ppiStackY_704 = ppiVar26;
  piStackY_690 = &iStack_668;
  func_0x00e0bfbc(auStackY_724);
  if (uVar24 == 0) {
    uVar24 = 0xffffffff;
    uStackY_720 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStackY_720 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStackY_720 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStackY_720 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_720 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStackY_720 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStackY_720 = 0xffffffff;
  pSStackY_72c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_720 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_72c,(void *)0x0);
  uStackY_720 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    uStackY_720 = 0xffffffff;
    func_0x00e899f0();
    uStackY_720 = 0xffffffff;
    func_0x00047c54(iVar15);
  }
  else {
    uStackY_720 = 0xffffffff;
    func_0x00e97d5c(&uStackY_734,4);
    uStackY_720 = 0xffffffff;
    iStackY_728 = (*(code *)*puStackY_730)(uStackY_734);
    if (iStackY_728 == 0) {
      uStackY_720 = 0xc;
      uVar30 = func_0x00e899f0();
    }
    else {
      uVar24 = 0xd;
      uVar30 = CONCAT44(PTR_DAT_0127c754,&uStackY_73c);
      puStackY_750 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_754 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_758 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_720 = uVar24;
      func_0x00e97d9c((int)uVar30,1,*(undefined4 *)((ulonglong)uVar30 >> 0x20),iStackY_728);
      uStackY_720 = 0xe;
      iVar15 = (*(code *)*puStackY_738)(uStackY_73c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uStackY_720 = 1;
      func_0x00e97d9c(&uStackY_74c,0,*puStackY_750,iStackY_728);
      uStackY_720 = 2;
      uVar6 = (*(code *)*puStackY_748)(uStackY_74c);
      uStackY_720 = 3;
      pUVar16 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStackY_754);
      if (pUVar16 == (UnityEngine_Object *)0x0) {
        uStackY_720 = 4;
        func_0x00e899f0();
        pUVar16 = extraout_r1_05;
      }
      uStackY_720 = 5;
      pUStackY_75c = (UnityEngine_GameObject *)pUVar16;
      pSVar8 = UnityEngine.Object::get_name(pUVar16,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStackY_720 = 6;
        pSVar8 = (System_String *)func_0x00e899f0();
      }
      uStackY_720 = 7;
      bVar4 = System.String::StartsWith(pSVar8,(System_String *)*puStackY_758,(void *)0x0);
      uVar30 = CONCAT44(puStackY_750,&uStackY_73c);
      uVar24 = 0xd;
      if (bVar4) {
        uStackY_720 = 8;
        pUStackY_75c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_75c,(void *)0x0);
        if (pSStackY_72c == (System_Collections_ArrayList *)0x0) {
          uStackY_720 = 9;
          func_0x00e899f0();
        }
        uStackY_720 = 10;
        func_0x00e97d5c(&uStackY_744,0x1e,pSStackY_72c);
        uStackY_720 = 0xb;
        (*(code *)*puStackY_740)(uStackY_744,pUStackY_75c);
        uVar24 = 0xd;
        uVar30 = CONCAT44(puStackY_750,&uStackY_73c);
      }
    }
    uStackY_720 = 0xffffffff;
    iVar15 = func_0x00e91ac4(iStackY_728,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar15 != 0) {
      uStackY_720 = 0xffffffff;
      func_0x00e97d9c(&uStackY_734,0,*(undefined4 *)puVar2);
      uStackY_720 = 0xffffffff;
      (*(code *)*puStackY_730)(uStackY_734);
    }
    if (pSStackY_72c != (System_Collections_ArrayList *)0x0) {
      uStackY_720 = 0xffffffff;
      func_0x00e97d5c(&uStackY_734,0x17,pSStackY_72c);
      uStackY_720 = 0xffffffff;
      iVar15 = (*(code *)*puStackY_730)(uStackY_734);
      puVar2 = PTR_DAT_0127c750;
      if (iVar15 < 1) {
        func_0x00e0bfa4(auStackY_724);
        return;
      }
      uStackY_720 = 0xffffffff;
      func_0x00e97d5c(&uStackY_734,0x15,pSStackY_72c);
      uStackY_720 = 0xffffffff;
      piVar22 = (int *)(*(code *)*puStackY_730)(uStackY_734,0);
      iVar15 = *(int *)puVar2;
      uStackY_720 = 0xffffffff;
      uStackY_764 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_720 = 0xffffffff;
  func_0x00e899f0();
  uStackY_720 = 0xffffffff;
  uStackY_764 = 0x65ecf;
  piVar22 = (int *)func_0x00e0bfa0();
  iVar15 = 0x24;
  ppiVar26 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_7d4 = &ppiStackY_768;
  puStackY_7cc = auStackY_800;
  puStackY_7dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7d8 = &UNK_01257ce0;
  puStackY_7d0 = &UNK_00065fa9;
  ppiStackY_768 = ppiVar26;
  func_0x00e0bfbc(auStackY_7f4);
  if ((piVar22 != (int *)0x0) && (*piVar22 != iVar15)) {
    uStackY_7f0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7fc,*(undefined4 *)(*piVar22 + 0x18),iVar15);
    uStackY_7f0 = 1;
    func_0x00e89b0c(iStackY_7fc);
    uStackY_7f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar22 = (int *)(iStackY_7fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar22);
        iVar15 = *piVar22;
        bVar4 = (bool)hasExclusiveAccess(piVar22);
      } while (!bVar4);
      *piVar22 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7fc + -0xc),auStackY_7f8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7f4);
  return;
}



// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5fdfc

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle(AudioManager *__this,System_String *name,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  System_String *pSVar10;
  int iVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  System_Type *pSVar14;
  UnityEngine_Component *pUVar15;
  void *method_00;
  UnityEngine_AudioClip *pUVar16;
  System_String *pSVar17;
  UnityEngine_Component *pUVar18;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_01;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  System_String *str2;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  System_String *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  System_String *extraout_r2_17;
  void *method_03;
  void *extraout_r2_18;
  System_String *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  System_String *extraout_r2_22;
  void *method_04;
  void *extraout_r2_23;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  undefined4 unaff_r6;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  undefined4 unaff_r8;
  int iVar25;
  undefined4 *puVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 uVar28;
  undefined1 auStackY_7c0 [4];
  int iStackY_7bc;
  undefined1 auStackY_7b8 [4];
  undefined1 auStackY_7b4 [4];
  undefined4 uStackY_7b0;
  undefined *puStackY_79c;
  undefined *puStackY_798;
  int ***pppiStackY_794;
  undefined *puStackY_790;
  undefined1 *puStackY_78c;
  int **ppiStackY_728;
  undefined4 uStackY_724;
  undefined1 auStackY_720 [4];
  UnityEngine_GameObject *pUStackY_71c;
  undefined4 *puStackY_718;
  undefined4 *puStackY_714;
  undefined4 *puStackY_710;
  undefined4 uStackY_70c;
  undefined4 *puStackY_708;
  undefined4 uStackY_704;
  undefined4 *puStackY_700;
  undefined4 uStackY_6fc;
  undefined4 *puStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 *puStackY_6f0;
  System_Collections_ArrayList *pSStackY_6ec;
  int iStackY_6e8;
  undefined1 auStackY_6e4 [4];
  uint uStackY_6e0;
  undefined *puStackY_6cc;
  undefined *puStackY_6c8;
  int **ppiStackY_6c4;
  undefined *puStackY_6c0;
  undefined1 *puStackY_6bc;
  int *piStackY_650;
  undefined4 uStackY_64c;
  undefined4 uStack_634;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  System_String *pSStack_61c;
  undefined4 *puStack_600;
  int *piStack_5fc;
  UnityEngine_AudioClip *pUStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  UnityEngine_Component *pUStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  undefined *puStack_5a8;
  int **ppiStack_5a4;
  undefined *puStack_5a0;
  undefined1 *puStack_59c;
  System_String *pSStack_590;
  void *pvStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  UnityEngine_Component *pUStack_514;
  undefined4 uStack_510;
  UnityEngine_AudioClip *pUStack_50c;
  undefined4 uStack_504;
  UnityEngine_AudioClip *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  System_String *pSStack_4e4;
  System_String *pSStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  UnityEngine_AudioClip *pUStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 uStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined8 uStack_4b0;
  int iStack_4a8;
  undefined1 auStack_4a4 [4];
  void **ppvStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  int *piStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  void *apvStack_470 [2];
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  System_String *pSStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  System_String *pSStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  uint uStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int **ppiStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  UnityEngine_Transform UStack_328;
  UnityEngine_AudioClip *pUStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  UnityEngine_GameObject *pUStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  UnityEngine_Transform UStack_21c;
  UnityEngine_AudioClip *pUStack_20c;
  int aiStack_1f8 [2];
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  UnityEngine_AudioClip *pUStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  System_String *pSStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  UnityEngine_GameObject *pUStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int **ppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_108;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [12];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  UnityEngine_AudioClip *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  AudioManager *pAStack_a0;
  System_String *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c408;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bcc;
  puStack_70 = &UNK_00064027;
  pAStack_a0 = __this;
  pSStack_9c = name;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_94);
  pvVar21 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_00;
  }
  uStack_90 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,pSStack_9c,pvVar21);
  uStack_90 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_c4 = pUVar6;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar8 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar8 == 0) {
        iVar8 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar5 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_90 = 5;
      pSStack_d0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_c4;
      if (pUStack_c4 == (UnityEngine_AudioClip *)0x0) {
        uStack_90 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_90 = 7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        pSStack_d4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_d4;
      }
      uStack_90 = 9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_cc,pSVar10,(void *)0x0);
      pSVar17 = pSStack_d0;
      if (pSStack_d0 == (System_String *)0x0) {
        uStack_90 = 10;
        func_0x00e899f0();
        pSVar10 = extraout_r1;
        pSVar17 = extraout_r2_01;
      }
      uStack_90 = 0xb;
      bVar3 = System.String::Equals(pSVar17,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar8 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar8 == 0x6c) || (iVar8 != 0x73)) {
      uStack_90 = 0xffffffff;
      PlaySound(pAStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar28 = func_0x00047c54(unaff_r8);
  pUVar18 = (UnityEngine_Component *)uVar28;
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x640f7;
  pAVar4 = (AudioManager *)(uint)bRam0141c428;
  pvVar21 = extraout_r2_02;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_03;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar13 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if ((pUVar13 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_108,pUVar13),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          uStack_10c = 0;
          UnityEngine.Transform::set_position(pUVar7,value,UStack_108.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar14 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,value.x,pUVar18[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar18[1].klass,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar12,fVar27,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_1b4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_110 = 0x64315;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  pUVar12 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257bf4;
  puStack_180 = &UNK_00064545;
  pSStack_1ac = extraout_r2_04;
  piStack_114 = aiStack_e8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar21 = extraout_r2_05;
  uVar28 = uStack_1b4;
  if (cVar2 == '\0') {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar12 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_06;
    uVar28 = uStack_1b4;
  }
  uStack_1b4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar16 = LoadMusic(pAVar4,uStack_1b4._4_4_,pvVar21);
  uStack_1b4 = uVar28;
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1b4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1bc,4);
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iStack_1a8 == 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d8 = pUVar16;
    }
    do {
      pUStack_1a0 = pUVar12;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0xe;
      iVar8 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_1c8)(uStack_1cc);
      pUStack_1a0 = (UnityEngine_GameObject *)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_1d4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_1d8;
      if (pUStack_1d8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_1e0,pSVar17,pSStack_1ac,(void *)0x0
                          );
      if (pSVar10 == (System_String *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar17 = extraout_r1_00;
        pSVar10 = extraout_r2_07;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar17,(void *)0x0);
      uVar28 = CONCAT44(puStack_1d0,&uStack_1c4);
      pUVar12 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_1b4;
    if (iVar11 != 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar1);
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      uVar28 = uStack_1b4;
    }
    uStack_1b4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_1b4._0_4_ = (AudioManager *)uVar28;
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound((AudioManager *)uStack_1b4,uStack_1b4._4_4_,pSStack_1ac,(void *)0xffffffff);
      uStack_1b4 = uVar28;
      uVar28 = uStack_1b4;
    }
    uStack_1b4 = uVar28;
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar18);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  pUVar15 = (UnityEngine_Component *)((int)pUVar16 * 0x80);
  aiStack_1f8[1] = 0x64617;
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar10 = str2;
  UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pUVar18;
  pUStack_20c = pUVar6;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pSVar10 = extraout_r2_08;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pSVar10);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,str2,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar13 = UnityEngine.Component::get_transform(pUVar15,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_21c,pUVar13);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_21c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar14 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar15[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar15[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,fVar27,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c1c;
  puStack_290 = &UNK_00064a6b;
  piStack_228 = aiStack_1f8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar21 = extraout_r2_09;
  uVar28 = uStack_2c0;
  if (cVar2 == '\0') {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar12 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_10;
    uVar28 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar16 = LoadMusic(pAVar4,uStack_2c0._4_4_,pvVar21);
  uStack_2c0 = uVar28;
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar12 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar16;
    }
    do {
      pUStack_2b0 = pUVar12;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0xe;
      iVar8 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar8 == 0) {
        iVar8 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_2d4)(uStack_2d8);
      pUStack_2b0 = (UnityEngine_GameObject *)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_2e0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        pUStack_2b0 = (UnityEngine_GameObject *)0x8;
        pSStack_2f4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_2f4;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar10,(void *)0x0)
      ;
      pSVar17 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        pUStack_2b0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_01;
        pSVar17 = extraout_r2_11;
      }
      pUStack_2b0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar17,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_2dc,&uStack_2d0);
      pUVar12 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar8 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_2c0;
    if (iVar11 != 0) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar28 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_2c0._0_4_ = (AudioManager *)uVar28;
    if ((iVar8 == 0x6c) || (iVar8 != 0x73)) {
      pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_2c0,uStack_2c0._4_4_,(void *)0xffffffff);
      uStack_2c0 = uVar28;
      uVar28 = uStack_2c0;
    }
    uStack_2c0 = uVar28;
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2b0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(pUVar15);
  pUVar18 = (UnityEngine_Component *)uVar28;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar21 = extraout_r2_12;
  UStack_328.m_UnityRuntimeReferenceData.cachedPtr = pUVar15;
  pUStack_318 = pUVar6;
  pUStack_310 = pUVar16;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_13;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar13 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_328,pUVar13);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_01,UStack_328.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar14 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar15 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
            if (((pUVar15 != (UnityEngine_Component *)0x0) &&
                (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar15 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar15,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar15,value_01.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar15,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,fVar27,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_3e8 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c44;
  puStack_3a0 = &UNK_00064f69;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_3c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar18 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_3c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_3c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_3c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_3c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar8 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar8 == 0) break;
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar5 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_3ec);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_3c0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3c0 = 5;
      pSStack_3f8 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      pSVar10 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_3f4,pSStack_3e8,(void *)0x0);
      pSVar17 = pSStack_3f8;
      if (pSStack_3f8 == (System_String *)0x0) {
        uStack_3c0 = 8;
        func_0x00e899f0();
        pSVar10 = extraout_r1_02;
        pSVar17 = extraout_r2_14;
      }
      uStack_3c0 = 9;
      bVar3 = System.String::Equals(pSVar17,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar1);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    func_0x00e0bfa4(auStack_3c4);
    return;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(pUVar18);
  cVar2 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  apvStack_470[0] = (void *)(uVar22 << 6);
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_01257c68;
  puStack_480 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_4a4);
  pvVar21 = extraout_r2_15;
  uVar28 = uStack_4b0;
  if (cVar2 == '\0') {
    ppvStack_4a0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_4a0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_4a0 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_16;
    uVar28 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar16 = LoadMusic(pAVar4,uStack_4b0._4_4_,pvVar21);
  uStack_4b0 = uVar28;
  ppvStack_4a0 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4b0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_4a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    ppvStack_4a0 = (void **)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      ppvStack_4a0 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4d4 = pUVar16;
    }
    do {
      ppvStack_4a0 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_4a8);
      ppvStack_4a0 = (void **)0xe;
      iVar8 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar8 == 0) goto LAB_0006535a;
      ppvStack_4a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      ppvStack_4a0 = (void **)0x2;
      uVar5 = (*(code *)*puStack_4c4)(uStack_4c8);
      ppvStack_4a0 = (void **)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_4d0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        ppvStack_4a0 = (void **)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x5;
      pSStack_4e0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_4d4;
      if (pUStack_4d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4a0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4a0 = (void **)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        ppvStack_4a0 = (void **)0x8;
        pSStack_4e4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_4e4;
      }
      ppvStack_4a0 = (void **)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_4dc,pSVar10,(void *)0x0)
      ;
      pSVar17 = pSStack_4e0;
      if (pSStack_4e0 == (System_String *)0x0) {
        ppvStack_4a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_03;
        pSVar17 = extraout_r2_17;
      }
      ppvStack_4a0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar17,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_4cc,&uStack_4c0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar8 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4a0 = (void **)0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_4b0;
      if (iVar11 != 0) {
        ppvStack_4a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar1);
        ppvStack_4a0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4b4)(uStack_4b8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar28 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_4b0._0_4_ = (AudioManager *)uVar28;
      if ((iVar8 == 0x6c) || (iVar8 != 0x74)) {
        ppvStack_4a0 = (void **)0xffffffff;
        auStack_4f0[0] = uStack_468;
        PlaySoundAt((AudioManager *)uStack_4b0,uStack_4b0._4_4_,pos,apvStack_470[0]);
        uStack_4b0 = uVar28;
        uVar28 = uStack_4b0;
      }
      uStack_4b0 = uVar28;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar25 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar8 = 0x6c;
    }
    return;
  }
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4a0 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_514 = (UnityEngine_Component *)uVar28;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  uStack_510 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_03;
  pUStack_50c = pUVar6;
  pUStack_500 = pUVar16;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_18;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform(pUStack_514,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar14 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar18,pUVar6,(void *)0x0)
            ;
            pUVar15 = pUStack_514;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_02.x,pUStack_514[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar15[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_4f0;
            uVar5 = extraout_r0;
            uStack_634 = uStack_504;
            pUVar6 = pUStack_500;
            iStack_62c = iStack_4fc;
            iVar8 = iStack_4f8;
            uVar19 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar5 = uStack_518;
  cVar2 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = auStack_5c4 + -0x5c;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_588 = uStack_518;
  pUStack_5cc = pUStack_514;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  puStack_5a8 = &UNK_01257c90;
  puStack_5a0 = &UNK_00065821;
  pSStack_590 = extraout_r2_19;
  pvStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_5c4);
  pvVar21 = extraout_r2_20;
  uVar28 = uStack_5d4;
  if (cVar2 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_5c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_5c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_5c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_5c0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_21;
    uVar28 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_5c0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,uStack_5d4._4_4_,pvVar21);
  uStack_5d4 = uVar28;
  uStack_5c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5d4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_5f8 = pUVar6;
    }
    do {
      uStack_5c0 = uVar5;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar8 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar8 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar5 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_5f4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_5c0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5c0 = 5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_5f8;
      if (pUStack_5f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_5c0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5c0 = 7;
      pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        func_0x00e97f1c();
      }
      uStack_5c0 = 9;
      pSVar17 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_600,pSVar17,
                           (System_String *)pUStack_5cc,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStack_5c0 = 10;
        func_0x00e899f0();
        pSVar17 = extraout_r1_04;
        pSVar10 = extraout_r2_22;
      }
      uStack_5c0 = 0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar17,(void *)0x0);
      uVar28 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar8 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_5d4;
      if (iVar11 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar1);
        uStack_5c0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_5d8)(uStack_5dc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar28 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_5d4._0_4_ = (AudioManager *)uVar28;
      if ((iVar8 == 0x6d) || (iVar8 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_5d4,uStack_5d4._4_4_,pos_00,pSStack_590,pvStack_58c);
        uStack_5d4 = uVar28;
        uVar28 = uStack_5d4;
      }
      uStack_5d4 = uVar28;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar25 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar8 = 0x6d;
    }
    return;
  }
  uStack_5c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5c0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_628 = extraout_r3_05 << 4;
  uStack_624 = 0x6592d;
  iStack_62c = 0x7a;
  uStack_634 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_04;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_23;
  }
  pUVar16 = LoadSound(pAVar4,name_01,pvVar21);
  iVar8 = extraout_r3_05;
  if (pUVar16 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar16,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,pSStack_61c,
                         (void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar8 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar14 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar18,pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar16,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_5c4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar8 = iStack_628;
            uVar19 = uStack_624;
code_r0x0051c0d4:
            puVar26[-1] = uVar19;
            puVar26[-2] = iVar8;
            puVar26[-3] = iStack_62c;
            puVar26[-4] = pUVar6;
            puVar26[-5] = uStack_634;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar12,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar12,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_64c = 0x65b5b;
  ppiVar24 = &piStackY_650;
  puStackY_6bc = auStackY_720;
  uVar22 = (uint)bRam0141c434;
  puStackY_6cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6c8 = &UNK_01257cb8;
  puStackY_6c0 = &UNK_00065da1;
  ppiStackY_6c4 = ppiVar24;
  piStackY_650 = &iStack_628;
  func_0x00e0bfbc(auStackY_6e4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_6e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_6e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_6e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_6e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_6e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_6e0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_6e0 = 0xffffffff;
  pSStackY_6ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_6ec,(void *)0x0);
  uStackY_6e0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_6e0 = 0xffffffff;
    func_0x00047c54(iVar8);
  }
  else {
    uStackY_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_6f4,4);
    uStackY_6e0 = 0xffffffff;
    iStackY_6e8 = (*(code *)*puStackY_6f0)(uStackY_6f4);
    if (iStackY_6e8 == 0) {
      uStackY_6e0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_6fc);
      puStackY_710 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_6e0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_6e8);
      uStackY_6e0 = 0xe;
      iVar8 = (*(code *)*puStackY_6f8)(uStackY_6fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_6e0 = 1;
      func_0x00e97d9c(&uStackY_70c,0,*puStackY_710,iStackY_6e8);
      uStackY_6e0 = 2;
      uVar5 = (*(code *)*puStackY_708)(uStackY_70c);
      uStackY_6e0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_714);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_6e0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_05;
      }
      uStackY_6e0 = 5;
      pUStackY_71c = (UnityEngine_GameObject *)pUVar9;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStackY_6e0 = 6;
        pSVar10 = (System_String *)func_0x00e899f0();
      }
      uStackY_6e0 = 7;
      bVar3 = System.String::StartsWith(pSVar10,(System_String *)*puStackY_718,(void *)0x0);
      uVar28 = CONCAT44(puStackY_710,&uStackY_6fc);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_6e0 = 8;
        pUStackY_71c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_71c,(void *)0x0);
        if (pSStackY_6ec == (System_Collections_ArrayList *)0x0) {
          uStackY_6e0 = 9;
          func_0x00e899f0();
        }
        uStackY_6e0 = 10;
        func_0x00e97d5c(&uStackY_704,0x1e,pSStackY_6ec);
        uStackY_6e0 = 0xb;
        (*(code *)*puStackY_700)(uStackY_704,pUStackY_71c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_710,&uStackY_6fc);
      }
    }
    uStackY_6e0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_6f4,0,*(undefined4 *)puVar1);
      uStackY_6e0 = 0xffffffff;
      (*(code *)*puStackY_6f0)(uStackY_6f4);
    }
    if (pSStackY_6ec != (System_Collections_ArrayList *)0x0) {
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x17,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      iVar8 = (*(code *)*puStackY_6f0)(uStackY_6f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar8 < 1) {
        func_0x00e0bfa4(auStackY_6e4);
        return;
      }
      uStackY_6e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_6f4,0x15,pSStackY_6ec);
      uStackY_6e0 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_6f0)(uStackY_6f4,0);
      iVar8 = *(int *)puVar1;
      uStackY_6e0 = 0xffffffff;
      uStackY_724 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_6e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_6e0 = 0xffffffff;
  uStackY_724 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar8 = 0x24;
  ppiVar24 = (int **)(extraout_r3_06 << 4);
SUB_00065ed8:
  pppiStackY_794 = &ppiStackY_728;
  puStackY_78c = auStackY_7c0;
  puStackY_79c = PTR____gxx_personality_sj0_0127c070;
  puStackY_798 = &UNK_01257ce0;
  puStackY_790 = &UNK_00065fa9;
  ppiStackY_728 = ppiVar24;
  func_0x00e0bfbc(auStackY_7b4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar8)) {
    uStackY_7b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7bc,*(undefined4 *)(*piVar20 + 0x18),iVar8);
    uStackY_7b0 = 1;
    func_0x00e89b0c(iStackY_7bc);
    uStackY_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar8 = *piVar20;
        bVar3 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar3);
      *piVar20 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7bc + -0xc),auStackY_7b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_7b4);
  return;
}



// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60100

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySound(AudioManager *__this,System_String *name,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  System_String *pSVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  System_Type *pSVar11;
  UnityEngine_Component *pUVar12;
  void *method_00;
  UnityEngine_AudioClip *pUVar13;
  int iVar14;
  UnityEngine_Object *pUVar15;
  System_String *pSVar16;
  int iVar17;
  UnityEngine_Component *pUVar18;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0;
  undefined4 uVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *name_00;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_01;
  UnityEngine_Object *extraout_r1_04;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  System_String *str2;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_03;
  void *extraout_r2_14;
  System_String *extraout_r2_15;
  void *extraout_r2_16;
  void *extraout_r2_17;
  System_String *extraout_r2_18;
  void *method_04;
  void *extraout_r2_19;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  int iVar25;
  undefined4 *puVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 uVar28;
  undefined1 auStackY_6e0 [4];
  int iStackY_6dc;
  undefined1 auStackY_6d8 [4];
  undefined1 auStackY_6d4 [4];
  undefined4 uStackY_6d0;
  undefined *puStackY_6bc;
  undefined *puStackY_6b8;
  int ***pppiStackY_6b4;
  undefined *puStackY_6b0;
  undefined1 *puStackY_6ac;
  int **ppiStackY_648;
  undefined4 uStackY_644;
  undefined1 auStackY_640 [4];
  UnityEngine_GameObject *pUStackY_63c;
  undefined4 *puStackY_638;
  undefined4 *puStackY_634;
  undefined4 *puStackY_630;
  undefined4 uStackY_62c;
  undefined4 *puStackY_628;
  undefined4 uStackY_624;
  undefined4 *puStackY_620;
  undefined4 uStackY_61c;
  undefined4 *puStackY_618;
  undefined4 uStackY_614;
  undefined4 *puStackY_610;
  System_Collections_ArrayList *pSStackY_60c;
  int iStackY_608;
  undefined1 auStackY_604 [4];
  uint uStackY_600;
  undefined *puStackY_5ec;
  undefined *puStackY_5e8;
  int **ppiStackY_5e4;
  undefined *puStackY_5e0;
  undefined1 *puStackY_5dc;
  int *piStackY_570;
  undefined4 uStackY_56c;
  undefined4 uStack_554;
  int iStack_54c;
  int iStack_548;
  undefined4 uStack_544;
  System_String *pSStack_53c;
  undefined4 *puStack_520;
  int *piStack_51c;
  UnityEngine_AudioClip *pUStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 uStack_4fc;
  undefined4 *puStack_4f8;
  undefined8 uStack_4f4;
  UnityEngine_Component *pUStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined4 uStack_4e0;
  undefined *puStack_4cc;
  undefined *puStack_4c8;
  int **ppiStack_4c4;
  undefined *puStack_4c0;
  undefined1 *puStack_4bc;
  System_String *pSStack_4b0;
  void *pvStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  UnityEngine_Component *pUStack_434;
  undefined4 uStack_430;
  UnityEngine_AudioClip *pUStack_42c;
  undefined4 uStack_424;
  UnityEngine_AudioClip *pUStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 auStack_410 [3];
  System_String *pSStack_404;
  System_String *pSStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  UnityEngine_AudioClip *pUStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  undefined4 uStack_3d8;
  undefined4 *puStack_3d4;
  undefined8 uStack_3d0;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  void **ppvStack_3c0;
  undefined *puStack_3ac;
  undefined *puStack_3a8;
  int *piStack_3a4;
  undefined *puStack_3a0;
  undefined1 *puStack_39c;
  void *apvStack_390 [2];
  undefined4 uStack_388;
  int iStack_384;
  int aiStack_328 [4];
  System_String *pSStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined4 *puStack_30c;
  System_String *pSStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  uint uStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  UnityEngine_Transform UStack_248;
  UnityEngine_AudioClip *pUStack_238;
  undefined4 uStack_234;
  UnityEngine_AudioClip *pUStack_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined1 auStack_220 [12];
  System_String *pSStack_214;
  System_String *pSStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  UnityEngine_AudioClip *pUStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined8 uStack_1e0;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  UnityEngine_GameObject *pUStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_148;
  undefined4 uStack_144;
  UnityEngine_Transform UStack_13c;
  UnityEngine_AudioClip *pUStack_12c;
  int aiStack_118 [2];
  undefined4 *puStack_100;
  int *piStack_fc;
  UnityEngine_AudioClip *pUStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined8 uStack_d4;
  System_String *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UnityEngine_GameObject *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  
  pAVar4 = (AudioManager *)(uint)bRam0141c428;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    method = extraout_r2;
  }
  pUVar6 = LoadSound(pAVar4,name,method);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar8,pSVar7,(void *)0x0);
    if (pUVar8 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar10 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)apvStack_28,pUVar10),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(pUVar9,value,apvStack_28[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(pUVar8,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar12,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value.x,(void *)__this->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,__this->bMuteSound,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,fVar27,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_d4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_30 = 0x64315;
  pppvStack_a4 = &ppvStack_34;
  puStack_9c = (undefined1 *)(aiStack_118 + 2);
  pUVar8 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bf4;
  puStack_a0 = &UNK_00064545;
  pSStack_cc = extraout_r2_00;
  ppvStack_34 = apvStack_28 + 8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar21 = extraout_r2_01;
  uVar28 = uStack_d4;
  if (cVar2 == '\0') {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar8 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_02;
    uVar28 = uStack_d4;
  }
  uStack_d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar13 = LoadMusic(pAVar4,uStack_d4._4_4_,pvVar21);
  uStack_d4 = uVar28;
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_d4,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_dc,4);
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_c8 = (*(code *)*puStack_d8)(uStack_dc);
    if (iStack_c8 == 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar8 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f8 = pUVar13;
    }
    do {
      pUStack_c0 = pUVar8;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0xe;
      iVar14 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar14 == 0) {
        iVar14 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_e8)(uStack_ec);
      pUStack_c0 = (UnityEngine_GameObject *)0x3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_f4);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x5;
      pSVar7 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar6 = pUStack_f8;
      if (pUStack_f8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
        pUStack_c0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_100,pSVar16,pSStack_cc,(void *)0x0)
      ;
      if (pSVar7 == (System_String *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar16 = extraout_r1;
        pSVar7 = extraout_r2_03;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar7,pSVar16,(void *)0x0);
      uVar28 = CONCAT44(puStack_f0,&uStack_e4);
      pUVar8 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar14 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_d4;
    if (iVar17 != 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar1);
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar28 = uStack_d4;
    }
    uStack_d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_d4._0_4_ = (AudioManager *)uVar28;
    if ((iVar14 == 0x6d) || (iVar14 != 0x75)) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound((AudioManager *)uStack_d4,uStack_d4._4_4_,pSStack_cc,(void *)0xffffffff);
      uStack_d4 = uVar28;
      uVar28 = uStack_d4;
    }
    uStack_d4 = uVar28;
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(__this);
  aiStack_118[0] = extraout_r3 << 4;
  pUVar12 = (UnityEngine_Component *)((int)pUVar13 * 0x80);
  aiStack_118[1] = 0x64617;
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar7 = str2;
  UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_12c = pUVar6;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pSVar7 = extraout_r2_04;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pSVar7);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,str2,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar8,pSVar7,(void *)0x0);
    if (pUVar8 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_13c,pUVar10);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar9,value_00,UStack_13c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar18 = UnityEngine.GameObject::AddComponent(pUVar8,pSVar11,(void *)0x0);
            if (((pUVar18 != (UnityEngine_Component *)0x0) &&
                (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar18 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar18,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar18,value_00.x,pUVar12[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar12[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,fVar27,method_01)
              ;
              return;
            }
          }
        }
      }
    }
  }
  uStack_1e0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_144 = 0x64841;
  ppiStack_1b4 = &piStack_148;
  puStack_1ac = auStack_220;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257c1c;
  puStack_1b0 = &UNK_00064a6b;
  piStack_148 = aiStack_118;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar21 = extraout_r2_05;
  uVar28 = uStack_1e0;
  if (cVar2 == '\0') {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar8 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_06;
    uVar28 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar13 = LoadMusic(pAVar4,uStack_1e0._4_4_,pvVar21);
  uStack_1e0 = uVar28;
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1e0,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1e8,4);
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iStack_1d8 == 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar8 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_204 = pUVar13;
    }
    do {
      pUStack_1d0 = pUVar8;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0xe;
      iVar14 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar14 == 0) {
        iVar14 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_1fc,iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_1f4)(uStack_1f8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_200);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x5;
      pSStack_210 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar6 = pUStack_204;
      if (pUStack_204 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x7;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x8;
        pSStack_214 = pSVar7;
        func_0x00e97f1c();
        pSVar7 = pSStack_214;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x9;
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)*puStack_20c,pSVar7,(void *)0x0);
      pSVar16 = pSStack_210;
      if (pSStack_210 == (System_String *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar7 = extraout_r1_00;
        pSVar16 = extraout_r2_07;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_1fc,&uStack_1f0);
      pUVar8 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar14 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar17 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_1e0;
    if (iVar17 != 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar1);
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar28 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_1e0._0_4_ = (AudioManager *)uVar28;
    if ((iVar14 == 0x6c) || (iVar14 != 0x73)) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_1e0,uStack_1e0._4_4_,(void *)0xffffffff);
      uStack_1e0 = uVar28;
      uVar28 = uStack_1e0;
    }
    uStack_1e0 = uVar28;
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(pUVar12);
  pUVar18 = (UnityEngine_Component *)uVar28;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar21 = extraout_r2_08;
  UStack_248.m_UnityRuntimeReferenceData.cachedPtr = pUVar12;
  pUStack_238 = pUVar6;
  pUStack_230 = pUVar13;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_09;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar8,pSVar7,(void *)0x0);
    if (pUVar8 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_248,pUVar10);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            uStack_24c = 0;
            UnityEngine.Transform::set_position(pUVar9,value_01,UStack_248.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar12 = UnityEngine.GameObject::AddComponent(pUVar8,pSVar11,(void *)0x0);
            if (((pUVar12 != (UnityEngine_Component *)0x0) &&
                (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar12 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar12,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar12,value_01.x,pUVar18[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar12,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar12,*(bool *)&pUVar18[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,fVar27,method_02)
              ;
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_308 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_250 = 0x64d65;
  ppiStack_2c4 = &piStack_254;
  puStack_2bc = (undefined1 *)(aiStack_328 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c44;
  puStack_2c0 = &UNK_00064f69;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar18 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_2e0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f0,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2ec)(uStack_2f0);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xc;
      iVar14 = (*(code *)*puStack_2f4)(uStack_2f8);
      if (iVar14 == 0) break;
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_300,0,*puStack_304,iStack_2e8);
      uStack_2e0 = 2;
      uVar5 = (*(code *)*puStack_2fc)(uStack_300);
      uStack_2e0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_30c);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_2e0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2e0 = 5;
      pSStack_318 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
        uStack_2e0 = 6;
        func_0x00e97f1c();
      }
      uStack_2e0 = 7;
      pSVar7 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_314,pSStack_308,(void *)0x0);
      pSVar16 = pSStack_318;
      if (pSStack_318 == (System_String *)0x0) {
        uStack_2e0 = 8;
        func_0x00e899f0();
        pSVar7 = extraout_r1_01;
        pSVar16 = extraout_r2_10;
      }
      uStack_2e0 = 9;
      bVar3 = System.String::Equals(pSVar16,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_304,&uStack_2f8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_2e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f0,0,*(undefined4 *)puVar1);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2ec)(uStack_2f0);
    }
    func_0x00e0bfa4(auStack_2e4);
    return;
  }
  uStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2e0 = 0xffffffff;
  uStack_3d0 = func_0x00047c54(pUVar18);
  cVar2 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  apvStack_390[0] = (void *)(uVar22 << 6);
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  puStack_3a8 = &UNK_01257c68;
  puStack_3a0 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_3c4);
  pvVar21 = extraout_r2_11;
  uVar28 = uStack_3d0;
  if (cVar2 == '\0') {
    ppvStack_3c0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_3c0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_3c0 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_12;
    uVar28 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar13 = LoadMusic(pAVar4,uStack_3d0._4_4_,pvVar21);
  uStack_3d0 = uVar28;
  ppvStack_3c0 = (void **)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_3d0,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    ppvStack_3c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_3d8,4);
    ppvStack_3c0 = (void **)0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3d4)(uStack_3d8);
    if (iStack_3c8 == 0) {
      ppvStack_3c0 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3f4 = pUVar13;
    }
    do {
      ppvStack_3c0 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_3c8);
      ppvStack_3c0 = (void **)0xe;
      iVar14 = (*(code *)*puStack_3dc)(uStack_3e0);
      if (iVar14 == 0) goto LAB_0006535a;
      ppvStack_3c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_3e8,0,*puStack_3ec,iStack_3c8);
      ppvStack_3c0 = (void **)0x2;
      uVar5 = (*(code *)*puStack_3e4)(uStack_3e8);
      ppvStack_3c0 = (void **)0x3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_3f0);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        ppvStack_3c0 = (void **)0x4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_3c0 = (void **)0x5;
      pSStack_400 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar6 = pUStack_3f4;
      if (pUStack_3f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_3c0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_3c0 = (void **)0x7;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        ppvStack_3c0 = (void **)0x8;
        pSStack_404 = pSVar7;
        func_0x00e97f1c();
        pSVar7 = pSStack_404;
      }
      ppvStack_3c0 = (void **)0x9;
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)*puStack_3fc,pSVar7,(void *)0x0);
      pSVar16 = pSStack_400;
      if (pSStack_400 == (System_String *)0x0) {
        ppvStack_3c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar7 = extraout_r1_02;
        pSVar16 = extraout_r2_13;
      }
      ppvStack_3c0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_3ec,&uStack_3e0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar14 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_3c0 = (void **)0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_3d0;
      if (iVar17 != 0) {
        ppvStack_3c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar1);
        ppvStack_3c0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3d4)(uStack_3d8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar28 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_3d0._0_4_ = (AudioManager *)uVar28;
      if ((iVar14 == 0x6c) || (iVar14 != 0x74)) {
        ppvStack_3c0 = (void **)0xffffffff;
        auStack_410[0] = uStack_388;
        PlaySoundAt((AudioManager *)uStack_3d0,uStack_3d0._4_4_,pos,apvStack_390[0]);
        uStack_3d0 = uVar28;
        uVar28 = uStack_3d0;
      }
      uStack_3d0 = uVar28;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar25 == iStack_384) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar14 = 0x6c;
    }
    return;
  }
  ppvStack_3c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_3c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_3c0 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_434 = (UnityEngine_Component *)uVar28;
  iStack_418 = extraout_r3_02 << 4;
  iStack_41c = extraout_r3_02 << 7;
  uStack_414 = 0x65399;
  uStack_424 = 0xffffffff;
  uStack_430 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_03;
  pUStack_42c = pUVar6;
  pUStack_420 = pUVar13;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_14;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar8,pSVar7,(void *)0x0);
    if (pUVar8 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform(pUStack_434,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uStack_438 = 0;
          UnityEngine.Transform::set_position(pUVar9,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(pUVar8,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar12,pUVar6,(void *)0x0)
            ;
            pUVar18 = pUStack_434;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value_02.x,pUStack_434[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar12,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,*(bool *)&pUVar18[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar12,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_410;
            uVar5 = extraout_r0;
            uStack_554 = uStack_424;
            pUVar6 = pUStack_420;
            iStack_54c = iStack_41c;
            iVar14 = iStack_418;
            uVar19 = uStack_414;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4f4 = func_0x00e899f0();
  uVar5 = uStack_438;
  cVar2 = cRam0141c41c;
  uStack_43c = 0x655c9;
  ppiStack_4c4 = &piStack_440;
  puStack_4bc = auStack_4e4 + -0x5c;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_4a8 = uStack_438;
  pUStack_4ec = pUStack_434;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  puStack_4c8 = &UNK_01257c90;
  puStack_4c0 = &UNK_00065821;
  pSStack_4b0 = extraout_r2_15;
  pvStack_4ac = extraout_r3_03;
  piStack_440 = &iStack_418;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_4e4);
  pvVar21 = extraout_r2_16;
  uVar28 = uStack_4f4;
  if (cVar2 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_4e0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_4e0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_17;
    uVar28 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_4e0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,uStack_4f4._4_4_,pvVar21);
  uStack_4f4 = uVar28;
  uStack_4e0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4f4,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4fc,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f8)(uStack_4fc);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_518 = pUVar6;
    }
    do {
      uStack_4e0 = uVar5;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar14 = (*(code *)*puStack_500)(uStack_504);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_50c,0,*puStack_510,iStack_4e8);
      uStack_4e0 = 2;
      uVar5 = (*(code *)*puStack_508)(uStack_50c);
      uStack_4e0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_514);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_4e0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_4e0 = 5;
      pSVar7 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar6 = pUStack_518;
      if (pUStack_518 == (UnityEngine_AudioClip *)0x0) {
        uStack_4e0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_4e0 = 7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_51c + 0xad) & 1) != 0) && (*(int *)(*piStack_51c + 0x60) == 0)) {
        uStack_4e0 = 8;
        func_0x00e97f1c();
      }
      uStack_4e0 = 9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_520,pSVar16,
                           (System_String *)pUStack_4ec,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        uStack_4e0 = 10;
        func_0x00e899f0();
        pSVar16 = extraout_r1_03;
        pSVar7 = extraout_r2_18;
      }
      uStack_4e0 = 0xb;
      bVar3 = System.String::Equals(pSVar7,pSVar16,(void *)0x0);
      uVar28 = CONCAT44(puStack_510,&uStack_504);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar14 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_4f4;
      if (iVar17 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar1);
        uStack_4e0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_4f8)(uStack_4fc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar28 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_4f4._0_4_ = (AudioManager *)uVar28;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_4f4,uStack_4f4._4_4_,pos_00,pSStack_4b0,pvStack_4ac);
        uStack_4f4 = uVar28;
        uVar28 = uStack_4f4;
      }
      uStack_4f4 = uVar28;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar25 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return;
  }
  uStack_4e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_4e0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_548 = extraout_r3_04 << 4;
  uStack_544 = 0x6592d;
  iStack_54c = 0x7a;
  uStack_554 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_04;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_19;
  }
  pUVar13 = LoadSound(pAVar4,name_01,pvVar21);
  iVar14 = extraout_r3_04;
  if (pUVar13 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,pSStack_53c,
                        (void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar8,pSVar7,(void *)0x0);
    if (pUVar8 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar9,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(pUVar8,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar12,pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar12,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar12,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar13,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_4e4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar14 = iStack_548;
            uVar19 = uStack_544;
code_r0x0051c0d4:
            puVar26[-1] = uVar19;
            puVar26[-2] = iVar14;
            puVar26[-3] = iStack_54c;
            puVar26[-4] = pUVar6;
            puVar26[-5] = uStack_554;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar8,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_56c = 0x65b5b;
  ppiVar24 = &piStackY_570;
  puStackY_5dc = auStackY_640;
  uVar22 = (uint)bRam0141c434;
  puStackY_5ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_5e8 = &UNK_01257cb8;
  puStackY_5e0 = &UNK_00065da1;
  ppiStackY_5e4 = ppiVar24;
  piStackY_570 = &iStack_548;
  func_0x00e0bfbc(auStackY_604);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_600 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_600 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_600 = 0xffffffff;
  pSStackY_60c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_60c,(void *)0x0);
  uStackY_600 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    uStackY_600 = 0xffffffff;
    func_0x00e899f0();
    uStackY_600 = 0xffffffff;
    func_0x00047c54(iVar14);
  }
  else {
    uStackY_600 = 0xffffffff;
    func_0x00e97d5c(&uStackY_614,4);
    uStackY_600 = 0xffffffff;
    iStackY_608 = (*(code *)*puStackY_610)(uStackY_614);
    if (iStackY_608 == 0) {
      uStackY_600 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_61c);
      puStackY_630 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_600 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_608);
      uStackY_600 = 0xe;
      iVar14 = (*(code *)*puStackY_618)(uStackY_61c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_600 = 1;
      func_0x00e97d9c(&uStackY_62c,0,*puStackY_630,iStackY_608);
      uStackY_600 = 2;
      uVar5 = (*(code *)*puStackY_628)(uStackY_62c);
      uStackY_600 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_634);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_600 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_04;
      }
      uStackY_600 = 5;
      pUStackY_63c = (UnityEngine_GameObject *)pUVar15;
      pSVar7 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        uStackY_600 = 6;
        pSVar7 = (System_String *)func_0x00e899f0();
      }
      uStackY_600 = 7;
      bVar3 = System.String::StartsWith(pSVar7,(System_String *)*puStackY_638,(void *)0x0);
      uVar28 = CONCAT44(puStackY_630,&uStackY_61c);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_600 = 8;
        pUStackY_63c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_63c,(void *)0x0);
        if (pSStackY_60c == (System_Collections_ArrayList *)0x0) {
          uStackY_600 = 9;
          func_0x00e899f0();
        }
        uStackY_600 = 10;
        func_0x00e97d5c(&uStackY_624,0x1e,pSStackY_60c);
        uStackY_600 = 0xb;
        (*(code *)*puStackY_620)(uStackY_624,pUStackY_63c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_630,&uStackY_61c);
      }
    }
    uStackY_600 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_608,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d9c(&uStackY_614,0,*(undefined4 *)puVar1);
      uStackY_600 = 0xffffffff;
      (*(code *)*puStackY_610)(uStackY_614);
    }
    if (pSStackY_60c != (System_Collections_ArrayList *)0x0) {
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_614,0x17,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      iVar14 = (*(code *)*puStackY_610)(uStackY_614);
      puVar1 = PTR_DAT_0127c750;
      if (iVar14 < 1) {
        func_0x00e0bfa4(auStackY_604);
        return;
      }
      uStackY_600 = 0xffffffff;
      func_0x00e97d5c(&uStackY_614,0x15,pSStackY_60c);
      uStackY_600 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_610)(uStackY_614,0);
      iVar14 = *(int *)puVar1;
      uStackY_600 = 0xffffffff;
      uStackY_644 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_600 = 0xffffffff;
  func_0x00e899f0();
  uStackY_600 = 0xffffffff;
  uStackY_644 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar14 = 0x24;
  ppiVar24 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_6b4 = &ppiStackY_648;
  puStackY_6ac = auStackY_6e0;
  puStackY_6bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6b8 = &UNK_01257ce0;
  puStackY_6b0 = &UNK_00065fa9;
  ppiStackY_648 = ppiVar24;
  func_0x00e0bfbc(auStackY_6d4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar14)) {
    uStackY_6d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6dc,*(undefined4 *)(*piVar20 + 0x18),iVar14);
    uStackY_6d0 = 1;
    func_0x00e89b0c(iStackY_6dc);
    uStackY_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar14 = *piVar20;
        bVar3 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar3);
      *piVar20 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6dc + -0xc),auStackY_6d8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6d4);
  return;
}



// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x60314

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  System_String *pSVar10;
  System_String *pSVar11;
  int iVar12;
  UnityEngine_Component *pUVar13;
  UnityEngine_Transform *pUVar14;
  System_Type *pSVar15;
  UnityEngine_Component *pUVar16;
  void *method_00;
  UnityEngine_AudioClip *pUVar17;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 uVar18;
  undefined4 extraout_r0_00;
  int *piVar19;
  System_String *extraout_r1;
  System_String *name_00;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_01;
  UnityEngine_Object *extraout_r1_04;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  System_String *str2;
  System_String *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *method_02;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  void *pvVar20;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  UnityEngine_GameObject *pUVar21;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  undefined4 unaff_r8;
  int iVar25;
  undefined4 *puVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_08;
  undefined8 uVar28;
  undefined1 auStackY_6b0 [4];
  int iStackY_6ac;
  undefined1 auStackY_6a8 [4];
  undefined1 auStackY_6a4 [4];
  undefined4 uStackY_6a0;
  undefined *puStackY_68c;
  undefined *puStackY_688;
  int ***pppiStackY_684;
  undefined *puStackY_680;
  undefined1 *puStackY_67c;
  int **ppiStackY_618;
  undefined4 uStackY_614;
  undefined1 auStackY_610 [4];
  UnityEngine_GameObject *pUStackY_60c;
  undefined4 *puStackY_608;
  undefined4 *puStackY_604;
  undefined4 *puStackY_600;
  undefined4 uStackY_5fc;
  undefined4 *puStackY_5f8;
  undefined4 uStackY_5f4;
  undefined4 *puStackY_5f0;
  undefined4 uStackY_5ec;
  undefined4 *puStackY_5e8;
  undefined4 uStackY_5e4;
  undefined4 *puStackY_5e0;
  System_Collections_ArrayList *pSStackY_5dc;
  int iStackY_5d8;
  undefined1 auStackY_5d4 [4];
  uint uStackY_5d0;
  undefined *puStackY_5bc;
  undefined *puStackY_5b8;
  int **ppiStackY_5b4;
  undefined *puStackY_5b0;
  undefined1 *puStackY_5ac;
  int *piStackY_540;
  undefined4 uStackY_53c;
  undefined4 uStack_524;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  System_String *pSStack_50c;
  undefined4 *puStack_4f0;
  int *piStack_4ec;
  UnityEngine_AudioClip *pUStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined8 uStack_4c4;
  UnityEngine_Component *pUStack_4bc;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  undefined4 uStack_4b0;
  undefined *puStack_49c;
  undefined *puStack_498;
  int **ppiStack_494;
  undefined *puStack_490;
  undefined1 *puStack_48c;
  System_String *pSStack_480;
  void *pvStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  int *piStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  UnityEngine_Component *pUStack_404;
  undefined4 uStack_400;
  UnityEngine_AudioClip *pUStack_3fc;
  undefined4 uStack_3f4;
  UnityEngine_AudioClip *pUStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  undefined4 auStack_3e0 [3];
  System_String *pSStack_3d4;
  System_String *pSStack_3d0;
  undefined4 *puStack_3cc;
  int *piStack_3c8;
  UnityEngine_AudioClip *pUStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined8 uStack_3a0;
  int iStack_398;
  undefined1 auStack_394 [4];
  void **ppvStack_390;
  undefined *puStack_37c;
  undefined *puStack_378;
  int *piStack_374;
  undefined *puStack_370;
  undefined1 *puStack_36c;
  void *apvStack_360 [2];
  undefined4 uStack_358;
  int iStack_354;
  int aiStack_2f8 [4];
  System_String *pSStack_2e8;
  undefined4 *puStack_2e4;
  int *piStack_2e0;
  undefined4 *puStack_2dc;
  System_String *pSStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  UnityEngine_Transform UStack_218;
  UnityEngine_AudioClip *pUStack_208;
  undefined4 uStack_204;
  UnityEngine_AudioClip *pUStack_200;
  int iStack_1fc;
  int aiStack_1f8 [2];
  undefined1 auStack_1f0 [12];
  System_String *pSStack_1e4;
  System_String *pSStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  UnityEngine_AudioClip *pUStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  UnityEngine_GameObject *pUStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int **ppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int *piStack_118;
  undefined4 uStack_114;
  UnityEngine_Transform UStack_10c;
  int aiStack_e8 [2];
  undefined4 *puStack_d0;
  int *piStack_cc;
  UnityEngine_AudioClip *pUStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  AudioManager *pAStack_a4;
  System_String *pSStack_a0;
  System_String *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  UnityEngine_GameObject *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c40c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_e8 + 2);
  pUVar21 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bf4;
  puStack_70 = &UNK_00064545;
  pAStack_a4 = __this;
  pSStack_a0 = name;
  pSStack_9c = prefix;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_94);
  pvVar20 = extraout_r2;
  if (cVar2 == '\0') {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar21 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_00;
  }
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  pUVar6 = LoadMusic(pAVar4,pSStack_a0,pvVar20);
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_ac,4);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    iStack_98 = (*(code *)*puStack_a8)(uStack_ac);
    if (iStack_98 == 0) {
      pUStack_90 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar21 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_b4);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_cc = (int *)PTR_DAT_0127c380;
      puStack_d0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_c8 = pUVar6;
    }
    do {
      pUStack_90 = pUVar21;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_98);
      pUStack_90 = (UnityEngine_GameObject *)0xe;
      iVar8 = (*(code *)*puStack_b0)(uStack_b4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_90 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      pUStack_90 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_b8)(uStack_bc);
      pUStack_90 = (UnityEngine_GameObject *)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_c8;
      if (pUStack_c8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
        pUStack_90 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x9;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_d0,pSVar11,pSStack_9c,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar11 = extraout_r1;
        pSVar10 = extraout_r2_01;
      }
      pUStack_90 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar11,(void *)0x0);
      uVar28 = CONCAT44(puStack_c0,&uStack_b4);
      pUVar21 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)puVar1);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound(pAStack_a4,pSStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(unaff_r8);
  aiStack_e8[0] = extraout_r3 << 4;
  pUVar13 = (UnityEngine_Component *)((int)pUVar6 * 0x80);
  aiStack_e8[1] = 0x64617;
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar10 = str2;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pSVar10 = extraout_r2_02;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pSVar10);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,str2,(void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        pUVar14 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if ((pUVar14 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_10c,pUVar14),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar7,value,UStack_10c.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar15 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar16 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar16,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,value.x,pUVar13[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar16,*(bool *)&pUVar13[1].klass,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar21,fVar27,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_1b0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_114 = 0x64841;
  ppiStack_184 = &piStack_118;
  puStack_17c = auStack_1f0;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257c1c;
  puStack_180 = &UNK_00064a6b;
  piStack_118 = aiStack_e8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar20 = extraout_r2_03;
  uVar28 = uStack_1b0;
  if (cVar2 == '\0') {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar21 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_04;
    uVar28 = uStack_1b0;
  }
  uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar17 = LoadMusic(pAVar4,uStack_1b0._4_4_,pvVar20);
  uStack_1b0 = uVar28;
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1b0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1b8,4);
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b4)(uStack_1b8);
    if (iStack_1a8 == 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar21 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1c0);
      puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d4 = pUVar17;
    }
    do {
      pUStack_1a0 = pUVar21;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0xe;
      iVar8 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar8 == 0) {
        iVar8 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
      pUStack_1a0 = (UnityEngine_GameObject *)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_1d0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x5;
      pSStack_1e0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_1d4;
      if (pUStack_1d4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x8;
        pSStack_1e4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_1e4;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_1dc,pSVar10,(void *)0x0)
      ;
      pSVar11 = pSStack_1e0;
      if (pSStack_1e0 == (System_String *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_00;
        pSVar11 = extraout_r2_05;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar11,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_1cc,&uStack_1c0);
      pUVar21 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar8 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_1b0;
    if (iVar12 != 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar1);
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1b4)(uStack_1b8);
      uVar28 = uStack_1b0;
    }
    uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_1b0._0_4_ = (AudioManager *)uVar28;
    if ((iVar8 == 0x6c) || (iVar8 != 0x73)) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_1b0,uStack_1b0._4_4_,(void *)0xffffffff);
      uStack_1b0 = uVar28;
      uVar28 = uStack_1b0;
    }
    uStack_1b0 = uVar28;
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(pUVar13);
  pUVar16 = (UnityEngine_Component *)uVar28;
  aiStack_1f8[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_1fc = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_1f8[1] = 0x64b3b;
  uStack_204 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar20 = extraout_r2_06;
  UStack_218.m_UnityRuntimeReferenceData.cachedPtr = pUVar13;
  pUStack_208 = pUVar6;
  pUStack_200 = pUVar17;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_07;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar20);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        pUVar14 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_218,pUVar14);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_21c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_218.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar15 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,value_00.x,pUVar16[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar21,fVar27,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_2d8 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_220 = 0x64d65;
  ppiStack_294 = &piStack_224;
  puStack_28c = (undefined1 *)(aiStack_2f8 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c44;
  puStack_290 = &UNK_00064f69;
  piStack_224 = aiStack_1f8;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar16 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_2b0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c0,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2bc)(uStack_2c0);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2c8);
      puStack_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2dc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e0 = (int *)PTR_DAT_0127c380;
      puStack_2e4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2b0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2b8);
      uStack_2b0 = 0xc;
      iVar8 = (*(code *)*puStack_2c4)(uStack_2c8);
      if (iVar8 == 0) break;
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d0,0,*puStack_2d4,iStack_2b8);
      uStack_2b0 = 2;
      uVar5 = (*(code *)*puStack_2cc)(uStack_2d0);
      uStack_2b0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_2dc);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_2b0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2b0 = 5;
      pSStack_2e8 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_2e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e0 + 0x60) == 0)) {
        uStack_2b0 = 6;
        func_0x00e97f1c();
      }
      uStack_2b0 = 7;
      pSVar10 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_2e4,pSStack_2d8,(void *)0x0);
      pSVar11 = pSStack_2e8;
      if (pSStack_2e8 == (System_String *)0x0) {
        uStack_2b0 = 8;
        func_0x00e899f0();
        pSVar10 = extraout_r1_01;
        pSVar11 = extraout_r2_08;
      }
      uStack_2b0 = 9;
      bVar3 = System.String::Equals(pSVar11,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_2d4,&uStack_2c8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_2b0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c0,0,*(undefined4 *)puVar1);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2bc)(uStack_2c0);
    }
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  uStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2b0 = 0xffffffff;
  uStack_3a0 = func_0x00047c54(pUVar16);
  cVar2 = cRam0141c418;
  aiStack_2f8[0] = extraout_r3_01 << 4;
  apvStack_360[0] = (void *)(uVar22 << 6);
  aiStack_2f8[1] = 0x6503b;
  piStack_374 = aiStack_2f8;
  puStack_36c = (undefined1 *)auStack_3e0;
  iStack_354 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_360;
  uStack_358 = aiStack_2f8[2];
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  puStack_378 = &UNK_01257c68;
  puStack_370 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_394);
  pvVar20 = extraout_r2_09;
  uVar28 = uStack_3a0;
  if (cVar2 == '\0') {
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_10;
    uVar28 = uStack_3a0;
  }
  uStack_3a0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_390 = (void **)0xffffffff;
  pUVar17 = LoadMusic(pAVar4,uStack_3a0._4_4_,pvVar20);
  uStack_3a0 = uVar28;
  ppvStack_390 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_3a0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_390 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_3a8,4);
    ppvStack_390 = (void **)0xffffffff;
    iStack_398 = (*(code *)*puStack_3a4)(uStack_3a8);
    if (iStack_398 == 0) {
      ppvStack_390 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3b0);
      puStack_3bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_3c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3c8 = (int *)PTR_DAT_0127c380;
      puStack_3cc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3c4 = pUVar17;
    }
    do {
      ppvStack_390 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_398);
      ppvStack_390 = (void **)0xe;
      iVar8 = (*(code *)*puStack_3ac)(uStack_3b0);
      if (iVar8 == 0) goto LAB_0006535a;
      ppvStack_390 = (void **)0x1;
      func_0x00e97d9c(&uStack_3b8,0,*puStack_3bc,iStack_398);
      ppvStack_390 = (void **)0x2;
      uVar5 = (*(code *)*puStack_3b4)(uStack_3b8);
      ppvStack_390 = (void **)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_3c0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        ppvStack_390 = (void **)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_390 = (void **)0x5;
      pSStack_3d0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_3c4;
      if (pUStack_3c4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_390 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_390 = (void **)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_3c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3c8 + 0x60) == 0)) {
        ppvStack_390 = (void **)0x8;
        pSStack_3d4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_3d4;
      }
      ppvStack_390 = (void **)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_3cc,pSVar10,(void *)0x0)
      ;
      pSVar11 = pSStack_3d0;
      if (pSStack_3d0 == (System_String *)0x0) {
        ppvStack_390 = (void **)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_02;
        pSVar11 = extraout_r2_11;
      }
      ppvStack_390 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar11,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_3bc,&uStack_3b0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar8 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_390 = (void **)0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_398,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_01;
      pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_3a0;
      if (iVar12 != 0) {
        ppvStack_390 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3a8,0,*(undefined4 *)puVar1);
        ppvStack_390 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3a4)(uStack_3a8);
        pos.y = (float)(int)extraout_var_02;
        pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar28 = uStack_3a0;
      }
      uStack_3a0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_3a0._0_4_ = (AudioManager *)uVar28;
      if ((iVar8 == 0x6c) || (iVar8 != 0x74)) {
        ppvStack_390 = (void **)0xffffffff;
        auStack_3e0[0] = uStack_358;
        PlaySoundAt((AudioManager *)uStack_3a0,uStack_3a0._4_4_,pos,apvStack_360[0]);
        uStack_3a0 = uVar28;
        uVar28 = uStack_3a0;
      }
      uStack_3a0 = uVar28;
      func_0x00e0bfa4(auStack_394);
      if (iVar25 == iStack_354) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar8 = 0x6c;
    }
    return;
  }
  ppvStack_390 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_390 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_390 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_404 = (UnityEngine_Component *)uVar28;
  iStack_3e8 = extraout_r3_02 << 4;
  iStack_3ec = extraout_r3_02 << 7;
  uStack_3e4 = 0x65399;
  uStack_3f4 = 0xffffffff;
  uStack_400 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar20 = method_02;
  pUStack_3fc = pUVar6;
  pUStack_3f0 = pUVar17;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_12;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar20);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_03;
    value_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value_01.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform(pUStack_404,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_408 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_04;
            value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          }
          pSVar15 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0)
            ;
            pUVar16 = pUStack_404;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,pUStack_404[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_3e0;
            uVar5 = extraout_r0;
            uStack_524 = uStack_3f4;
            pUVar6 = pUStack_3f0;
            iStack_51c = iStack_3ec;
            iVar8 = iStack_3e8;
            uVar18 = uStack_3e4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4c4 = func_0x00e899f0();
  uVar5 = uStack_408;
  cVar2 = cRam0141c41c;
  uStack_40c = 0x655c9;
  ppiStack_494 = &piStack_410;
  puStack_48c = auStack_4b4 + -0x5c;
  iStack_474 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_478 = uStack_408;
  pUStack_4bc = pUStack_404;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  puStack_498 = &UNK_01257c90;
  puStack_490 = &UNK_00065821;
  pSStack_480 = extraout_r2_13;
  pvStack_47c = extraout_r3_03;
  piStack_410 = &iStack_3e8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_4b4);
  pvVar20 = extraout_r2_14;
  uVar28 = uStack_4c4;
  if (cVar2 == '\0') {
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_4b0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_15;
    uVar28 = uStack_4c4;
  }
  uStack_4c4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_4b0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,uStack_4c4._4_4_,pvVar20);
  uStack_4c4 = uVar28;
  uStack_4b0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4c4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4cc,4);
    uStack_4b0 = 0xffffffff;
    iStack_4b8 = (*(code *)*puStack_4c8)(uStack_4cc);
    if (iStack_4b8 == 0) {
      uStack_4b0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_4d4);
      puStack_4e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4e4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4ec = (int *)PTR_DAT_0127c380;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4e8 = pUVar6;
    }
    do {
      uStack_4b0 = uVar5;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_4b8);
      uStack_4b0 = 0xe;
      iVar8 = (*(code *)*puStack_4d0)(uStack_4d4);
      if (iVar8 == 0) goto LAB_000658ee;
      uStack_4b0 = 1;
      func_0x00e97d9c(&uStack_4dc,0,*puStack_4e0,iStack_4b8);
      uStack_4b0 = 2;
      uVar5 = (*(code *)*puStack_4d8)(uStack_4dc);
      uStack_4b0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_4e4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_4b0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_4b0 = 5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_4e8;
      if (pUStack_4e8 == (UnityEngine_AudioClip *)0x0) {
        uStack_4b0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_4b0 = 7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_4ec + 0xad) & 1) != 0) && (*(int *)(*piStack_4ec + 0x60) == 0)) {
        uStack_4b0 = 8;
        func_0x00e97f1c();
      }
      uStack_4b0 = 9;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_4f0,pSVar11,
                           (System_String *)pUStack_4bc,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStack_4b0 = 10;
        func_0x00e899f0();
        pSVar11 = extraout_r1_03;
        pSVar10 = extraout_r2_16;
      }
      uStack_4b0 = 0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar11,(void *)0x0);
      uVar28 = CONCAT44(puStack_4e0,&uStack_4d4);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar8 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4b0 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_4b8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_05;
      pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_4c4;
      if (iVar12 != 0) {
        uStack_4b0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4cc,0,*(undefined4 *)puVar1);
        uStack_4b0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_4c8)(uStack_4cc);
        pos_00.y = (float)(int)extraout_var_06;
        pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        uVar28 = uStack_4c4;
      }
      uStack_4c4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_4c4._0_4_ = (AudioManager *)uVar28;
      if ((iVar8 == 0x6d) || (iVar8 != 0x76)) {
        uStack_4b0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_4c4,uStack_4c4._4_4_,pos_00,pSStack_480,pvStack_47c);
        uStack_4c4 = uVar28;
        uVar28 = uStack_4c4;
      }
      uStack_4c4 = uVar28;
      func_0x00e0bfa4(auStack_4b4);
      if (iVar25 == iStack_474) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar8 = 0x6d;
    }
    return;
  }
  uStack_4b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_4b0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_518 = extraout_r3_04 << 4;
  uStack_514 = 0x6592d;
  iStack_51c = 0x7a;
  uStack_524 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar20 = method_03;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_17;
  }
  pUVar17 = LoadSound(pAVar4,name_01,pvVar20);
  iVar8 = extraout_r3_04;
  if (pUVar17 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,pSStack_50c,
                         (void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_07;
    value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    value_02.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar8 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_08;
            value_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
          }
          pSVar15 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar13,pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_02.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar17,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_4b4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar8 = iStack_518;
            uVar18 = uStack_514;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar8;
            puVar26[-3] = iStack_51c;
            puVar26[-4] = pUVar6;
            puVar26[-5] = uStack_524;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar21,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar21,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_53c = 0x65b5b;
  ppiVar24 = &piStackY_540;
  puStackY_5ac = auStackY_610;
  uVar22 = (uint)bRam0141c434;
  puStackY_5bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_5b8 = &UNK_01257cb8;
  puStackY_5b0 = &UNK_00065da1;
  ppiStackY_5b4 = ppiVar24;
  piStackY_540 = &iStack_518;
  func_0x00e0bfbc(auStackY_5d4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_5d0 = 0xffffffff;
  pSStackY_5dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_5d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_5dc,(void *)0x0);
  uStackY_5d0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_5d0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_5d0 = 0xffffffff;
    func_0x00047c54(iVar8);
  }
  else {
    uStackY_5d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_5e4,4);
    uStackY_5d0 = 0xffffffff;
    iStackY_5d8 = (*(code *)*puStackY_5e0)(uStackY_5e4);
    if (iStackY_5d8 == 0) {
      uStackY_5d0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_5ec);
      puStackY_600 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_604 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_608 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_5d0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_5d8);
      uStackY_5d0 = 0xe;
      iVar8 = (*(code *)*puStackY_5e8)(uStackY_5ec);
      puVar1 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_5d0 = 1;
      func_0x00e97d9c(&uStackY_5fc,0,*puStackY_600,iStackY_5d8);
      uStackY_5d0 = 2;
      uVar5 = (*(code *)*puStackY_5f8)(uStackY_5fc);
      uStackY_5d0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_604);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_5d0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_04;
      }
      uStackY_5d0 = 5;
      pUStackY_60c = (UnityEngine_GameObject *)pUVar9;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStackY_5d0 = 6;
        pSVar10 = (System_String *)func_0x00e899f0();
      }
      uStackY_5d0 = 7;
      bVar3 = System.String::StartsWith(pSVar10,(System_String *)*puStackY_608,(void *)0x0);
      uVar28 = CONCAT44(puStackY_600,&uStackY_5ec);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_5d0 = 8;
        pUStackY_60c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_60c,(void *)0x0);
        if (pSStackY_5dc == (System_Collections_ArrayList *)0x0) {
          uStackY_5d0 = 9;
          func_0x00e899f0();
        }
        uStackY_5d0 = 10;
        func_0x00e97d5c(&uStackY_5f4,0x1e,pSStackY_5dc);
        uStackY_5d0 = 0xb;
        (*(code *)*puStackY_5f0)(uStackY_5f4,pUStackY_60c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_600,&uStackY_5ec);
      }
    }
    uStackY_5d0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_5d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_5d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_5e4,0,*(undefined4 *)puVar1);
      uStackY_5d0 = 0xffffffff;
      (*(code *)*puStackY_5e0)(uStackY_5e4);
    }
    if (pSStackY_5dc != (System_Collections_ArrayList *)0x0) {
      uStackY_5d0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5e4,0x17,pSStackY_5dc);
      uStackY_5d0 = 0xffffffff;
      iVar8 = (*(code *)*puStackY_5e0)(uStackY_5e4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar8 < 1) {
        func_0x00e0bfa4(auStackY_5d4);
        return;
      }
      uStackY_5d0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5e4,0x15,pSStackY_5dc);
      uStackY_5d0 = 0xffffffff;
      piVar19 = (int *)(*(code *)*puStackY_5e0)(uStackY_5e4,0);
      iVar8 = *(int *)puVar1;
      uStackY_5d0 = 0xffffffff;
      uStackY_614 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_5d0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_5d0 = 0xffffffff;
  uStackY_614 = 0x65ecf;
  piVar19 = (int *)func_0x00e0bfa0();
  iVar8 = 0x24;
  ppiVar24 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_684 = &ppiStackY_618;
  puStackY_67c = auStackY_6b0;
  puStackY_68c = PTR____gxx_personality_sj0_0127c070;
  puStackY_688 = &UNK_01257ce0;
  puStackY_680 = &UNK_00065fa9;
  ppiStackY_618 = ppiVar24;
  func_0x00e0bfbc(auStackY_6a4);
  if ((piVar19 != (int *)0x0) && (*piVar19 != iVar8)) {
    uStackY_6a0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6ac,*(undefined4 *)(*piVar19 + 0x18),iVar8);
    uStackY_6a0 = 1;
    func_0x00e89b0c(iStackY_6ac);
    uStackY_6a0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar19 = (int *)(iStackY_6ac + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar19);
        iVar8 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6ac + -0xc),auStackY_6a8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6a4);
  return;
}



// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x60620

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySound
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  System_String *pSVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  int iVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Component *pUVar17;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 uVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  void *method_02;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_03;
  void *extraout_r2_14;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  void *extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  UnityEngine_GameObject *unaff_r6;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  int iVar25;
  undefined4 *puVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_08;
  undefined8 uVar28;
  undefined1 auStackY_5d0 [4];
  int iStackY_5cc;
  undefined1 auStackY_5c8 [4];
  undefined1 auStackY_5c4 [4];
  undefined4 uStackY_5c0;
  undefined *puStackY_5ac;
  undefined *puStackY_5a8;
  int ***pppiStackY_5a4;
  undefined *puStackY_5a0;
  undefined1 *puStackY_59c;
  int **ppiStackY_538;
  undefined4 uStackY_534;
  undefined1 auStackY_530 [4];
  UnityEngine_GameObject *pUStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 *puStackY_520;
  undefined4 uStackY_51c;
  undefined4 *puStackY_518;
  undefined4 uStackY_514;
  undefined4 *puStackY_510;
  undefined4 uStackY_50c;
  undefined4 *puStackY_508;
  undefined4 uStackY_504;
  undefined4 *puStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int **ppiStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  int *piStackY_460;
  undefined4 uStackY_45c;
  undefined4 uStack_444;
  int iStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  System_String *pSStack_42c;
  undefined4 *puStack_410;
  int *piStack_40c;
  UnityEngine_AudioClip *pUStack_408;
  undefined4 *puStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  UnityEngine_Component *pUStack_3dc;
  int iStack_3d8;
  undefined1 auStack_3d4 [4];
  undefined4 uStack_3d0;
  undefined *puStack_3bc;
  undefined *puStack_3b8;
  int **ppiStack_3b4;
  undefined *puStack_3b0;
  undefined1 *puStack_3ac;
  System_String *pSStack_3a0;
  void *pvStack_39c;
  undefined4 uStack_398;
  int iStack_394;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  UnityEngine_Component *pUStack_324;
  undefined4 uStack_320;
  UnityEngine_AudioClip *pUStack_31c;
  System_String *pSStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 auStack_300 [3];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  void **ppvStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int *piStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  void *apvStack_280 [2];
  undefined4 uStack_278;
  int iStack_274;
  int aiStack_218 [4];
  System_String *pSStack_208;
  undefined4 *puStack_204;
  int *piStack_200;
  undefined4 *puStack_1fc;
  System_String *pSStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  UnityEngine_AudioClip *pUStack_128;
  undefined4 uStack_124;
  UnityEngine_AudioClip *pUStack_120;
  int iStack_11c;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  System_String *pSStack_104;
  System_String *pSStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  UnityEngine_AudioClip *pUStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UnityEngine_GameObject *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_38;
  undefined4 uStack_34;
  void *apvStack_2c [3];
  
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar7 = prefix;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pSVar7 = extraout_r2;
  }
  pUVar6 = LoadSound(pAVar4,name,pSVar7);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,prefix,(void *)0x0);
    unaff_r6 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(unaff_r6,pSVar7,(void *)0x0);
    if (unaff_r6 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(unaff_r6,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(unaff_r6,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,pUVar9)
           , pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar8,value,apvStack_2c[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar11 = UnityEngine.GameObject::AddComponent(unaff_r6,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar11,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,value.x,(void *)__this->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,__this->bMuteSound,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)unaff_r6,fVar27,method_00)
            ;
            return;
          }
        }
      }
    }
  }
  uStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_34 = 0x64841;
  pppvStack_a4 = &ppvStack_38;
  puStack_9c = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257c1c;
  puStack_a0 = &UNK_00064a6b;
  ppvStack_38 = apvStack_2c + 9;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar21 = extraout_r2_00;
  uVar28 = uStack_d0;
  if (cVar2 == '\0') {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_01;
    uVar28 = uStack_d0;
  }
  uStack_d0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = LoadMusic(pAVar4,uStack_d0._4_4_,pvVar21);
  uStack_d0 = uVar28;
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_d0,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      unaff_r6 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f4 = pUVar12;
    }
    do {
      pUStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0xe;
      iVar13 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_e4)(uStack_e8);
      pUStack_c0 = (UnityEngine_GameObject *)0x3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_f0);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x5;
      pSStack_100 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      pUVar6 = pUStack_f4;
      if (pUStack_f4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x7;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        pUStack_c0 = (UnityEngine_GameObject *)0x8;
        pSStack_104 = pSVar7;
        func_0x00e97f1c();
        pSVar7 = pSStack_104;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x9;
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)*puStack_fc,pSVar7,(void *)0x0);
      pSVar19 = pSStack_100;
      if (pSStack_100 == (System_String *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar7 = extraout_r1;
        pSVar19 = extraout_r2_02;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar19,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar13 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_d0;
    if (iVar15 != 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar1);
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
      uVar28 = uStack_d0;
    }
    uStack_d0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_d0._0_4_ = (AudioManager *)uVar28;
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_d0,uStack_d0._4_4_,(void *)0xffffffff);
      uStack_d0 = uVar28;
      uVar28 = uStack_d0;
    }
    uStack_d0 = uVar28;
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(__this);
  pUVar11 = (UnityEngine_Component *)uVar28;
  aiStack_118[0] = (extraout_r3 + 0xa2) * 0x10;
  iStack_11c = (extraout_r3 + 0xa2) * 0x80;
  aiStack_118[1] = 0x64b3b;
  uStack_124 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar21 = extraout_r2_03;
  UStack_138.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_128 = pUVar6;
  pUStack_120 = pUVar12;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_04;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar16 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar16,pSVar7,(void *)0x0);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_138,pUVar9);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            uStack_13c = 0;
            UnityEngine.Transform::set_position(pUVar8,value_00,UStack_138.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar17 = UnityEngine.GameObject::AddComponent(pUVar16,pSVar10,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar17,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,value_00.x,pUVar11[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar17,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar11[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,fVar27,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_1f8 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_140 = 0x64d65;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_218 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257c44;
  puStack_1b0 = &UNK_00064f69;
  piStack_144 = aiStack_118;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1d0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e0,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1dc)(uStack_1e0);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1e8);
      puStack_1f4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1fc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_200 = (int *)PTR_DAT_0127c380;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_1d0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1d8);
      uStack_1d0 = 0xc;
      iVar13 = (*(code *)*puStack_1e4)(uStack_1e8);
      if (iVar13 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1f0,0,*puStack_1f4,iStack_1d8);
      uStack_1d0 = 2;
      uVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
      uStack_1d0 = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_1fc);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        uStack_1d0 = 4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_1d0 = 5;
      pSStack_208 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
        uStack_1d0 = 6;
        func_0x00e97f1c();
      }
      uStack_1d0 = 7;
      pSVar7 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_204,pSStack_1f8,(void *)0x0);
      pSVar19 = pSStack_208;
      if (pSStack_208 == (System_String *)0x0) {
        uStack_1d0 = 8;
        func_0x00e899f0();
        pSVar7 = extraout_r1_00;
        pSVar19 = extraout_r2_05;
      }
      uStack_1d0 = 9;
      bVar3 = System.String::Equals(pSVar19,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_1f4,&uStack_1e8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_1d0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e0,0,*(undefined4 *)puVar1);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1dc)(uStack_1e0);
    }
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1d0 = 0xffffffff;
  uStack_2c0 = func_0x00047c54(pUVar11);
  cVar2 = cRam0141c418;
  aiStack_218[0] = extraout_r3_00 << 4;
  apvStack_280[0] = (void *)(uVar22 << 6);
  aiStack_218[1] = 0x6503b;
  piStack_294 = aiStack_218;
  puStack_28c = (undefined1 *)auStack_300;
  iStack_274 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_280;
  uStack_278 = aiStack_218[2];
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c68;
  puStack_290 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar21 = extraout_r2_06;
  uVar28 = uStack_2c0;
  if (cVar2 == '\0') {
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_07;
    uVar28 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_2b0 = (void **)0xffffffff;
  pUVar12 = LoadMusic(pAVar4,uStack_2c0._4_4_,pvVar21);
  uStack_2c0 = uVar28;
  ppvStack_2b0 = (void **)0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    ppvStack_2b0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    ppvStack_2b0 = (void **)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      ppvStack_2b0 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar12;
    }
    do {
      ppvStack_2b0 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2b8);
      ppvStack_2b0 = (void **)0xe;
      iVar13 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar13 == 0) goto LAB_0006535a;
      ppvStack_2b0 = (void **)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      ppvStack_2b0 = (void **)0x2;
      uVar5 = (*(code *)*puStack_2d4)(uStack_2d8);
      ppvStack_2b0 = (void **)0x3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_2e0);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        ppvStack_2b0 = (void **)0x4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_2b0 = (void **)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      pUVar6 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_2b0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_2b0 = (void **)0x7;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        ppvStack_2b0 = (void **)0x8;
        pSStack_2f4 = pSVar7;
        func_0x00e97f1c();
        pSVar7 = pSStack_2f4;
      }
      ppvStack_2b0 = (void **)0x9;
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar7,(void *)0x0);
      pSVar19 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        ppvStack_2b0 = (void **)0xa;
        func_0x00e899f0();
        pSVar7 = extraout_r1_01;
        pSVar19 = extraout_r2_08;
      }
      ppvStack_2b0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar19,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_2dc,&uStack_2d0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar13 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_2b0 = (void **)0xffffffff;
      iVar15 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_01;
      pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_2c0;
      if (iVar15 != 0) {
        ppvStack_2b0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
        ppvStack_2b0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_2c4)(uStack_2c8);
        pos.y = (float)(int)extraout_var_02;
        pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar28 = uStack_2c0;
      }
      uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_2c0._0_4_ = (AudioManager *)uVar28;
      if ((iVar13 == 0x6c) || (iVar13 != 0x74)) {
        ppvStack_2b0 = (void **)0xffffffff;
        auStack_300[0] = uStack_278;
        PlaySoundAt((AudioManager *)uStack_2c0,uStack_2c0._4_4_,pos,apvStack_280[0]);
        uStack_2c0 = uVar28;
        uVar28 = uStack_2c0;
      }
      uStack_2c0 = uVar28;
      func_0x00e0bfa4(auStack_2b4);
      if (iVar25 == iStack_274) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar13 = 0x6c;
    }
    return;
  }
  ppvStack_2b0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_2b0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_2b0 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_324 = (UnityEngine_Component *)uVar28;
  iStack_308 = extraout_r3_01 << 4;
  iStack_30c = extraout_r3_01 << 7;
  uStack_304 = 0x65399;
  uStack_314 = 0xffffffff;
  uStack_320 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_02;
  pUStack_31c = pUVar6;
  pSStack_318 = prefix;
  pUStack_310 = pUVar12;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_09;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar16 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_03;
    value_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value_01.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar16,pSVar7,(void *)0x0);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUStack_324,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          uStack_328 = 0;
          UnityEngine.Transform::set_position(pUVar8,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_04;
            value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar11 = UnityEngine.GameObject::AddComponent(pUVar16,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar11,pUVar6,(void *)0x0)
            ;
            pUVar17 = pUStack_324;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,value_01.x,pUStack_324[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar11,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,*(bool *)&pUVar17[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar11,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_300;
            uVar5 = extraout_r0;
            uStack_444 = uStack_314;
            pUVar6 = pUStack_310;
            iStack_43c = iStack_30c;
            iVar13 = iStack_308;
            uVar18 = uStack_304;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_3e4 = func_0x00e899f0();
  uVar5 = uStack_328;
  cVar2 = cRam0141c41c;
  uStack_32c = 0x655c9;
  ppiStack_3b4 = &piStack_330;
  puStack_3ac = auStack_3d4 + -0x5c;
  iStack_394 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_398 = uStack_328;
  pUStack_3dc = pUStack_324;
  puStack_3bc = PTR____gxx_personality_sj0_0127c070;
  puStack_3b8 = &UNK_01257c90;
  puStack_3b0 = &UNK_00065821;
  pSStack_3a0 = extraout_r2_10;
  pvStack_39c = extraout_r3_02;
  piStack_330 = &iStack_308;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_3d4);
  pvVar21 = extraout_r2_11;
  uVar28 = uStack_3e4;
  if (cVar2 == '\0') {
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_3d0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_12;
    uVar28 = uStack_3e4;
  }
  uStack_3e4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_3d0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,uStack_3e4._4_4_,pvVar21);
  uStack_3e4 = uVar28;
  uStack_3d0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_3e4,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_3d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3ec,4);
    uStack_3d0 = 0xffffffff;
    iStack_3d8 = (*(code *)*puStack_3e8)(uStack_3ec);
    if (iStack_3d8 == 0) {
      uStack_3d0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3f4);
      puStack_400 = (undefined4 *)PTR_DAT_0127c754;
      puStack_404 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_40c = (int *)PTR_DAT_0127c380;
      puStack_410 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_408 = pUVar6;
    }
    do {
      uStack_3d0 = uVar5;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_3d8);
      uStack_3d0 = 0xe;
      iVar13 = (*(code *)*puStack_3f0)(uStack_3f4);
      if (iVar13 == 0) goto LAB_000658ee;
      uStack_3d0 = 1;
      func_0x00e97d9c(&uStack_3fc,0,*puStack_400,iStack_3d8);
      uStack_3d0 = 2;
      uVar5 = (*(code *)*puStack_3f8)(uStack_3fc);
      uStack_3d0 = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_404);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        uStack_3d0 = 4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3d0 = 5;
      pSVar7 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      pUVar6 = pUStack_408;
      if (pUStack_408 == (UnityEngine_AudioClip *)0x0) {
        uStack_3d0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_3d0 = 7;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_40c + 0xad) & 1) != 0) && (*(int *)(*piStack_40c + 0x60) == 0)) {
        uStack_3d0 = 8;
        func_0x00e97f1c();
      }
      uStack_3d0 = 9;
      pSVar19 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_410,pSVar19,
                           (System_String *)pUStack_3dc,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        uStack_3d0 = 10;
        func_0x00e899f0();
        pSVar19 = extraout_r1_02;
        pSVar7 = extraout_r2_13;
      }
      uStack_3d0 = 0xb;
      bVar3 = System.String::Equals(pSVar7,pSVar19,(void *)0x0);
      uVar28 = CONCAT44(puStack_400,&uStack_3f4);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar13 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_3d0 = 0xffffffff;
      iVar15 = func_0x00e91ac4(iStack_3d8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_05;
      pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_3e4;
      if (iVar15 != 0) {
        uStack_3d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_3ec,0,*(undefined4 *)puVar1);
        uStack_3d0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_3e8)(uStack_3ec);
        pos_00.y = (float)(int)extraout_var_06;
        pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        uVar28 = uStack_3e4;
      }
      uStack_3e4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_3e4._0_4_ = (AudioManager *)uVar28;
      if ((iVar13 == 0x6d) || (iVar13 != 0x76)) {
        uStack_3d0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_3e4,uStack_3e4._4_4_,pos_00,pSStack_3a0,pvStack_39c);
        uStack_3e4 = uVar28;
        uVar28 = uStack_3e4;
      }
      uStack_3e4 = uVar28;
      func_0x00e0bfa4(auStack_3d4);
      if (iVar25 == iStack_394) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar13 = 0x6d;
    }
    return;
  }
  uStack_3d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3d0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_438 = extraout_r3_03 << 4;
  uStack_434 = 0x6592d;
  iStack_43c = 0x7a;
  uStack_444 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_03;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_14;
  }
  pUVar12 = LoadSound(pAVar4,name_00,pvVar21);
  iVar13 = extraout_r3_03;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,pSStack_42c,
                        (void *)0x0);
    pUVar16 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_07;
    value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    value_02.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar16,pSVar7,(void *)0x0);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        iVar13 = 0;
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar8,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_08;
            value_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar11 = UnityEngine.GameObject::AddComponent(pUVar16,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar11,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,value_02.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar11,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar11,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_3d4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar13 = iStack_438;
            uVar18 = uStack_434;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar13;
            puVar26[-3] = iStack_43c;
            puVar26[-4] = pUVar6;
            puVar26[-5] = uStack_444;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar16,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar16,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar11 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_45c = 0x65b5b;
  ppiVar24 = &piStackY_460;
  puStackY_4cc = auStackY_530;
  uVar22 = (uint)bRam0141c434;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257cb8;
  puStackY_4d0 = &UNK_00065da1;
  ppiStackY_4d4 = ppiVar24;
  piStackY_460 = &iStack_438;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_4f0 = 0xffffffff;
    func_0x00047c54(iVar13);
  }
  else {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_504,4);
    uStackY_4f0 = 0xffffffff;
    iStackY_4f8 = (*(code *)*puStackY_500)(uStackY_504);
    if (iStackY_4f8 == 0) {
      uStackY_4f0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_50c);
      puStackY_520 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_524 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_528 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_4f0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_4f8);
      uStackY_4f0 = 0xe;
      iVar13 = (*(code *)*puStackY_508)(uStackY_50c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStackY_4f0 = 1;
      func_0x00e97d9c(&uStackY_51c,0,*puStackY_520,iStackY_4f8);
      uStackY_4f0 = 2;
      uVar5 = (*(code *)*puStackY_518)(uStackY_51c);
      uStackY_4f0 = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_524);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        uStackY_4f0 = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_03;
      }
      uStackY_4f0 = 5;
      pUStackY_52c = (UnityEngine_GameObject *)pUVar14;
      pSVar7 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        uStackY_4f0 = 6;
        pSVar7 = (System_String *)func_0x00e899f0();
      }
      uStackY_4f0 = 7;
      bVar3 = System.String::StartsWith(pSVar7,(System_String *)*puStackY_528,(void *)0x0);
      uVar28 = CONCAT44(puStackY_520,&uStackY_50c);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_4f0 = 8;
        pUStackY_52c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_52c,(void *)0x0);
        if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
          uStackY_4f0 = 9;
          func_0x00e899f0();
        }
        uStackY_4f0 = 10;
        func_0x00e97d5c(&uStackY_514,0x1e,pSStackY_4fc);
        uStackY_4f0 = 0xb;
        (*(code *)*puStackY_510)(uStackY_514,pUStackY_52c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_520,&uStackY_50c);
      }
    }
    uStackY_4f0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_504,0,*(undefined4 *)puVar1);
      uStackY_4f0 = 0xffffffff;
      (*(code *)*puStackY_500)(uStackY_504);
    }
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_504,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      iVar13 = (*(code *)*puStackY_500)(uStackY_504);
      puVar1 = PTR_DAT_0127c750;
      if (iVar13 < 1) {
        func_0x00e0bfa4(auStackY_4f4);
        return;
      }
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_504,0x15,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_500)(uStackY_504,0);
      iVar13 = *(int *)puVar1;
      uStackY_4f0 = 0xffffffff;
      uStackY_534 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_4f0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  uStackY_534 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar13 = 0x24;
  ppiVar24 = (int **)(extraout_r3_04 << 4);
SUB_00065ed8:
  pppiStackY_5a4 = &ppiStackY_538;
  puStackY_59c = auStackY_5d0;
  puStackY_5ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_5a8 = &UNK_01257ce0;
  puStackY_5a0 = &UNK_00065fa9;
  ppiStackY_538 = ppiVar24;
  func_0x00e0bfbc(auStackY_5c4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar13)) {
    uStackY_5c0 = 0xffffffff;
    func_0x00e89e94(&iStackY_5cc,*(undefined4 *)(*piVar20 + 0x18),iVar13);
    uStackY_5c0 = 1;
    func_0x00e89b0c(iStackY_5cc);
    uStackY_5c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_5cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_5cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar13 = *piVar20;
        bVar3 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar3);
      *piVar20 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 < 1) {
        func_0x00e0c148((undefined *)(iStackY_5cc + -0xc),auStackY_5c8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_5c4);
  return;
}



// void AudioManager__PlaySoundSingleLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60840

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleLoop(AudioManager *__this,System_String *name,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  System_String *pSVar10;
  int iVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  System_Type *pSVar14;
  UnityEngine_Component *pUVar15;
  void *method_00;
  UnityEngine_AudioClip *pUVar16;
  undefined4 extraout_r0;
  undefined4 uVar17;
  System_String *pSVar18;
  undefined4 extraout_r0_00;
  int *piVar19;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_03;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *method_01;
  void *extraout_r2_08;
  System_String *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  System_String *extraout_r2_12;
  void *method_02;
  void *extraout_r2_13;
  void *pvVar20;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  void *extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  undefined4 unaff_r6;
  uint uVar21;
  void **ppvVar22;
  int **ppiVar23;
  undefined4 unaff_r8;
  UnityEngine_Component *pUVar24;
  int iVar25;
  undefined4 *puVar26;
  float t;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_07;
  undefined8 uVar27;
  undefined1 auStackY_5a0 [4];
  int iStackY_59c;
  undefined1 auStackY_598 [4];
  undefined1 auStackY_594 [4];
  undefined4 uStackY_590;
  undefined *puStackY_57c;
  undefined *puStackY_578;
  int ***pppiStackY_574;
  undefined *puStackY_570;
  undefined1 *puStackY_56c;
  int **ppiStackY_508;
  undefined4 uStackY_504;
  undefined1 auStackY_500 [4];
  UnityEngine_GameObject *pUStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 *puStackY_4f0;
  undefined4 uStackY_4ec;
  undefined4 *puStackY_4e8;
  undefined4 uStackY_4e4;
  undefined4 *puStackY_4e0;
  undefined4 uStackY_4dc;
  undefined4 *puStackY_4d8;
  undefined4 uStackY_4d4;
  undefined4 *puStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int **ppiStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  int *piStackY_430;
  undefined4 uStackY_42c;
  int iStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  System_String *pSStack_3fc;
  undefined4 *puStack_3e0;
  int *piStack_3dc;
  UnityEngine_AudioClip *pUStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined8 uStack_3b4;
  UnityEngine_Component *pUStack_3ac;
  int iStack_3a8;
  undefined1 auStack_3a4 [4];
  undefined4 uStack_3a0;
  undefined *puStack_38c;
  undefined *puStack_388;
  int **ppiStack_384;
  undefined *puStack_380;
  undefined1 *puStack_37c;
  System_String *pSStack_370;
  void *pvStack_36c;
  undefined4 uStack_368;
  int iStack_364;
  int *piStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  UnityEngine_Component *pUStack_2f4;
  undefined4 uStack_2f0;
  UnityEngine_AudioClip *pUStack_2ec;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined4 auStack_2d0 [3];
  System_String *pSStack_2c4;
  System_String *pSStack_2c0;
  undefined4 *puStack_2bc;
  int *piStack_2b8;
  UnityEngine_AudioClip *pUStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined8 uStack_290;
  int iStack_288;
  undefined1 auStack_284 [4];
  void **ppvStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  int *piStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  void *apvStack_250 [2];
  undefined4 uStack_248;
  int iStack_244;
  int aiStack_1e8 [4];
  System_String *pSStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 *puStack_1cc;
  System_String *pSStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int **ppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_108;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [12];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  UnityEngine_AudioClip *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  AudioManager *pAStack_a0;
  System_String *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c410;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257c1c;
  puStack_70 = &UNK_00064a6b;
  pAStack_a0 = __this;
  pSStack_9c = name;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_94);
  pvVar20 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_00;
  }
  uStack_90 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,pSStack_9c,pvVar20);
  uStack_90 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_c4 = pUVar6;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar8 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar8 == 0) {
        iVar8 = 0x6c;
        goto LAB_00064aa2;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar5 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_90 = 5;
      pSStack_d0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_c4;
      if (pUStack_c4 == (UnityEngine_AudioClip *)0x0) {
        uStack_90 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_90 = 7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        pSStack_d4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_d4;
      }
      uStack_90 = 9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_cc,pSVar10,(void *)0x0);
      pSVar18 = pSStack_d0;
      if (pSStack_d0 == (System_String *)0x0) {
        uStack_90 = 10;
        func_0x00e899f0();
        pSVar10 = extraout_r1;
        pSVar18 = extraout_r2_01;
      }
      uStack_90 = 0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar10,(void *)0x0);
      uVar27 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar8 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar8 == 0x6c) || (iVar8 != 0x73)) {
      uStack_90 = 0xffffffff;
      PlaySoundLoop(pAStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar27 = func_0x00047c54(unaff_r8);
  pUVar24 = (UnityEngine_Component *)uVar27;
  aiStack_e8[0] = (extraout_r3 + 0xa2) * 0x10;
  aiStack_e8[1] = 0x64b3b;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar20 = extraout_r2_02;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_03;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar27 >> 0x20),pvVar20);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform(pUVar24,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        pUVar13 = UnityEngine.Component::get_transform(pUVar24,(void *)0x0);
        if ((pUVar13 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_108,pUVar13),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          uStack_10c = 0;
          UnityEngine.Transform::set_position(pUVar7,value,UStack_108.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar14 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar15 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
          if (((pUVar15 != (UnityEngine_Component *)0x0) &&
              (pUVar15->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar15 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar15,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar15,value.x,pUVar24[1].monitor);
            UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar15,true,(void *)0x0);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar15,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar15,*(bool *)&pUVar24[1].klass,(void *)0x0);
            t = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar12,t,method_00);
            return;
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  pSStack_1c8 = (System_String *)((ulonglong)uVar27 >> 0x20);
  uStack_110 = 0x64d65;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1e8 + 2);
  uVar21 = (uint)bRam0141c414;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257c44;
  puStack_180 = &UNK_00064f69;
  piStack_114 = aiStack_e8;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar24 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1a0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1a0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar27,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b0,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1ac)(uStack_1b0);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 10;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xb;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_1b8);
      puStack_1c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1cc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d0 = (int *)PTR_DAT_0127c380;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_1a0 = uVar21;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_1a8);
      uStack_1a0 = 0xc;
      iVar8 = (*(code *)*puStack_1b4)(uStack_1b8);
      if (iVar8 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1c0,0,*puStack_1c4,iStack_1a8);
      uStack_1a0 = 2;
      uVar5 = (*(code *)*puStack_1bc)(uStack_1c0);
      uStack_1a0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_1cc);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_1a0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_1a0 = 5;
      pSStack_1d8 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
        uStack_1a0 = 6;
        func_0x00e97f1c();
      }
      uStack_1a0 = 7;
      pSVar10 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_1d4,pSStack_1c8,(void *)0x0);
      pSVar18 = pSStack_1d8;
      if (pSStack_1d8 == (System_String *)0x0) {
        uStack_1a0 = 8;
        func_0x00e899f0();
        pSVar10 = extraout_r1_00;
        pSVar18 = extraout_r2_04;
      }
      uStack_1a0 = 9;
      bVar3 = System.String::Equals(pSVar18,pSVar10,(void *)0x0);
      uVar27 = CONCAT44(puStack_1c4,&uStack_1b8);
      uVar21 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_1a0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1ac)(uStack_1b0);
    }
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1a0 = 0xffffffff;
  uStack_290 = func_0x00047c54(pUVar24);
  cVar2 = cRam0141c418;
  aiStack_1e8[0] = extraout_r3_00 << 4;
  apvStack_250[0] = (void *)(uVar21 << 6);
  aiStack_1e8[1] = 0x6503b;
  piStack_264 = aiStack_1e8;
  puStack_25c = (undefined1 *)auStack_2d0;
  iStack_244 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar22 = apvStack_250;
  uStack_248 = aiStack_1e8[2];
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_01257c68;
  puStack_260 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_284);
  pvVar20 = extraout_r2_05;
  uVar27 = uStack_290;
  if (cVar2 == '\0') {
    ppvStack_280 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_280 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_280 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_280 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_280 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_06;
    uVar27 = uStack_290;
  }
  uStack_290._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
  ppvStack_280 = (void **)0xffffffff;
  pUVar16 = LoadMusic(pAVar4,uStack_290._4_4_,pvVar20);
  uStack_290 = uVar27;
  ppvStack_280 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_290,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_280 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    ppvStack_280 = (void **)0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      ppvStack_280 = (void **)0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      ppvVar22 = (void **)0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2ac = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2b8 = (int *)PTR_DAT_0127c380;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2b4 = pUVar16;
    }
    do {
      ppvStack_280 = ppvVar22;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_288);
      ppvStack_280 = (void **)0xe;
      iVar8 = (*(code *)*puStack_29c)(uStack_2a0);
      if (iVar8 == 0) goto LAB_0006535a;
      ppvStack_280 = (void **)0x1;
      func_0x00e97d9c(&uStack_2a8,0,*puStack_2ac,iStack_288);
      ppvStack_280 = (void **)0x2;
      uVar5 = (*(code *)*puStack_2a4)(uStack_2a8);
      ppvStack_280 = (void **)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_2b0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        ppvStack_280 = (void **)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_280 = (void **)0x5;
      pSStack_2c0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_2b4;
      if (pUStack_2b4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_280 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_280 = (void **)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_2b8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2b8 + 0x60) == 0)) {
        ppvStack_280 = (void **)0x8;
        pSStack_2c4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_2c4;
      }
      ppvStack_280 = (void **)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_2bc,pSVar10,(void *)0x0)
      ;
      pSVar18 = pSStack_2c0;
      if (pSStack_2c0 == (System_String *)0x0) {
        ppvStack_280 = (void **)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_01;
        pSVar18 = extraout_r2_07;
      }
      ppvStack_280 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar18,pSVar10,(void *)0x0);
      uVar27 = CONCAT44(puStack_2ac,&uStack_2a0);
      ppvVar22 = (void **)0xd;
    } while (!bVar3);
    iVar8 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_280 = (void **)0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_00;
      pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      pos.x = extraout_s0;
      uVar27 = uStack_290;
      if (iVar11 != 0) {
        ppvStack_280 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_298,0,*(undefined4 *)puVar1);
        ppvStack_280 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_294)(uStack_298);
        pos.y = (float)(int)extraout_var_01;
        pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar27 = uStack_290;
      }
      uStack_290._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
      uStack_290._0_4_ = (AudioManager *)uVar27;
      if ((iVar8 == 0x6c) || (iVar8 != 0x74)) {
        ppvStack_280 = (void **)0xffffffff;
        auStack_2d0[0] = uStack_248;
        PlaySoundAt((AudioManager *)uStack_290,uStack_290._4_4_,pos,apvStack_250[0]);
        uStack_290 = uVar27;
        uVar27 = uStack_290;
      }
      uStack_290 = uVar27;
      func_0x00e0bfa4(auStack_284);
      if (iVar25 == iStack_244) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar8 = 0x6c;
    }
    return;
  }
  ppvStack_280 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_280 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_280 = (void **)0xffffffff;
  uVar27 = func_0x00047c54(0x141c418);
  pUStack_2f4 = (UnityEngine_Component *)uVar27;
  iStack_2d8 = extraout_r3_01 << 4;
  iStack_40c = extraout_r3_01 << 7;
  uStack_2d4 = 0x65399;
  uStack_2f0 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar20 = method_01;
  pUStack_2ec = pUVar6;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_08;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar27 >> 0x20),pvVar20);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    value_00.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform(pUStack_2f4,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_2f8 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_00,method_01);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_00.x = (float)func_0x00e97f1c();
            value_00.y = (float)(int)extraout_var_03;
            value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
          }
          pSVar14 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar24 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
          if (((pUVar24 != (UnityEngine_Component *)0x0) &&
              (pUVar24->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar24 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar24,pUVar6,(void *)0x0)
            ;
            pUVar15 = pUStack_2f4;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar24,value_00.x,pUStack_2f4[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar24,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar24,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar24,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar24,*(bool *)&pUVar15[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar24,value_00.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_2d0;
            uVar5 = extraout_r0;
            iVar8 = iStack_2d8;
            uVar17 = uStack_2d4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_3b4 = func_0x00e899f0();
  uVar5 = uStack_2f8;
  cVar2 = cRam0141c41c;
  uStack_2fc = 0x655c9;
  ppiStack_384 = &piStack_300;
  puStack_37c = auStack_3a4 + -0x5c;
  iStack_364 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_368 = uStack_2f8;
  pUStack_3ac = pUStack_2f4;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_01257c90;
  puStack_380 = &UNK_00065821;
  pSStack_370 = extraout_r2_09;
  pvStack_36c = extraout_r3_02;
  piStack_300 = &iStack_2d8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_3a4);
  pvVar20 = extraout_r2_10;
  uVar27 = uStack_3b4;
  if (cVar2 == '\0') {
    uStack_3a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    uStack_3a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    uStack_3a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uStack_3a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_3a0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_11;
    uVar27 = uStack_3b4;
  }
  uStack_3b4._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
  uStack_3a0 = 0xffffffff;
  pUVar16 = LoadMusic(pAVar4,uStack_3b4._4_4_,pvVar20);
  uStack_3b4 = uVar27;
  uStack_3a0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_3b4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_3a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3bc,4);
    uStack_3a0 = 0xffffffff;
    iStack_3a8 = (*(code *)*puStack_3b8)(uStack_3bc);
    if (iStack_3a8 == 0) {
      uStack_3a0 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_3c4);
      puStack_3d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3dc = (int *)PTR_DAT_0127c380;
      puStack_3e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3d8 = pUVar16;
    }
    do {
      uStack_3a0 = uVar5;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_3a8);
      uStack_3a0 = 0xe;
      iVar8 = (*(code *)*puStack_3c0)(uStack_3c4);
      if (iVar8 == 0) goto LAB_000658ee;
      uStack_3a0 = 1;
      func_0x00e97d9c(&uStack_3cc,0,*puStack_3d0,iStack_3a8);
      uStack_3a0 = 2;
      uVar5 = (*(code *)*puStack_3c8)(uStack_3cc);
      uStack_3a0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_3d4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_3a0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3a0 = 5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_3d8;
      if (pUStack_3d8 == (UnityEngine_AudioClip *)0x0) {
        uStack_3a0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_3a0 = 7;
      pSVar18 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_3dc + 0xad) & 1) != 0) && (*(int *)(*piStack_3dc + 0x60) == 0)) {
        uStack_3a0 = 8;
        func_0x00e97f1c();
      }
      uStack_3a0 = 9;
      pSVar18 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_3e0,pSVar18,
                           (System_String *)pUStack_3ac,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStack_3a0 = 10;
        func_0x00e899f0();
        pSVar18 = extraout_r1_02;
        pSVar10 = extraout_r2_12;
      }
      uStack_3a0 = 0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar18,(void *)0x0);
      uVar27 = CONCAT44(puStack_3d0,&uStack_3c4);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar8 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_3a0 = 0xffffffff;
      iVar11 = func_0x00e91ac4(iStack_3a8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_04;
      pos_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar27 = uStack_3b4;
      if (iVar11 != 0) {
        uStack_3a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_3bc,0,*(undefined4 *)puVar1);
        uStack_3a0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_3b8)(uStack_3bc);
        pos_00.y = (float)(int)extraout_var_05;
        pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        uVar27 = uStack_3b4;
      }
      uStack_3b4._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
      uStack_3b4._0_4_ = (AudioManager *)uVar27;
      if ((iVar8 == 0x6d) || (iVar8 != 0x76)) {
        uStack_3a0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_3b4,uStack_3b4._4_4_,pos_00,pSStack_370,pvStack_36c);
        uStack_3b4 = uVar27;
        uVar27 = uStack_3b4;
      }
      uStack_3b4 = uVar27;
      func_0x00e0bfa4(auStack_3a4);
      if (iVar25 == iStack_364) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar8 = 0x6d;
    }
    return;
  }
  uStack_3a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3a0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3a0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_408 = extraout_r3_03 << 4;
  uStack_404 = 0x6592d;
  iStack_40c = 0x7a;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar20 = method_02;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_13;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pvVar20);
  iVar8 = extraout_r3_03;
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,pSStack_3fc,
                         (void *)0x0);
    pUVar12 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_06;
    value_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    value_01.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar12,pSVar10,(void *)0x0);
    if (pUVar12 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar8 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_07;
            value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          }
          pSVar14 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar24 = UnityEngine.GameObject::AddComponent(pUVar12,pSVar14,(void *)0x0);
          if (((pUVar24 != (UnityEngine_Component *)0x0) &&
              (pUVar24->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar24 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar24,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar24,value_01.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar24,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar24,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar24,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar24,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar24,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_3a4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar8 = iStack_408;
            uVar17 = uStack_404;
code_r0x0051c0d4:
            puVar26[-1] = uVar17;
            puVar26[-2] = iVar8;
            puVar26[-3] = iStack_40c;
            puVar26[-4] = pUVar16;
            puVar26[-5] = 0xffffffff;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar12,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar12,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar24 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_42c = 0x65b5b;
  ppiVar23 = &piStackY_430;
  puStackY_49c = auStackY_500;
  uVar21 = (uint)bRam0141c434;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257cb8;
  puStackY_4a0 = &UNK_00065da1;
  ppiStackY_4a4 = ppiVar23;
  piStackY_430 = &iStack_408;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_4c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_4c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_4c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_4c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_4c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar24,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_4c0 = 0xffffffff;
    func_0x00047c54(iVar8);
  }
  else {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_4d4,4);
    uStackY_4c0 = 0xffffffff;
    iStackY_4c8 = (*(code *)*puStackY_4d0)(uStackY_4d4);
    if (iStackY_4c8 == 0) {
      uStackY_4c0 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar21 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStackY_4dc);
      puStackY_4f0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_4f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_4f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_4c0 = uVar21;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStackY_4c8);
      uStackY_4c0 = 0xe;
      iVar8 = (*(code *)*puStackY_4d8)(uStackY_4dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_4c0 = 1;
      func_0x00e97d9c(&uStackY_4ec,0,*puStackY_4f0,iStackY_4c8);
      uStackY_4c0 = 2;
      uVar5 = (*(code *)*puStackY_4e8)(uStackY_4ec);
      uStackY_4c0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_4f4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_4c0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_03;
      }
      uStackY_4c0 = 5;
      pUStackY_4fc = (UnityEngine_GameObject *)pUVar9;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStackY_4c0 = 6;
        pSVar10 = (System_String *)func_0x00e899f0();
      }
      uStackY_4c0 = 7;
      bVar3 = System.String::StartsWith(pSVar10,(System_String *)*puStackY_4f8,(void *)0x0);
      uVar27 = CONCAT44(puStackY_4f0,&uStackY_4dc);
      uVar21 = 0xd;
      if (bVar3) {
        uStackY_4c0 = 8;
        pUStackY_4fc = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_4fc,(void *)0x0);
        if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
          uStackY_4c0 = 9;
          func_0x00e899f0();
        }
        uStackY_4c0 = 10;
        func_0x00e97d5c(&uStackY_4e4,0x1e,pSStackY_4cc);
        uStackY_4c0 = 0xb;
        (*(code *)*puStackY_4e0)(uStackY_4e4,pUStackY_4fc);
        uVar21 = 0xd;
        uVar27 = CONCAT44(puStackY_4f0,&uStackY_4dc);
      }
    }
    uStackY_4c0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_4d4,0,*(undefined4 *)puVar1);
      uStackY_4c0 = 0xffffffff;
      (*(code *)*puStackY_4d0)(uStackY_4d4);
    }
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d4,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      iVar8 = (*(code *)*puStackY_4d0)(uStackY_4d4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar8 < 1) {
        func_0x00e0bfa4(auStackY_4c4);
        return;
      }
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d4,0x15,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      piVar19 = (int *)(*(code *)*puStackY_4d0)(uStackY_4d4,0);
      iVar8 = *(int *)puVar1;
      uStackY_4c0 = 0xffffffff;
      uStackY_504 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_4c0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  uStackY_504 = 0x65ecf;
  piVar19 = (int *)func_0x00e0bfa0();
  iVar8 = 0x24;
  ppiVar23 = (int **)(extraout_r3_04 << 4);
SUB_00065ed8:
  pppiStackY_574 = &ppiStackY_508;
  puStackY_56c = auStackY_5a0;
  puStackY_57c = PTR____gxx_personality_sj0_0127c070;
  puStackY_578 = &UNK_01257ce0;
  puStackY_570 = &UNK_00065fa9;
  ppiStackY_508 = ppiVar23;
  func_0x00e0bfbc(auStackY_594);
  if ((piVar19 != (int *)0x0) && (*piVar19 != iVar8)) {
    uStackY_590 = 0xffffffff;
    func_0x00e89e94(&iStackY_59c,*(undefined4 *)(*piVar19 + 0x18),iVar8);
    uStackY_590 = 1;
    func_0x00e89b0c(iStackY_59c);
    uStackY_590 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_59c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar19 = (int *)(iStackY_59c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar19);
        iVar8 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_59c + -0xc),auStackY_598);
      }
    }
  }
  func_0x00e0bfa4(auStackY_594);
  return;
}



// void AudioManager__PlaySoundLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60b44

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundLoop(AudioManager *__this,System_String *name,void *method)

{
  undefined *puVar1;
  char cVar2;
  UnityEngine_Component *pUVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 uVar6;
  UnityEngine_AudioClip *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *pUVar11;
  System_Type *pSVar12;
  UnityEngine_Component *pUVar13;
  void *method_00;
  int iVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_AudioClip *pUVar16;
  int iVar17;
  undefined4 extraout_r0;
  undefined4 uVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_02;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  void *method_02;
  void *extraout_r2_09;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  int iVar25;
  undefined4 *puVar26;
  float t;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_07;
  undefined8 uVar27;
  undefined1 auStackY_4c0 [4];
  int iStackY_4bc;
  undefined1 auStackY_4b8 [4];
  undefined1 auStackY_4b4 [4];
  undefined4 uStackY_4b0;
  undefined *puStackY_49c;
  undefined *puStackY_498;
  int ***pppiStackY_494;
  undefined *puStackY_490;
  undefined1 *puStackY_48c;
  int **ppiStackY_428;
  undefined4 uStackY_424;
  undefined1 auStackY_420 [4];
  UnityEngine_GameObject *pUStackY_41c;
  undefined4 *puStackY_418;
  undefined4 *puStackY_414;
  undefined4 *puStackY_410;
  undefined4 uStackY_40c;
  undefined4 *puStackY_408;
  undefined4 uStackY_404;
  undefined4 *puStackY_400;
  undefined4 uStackY_3fc;
  undefined4 *puStackY_3f8;
  undefined4 uStackY_3f4;
  undefined4 *puStackY_3f0;
  System_Collections_ArrayList *pSStackY_3ec;
  int iStackY_3e8;
  undefined1 auStackY_3e4 [4];
  uint uStackY_3e0;
  undefined *puStackY_3cc;
  undefined *puStackY_3c8;
  int **ppiStackY_3c4;
  undefined *puStackY_3c0;
  undefined1 *puStackY_3bc;
  int *piStackY_350;
  undefined4 uStackY_34c;
  int iStack_32c;
  int iStack_328;
  undefined4 uStack_324;
  System_String *pSStack_31c;
  undefined4 *puStack_300;
  int *piStack_2fc;
  UnityEngine_AudioClip *pUStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined8 uStack_2d4;
  UnityEngine_Component *pUStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int **ppiStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  System_String *pSStack_290;
  void *pvStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  UnityEngine_Component *pUStack_214;
  undefined4 uStack_210;
  UnityEngine_AudioClip *pUStack_20c;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 auStack_1f0 [3];
  System_String *pSStack_1e4;
  System_String *pSStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  UnityEngine_AudioClip *pUStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  void **ppvStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  void *apvStack_170 [2];
  undefined4 uStack_168;
  int iStack_164;
  int aiStack_108 [4];
  System_String *pSStack_f8;
  undefined4 *puStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  System_String *pSStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    method = extraout_r2;
  }
  pUVar7 = LoadSound(pAVar5,name,method);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar11 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)apvStack_28,pUVar11),
           pUVar10 != (UnityEngine_Transform *)0x0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(pUVar10,value,apvStack_28[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value.x,(void *)__this->soundVolume);
            UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,__this->bMuteSound,(void *)0x0);
            t = UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,t,method_00);
            return;
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  pSStack_e8 = (System_String *)((ulonglong)uVar27 >> 0x20);
  uStack_30 = 0x64d65;
  pppvStack_a4 = &ppvStack_34;
  puStack_9c = (undefined1 *)(aiStack_108 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257c44;
  puStack_a0 = &UNK_00064f69;
  ppvStack_34 = apvStack_28 + 8;
  func_0x00e0bfbc(auStack_c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    __this = (AudioManager *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uStack_c0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar27,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_cc)(uStack_d0);
    if (iStack_c8 == 0) {
      uStack_c0 = 10;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_d8);
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f0 = (int *)PTR_DAT_0127c380;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_c0 = uVar22;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_c8);
      uStack_c0 = 0xc;
      iVar14 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar14 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,iStack_c8);
      uStack_c0 = 2;
      uVar6 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_c0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_ec);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_c0 = 5;
      pSStack_f8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
        uStack_c0 = 6;
        func_0x00e97f1c();
      }
      uStack_c0 = 7;
      pSVar8 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_f4,pSStack_e8,(void *)0x0);
      pSVar19 = pSStack_f8;
      if (pSStack_f8 == (System_String *)0x0) {
        uStack_c0 = 8;
        func_0x00e899f0();
        pSVar8 = extraout_r1;
        pSVar19 = extraout_r2_00;
      }
      uStack_c0 = 9;
      bVar4 = System.String::Equals(pSVar19,pSVar8,(void *)0x0);
      uVar27 = CONCAT44(puStack_e4,&uStack_d8);
      uVar22 = 0xb;
    } while (!bVar4);
    puVar1 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uStack_1b0 = func_0x00047c54(__this);
  cVar2 = cRam0141c418;
  aiStack_108[0] = extraout_r3 << 4;
  apvStack_170[0] = (void *)(uVar22 << 6);
  aiStack_108[1] = 0x6503b;
  piStack_184 = aiStack_108;
  puStack_17c = (undefined1 *)auStack_1f0;
  iStack_164 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_170;
  uStack_168 = aiStack_108[2];
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257c68;
  puStack_180 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar21 = extraout_r2_01;
  uVar27 = uStack_1b0;
  if (cVar2 == '\0') {
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_02;
    uVar27 = uStack_1b0;
  }
  uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
  ppvStack_1a0 = (void **)0xffffffff;
  pUVar16 = LoadMusic(pAVar5,uStack_1b0._4_4_,pvVar21);
  uStack_1b0 = uVar27;
  ppvStack_1a0 = (void **)0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_1b0,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    ppvStack_1a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_1b8,4);
    ppvStack_1a0 = (void **)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b4)(uStack_1b8);
    if (iStack_1a8 == 0) {
      ppvStack_1a0 = (void **)0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_1c0);
      puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d4 = pUVar16;
    }
    do {
      ppvStack_1a0 = ppvVar23;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_1a8);
      ppvStack_1a0 = (void **)0xe;
      iVar14 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar14 == 0) goto LAB_0006535a;
      ppvStack_1a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_1a8);
      ppvStack_1a0 = (void **)0x2;
      uVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
      ppvStack_1a0 = (void **)0x3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_1d0);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        ppvStack_1a0 = (void **)0x4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_1a0 = (void **)0x5;
      pSStack_1e0 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar7 = pUStack_1d4;
      if (pUStack_1d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_1a0 = (void **)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_1a0 = (void **)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        ppvStack_1a0 = (void **)0x8;
        pSStack_1e4 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_1e4;
      }
      ppvStack_1a0 = (void **)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_1dc,pSVar8,(void *)0x0);
      pSVar19 = pSStack_1e0;
      if (pSStack_1e0 == (System_String *)0x0) {
        ppvStack_1a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1_00;
        pSVar19 = extraout_r2_03;
      }
      ppvStack_1a0 = (void **)0xb;
      bVar4 = System.String::Equals(pSVar19,pSVar8,(void *)0x0);
      uVar27 = CONCAT44(puStack_1cc,&uStack_1c0);
      ppvVar23 = (void **)0xd;
    } while (!bVar4);
    iVar14 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_1a0 = (void **)0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_00;
      pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      pos.x = extraout_s0;
      uVar27 = uStack_1b0;
      if (iVar17 != 0) {
        ppvStack_1a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar1);
        ppvStack_1a0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_1b4)(uStack_1b8);
        pos.y = (float)(int)extraout_var_01;
        pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar27 = uStack_1b0;
      }
      uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
      uStack_1b0._0_4_ = (AudioManager *)uVar27;
      if ((iVar14 == 0x6c) || (iVar14 != 0x74)) {
        ppvStack_1a0 = (void **)0xffffffff;
        auStack_1f0[0] = uStack_168;
        PlaySoundAt((AudioManager *)uStack_1b0,uStack_1b0._4_4_,pos,apvStack_170[0]);
        uStack_1b0 = uVar27;
        uVar27 = uStack_1b0;
      }
      uStack_1b0 = uVar27;
      func_0x00e0bfa4(auStack_1a4);
      if (iVar25 == iStack_164) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar14 = 0x6c;
    }
    return;
  }
  ppvStack_1a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_1a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_1a0 = (void **)0xffffffff;
  uVar27 = func_0x00047c54(0x141c418);
  pUStack_214 = (UnityEngine_Component *)uVar27;
  iStack_1f8 = extraout_r3_00 << 4;
  iStack_32c = extraout_r3_00 << 7;
  uStack_1f4 = 0x65399;
  uStack_210 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_01;
  pUStack_20c = pUVar7;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_04;
  }
  pUVar7 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar27 >> 0x20),pvVar21);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    value_00.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUStack_214,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          uStack_218 = 0;
          UnityEngine.Transform::set_position(pUVar10,value_00,method_01);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_00.x = (float)func_0x00e97f1c();
            value_00.y = (float)(int)extraout_var_03;
            value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            pUVar3 = pUStack_214;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_00.x,pUStack_214[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar3[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_00.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            puVar26 = auStack_1f0;
            uVar6 = extraout_r0;
            iVar14 = iStack_1f8;
            uVar18 = uStack_1f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_2d4 = func_0x00e899f0();
  uVar6 = uStack_218;
  cVar2 = cRam0141c41c;
  uStack_21c = 0x655c9;
  ppiStack_2a4 = &piStack_220;
  puStack_29c = auStack_2c4 + -0x5c;
  iStack_284 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_288 = uStack_218;
  pUStack_2cc = pUStack_214;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_01257c90;
  puStack_2a0 = &UNK_00065821;
  pSStack_290 = extraout_r2_05;
  pvStack_28c = extraout_r3_01;
  piStack_220 = &iStack_1f8;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2c4);
  pvVar21 = extraout_r2_06;
  uVar27 = uStack_2d4;
  if (cVar2 == '\0') {
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_2c0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_07;
    uVar27 = uStack_2d4;
  }
  uStack_2d4._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
  uStack_2c0 = 0xffffffff;
  pUVar16 = LoadMusic(pAVar5,uStack_2d4._4_4_,pvVar21);
  uStack_2d4 = uVar27;
  uStack_2c0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_2d4,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2dc,4);
    uStack_2c0 = 0xffffffff;
    iStack_2c8 = (*(code *)*puStack_2d8)(uStack_2dc);
    if (iStack_2c8 == 0) {
      uStack_2c0 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_2e4);
      puStack_2f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2fc = (int *)PTR_DAT_0127c380;
      puStack_300 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2f8 = pUVar16;
    }
    do {
      uStack_2c0 = uVar6;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_2c8);
      uStack_2c0 = 0xe;
      iVar14 = (*(code *)*puStack_2e0)(uStack_2e4);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_2c0 = 1;
      func_0x00e97d9c(&uStack_2ec,0,*puStack_2f0,iStack_2c8);
      uStack_2c0 = 2;
      uVar6 = (*(code *)*puStack_2e8)(uStack_2ec);
      uStack_2c0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_2f4);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_2c0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2c0 = 5;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar7 = pUStack_2f8;
      if (pUStack_2f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_2c0 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_2c0 = 7;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
        uStack_2c0 = 8;
        func_0x00e97f1c();
      }
      uStack_2c0 = 9;
      pSVar19 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_300,pSVar19,
                           (System_String *)pUStack_2cc,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStack_2c0 = 10;
        func_0x00e899f0();
        pSVar19 = extraout_r1_01;
        pSVar8 = extraout_r2_08;
      }
      uStack_2c0 = 0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar19,(void *)0x0);
      uVar27 = CONCAT44(puStack_2f0,&uStack_2e4);
      uVar6 = 0xd;
    } while (!bVar4);
    iVar14 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_2c0 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_2c8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_04;
      pos_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar27 = uStack_2d4;
      if (iVar17 != 0) {
        uStack_2c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)puVar1);
        uStack_2c0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_2d8)(uStack_2dc);
        pos_00.y = (float)(int)extraout_var_05;
        pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        uVar27 = uStack_2d4;
      }
      uStack_2d4._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
      uStack_2d4._0_4_ = (AudioManager *)uVar27;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_2c0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_2d4,uStack_2d4._4_4_,pos_00,pSStack_290,pvStack_28c);
        uStack_2d4 = uVar27;
        uVar27 = uStack_2d4;
      }
      uStack_2d4 = uVar27;
      func_0x00e0bfa4(auStack_2c4);
      if (iVar25 == iStack_284) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return;
  }
  uStack_2c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2c0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_328 = extraout_r3_02 << 4;
  uStack_324 = 0x6592d;
  iStack_32c = 0x7a;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_02;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_09;
  }
  pUVar7 = LoadSound(pAVar5,name_00,pvVar21);
  iVar14 = extraout_r3_02;
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,pSStack_31c,
                        (void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_06;
    value_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    value_01.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar10,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_07;
            value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_2c4 + -0x5c);
            uVar6 = extraout_r0_00;
            iVar14 = iStack_328;
            uVar18 = uStack_324;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar14;
            puVar26[-3] = iStack_32c;
            puVar26[-4] = pUVar16;
            puVar26[-5] = 0xffffffff;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar9,uVar6);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_34c = 0x65b5b;
  ppiVar24 = &piStackY_350;
  puStackY_3bc = auStackY_420;
  uVar22 = (uint)bRam0141c434;
  puStackY_3cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3c8 = &UNK_01257cb8;
  puStackY_3c0 = &UNK_00065da1;
  ppiStackY_3c4 = ppiVar24;
  piStackY_350 = &iStack_328;
  func_0x00e0bfbc(auStackY_3e4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStackY_3e0 = 0xffffffff;
  pSStackY_3ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3ec,(void *)0x0);
  uStackY_3e0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    uStackY_3e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_3e0 = 0xffffffff;
    func_0x00047c54(iVar14);
  }
  else {
    uStackY_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3f4,4);
    uStackY_3e0 = 0xffffffff;
    iStackY_3e8 = (*(code *)*puStackY_3f0)(uStackY_3f4);
    if (iStackY_3e8 == 0) {
      uStackY_3e0 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStackY_3fc);
      puStackY_410 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_414 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_418 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3e0 = uVar22;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStackY_3e8);
      uStackY_3e0 = 0xe;
      iVar14 = (*(code *)*puStackY_3f8)(uStackY_3fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_3e0 = 1;
      func_0x00e97d9c(&uStackY_40c,0,*puStackY_410,iStackY_3e8);
      uStackY_3e0 = 2;
      uVar6 = (*(code *)*puStackY_408)(uStackY_40c);
      uStackY_3e0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStackY_414);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_3e0 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_02;
      }
      uStackY_3e0 = 5;
      pUStackY_41c = (UnityEngine_GameObject *)pUVar15;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStackY_3e0 = 6;
        pSVar8 = (System_String *)func_0x00e899f0();
      }
      uStackY_3e0 = 7;
      bVar4 = System.String::StartsWith(pSVar8,(System_String *)*puStackY_418,(void *)0x0);
      uVar27 = CONCAT44(puStackY_410,&uStackY_3fc);
      uVar22 = 0xd;
      if (bVar4) {
        uStackY_3e0 = 8;
        pUStackY_41c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_41c,(void *)0x0);
        if (pSStackY_3ec == (System_Collections_ArrayList *)0x0) {
          uStackY_3e0 = 9;
          func_0x00e899f0();
        }
        uStackY_3e0 = 10;
        func_0x00e97d5c(&uStackY_404,0x1e,pSStackY_3ec);
        uStackY_3e0 = 0xb;
        (*(code *)*puStackY_400)(uStackY_404,pUStackY_41c);
        uVar22 = 0xd;
        uVar27 = CONCAT44(puStackY_410,&uStackY_3fc);
      }
    }
    uStackY_3e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_3f4,0,*(undefined4 *)puVar1);
      uStackY_3e0 = 0xffffffff;
      (*(code *)*puStackY_3f0)(uStackY_3f4);
    }
    if (pSStackY_3ec != (System_Collections_ArrayList *)0x0) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3f4,0x17,pSStackY_3ec);
      uStackY_3e0 = 0xffffffff;
      iVar14 = (*(code *)*puStackY_3f0)(uStackY_3f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar14 < 1) {
        func_0x00e0bfa4(auStackY_3e4);
        return;
      }
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3f4,0x15,pSStackY_3ec);
      uStackY_3e0 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_3f0)(uStackY_3f4,0);
      iVar14 = *(int *)puVar1;
      uStackY_3e0 = 0xffffffff;
      uStackY_424 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_3e0 = 0xffffffff;
  uStackY_424 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar14 = 0x24;
  ppiVar24 = (int **)(extraout_r3_03 << 4);
SUB_00065ed8:
  pppiStackY_494 = &ppiStackY_428;
  puStackY_48c = auStackY_4c0;
  puStackY_49c = PTR____gxx_personality_sj0_0127c070;
  puStackY_498 = &UNK_01257ce0;
  puStackY_490 = &UNK_00065fa9;
  ppiStackY_428 = ppiVar24;
  func_0x00e0bfbc(auStackY_4b4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar14)) {
    uStackY_4b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_4bc,*(undefined4 *)(*piVar20 + 0x18),iVar14);
    uStackY_4b0 = 1;
    func_0x00e89b0c(iStackY_4bc);
    uStackY_4b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_4bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_4bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar14 = *piVar20;
        bVar4 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar4);
      *piVar20 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStackY_4bc + -0xc),auStackY_4b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_4b4);
  return;
}



// bool AudioManager__IsPlaying (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60d64

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioManager::IsPlaying(AudioManager *__this,System_String *name,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  UnityEngine_Component *pUVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  int iVar12;
  AudioManager *pAVar13;
  UnityEngine_AudioClip *pUVar14;
  UnityEngine_AudioClip *pUVar15;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar16;
  System_Type *pSVar17;
  UnityEngine_Component *pUVar18;
  undefined4 extraout_r0;
  undefined4 uVar19;
  System_String *pSVar20;
  undefined4 extraout_r0_00;
  int *piVar21;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_02;
  System_String *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_00;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *method_01;
  void *extraout_r2_08;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar23;
  void **ppvVar24;
  int **ppiVar25;
  undefined4 unaff_r8;
  int iVar26;
  undefined4 *puVar27;
  float extraout_s0;
  float extraout_s0_00;
  float value_01;
  float value_02;
  float extraout_s0_01;
  float fVar28;
  float extraout_s0_02;
  float value_03;
  float value_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined8 uVar29;
  undefined1 auStackY_490 [4];
  int iStackY_48c;
  undefined1 auStackY_488 [4];
  undefined1 auStackY_484 [4];
  undefined4 uStackY_480;
  undefined *puStackY_46c;
  undefined *puStackY_468;
  int ***pppiStackY_464;
  undefined *puStackY_460;
  undefined1 *puStackY_45c;
  int **ppiStackY_3f8;
  undefined4 uStackY_3f4;
  undefined1 auStackY_3f0 [4];
  UnityEngine_GameObject *pUStackY_3ec;
  undefined4 *puStackY_3e8;
  undefined4 *puStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined4 uStackY_3dc;
  undefined4 *puStackY_3d8;
  undefined4 uStackY_3d4;
  undefined4 *puStackY_3d0;
  undefined4 uStackY_3cc;
  undefined4 *puStackY_3c8;
  undefined4 uStackY_3c4;
  undefined4 *puStackY_3c0;
  System_Collections_ArrayList *pSStackY_3bc;
  int iStackY_3b8;
  undefined1 auStackY_3b4 [4];
  uint uStackY_3b0;
  undefined *puStackY_39c;
  undefined *puStackY_398;
  int **ppiStackY_394;
  undefined *puStackY_390;
  undefined1 *puStackY_38c;
  int *piStackY_320;
  undefined4 uStackY_31c;
  int iStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  System_String *pSStack_2ec;
  undefined4 *puStack_2d0;
  int *piStack_2cc;
  UnityEngine_AudioClip *pUStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined8 uStack_2a4;
  UnityEngine_Component *pUStack_29c;
  int iStack_298;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  undefined *puStack_278;
  int **ppiStack_274;
  undefined *puStack_270;
  undefined1 *puStack_26c;
  System_String *pSStack_260;
  void *pvStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  UnityEngine_Component *pUStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 auStack_1c0 [3];
  System_String *pSStack_1b4;
  System_String *pSStack_1b0;
  undefined4 *puStack_1ac;
  int *piStack_1a8;
  UnityEngine_AudioClip *pUStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined8 uStack_180;
  int iStack_178;
  undefined1 auStack_174 [4];
  void **ppvStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  void *apvStack_140 [2];
  undefined4 uStack_138;
  int iStack_134;
  int aiStack_d8 [4];
  System_String *pSStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  System_String *pSStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  uVar23 = (uint)bRam0141c414;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257c44;
  puStack_70 = &UNK_00064f69;
  pSStack_b8 = name;
  func_0x00e0bfbc(auStack_94);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
  }
  uStack_90 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 10;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xb;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_bc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c0 = (int *)PTR_DAT_0127c380;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_90 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_98);
      uStack_90 = 0xc;
      iVar9 = (*(code *)*puStack_a4)(uStack_a8);
      if (iVar9 == 0) {
        iVar9 = 0x61;
        bVar5 = false;
        goto LAB_00064fa2;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
      uStack_90 = 2;
      uVar7 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_bc);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        pUVar10 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_90 = 5;
      pSStack_c8 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
        uStack_90 = 6;
        func_0x00e97f1c();
      }
      uStack_90 = 7;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_c4,pSStack_b8,(void *)0x0);
      pSVar20 = pSStack_c8;
      if (pSStack_c8 == (System_String *)0x0) {
        uStack_90 = 8;
        func_0x00e899f0();
        pSVar11 = extraout_r1;
        pSVar20 = extraout_r2;
      }
      uStack_90 = 9;
      bVar5 = System.String::Equals(pSVar20,pSVar11,(void *)0x0);
      uVar29 = CONCAT44(puStack_b4,&uStack_a8);
      uVar23 = 0xb;
    } while (!bVar5);
    bVar5 = true;
    iVar9 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar9 == 0x61) || (iVar9 != 99)) {
      bVar5 = false;
    }
    func_0x00e0bfa4(auStack_94);
    return bVar5;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uStack_180 = func_0x00047c54(unaff_r8);
  cVar3 = cRam0141c418;
  aiStack_d8[0] = extraout_r3 << 4;
  apvStack_140[0] = (void *)(uVar23 << 6);
  aiStack_d8[1] = 0x6503b;
  piStack_154 = aiStack_d8;
  puStack_14c = (undefined1 *)auStack_1c0;
  iStack_134 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar24 = apvStack_140;
  uStack_138 = aiStack_d8[2];
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_01257c68;
  puStack_150 = &UNK_00065291;
  pAVar13 = (AudioManager *)func_0x00e0bfbc(auStack_174);
  pvVar22 = extraout_r2_00;
  uVar29 = uStack_180;
  if (cVar3 == '\0') {
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_01;
    uVar29 = uStack_180;
  }
  uStack_180._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  ppvStack_170 = (void **)0xffffffff;
  pUVar14 = LoadMusic(pAVar13,uStack_180._4_4_,pvVar22);
  uStack_180 = uVar29;
  ppvStack_170 = (void **)0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_180,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    ppvStack_170 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_188,4);
    ppvStack_170 = (void **)0xffffffff;
    iStack_178 = (*(code *)*puStack_184)(uStack_188);
    if (iStack_178 == 0) {
      ppvStack_170 = (void **)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      ppvVar24 = (void **)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_190);
      puStack_19c = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1a8 = (int *)PTR_DAT_0127c380;
      puStack_1ac = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1a4 = pUVar14;
    }
    do {
      ppvStack_170 = ppvVar24;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_178);
      ppvStack_170 = (void **)0xe;
      iVar9 = (*(code *)*puStack_18c)(uStack_190);
      if (iVar9 == 0) goto LAB_0006535a;
      ppvStack_170 = (void **)0x1;
      func_0x00e97d9c(&uStack_198,0,*puStack_19c,iStack_178);
      ppvStack_170 = (void **)0x2;
      uVar7 = (*(code *)*puStack_194)(uStack_198);
      ppvStack_170 = (void **)0x3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_1a0);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        ppvStack_170 = (void **)0x4;
        pUVar10 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_170 = (void **)0x5;
      pSStack_1b0 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      pUVar14 = pUStack_1a4;
      if (pUStack_1a4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_170 = (void **)0x6;
        pUVar14 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_170 = (void **)0x7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      if (((*(byte *)(*piStack_1a8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a8 + 0x60) == 0)) {
        ppvStack_170 = (void **)0x8;
        pSStack_1b4 = pSVar11;
        func_0x00e97f1c();
        pSVar11 = pSStack_1b4;
      }
      ppvStack_170 = (void **)0x9;
      pSVar11 = System.String::Concat((void *)0x0,(System_String *)*puStack_1ac,pSVar11,(void *)0x0)
      ;
      pSVar20 = pSStack_1b0;
      if (pSStack_1b0 == (System_String *)0x0) {
        ppvStack_170 = (void **)0xa;
        func_0x00e899f0();
        pSVar11 = extraout_r1_00;
        pSVar20 = extraout_r2_02;
      }
      ppvStack_170 = (void **)0xb;
      bVar5 = System.String::Equals(pSVar20,pSVar11,(void *)0x0);
      uVar29 = CONCAT44(puStack_19c,&uStack_190);
      ppvVar24 = (void **)0xd;
    } while (!bVar5);
    iVar9 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_170 = (void **)0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
      uVar29 = CONCAT44(extraout_s2,extraout_s1);
      fVar28 = extraout_s0;
      uVar1 = uStack_180;
      if (iVar12 != 0) {
        ppvStack_170 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_188,0,*(undefined4 *)puVar2);
        ppvStack_170 = (void **)0xffffffff;
        uVar29 = (*(code *)*puStack_184)(uStack_188);
        fVar28 = (float)uVar29;
        uVar29 = CONCAT44(extraout_s2_00,(int)((ulonglong)uVar29 >> 0x20));
        uVar1 = uStack_180;
      }
      uStack_180._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_180._0_4_ = (AudioManager *)uVar1;
      if ((iVar9 == 0x6c) || (iVar9 != 0x74)) {
        ppvStack_170 = (void **)0xffffffff;
        auStack_1c0[0] = uStack_138;
        pos_00.y = (float)(int)uVar29;
        pos_00.z = (float)(int)((ulonglong)uVar29 >> 0x20);
        pos_00.x = fVar28;
        PlaySoundAt((AudioManager *)uStack_180,uStack_180._4_4_,pos_00,apvStack_140[0]);
        uStack_180 = uVar1;
        uVar1 = uStack_180;
      }
      uStack_180 = uVar1;
      func_0x00e0bfa4(auStack_174);
      if (iVar26 == iStack_134) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar9 = 0x6c;
    }
    return false;
  }
  ppvStack_170 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_170 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_170 = (void **)0xffffffff;
  uVar29 = func_0x00047c54(0x141c418);
  pUStack_1e4 = (UnityEngine_Component *)uVar29;
  iStack_1c8 = extraout_r3_00 << 4;
  iStack_2fc = extraout_r3_00 << 7;
  uStack_1c4 = 0x65399;
  uStack_1e0 = 0x141c418;
  pAVar13 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_00;
  if (pAVar13 == (AudioManager *)0x0) {
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_03;
  }
  pUVar15 = LoadSound(pAVar13,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar11,(void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar29 = CONCAT44(extraout_s2_01,extraout_s1_00);
    UnityEngine.GameObject::_ctor(__this_00,pSVar11,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar16 = UnityEngine.Component::get_transform(pUStack_1e4,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar16,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          uStack_1e8 = 0;
          value.y = (float)(int)uVar29;
          value.z = (float)(int)((ulonglong)uVar29 >> 0x20);
          value.x = extraout_s0_00;
          UnityEngine.Transform::set_position(pUVar8,value,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar17 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(__this_00,pSVar17,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar18,pUVar15,(void *)0x0);
            pUVar4 = pUStack_1e4;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_01,pUStack_1e4[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar4[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar27 = auStack_1c0;
            uVar7 = extraout_r0;
            iVar9 = iStack_1c8;
            uVar19 = uStack_1c4;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_2a4 = func_0x00e899f0();
  uVar7 = uStack_1e8;
  cVar3 = cRam0141c41c;
  uStack_1ec = 0x655c9;
  ppiStack_274 = &piStack_1f0;
  puStack_26c = auStack_294 + -0x5c;
  iStack_254 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_258 = uStack_1e8;
  pUStack_29c = pUStack_1e4;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  puStack_278 = &UNK_01257c90;
  puStack_270 = &UNK_00065821;
  pSStack_260 = extraout_r2_04;
  pvStack_25c = extraout_r3_01;
  piStack_1f0 = &iStack_1c8;
  pAVar13 = (AudioManager *)func_0x00e0bfbc(auStack_294);
  pvVar22 = extraout_r2_05;
  uVar29 = uStack_2a4;
  if (cVar3 == '\0') {
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_290 = 0xffffffff;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_06;
    uVar29 = uStack_2a4;
  }
  uStack_2a4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  uStack_290 = 0xffffffff;
  pUVar14 = LoadMusic(pAVar13,uStack_2a4._4_4_,pvVar22);
  uStack_2a4 = uVar29;
  uStack_290 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2a4,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_290 = 0xffffffff;
    func_0x00e97d5c(&uStack_2ac,4);
    uStack_290 = 0xffffffff;
    iStack_298 = (*(code *)*puStack_2a8)(uStack_2ac);
    if (iStack_298 == 0) {
      uStack_290 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_2b4);
      puStack_2c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2c4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2cc = (int *)PTR_DAT_0127c380;
      puStack_2d0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2c8 = pUVar14;
    }
    do {
      uStack_290 = uVar7;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_298);
      uStack_290 = 0xe;
      iVar9 = (*(code *)*puStack_2b0)(uStack_2b4);
      if (iVar9 == 0) goto LAB_000658ee;
      uStack_290 = 1;
      func_0x00e97d9c(&uStack_2bc,0,*puStack_2c0,iStack_298);
      uStack_290 = 2;
      uVar7 = (*(code *)*puStack_2b8)(uStack_2bc);
      uStack_290 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_2c4);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_290 = 4;
        pUVar10 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_290 = 5;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      pUVar14 = pUStack_2c8;
      if (pUStack_2c8 == (UnityEngine_AudioClip *)0x0) {
        uStack_290 = 6;
        pUVar14 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_290 = 7;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      if (((*(byte *)(*piStack_2cc + 0xad) & 1) != 0) && (*(int *)(*piStack_2cc + 0x60) == 0)) {
        uStack_290 = 8;
        func_0x00e97f1c();
      }
      uStack_290 = 9;
      pSVar20 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_2d0,pSVar20,
                           (System_String *)pUStack_29c,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_290 = 10;
        func_0x00e899f0();
        pSVar20 = extraout_r1_01;
        pSVar11 = extraout_r2_07;
      }
      uStack_290 = 0xb;
      bVar5 = System.String::Equals(pSVar11,pSVar20,(void *)0x0);
      uVar29 = CONCAT44(puStack_2c0,&uStack_2b4);
      uVar7 = 0xd;
    } while (!bVar5);
    iVar9 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_290 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_298,*(undefined4 *)PTR_DAT_0127c314);
      uVar29 = CONCAT44(extraout_s2_02,extraout_s1_01);
      fVar28 = extraout_s0_01;
      uVar1 = uStack_2a4;
      if (iVar12 != 0) {
        uStack_290 = 0xffffffff;
        func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)puVar2);
        uStack_290 = 0xffffffff;
        uVar29 = (*(code *)*puStack_2a8)(uStack_2ac);
        fVar28 = (float)uVar29;
        uVar29 = CONCAT44(extraout_s2_03,(int)((ulonglong)uVar29 >> 0x20));
        uVar1 = uStack_2a4;
      }
      uStack_2a4._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_2a4._0_4_ = (AudioManager *)uVar1;
      if ((iVar9 == 0x6d) || (iVar9 != 0x76)) {
        uStack_290 = 0xffffffff;
        pos.y = (float)(int)uVar29;
        pos.z = (float)(int)((ulonglong)uVar29 >> 0x20);
        pos.x = fVar28;
        PlaySoundAt((AudioManager *)uStack_2a4,uStack_2a4._4_4_,pos,pSStack_260,pvStack_25c);
        uStack_2a4 = uVar1;
        uVar1 = uStack_2a4;
      }
      uStack_2a4 = uVar1;
      func_0x00e0bfa4(auStack_294);
      if (iVar26 == iStack_254) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar9 = 0x6d;
    }
    return false;
  }
  uStack_290 = 0xffffffff;
  func_0x00e899f0();
  uStack_290 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_290 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_2f8 = extraout_r3_02 << 4;
  uStack_2f4 = 0x6592d;
  iStack_2fc = 0x7a;
  pAVar13 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_01;
  if (pAVar13 == (AudioManager *)0x0) {
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_08;
  }
  pUVar15 = LoadSound(pAVar13,name_00,pvVar22);
  iVar9 = extraout_r3_02;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar11,pSStack_2ec,
                         (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar29 = CONCAT44(extraout_s2_04,extraout_s1_02);
    UnityEngine.GameObject::_ctor(__this_00,pSVar11,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        iVar9 = 0;
        UnityEngine.Transform::set_parent(pUVar8,pUVar16,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          value_00.y = (float)(int)uVar29;
          value_00.z = (float)(int)((ulonglong)uVar29 >> 0x20);
          value_00.x = extraout_s0_02;
          UnityEngine.Transform::set_position(pUVar8,value_00,method_01);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar17 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(__this_00,pSVar17,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar18,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_03,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_04,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar27 = (undefined4 *)(auStack_294 + -0x5c);
            uVar7 = extraout_r0_00;
            iVar9 = iStack_2f8;
            uVar19 = uStack_2f4;
UnityEngine_Object_Destroy:
            puVar27[-1] = uVar19;
            puVar27[-2] = iVar9;
            puVar27[-3] = iStack_2fc;
            puVar27[-4] = pUVar14;
            puVar27[-5] = 0xffffffff;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar6 = (*pcRam01424a64)(__this_00,uVar7);
            return (bool)uVar6;
          }
        }
      }
    }
  }
  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_31c = 0x65b5b;
  ppiVar25 = &piStackY_320;
  puStackY_38c = auStackY_3f0;
  uVar23 = (uint)bRam0141c434;
  puStackY_39c = PTR____gxx_personality_sj0_0127c070;
  puStackY_398 = &UNK_01257cb8;
  puStackY_390 = &UNK_00065da1;
  ppiStackY_394 = ppiVar25;
  piStackY_320 = &iStack_2f8;
  func_0x00e0bfbc(auStackY_3b4);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    bRam0141c434 = 1;
  }
  uStackY_3b0 = 0xffffffff;
  pSStackY_3bc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3bc,(void *)0x0);
  uStackY_3b0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    uStackY_3b0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_3b0 = 0xffffffff;
    func_0x00047c54(iVar9);
LAB_00065eba:
    uStackY_3b0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_3b0 = 0xffffffff;
    uVar7 = 0x65ecf;
    piVar21 = (int *)func_0x00e0bfa0();
    iVar9 = 0x24;
    ppiVar25 = (int **)(extraout_r3_03 << 4);
  }
  else {
    uStackY_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3c4,4);
    uStackY_3b0 = 0xffffffff;
    iStackY_3b8 = (*(code *)*puStackY_3c0)(uStackY_3c4);
    if (iStackY_3b8 == 0) {
      uStackY_3b0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_3cc);
      puStackY_3e0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3e4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3e8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3b0 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_3b8);
      uStackY_3b0 = 0xe;
      iVar9 = (*(code *)*puStackY_3c8)(uStackY_3cc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStackY_3b0 = 1;
      func_0x00e97d9c(&uStackY_3dc,0,*puStackY_3e0,iStackY_3b8);
      uStackY_3b0 = 2;
      uVar7 = (*(code *)*puStackY_3d8)(uStackY_3dc);
      uStackY_3b0 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStackY_3e4);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStackY_3b0 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_02;
      }
      uStackY_3b0 = 5;
      pUStackY_3ec = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_3b0 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_3b0 = 7;
      bVar5 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_3e8,(void *)0x0);
      uVar29 = CONCAT44(puStackY_3e0,&uStackY_3cc);
      uVar23 = 0xd;
      if (bVar5) {
        uStackY_3b0 = 8;
        pUStackY_3ec = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3ec,(void *)0x0);
        if (pSStackY_3bc == (System_Collections_ArrayList *)0x0) {
          uStackY_3b0 = 9;
          func_0x00e899f0();
        }
        uStackY_3b0 = 10;
        func_0x00e97d5c(&uStackY_3d4,0x1e,pSStackY_3bc);
        uStackY_3b0 = 0xb;
        (*(code *)*puStackY_3d0)(uStackY_3d4,pUStackY_3ec);
        uVar23 = 0xd;
        uVar29 = CONCAT44(puStackY_3e0,&uStackY_3cc);
      }
    }
    uStackY_3b0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStackY_3b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStackY_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_3c4,0,*(undefined4 *)puVar2);
      uStackY_3b0 = 0xffffffff;
      (*(code *)*puStackY_3c0)(uStackY_3c4);
    }
    if (pSStackY_3bc == (System_Collections_ArrayList *)0x0) goto LAB_00065eba;
    uStackY_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3c4,0x17,pSStackY_3bc);
    uStackY_3b0 = 0xffffffff;
    iVar9 = (*(code *)*puStackY_3c0)(uStackY_3c4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar9 < 1) {
      uVar6 = func_0x00e0bfa4(auStackY_3b4);
      return (bool)uVar6;
    }
    uStackY_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3c4,0x15,pSStackY_3bc);
    uStackY_3b0 = 0xffffffff;
    piVar21 = (int *)(*(code *)*puStackY_3c0)(uStackY_3c4,0);
    iVar9 = *(int *)puVar2;
    uStackY_3b0 = 0xffffffff;
    uVar7 = 0x65e73;
  }
  pppiStackY_464 = &ppiStackY_3f8;
  puStackY_45c = auStackY_490;
  puStackY_46c = PTR____gxx_personality_sj0_0127c070;
  puStackY_468 = &UNK_01257ce0;
  puStackY_460 = &UNK_00065fa9;
  ppiStackY_3f8 = ppiVar25;
  uStackY_3f4 = uVar7;
  func_0x00e0bfbc(auStackY_484);
  if (piVar21 != (int *)0x0) {
    if (*piVar21 == iVar9) goto LAB_00065f66;
    uStackY_480 = 0xffffffff;
    func_0x00e89e94(&iStackY_48c,*(undefined4 *)(*piVar21 + 0x18),iVar9);
    uStackY_480 = 1;
    func_0x00e89b0c(iStackY_48c);
    uStackY_480 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_48c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar21 = (int *)(iStackY_48c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar21);
        iVar9 = *piVar21;
        bVar5 = (bool)hasExclusiveAccess(piVar21);
      } while (!bVar5);
      *piVar21 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        func_0x00e0c148((undefined *)(iStackY_48c + -0xc),auStackY_488);
      }
    }
  }
  piVar21 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStackY_484);
  return SUB41(piVar21,0);
}



// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x61044

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 pos_00;
  UnityEngine_Vector3 pos_01;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  UnityEngine_Component *pUVar4;
  bool bVar5;
  AudioManager *pAVar6;
  undefined4 uVar7;
  UnityEngine_AudioClip *pUVar8;
  UnityEngine_Transform *pUVar9;
  int iVar10;
  UnityEngine_Object *pUVar11;
  System_String *pSVar12;
  int iVar13;
  UnityEngine_AudioClip *pUVar14;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  undefined4 extraout_r0;
  undefined4 uVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  System_String *extraout_r2_06;
  void *method_01;
  void *extraout_r2_07;
  void *pvVar21;
  int extraout_r3;
  void *extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void **ppvVar22;
  uint uVar23;
  int **ppiVar24;
  int iVar25;
  undefined4 *puVar26;
  float extraout_s0;
  float extraout_s0_00;
  float value_01;
  float value_02;
  float extraout_s0_01;
  float fVar27;
  float extraout_s0_02;
  float value_03;
  float value_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined8 uVar28;
  undefined4 in_stack_00000000;
  undefined1 auStackY_3c0 [4];
  int iStackY_3bc;
  undefined1 auStackY_3b8 [4];
  undefined1 auStackY_3b4 [4];
  undefined4 uStackY_3b0;
  undefined *puStackY_39c;
  undefined *puStackY_398;
  int ***pppiStackY_394;
  undefined *puStackY_390;
  undefined1 *puStackY_38c;
  int **ppiStackY_328;
  undefined4 uStackY_324;
  undefined1 auStackY_320 [4];
  UnityEngine_GameObject *pUStackY_31c;
  undefined4 *puStackY_318;
  undefined4 *puStackY_314;
  undefined4 *puStackY_310;
  undefined4 uStackY_30c;
  undefined4 *puStackY_308;
  undefined4 uStackY_304;
  undefined4 *puStackY_300;
  undefined4 uStackY_2fc;
  undefined4 *puStackY_2f8;
  undefined4 uStackY_2f4;
  undefined4 *puStackY_2f0;
  System_Collections_ArrayList *pSStackY_2ec;
  int iStackY_2e8;
  undefined1 auStackY_2e4 [4];
  uint uStackY_2e0;
  undefined *puStackY_2cc;
  undefined *puStackY_2c8;
  int **ppiStackY_2c4;
  undefined *puStackY_2c0;
  undefined1 *puStackY_2bc;
  int *piStackY_250;
  undefined4 uStackY_24c;
  int iStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  System_String *pSStack_21c;
  undefined4 *puStack_200;
  int *piStack_1fc;
  UnityEngine_AudioClip *pUStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  UnityEngine_Component *pUStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int **ppiStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  System_String *pSStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  UnityEngine_Component *pUStack_114;
  undefined4 uStack_110;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 auStack_f0 [3];
  System_String *pSStack_e4;
  System_String *pSStack_e0;
  undefined4 *puStack_dc;
  int *piStack_d8;
  UnityEngine_AudioClip *pUStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  AudioManager *pAStack_b0;
  System_String *pSStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  void **ppvStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  void **ppvStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  void *apvStack_70 [2];
  undefined4 uStack_68;
  void *pvStack_64;
  
  cVar3 = cRam0141c418;
  ppvStack_84 = apvStack_70 + 0x1a;
  puStack_7c = (undefined1 *)auStack_f0;
  pvStack_64 = *(void **)PTR____stack_chk_guard_0127c00c;
  ppvVar22 = apvStack_70;
  uStack_68 = in_stack_00000000;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01257c68;
  puStack_80 = &UNK_00065291;
  pAStack_b0 = __this;
  pSStack_ac = name;
  apvStack_70[0] = method;
  pAVar6 = (AudioManager *)func_0x00e0bfbc(pos.x,pos.y,auStack_a4);
  pvVar21 = extraout_r2;
  if (cVar3 == '\0') {
    ppvStack_a0 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    ppvStack_a0 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    ppvStack_a0 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    ppvStack_a0 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppvStack_a0 = (void **)0xffffffff;
    pAVar6 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar6;
    pvVar21 = extraout_r2_00;
  }
  ppvStack_a0 = (void **)0xffffffff;
  pUVar8 = LoadMusic(pAVar6,pSStack_ac,pvVar21);
  ppvStack_a0 = (void **)0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_b0,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    ppvStack_a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_b8,4);
    ppvStack_a0 = (void **)0xffffffff;
    iStack_a8 = (*(code *)*puStack_b4)(uStack_b8);
    if (iStack_a8 == 0) {
      ppvStack_a0 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar22 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_c0);
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_d8 = (int *)PTR_DAT_0127c380;
      puStack_dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_d4 = pUVar8;
    }
    do {
      ppvStack_a0 = ppvVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_a8);
      ppvStack_a0 = (void **)0xe;
      iVar10 = (*(code *)*puStack_bc)(uStack_c0);
      if (iVar10 == 0) goto LAB_0006535a;
      ppvStack_a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      ppvStack_a0 = (void **)0x2;
      uVar7 = (*(code *)*puStack_c4)(uStack_c8);
      ppvStack_a0 = (void **)0x3;
      pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_d0);
      if (pUVar11 == (UnityEngine_Object *)0x0) {
        ppvStack_a0 = (void **)0x4;
        pUVar11 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_a0 = (void **)0x5;
      pSStack_e0 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
      pUVar8 = pUStack_d4;
      if (pUStack_d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_a0 = (void **)0x6;
        pUVar8 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_a0 = (void **)0x7;
      pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_d8 + 0x60) == 0)) {
        ppvStack_a0 = (void **)0x8;
        pSStack_e4 = pSVar12;
        func_0x00e97f1c();
        pSVar12 = pSStack_e4;
      }
      ppvStack_a0 = (void **)0x9;
      pSVar12 = System.String::Concat((void *)0x0,(System_String *)*puStack_dc,pSVar12,(void *)0x0);
      pSVar19 = pSStack_e0;
      if (pSStack_e0 == (System_String *)0x0) {
        ppvStack_a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar12 = extraout_r1;
        pSVar19 = extraout_r2_01;
      }
      ppvStack_a0 = (void **)0xb;
      bVar5 = System.String::Equals(pSVar19,pSVar12,(void *)0x0);
      uVar28 = CONCAT44(puStack_cc,&uStack_c0);
      ppvVar22 = (void **)0xd;
    } while (!bVar5);
    iVar10 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_a0 = (void **)0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar28 = CONCAT44(extraout_s2,extraout_s1);
      fVar27 = extraout_s0;
      if (iVar13 != 0) {
        ppvStack_a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)puVar2);
        ppvStack_a0 = (void **)0xffffffff;
        uVar28 = (*(code *)*puStack_b4)(uStack_b8);
        fVar27 = (float)uVar28;
        uVar28 = CONCAT44(extraout_s2_00,(int)((ulonglong)uVar28 >> 0x20));
      }
      if ((iVar10 == 0x6c) || (iVar10 != 0x74)) {
        ppvStack_a0 = (void **)0xffffffff;
        auStack_f0[0] = uStack_68;
        pos_01.y = (float)(int)uVar28;
        pos_01.z = (float)(int)((ulonglong)uVar28 >> 0x20);
        pos_01.x = fVar27;
        PlaySoundAt(pAStack_b0,pSStack_ac,pos_01,apvStack_70[0]);
      }
      func_0x00e0bfa4(auStack_a4);
      if ((void *)iVar25 == pvStack_64) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar10 = 0x6c;
    }
    return;
  }
  ppvStack_a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_a0 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_114 = (UnityEngine_Component *)uVar28;
  iStack_f8 = extraout_r3 << 4;
  iStack_22c = extraout_r3 << 7;
  uStack_f4 = 0x65399;
  uStack_110 = 0x141c418;
  pAVar6 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_00;
  if (pAVar6 == (AudioManager *)0x0) {
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    pAVar6 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar6;
    pvVar21 = extraout_r2_02;
  }
  pUVar14 = LoadSound(pAVar6,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar12,(void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar28 = CONCAT44(extraout_s2_01,extraout_s1_00);
    UnityEngine.GameObject::_ctor(__this_00,pSVar12,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar15 = UnityEngine.Component::get_transform(pUStack_114,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar15,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uStack_118 = 0;
          value.y = (float)(int)uVar28;
          value.z = (float)(int)((ulonglong)uVar28 >> 0x20);
          value.x = extraout_s0_00;
          UnityEngine.Transform::set_position(pUVar9,value,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(__this_00,pSVar16,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar17,pUVar14,(void *)0x0);
            pUVar4 = pUStack_114;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_01,pUStack_114[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar4[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
            puVar26 = auStack_f0;
            uVar7 = extraout_r0;
            iVar10 = iStack_f8;
            uVar18 = uStack_f4;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  uVar7 = uStack_118;
  cVar3 = cRam0141c41c;
  uStack_11c = 0x655c9;
  ppiStack_1a4 = &piStack_120;
  puStack_19c = auStack_1c4 + -0x5c;
  iStack_184 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_188 = uStack_118;
  pUStack_1cc = pUStack_114;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_01257c90;
  puStack_1a0 = &UNK_00065821;
  pSStack_190 = extraout_r2_03;
  pvStack_18c = extraout_r3_00;
  piStack_120 = &iStack_f8;
  pAVar6 = (AudioManager *)func_0x00e0bfbc(auStack_1c4);
  pvVar21 = extraout_r2_04;
  uVar28 = uStack_1d4;
  if (cVar3 == '\0') {
    uStack_1c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_1c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_1c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_1c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_1c0 = 0xffffffff;
    pAVar6 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar6;
    pvVar21 = extraout_r2_05;
    uVar28 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_1c0 = 0xffffffff;
  pUVar8 = LoadMusic(pAVar6,uStack_1d4._4_4_,pvVar21);
  uStack_1d4 = uVar28;
  uStack_1c0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1d4,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1f8 = pUVar8;
    }
    do {
      uStack_1c0 = uVar7;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1c8);
      uStack_1c0 = 0xe;
      iVar10 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar10 == 0) goto LAB_000658ee;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar7 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_1f4);
      if (pUVar11 == (UnityEngine_Object *)0x0) {
        uStack_1c0 = 4;
        pUVar11 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_1c0 = 5;
      pSVar12 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
      pUVar8 = pUStack_1f8;
      if (pUStack_1f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_1c0 = 6;
        pUVar8 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_1c0 = 7;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        uStack_1c0 = 8;
        func_0x00e97f1c();
      }
      uStack_1c0 = 9;
      pSVar19 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_200,pSVar19,
                           (System_String *)pUStack_1cc,(void *)0x0);
      if (pSVar12 == (System_String *)0x0) {
        uStack_1c0 = 10;
        func_0x00e899f0();
        pSVar19 = extraout_r1_00;
        pSVar12 = extraout_r2_06;
      }
      uStack_1c0 = 0xb;
      bVar5 = System.String::Equals(pSVar12,pSVar19,(void *)0x0);
      uVar28 = CONCAT44(puStack_1f0,&uStack_1e4);
      uVar7 = 0xd;
    } while (!bVar5);
    iVar10 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_1c0 = 0xffffffff;
      iVar13 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar28 = CONCAT44(extraout_s2_02,extraout_s1_01);
      fVar27 = extraout_s0_01;
      uVar1 = uStack_1d4;
      if (iVar13 != 0) {
        uStack_1c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar2);
        uStack_1c0 = 0xffffffff;
        uVar28 = (*(code *)*puStack_1d8)(uStack_1dc);
        fVar27 = (float)uVar28;
        uVar28 = CONCAT44(extraout_s2_03,(int)((ulonglong)uVar28 >> 0x20));
        uVar1 = uStack_1d4;
      }
      uStack_1d4._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_1d4._0_4_ = (AudioManager *)uVar1;
      if ((iVar10 == 0x6d) || (iVar10 != 0x76)) {
        uStack_1c0 = 0xffffffff;
        pos_00.y = (float)(int)uVar28;
        pos_00.z = (float)(int)((ulonglong)uVar28 >> 0x20);
        pos_00.x = fVar27;
        PlaySoundAt((AudioManager *)uStack_1d4,uStack_1d4._4_4_,pos_00,pSStack_190,pvStack_18c);
        uStack_1d4 = uVar1;
        uVar1 = uStack_1d4;
      }
      uStack_1d4 = uVar1;
      func_0x00e0bfa4(auStack_1c4);
      if (iVar25 == iStack_184) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar10 = 0x6d;
    }
    return;
  }
  uStack_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1c0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_228 = extraout_r3_01 << 4;
  uStack_224 = 0x6592d;
  iStack_22c = 0x7a;
  pAVar6 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_01;
  if (pAVar6 == (AudioManager *)0x0) {
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    pAVar6 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar6;
    pvVar21 = extraout_r2_07;
  }
  pUVar14 = LoadSound(pAVar6,name_00,pvVar21);
  iVar10 = extraout_r3_01;
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar12,pSStack_21c,
                         (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar28 = CONCAT44(extraout_s2_04,extraout_s1_02);
    UnityEngine.GameObject::_ctor(__this_00,pSVar12,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        iVar10 = 0;
        UnityEngine.Transform::set_parent(pUVar9,pUVar15,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          value_00.y = (float)(int)uVar28;
          value_00.z = (float)(int)((ulonglong)uVar28 >> 0x20);
          value_00.x = extraout_s0_02;
          UnityEngine.Transform::set_position(pUVar9,value_00,method_01);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar16 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(__this_00,pSVar16,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar17,pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_03,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_04,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_1c4 + -0x5c);
            uVar7 = extraout_r0_00;
            iVar10 = iStack_228;
            uVar18 = uStack_224;
UnityEngine_Object_Destroy:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar10;
            puVar26[-3] = iStack_22c;
            puVar26[-4] = pUVar8;
            puVar26[-5] = 0xffffffff;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_00,uVar7);
            return;
          }
        }
      }
    }
  }
  pUVar17 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_24c = 0x65b5b;
  ppiVar24 = &piStackY_250;
  puStackY_2bc = auStackY_320;
  uVar23 = (uint)bRam0141c434;
  puStackY_2cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2c8 = &UNK_01257cb8;
  puStackY_2c0 = &UNK_00065da1;
  ppiStackY_2c4 = ppiVar24;
  piStackY_250 = &iStack_228;
  func_0x00e0bfbc(auStackY_2e4);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStackY_2e0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    bRam0141c434 = 1;
  }
  uStackY_2e0 = 0xffffffff;
  pSStackY_2ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_2e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_2ec,(void *)0x0);
  uStackY_2e0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    uStackY_2e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_2e0 = 0xffffffff;
    func_0x00047c54(iVar10);
  }
  else {
    uStackY_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2f4,4);
    uStackY_2e0 = 0xffffffff;
    iStackY_2e8 = (*(code *)*puStackY_2f0)(uStackY_2f4);
    if (iStackY_2e8 == 0) {
      uStackY_2e0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_2fc);
      puStackY_310 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_314 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_318 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_2e0 = uVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_2e8);
      uStackY_2e0 = 0xe;
      iVar10 = (*(code *)*puStackY_2f8)(uStackY_2fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar10 == 0) break;
      uStackY_2e0 = 1;
      func_0x00e97d9c(&uStackY_30c,0,*puStackY_310,iStackY_2e8);
      uStackY_2e0 = 2;
      uVar7 = (*(code *)*puStackY_308)(uStackY_30c);
      uStackY_2e0 = 3;
      pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStackY_314);
      if (pUVar11 == (UnityEngine_Object *)0x0) {
        uStackY_2e0 = 4;
        func_0x00e899f0();
        pUVar11 = extraout_r1_01;
      }
      uStackY_2e0 = 5;
      pUStackY_31c = (UnityEngine_GameObject *)pUVar11;
      pSVar12 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
      if (pSVar12 == (System_String *)0x0) {
        uStackY_2e0 = 6;
        pSVar12 = (System_String *)func_0x00e899f0();
      }
      uStackY_2e0 = 7;
      bVar5 = System.String::StartsWith(pSVar12,(System_String *)*puStackY_318,(void *)0x0);
      uVar28 = CONCAT44(puStackY_310,&uStackY_2fc);
      uVar23 = 0xd;
      if (bVar5) {
        uStackY_2e0 = 8;
        pUStackY_31c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_31c,(void *)0x0);
        if (pSStackY_2ec == (System_Collections_ArrayList *)0x0) {
          uStackY_2e0 = 9;
          func_0x00e899f0();
        }
        uStackY_2e0 = 10;
        func_0x00e97d5c(&uStackY_304,0x1e,pSStackY_2ec);
        uStackY_2e0 = 0xb;
        (*(code *)*puStackY_300)(uStackY_304,pUStackY_31c);
        uVar23 = 0xd;
        uVar28 = CONCAT44(puStackY_310,&uStackY_2fc);
      }
    }
    uStackY_2e0 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStackY_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStackY_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2f4,0,*(undefined4 *)puVar2);
      uStackY_2e0 = 0xffffffff;
      (*(code *)*puStackY_2f0)(uStackY_2f4);
    }
    if (pSStackY_2ec != (System_Collections_ArrayList *)0x0) {
      uStackY_2e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2f4,0x17,pSStackY_2ec);
      uStackY_2e0 = 0xffffffff;
      iVar10 = (*(code *)*puStackY_2f0)(uStackY_2f4);
      puVar2 = PTR_DAT_0127c750;
      if (iVar10 < 1) {
        func_0x00e0bfa4(auStackY_2e4);
        return;
      }
      uStackY_2e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_2f4,0x15,pSStackY_2ec);
      uStackY_2e0 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_2f0)(uStackY_2f4,0);
      iVar10 = *(int *)puVar2;
      uStackY_2e0 = 0xffffffff;
      uVar7 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_2e0 = 0xffffffff;
  uVar7 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar10 = 0x24;
  ppiVar24 = (int **)(extraout_r3_02 << 4);
SUB_00065ed8:
  pppiStackY_394 = &ppiStackY_328;
  puStackY_38c = auStackY_3c0;
  puStackY_39c = PTR____gxx_personality_sj0_0127c070;
  puStackY_398 = &UNK_01257ce0;
  puStackY_390 = &UNK_00065fa9;
  ppiStackY_328 = ppiVar24;
  uStackY_324 = uVar7;
  func_0x00e0bfbc(auStackY_3b4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar10)) {
    uStackY_3b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_3bc,*(undefined4 *)(*piVar20 + 0x18),iVar10);
    uStackY_3b0 = 1;
    func_0x00e89b0c(iStackY_3bc);
    uStackY_3b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_3bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_3bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar10 = *piVar20;
        bVar5 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar5);
      *piVar20 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 < 1) {
        func_0x00e0c148((undefined *)(iStackY_3bc + -0xc),auStackY_3b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_3b4);
  return;
}



// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x613a0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 pos_00;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 uVar6;
  UnityEngine_AudioClip *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  System_Type *pSVar11;
  UnityEngine_Component *pUVar12;
  undefined4 extraout_r0;
  undefined4 uVar13;
  int iVar14;
  UnityEngine_Object *pUVar15;
  System_String *pSVar16;
  int iVar17;
  undefined4 extraout_r0_00;
  int *piVar18;
  System_String *extraout_r1;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_00;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  void *method_00;
  void *extraout_r2_04;
  void *pvVar19;
  void *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 unaff_r4;
  UnityEngine_AudioClip *unaff_r5;
  undefined4 unaff_r6;
  uint uVar20;
  int unaff_r7;
  int **ppiVar21;
  int iVar22;
  undefined4 unaff_lr;
  float extraout_s0;
  float value_01;
  float value_02;
  float extraout_s0_00;
  float fVar23;
  float extraout_s0_01;
  float value_03;
  float value_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined8 uVar24;
  undefined1 auStackY_2d0 [4];
  int iStackY_2cc;
  undefined1 auStackY_2c8 [4];
  undefined1 auStackY_2c4 [4];
  undefined4 uStackY_2c0;
  undefined *puStackY_2ac;
  undefined *puStackY_2a8;
  int ***pppiStackY_2a4;
  undefined *puStackY_2a0;
  undefined1 *puStackY_29c;
  int **ppiStackY_238;
  undefined4 uStackY_234;
  undefined1 auStackY_230 [4];
  UnityEngine_GameObject *pUStackY_22c;
  undefined4 *puStackY_228;
  undefined4 *puStackY_224;
  undefined4 *puStackY_220;
  undefined4 uStackY_21c;
  undefined4 *puStackY_218;
  undefined4 uStackY_214;
  undefined4 *puStackY_210;
  undefined4 uStackY_20c;
  undefined4 *puStackY_208;
  undefined4 uStackY_204;
  undefined4 *puStackY_200;
  System_Collections_ArrayList *pSStackY_1fc;
  int iStackY_1f8;
  undefined1 auStackY_1f4 [4];
  uint uStackY_1f0;
  undefined *puStackY_1dc;
  undefined *puStackY_1d8;
  int **ppiStackY_1d4;
  undefined *puStackY_1d0;
  undefined1 *puStackY_1cc;
  int *piStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStack_144;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  System_String *pSStack_12c;
  undefined4 *puStack_110;
  int *piStack_10c;
  UnityEngine_AudioClip *pUStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined8 uStack_e4;
  AudioManager *pAStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  System_String *pSStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  AudioManager *pAStack_24;
  
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar19 = method;
  pAStack_24 = __this;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(pos.x,pos.y,0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar19 = extraout_r2;
  }
  pUVar7 = LoadSound(pAVar5,name,pvVar19);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar24 = CONCAT44(extraout_s2,extraout_s1);
    UnityEngine.GameObject::_ctor(__this_00,pSVar8,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pAStack_24,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uStack_28 = 0;
          value.y = (float)(int)uVar24;
          value.z = (float)(int)((ulonglong)uVar24 >> 0x20);
          value.x = extraout_s0;
          UnityEngine.Transform::set_position(pUVar9,value,method);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(__this_00,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar12,pUVar7,(void *)0x0)
            ;
            pAVar5 = pAStack_24;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value_01,(void *)pAStack_24->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar12,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,pAVar5->bMuteSound,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar12,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            uVar6 = extraout_r0;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_e4 = func_0x00e899f0();
  uVar6 = uStack_28;
  cVar3 = cRam0141c41c;
  uStack_2c = 0x655c9;
  ppiStack_b4 = &piStack_30;
  puStack_ac = auStack_d4 + -0x5c;
  iStack_94 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_98 = uStack_28;
  pAStack_dc = pAStack_24;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257c90;
  puStack_b0 = &UNK_00065821;
  pSStack_a0 = extraout_r2_00;
  pvStack_9c = extraout_r3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_d4);
  pvVar19 = extraout_r2_01;
  uVar24 = uStack_e4;
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_d0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar19 = extraout_r2_02;
    uVar24 = uStack_e4;
  }
  uStack_e4._4_4_ = (System_String *)((ulonglong)uVar24 >> 0x20);
  uStack_d0 = 0xffffffff;
  unaff_r5 = LoadMusic(pAVar5,uStack_e4._4_4_,pvVar19);
  uStack_e4 = uVar24;
  uStack_d0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_e4,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_ec,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_e8)(uStack_ec);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar24 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar24 = CONCAT44(PTR_DAT_0127c754,&uStack_f4);
      puStack_100 = (undefined4 *)PTR_DAT_0127c754;
      puStack_104 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_10c = (int *)PTR_DAT_0127c380;
      puStack_110 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_108 = unaff_r5;
    }
    do {
      uStack_d0 = uVar6;
      func_0x00e97d9c((int)uVar24,1,*(undefined4 *)((ulonglong)uVar24 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar14 = (*(code *)*puStack_f0)(uStack_f4);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_fc,0,*puStack_100,iStack_d8);
      uStack_d0 = 2;
      uVar6 = (*(code *)*puStack_f8)(uStack_fc);
      uStack_d0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_104);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_d0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_d0 = 5;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar7 = pUStack_108;
      if (pUStack_108 == (UnityEngine_AudioClip *)0x0) {
        uStack_d0 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_d0 = 7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0)) {
        uStack_d0 = 8;
        func_0x00e97f1c();
      }
      uStack_d0 = 9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_110,pSVar16,
                           (System_String *)pAStack_dc,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStack_d0 = 10;
        func_0x00e899f0();
        pSVar16 = extraout_r1;
        pSVar8 = extraout_r2_03;
      }
      uStack_d0 = 0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar16,(void *)0x0);
      uVar24 = CONCAT44(puStack_100,&uStack_f4);
      uVar6 = 0xd;
    } while (!bVar4);
    iVar14 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar22 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_d0 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
      uVar24 = CONCAT44(extraout_s2_00,extraout_s1_00);
      fVar23 = extraout_s0_00;
      uVar1 = uStack_e4;
      if (iVar17 != 0) {
        uStack_d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)puVar2);
        uStack_d0 = 0xffffffff;
        uVar24 = (*(code *)*puStack_e8)(uStack_ec);
        fVar23 = (float)uVar24;
        uVar24 = CONCAT44(extraout_s2_01,(int)((ulonglong)uVar24 >> 0x20));
        uVar1 = uStack_e4;
      }
      uStack_e4._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_e4._0_4_ = (AudioManager *)uVar1;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_d0 = 0xffffffff;
        pos_00.y = (float)(int)uVar24;
        pos_00.z = (float)(int)((ulonglong)uVar24 >> 0x20);
        pos_00.x = fVar23;
        PlaySoundAt((AudioManager *)uStack_e4,uStack_e4._4_4_,pos_00,pSStack_a0,pvStack_9c);
        uStack_e4 = uVar1;
        uVar1 = uStack_e4;
      }
      uStack_e4 = uVar1;
      func_0x00e0bfa4(auStack_d4);
      if (iVar22 == iStack_94) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return;
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_d0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_138 = extraout_r3_00 << 4;
  uStack_134 = 0x6592d;
  uStack_13c = 0x7a;
  uStack_144 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar19 = method_00;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar19 = extraout_r2_04;
  }
  pUVar7 = LoadSound(pAVar5,name_00,pvVar19);
  iVar14 = extraout_r3_00;
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,pSStack_12c,
                        (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar24 = CONCAT44(extraout_s2_02,extraout_s1_01);
    UnityEngine.GameObject::_ctor(__this_00,pSVar8,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          value_00.y = (float)(int)uVar24;
          value_00.z = (float)(int)((ulonglong)uVar24 >> 0x20);
          value_00.x = extraout_s0_01;
          UnityEngine.Transform::set_position(pUVar9,value_00,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(__this_00,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar12,pUVar7,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value_03,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar12,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar12,value_04,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            register0x00000054 = (BADSPACEBASE *)(auStack_d4 + -0x5c);
            uVar6 = extraout_r0_00;
            unaff_r4 = uStack_144;
            unaff_r6 = uStack_13c;
            unaff_r7 = iStack_138;
            unaff_lr = uStack_134;
UnityEngine_Object_Destroy:
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(int *)((int)register0x00000054 + -8) = unaff_r7;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
            *(UnityEngine_AudioClip **)((int)register0x00000054 + -0x10) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_00,uVar6);
            return;
          }
        }
      }
    }
  }
  pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_15c = 0x65b5b;
  ppiVar21 = &piStackY_160;
  puStackY_1cc = auStackY_230;
  uVar20 = (uint)bRam0141c434;
  puStackY_1dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_1d8 = &UNK_01257cb8;
  puStackY_1d0 = &UNK_00065da1;
  ppiStackY_1d4 = ppiVar21;
  piStackY_160 = &iStack_138;
  func_0x00e0bfbc(auStackY_1f4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStackY_1f0 = 0xffffffff;
  pSStackY_1fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_1f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_1fc,(void *)0x0);
  uStackY_1f0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    uStackY_1f0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_1f0 = 0xffffffff;
    func_0x00047c54(iVar14);
  }
  else {
    uStackY_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_204,4);
    uStackY_1f0 = 0xffffffff;
    iStackY_1f8 = (*(code *)*puStackY_200)(uStackY_204);
    if (iStackY_1f8 == 0) {
      uStackY_1f0 = 0xc;
      uVar24 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar24 = CONCAT44(PTR_DAT_0127c754,&uStackY_20c);
      puStackY_220 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_224 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_228 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_1f0 = uVar20;
      func_0x00e97d9c((int)uVar24,1,*(undefined4 *)((ulonglong)uVar24 >> 0x20),iStackY_1f8);
      uStackY_1f0 = 0xe;
      iVar14 = (*(code *)*puStackY_208)(uStackY_20c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_1f0 = 1;
      func_0x00e97d9c(&uStackY_21c,0,*puStackY_220,iStackY_1f8);
      uStackY_1f0 = 2;
      uVar6 = (*(code *)*puStackY_218)(uStackY_21c);
      uStackY_1f0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStackY_224);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_1f0 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_00;
      }
      uStackY_1f0 = 5;
      pUStackY_22c = (UnityEngine_GameObject *)pUVar15;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStackY_1f0 = 6;
        pSVar8 = (System_String *)func_0x00e899f0();
      }
      uStackY_1f0 = 7;
      bVar4 = System.String::StartsWith(pSVar8,(System_String *)*puStackY_228,(void *)0x0);
      uVar24 = CONCAT44(puStackY_220,&uStackY_20c);
      uVar20 = 0xd;
      if (bVar4) {
        uStackY_1f0 = 8;
        pUStackY_22c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_22c,(void *)0x0);
        if (pSStackY_1fc == (System_Collections_ArrayList *)0x0) {
          uStackY_1f0 = 9;
          func_0x00e899f0();
        }
        uStackY_1f0 = 10;
        func_0x00e97d5c(&uStackY_214,0x1e,pSStackY_1fc);
        uStackY_1f0 = 0xb;
        (*(code *)*puStackY_210)(uStackY_214,pUStackY_22c);
        uVar20 = 0xd;
        uVar24 = CONCAT44(puStackY_220,&uStackY_20c);
      }
    }
    uStackY_1f0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_1f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_204,0,*(undefined4 *)puVar2);
      uStackY_1f0 = 0xffffffff;
      (*(code *)*puStackY_200)(uStackY_204);
    }
    if (pSStackY_1fc != (System_Collections_ArrayList *)0x0) {
      uStackY_1f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_204,0x17,pSStackY_1fc);
      uStackY_1f0 = 0xffffffff;
      iVar14 = (*(code *)*puStackY_200)(uStackY_204);
      puVar2 = PTR_DAT_0127c750;
      if (iVar14 < 1) {
        func_0x00e0bfa4(auStackY_1f4);
        return;
      }
      uStackY_1f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_204,0x15,pSStackY_1fc);
      uStackY_1f0 = 0xffffffff;
      piVar18 = (int *)(*(code *)*puStackY_200)(uStackY_204,0);
      iVar14 = *(int *)puVar2;
      uStackY_1f0 = 0xffffffff;
      uVar6 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_1f0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_1f0 = 0xffffffff;
  uVar6 = 0x65ecf;
  piVar18 = (int *)func_0x00e0bfa0();
  iVar14 = 0x24;
  ppiVar21 = (int **)(extraout_r3_01 << 4);
SUB_00065ed8:
  pppiStackY_2a4 = &ppiStackY_238;
  puStackY_29c = auStackY_2d0;
  puStackY_2ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_2a8 = &UNK_01257ce0;
  puStackY_2a0 = &UNK_00065fa9;
  ppiStackY_238 = ppiVar21;
  uStackY_234 = uVar6;
  func_0x00e0bfbc(auStackY_2c4);
  if ((piVar18 != (int *)0x0) && (*piVar18 != iVar14)) {
    uStackY_2c0 = 0xffffffff;
    func_0x00e89e94(&iStackY_2cc,*(undefined4 *)(*piVar18 + 0x18),iVar14);
    uStackY_2c0 = 1;
    func_0x00e89b0c(iStackY_2cc);
    uStackY_2c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_2cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar18 = (int *)(iStackY_2cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar14 = *piVar18;
        bVar4 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar4);
      *piVar18 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStackY_2cc + -0xc),auStackY_2c8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_2c4);
  return;
}



// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x615c8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 pos_00;
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  System_String *pSVar10;
  System_String *pSVar11;
  int iVar12;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *value_00;
  System_Type *componentType;
  UnityEngine_Component *pUVar13;
  undefined4 extraout_r0;
  int *piVar14;
  System_String *extraout_r1;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *pvVar15;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar16;
  int **ppiVar17;
  int iVar18;
  float extraout_s0;
  float fVar19;
  float extraout_s0_00;
  float value_01;
  float value_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined8 uVar20;
  undefined4 in_stack_00000000;
  System_String *in_stack_00000004;
  undefined1 auStackY_2a0 [4];
  int iStackY_29c;
  undefined1 auStackY_298 [4];
  undefined1 auStackY_294 [4];
  undefined4 uStackY_290;
  undefined *puStackY_27c;
  undefined *puStackY_278;
  int ***pppiStackY_274;
  undefined *puStackY_270;
  undefined1 *puStackY_26c;
  int **ppiStackY_208;
  undefined4 uStackY_204;
  undefined1 auStackY_200 [4];
  UnityEngine_GameObject *pUStackY_1fc;
  undefined4 *puStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 *puStackY_1f0;
  undefined4 uStackY_1ec;
  undefined4 *puStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 *puStackY_1e0;
  undefined4 uStackY_1dc;
  undefined4 *puStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 *puStackY_1d0;
  System_Collections_ArrayList *pSStackY_1cc;
  int iStackY_1c8;
  undefined1 auStackY_1c4 [4];
  uint uStackY_1c0;
  undefined *puStackY_1ac;
  undefined *puStackY_1a8;
  int **ppiStackY_1a4;
  undefined *puStackY_1a0;
  undefined1 *puStackY_19c;
  int *piStackY_130;
  undefined4 uStackY_12c;
  int aiStack_108 [2];
  System_String *pSStack_fc;
  undefined4 *puStack_e0;
  int *piStack_dc;
  UnityEngine_AudioClip *pUStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  AudioManager *pAStack_b4;
  System_String *pSStack_b0;
  System_String *pSStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int iStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  System_String *pSStack_70;
  void *pvStack_6c;
  undefined4 uStack_64;
  
  cVar2 = cRam0141c41c;
  iStack_84 = (int)register0x00000054 + -8;
  puStack_7c = (undefined1 *)(aiStack_108 + 2);
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  pSStack_ac = in_stack_00000004;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01257c90;
  puStack_80 = &UNK_00065821;
  pAStack_b4 = __this;
  pSStack_b0 = name;
  pSStack_70 = prefix;
  pvStack_6c = method;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(pos.x,pos.y,auStack_a4);
  pvVar15 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_a0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar15 = extraout_r2_00;
  }
  uStack_a0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,pSStack_b0,pvVar15);
  uStack_a0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_b4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_bc,4);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_b8)(uStack_bc);
    if (iStack_a8 == 0) {
      uStack_a0 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      in_stack_00000000 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_c4);
      puStack_d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_dc = (int *)PTR_DAT_0127c380;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_d8 = pUVar6;
    }
    do {
      uStack_a0 = in_stack_00000000;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_a8);
      uStack_a0 = 0xe;
      iVar8 = (*(code *)*puStack_c0)(uStack_c4);
      if (iVar8 == 0) goto LAB_000658ee;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_cc,0,*puStack_d0,iStack_a8);
      uStack_a0 = 2;
      uVar5 = (*(code *)*puStack_c8)(uStack_cc);
      uStack_a0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_d4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_a0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_a0 = 5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_d8;
      if (pUStack_d8 == (UnityEngine_AudioClip *)0x0) {
        uStack_a0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_a0 = 7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_dc + 0xad) & 1) != 0) && (*(int *)(*piStack_dc + 0x60) == 0)) {
        uStack_a0 = 8;
        func_0x00e97f1c();
      }
      uStack_a0 = 9;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_e0,pSVar11,pSStack_ac,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStack_a0 = 10;
        func_0x00e899f0();
        pSVar11 = extraout_r1;
        pSVar10 = extraout_r2_01;
      }
      uStack_a0 = 0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar11,(void *)0x0);
      uVar20 = CONCAT44(puStack_d0,&uStack_c4);
      in_stack_00000000 = 0xd;
    } while (!bVar3);
    iVar8 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar18 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_a0 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar20 = CONCAT44(extraout_s2,extraout_s1);
      fVar19 = extraout_s0;
      if (iVar12 != 0) {
        uStack_a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)puVar1);
        uStack_a0 = 0xffffffff;
        uVar20 = (*(code *)*puStack_b8)(uStack_bc);
        fVar19 = (float)uVar20;
        uVar20 = CONCAT44(extraout_s2_00,(int)((ulonglong)uVar20 >> 0x20));
      }
      if ((iVar8 == 0x6d) || (iVar8 != 0x76)) {
        uStack_a0 = 0xffffffff;
        pos_00.y = (float)(int)uVar20;
        pos_00.z = (float)(int)((ulonglong)uVar20 >> 0x20);
        pos_00.x = fVar19;
        PlaySoundAt(pAStack_b4,pSStack_b0,pos_00,pSStack_70,pvStack_6c);
      }
      func_0x00e0bfa4(auStack_a4);
      if (iVar18 == uStack_64) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar8 = 0x6d;
    }
    return;
  }
  uStack_a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_a0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  aiStack_108[0] = extraout_r3 << 4;
  aiStack_108[1] = 0x6592d;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar15 = method_00;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar15 = extraout_r2_02;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pvVar15);
  iVar8 = extraout_r3;
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,pSStack_fc,
                         (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar20 = CONCAT44(extraout_s2_01,extraout_s1_00);
    UnityEngine.GameObject::_ctor(__this_00,pSVar10,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      value_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar8 = 0;
        UnityEngine.Transform::set_parent(pUVar7,value_00,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          value.y = (float)(int)uVar20;
          value.z = (float)(int)((ulonglong)uVar20 >> 0x20);
          value.x = extraout_s0_00;
          UnityEngine.Transform::set_position(pUVar7,value,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          componentType =
               System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_00,extraout_r0);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_12c = 0x65b5b;
  ppiVar17 = &piStackY_130;
  puStackY_19c = auStackY_200;
  uVar16 = (uint)bRam0141c434;
  puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_1a8 = &UNK_01257cb8;
  puStackY_1a0 = &UNK_00065da1;
  ppiStackY_1a4 = ppiVar17;
  piStackY_130 = aiStack_108;
  func_0x00e0bfbc(auStackY_1c4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_1c0 = 0xffffffff;
  pSStackY_1cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_1cc,(void *)0x0);
  uStackY_1c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_1c0 = 0xffffffff;
    func_0x00047c54(iVar8);
  }
  else {
    uStackY_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_1d4,4);
    uStackY_1c0 = 0xffffffff;
    iStackY_1c8 = (*(code *)*puStackY_1d0)(uStackY_1d4);
    if (iStackY_1c8 == 0) {
      uStackY_1c0 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar16 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStackY_1dc);
      puStackY_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_1f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_1c0 = uVar16;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStackY_1c8);
      uStackY_1c0 = 0xe;
      iVar8 = (*(code *)*puStackY_1d8)(uStackY_1dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_1c0 = 1;
      func_0x00e97d9c(&uStackY_1ec,0,*puStackY_1f0,iStackY_1c8);
      uStackY_1c0 = 2;
      uVar5 = (*(code *)*puStackY_1e8)(uStackY_1ec);
      uStackY_1c0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_1f4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_1c0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_00;
      }
      uStackY_1c0 = 5;
      pUStackY_1fc = (UnityEngine_GameObject *)pUVar9;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStackY_1c0 = 6;
        pSVar10 = (System_String *)func_0x00e899f0();
      }
      uStackY_1c0 = 7;
      bVar3 = System.String::StartsWith(pSVar10,(System_String *)*puStackY_1f8,(void *)0x0);
      uVar20 = CONCAT44(puStackY_1f0,&uStackY_1dc);
      uVar16 = 0xd;
      if (bVar3) {
        uStackY_1c0 = 8;
        pUStackY_1fc = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_1fc,(void *)0x0);
        if (pSStackY_1cc == (System_Collections_ArrayList *)0x0) {
          uStackY_1c0 = 9;
          func_0x00e899f0();
        }
        uStackY_1c0 = 10;
        func_0x00e97d5c(&uStackY_1e4,0x1e,pSStackY_1cc);
        uStackY_1c0 = 0xb;
        (*(code *)*puStackY_1e0)(uStackY_1e4,pUStackY_1fc);
        uVar16 = 0xd;
        uVar20 = CONCAT44(puStackY_1f0,&uStackY_1dc);
      }
    }
    uStackY_1c0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1d4,0,*(undefined4 *)puVar1);
      uStackY_1c0 = 0xffffffff;
      (*(code *)*puStackY_1d0)(uStackY_1d4);
    }
    if (pSStackY_1cc != (System_Collections_ArrayList *)0x0) {
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_1d4,0x17,pSStackY_1cc);
      uStackY_1c0 = 0xffffffff;
      iVar8 = (*(code *)*puStackY_1d0)(uStackY_1d4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar8 < 1) {
        func_0x00e0bfa4(auStackY_1c4);
        return;
      }
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_1d4,0x15,pSStackY_1cc);
      uStackY_1c0 = 0xffffffff;
      piVar14 = (int *)(*(code *)*puStackY_1d0)(uStackY_1d4,0);
      iVar8 = *(int *)puVar1;
      uStackY_1c0 = 0xffffffff;
      uVar5 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_1c0 = 0xffffffff;
  uVar5 = 0x65ecf;
  piVar14 = (int *)func_0x00e0bfa0();
  iVar8 = 0x24;
  ppiVar17 = (int **)(extraout_r3_00 << 4);
SUB_00065ed8:
  pppiStackY_274 = &ppiStackY_208;
  puStackY_26c = auStackY_2a0;
  puStackY_27c = PTR____gxx_personality_sj0_0127c070;
  puStackY_278 = &UNK_01257ce0;
  puStackY_270 = &UNK_00065fa9;
  ppiStackY_208 = ppiVar17;
  uStackY_204 = uVar5;
  func_0x00e0bfbc(auStackY_294);
  if ((piVar14 != (int *)0x0) && (*piVar14 != iVar8)) {
    uStackY_290 = 0xffffffff;
    func_0x00e89e94(&iStackY_29c,*(undefined4 *)(*piVar14 + 0x18),iVar8);
    uStackY_290 = 1;
    func_0x00e89b0c(iStackY_29c);
    uStackY_290 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_29c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar14 = (int *)(iStackY_29c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar14);
        iVar8 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_29c + -0xc),auStackY_298);
      }
    }
  }
  func_0x00e0bfa4(auStackY_294);
  return;
}



// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x61934

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  UnityEngine_Vector3 value;
  undefined *puVar1;
  bool bVar2;
  AudioManager *__this_00;
  undefined4 uVar3;
  UnityEngine_AudioClip *value_00;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value_01;
  System_Type *componentType;
  UnityEngine_Component *pUVar6;
  undefined4 extraout_r0;
  UnityEngine_Object *__this_02;
  int iVar7;
  int *piVar8;
  UnityEngine_Object *extraout_r1;
  System_String *extraout_r2;
  int extraout_r3;
  uint uVar9;
  int **ppiVar10;
  float extraout_s0;
  float value_02;
  float value_03;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 uVar11;
  System_String *in_stack_00000004;
  undefined1 auStackY_1a0 [4];
  int iStackY_19c;
  undefined1 auStackY_198 [4];
  undefined1 auStackY_194 [4];
  undefined4 uStackY_190;
  undefined *puStackY_17c;
  undefined *puStackY_178;
  int ***pppiStackY_174;
  undefined *puStackY_170;
  undefined1 *puStackY_16c;
  int **ppiStackY_108;
  undefined4 uStackY_104;
  undefined1 auStackY_100 [4];
  UnityEngine_GameObject *pUStackY_fc;
  undefined4 *puStackY_f8;
  undefined4 *puStackY_f4;
  undefined4 *puStackY_f0;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  undefined4 uStackY_dc;
  undefined4 *puStackY_d8;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  System_Collections_ArrayList *pSStackY_cc;
  int iStackY_c8;
  undefined1 auStackY_c4 [4];
  uint uStackY_c0;
  undefined *puStackY_ac;
  undefined *puStackY_a8;
  int **ppiStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  int *piStackY_30;
  undefined4 uStackY_2c;
  
  __this_00 = (AudioManager *)(uint)bRam0141c424;
  pSVar4 = prefix;
  if (__this_00 == (AudioManager *)0x0) {
    uVar3 = func_0x00e8e844(pos.x,pos.y,0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    __this_00 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = __this_00;
    pSVar4 = extraout_r2;
  }
  value_00 = LoadSound(__this_00,name,pSVar4);
  if (value_00 != (UnityEngine_AudioClip *)0x0) {
    pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)value_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar4,in_stack_00000004,
                        (void *)0x0);
    __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar11 = CONCAT44(extraout_s2,extraout_s1);
    UnityEngine.GameObject::_ctor(__this_01,pSVar4,(void *)0x0);
    if (__this_01 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      value_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        method = (void *)0x0;
        UnityEngine.Transform::set_parent(pUVar5,value_01,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          value.y = (float)(int)uVar11;
          value.z = (float)(int)((ulonglong)uVar11 >> 0x20);
          value.x = extraout_s0;
          UnityEngine.Transform::set_position(pUVar5,value,prefix);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          componentType =
               System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
          pUVar6 = UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
          if (((pUVar6 != (UnityEngine_Component *)0x0) &&
              (pUVar6->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar6 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar6,value_00,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar6,value_02,(void *)__this->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar6,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar6,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar6,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar6,__this->bMuteSound,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar6,value_03,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(value_00,(void *)0x0);
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_01,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_01,extraout_r0);
            return;
          }
        }
      }
    }
  }
  pUVar6 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_2c = 0x65b5b;
  ppiVar10 = &piStackY_30;
  puStackY_9c = auStackY_100;
  uVar9 = (uint)bRam0141c434;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_01257cb8;
  puStackY_a0 = &UNK_00065da1;
  ppiStackY_a4 = ppiVar10;
  piStackY_30 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStackY_c4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    bRam0141c434 = 1;
  }
  uStackY_c0 = 0xffffffff;
  pSStackY_cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_cc,(void *)0x0);
  uStackY_c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_c0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_c0 = 0xffffffff;
    func_0x00047c54(method);
  }
  else {
    uStackY_c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_d4,4);
    uStackY_c0 = 0xffffffff;
    iStackY_c8 = (*(code *)*puStackY_d0)(uStackY_d4);
    if (iStackY_c8 == 0) {
      uStackY_c0 = 0xc;
      uVar11 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar11 = CONCAT44(PTR_DAT_0127c754,&uStackY_dc);
      puStackY_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_c0 = uVar9;
      func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStackY_c8);
      uStackY_c0 = 0xe;
      iVar7 = (*(code *)*puStackY_d8)(uStackY_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStackY_c0 = 1;
      func_0x00e97d9c(&uStackY_ec,0,*puStackY_f0,iStackY_c8);
      uStackY_c0 = 2;
      uVar3 = (*(code *)*puStackY_e8)(uStackY_ec);
      uStackY_c0 = 3;
      __this_02 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStackY_f4);
      if (__this_02 == (UnityEngine_Object *)0x0) {
        uStackY_c0 = 4;
        func_0x00e899f0();
        __this_02 = extraout_r1;
      }
      uStackY_c0 = 5;
      pUStackY_fc = (UnityEngine_GameObject *)__this_02;
      pSVar4 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
      if (pSVar4 == (System_String *)0x0) {
        uStackY_c0 = 6;
        pSVar4 = (System_String *)func_0x00e899f0();
      }
      uStackY_c0 = 7;
      bVar2 = System.String::StartsWith(pSVar4,(System_String *)*puStackY_f8,(void *)0x0);
      uVar11 = CONCAT44(puStackY_f0,&uStackY_dc);
      uVar9 = 0xd;
      if (bVar2) {
        uStackY_c0 = 8;
        pUStackY_fc = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStackY_fc,(void *)0x0);
        if (pSStackY_cc == (System_Collections_ArrayList *)0x0) {
          uStackY_c0 = 9;
          func_0x00e899f0();
        }
        uStackY_c0 = 10;
        func_0x00e97d5c(&uStackY_e4,0x1e,pSStackY_cc);
        uStackY_c0 = 0xb;
        (*(code *)*puStackY_e0)(uStackY_e4,pUStackY_fc);
        uVar9 = 0xd;
        uVar11 = CONCAT44(puStackY_f0,&uStackY_dc);
      }
    }
    uStackY_c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_d4,0,*(undefined4 *)puVar1);
      uStackY_c0 = 0xffffffff;
      (*(code *)*puStackY_d0)(uStackY_d4);
    }
    if (pSStackY_cc != (System_Collections_ArrayList *)0x0) {
      uStackY_c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_d4,0x17,pSStackY_cc);
      uStackY_c0 = 0xffffffff;
      iVar7 = (*(code *)*puStackY_d0)(uStackY_d4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar7 < 1) {
        func_0x00e0bfa4(auStackY_c4);
        return;
      }
      uStackY_c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_d4,0x15,pSStackY_cc);
      uStackY_c0 = 0xffffffff;
      piVar8 = (int *)(*(code *)*puStackY_d0)(uStackY_d4,0);
      iVar7 = *(int *)puVar1;
      uStackY_c0 = 0xffffffff;
      uVar3 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_c0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_c0 = 0xffffffff;
  uVar3 = 0x65ecf;
  piVar8 = (int *)func_0x00e0bfa0();
  iVar7 = 0x24;
  ppiVar10 = (int **)(extraout_r3 << 4);
SUB_00065ed8:
  pppiStackY_174 = &ppiStackY_108;
  puStackY_16c = auStackY_1a0;
  puStackY_17c = PTR____gxx_personality_sj0_0127c070;
  puStackY_178 = &UNK_01257ce0;
  puStackY_170 = &UNK_00065fa9;
  ppiStackY_108 = ppiVar10;
  uStackY_104 = uVar3;
  func_0x00e0bfbc(auStackY_194);
  if ((piVar8 != (int *)0x0) && (*piVar8 != iVar7)) {
    uStackY_190 = 0xffffffff;
    func_0x00e89e94(&iStackY_19c,*(undefined4 *)(*piVar8 + 0x18),iVar7);
    uStackY_190 = 1;
    func_0x00e89b0c(iStackY_19c);
    uStackY_190 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_19c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(iStackY_19c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar7 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        func_0x00e0c148((undefined *)(iStackY_19c + -0xc),auStackY_198);
      }
    }
  }
  func_0x00e0bfa4(auStackY_194);
  return;
}



// void AudioManager__StopMusic (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x61b5c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopMusic(AudioManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Object *__this_00;
  System_String *__this_01;
  int iVar5;
  int *piVar6;
  UnityEngine_Object *extraout_r1;
  int extraout_r3;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
  undefined1 auStack_170 [4];
  int iStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  UnityEngine_GameObject *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar8 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar7 = (uint)bRam0141c434;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257cb8;
  puStack_70 = &UNK_00065da1;
  puStack_74 = puVar8;
  func_0x00e0bfbc(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    bRam0141c434 = 1;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_90 = uVar7;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar5 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      __this_00 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStack_c4);
      if (__this_00 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r1;
      }
      uStack_90 = 5;
      pUStack_cc = (UnityEngine_GameObject *)__this_00;
      __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
      if (__this_01 == (System_String *)0x0) {
        uStack_90 = 6;
        __this_01 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar2 = System.String::StartsWith(__this_01,(System_String *)*puStack_c8,(void *)0x0);
      uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      uVar7 = 0xd;
      if (bVar2) {
        uStack_90 = 8;
        pUStack_cc = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_cc,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b0)(uStack_b4,pUStack_cc);
        uVar7 = 0xd;
        uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      }
    }
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar5 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar5 < 1) {
        func_0x00e0bfa4(auStack_94);
        return;
      }
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
      uStack_90 = 0xffffffff;
      piVar6 = (int *)(*(code *)*puStack_a0)(uStack_a4,0);
      iVar5 = *(int *)puVar1;
      uStack_90 = 0xffffffff;
      uVar3 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar3 = 0x65ecf;
  piVar6 = (int *)func_0x00e0bfa0();
  iVar5 = 0x24;
  puVar8 = (undefined1 *)(extraout_r3 << 4);
SUB_00065ed8:
  ppuStack_144 = &puStack_d8;
  puStack_13c = auStack_170;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257ce0;
  puStack_140 = &UNK_00065fa9;
  puStack_d8 = puVar8;
  uStack_d4 = uVar3;
  func_0x00e0bfbc(auStack_164);
  if ((piVar6 != (int *)0x0) && (*piVar6 != iVar5)) {
    uStack_160 = 0xffffffff;
    func_0x00e89e94(&iStack_16c,*(undefined4 *)(*piVar6 + 0x18),iVar5);
    uStack_160 = 1;
    func_0x00e89b0c(iStack_16c);
    uStack_160 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_16c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_16c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_16c + -0xc),auStack_168);
      }
    }
  }
  func_0x00e0bfa4(auStack_164);
  return;
}



// void AudioManager__StopSound (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x62008

/* WARNING: Removing unreachable block (ram,0x000662be) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound(AudioManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  System_String *pSVar13;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  System_String *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  UnityEngine_Object *extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  float extraout_r1_11;
  UnityEngine_Object *extraout_r1_12;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  uint uVar14;
  undefined *unaff_r8;
  undefined8 uVar15;
  UnityEngine_GameObject *pUStackY_5d0;
  undefined4 *puStackY_5cc;
  undefined4 *puStackY_5c8;
  undefined4 *puStackY_5c4;
  undefined4 uStackY_5c0;
  undefined4 *puStackY_5bc;
  undefined4 uStackY_5b8;
  undefined4 *puStackY_5b4;
  undefined4 uStackY_5b0;
  undefined4 *puStackY_5ac;
  undefined4 uStackY_5a8;
  undefined4 *puStackY_5a4;
  float fStackY_5a0;
  System_Collections_ArrayList *pSStackY_59c;
  int iStackY_598;
  undefined1 auStackY_594 [4];
  uint uStackY_590;
  undefined *puStackY_57c;
  undefined *puStackY_578;
  int *piStackY_574;
  undefined *puStackY_570;
  undefined1 *puStackY_56c;
  int aiStackY_508 [2];
  UnityEngine_GameObject *pUStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 *puStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 *puStackY_4d4;
  void *pvStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int *piStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  int aiStackY_438 [2];
  UnityEngine_GameObject *pUStackY_430;
  undefined4 *puStackY_42c;
  undefined4 *puStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  bool bStackY_400;
  System_Collections_ArrayList *pSStackY_3fc;
  int iStackY_3f8;
  undefined1 auStackY_3f4 [4];
  uint uStackY_3f0;
  undefined *puStackY_3dc;
  undefined *puStackY_3d8;
  int *piStackY_3d4;
  undefined *puStackY_3d0;
  undefined1 *puStackY_3cc;
  int aiStackY_368 [2];
  UnityEngine_GameObject *pUStackY_360;
  undefined4 *puStackY_35c;
  undefined4 *puStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  bool bStackY_330;
  System_Collections_ArrayList *pSStackY_32c;
  int iStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  int *piStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  int aiStackY_298 [2];
  System_String *pSStack_284;
  System_String *pSStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 *puStack_268;
  undefined4 uStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  System_Collections_ArrayList *pSStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  undefined *puStack_228;
  int *piStack_224;
  undefined *puStack_220;
  undefined1 *puStack_21c;
  int aiStack_1b8 [2];
  undefined1 auStack_1b0 [8];
  System_String *pSStack_1a8;
  UnityEngine_GameObject *pUStack_1a4;
  System_String *pSStack_1a0;
  int *piStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  undefined1 auStack_d0 [4];
  UnityEngine_GameObject *pUStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar14 = (uint)bRam0141c438;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257ce8;
  puStack_70 = &UNK_0006624d;
  func_0x00e0bfbc(auStack_94);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c438 = 1;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c8 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c4);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_01;
      }
      uStack_90 = 5;
      pUStack_cc = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_c8,(void *)0x0);
      uVar15 = CONCAT44(puStack_c0,&uStack_ac);
      uVar14 = 0xd;
      if (bVar3) {
        uStack_90 = 8;
        pUStack_cc = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_cc,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b0)(uStack_b4,pUStack_cc);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStack_c0,&uStack_ac);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x6a;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a0)(uStack_a4,iVar7);
          uStack_90 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x6637b;
  piStack_144 = aiStack_d8;
  puStack_13c = auStack_1b0;
  uVar14 = (uint)bRam0141c43c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257d10;
  puStack_140 = &UNK_00066661;
  func_0x00e0bfbc(auStack_164);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 + 2),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_160 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_174,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_170)(uStack_174);
    if (iStack_168 == 0) {
      uStack_160 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_17c);
      puStack_190 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_19c = (int *)PTR_DAT_0127c380;
      pSStack_1a0 = extraout_r1_02;
    }
    while( true ) {
      uStack_160 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_168);
      uStack_160 = 0x13;
      iVar6 = (*(code *)*puStack_178)(uStack_17c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_168);
      uStack_160 = 2;
      uVar4 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_198);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_160 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_03;
      }
      uStack_160 = 5;
      pUStack_1a4 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_160 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_160 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_194,(void *)0x0);
      uVar15 = CONCAT44(puStack_190,&uStack_17c);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_160 = 8;
        pSStack_1a8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_1a4,(void *)0x0);
        if (((*(byte *)(*piStack_19c + 0xad) & 1) != 0) && (*(int *)(*piStack_19c + 0x60) == 0)) {
          uStack_160 = 9;
          func_0x00e97f1c();
        }
        uStack_160 = 10;
        pSVar13 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_194,pSStack_1a0,(void *)0x0);
        pSVar9 = pSStack_1a8;
        if (pSStack_1a8 == (System_String *)0x0) {
          uStack_160 = 0xb;
          func_0x00e899f0();
          pSVar13 = extraout_r1_04;
          pSVar9 = extraout_r2;
        }
        uStack_160 = 0xc;
        bVar3 = System.String::Equals(pSVar9,pSVar13,(void *)0x0);
        uVar15 = CONCAT44(puStack_190,&uStack_17c);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_160 = 0xd;
          pUStack_1a4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_1a4,(void *)0x0);
          if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
            uStack_160 = 0xe;
            func_0x00e899f0();
          }
          uStack_160 = 0xf;
          func_0x00e97d5c(&uStack_184,0x1e,pSStack_16c);
          uStack_160 = 0x10;
          (*(code *)*puStack_180)(uStack_184,pUStack_1a4);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_190,&uStack_17c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_160 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
    }
    if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_174,0x17,pSStack_16c);
      uStack_160 = 0xffffffff;
      iVar6 = (*(code *)*puStack_170)(uStack_174);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_174,0x15,pSStack_16c);
          uStack_160 = 0xffffffff;
          uVar4 = (*(code *)*puStack_170)(uStack_174,iVar7);
          uStack_160 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_160 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1b8[0] = extraout_r3_00 << 4;
  aiStack_1b8[1] = 0x66795;
  piStack_224 = aiStack_1b8;
  puStack_21c = (undefined1 *)(aiStackY_298 + 2);
  uVar14 = (uint)bRam0141c440;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  puStack_228 = &UNK_01257d44;
  puStack_220 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_244);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_240 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_240 = 0xffffffff;
  pSStack_24c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_24c,(void *)0x0);
  uStack_240 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar6),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
    uStack_240 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_254,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_250)(uStack_254);
    if (iStack_248 == 0) {
      uStack_240 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      pSStack_284 = extraout_r1_05;
      pSStack_280 = extraout_r2_00;
    }
    while( true ) {
      uStack_240 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar6 = (*(code *)*puStack_258)(uStack_25c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar4 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_278);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_240 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      uStack_240 = 5;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_240 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_240 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_274,(void *)0x0);
      uVar15 = CONCAT44(puStack_270,&uStack_25c);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_240 = 8;
        pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        pSVar9 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_274,pSStack_284,pSStack_280,
                            (void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          uStack_240 = 0xb;
          func_0x00e899f0();
          pSVar9 = extraout_r1_07;
          pSVar13 = extraout_r2_01;
        }
        uStack_240 = 0xc;
        bVar3 = System.String::Equals(pSVar13,pSVar9,(void *)0x0);
        uVar15 = CONCAT44(puStack_270,&uStack_25c);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_240 = 0xd;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
          if (pSStack_24c == (System_Collections_ArrayList *)0x0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,pSStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,pUVar11);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_240 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar1);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (pSStack_24c != (System_Collections_ArrayList *)0x0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,pSStack_24c);
      uStack_240 = 0xffffffff;
      iVar6 = (*(code *)*puStack_250)(uStack_254);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,pSStack_24c);
          uStack_240 = 0xffffffff;
          uVar4 = (*(code *)*puStack_250)(uStack_254,iVar7);
          uStack_240 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_244);
      return;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  pUVar10 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_298[0] = extraout_r3_01 << 4;
  aiStackY_298[1] = 0x66bb7;
  piStackY_304 = aiStackY_298;
  puStackY_2fc = (undefined1 *)&pUStackY_360;
  uVar14 = (uint)bRam0141c444;
  puStackY_30c = PTR____gxx_personality_sj0_0127c070;
  puStackY_308 = &UNK_01257d78;
  puStackY_300 = &UNK_00066e55;
  bStackY_330 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_324);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar10[1].klass = bStackY_330;
  uStackY_320 = 0xffffffff;
  pSStackY_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_32c,(void *)0x0);
  uStackY_320 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_320 = 0xffffffff;
    func_0x00e97d5c(&uStackY_338,4);
    uStackY_320 = 0xffffffff;
    iStackY_328 = (*(code *)*puStackY_334)(uStackY_338);
    if (iStackY_328 == 0) {
      uStackY_320 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_340);
      puStackY_354 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_35c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_320 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_328);
      uStackY_320 = 0xe;
      iVar6 = (*(code *)*puStackY_33c)(uStackY_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_320 = 1;
      func_0x00e97d9c(&uStackY_350,0,*puStackY_354,iStackY_328);
      uStackY_320 = 2;
      uVar4 = (*(code *)*puStackY_34c)(uStackY_350);
      uStackY_320 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_358);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_320 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_08;
      }
      uStackY_320 = 5;
      pUStackY_360 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_320 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_320 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_35c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_320 = 8;
        pUStackY_360 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_360,(void *)0x0);
        if (pSStackY_32c == (System_Collections_ArrayList *)0x0) {
          uStackY_320 = 9;
          func_0x00e899f0();
        }
        uStackY_320 = 10;
        func_0x00e97d5c(&uStackY_348,0x1e,pSStackY_32c);
        uStackY_320 = 0xb;
        (*(code *)*puStackY_344)(uStackY_348,pUStackY_360);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_320 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d9c(&uStackY_338,0,*(undefined4 *)puVar1);
      uStackY_320 = 0xffffffff;
      (*(code *)*puStackY_334)(uStackY_338);
    }
    if (pSStackY_32c != (System_Collections_ArrayList *)0x0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d5c(&uStackY_338,0x17,pSStackY_32c);
      uStackY_320 = 0xffffffff;
      puStackY_354 = (undefined4 *)(*(code *)*puStackY_334)(uStackY_338);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_354) {
        iVar6 = 0;
        puStackY_358 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_320 = 0xffffffff;
          func_0x00e97d5c(&uStackY_338,0x15,pSStackY_32c);
          uStackY_320 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_334)(uStackY_338,iVar6);
          uStackY_320 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_358);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_320 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_320 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_320 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_320 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar10,bStackY_330,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_354);
      }
      func_0x00e0bfa4(auStackY_324);
      return;
    }
LAB_00066fce:
    uStackY_320 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_320 = iVar6;
  func_0x00e899f0();
  uStackY_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_320 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_368[0] = extraout_r3_02 << 4;
  aiStackY_368[1] = 0x66ff5;
  piStackY_3d4 = aiStackY_368;
  puStackY_3cc = (undefined1 *)&pUStackY_430;
  uVar14 = (uint)bRam0141c448;
  puStackY_3dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3d8 = &UNK_01257da0;
  puStackY_3d0 = &UNK_000672a9;
  bStackY_400 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_3f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_400;
  uStackY_3f0 = 0xffffffff;
  pSStackY_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3fc,(void *)0x0);
  uStackY_3f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_408,4);
    uStackY_3f0 = 0xffffffff;
    iStackY_3f8 = (*(code *)*puStackY_404)(uStackY_408);
    if (iStackY_3f8 == 0) {
      uStackY_3f0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_410);
      puStackY_424 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_42c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3f0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_3f8);
      uStackY_3f0 = 0xe;
      iVar6 = (*(code *)*puStackY_40c)(uStackY_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_3f0 = 1;
      func_0x00e97d9c(&uStackY_420,0,*puStackY_424,iStackY_3f8);
      uStackY_3f0 = 2;
      uVar4 = (*(code *)*puStackY_41c)(uStackY_420);
      uStackY_3f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_428);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_3f0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_09;
      }
      uStackY_3f0 = 5;
      pUStackY_430 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_3f0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_3f0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_42c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_3f0 = 8;
        pUStackY_430 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_430,(void *)0x0);
        if (pSStackY_3fc == (System_Collections_ArrayList *)0x0) {
          uStackY_3f0 = 9;
          func_0x00e899f0();
        }
        uStackY_3f0 = 10;
        func_0x00e97d5c(&uStackY_418,0x1e,pSStackY_3fc);
        uStackY_3f0 = 0xb;
        (*(code *)*puStackY_414)(uStackY_418,pUStackY_430);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_3f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_408,0,*(undefined4 *)puVar1);
      uStackY_3f0 = 0xffffffff;
      (*(code *)*puStackY_404)(uStackY_408);
    }
    uStackY_3f0 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_3f0 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_3f0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStackY_3f0 = 0xffffffff;
      pSVar12 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_3f0 = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      if (((pUVar10 != (UnityEngine_Component *)0x0) &&
          (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar10 != (UnityEngine_Component *)0x0)) {
        uStackY_3f0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar10,bStackY_400,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (pSStackY_3fc != (System_Collections_ArrayList *)0x0) {
        uStackY_3f0 = 0xffffffff;
        func_0x00e97d5c(&uStackY_408,0x17,pSStackY_3fc);
        uStackY_3f0 = 0xffffffff;
        puStackY_424 = (undefined4 *)(*(code *)*puStackY_404)(uStackY_408);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_424) {
          iVar7 = 0;
          puStackY_428 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_3f0 = 0xffffffff;
            func_0x00e97d5c(&uStackY_408,0x15,pSStackY_3fc);
            uStackY_3f0 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_404)(uStackY_408,iVar7);
            uStackY_3f0 = 0xffffffff;
            pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_428);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_3f0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_3f0 = 0xffffffff;
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_3f0 = 0xffffffff;
            pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
            if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2))
               || (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_3f0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar10,bStackY_400,(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStackY_424);
        }
        func_0x00e0bfa4(auStackY_3f4);
        return;
      }
    }
LAB_000674d8:
    uStackY_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_3f0 = iVar7;
  func_0x00e899f0();
  uStackY_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3f0 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  pvStackY_4d0 = (void *)((ulonglong)uVar15 >> 0x20);
  aiStackY_438[0] = extraout_r3_03 << 4;
  aiStackY_438[1] = 0x674ff;
  piStackY_4a4 = aiStackY_438;
  puStackY_49c = (undefined1 *)&pUStackY_500;
  uVar14 = (uint)bRam0141c44c;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257dc8;
  puStackY_4a0 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar15)[1].monitor = pvStackY_4d0;
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar15,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_4d8,4);
    uStackY_4c0 = 0xffffffff;
    iStackY_4c8 = (*(code *)*puStackY_4d4)(uStackY_4d8);
    if (iStackY_4c8 == 0) {
      uStackY_4c0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_4e0);
      puStackY_4f4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_4fc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_4c0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_4c8);
      uStackY_4c0 = 0xe;
      iVar6 = (*(code *)*puStackY_4dc)(uStackY_4e0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_4c0 = 1;
      func_0x00e97d9c(&uStackY_4f0,0,*puStackY_4f4,iStackY_4c8);
      uStackY_4c0 = 2;
      uVar4 = (*(code *)*puStackY_4ec)(uStackY_4f0);
      uStackY_4c0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_4f8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_4c0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_10;
      }
      uStackY_4c0 = 5;
      pUStackY_500 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_4c0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_4c0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_4fc,(void *)0x0);
      uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_4c0 = 8;
        pUStackY_500 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_500,(void *)0x0);
        if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
          uStackY_4c0 = 9;
          func_0x00e899f0();
        }
        uStackY_4c0 = 10;
        func_0x00e97d5c(&uStackY_4e8,0x1e,pSStackY_4cc);
        uStackY_4c0 = 0xb;
        (*(code *)*puStackY_4e4)(uStackY_4e8,pUStackY_500);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_4c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_4d8,0,*(undefined4 *)puVar1);
      uStackY_4c0 = 0xffffffff;
      (*(code *)*puStackY_4d4)(uStackY_4d8);
    }
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d8,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      puStackY_4f4 = (undefined4 *)(*(code *)*puStackY_4d4)(uStackY_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_4f4) {
        iVar6 = 0;
        puStackY_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_4d8,0x15,pSStackY_4cc);
          uStackY_4c0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_4d4)(uStackY_4d8,iVar6);
          uStackY_4c0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4c0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_4c0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,(float)pvStackY_4d0,pvStackY_4d0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_4f4);
      }
      func_0x00e0bfa4(auStackY_4c4);
      return;
    }
LAB_00067916:
    uStackY_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_4c0 = iVar6;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_508[0] = extraout_r3_04 << 4;
  aiStackY_508[1] = 0x6793d;
  piStackY_574 = aiStackY_508;
  puStackY_56c = (undefined1 *)&pUStackY_5d0;
  uVar14 = (uint)bRam0141c450;
  puStackY_57c = PTR____gxx_personality_sj0_0127c070;
  puStackY_578 = &UNK_01257df0;
  puStackY_570 = &UNK_00067bed;
  fStackY_5a0 = extraout_r1_11;
  func_0x00e0bfbc(auStackY_594);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_590 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_11 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_5a0;
  uStackY_590 = 0xffffffff;
  pSStackY_59c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_590 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_59c,(void *)0x0);
  uStackY_590 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_11 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_590 = 0xffffffff;
  func_0x00e97d5c(&uStackY_5a8,4);
  uStackY_590 = 0xffffffff;
  iStackY_598 = (*(code *)*puStackY_5a4)(uStackY_5a8);
  if (iStackY_598 == 0) {
    uStackY_590 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_5b0);
    puStackY_5c4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_5c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_5cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_590 = uVar14;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_598);
    uStackY_590 = 0xe;
    iVar6 = (*(code *)*puStackY_5ac)(uStackY_5b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_590 = 1;
    func_0x00e97d9c(&uStackY_5c0,0,*puStackY_5c4,iStackY_598);
    uStackY_590 = 2;
    uVar4 = (*(code *)*puStackY_5bc)(uStackY_5c0);
    uStackY_590 = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_5c8);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      uStackY_590 = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_12;
    }
    uStackY_590 = 5;
    pUStackY_5d0 = (UnityEngine_GameObject *)pUVar8;
    pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      uStackY_590 = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    uStackY_590 = 7;
    bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_5cc,(void *)0x0);
    uVar15 = CONCAT44(puStackY_5c4,&uStackY_5b0);
    uVar14 = 0xd;
    if (bVar3) {
      uStackY_590 = 8;
      pUStackY_5d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_5d0,(void *)0x0);
      if (pSStackY_59c == (System_Collections_ArrayList *)0x0) {
        uStackY_590 = 9;
        func_0x00e899f0();
      }
      uStackY_590 = 10;
      func_0x00e97d5c(&uStackY_5b8,0x1e,pSStackY_59c);
      uStackY_590 = 0xb;
      (*(code *)*puStackY_5b4)(uStackY_5b8,pUStackY_5d0);
      uVar14 = 0xd;
      uVar15 = CONCAT44(puStackY_5c4,&uStackY_5b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_590 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_598,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_590 = 0xffffffff;
    func_0x00e97d9c(&uStackY_5a8,0,*(undefined4 *)puVar1);
    uStackY_590 = 0xffffffff;
    (*(code *)*puStackY_5a4)(uStackY_5a8);
  }
  uStackY_590 = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_590 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_590 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_590 = 0xffffffff;
    pSVar12 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_590 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    if (((pUVar10 != (UnityEngine_Component *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar10 != (UnityEngine_Component *)0x0)) {
      uStackY_590 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar10,fStackY_5a0,(void *)fStackY_5a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_59c != (System_Collections_ArrayList *)0x0) {
      uStackY_590 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5a8,0x17,pSStackY_59c);
      uStackY_590 = 0xffffffff;
      puStackY_5c4 = (undefined4 *)(*(code *)*puStackY_5a4)(uStackY_5a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_5c4) {
        iVar6 = 0;
        puStackY_5c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_590 = 0xffffffff;
          func_0x00e97d5c(&uStackY_5a8,0x15,pSStackY_59c);
          uStackY_590 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_5a4)(uStackY_5a8,iVar6);
          uStackY_590 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_5c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_590 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_590 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_590 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_590 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,fStackY_5a0,(void *)fStackY_5a0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_5c4);
      }
      func_0x00e0bfa4(auStackY_594);
      return;
    }
  }
LAB_00067e24:
  uStackY_590 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_590 = iVar6;
  func_0x00e899f0();
  uStackY_590 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_590 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x62384

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound(AudioManager *__this,System_String *name,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_Component *pUVar10;
  UnityEngine_GameObject *pUVar11;
  System_Type *pSVar12;
  System_String *pSVar13;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar14;
  undefined *unaff_r8;
  undefined8 uVar15;
  UnityEngine_GameObject *pUStackY_500;
  undefined4 *puStackY_4fc;
  undefined4 *puStackY_4f8;
  undefined4 *puStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 *puStackY_4ec;
  undefined4 uStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  undefined4 *puStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 *puStackY_4d4;
  float fStackY_4d0;
  System_Collections_ArrayList *pSStackY_4cc;
  int iStackY_4c8;
  undefined1 auStackY_4c4 [4];
  uint uStackY_4c0;
  undefined *puStackY_4ac;
  undefined *puStackY_4a8;
  int *piStackY_4a4;
  undefined *puStackY_4a0;
  undefined1 *puStackY_49c;
  int aiStackY_438 [2];
  UnityEngine_GameObject *pUStackY_430;
  undefined4 *puStackY_42c;
  undefined4 *puStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  void *pvStackY_400;
  System_Collections_ArrayList *pSStackY_3fc;
  int iStackY_3f8;
  undefined1 auStackY_3f4 [4];
  uint uStackY_3f0;
  undefined *puStackY_3dc;
  undefined *puStackY_3d8;
  int *piStackY_3d4;
  undefined *puStackY_3d0;
  undefined1 *puStackY_3cc;
  int aiStackY_368 [2];
  UnityEngine_GameObject *pUStackY_360;
  undefined4 *puStackY_35c;
  undefined4 *puStackY_358;
  undefined4 *puStackY_354;
  undefined4 uStackY_350;
  undefined4 *puStackY_34c;
  undefined4 uStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  bool bStackY_330;
  System_Collections_ArrayList *pSStackY_32c;
  int iStackY_328;
  undefined1 auStackY_324 [4];
  uint uStackY_320;
  undefined *puStackY_30c;
  undefined *puStackY_308;
  int *piStackY_304;
  undefined *puStackY_300;
  undefined1 *puStackY_2fc;
  int aiStackY_298 [2];
  UnityEngine_GameObject *pUStackY_290;
  undefined4 *puStackY_28c;
  undefined4 *puStackY_288;
  undefined4 *puStackY_284;
  undefined4 uStackY_280;
  undefined4 *puStackY_27c;
  undefined4 uStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  bool bStackY_260;
  System_Collections_ArrayList *pSStackY_25c;
  int iStackY_258;
  undefined1 auStackY_254 [4];
  uint uStackY_250;
  undefined *puStackY_23c;
  undefined *puStackY_238;
  int *piStackY_234;
  undefined *puStackY_230;
  undefined1 *puStackY_22c;
  int aiStackY_1c8 [2];
  System_String *pSStack_1b4;
  System_String *pSStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  System_Collections_ArrayList *pSStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  System_String *pSStack_d8;
  UnityEngine_GameObject *pUStack_d4;
  System_String *pSStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  uVar14 = (uint)bRam0141c43c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d10;
  puStack_70 = &UNK_00066661;
  func_0x00e0bfbc(auStack_94);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      pSStack_d0 = name;
    }
    while( true ) {
      uStack_90 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_01;
      }
      uStack_90 = 5;
      pUStack_d4 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_c4,(void *)0x0);
      uVar15 = CONCAT44(puStack_c0,&uStack_ac);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_90 = 8;
        pSStack_d8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_d4,(void *)0x0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        pSVar13 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_c4,pSStack_d0,(void *)0x0);
        pSVar9 = pSStack_d8;
        if (pSStack_d8 == (System_String *)0x0) {
          uStack_90 = 0xb;
          func_0x00e899f0();
          pSVar13 = extraout_r1_02;
          pSVar9 = extraout_r2;
        }
        uStack_90 = 0xc;
        bVar3 = System.String::Equals(pSVar9,pSVar13,(void *)0x0);
        uVar15 = CONCAT44(puStack_c0,&uStack_ac);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_90 = 0xd;
          pUStack_d4 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d4,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,pUStack_d4);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x85;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a0)(uStack_a4,iVar7);
          uStack_90 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66795;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStackY_1c8 + 2);
  uVar14 = (uint)bRam0141c440;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_01257d44;
  puStack_150 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_174);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_170 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_170 = 0xffffffff;
  pSStack_17c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_17c,(void *)0x0);
  uStack_170 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar6),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
    uStack_170 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_170 = 0xffffffff;
    func_0x00e97d5c(&uStack_184,4);
    uStack_170 = 0xffffffff;
    iStack_178 = (*(code *)*puStack_180)(uStack_184);
    if (iStack_178 == 0) {
      uStack_170 = 0x11;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0x12;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_18c);
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      pSStack_1b4 = extraout_r1_03;
      pSStack_1b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_170 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_178);
      uStack_170 = 0x13;
      iVar6 = (*(code *)*puStack_188)(uStack_18c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_19c,0,*puStack_1a0,iStack_178);
      uStack_170 = 2;
      uVar4 = (*(code *)*puStack_198)(uStack_19c);
      uStack_170 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_1a8);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_170 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_04;
      }
      uStack_170 = 5;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStack_170 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStack_170 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStack_1a4,(void *)0x0);
      uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
      uVar14 = 0x12;
      if (bVar3) {
        uStack_170 = 8;
        pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          uStack_170 = 9;
          func_0x00e97f1c();
        }
        uStack_170 = 10;
        pSVar9 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1a4,pSStack_1b4,pSStack_1b0,
                            (void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          uStack_170 = 0xb;
          func_0x00e899f0();
          pSVar9 = extraout_r1_05;
          pSVar13 = extraout_r2_01;
        }
        uStack_170 = 0xc;
        bVar3 = System.String::Equals(pSVar13,pSVar9,(void *)0x0);
        uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
        uVar14 = 0x12;
        if (bVar3) {
          uStack_170 = 0xd;
          pUVar11 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar8,(void *)0x0);
          if (pSStack_17c == (System_Collections_ArrayList *)0x0) {
            uStack_170 = 0xe;
            func_0x00e899f0();
          }
          uStack_170 = 0xf;
          func_0x00e97d5c(&uStack_194,0x1e,pSStack_17c);
          uStack_170 = 0x10;
          (*(code *)*puStack_190)(uStack_194,pUVar11);
          uVar14 = 0x12;
          uVar15 = CONCAT44(puStack_1a0,&uStack_18c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_170 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
    }
    if (pSStack_17c != (System_Collections_ArrayList *)0x0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17,pSStack_17c);
      uStack_170 = 0xffffffff;
      iVar6 = (*(code *)*puStack_180)(uStack_184);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_184,0x15,pSStack_17c);
          uStack_170 = 0xffffffff;
          uVar4 = (*(code *)*puStack_180)(uStack_184,iVar7);
          uStack_170 = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_170 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4(auStack_174);
      return;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  pUVar10 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_1c8[0] = extraout_r3_00 << 4;
  aiStackY_1c8[1] = 0x66bb7;
  piStackY_234 = aiStackY_1c8;
  puStackY_22c = (undefined1 *)&pUStackY_290;
  uVar14 = (uint)bRam0141c444;
  puStackY_23c = PTR____gxx_personality_sj0_0127c070;
  puStackY_238 = &UNK_01257d78;
  puStackY_230 = &UNK_00066e55;
  bStackY_260 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_254);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_250 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar10[1].klass = bStackY_260;
  uStackY_250 = 0xffffffff;
  pSStackY_25c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_25c,(void *)0x0);
  uStackY_250 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_250 = 0xffffffff;
    func_0x00e97d5c(&uStackY_268,4);
    uStackY_250 = 0xffffffff;
    iStackY_258 = (*(code *)*puStackY_264)(uStackY_268);
    if (iStackY_258 == 0) {
      uStackY_250 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_270);
      puStackY_284 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_28c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_250 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_258);
      uStackY_250 = 0xe;
      iVar6 = (*(code *)*puStackY_26c)(uStackY_270);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_250 = 1;
      func_0x00e97d9c(&uStackY_280,0,*puStackY_284,iStackY_258);
      uStackY_250 = 2;
      uVar4 = (*(code *)*puStackY_27c)(uStackY_280);
      uStackY_250 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_288);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_250 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      uStackY_250 = 5;
      pUStackY_290 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_250 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_250 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_28c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_284,&uStackY_270);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_250 = 8;
        pUStackY_290 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_290,(void *)0x0);
        if (pSStackY_25c == (System_Collections_ArrayList *)0x0) {
          uStackY_250 = 9;
          func_0x00e899f0();
        }
        uStackY_250 = 10;
        func_0x00e97d5c(&uStackY_278,0x1e,pSStackY_25c);
        uStackY_250 = 0xb;
        (*(code *)*puStackY_274)(uStackY_278,pUStackY_290);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_284,&uStackY_270);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_250 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_250 = 0xffffffff;
      func_0x00e97d9c(&uStackY_268,0,*(undefined4 *)puVar1);
      uStackY_250 = 0xffffffff;
      (*(code *)*puStackY_264)(uStackY_268);
    }
    if (pSStackY_25c != (System_Collections_ArrayList *)0x0) {
      uStackY_250 = 0xffffffff;
      func_0x00e97d5c(&uStackY_268,0x17,pSStackY_25c);
      uStackY_250 = 0xffffffff;
      puStackY_284 = (undefined4 *)(*(code *)*puStackY_264)(uStackY_268);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_284) {
        iVar6 = 0;
        puStackY_288 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_250 = 0xffffffff;
          func_0x00e97d5c(&uStackY_268,0x15,pSStackY_25c);
          uStackY_250 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_264)(uStackY_268,iVar6);
          uStackY_250 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_288);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_250 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_250 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_250 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_250 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar10,bStackY_260,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_284);
      }
      func_0x00e0bfa4(auStackY_254);
      return;
    }
LAB_00066fce:
    uStackY_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_250 = iVar6;
  func_0x00e899f0();
  uStackY_250 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_298[0] = extraout_r3_01 << 4;
  aiStackY_298[1] = 0x66ff5;
  piStackY_304 = aiStackY_298;
  puStackY_2fc = (undefined1 *)&pUStackY_360;
  uVar14 = (uint)bRam0141c448;
  puStackY_30c = PTR____gxx_personality_sj0_0127c070;
  puStackY_308 = &UNK_01257da0;
  puStackY_300 = &UNK_000672a9;
  bStackY_330 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_324);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_320 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_330;
  uStackY_320 = 0xffffffff;
  pSStackY_32c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_32c,(void *)0x0);
  uStackY_320 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_320 = 0xffffffff;
    func_0x00e97d5c(&uStackY_338,4);
    uStackY_320 = 0xffffffff;
    iStackY_328 = (*(code *)*puStackY_334)(uStackY_338);
    if (iStackY_328 == 0) {
      uStackY_320 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_340);
      puStackY_354 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_35c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_320 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_328);
      uStackY_320 = 0xe;
      iVar6 = (*(code *)*puStackY_33c)(uStackY_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_320 = 1;
      func_0x00e97d9c(&uStackY_350,0,*puStackY_354,iStackY_328);
      uStackY_320 = 2;
      uVar4 = (*(code *)*puStackY_34c)(uStackY_350);
      uStackY_320 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_358);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_320 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      uStackY_320 = 5;
      pUStackY_360 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_320 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_320 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_35c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_320 = 8;
        pUStackY_360 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_360,(void *)0x0);
        if (pSStackY_32c == (System_Collections_ArrayList *)0x0) {
          uStackY_320 = 9;
          func_0x00e899f0();
        }
        uStackY_320 = 10;
        func_0x00e97d5c(&uStackY_348,0x1e,pSStackY_32c);
        uStackY_320 = 0xb;
        (*(code *)*puStackY_344)(uStackY_348,pUStackY_360);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_354,&uStackY_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_320 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_320 = 0xffffffff;
      func_0x00e97d9c(&uStackY_338,0,*(undefined4 *)puVar1);
      uStackY_320 = 0xffffffff;
      (*(code *)*puStackY_334)(uStackY_338);
    }
    uStackY_320 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_320 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_320 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStackY_320 = 0xffffffff;
      pSVar12 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_320 = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
      if (((pUVar10 != (UnityEngine_Component *)0x0) &&
          (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)) &&
         (pUVar10 != (UnityEngine_Component *)0x0)) {
        uStackY_320 = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar10,bStackY_330,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (pSStackY_32c != (System_Collections_ArrayList *)0x0) {
        uStackY_320 = 0xffffffff;
        func_0x00e97d5c(&uStackY_338,0x17,pSStackY_32c);
        uStackY_320 = 0xffffffff;
        puStackY_354 = (undefined4 *)(*(code *)*puStackY_334)(uStackY_338);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_354) {
          iVar7 = 0;
          puStackY_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_320 = 0xffffffff;
            func_0x00e97d5c(&uStackY_338,0x15,pSStackY_32c);
            uStackY_320 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_334)(uStackY_338,iVar7);
            uStackY_320 = 0xffffffff;
            pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_320 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_320 = 0xffffffff;
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_320 = 0xffffffff;
            pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
            if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2))
               || (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_320 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar10,bStackY_330,(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStackY_354);
        }
        func_0x00e0bfa4(auStackY_324);
        return;
      }
    }
LAB_000674d8:
    uStackY_320 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_320 = iVar7;
  func_0x00e899f0();
  uStackY_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_320 = 0xffffffff;
  uVar15 = func_0x00e0bfa0();
  pvStackY_400 = (void *)((ulonglong)uVar15 >> 0x20);
  aiStackY_368[0] = extraout_r3_02 << 4;
  aiStackY_368[1] = 0x674ff;
  piStackY_3d4 = aiStackY_368;
  puStackY_3cc = (undefined1 *)&pUStackY_430;
  uVar14 = (uint)bRam0141c44c;
  puStackY_3dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3d8 = &UNK_01257dc8;
  puStackY_3d0 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_3f4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_3f0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar15)[1].monitor = pvStackY_400;
  uStackY_3f0 = 0xffffffff;
  pSStackY_3fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3fc,(void *)0x0);
  uStackY_3f0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar15,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_408,4);
    uStackY_3f0 = 0xffffffff;
    iStackY_3f8 = (*(code *)*puStackY_404)(uStackY_408);
    if (iStackY_3f8 == 0) {
      uStackY_3f0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar14 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_410);
      puStackY_424 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_42c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_3f0 = uVar14;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_3f8);
      uStackY_3f0 = 0xe;
      iVar6 = (*(code *)*puStackY_40c)(uStackY_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_3f0 = 1;
      func_0x00e97d9c(&uStackY_420,0,*puStackY_424,iStackY_3f8);
      uStackY_3f0 = 2;
      uVar4 = (*(code *)*puStackY_41c)(uStackY_420);
      uStackY_3f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_428);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_3f0 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_08;
      }
      uStackY_3f0 = 5;
      pUStackY_430 = (UnityEngine_GameObject *)pUVar8;
      pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar13 == (System_String *)0x0) {
        uStackY_3f0 = 6;
        pSVar13 = (System_String *)func_0x00e899f0();
      }
      uStackY_3f0 = 7;
      bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_42c,(void *)0x0);
      uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      uVar14 = 0xd;
      if (bVar3) {
        uStackY_3f0 = 8;
        pUStackY_430 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_430,(void *)0x0);
        if (pSStackY_3fc == (System_Collections_ArrayList *)0x0) {
          uStackY_3f0 = 9;
          func_0x00e899f0();
        }
        uStackY_3f0 = 10;
        func_0x00e97d5c(&uStackY_418,0x1e,pSStackY_3fc);
        uStackY_3f0 = 0xb;
        (*(code *)*puStackY_414)(uStackY_418,pUStackY_430);
        uVar14 = 0xd;
        uVar15 = CONCAT44(puStackY_424,&uStackY_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_3f0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_408,0,*(undefined4 *)puVar1);
      uStackY_3f0 = 0xffffffff;
      (*(code *)*puStackY_404)(uStackY_408);
    }
    if (pSStackY_3fc != (System_Collections_ArrayList *)0x0) {
      uStackY_3f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_408,0x17,pSStackY_3fc);
      uStackY_3f0 = 0xffffffff;
      puStackY_424 = (undefined4 *)(*(code *)*puStackY_404)(uStackY_408);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_424) {
        iVar6 = 0;
        puStackY_428 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_3f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_408,0x15,pSStackY_3fc);
          uStackY_3f0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_404)(uStackY_408,iVar6);
          uStackY_3f0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_428);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_3f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_3f0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_3f0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_3f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,(float)pvStackY_400,pvStackY_400);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_424);
      }
      func_0x00e0bfa4(auStackY_3f4);
      return;
    }
LAB_00067916:
    uStackY_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_3f0 = iVar6;
  func_0x00e899f0();
  uStackY_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_438[0] = extraout_r3_03 << 4;
  aiStackY_438[1] = 0x6793d;
  piStackY_4a4 = aiStackY_438;
  puStackY_49c = (undefined1 *)&pUStackY_500;
  uVar14 = (uint)bRam0141c450;
  puStackY_4ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_4a8 = &UNK_01257df0;
  puStackY_4a0 = &UNK_00067bed;
  fStackY_4d0 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_4c4);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_4c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_4d0;
  uStackY_4c0 = 0xffffffff;
  pSStackY_4cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4cc,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_4c0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_4d8,4);
  uStackY_4c0 = 0xffffffff;
  iStackY_4c8 = (*(code *)*puStackY_4d4)(uStackY_4d8);
  if (iStackY_4c8 == 0) {
    uStackY_4c0 = 0xc;
    uVar15 = func_0x00e899f0();
  }
  else {
    uVar14 = 0xd;
    uVar15 = CONCAT44(PTR_DAT_0127c754,&uStackY_4e0);
    puStackY_4f4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_4fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_4c0 = uVar14;
    func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStackY_4c8);
    uStackY_4c0 = 0xe;
    iVar6 = (*(code *)*puStackY_4dc)(uStackY_4e0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_4c0 = 1;
    func_0x00e97d9c(&uStackY_4f0,0,*puStackY_4f4,iStackY_4c8);
    uStackY_4c0 = 2;
    uVar4 = (*(code *)*puStackY_4ec)(uStackY_4f0);
    uStackY_4c0 = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_4f8);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      uStackY_4c0 = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_10;
    }
    uStackY_4c0 = 5;
    pUStackY_500 = (UnityEngine_GameObject *)pUVar8;
    pSVar13 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      uStackY_4c0 = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    uStackY_4c0 = 7;
    bVar3 = System.String::StartsWith(pSVar13,(System_String *)*puStackY_4fc,(void *)0x0);
    uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
    uVar14 = 0xd;
    if (bVar3) {
      uStackY_4c0 = 8;
      pUStackY_500 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_500,(void *)0x0);
      if (pSStackY_4cc == (System_Collections_ArrayList *)0x0) {
        uStackY_4c0 = 9;
        func_0x00e899f0();
      }
      uStackY_4c0 = 10;
      func_0x00e97d5c(&uStackY_4e8,0x1e,pSStackY_4cc);
      uStackY_4c0 = 0xb;
      (*(code *)*puStackY_4e4)(uStackY_4e8,pUStackY_500);
      uVar14 = 0xd;
      uVar15 = CONCAT44(puStackY_4f4,&uStackY_4e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_4c0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_4c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_4c0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_4d8,0,*(undefined4 *)puVar1);
    uStackY_4c0 = 0xffffffff;
    (*(code *)*puStackY_4d4)(uStackY_4d8);
  }
  uStackY_4c0 = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_4c0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_4c0 = 0xffffffff;
    pSVar12 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_4c0 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
    if (((pUVar10 != (UnityEngine_Component *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar10 != (UnityEngine_Component *)0x0)) {
      uStackY_4c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar10,fStackY_4d0,(void *)fStackY_4d0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_4cc != (System_Collections_ArrayList *)0x0) {
      uStackY_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_4d8,0x17,pSStackY_4cc);
      uStackY_4c0 = 0xffffffff;
      puStackY_4f4 = (undefined4 *)(*(code *)*puStackY_4d4)(uStackY_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_4f4) {
        iVar6 = 0;
        puStackY_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_4d8,0x15,pSStackY_4cc);
          uStackY_4c0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_4d4)(uStackY_4d8,iVar6);
          uStackY_4c0 = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4c0 = 0xffffffff;
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_4c0 = 0xffffffff;
          pUVar10 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar12,(void *)0x0);
          if (((pUVar10 == (UnityEngine_Component *)0x0) || (pUVar10->klass != *(void **)puVar2)) ||
             (pUVar10 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar10,fStackY_4d0,(void *)fStackY_4d0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_4f4);
      }
      func_0x00e0bfa4(auStackY_4c4);
      return;
    }
  }
LAB_00067e24:
  uStackY_4c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_4c0 = iVar6;
  func_0x00e899f0();
  uStackY_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x6279c

/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  System_String *value;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  System_String *pSVar11;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  float extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  System_String *extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined8 uVar14;
  UnityEngine_GameObject *pUStackY_420;
  undefined4 *puStackY_41c;
  undefined4 *puStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  undefined4 uStackY_400;
  undefined4 *puStackY_3fc;
  undefined4 uStackY_3f8;
  undefined4 *puStackY_3f4;
  float fStackY_3f0;
  System_Collections_ArrayList *pSStackY_3ec;
  int iStackY_3e8;
  undefined1 auStackY_3e4 [4];
  uint uStackY_3e0;
  undefined *puStackY_3cc;
  undefined *puStackY_3c8;
  int *piStackY_3c4;
  undefined *puStackY_3c0;
  undefined1 *puStackY_3bc;
  int aiStackY_358 [2];
  UnityEngine_GameObject *pUStackY_350;
  undefined4 *puStackY_34c;
  undefined4 *puStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  undefined4 uStackY_330;
  undefined4 *puStackY_32c;
  undefined4 uStackY_328;
  undefined4 *puStackY_324;
  void *pvStackY_320;
  System_Collections_ArrayList *pSStackY_31c;
  int iStackY_318;
  undefined1 auStackY_314 [4];
  uint uStackY_310;
  undefined *puStackY_2fc;
  undefined *puStackY_2f8;
  int *piStackY_2f4;
  undefined *puStackY_2f0;
  undefined1 *puStackY_2ec;
  int aiStackY_288 [2];
  UnityEngine_GameObject *pUStackY_280;
  undefined4 *puStackY_27c;
  undefined4 *puStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  undefined4 uStackY_260;
  undefined4 *puStackY_25c;
  undefined4 uStackY_258;
  undefined4 *puStackY_254;
  bool bStackY_250;
  System_Collections_ArrayList *pSStackY_24c;
  int iStackY_248;
  undefined1 auStackY_244 [4];
  uint uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  int *piStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  int aiStackY_1b8 [2];
  UnityEngine_GameObject *pUStackY_1b0;
  undefined4 *puStackY_1ac;
  undefined4 *puStackY_1a8;
  undefined4 *puStackY_1a4;
  undefined4 uStackY_1a0;
  undefined4 *puStackY_19c;
  undefined4 uStackY_198;
  undefined4 *puStackY_194;
  undefined4 uStackY_190;
  undefined4 *puStackY_18c;
  undefined4 uStackY_188;
  undefined4 *puStackY_184;
  bool bStackY_180;
  System_Collections_ArrayList *pSStackY_17c;
  int iStackY_178;
  undefined1 auStackY_174 [4];
  uint uStackY_170;
  undefined *puStackY_15c;
  undefined *puStackY_158;
  int *piStackY_154;
  undefined *puStackY_150;
  undefined1 *puStackY_14c;
  int aiStackY_e8 [2];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStackY_e8 + 2);
  uVar13 = (uint)bRam0141c440;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d44;
  puStack_70 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0x12;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      pSStack_d4 = name;
      pSStack_d0 = prefix;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_90 = 5;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_c4,(void *)0x0);
      uVar14 = CONCAT44(puStack_c0,&uStack_ac);
      uVar13 = 0x12;
      if (bVar3) {
        uStack_90 = 8;
        pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        value = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_c4,pSStack_d4,pSStack_d0,
                           (void *)0x0);
        if (pSVar11 == (System_String *)0x0) {
          uStack_90 = 0xb;
          func_0x00e899f0();
          value = extraout_r1_02;
          pSVar11 = extraout_r2;
        }
        uStack_90 = 0xc;
        bVar3 = System.String::Equals(pSVar11,value,(void *)0x0);
        uVar14 = CONCAT44(puStack_c0,&uStack_ac);
        uVar13 = 0x12;
        if (bVar3) {
          uStack_90 = 0xd;
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,pUVar9);
          uVar13 = 0x12;
          uVar14 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar12 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a0)(uStack_a4,iVar12);
          uStack_90 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar6);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_e8[0] = extraout_r3 << 4;
  aiStackY_e8[1] = 0x66bb7;
  piStackY_154 = aiStackY_e8;
  puStackY_14c = (undefined1 *)&pUStackY_1b0;
  uVar13 = (uint)bRam0141c444;
  puStackY_15c = PTR____gxx_personality_sj0_0127c070;
  puStackY_158 = &UNK_01257d78;
  puStackY_150 = &UNK_00066e55;
  bStackY_180 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_174);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_180;
  uStackY_170 = 0xffffffff;
  pSStackY_17c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_17c,(void *)0x0);
  uStackY_170 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_170 = 0xffffffff;
    func_0x00e97d5c(&uStackY_188,4);
    uStackY_170 = 0xffffffff;
    iStackY_178 = (*(code *)*puStackY_184)(uStackY_188);
    if (iStackY_178 == 0) {
      uStackY_170 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_190);
      puStackY_1a4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_1ac = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_170 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_178);
      uStackY_170 = 0xe;
      iVar6 = (*(code *)*puStackY_18c)(uStackY_190);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_170 = 1;
      func_0x00e97d9c(&uStackY_1a0,0,*puStackY_1a4,iStackY_178);
      uStackY_170 = 2;
      uVar4 = (*(code *)*puStackY_19c)(uStackY_1a0);
      uStackY_170 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_1a8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_170 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      uStackY_170 = 5;
      pUStackY_1b0 = (UnityEngine_GameObject *)pUVar7;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_170 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_170 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_1ac,(void *)0x0);
      uVar14 = CONCAT44(puStackY_1a4,&uStackY_190);
      uVar13 = 0xd;
      if (bVar3) {
        uStackY_170 = 8;
        pUStackY_1b0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_1b0,(void *)0x0);
        if (pSStackY_17c == (System_Collections_ArrayList *)0x0) {
          uStackY_170 = 9;
          func_0x00e899f0();
        }
        uStackY_170 = 10;
        func_0x00e97d5c(&uStackY_198,0x1e,pSStackY_17c);
        uStackY_170 = 0xb;
        (*(code *)*puStackY_194)(uStackY_198,pUStackY_1b0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStackY_1a4,&uStackY_190);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_170 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStackY_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStackY_170 = 0xffffffff;
      func_0x00e97d9c(&uStackY_188,0,*(undefined4 *)puVar1);
      uStackY_170 = 0xffffffff;
      (*(code *)*puStackY_184)(uStackY_188);
    }
    if (pSStackY_17c != (System_Collections_ArrayList *)0x0) {
      uStackY_170 = 0xffffffff;
      func_0x00e97d5c(&uStackY_188,0x17,pSStackY_17c);
      uStackY_170 = 0xffffffff;
      puStackY_1a4 = (undefined4 *)(*(code *)*puStackY_184)(uStackY_188);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_1a4) {
        iVar6 = 0;
        puStackY_1a8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_170 = 0xffffffff;
          func_0x00e97d5c(&uStackY_188,0x15,pSStackY_17c);
          uStackY_170 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_184)(uStackY_188,iVar6);
          uStackY_170 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_1a8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_170 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_170 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_170 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_170 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_180,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_1a4);
      }
      func_0x00e0bfa4(auStackY_174);
      return;
    }
LAB_00066fce:
    uStackY_170 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_170 = iVar6;
  func_0x00e899f0();
  uStackY_170 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_170 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_1b8[0] = extraout_r3_00 << 4;
  aiStackY_1b8[1] = 0x66ff5;
  piStackY_224 = aiStackY_1b8;
  puStackY_21c = (undefined1 *)&pUStackY_280;
  uVar13 = (uint)bRam0141c448;
  puStackY_22c = PTR____gxx_personality_sj0_0127c070;
  puStackY_228 = &UNK_01257da0;
  puStackY_220 = &UNK_000672a9;
  bStackY_250 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_244);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar12 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_250;
  uStackY_240 = 0xffffffff;
  pSStackY_24c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_24c,(void *)0x0);
  uStackY_240 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_240 = 0xffffffff;
    func_0x00e97d5c(&uStackY_258,4);
    uStackY_240 = 0xffffffff;
    iStackY_248 = (*(code *)*puStackY_254)(uStackY_258);
    if (iStackY_248 == 0) {
      uStackY_240 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_260);
      puStackY_274 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_240 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_248);
      uStackY_240 = 0xe;
      iVar6 = (*(code *)*puStackY_25c)(uStackY_260);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_240 = 1;
      func_0x00e97d9c(&uStackY_270,0,*puStackY_274,iStackY_248);
      uStackY_240 = 2;
      uVar4 = (*(code *)*puStackY_26c)(uStackY_270);
      uStackY_240 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_278);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_240 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStackY_240 = 5;
      pUStackY_280 = (UnityEngine_GameObject *)pUVar7;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_240 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_240 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_27c,(void *)0x0);
      uVar14 = CONCAT44(puStackY_274,&uStackY_260);
      uVar13 = 0xd;
      if (bVar3) {
        uStackY_240 = 8;
        pUStackY_280 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_280,(void *)0x0);
        if (pSStackY_24c == (System_Collections_ArrayList *)0x0) {
          uStackY_240 = 9;
          func_0x00e899f0();
        }
        uStackY_240 = 10;
        func_0x00e97d5c(&uStackY_268,0x1e,pSStackY_24c);
        uStackY_240 = 0xb;
        (*(code *)*puStackY_264)(uStackY_268,pUStackY_280);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStackY_274,&uStackY_260);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_240 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_240 = 0xffffffff;
      func_0x00e97d9c(&uStackY_258,0,*(undefined4 *)puVar1);
      uStackY_240 = 0xffffffff;
      (*(code *)*puStackY_254)(uStackY_258);
    }
    uStackY_240 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_240 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_240 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar12 = -1;
      uStackY_240 = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_240 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_240 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_250,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar12 = -1;
      if (pSStackY_24c != (System_Collections_ArrayList *)0x0) {
        uStackY_240 = 0xffffffff;
        func_0x00e97d5c(&uStackY_258,0x17,pSStackY_24c);
        uStackY_240 = 0xffffffff;
        puStackY_274 = (undefined4 *)(*(code *)*puStackY_254)(uStackY_258);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_274) {
          iVar12 = 0;
          puStackY_278 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_240 = 0xffffffff;
            func_0x00e97d5c(&uStackY_258,0x15,pSStackY_24c);
            uStackY_240 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_254)(uStackY_258,iVar12);
            uStackY_240 = 0xffffffff;
            pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_278);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_240 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_240 = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_240 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_240 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_250,(void *)0x0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)puStackY_274);
        }
        func_0x00e0bfa4(auStackY_244);
        return;
      }
    }
LAB_000674d8:
    uStackY_240 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_240 = iVar12;
  func_0x00e899f0();
  uStackY_240 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_240 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  pvStackY_320 = (void *)((ulonglong)uVar14 >> 0x20);
  aiStackY_288[0] = extraout_r3_01 << 4;
  aiStackY_288[1] = 0x674ff;
  piStackY_2f4 = aiStackY_288;
  puStackY_2ec = (undefined1 *)&pUStackY_350;
  uVar13 = (uint)bRam0141c44c;
  puStackY_2fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2f8 = &UNK_01257dc8;
  puStackY_2f0 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_314);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar14)[1].monitor = pvStackY_320;
  uStackY_310 = 0xffffffff;
  pSStackY_31c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_310 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_31c,(void *)0x0);
  uStackY_310 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar14,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_310 = 0xffffffff;
    func_0x00e97d5c(&uStackY_328,4);
    uStackY_310 = 0xffffffff;
    iStackY_318 = (*(code *)*puStackY_324)(uStackY_328);
    if (iStackY_318 == 0) {
      uStackY_310 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_330);
      puStackY_344 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_348 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_34c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_310 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_318);
      uStackY_310 = 0xe;
      iVar6 = (*(code *)*puStackY_32c)(uStackY_330);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_310 = 1;
      func_0x00e97d9c(&uStackY_340,0,*puStackY_344,iStackY_318);
      uStackY_310 = 2;
      uVar4 = (*(code *)*puStackY_33c)(uStackY_340);
      uStackY_310 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_348);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_310 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_310 = 5;
      pUStackY_350 = (UnityEngine_GameObject *)pUVar7;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_310 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_310 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_34c,(void *)0x0);
      uVar14 = CONCAT44(puStackY_344,&uStackY_330);
      uVar13 = 0xd;
      if (bVar3) {
        uStackY_310 = 8;
        pUStackY_350 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_350,(void *)0x0);
        if (pSStackY_31c == (System_Collections_ArrayList *)0x0) {
          uStackY_310 = 9;
          func_0x00e899f0();
        }
        uStackY_310 = 10;
        func_0x00e97d5c(&uStackY_338,0x1e,pSStackY_31c);
        uStackY_310 = 0xb;
        (*(code *)*puStackY_334)(uStackY_338,pUStackY_350);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStackY_344,&uStackY_330);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_310 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStackY_318,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStackY_310 = 0xffffffff;
      func_0x00e97d9c(&uStackY_328,0,*(undefined4 *)puVar1);
      uStackY_310 = 0xffffffff;
      (*(code *)*puStackY_324)(uStackY_328);
    }
    if (pSStackY_31c != (System_Collections_ArrayList *)0x0) {
      uStackY_310 = 0xffffffff;
      func_0x00e97d5c(&uStackY_328,0x17,pSStackY_31c);
      uStackY_310 = 0xffffffff;
      puStackY_344 = (undefined4 *)(*(code *)*puStackY_324)(uStackY_328);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_344) {
        iVar6 = 0;
        puStackY_348 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_310 = 0xffffffff;
          func_0x00e97d5c(&uStackY_328,0x15,pSStackY_31c);
          uStackY_310 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_324)(uStackY_328,iVar6);
          uStackY_310 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_348);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_310 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_310 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_310 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_310 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_320,pvStackY_320);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_344);
      }
      func_0x00e0bfa4(auStackY_314);
      return;
    }
LAB_00067916:
    uStackY_310 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_310 = iVar6;
  func_0x00e899f0();
  uStackY_310 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_310 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_358[0] = extraout_r3_02 << 4;
  aiStackY_358[1] = 0x6793d;
  piStackY_3c4 = aiStackY_358;
  puStackY_3bc = (undefined1 *)&pUStackY_420;
  uVar13 = (uint)bRam0141c450;
  puStackY_3cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3c8 = &UNK_01257df0;
  puStackY_3c0 = &UNK_00067bed;
  fStackY_3f0 = extraout_r1_06;
  func_0x00e0bfbc(auStackY_3e4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_06 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_3f0;
  uStackY_3e0 = 0xffffffff;
  pSStackY_3ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3ec,(void *)0x0);
  uStackY_3e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_06 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_3e0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_3f8,4);
  uStackY_3e0 = 0xffffffff;
  iStackY_3e8 = (*(code *)*puStackY_3f4)(uStackY_3f8);
  if (iStackY_3e8 == 0) {
    uStackY_3e0 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_400);
    puStackY_414 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_418 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_41c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_3e0 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_3e8);
    uStackY_3e0 = 0xe;
    iVar6 = (*(code *)*puStackY_3fc)(uStackY_400);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_3e0 = 1;
    func_0x00e97d9c(&uStackY_410,0,*puStackY_414,iStackY_3e8);
    uStackY_3e0 = 2;
    uVar4 = (*(code *)*puStackY_40c)(uStackY_410);
    uStackY_3e0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_418);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_3e0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_07;
    }
    uStackY_3e0 = 5;
    pUStackY_420 = (UnityEngine_GameObject *)pUVar7;
    pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar11 == (System_String *)0x0) {
      uStackY_3e0 = 6;
      pSVar11 = (System_String *)func_0x00e899f0();
    }
    uStackY_3e0 = 7;
    bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_41c,(void *)0x0);
    uVar14 = CONCAT44(puStackY_414,&uStackY_400);
    uVar13 = 0xd;
    if (bVar3) {
      uStackY_3e0 = 8;
      pUStackY_420 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_420,(void *)0x0);
      if (pSStackY_3ec == (System_Collections_ArrayList *)0x0) {
        uStackY_3e0 = 9;
        func_0x00e899f0();
      }
      uStackY_3e0 = 10;
      func_0x00e97d5c(&uStackY_408,0x1e,pSStackY_3ec);
      uStackY_3e0 = 0xb;
      (*(code *)*puStackY_404)(uStackY_408,pUStackY_420);
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStackY_414,&uStackY_400);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_3e0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_3e8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_3e0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_3f8,0,*(undefined4 *)puVar1);
    uStackY_3e0 = 0xffffffff;
    (*(code *)*puStackY_3f4)(uStackY_3f8);
  }
  uStackY_3e0 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_3e0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_3e0 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_3e0 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_3e0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_3f0,(void *)fStackY_3f0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_3ec != (System_Collections_ArrayList *)0x0) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3f8,0x17,pSStackY_3ec);
      uStackY_3e0 = 0xffffffff;
      puStackY_414 = (undefined4 *)(*(code *)*puStackY_3f4)(uStackY_3f8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_414) {
        iVar6 = 0;
        puStackY_418 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_3e0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_3f8,0x15,pSStackY_3ec);
          uStackY_3e0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_3f4)(uStackY_3f8,iVar6);
          uStackY_3e0 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_418);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_3e0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_3e0 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_3e0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_3e0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_3f0,(void *)fStackY_3f0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_414);
      }
      func_0x00e0bfa4(auStackY_3e4);
      return;
    }
  }
LAB_00067e24:
  uStackY_3e0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_3e0 = iVar6;
  func_0x00e899f0();
  uStackY_3e0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void AudioManager__SetSoundMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x62bc0

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetSoundMute(AudioManager *__this,bool bMute,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  float extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined8 uVar14;
  UnityEngine_GameObject *pUStack_340;
  undefined4 *puStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  float fStack_310;
  System_Collections_ArrayList *pSStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  undefined *puStack_2e8;
  int *piStack_2e4;
  undefined *puStack_2e0;
  undefined1 *puStack_2dc;
  int aiStack_278 [2];
  UnityEngine_GameObject *pUStack_270;
  undefined4 *puStack_26c;
  undefined4 *puStack_268;
  undefined4 *puStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  void *pvStack_240;
  System_Collections_ArrayList *pSStack_23c;
  int iStack_238;
  undefined1 auStack_234 [4];
  uint uStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  int *piStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  int aiStack_1a8 [2];
  UnityEngine_GameObject *pUStack_1a0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  bool bStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  bool bStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_d0;
  uVar13 = (uint)bRam0141c444;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d78;
  puStack_70 = &UNK_00066e55;
  bStack_a0 = bMute;
  func_0x00e0bfbc(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar12 = -1;
  __this->bMuteSound = bStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar12 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_00;
      }
      uStack_90 = 5;
      pUStack_d0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_cc,(void *)0x0);
      uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_90 = 8;
        pUStack_d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar12 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a4)(uStack_a8,iVar12);
          uStack_90 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStack_90 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStack_a0,(void *)0x0)
          ;
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_c4);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
LAB_00066fce:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = iVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x66ff5;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&pUStack_1a0;
  uVar13 = (uint)bRam0141c448;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257da0;
  puStack_140 = &UNK_000672a9;
  bStack_170 = (bool)extraout_r1;
  func_0x00e0bfbc(auStack_164);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar12 >> 5))[1].klass + 1) = bStack_170;
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar12 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_178,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_174)(uStack_178);
    if (iStack_168 == 0) {
      uStack_160 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
      puStack_194 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_19c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_160 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_168);
      uStack_160 = 0xe;
      iVar12 = (*(code *)*puStack_17c)(uStack_180);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
      uStack_160 = 2;
      uVar4 = (*(code *)*puStack_18c)(uStack_190);
      uStack_160 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_198);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_160 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_01;
      }
      uStack_160 = 5;
      pUStack_1a0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_160 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_160 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_19c,(void *)0x0);
      uVar14 = CONCAT44(puStack_194,&uStack_180);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_160 = 8;
        pUStack_1a0 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStack_1a0,(void *)0x0);
        if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
          uStack_160 = 9;
          func_0x00e899f0();
        }
        uStack_160 = 10;
        func_0x00e97d5c(&uStack_188,0x1e,pSStack_16c);
        uStack_160 = 0xb;
        (*(code *)*puStack_184)(uStack_188,pUStack_1a0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_194,&uStack_180);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_160 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_174)(uStack_178);
    }
    uStack_160 = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStack_160 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStack_160 = 0xffffffff;
      pSVar8 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStack_160 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStack_160 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStack_170,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_178,0x17,pSStack_16c);
        uStack_160 = 0xffffffff;
        puStack_194 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_194) {
          iVar6 = 0;
          puStack_198 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_178,0x15,pSStack_16c);
            uStack_160 = 0xffffffff;
            uVar4 = (*(code *)*puStack_174)(uStack_178,iVar6);
            uStack_160 = 0xffffffff;
            pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_198);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_160 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_160 = 0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStack_160 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStack_160 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStack_170,(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStack_194);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
    }
LAB_000674d8:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_160 = iVar6;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  pvStack_240 = (void *)((ulonglong)uVar14 >> 0x20);
  aiStack_1a8[0] = extraout_r3_00 << 4;
  aiStack_1a8[1] = 0x674ff;
  piStack_214 = aiStack_1a8;
  puStack_20c = (undefined1 *)&pUStack_270;
  uVar13 = (uint)bRam0141c44c;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_01257dc8;
  puStack_210 = &UNK_00067799;
  func_0x00e0bfbc(auStack_234);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)uVar14)[1].monitor = pvStack_240;
  uStack_230 = 0xffffffff;
  pSStack_23c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_230 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_23c,(void *)0x0);
  uStack_230 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar14,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&uStack_248,4);
    uStack_230 = 0xffffffff;
    iStack_238 = (*(code *)*puStack_244)(uStack_248);
    if (iStack_238 == 0) {
      uStack_230 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_250);
      puStack_264 = (undefined4 *)PTR_DAT_0127c754;
      puStack_268 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_26c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_230 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_238);
      uStack_230 = 0xe;
      iVar12 = (*(code *)*puStack_24c)(uStack_250);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_230 = 1;
      func_0x00e97d9c(&uStack_260,0,*puStack_264,iStack_238);
      uStack_230 = 2;
      uVar4 = (*(code *)*puStack_25c)(uStack_260);
      uStack_230 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_268);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_230 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_02;
      }
      uStack_230 = 5;
      pUStack_270 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_230 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_230 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_26c,(void *)0x0);
      uVar14 = CONCAT44(puStack_264,&uStack_250);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_230 = 8;
        pUStack_270 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStack_270,(void *)0x0);
        if (pSStack_23c == (System_Collections_ArrayList *)0x0) {
          uStack_230 = 9;
          func_0x00e899f0();
        }
        uStack_230 = 10;
        func_0x00e97d5c(&uStack_258,0x1e,pSStack_23c);
        uStack_230 = 0xb;
        (*(code *)*puStack_254)(uStack_258,pUStack_270);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_264,&uStack_250);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_230 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_238,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar1);
      uStack_230 = 0xffffffff;
      (*(code *)*puStack_244)(uStack_248);
    }
    if (pSStack_23c != (System_Collections_ArrayList *)0x0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d5c(&uStack_248,0x17,pSStack_23c);
      uStack_230 = 0xffffffff;
      puStack_264 = (undefined4 *)(*(code *)*puStack_244)(uStack_248);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_264) {
        iVar12 = 0;
        puStack_268 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_230 = 0xffffffff;
          func_0x00e97d5c(&uStack_248,0x15,pSStack_23c);
          uStack_230 = 0xffffffff;
          uVar4 = (*(code *)*puStack_244)(uStack_248,iVar12);
          uStack_230 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_268);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStack_230 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStack_230 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStack_240,pvStack_240);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_264);
      }
      func_0x00e0bfa4(auStack_234);
      return;
    }
LAB_00067916:
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_230 = iVar12;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_278[0] = extraout_r3_01 << 4;
  aiStack_278[1] = 0x6793d;
  piStack_2e4 = aiStack_278;
  puStack_2dc = (undefined1 *)&pUStack_340;
  uVar13 = (uint)bRam0141c450;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  puStack_2e8 = &UNK_01257df0;
  puStack_2e0 = &UNK_00067bed;
  fStack_310 = extraout_r1_03;
  func_0x00e0bfbc(auStack_304);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_03 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStack_310;
  uStack_300 = 0xffffffff;
  pSStack_30c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_300 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_30c,(void *)0x0);
  uStack_300 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_03 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_300 = 0xffffffff;
  func_0x00e97d5c(&uStack_318,4);
  uStack_300 = 0xffffffff;
  iStack_308 = (*(code *)*puStack_314)(uStack_318);
  if (iStack_308 == 0) {
    uStack_300 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_320);
    puStack_334 = (undefined4 *)PTR_DAT_0127c754;
    puStack_338 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_33c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_300 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_308);
    uStack_300 = 0xe;
    iVar12 = (*(code *)*puStack_31c)(uStack_320);
    puVar1 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_300 = 1;
    func_0x00e97d9c(&uStack_330,0,*puStack_334,iStack_308);
    uStack_300 = 2;
    uVar4 = (*(code *)*puStack_32c)(uStack_330);
    uStack_300 = 3;
    pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_338);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
      uStack_300 = 4;
      func_0x00e899f0();
      pUVar10 = extraout_r1_04;
    }
    uStack_300 = 5;
    pUStack_340 = (UnityEngine_GameObject *)pUVar10;
    pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar11 == (System_String *)0x0) {
      uStack_300 = 6;
      pSVar11 = (System_String *)func_0x00e899f0();
    }
    uStack_300 = 7;
    bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_33c,(void *)0x0);
    uVar14 = CONCAT44(puStack_334,&uStack_320);
    uVar13 = 0xd;
    if (bVar3) {
      uStack_300 = 8;
      pUStack_340 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUStack_340,(void *)0x0);
      if (pSStack_30c == (System_Collections_ArrayList *)0x0) {
        uStack_300 = 9;
        func_0x00e899f0();
      }
      uStack_300 = 10;
      func_0x00e97d5c(&uStack_328,0x1e,pSStack_30c);
      uStack_300 = 0xb;
      (*(code *)*puStack_324)(uStack_328,pUStack_340);
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStack_334,&uStack_320);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_300 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_300 = 0xffffffff;
    func_0x00e97d9c(&uStack_318,0,*(undefined4 *)puVar1);
    uStack_300 = 0xffffffff;
    (*(code *)*puStack_314)(uStack_318);
  }
  uStack_300 = 0xffffffff;
  pUVar7 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_300 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_300 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar12 = -1;
    uStack_300 = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_300 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStack_300 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStack_310,(void *)fStack_310);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar12 = -1;
    if (pSStack_30c != (System_Collections_ArrayList *)0x0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d5c(&uStack_318,0x17,pSStack_30c);
      uStack_300 = 0xffffffff;
      puStack_334 = (undefined4 *)(*(code *)*puStack_314)(uStack_318);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_334) {
        iVar12 = 0;
        puStack_338 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_300 = 0xffffffff;
          func_0x00e97d5c(&uStack_318,0x15,pSStack_30c);
          uStack_300 = 0xffffffff;
          uVar4 = (*(code *)*puStack_314)(uStack_318,iVar12);
          uStack_300 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_338);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_300 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_300 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_300 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_300 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStack_310,(void *)fStack_310);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_334);
      }
      func_0x00e0bfa4(auStack_304);
      return;
    }
  }
LAB_00067e24:
  uStack_300 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_300 = iVar12;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_300 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void AudioManager__SetMusicMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x62ffc

/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetMusicMute(AudioManager *__this,bool bMute,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  int iVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  UnityEngine_Object *extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  float extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  int extraout_r3;
  int extraout_r3_00;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined8 uVar14;
  UnityEngine_GameObject *pUStack_270;
  undefined4 *puStack_26c;
  undefined4 *puStack_268;
  undefined4 *puStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  float fStack_240;
  System_Collections_ArrayList *pSStack_23c;
  int iStack_238;
  undefined1 auStack_234 [4];
  uint uStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  int *piStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  int aiStack_1a8 [2];
  UnityEngine_GameObject *pUStack_1a0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  void *pvStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  bool bStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_d0;
  uVar13 = (uint)bRam0141c448;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257da0;
  puStack_70 = &UNK_000672a9;
  bStack_a0 = bMute;
  func_0x00e0bfbc(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar12 = -1;
  __this->bMuteMusic = bStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar12 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1;
      }
      uStack_90 = 5;
      pUStack_d0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_cc,(void *)0x0);
      uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_90 = 8;
        pUStack_d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_90 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    uStack_90 = 0xffffffff;
    pUVar6 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStack_90 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar12 = -1;
      uStack_90 = 0xffffffff;
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStack_90 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStack_90 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStack_a0,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar12 = -1;
      if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
        uStack_90 = 0xffffffff;
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          iVar12 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
            uStack_90 = 0xffffffff;
            uVar4 = (*(code *)*puStack_a4)(uStack_a8,iVar12);
            uStack_90 = 0xffffffff;
            pUVar6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_90 = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
            if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStack_90 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStack_90 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStack_a0,(void *)0x0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)puStack_c4);
        }
        func_0x00e0bfa4(auStack_94);
        return;
      }
    }
LAB_000674d8:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_90 = iVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  pvStack_170 = (void *)((ulonglong)uVar14 >> 0x20);
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x674ff;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&pUStack_1a0;
  uVar13 = (uint)bRam0141c44c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257dc8;
  puStack_140 = &UNK_00067799;
  func_0x00e0bfbc(auStack_164);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)uVar14)[1].monitor = pvStack_170;
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar14,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_178,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_174)(uStack_178);
    if (iStack_168 == 0) {
      uStack_160 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
      puStack_194 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_19c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_160 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_168);
      uStack_160 = 0xe;
      iVar12 = (*(code *)*puStack_17c)(uStack_180);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
      uStack_160 = 2;
      uVar4 = (*(code *)*puStack_18c)(uStack_190);
      uStack_160 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_198);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_160 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_00;
      }
      uStack_160 = 5;
      pUStack_1a0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_160 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_160 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_19c,(void *)0x0);
      uVar14 = CONCAT44(puStack_194,&uStack_180);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_160 = 8;
        pUStack_1a0 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStack_1a0,(void *)0x0);
        if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
          uStack_160 = 9;
          func_0x00e899f0();
        }
        uStack_160 = 10;
        func_0x00e97d5c(&uStack_188,0x1e,pSStack_16c);
        uStack_160 = 0xb;
        (*(code *)*puStack_184)(uStack_188,pUStack_1a0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_194,&uStack_180);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_160 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_174)(uStack_178);
    }
    if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_178,0x17,pSStack_16c);
      uStack_160 = 0xffffffff;
      puStack_194 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_194) {
        iVar12 = 0;
        puStack_198 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_178,0x15,pSStack_16c);
          uStack_160 = 0xffffffff;
          uVar4 = (*(code *)*puStack_174)(uStack_178,iVar12);
          uStack_160 = 0xffffffff;
          pUVar6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_198);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_160 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_160 = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStack_160 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStack_160 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStack_170,pvStack_170);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_194);
      }
      func_0x00e0bfa4(auStack_164);
      return;
    }
LAB_00067916:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_160 = iVar12;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1a8[0] = extraout_r3_00 << 4;
  aiStack_1a8[1] = 0x6793d;
  piStack_214 = aiStack_1a8;
  puStack_20c = (undefined1 *)&pUStack_270;
  uVar13 = (uint)bRam0141c450;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_01257df0;
  puStack_210 = &UNK_00067bed;
  fStack_240 = extraout_r1_01;
  func_0x00e0bfbc(auStack_234);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_01 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStack_240;
  uStack_230 = 0xffffffff;
  pSStack_23c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_230 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_23c,(void *)0x0);
  uStack_230 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_01 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_230 = 0xffffffff;
  func_0x00e97d5c(&uStack_248,4);
  uStack_230 = 0xffffffff;
  iStack_238 = (*(code *)*puStack_244)(uStack_248);
  if (iStack_238 == 0) {
    uStack_230 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_250);
    puStack_264 = (undefined4 *)PTR_DAT_0127c754;
    puStack_268 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_26c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_230 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_238);
    uStack_230 = 0xe;
    iVar12 = (*(code *)*puStack_24c)(uStack_250);
    puVar1 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_230 = 1;
    func_0x00e97d9c(&uStack_260,0,*puStack_264,iStack_238);
    uStack_230 = 2;
    uVar4 = (*(code *)*puStack_25c)(uStack_260);
    uStack_230 = 3;
    pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_268);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
      uStack_230 = 4;
      func_0x00e899f0();
      pUVar10 = extraout_r1_02;
    }
    uStack_230 = 5;
    pUStack_270 = (UnityEngine_GameObject *)pUVar10;
    pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar11 == (System_String *)0x0) {
      uStack_230 = 6;
      pSVar11 = (System_String *)func_0x00e899f0();
    }
    uStack_230 = 7;
    bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_26c,(void *)0x0);
    uVar14 = CONCAT44(puStack_264,&uStack_250);
    uVar13 = 0xd;
    if (bVar3) {
      uStack_230 = 8;
      pUStack_270 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUStack_270,(void *)0x0);
      if (pSStack_23c == (System_Collections_ArrayList *)0x0) {
        uStack_230 = 9;
        func_0x00e899f0();
      }
      uStack_230 = 10;
      func_0x00e97d5c(&uStack_258,0x1e,pSStack_23c);
      uStack_230 = 0xb;
      (*(code *)*puStack_254)(uStack_258,pUStack_270);
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStack_264,&uStack_250);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_230 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_238,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_230 = 0xffffffff;
    func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar1);
    uStack_230 = 0xffffffff;
    (*(code *)*puStack_244)(uStack_248);
  }
  uStack_230 = 0xffffffff;
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_230 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_230 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar12 = -1;
    uStack_230 = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_230 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStack_230 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStack_240,(void *)fStack_240);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar12 = -1;
    if (pSStack_23c != (System_Collections_ArrayList *)0x0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d5c(&uStack_248,0x17,pSStack_23c);
      uStack_230 = 0xffffffff;
      puStack_264 = (undefined4 *)(*(code *)*puStack_244)(uStack_248);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_264) {
        iVar12 = 0;
        puStack_268 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_230 = 0xffffffff;
          func_0x00e97d5c(&uStack_248,0x15,pSStack_23c);
          uStack_230 = 0xffffffff;
          uVar4 = (*(code *)*puStack_244)(uStack_248,iVar12);
          uStack_230 = 0xffffffff;
          pUVar6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_268);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_230 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_230 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStack_240,(void *)fStack_240);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_264);
      }
      func_0x00e0bfa4(auStack_234);
      return;
    }
  }
LAB_00067e24:
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_230 = iVar12;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void AudioManager__SetSoundVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x63508

/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetSoundVolume(AudioManager *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  UnityEngine_Object *extraout_r1;
  float extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  int extraout_r3;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined8 uVar14;
  UnityEngine_GameObject *pUStack_1a0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  float fStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_d0;
  uVar13 = (uint)bRam0141c44c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257dc8;
  puStack_70 = &UNK_00067799;
  pvStack_a0 = method;
  func_0x00e0bfbc(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar12 = -1;
  __this->soundVolume = (float)pvStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar12 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1;
      }
      uStack_90 = 5;
      pUStack_d0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_cc,(void *)0x0);
      uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_90 = 8;
        pUStack_d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar12 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a4)(uStack_a8,iVar12);
          uStack_90 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStack_90 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStack_a0,pvStack_a0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_c4);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
LAB_00067916:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = iVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x6793d;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&pUStack_1a0;
  uVar13 = (uint)bRam0141c450;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257df0;
  puStack_140 = &UNK_00067bed;
  fStack_170 = extraout_r1_00;
  func_0x00e0bfbc(auStack_164);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_00 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStack_170;
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_00 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_160 = 0xffffffff;
  func_0x00e97d5c(&uStack_178,4);
  uStack_160 = 0xffffffff;
  iStack_168 = (*(code *)*puStack_174)(uStack_178);
  if (iStack_168 == 0) {
    uStack_160 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
    puStack_194 = (undefined4 *)PTR_DAT_0127c754;
    puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_19c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_160 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_168);
    uStack_160 = 0xe;
    iVar12 = (*(code *)*puStack_17c)(uStack_180);
    puVar1 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_160 = 1;
    func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
    uStack_160 = 2;
    uVar4 = (*(code *)*puStack_18c)(uStack_190);
    uStack_160 = 3;
    pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_198);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
      uStack_160 = 4;
      func_0x00e899f0();
      pUVar10 = extraout_r1_01;
    }
    uStack_160 = 5;
    pUStack_1a0 = (UnityEngine_GameObject *)pUVar10;
    pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar11 == (System_String *)0x0) {
      uStack_160 = 6;
      pSVar11 = (System_String *)func_0x00e899f0();
    }
    uStack_160 = 7;
    bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_19c,(void *)0x0);
    uVar14 = CONCAT44(puStack_194,&uStack_180);
    uVar13 = 0xd;
    if (bVar3) {
      uStack_160 = 8;
      pUStack_1a0 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUStack_1a0,(void *)0x0);
      if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
        uStack_160 = 9;
        func_0x00e899f0();
      }
      uStack_160 = 10;
      func_0x00e97d5c(&uStack_188,0x1e,pSStack_16c);
      uStack_160 = 0xb;
      (*(code *)*puStack_184)(uStack_188,pUStack_1a0);
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStack_194,&uStack_180);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_160 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_174)(uStack_178);
  }
  uStack_160 = 0xffffffff;
  pUVar7 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_160 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_160 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar12 = -1;
    uStack_160 = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_160 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStack_160 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStack_170,(void *)fStack_170);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar12 = -1;
    if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_178,0x17,pSStack_16c);
      uStack_160 = 0xffffffff;
      puStack_194 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_194) {
        iVar12 = 0;
        puStack_198 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_178,0x15,pSStack_16c);
          uStack_160 = 0xffffffff;
          uVar4 = (*(code *)*puStack_174)(uStack_178,iVar12);
          uStack_160 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_198);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_160 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_160 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_160 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_160 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStack_170,(void *)fStack_170);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_194);
      }
      func_0x00e0bfa4(auStack_164);
      return;
    }
  }
LAB_00067e24:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_160 = iVar12;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void AudioManager__SetMusicVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x63944

/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetMusicVolume(AudioManager *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *__this_00;
  System_String *__this_01;
  UnityEngine_GameObject *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Object *extraout_r1;
  int iVar9;
  uint uVar10;
  undefined *unaff_r8;
  undefined8 uVar11;
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_d0;
  uVar10 = (uint)bRam0141c450;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257df0;
  puStack_70 = &UNK_00067bed;
  pvStack_a0 = method;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar9 = -1;
  __this->musicVolume = (float)pvStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a8,4);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
  if (iStack_98 == 0) {
    uStack_90 = 0xc;
    uVar11 = func_0x00e899f0();
  }
  else {
    uVar10 = 0xd;
    uVar11 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
    puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_90 = uVar10;
    func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStack_98);
    uStack_90 = 0xe;
    iVar9 = (*(code *)*puStack_ac)(uStack_b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar9 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
    uStack_90 = 2;
    uVar4 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 3;
    __this_00 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
    if (__this_00 == (UnityEngine_Object *)0x0) {
      uStack_90 = 4;
      func_0x00e899f0();
      __this_00 = extraout_r1;
    }
    uStack_90 = 5;
    pUStack_d0 = (UnityEngine_GameObject *)__this_00;
    __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (__this_01 == (System_String *)0x0) {
      uStack_90 = 6;
      __this_01 = (System_String *)func_0x00e899f0();
    }
    uStack_90 = 7;
    bVar3 = System.String::StartsWith(__this_01,(System_String *)*puStack_cc,(void *)0x0);
    uVar11 = CONCAT44(puStack_c4,&uStack_b0);
    uVar10 = 0xd;
    if (bVar3) {
      uStack_90 = 8;
      pUStack_d0 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
      if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
        uStack_90 = 9;
        func_0x00e899f0();
      }
      uStack_90 = 10;
      func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
      uVar10 = 0xd;
      uVar11 = CONCAT44(puStack_c4,&uStack_b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_90 = 0xffffffff;
  iVar9 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar9 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  uStack_90 = 0xffffffff;
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_90 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar9 = -1;
    uStack_90 = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_90 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStack_90 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,(float)pvStack_a0,pvStack_a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar9 = -1;
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar9 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a4)(uStack_a8,iVar9);
          uStack_90 = 0xffffffff;
          pUVar6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStack_a0,pvStack_a0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_c4);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
LAB_00067e24:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_90 = iVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



