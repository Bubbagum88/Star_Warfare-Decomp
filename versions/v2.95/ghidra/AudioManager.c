// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AudioManager___ctor (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x5f6d8

void AudioManager::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AudioManager__Awake (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x5f6ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AudioManager::Awake(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  if (cRam0141c3f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c3f0 = '\x01';
  }
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  UnityEngine.Vector3::get_zero(&uStack_20,0,0);
  if (iVar4 != 0) {
    uStack_38 = 0;
    UnityEngine.Transform::set_position(iVar4,uStack_20,uStack_1c,iStack_18);
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    UnityEngine.Quaternion::get_identity(&iStack_30,0,0);
    if (iVar4 != 0) {
      uStack_38 = uStack_24;
      uStack_34 = 0;
      UnityEngine.Transform::set_rotation(iVar4,iStack_30,uStack_2c,uStack_28);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
        bVar2 = UserState::GetPlaySound(iVar4,0);
        *(byte *)(param_1 + 0x10) = bVar2 ^ 1;
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
          bVar2 = UserState::GetPlayMusic(iVar4,0);
          *(byte *)(param_1 + 0x11) = bVar2 ^ 1;
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
            uVar3 = UserState::GetSoundVolume(iVar4,0);
            *(undefined4 *)(param_1 + 0x14) = uVar3;
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
              iVar4 = UserState::GetMusicVolume(iVar4,0);
              *(int *)(param_1 + 0x18) = iVar4;
              return iVar4;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_3c = 0x63809;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c3f4 == '\0') {
    uVar3 = func_0x00e8e864(0x8000010d);
    *(undefined4 *)PTR_DAT_0127ca70 = uVar3;
    cRam0141c3f4 = '\x01';
  }
  iVar4 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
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
  uVar3 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar7 + 0x18),0);
  if (iVar4 == 0) {
    func_0x00e899f0(uVar3,uVar3);
    uVar3 = extraout_r1;
  }
  uVar3 = UnityEngine.Component::GetComponent(iVar4,uVar3,0);
  uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar8);
  piVar6 = (int *)func_0x00e91ac4(uVar3,uVar8);
  uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x18) + 4);
  func_0x00e87108(uVar3);
  ppiStack_b4 = &piStack_40;
  puStack_ac = auStack_e0;
  iStack_b8 = _DAT_006635dc + 0x6634da;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar6 != (int *)0x0) {
    uStack_d0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(piVar6,uVar3);
    if (iVar4 != 0) goto LAB_00663544;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(*piVar6 + 0x18),uVar3);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  iVar4 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_d4);
  return iVar4;
}



// AudioManager_o* AudioManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5f808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AudioManager::GetInstance(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141c3f4 == '\0') {
    uVar2 = func_0x00e8e864(0x8000010d);
    *(undefined4 *)PTR_DAT_0127ca70 = uVar2;
    cRam0141c3f4 = '\x01';
  }
  iVar3 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar6 = *(int *)PTR_DAT_0127ca70;
  if (cRam01427b80 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c388;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x17);
    *(int *)PTR_DAT_0127c388 = iVar4;
    cRam01427b80 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.Type::GetTypeFromHandle(0,**(undefined4 **)(iVar6 + 0x18),0);
  if (iVar3 == 0) {
    func_0x00e899f0(uVar2,uVar2);
    uVar2 = extraout_r1;
  }
  uVar2 = UnityEngine.Component::GetComponent(iVar3,uVar2,0);
  uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar7);
  piVar5 = (int *)func_0x00e91ac4(uVar2,uVar7);
  uVar2 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 4);
  func_0x00e87108(uVar2);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  iStack_78 = _DAT_006635dc + 0x6634da;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_006635e0 | 1) + 0x6634ee;
  __Unwind_SjLj_Register(auStack_94);
  if (piVar5 != (int *)0x0) {
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91ac4(piVar5,uVar2);
    if (iVar3 != 0) goto LAB_00663544;
    uStack_90 = 0xffffffff;
    func_0x00e89e94(&iStack_9c,*(undefined4 *)(*piVar5 + 0x18),uVar2);
    uStack_90 = 1;
    func_0x00e89b0c(iStack_9c);
    uStack_90 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_9c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),auStack_98);
      }
    }
  }
  iVar3 = 0;
LAB_00663544:
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar3;
}



// UnityEngine_AudioClip_o* AudioManager__LoadMusic (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f860

int * AudioManager::LoadMusic(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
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
  uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c99c,0);
  piVar2 = (int *)UnityEngine.Resources::Load(0,param_2,uVar1,0);
  piVar3 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a0)) {
    piVar3 = piVar2;
  }
  return piVar3;
}



// UnityEngine_AudioClip_o* AudioManager__LoadSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f918

int * AudioManager::LoadSound(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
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
  uVar1 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c99c,0);
  piVar2 = (int *)UnityEngine.Resources::Load(0,param_2,uVar1,0);
  piVar3 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c9a0)) {
    piVar3 = piVar2;
  }
  return piVar3;
}



// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5f9d0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlayMusic(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  undefined4 extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  int *unaff_r6;
  int **ppiVar15;
  undefined4 *puVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  undefined1 auStack_830 [4];
  int iStack_82c;
  undefined1 auStack_828 [4];
  undefined1 auStack_824 [4];
  undefined4 uStack_820;
  undefined *puStack_80c;
  int iStack_808;
  int ***pppiStack_804;
  int iStack_800;
  undefined1 *puStack_7fc;
  int **ppiStack_798;
  undefined4 uStack_794;
  undefined1 auStack_790 [4];
  int iStack_78c;
  undefined4 *puStack_788;
  undefined4 *puStack_784;
  undefined4 *puStack_780;
  undefined4 uStack_77c;
  undefined4 *puStack_778;
  undefined4 uStack_774;
  undefined4 *puStack_770;
  undefined4 uStack_76c;
  undefined4 *puStack_768;
  undefined4 uStack_764;
  undefined4 *puStack_760;
  int iStack_75c;
  int iStack_758;
  undefined1 auStack_754 [4];
  uint uStack_750;
  undefined *puStack_73c;
  int iStack_738;
  int **ppiStack_734;
  int iStack_730;
  undefined1 *puStack_72c;
  int *piStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  int iStack_6b4;
  undefined4 uStack_6b0;
  int iStack_6ac;
  int iStack_6a8;
  undefined4 uStack_6a4;
  int iStack_6a0;
  int iStack_69c;
  int iStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  int iStack_68c;
  undefined4 uStack_678;
  int iStack_674;
  undefined4 *puStack_670;
  int *piStack_66c;
  int iStack_668;
  undefined4 *puStack_664;
  undefined4 *puStack_660;
  undefined4 uStack_65c;
  undefined4 *puStack_658;
  undefined4 uStack_654;
  undefined4 *puStack_650;
  undefined4 uStack_64c;
  undefined4 *puStack_648;
  undefined8 uStack_644;
  int iStack_63c;
  int iStack_638;
  undefined1 auStack_634 [4];
  undefined4 uStack_630;
  undefined *puStack_61c;
  int iStack_618;
  int **ppiStack_614;
  int iStack_610;
  undefined1 *puStack_60c;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  int iStack_5f4;
  int *piStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  undefined4 uStack_580;
  int iStack_57c;
  undefined4 uStack_574;
  int iStack_570;
  int iStack_56c;
  int iStack_568;
  undefined4 uStack_564;
  undefined4 auStack_560 [3];
  undefined4 uStack_554;
  int iStack_550;
  undefined4 *puStack_54c;
  int *piStack_548;
  int iStack_544;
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
  int *piStack_510;
  undefined *puStack_4fc;
  int iStack_4f8;
  int *piStack_4f4;
  int iStack_4f0;
  undefined1 *puStack_4ec;
  int iStack_4e0;
  int iStack_4dc;
  undefined4 uStack_4d8;
  int iStack_4d4;
  int aiStack_478 [4];
  int iStack_468;
  undefined4 *puStack_464;
  int *piStack_460;
  undefined4 *puStack_45c;
  undefined4 uStack_458;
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
  int iStack_418;
  int **ppiStack_414;
  int iStack_410;
  undefined1 *puStack_40c;
  int *piStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  int iStack_388;
  undefined4 uStack_384;
  int iStack_380;
  int iStack_37c;
  int aiStack_378 [2];
  undefined1 auStack_370 [12];
  undefined4 uStack_364;
  int iStack_360;
  undefined4 *puStack_35c;
  int *piStack_358;
  int iStack_354;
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
  int iStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int **ppiStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  int *piStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  int iStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  int iStack_270;
  int iStack_26c;
  int aiStack_268 [4];
  undefined4 uStack_258;
  int iStack_254;
  undefined4 *puStack_250;
  int *piStack_24c;
  int iStack_248;
  undefined4 *puStack_244;
  undefined4 *puStack_240;
  undefined4 uStack_23c;
  undefined4 *puStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  int iStack_218;
  undefined1 auStack_214 [4];
  int iStack_210;
  undefined *puStack_1fc;
  int iStack_1f8;
  int **ppiStack_1f4;
  int iStack_1f0;
  undefined1 *puStack_1ec;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_168;
  undefined4 uStack_164;
  int iStack_160;
  int iStack_15c;
  int aiStack_158 [2];
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  int iStack_140;
  undefined4 *puStack_13c;
  int *piStack_138;
  int iStack_134;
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
  int *piStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int ***pppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int **ppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uVar4 = (uint)bRam0141c400;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x126);
    bRam0141c400 = 1;
    *(uint *)PTR_DAT_0127cf58 = uVar4;
  }
  iVar6 = LoadMusic(uVar4,param_2);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf58,uVar5,0);
    unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(unaff_r6,uVar5,0);
    if (unaff_r6 != (int *)0x0) {
      iVar7 = UnityEngine.GameObject::get_transform(unaff_r6,0);
      uVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar5,0);
        iVar7 = UnityEngine.GameObject::get_transform(unaff_r6,0);
        iVar8 = UnityEngine.Component::get_transform(param_1,0);
        if ((iVar8 != 0) && (UnityEngine.Transform::get_position(&iStack_28,iVar8,0), iVar7 != 0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(iVar7,iStack_28,uStack_24,iStack_20);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          unaff_r6 = (int *)UnityEngine.GameObject::AddComponent(unaff_r6,uVar5,0);
          if (((unaff_r6 != (int *)0x0) && (*unaff_r6 == *(int *)PTR_DAT_0127c9a8)) &&
             (unaff_r6 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(unaff_r6,iVar6,0);
            UnityEngine.AudioSource::set_loop(unaff_r6,1,0);
            UnityEngine.AudioSource::set_volume(unaff_r6,*(undefined4 *)(param_1 + 0x18),0);
            UnityEngine.AudioSource::set_playOnAwake(unaff_r6,0,0);
            UnityEngine.AudioSource::set_mute(unaff_r6,*(undefined1 *)(param_1 + 0x11),0);
            piVar9 = (int *)UnityEngine.AudioSource::Play(unaff_r6,0);
            return piVar9;
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar6 = (int)uVar17;
  uStack_30 = 0x63bdb;
  uVar4 = (uint)bRam0141c404;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x126);
    bRam0141c404 = 1;
    *(uint *)PTR_DAT_0127cf58 = uVar4;
  }
  iVar7 = LoadMusic(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf58,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iVar6,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar11 = UnityEngine.Component::get_transform(iVar6,0);
        if (iVar11 != 0) {
          unaff_r6 = (int *)0x0;
          UnityEngine.Transform::get_position(&uStack_60,iVar11,0);
          if (iVar10 != 0) {
            uStack_64 = 0;
            UnityEngine.Transform::set_position(iVar10,uStack_60,uStack_5c,uStack_58);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
            if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar9 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar9,iVar7,0);
              UnityEngine.AudioSource::set_loop(piVar9,1,0);
              uVar17 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 0x18)),
                                       CONCAT44(extraout_r2,extraout_r2),2,0x20);
              UnityEngine.AudioSource::set_volume(piVar9,(int)uVar17,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
              UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar6 + 0x11),0);
              piVar9 = (int *)UnityEngine.AudioSource::Play(piVar9,0);
              return piVar9;
            }
          }
        }
      }
    }
  }
  uStack_110 = func_0x00e899f0();
  cVar3 = cRam0141c408;
  uStack_68 = 0x63dfd;
  pppiStack_e4 = &ppiStack_6c;
  puStack_dc = auStack_150;
  iStack_e8 = iRam000640f8 + 0x63e36;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  iStack_e0 = (uRam000640fc | 1) + 0x63e48;
  ppiStack_6c = &piStack_34;
  uVar5 = func_0x00e0bfbc(auStack_104);
  uVar17 = uStack_110;
  if (cVar3 == '\0') {
    piStack_100 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    piStack_100 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    piStack_100 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_100 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_100 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_110;
  }
  uStack_110._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  piStack_100 = (int *)0xffffffff;
  iVar8 = LoadMusic(uVar5,uStack_110._4_4_);
  uStack_110 = uVar17;
  piStack_100 = (int *)0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_110,0);
  if (iVar10 != 0) {
    piStack_100 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_118,4);
    piStack_100 = (int *)0xffffffff;
    iStack_108 = (*(code *)*puStack_114)(uStack_118);
    if (iStack_108 == 0) {
      piStack_100 = (int *)0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      unaff_r6 = (int *)0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_120);
      puStack_12c = (undefined4 *)PTR_DAT_0127c754;
      puStack_130 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_138 = (int *)PTR_DAT_0127c380;
      puStack_13c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_134 = iVar8;
    }
    do {
      piStack_100 = unaff_r6;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_108);
      piStack_100 = (int *)0xe;
      iVar6 = (*(code *)*puStack_11c)(uStack_120);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      piStack_100 = (int *)0x1;
      func_0x00e97d9c(&uStack_128,0,*puStack_12c,iStack_108);
      piStack_100 = (int *)0x2;
      uVar5 = (*(code *)*puStack_124)(uStack_128);
      piStack_100 = (int *)0x3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_130);
      if (iVar6 == 0) {
        piStack_100 = (int *)0x4;
        iVar6 = func_0x00e899f0();
      }
      piStack_100 = (int *)0x5;
      iStack_140 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_134;
      if (iStack_134 == 0) {
        piStack_100 = (int *)0x6;
        iVar6 = func_0x00e899f0();
      }
      piStack_100 = (int *)0x7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_138 + 0xad) & 1) != 0) && (*(int *)(*piStack_138 + 0x60) == 0)) {
        piStack_100 = (int *)0x8;
        uStack_144 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_144;
      }
      piStack_100 = (int *)0x9;
      uVar5 = System.String::Concat(0,*puStack_13c,uVar5,0);
      iVar6 = iStack_140;
      if (iStack_140 == 0) {
        piStack_100 = (int *)0xa;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1;
        iVar6 = extraout_r2_00;
      }
      piStack_100 = (int *)0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_12c,&uStack_120);
      unaff_r6 = (int *)0xd;
    } while (iVar6 == 0);
    iVar6 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    piStack_100 = (int *)0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_108,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_110;
    if (iVar7 != 0) {
      piStack_100 = (int *)0xffffffff;
      func_0x00e97d9c(&uStack_118,0,*(undefined4 *)puVar2);
      piStack_100 = (int *)0xffffffff;
      (*(code *)*puStack_114)(uStack_118);
      uVar17 = uStack_110;
    }
    uStack_110._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_110._0_4_ = (undefined4)uVar17;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      piStack_100 = (int *)0xffffffff;
      PlaySound((undefined4)uStack_110,uStack_110._4_4_);
      uStack_110 = uVar17;
      uVar17 = uStack_110;
    }
    uStack_110 = uVar17;
    piVar9 = (int *)func_0x00e0bfa4(auStack_104);
    return piVar9;
  }
  piStack_100 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_100 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_100 = (int *)0xffffffff;
  uVar17 = func_0x00047c54(extraout_r2);
  iVar10 = (int)uVar17;
  iStack_160 = iVar8 + -0x96;
  aiStack_158[0] = extraout_r3 << 4;
  iStack_15c = extraout_r3 << 7;
  aiStack_158[1] = 0x640f7;
  uStack_164 = 0xffffffff;
  uVar4 = (uint)bRam0141c428;
  iStack_168 = iVar6;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iVar10,0);
      if (iVar11 != 0) {
        UnityEngine.Transform::set_parent(iVar11,uVar5,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar12 = UnityEngine.Component::get_transform(iVar10,0);
        if (iVar12 != 0) {
          UnityEngine.Transform::get_position(&uStack_178,iVar12,0);
          if (iVar11 != 0) {
            uStack_17c = 0;
            UnityEngine.Transform::set_position(iVar11,uStack_178,uStack_174,uStack_170);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
            if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar9 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iVar10 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar9,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
              UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar10 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar9 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar5,0);
              return piVar9;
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
  iVar8 = iRam00064618 + 0x6434e;
  iStack_1f0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  uStack_21c = extraout_r2_01;
  iStack_1f8 = iVar8;
  piStack_184 = aiStack_158;
  uVar5 = func_0x00e0bfbc(auStack_214);
  uVar17 = uStack_224;
  if (cVar3 == '\0') {
    iStack_210 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_210 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_210 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_210 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_210 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_224;
  }
  uStack_224._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_210 = 0xffffffff;
  iVar11 = LoadMusic(uVar5,uStack_224._4_4_);
  uStack_224 = uVar17;
  iStack_210 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((undefined4)uStack_224,0);
  if (iVar12 != 0) {
    iStack_210 = 0xffffffff;
    func_0x00e97d5c(&uStack_22c,4);
    iStack_210 = 0xffffffff;
    iStack_218 = (*(code *)*puStack_228)(uStack_22c);
    if (iStack_218 == 0) {
      iStack_210 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_234);
      puStack_240 = (undefined4 *)PTR_DAT_0127c754;
      puStack_244 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_24c = (int *)PTR_DAT_0127c380;
      puStack_250 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_248 = iVar11;
    }
    do {
      iStack_210 = iVar8;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_218);
      iStack_210 = 0xe;
      iVar6 = (*(code *)*puStack_230)(uStack_234);
      if (iVar6 == 0) {
        iVar6 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_210 = 1;
      func_0x00e97d9c(&uStack_23c,0,*puStack_240,iStack_218);
      iStack_210 = 2;
      uVar5 = (*(code *)*puStack_238)(uStack_23c);
      iStack_210 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_244);
      if (iVar6 == 0) {
        iStack_210 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_210 = 5;
      iStack_254 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_248;
      if (iStack_248 == 0) {
        iStack_210 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_210 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_24c + 0xad) & 1) != 0) && (*(int *)(*piStack_24c + 0x60) == 0)) {
        iStack_210 = 8;
        uStack_258 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_258;
      }
      iStack_210 = 9;
      aiStack_268[2] = 0;
      uVar5 = System.String::Concat(0,*puStack_250,uVar5,uStack_21c);
      iVar6 = iStack_254;
      if (iStack_254 == 0) {
        iStack_210 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_00;
        iVar6 = extraout_r2_02;
      }
      iStack_210 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_240,&uStack_234);
      iVar8 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_210 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_218,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_224;
    if (iVar7 != 0) {
      iStack_210 = 0xffffffff;
      func_0x00e97d9c(&uStack_22c,0,*(undefined4 *)puVar2);
      iStack_210 = 0xffffffff;
      (*(code *)*puStack_228)(uStack_22c);
      uVar17 = uStack_224;
    }
    uStack_224._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_224._0_4_ = (undefined4)uVar17;
    if ((iVar6 == 0x6d) || (iVar6 != 0x75)) {
      iStack_210 = 0xffffffff;
      PlaySound((undefined4)uStack_224,uStack_224._4_4_,uStack_21c);
      uStack_224 = uVar17;
      uVar17 = uStack_224;
    }
    uStack_224 = uVar17;
    piVar9 = (int *)func_0x00e0bfa4(auStack_214);
    return piVar9;
  }
  iStack_210 = 0xffffffff;
  func_0x00e899f0();
  iStack_210 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_210 = 0xffffffff;
  func_0x00047c54(iVar10);
  aiStack_268[0] = extraout_r3_00 << 4;
  iVar12 = iVar11 * 0x80;
  aiStack_268[1] = 0x64617;
  uStack_274 = 0xffffffff;
  uVar4 = (uint)bRam0141c42c;
  iStack_280 = iVar10;
  iStack_27c = iVar6;
  iStack_278 = iVar7;
  iStack_270 = iVar11;
  iStack_26c = iVar8;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,extraout_r1_01);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_290 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,extraout_r2_03);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iVar12,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar5,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar10 = UnityEngine.Component::get_transform(iVar12,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_28c,iVar10,0);
          if (iVar7 != 0) {
            uStack_290 = 0;
            UnityEngine.Transform::set_position(iVar7,uStack_28c,uStack_288,uStack_284);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
            if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar9 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iVar12 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar9,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
              UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar12 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar9 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar5,0);
              return piVar9;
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
  iStack_308 = iRam00064b3c + 0x6487a;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_300 = (uRam00064b40 | 1) + 0x6488c;
  piStack_298 = aiStack_268;
  uVar5 = func_0x00e0bfbc(auStack_324);
  uVar17 = uStack_330;
  if (cVar3 == '\0') {
    iStack_320 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_320 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_320 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_320 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_320 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_330;
  }
  uStack_330._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_320 = 0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_330._4_4_);
  uStack_330 = uVar17;
  iStack_320 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_330,0);
  if (iVar10 != 0) {
    iStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    iStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      iStack_320 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      iVar8 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_34c = (undefined4 *)PTR_DAT_0127c754;
      puStack_350 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_358 = (int *)PTR_DAT_0127c380;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_354 = iVar7;
    }
    do {
      iStack_320 = iVar8;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_328);
      iStack_320 = 0xe;
      iVar6 = (*(code *)*puStack_33c)(uStack_340);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_320 = 1;
      func_0x00e97d9c(&uStack_348,0,*puStack_34c,iStack_328);
      iStack_320 = 2;
      uVar5 = (*(code *)*puStack_344)(uStack_348);
      iStack_320 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_350);
      if (iVar6 == 0) {
        iStack_320 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_320 = 5;
      iStack_360 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_354;
      if (iStack_354 == 0) {
        iStack_320 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_320 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_358 + 0xad) & 1) != 0) && (*(int *)(*piStack_358 + 0x60) == 0)) {
        iStack_320 = 8;
        uStack_364 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_364;
      }
      iStack_320 = 9;
      uVar5 = System.String::Concat(0,*puStack_35c,uVar5,0);
      iVar6 = iStack_360;
      if (iStack_360 == 0) {
        iStack_320 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_02;
        iVar6 = extraout_r2_04;
      }
      iStack_320 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_34c,&uStack_340);
      iVar8 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_320 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_330;
    if (iVar7 != 0) {
      iStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar2);
      iStack_320 = 0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
      uVar17 = uStack_330;
    }
    uStack_330._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_330._0_4_ = (undefined4)uVar17;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      iStack_320 = 0xffffffff;
      PlaySoundLoop((undefined4)uStack_330,uStack_330._4_4_);
      uStack_330 = uVar17;
      uVar17 = uStack_330;
    }
    uStack_330 = uVar17;
    piVar9 = (int *)func_0x00e0bfa4(auStack_324);
    return piVar9;
  }
  iStack_320 = 0xffffffff;
  func_0x00e899f0();
  iStack_320 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_320 = 0xffffffff;
  uVar17 = func_0x00047c54(iVar12);
  iVar8 = (int)uVar17;
  aiStack_378[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_37c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_378[1] = 0x64b3b;
  uStack_384 = 0xffffffff;
  uVar4 = (uint)bRam0141c430;
  iStack_38c = iVar12;
  iStack_388 = iVar6;
  iStack_380 = iVar7;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar11 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_398,iVar11,0);
          if (iVar10 != 0) {
            uStack_39c = 0;
            UnityEngine.Transform::set_position(iVar10,uStack_398,uStack_394,uStack_390);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
            if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar9 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar9,1,0);
              UnityEngine.AudioSource::Play(piVar9,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
              UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar8 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar9 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar5,0);
              return piVar9;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_458 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_3a0 = 0x64d65;
  ppiStack_414 = &piStack_3a4;
  puStack_40c = (undefined1 *)(aiStack_478 + 2);
  iStack_418 = iRam0006503c + 0x64d9e;
  uVar4 = (uint)bRam0141c414;
  puStack_41c = PTR____gxx_personality_sj0_0127c070;
  iStack_410 = (uRam00065040 | 1) + 0x64db6;
  piStack_3a4 = aiStack_378;
  func_0x00e0bfbc(auStack_434);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_430 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_430 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_430 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_430 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_430 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_430 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((int)uVar17,0);
  if (iVar7 != 0) {
    uStack_430 = 0xffffffff;
    func_0x00e97d5c(&uStack_440,4);
    uStack_430 = 0xffffffff;
    iStack_438 = (*(code *)*puStack_43c)(uStack_440);
    if (iStack_438 == 0) {
      uStack_430 = 10;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xb;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_448);
      puStack_454 = (undefined4 *)PTR_DAT_0127c754;
      puStack_45c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_460 = (int *)PTR_DAT_0127c380;
      puStack_464 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_430 = uVar4;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_438);
      uStack_430 = 0xc;
      iVar6 = (*(code *)*puStack_444)(uStack_448);
      if (iVar6 == 0) {
        iVar6 = 0x61;
        piVar9 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_430 = 1;
      func_0x00e97d9c(&uStack_450,0,*puStack_454,iStack_438);
      uStack_430 = 2;
      uVar5 = (*(code *)*puStack_44c)(uStack_450);
      uStack_430 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_45c);
      if (iVar6 == 0) {
        uStack_430 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_430 = 5;
      iStack_468 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_460 + 0xad) & 1) != 0) && (*(int *)(*piStack_460 + 0x60) == 0)) {
        uStack_430 = 6;
        func_0x00e97f1c();
      }
      uStack_430 = 7;
      uVar5 = System.String::Concat(0,*puStack_464,uStack_458,0);
      iVar6 = iStack_468;
      if (iStack_468 == 0) {
        uStack_430 = 8;
        func_0x00e899f0(8,uVar5);
        uVar5 = extraout_r1_03;
        iVar6 = extraout_r2_05;
      }
      uStack_430 = 9;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_454,&uStack_448);
      uVar4 = 0xb;
    } while (iVar6 == 0);
    piVar9 = (int *)0x1;
    iVar6 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_430 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_438,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_430 = 0xffffffff;
      func_0x00e97d9c(&uStack_440,0,*(undefined4 *)puVar2);
      uStack_430 = 0xffffffff;
      (*(code *)*puStack_43c)(uStack_440);
    }
    if ((iVar6 == 0x61) || (iVar6 != 99)) {
      piVar9 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_434);
    return piVar9;
  }
  uStack_430 = 0xffffffff;
  func_0x00e899f0();
  uStack_430 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_430 = 0xffffffff;
  uStack_520 = func_0x00047c54(iVar8);
  cVar3 = cRam0141c418;
  aiStack_478[0] = extraout_r3_02 << 4;
  iStack_4e0 = uVar4 << 6;
  aiStack_478[1] = 0x6503b;
  piStack_4f4 = aiStack_478;
  puStack_4ec = (undefined1 *)auStack_560;
  iStack_4f8 = iRam00065398 + 0x6508a;
  iStack_4d4 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar9 = &iStack_4e0;
  uStack_4d8 = aiStack_478[2];
  puStack_4fc = PTR____gxx_personality_sj0_0127c070;
  iStack_4f0 = (uRam0006539c | 1) + 0x650b2;
  iStack_4dc = extraout_r3_02;
  uVar5 = func_0x00e0bfbc(auStack_514);
  uVar17 = uStack_520;
  if (cVar3 == '\0') {
    piStack_510 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    piStack_510 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    piStack_510 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_510 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_510 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_520;
  }
  uStack_520._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  piStack_510 = (int *)0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_520._4_4_);
  uStack_520 = uVar17;
  piStack_510 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_520,0);
  if (iVar8 != 0) {
    piStack_510 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_528,4);
    piStack_510 = (int *)0xffffffff;
    iStack_518 = (*(code *)*puStack_524)(uStack_528);
    if (iStack_518 == 0) {
      piStack_510 = (int *)0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      piVar9 = (int *)0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_530);
      puStack_53c = (undefined4 *)PTR_DAT_0127c754;
      puStack_540 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_548 = (int *)PTR_DAT_0127c380;
      puStack_54c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_544 = iVar7;
    }
    do {
      piStack_510 = piVar9;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_518);
      piStack_510 = (int *)0xe;
      iVar6 = (*(code *)*puStack_52c)(uStack_530);
      if (iVar6 == 0) goto LAB_0006535a;
      piStack_510 = (int *)0x1;
      func_0x00e97d9c(&uStack_538,0,*puStack_53c,iStack_518);
      piStack_510 = (int *)0x2;
      uVar5 = (*(code *)*puStack_534)(uStack_538);
      piStack_510 = (int *)0x3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_540);
      if (iVar6 == 0) {
        piStack_510 = (int *)0x4;
        iVar6 = func_0x00e899f0();
      }
      piStack_510 = (int *)0x5;
      iStack_550 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_544;
      if (iStack_544 == 0) {
        piStack_510 = (int *)0x6;
        iVar6 = func_0x00e899f0();
      }
      piStack_510 = (int *)0x7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_548 + 0xad) & 1) != 0) && (*(int *)(*piStack_548 + 0x60) == 0)) {
        piStack_510 = (int *)0x8;
        uStack_554 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_554;
      }
      piStack_510 = (int *)0x9;
      uVar5 = System.String::Concat(0,*puStack_54c,uVar5,0);
      iVar6 = iStack_550;
      if (iStack_550 == 0) {
        piStack_510 = (int *)0xa;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_04;
        iVar6 = extraout_r2_06;
      }
      piStack_510 = (int *)0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_53c,&uStack_530);
      piVar9 = (int *)0xd;
    } while (iVar6 == 0);
    iVar6 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_510 = (int *)0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_518,*(undefined4 *)PTR_DAT_0127c314);
      uVar17 = uStack_520;
      if (iVar7 != 0) {
        piStack_510 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_528,0,*(undefined4 *)puVar2);
        piStack_510 = (int *)0xffffffff;
        (*(code *)*puStack_524)(uStack_528);
        uVar17 = uStack_520;
      }
      uStack_520._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_520._0_4_ = (undefined4)uVar17;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        piStack_510 = (int *)0xffffffff;
        auStack_560[0] = uStack_4d8;
        PlaySoundAt((undefined4)uStack_520,uStack_520._4_4_,iStack_4e0,iStack_4dc);
        uStack_520 = uVar17;
        uVar17 = uStack_520;
      }
      uStack_520 = uVar17;
      func_0x00e0bfa4(auStack_514);
      if (iVar8 == iStack_4d4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_510 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_510 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_510 = (int *)0xffffffff;
  uVar17 = func_0x00047c54(0x141c418);
  iStack_584 = (int)uVar17;
  iStack_568 = extraout_r3_03 << 4;
  iStack_56c = extraout_r3_03 << 7;
  uStack_564 = 0x65399;
  uStack_574 = 0xffffffff;
  uStack_580 = 0x141c418;
  uVar4 = (uint)bRam0141c420;
  iStack_57c = iVar6;
  iStack_570 = iVar7;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_584,0);
      iVar6 = extraout_r3_03;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar10 != 0) {
          uStack_588 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_07,extraout_r3_03,auStack_560[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar7,0);
            iVar6 = iStack_584;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_584 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar13 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar16 = auStack_560;
            uVar5 = uStack_574;
            iVar6 = iStack_570;
            iVar7 = iStack_56c;
            iVar10 = iStack_568;
            uVar14 = uStack_564;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_644 = func_0x00e899f0();
  uVar5 = uStack_588;
  cVar3 = cRam0141c41c;
  uStack_58c = 0x655c9;
  ppiStack_614 = &piStack_590;
  puStack_60c = (undefined1 *)&uStack_690;
  iStack_5f4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_618 = iRam0006592c + 0x65616;
  uStack_5f8 = uStack_588;
  iStack_63c = iStack_584;
  iStack_610 = (uRam00065930 | 1) + 0x65630;
  puStack_61c = PTR____gxx_personality_sj0_0127c070;
  uStack_600 = extraout_r2_08;
  uStack_5fc = extraout_r3_04;
  piStack_590 = &iStack_568;
  uVar14 = func_0x00e0bfbc(auStack_634);
  uVar17 = uStack_644;
  if (cVar3 == '\0') {
    uStack_630 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStack_630 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStack_630 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uStack_630 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_630 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    uVar17 = uStack_644;
  }
  uStack_644._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_630 = 0xffffffff;
  iVar8 = LoadMusic(uVar14,uStack_644._4_4_);
  uStack_644 = uVar17;
  uStack_630 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_644,0);
  if (iVar10 != 0) {
    uStack_630 = 0xffffffff;
    func_0x00e97d5c(&uStack_64c,4);
    uStack_630 = 0xffffffff;
    iStack_638 = (*(code *)*puStack_648)(uStack_64c);
    if (iStack_638 == 0) {
      uStack_630 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_654);
      puStack_660 = (undefined4 *)PTR_DAT_0127c754;
      puStack_664 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_66c = (int *)PTR_DAT_0127c380;
      puStack_670 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_668 = iVar8;
    }
    do {
      uStack_630 = uVar5;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_638);
      uStack_630 = 0xe;
      iVar6 = (*(code *)*puStack_650)(uStack_654);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_630 = 1;
      func_0x00e97d9c(&uStack_65c,0,*puStack_660,iStack_638);
      uStack_630 = 2;
      uVar5 = (*(code *)*puStack_658)(uStack_65c);
      uStack_630 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_664);
      if (iVar6 == 0) {
        uStack_630 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_630 = 5;
      iStack_674 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_668;
      if (iStack_668 == 0) {
        uStack_630 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_630 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_66c + 0xad) & 1) != 0) && (*(int *)(*piStack_66c + 0x60) == 0)) {
        uStack_630 = 8;
        uStack_678 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_678;
      }
      uStack_630 = 9;
      uStack_690 = 0;
      uVar5 = System.String::Concat(0,*puStack_670,uVar5,iStack_63c);
      iVar6 = iStack_674;
      if (iStack_674 == 0) {
        uStack_630 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_05;
        iVar6 = extraout_r2_09;
      }
      uStack_630 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_660,&uStack_654);
      uVar5 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_630 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_638,*(undefined4 *)PTR_DAT_0127c314);
      uVar17 = uStack_644;
      if (iVar7 != 0) {
        uStack_630 = 0xffffffff;
        func_0x00e97d9c(&uStack_64c,0,*(undefined4 *)puVar2);
        uStack_630 = 0xffffffff;
        (*(code *)*puStack_648)(uStack_64c);
        uVar17 = uStack_644;
      }
      uStack_644._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_644._0_4_ = (undefined4)uVar17;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_630 = 0xffffffff;
        uStack_690 = uStack_5f8;
        iStack_68c = iStack_63c;
        PlaySoundAt((undefined4)uStack_644,uStack_644._4_4_,uStack_600,uStack_5fc);
        uStack_644 = uVar17;
        uVar17 = uStack_644;
      }
      uStack_644 = uVar17;
      func_0x00e0bfa4(auStack_634);
      if (iVar8 == iStack_5f4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_6b0 = 0x141c41c;
  iStack_6b4 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  iStack_6ac = iVar6;
  iStack_6a8 = iVar7;
  iStack_6a0 = iVar8;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,extraout_r1_06);
  iVar6 = extraout_r3_05;
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_6b8 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,iStack_68c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_6b4,0);
      if (iVar10 != 0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar10 != 0) {
          uStack_6b8 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_10,extraout_r3_05,uStack_690);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar7,0);
            iVar6 = iStack_6b4;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_6b4 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar13 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar16 = &uStack_690;
            uVar5 = uStack_6a4;
            iVar6 = iStack_6a0;
            iVar7 = iStack_69c;
            iVar10 = iStack_698;
            uVar14 = uStack_694;
code_r0x0051c0d4:
            puVar16[-1] = uVar14;
            puVar16[-2] = iVar10;
            puVar16[-3] = iVar7;
            puVar16[-4] = iVar6;
            puVar16[-5] = uVar5;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar8,uVar13);
            return piVar9;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_6bc = 0x65b5b;
  ppiVar15 = &piStack_6c0;
  puStack_72c = auStack_790;
  iStack_738 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_73c = PTR____gxx_personality_sj0_0127c070;
  iStack_730 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_734 = ppiVar15;
  piStack_6c0 = &iStack_698;
  func_0x00e0bfbc(auStack_754);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_750 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStack_750 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStack_750 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStack_750 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_750 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStack_750 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    bRam0141c434 = 1;
  }
  uStack_750 = 0xffffffff;
  iStack_75c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_750 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_75c,0);
  uStack_750 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(uVar5,0);
  if (iVar7 == 0) {
    uStack_750 = 0xffffffff;
    func_0x00e899f0();
    uStack_750 = 0xffffffff;
    func_0x00047c54(iVar6);
LAB_00065eba:
    uStack_750 = 0xffffffff;
    func_0x00e899f0();
    uStack_750 = 0xffffffff;
    uVar5 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar6 = 0x24;
    ppiVar15 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_750 = 0xffffffff;
    func_0x00e97d5c(&uStack_764,4);
    uStack_750 = 0xffffffff;
    iStack_758 = (*(code *)*puStack_760)(uStack_764);
    if (iStack_758 == 0) {
      uStack_750 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_76c);
      puStack_780 = (undefined4 *)PTR_DAT_0127c754;
      puStack_784 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_788 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_750 = uVar4;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_758);
      uStack_750 = 0xe;
      iVar6 = (*(code *)*puStack_768)(uStack_76c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_750 = 1;
      func_0x00e97d9c(&uStack_77c,0,*puStack_780,iStack_758);
      uStack_750 = 2;
      uVar5 = (*(code *)*puStack_778)(uStack_77c);
      uStack_750 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_784);
      if (iVar6 == 0) {
        uStack_750 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_750 = 5;
      iStack_78c = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_750 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_750 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_788,0);
      uVar17 = CONCAT44(puStack_780,&uStack_76c);
      uVar4 = 0xd;
      if (iVar6 != 0) {
        uStack_750 = 8;
        iStack_78c = UnityEngine.Component::get_gameObject(iStack_78c,0);
        if (iStack_75c == 0) {
          uStack_750 = 9;
          func_0x00e899f0();
        }
        uStack_750 = 10;
        func_0x00e97d5c(&uStack_774,0x1e,iStack_75c);
        uStack_750 = 0xb;
        (*(code *)*puStack_770)(uStack_774,iStack_78c);
        uVar4 = 0xd;
        uVar17 = CONCAT44(puStack_780,&uStack_76c);
      }
    }
    uStack_750 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_758,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_750 = 0xffffffff;
      func_0x00e97d9c(&uStack_764,0,*(undefined4 *)puVar2);
      uStack_750 = 0xffffffff;
      (*(code *)*puStack_760)(uStack_764);
    }
    if (iStack_75c == 0) goto LAB_00065eba;
    uStack_750 = 0xffffffff;
    func_0x00e97d5c(&uStack_764,0x17,iStack_75c);
    uStack_750 = 0xffffffff;
    iVar6 = (*(code *)*puStack_760)(uStack_764);
    puVar2 = PTR_DAT_0127c750;
    if (iVar6 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_754);
      return piVar9;
    }
    uStack_750 = 0xffffffff;
    func_0x00e97d5c(&uStack_764,0x15,iStack_75c);
    uStack_750 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_760)(uStack_764,0);
    iVar6 = *(int *)puVar2;
    uStack_750 = 0xffffffff;
    uVar5 = 0x65e73;
  }
  pppiStack_804 = &ppiStack_798;
  puStack_7fc = auStack_830;
  iStack_808 = _DAT_00066000 + 0x65f0a;
  puStack_80c = PTR____gxx_personality_sj0_0127c070;
  iStack_800 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_798 = ppiVar15;
  uStack_794 = uVar5;
  func_0x00e0bfbc(auStack_824);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar6) goto LAB_00065f66;
    uStack_820 = 0xffffffff;
    func_0x00e89e94(&iStack_82c,*(undefined4 *)(*piVar9 + 0x18),iVar6);
    uStack_820 = 1;
    func_0x00e89b0c(iStack_82c);
    uStack_820 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_82c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_82c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStack_82c + -0xc),auStack_828);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_824);
  return piVar9;
}



// void AudioManager__PlayMusic (AudioManager_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0x5fbdc

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlayMusic(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  undefined4 unaff_r6;
  int **ppiVar15;
  undefined4 *puVar16;
  undefined4 extraout_s1;
  undefined8 uVar17;
  undefined1 auStack_800 [4];
  int iStack_7fc;
  undefined1 auStack_7f8 [4];
  undefined1 auStack_7f4 [4];
  undefined4 uStack_7f0;
  undefined *puStack_7dc;
  int iStack_7d8;
  int ***pppiStack_7d4;
  int iStack_7d0;
  undefined1 *puStack_7cc;
  int **ppiStack_768;
  undefined4 uStack_764;
  undefined1 auStack_760 [4];
  int iStack_75c;
  undefined4 *puStack_758;
  undefined4 *puStack_754;
  undefined4 *puStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  undefined4 uStack_744;
  undefined4 *puStack_740;
  undefined4 uStack_73c;
  undefined4 *puStack_738;
  undefined4 uStack_734;
  undefined4 *puStack_730;
  int iStack_72c;
  int iStack_728;
  undefined1 auStack_724 [4];
  uint uStack_720;
  undefined *puStack_70c;
  int iStack_708;
  int **ppiStack_704;
  int iStack_700;
  undefined1 *puStack_6fc;
  int *piStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  int iStack_684;
  undefined4 uStack_680;
  int iStack_67c;
  int iStack_678;
  undefined4 uStack_674;
  int iStack_670;
  int iStack_66c;
  int iStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  int iStack_65c;
  undefined4 uStack_648;
  int iStack_644;
  undefined4 *puStack_640;
  int *piStack_63c;
  int iStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined8 uStack_614;
  int iStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  undefined4 uStack_600;
  undefined *puStack_5ec;
  int iStack_5e8;
  int **ppiStack_5e4;
  int iStack_5e0;
  undefined1 *puStack_5dc;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  int iStack_554;
  undefined4 uStack_550;
  int iStack_54c;
  undefined4 uStack_544;
  int iStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 auStack_530 [3];
  undefined4 uStack_524;
  int iStack_520;
  undefined4 *puStack_51c;
  int *piStack_518;
  int iStack_514;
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
  int *piStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int *piStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  int iStack_4b0;
  int iStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int aiStack_448 [4];
  int iStack_438;
  undefined4 *puStack_434;
  int *piStack_430;
  undefined4 *puStack_42c;
  undefined4 uStack_428;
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
  int iStack_3e8;
  int **ppiStack_3e4;
  int iStack_3e0;
  undefined1 *puStack_3dc;
  int *piStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  int iStack_35c;
  int iStack_358;
  undefined4 uStack_354;
  int iStack_350;
  int iStack_34c;
  int aiStack_348 [2];
  undefined1 auStack_340 [12];
  undefined4 uStack_334;
  int iStack_330;
  undefined4 *puStack_32c;
  int *piStack_328;
  int iStack_324;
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
  int iStack_2f0;
  undefined *puStack_2dc;
  int iStack_2d8;
  int **ppiStack_2d4;
  int iStack_2d0;
  undefined1 *puStack_2cc;
  int *piStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  int iStack_240;
  int iStack_23c;
  int aiStack_238 [4];
  undefined4 uStack_228;
  int iStack_224;
  undefined4 *puStack_220;
  int *piStack_21c;
  int iStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  int iStack_1e8;
  undefined1 auStack_1e4 [4];
  int iStack_1e0;
  undefined *puStack_1cc;
  int iStack_1c8;
  int **ppiStack_1c4;
  int iStack_1c0;
  undefined1 *puStack_1bc;
  int *piStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  int aiStack_128 [2];
  undefined1 auStack_120 [12];
  undefined4 uStack_114;
  int iStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  int iStack_104;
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
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar4 = (uint)bRam0141c404;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x126);
    bRam0141c404 = 1;
    *(uint *)PTR_DAT_0127cf58 = uVar4;
  }
  iVar6 = LoadMusic(uVar4,param_2);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf58,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar5,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar9 = UnityEngine.Component::get_transform(param_1,0);
        if (iVar9 != 0) {
          unaff_r6 = 0;
          UnityEngine.Transform::get_position(&iStack_34,iVar9,0);
          if (iVar8 != 0) {
            uStack_38 = 0;
            UnityEngine.Transform::set_position(iVar8,iStack_34,uStack_30,iStack_2c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
              UnityEngine.AudioSource::set_loop(piVar10,1,0);
              uVar17 = FloatVectorMult(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),
                                       CONCAT44(param_3,param_3),2,0x20);
              UnityEngine.AudioSource::set_volume(piVar10,(int)uVar17,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(param_1 + 0x11),0);
              piVar10 = (int *)UnityEngine.AudioSource::Play(piVar10,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uStack_e0 = func_0x00e899f0();
  cVar3 = cRam0141c408;
  uStack_3c = 0x63dfd;
  ppiStack_b4 = &piStack_40;
  puStack_ac = auStack_120;
  iStack_b8 = iRam000640f8 + 0x63e36;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam000640fc | 1) + 0x63e48;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  uVar5 = func_0x00e0bfbc(auStack_d4);
  uVar17 = uStack_e0;
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_e0;
  }
  uStack_e0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_d0 = 0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_e0._4_4_);
  uStack_e0 = uVar17;
  uStack_d0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_e0,0);
  if (iVar8 != 0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_e8,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_e4)(uStack_e8);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_f0);
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_108 = (int *)PTR_DAT_0127c380;
      puStack_10c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_104 = iVar7;
    }
    do {
      uStack_d0 = unaff_r6;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar6 = (*(code *)*puStack_ec)(uStack_f0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar5 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_100);
      if (iVar6 == 0) {
        uStack_d0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_d0 = 5;
      iStack_110 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_104;
      if (iStack_104 == 0) {
        uStack_d0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_d0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_108 + 0xad) & 1) != 0) && (*(int *)(*piStack_108 + 0x60) == 0)) {
        uStack_d0 = 8;
        uStack_114 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_114;
      }
      uStack_d0 = 9;
      uVar5 = System.String::Concat(0,*puStack_10c,uVar5,0);
      iVar6 = iStack_110;
      if (iStack_110 == 0) {
        uStack_d0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1;
        iVar6 = extraout_r2;
      }
      uStack_d0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_fc,&uStack_f0);
      unaff_r6 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_d0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_e0;
    if (iVar7 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)puVar2);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_e4)(uStack_e8);
      uVar17 = uStack_e0;
    }
    uStack_e0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_e0._0_4_ = (undefined4)uVar17;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      uStack_d0 = 0xffffffff;
      PlaySound((undefined4)uStack_e0,uStack_e0._4_4_);
      uStack_e0 = uVar17;
      uVar17 = uStack_e0;
    }
    uStack_e0 = uVar17;
    piVar10 = (int *)func_0x00e0bfa4(auStack_d4);
    return piVar10;
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_d0 = 0xffffffff;
  uVar17 = func_0x00047c54(param_3);
  iVar8 = (int)uVar17;
  iStack_130 = iVar7 + -0x96;
  aiStack_128[0] = extraout_r3 << 4;
  iStack_12c = extraout_r3 << 7;
  aiStack_128[1] = 0x640f7;
  uStack_134 = 0xffffffff;
  uVar4 = (uint)bRam0141c428;
  uStack_13c = param_3;
  iStack_138 = param_1;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar5,0);
    if (iVar9 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar5 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar11 != 0) {
        UnityEngine.Transform::set_parent(iVar11,uVar5,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar9,0);
        iVar12 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar12 != 0) {
          UnityEngine.Transform::get_position(&uStack_148,iVar12,0);
          if (iVar11 != 0) {
            uStack_14c = 0;
            UnityEngine.Transform::set_position(iVar11,uStack_148,uStack_144,uStack_140);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar5,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar7,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar8 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar7,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar9,uVar5,0);
              return piVar10;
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
  iVar9 = iRam00064618 + 0x6434e;
  iStack_1c0 = (uRam0006461c | 1) + 0x6435c;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  uStack_1ec = extraout_r2_00;
  iStack_1c8 = iVar9;
  piStack_154 = aiStack_128;
  uVar5 = func_0x00e0bfbc(auStack_1e4);
  uVar17 = uStack_1f4;
  if (cVar3 == '\0') {
    iStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_1e0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_1f4;
  }
  uStack_1f4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_1e0 = 0xffffffff;
  iVar11 = LoadMusic(uVar5,uStack_1f4._4_4_);
  uStack_1f4 = uVar17;
  iStack_1e0 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((undefined4)uStack_1f4,0);
  if (iVar12 != 0) {
    iStack_1e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1fc,4);
    iStack_1e0 = 0xffffffff;
    iStack_1e8 = (*(code *)*puStack_1f8)(uStack_1fc);
    if (iStack_1e8 == 0) {
      iStack_1e0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      iVar9 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_204);
      puStack_210 = (undefined4 *)PTR_DAT_0127c754;
      puStack_214 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_21c = (int *)PTR_DAT_0127c380;
      puStack_220 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_218 = iVar11;
    }
    do {
      iStack_1e0 = iVar9;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_1e8);
      iStack_1e0 = 0xe;
      iVar6 = (*(code *)*puStack_200)(uStack_204);
      if (iVar6 == 0) {
        iVar6 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1e0 = 1;
      func_0x00e97d9c(&uStack_20c,0,*puStack_210,iStack_1e8);
      iStack_1e0 = 2;
      uVar5 = (*(code *)*puStack_208)(uStack_20c);
      iStack_1e0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_214);
      if (iVar6 == 0) {
        iStack_1e0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_1e0 = 5;
      iStack_224 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_218;
      if (iStack_218 == 0) {
        iStack_1e0 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_1e0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_21c + 0xad) & 1) != 0) && (*(int *)(*piStack_21c + 0x60) == 0)) {
        iStack_1e0 = 8;
        uStack_228 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_228;
      }
      iStack_1e0 = 9;
      aiStack_238[2] = 0;
      uVar5 = System.String::Concat(0,*puStack_220,uVar5,uStack_1ec);
      iVar6 = iStack_224;
      if (iStack_224 == 0) {
        iStack_1e0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_00;
        iVar6 = extraout_r2_01;
      }
      iStack_1e0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_210,&uStack_204);
      iVar9 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_1e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_1f4;
    if (iVar7 != 0) {
      iStack_1e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1fc,0,*(undefined4 *)puVar2);
      iStack_1e0 = 0xffffffff;
      (*(code *)*puStack_1f8)(uStack_1fc);
      uVar17 = uStack_1f4;
    }
    uStack_1f4._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_1f4._0_4_ = (undefined4)uVar17;
    if ((iVar6 == 0x6d) || (iVar6 != 0x75)) {
      iStack_1e0 = 0xffffffff;
      PlaySound((undefined4)uStack_1f4,uStack_1f4._4_4_,uStack_1ec);
      uStack_1f4 = uVar17;
      uVar17 = uStack_1f4;
    }
    uStack_1f4 = uVar17;
    piVar10 = (int *)func_0x00e0bfa4(auStack_1e4);
    return piVar10;
  }
  iStack_1e0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1e0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1e0 = 0xffffffff;
  func_0x00047c54(iVar8);
  aiStack_238[0] = extraout_r3_00 << 4;
  iVar12 = iVar11 * 0x80;
  aiStack_238[1] = 0x64617;
  uStack_244 = 0xffffffff;
  uVar4 = (uint)bRam0141c42c;
  iStack_250 = iVar8;
  iStack_24c = iVar7;
  iStack_248 = iVar6;
  iStack_240 = iVar11;
  iStack_23c = iVar9;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,extraout_r1_01);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_260 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,extraout_r2_02);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar5,0);
    if (iVar9 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar5 = UnityEngine.Component::get_transform(iVar12,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar5,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar9,0);
        iVar8 = UnityEngine.Component::get_transform(iVar12,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_position(&uStack_25c,iVar8,0);
          if (iVar7 != 0) {
            uStack_260 = 0;
            UnityEngine.Transform::set_position(iVar7,uStack_25c,uStack_258,uStack_254);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar5,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar12 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar12 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar9,uVar5,0);
              return piVar10;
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
  iStack_2d8 = iRam00064b3c + 0x6487a;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  iStack_2d0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_268 = aiStack_238;
  uVar5 = func_0x00e0bfbc(auStack_2f4);
  uVar17 = uStack_300;
  if (cVar3 == '\0') {
    iStack_2f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_2f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_2f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_2f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_2f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_300;
  }
  uStack_300._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  iStack_2f0 = 0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_300._4_4_);
  uStack_300 = uVar17;
  iStack_2f0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_300,0);
  if (iVar8 != 0) {
    iStack_2f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_308,4);
    iStack_2f0 = 0xffffffff;
    iStack_2f8 = (*(code *)*puStack_304)(uStack_308);
    if (iStack_2f8 == 0) {
      iStack_2f0 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      iVar9 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_310);
      puStack_31c = (undefined4 *)PTR_DAT_0127c754;
      puStack_320 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_328 = (int *)PTR_DAT_0127c380;
      puStack_32c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_324 = iVar7;
    }
    do {
      iStack_2f0 = iVar9;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_2f8);
      iStack_2f0 = 0xe;
      iVar6 = (*(code *)*puStack_30c)(uStack_310);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2f0 = 1;
      func_0x00e97d9c(&uStack_318,0,*puStack_31c,iStack_2f8);
      iStack_2f0 = 2;
      uVar5 = (*(code *)*puStack_314)(uStack_318);
      iStack_2f0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_320);
      if (iVar6 == 0) {
        iStack_2f0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_2f0 = 5;
      iStack_330 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_324;
      if (iStack_324 == 0) {
        iStack_2f0 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_2f0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_328 + 0xad) & 1) != 0) && (*(int *)(*piStack_328 + 0x60) == 0)) {
        iStack_2f0 = 8;
        uStack_334 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_334;
      }
      iStack_2f0 = 9;
      uVar5 = System.String::Concat(0,*puStack_32c,uVar5,0);
      iVar6 = iStack_330;
      if (iStack_330 == 0) {
        iStack_2f0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_02;
        iVar6 = extraout_r2_03;
      }
      iStack_2f0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_31c,&uStack_310);
      iVar9 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2f0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_2f8,*(undefined4 *)PTR_DAT_0127c314);
    uVar17 = uStack_300;
    if (iVar7 != 0) {
      iStack_2f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_308,0,*(undefined4 *)puVar2);
      iStack_2f0 = 0xffffffff;
      (*(code *)*puStack_304)(uStack_308);
      uVar17 = uStack_300;
    }
    uStack_300._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_300._0_4_ = (undefined4)uVar17;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      iStack_2f0 = 0xffffffff;
      PlaySoundLoop((undefined4)uStack_300,uStack_300._4_4_);
      uStack_300 = uVar17;
      uVar17 = uStack_300;
    }
    uStack_300 = uVar17;
    piVar10 = (int *)func_0x00e0bfa4(auStack_2f4);
    return piVar10;
  }
  iStack_2f0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2f0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2f0 = 0xffffffff;
  uVar17 = func_0x00047c54(iVar12);
  iVar8 = (int)uVar17;
  aiStack_348[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_34c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_348[1] = 0x64b3b;
  uStack_354 = 0xffffffff;
  uVar4 = (uint)bRam0141c430;
  iStack_35c = iVar12;
  iStack_358 = iVar6;
  iStack_350 = iVar7;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar5,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar11 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_368,iVar11,0);
          if (iVar9 != 0) {
            uStack_36c = 0;
            UnityEngine.Transform::set_position(iVar9,uStack_368,uStack_364,uStack_360);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar10,1,0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar8 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar5,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uStack_428 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_370 = 0x64d65;
  ppiStack_3e4 = &piStack_374;
  puStack_3dc = (undefined1 *)(aiStack_448 + 2);
  iStack_3e8 = iRam0006503c + 0x64d9e;
  uVar4 = (uint)bRam0141c414;
  puStack_3ec = PTR____gxx_personality_sj0_0127c070;
  iStack_3e0 = (uRam00065040 | 1) + 0x64db6;
  piStack_374 = aiStack_348;
  func_0x00e0bfbc(auStack_404);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_400 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_400 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_400 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_400 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_400 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_400 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((int)uVar17,0);
  if (iVar7 != 0) {
    uStack_400 = 0xffffffff;
    func_0x00e97d5c(&uStack_410,4);
    uStack_400 = 0xffffffff;
    iStack_408 = (*(code *)*puStack_40c)(uStack_410);
    if (iStack_408 == 0) {
      uStack_400 = 10;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xb;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_418);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_42c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_430 = (int *)PTR_DAT_0127c380;
      puStack_434 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_400 = uVar4;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_408);
      uStack_400 = 0xc;
      iVar6 = (*(code *)*puStack_414)(uStack_418);
      if (iVar6 == 0) {
        iVar6 = 0x61;
        piVar10 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_400 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_408);
      uStack_400 = 2;
      uVar5 = (*(code *)*puStack_41c)(uStack_420);
      uStack_400 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_42c);
      if (iVar6 == 0) {
        uStack_400 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_400 = 5;
      iStack_438 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_430 + 0xad) & 1) != 0) && (*(int *)(*piStack_430 + 0x60) == 0)) {
        uStack_400 = 6;
        func_0x00e97f1c();
      }
      uStack_400 = 7;
      uVar5 = System.String::Concat(0,*puStack_434,uStack_428,0);
      iVar6 = iStack_438;
      if (iStack_438 == 0) {
        uStack_400 = 8;
        func_0x00e899f0(8,uVar5);
        uVar5 = extraout_r1_03;
        iVar6 = extraout_r2_04;
      }
      uStack_400 = 9;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_424,&uStack_418);
      uVar4 = 0xb;
    } while (iVar6 == 0);
    piVar10 = (int *)0x1;
    iVar6 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_400 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_408,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_400 = 0xffffffff;
      func_0x00e97d9c(&uStack_410,0,*(undefined4 *)puVar2);
      uStack_400 = 0xffffffff;
      (*(code *)*puStack_40c)(uStack_410);
    }
    if ((iVar6 == 0x61) || (iVar6 != 99)) {
      piVar10 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_404);
    return piVar10;
  }
  uStack_400 = 0xffffffff;
  func_0x00e899f0();
  uStack_400 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_400 = 0xffffffff;
  uStack_4f0 = func_0x00047c54(iVar8);
  cVar3 = cRam0141c418;
  aiStack_448[0] = extraout_r3_02 << 4;
  iStack_4b0 = uVar4 << 6;
  aiStack_448[1] = 0x6503b;
  piStack_4c4 = aiStack_448;
  puStack_4bc = (undefined1 *)auStack_530;
  iStack_4c8 = iRam00065398 + 0x6508a;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar10 = &iStack_4b0;
  uStack_4a8 = aiStack_448[2];
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  iStack_4c0 = (uRam0006539c | 1) + 0x650b2;
  iStack_4ac = extraout_r3_02;
  uVar5 = func_0x00e0bfbc(auStack_4e4);
  uVar17 = uStack_4f0;
  if (cVar3 == '\0') {
    piStack_4e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    piStack_4e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    piStack_4e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_4e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_4e0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar17 = uStack_4f0;
  }
  uStack_4f0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  piStack_4e0 = (int *)0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_4f0._4_4_);
  uStack_4f0 = uVar17;
  piStack_4e0 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_4f0,0);
  if (iVar8 != 0) {
    piStack_4e0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4f8,4);
    piStack_4e0 = (int *)0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f4)(uStack_4f8);
    if (iStack_4e8 == 0) {
      piStack_4e0 = (int *)0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      piVar10 = (int *)0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_500);
      puStack_50c = (undefined4 *)PTR_DAT_0127c754;
      puStack_510 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_518 = (int *)PTR_DAT_0127c380;
      puStack_51c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_514 = iVar7;
    }
    do {
      piStack_4e0 = piVar10;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_4e8);
      piStack_4e0 = (int *)0xe;
      iVar6 = (*(code *)*puStack_4fc)(uStack_500);
      if (iVar6 == 0) goto LAB_0006535a;
      piStack_4e0 = (int *)0x1;
      func_0x00e97d9c(&uStack_508,0,*puStack_50c,iStack_4e8);
      piStack_4e0 = (int *)0x2;
      uVar5 = (*(code *)*puStack_504)(uStack_508);
      piStack_4e0 = (int *)0x3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_510);
      if (iVar6 == 0) {
        piStack_4e0 = (int *)0x4;
        iVar6 = func_0x00e899f0();
      }
      piStack_4e0 = (int *)0x5;
      iStack_520 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_514;
      if (iStack_514 == 0) {
        piStack_4e0 = (int *)0x6;
        iVar6 = func_0x00e899f0();
      }
      piStack_4e0 = (int *)0x7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_518 + 0xad) & 1) != 0) && (*(int *)(*piStack_518 + 0x60) == 0)) {
        piStack_4e0 = (int *)0x8;
        uStack_524 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_524;
      }
      piStack_4e0 = (int *)0x9;
      uVar5 = System.String::Concat(0,*puStack_51c,uVar5,0);
      iVar6 = iStack_520;
      if (iStack_520 == 0) {
        piStack_4e0 = (int *)0xa;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_04;
        iVar6 = extraout_r2_05;
      }
      piStack_4e0 = (int *)0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_50c,&uStack_500);
      piVar10 = (int *)0xd;
    } while (iVar6 == 0);
    iVar6 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4e0 = (int *)0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar17 = uStack_4f0;
      if (iVar7 != 0) {
        piStack_4e0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4f8,0,*(undefined4 *)puVar2);
        piStack_4e0 = (int *)0xffffffff;
        (*(code *)*puStack_4f4)(uStack_4f8);
        uVar17 = uStack_4f0;
      }
      uStack_4f0._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_4f0._0_4_ = (undefined4)uVar17;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        piStack_4e0 = (int *)0xffffffff;
        auStack_530[0] = uStack_4a8;
        PlaySoundAt((undefined4)uStack_4f0,uStack_4f0._4_4_,iStack_4b0,iStack_4ac);
        uStack_4f0 = uVar17;
        uVar17 = uStack_4f0;
      }
      uStack_4f0 = uVar17;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar8 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4e0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4e0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4e0 = (int *)0xffffffff;
  uVar17 = func_0x00047c54(0x141c418);
  iStack_554 = (int)uVar17;
  iStack_538 = extraout_r3_03 << 4;
  iStack_53c = extraout_r3_03 << 7;
  uStack_534 = 0x65399;
  uStack_544 = 0xffffffff;
  uStack_550 = 0x141c418;
  uVar4 = (uint)bRam0141c420;
  iStack_54c = iVar6;
  iStack_540 = iVar7;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,(int)((ulonglong)uVar17 >> 0x20));
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_554,0);
      iVar6 = extraout_r3_03;
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar5,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_558 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_06,extraout_r3_03,auStack_530[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar7,0);
            iVar6 = iStack_554;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_554 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar13 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar16 = auStack_530;
            uVar5 = uStack_544;
            iVar6 = iStack_540;
            iVar7 = iStack_53c;
            iVar9 = iStack_538;
            uVar14 = uStack_534;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_614 = func_0x00e899f0();
  uVar5 = uStack_558;
  cVar3 = cRam0141c41c;
  uStack_55c = 0x655c9;
  ppiStack_5e4 = &piStack_560;
  puStack_5dc = (undefined1 *)&uStack_660;
  iStack_5c4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5e8 = iRam0006592c + 0x65616;
  uStack_5c8 = uStack_558;
  iStack_60c = iStack_554;
  iStack_5e0 = (uRam00065930 | 1) + 0x65630;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  uStack_5d0 = extraout_r2_07;
  uStack_5cc = extraout_r3_04;
  piStack_560 = &iStack_538;
  uVar14 = func_0x00e0bfbc(auStack_604);
  uVar17 = uStack_614;
  if (cVar3 == '\0') {
    uStack_600 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStack_600 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStack_600 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uStack_600 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_600 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    uVar17 = uStack_614;
  }
  uStack_614._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_600 = 0xffffffff;
  iVar8 = LoadMusic(uVar14,uStack_614._4_4_);
  uStack_614 = uVar17;
  uStack_600 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_614,0);
  if (iVar9 != 0) {
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_61c,4);
    uStack_600 = 0xffffffff;
    iStack_608 = (*(code *)*puStack_618)(uStack_61c);
    if (iStack_608 == 0) {
      uStack_600 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_624);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_63c = (int *)PTR_DAT_0127c380;
      puStack_640 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_638 = iVar8;
    }
    do {
      uStack_600 = uVar5;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar6 = (*(code *)*puStack_620)(uStack_624);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar5 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_634);
      if (iVar6 == 0) {
        uStack_600 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_600 = 5;
      iStack_644 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_638;
      if (iStack_638 == 0) {
        uStack_600 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_600 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_63c + 0xad) & 1) != 0) && (*(int *)(*piStack_63c + 0x60) == 0)) {
        uStack_600 = 8;
        uStack_648 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_648;
      }
      uStack_600 = 9;
      uStack_660 = 0;
      uVar5 = System.String::Concat(0,*puStack_640,uVar5,iStack_60c);
      iVar6 = iStack_644;
      if (iStack_644 == 0) {
        uStack_600 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_05;
        iVar6 = extraout_r2_08;
      }
      uStack_600 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar17 = CONCAT44(puStack_630,&uStack_624);
      uVar5 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_600 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
      uVar17 = uStack_614;
      if (iVar7 != 0) {
        uStack_600 = 0xffffffff;
        func_0x00e97d9c(&uStack_61c,0,*(undefined4 *)puVar2);
        uStack_600 = 0xffffffff;
        (*(code *)*puStack_618)(uStack_61c);
        uVar17 = uStack_614;
      }
      uStack_614._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uStack_614._0_4_ = (undefined4)uVar17;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_600 = 0xffffffff;
        uStack_660 = uStack_5c8;
        iStack_65c = iStack_60c;
        PlaySoundAt((undefined4)uStack_614,uStack_614._4_4_,uStack_5d0,uStack_5cc);
        uStack_614 = uVar17;
        uVar17 = uStack_614;
      }
      uStack_614 = uVar17;
      func_0x00e0bfa4(auStack_604);
      if (iVar8 == iStack_5c4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_680 = 0x141c41c;
  iStack_684 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  iStack_67c = iVar6;
  iStack_678 = iVar7;
  iStack_670 = iVar8;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,extraout_r1_06);
  iVar6 = extraout_r3_05;
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_688 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,iStack_65c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_684,0);
      if (iVar9 != 0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(iVar9,uVar5,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_688 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_09,extraout_r3_05,uStack_660);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar7,0);
            iVar6 = iStack_684;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_684 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar13 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar16 = &uStack_660;
            uVar5 = uStack_674;
            iVar6 = iStack_670;
            iVar7 = iStack_66c;
            iVar9 = iStack_668;
            uVar14 = uStack_664;
code_r0x0051c0d4:
            puVar16[-1] = uVar14;
            puVar16[-2] = iVar9;
            puVar16[-3] = iVar7;
            puVar16[-4] = iVar6;
            puVar16[-5] = uVar5;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar10 = (int *)(*pcRam01424a64)(iVar8,uVar13);
            return piVar10;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_68c = 0x65b5b;
  ppiVar15 = &piStack_690;
  puStack_6fc = auStack_760;
  iStack_708 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_70c = PTR____gxx_personality_sj0_0127c070;
  iStack_700 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_704 = ppiVar15;
  piStack_690 = &iStack_668;
  func_0x00e0bfbc(auStack_724);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_720 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    uStack_720 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    uStack_720 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    uStack_720 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    uStack_720 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    uStack_720 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    bRam0141c434 = 1;
  }
  uStack_720 = 0xffffffff;
  iStack_72c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_720 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_72c,0);
  uStack_720 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(uVar5,0);
  if (iVar7 == 0) {
    uStack_720 = 0xffffffff;
    func_0x00e899f0();
    uStack_720 = 0xffffffff;
    func_0x00047c54(iVar6);
LAB_00065eba:
    uStack_720 = 0xffffffff;
    func_0x00e899f0();
    uStack_720 = 0xffffffff;
    uVar5 = 0x65ecf;
    piVar10 = (int *)func_0x00e0bfa0();
    iVar6 = 0x24;
    ppiVar15 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_720 = 0xffffffff;
    func_0x00e97d5c(&uStack_734,4);
    uStack_720 = 0xffffffff;
    iStack_728 = (*(code *)*puStack_730)(uStack_734);
    if (iStack_728 == 0) {
      uStack_720 = 0xc;
      uVar17 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar17 = CONCAT44(PTR_DAT_0127c754,&uStack_73c);
      puStack_750 = (undefined4 *)PTR_DAT_0127c754;
      puStack_754 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_758 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_720 = uVar4;
      func_0x00e97d9c((int)uVar17,1,*(undefined4 *)((ulonglong)uVar17 >> 0x20),iStack_728);
      uStack_720 = 0xe;
      iVar6 = (*(code *)*puStack_738)(uStack_73c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_720 = 1;
      func_0x00e97d9c(&uStack_74c,0,*puStack_750,iStack_728);
      uStack_720 = 2;
      uVar5 = (*(code *)*puStack_748)(uStack_74c);
      uStack_720 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_754);
      if (iVar6 == 0) {
        uStack_720 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_07;
      }
      uStack_720 = 5;
      iStack_75c = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_720 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_720 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_758,0);
      uVar17 = CONCAT44(puStack_750,&uStack_73c);
      uVar4 = 0xd;
      if (iVar6 != 0) {
        uStack_720 = 8;
        iStack_75c = UnityEngine.Component::get_gameObject(iStack_75c,0);
        if (iStack_72c == 0) {
          uStack_720 = 9;
          func_0x00e899f0();
        }
        uStack_720 = 10;
        func_0x00e97d5c(&uStack_744,0x1e,iStack_72c);
        uStack_720 = 0xb;
        (*(code *)*puStack_740)(uStack_744,iStack_75c);
        uVar4 = 0xd;
        uVar17 = CONCAT44(puStack_750,&uStack_73c);
      }
    }
    uStack_720 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_728,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_720 = 0xffffffff;
      func_0x00e97d9c(&uStack_734,0,*(undefined4 *)puVar2);
      uStack_720 = 0xffffffff;
      (*(code *)*puStack_730)(uStack_734);
    }
    if (iStack_72c == 0) goto LAB_00065eba;
    uStack_720 = 0xffffffff;
    func_0x00e97d5c(&uStack_734,0x17,iStack_72c);
    uStack_720 = 0xffffffff;
    iVar6 = (*(code *)*puStack_730)(uStack_734);
    puVar2 = PTR_DAT_0127c750;
    if (iVar6 < 1) {
      piVar10 = (int *)func_0x00e0bfa4(auStack_724);
      return piVar10;
    }
    uStack_720 = 0xffffffff;
    func_0x00e97d5c(&uStack_734,0x15,iStack_72c);
    uStack_720 = 0xffffffff;
    piVar10 = (int *)(*(code *)*puStack_730)(uStack_734,0);
    iVar6 = *(int *)puVar2;
    uStack_720 = 0xffffffff;
    uVar5 = 0x65e73;
  }
  pppiStack_7d4 = &ppiStack_768;
  puStack_7cc = auStack_800;
  iStack_7d8 = _DAT_00066000 + 0x65f0a;
  puStack_7dc = PTR____gxx_personality_sj0_0127c070;
  iStack_7d0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_768 = ppiVar15;
  uStack_764 = uVar5;
  func_0x00e0bfbc(auStack_7f4);
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == iVar6) goto LAB_00065f66;
    uStack_7f0 = 0xffffffff;
    func_0x00e89e94(&iStack_7fc,*(undefined4 *)(*piVar10 + 0x18),iVar6);
    uStack_7f0 = 1;
    func_0x00e89b0c(iStack_7fc);
    uStack_7f0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_7fc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStack_7fc + -0xc),auStack_7f8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7f4);
  return piVar10;
}



// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x5fdfc

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundSingle(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r2_08;
  undefined4 extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  undefined4 unaff_r6;
  int **ppiVar14;
  undefined4 unaff_r8;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined1 auStack_7c0 [4];
  int iStack_7bc;
  undefined1 auStack_7b8 [4];
  undefined1 auStack_7b4 [4];
  undefined4 uStack_7b0;
  undefined *puStack_79c;
  int iStack_798;
  int ***pppiStack_794;
  int iStack_790;
  undefined1 *puStack_78c;
  int **ppiStack_728;
  undefined4 uStack_724;
  undefined1 auStack_720 [4];
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined4 *puStack_710;
  undefined4 uStack_70c;
  undefined4 *puStack_708;
  undefined4 uStack_704;
  undefined4 *puStack_700;
  undefined4 uStack_6fc;
  undefined4 *puStack_6f8;
  undefined4 uStack_6f4;
  undefined4 *puStack_6f0;
  int iStack_6ec;
  int iStack_6e8;
  undefined1 auStack_6e4 [4];
  uint uStack_6e0;
  undefined *puStack_6cc;
  int iStack_6c8;
  int **ppiStack_6c4;
  int iStack_6c0;
  undefined1 *puStack_6bc;
  int *piStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  int iStack_644;
  undefined4 uStack_640;
  int iStack_63c;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int iStack_62c;
  int iStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  int iStack_61c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 *puStack_600;
  int *piStack_5fc;
  int iStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined8 uStack_5d4;
  int iStack_5cc;
  int iStack_5c8;
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  int iStack_5a8;
  int **ppiStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  int iStack_584;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int iStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  undefined4 uStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 auStack_4f0 [3];
  undefined4 uStack_4e4;
  int iStack_4e0;
  undefined4 *puStack_4dc;
  int *piStack_4d8;
  int iStack_4d4;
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
  int *piStack_4a0;
  undefined *puStack_48c;
  int iStack_488;
  int *piStack_484;
  int iStack_480;
  undefined1 *puStack_47c;
  int iStack_470;
  int iStack_46c;
  undefined4 uStack_468;
  int iStack_464;
  int aiStack_408 [4];
  int iStack_3f8;
  undefined4 *puStack_3f4;
  int *piStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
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
  int iStack_3a8;
  int **ppiStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  int aiStack_308 [2];
  undefined1 auStack_300 [12];
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  int iStack_2e4;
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
  int iStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int **ppiStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int *piStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int iStack_20c;
  int aiStack_1f8 [4];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 *puStack_1e0;
  int *piStack_1dc;
  int iStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined8 uStack_1b4;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  int iStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [12];
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c408;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam000640f8 + 0x63e36;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000640fc | 1) + 0x63e48;
  uStack_a0 = param_1;
  uStack_9c = param_2;
  uVar4 = func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_9c);
  uStack_90 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uStack_a0,0);
  if (iVar6 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_c4 = iVar5;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar5 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar5 == 0) {
        iVar5 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_c0);
      if (iVar5 == 0) {
        uStack_90 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_90 = 5;
      iStack_d0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_c4;
      if (iStack_c4 == 0) {
        uStack_90 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_90 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        uStack_d4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_d4;
      }
      uStack_90 = 9;
      uVar4 = System.String::Concat(0,*puStack_cc,uVar4,0);
      iVar5 = iStack_d0;
      if (iStack_d0 == 0) {
        uStack_90 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1;
        iVar5 = extraout_r2;
      }
      uStack_90 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar16 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x73;
LAB_0006405e:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar5 == 0x6c) || (iVar5 != 0x73)) {
      uStack_90 = 0xffffffff;
      PlaySound(uStack_a0,uStack_9c);
    }
    piVar7 = (int *)func_0x00e0bfa4(auStack_94);
    return piVar7;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar16 = func_0x00047c54(unaff_r8);
  iVar5 = (int)uVar16;
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x640f7;
  uVar8 = (uint)bRam0141c428;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar4,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar4 = UnityEngine.Component::get_transform(iVar5,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar4,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        iVar11 = UnityEngine.Component::get_transform(iVar5,0);
        if ((iVar11 != 0) &&
           (UnityEngine.Transform::get_position(&uStack_108,iVar11,0), iVar10 != 0)) {
          uStack_10c = 0;
          UnityEngine.Transform::set_position(iVar10,uStack_108,uStack_104,uStack_100);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iVar5 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar5 + 0x10),0);
            uVar4 = UnityEngine.AudioClip::get_length(iVar6,0);
            piVar7 = (int *)UnityEngine.Object::Destroy(0,iVar9,uVar4,0);
            return piVar7;
          }
        }
      }
    }
  }
  uStack_1b4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_110 = 0x64315;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1f8 + 2);
  iVar9 = iRam00064618 + 0x6434e;
  iStack_180 = (uRam0006461c | 1) + 0x6435c;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  uStack_1ac = extraout_r2_00;
  iStack_188 = iVar9;
  piStack_114 = aiStack_e8;
  uVar4 = func_0x00e0bfbc(auStack_1a4);
  uVar16 = uStack_1b4;
  if (cVar3 == '\0') {
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar16 = uStack_1b4;
  }
  uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1a0 = 0xffffffff;
  iVar11 = LoadMusic(uVar4,uStack_1b4._4_4_);
  uStack_1b4 = uVar16;
  iStack_1a0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_1b4,0);
  if (iVar10 != 0) {
    iStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1bc,4);
    iStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b8)(uStack_1bc);
    if (iStack_1a8 == 0) {
      iStack_1a0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar9 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1c4);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1d8 = iVar11;
    }
    do {
      iStack_1a0 = iVar9;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1a8);
      iStack_1a0 = 0xe;
      iVar5 = (*(code *)*puStack_1c0)(uStack_1c4);
      if (iVar5 == 0) {
        iVar5 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      iStack_1a0 = 2;
      uVar4 = (*(code *)*puStack_1c8)(uStack_1cc);
      iStack_1a0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_1d4);
      if (iVar5 == 0) {
        iStack_1a0 = 4;
        iVar5 = func_0x00e899f0();
      }
      iStack_1a0 = 5;
      iStack_1e4 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_1d8;
      if (iStack_1d8 == 0) {
        iStack_1a0 = 6;
        iVar5 = func_0x00e899f0();
      }
      iStack_1a0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
        iStack_1a0 = 8;
        uStack_1e8 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_1e8;
      }
      iStack_1a0 = 9;
      aiStack_1f8[2] = 0;
      uVar4 = System.String::Concat(0,*puStack_1e0,uVar4,uStack_1ac);
      iVar5 = iStack_1e4;
      if (iStack_1e4 == 0) {
        iStack_1a0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_00;
        iVar5 = extraout_r2_01;
      }
      iStack_1a0 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar16 = CONCAT44(puStack_1d0,&uStack_1c4);
      iVar9 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_1a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1b4;
    if (iVar6 != 0) {
      iStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1bc,0,*(undefined4 *)puVar2);
      iStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b8)(uStack_1bc);
      uVar16 = uStack_1b4;
    }
    uStack_1b4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1b4._0_4_ = (undefined4)uVar16;
    if ((iVar5 == 0x6d) || (iVar5 != 0x75)) {
      iStack_1a0 = 0xffffffff;
      PlaySound((undefined4)uStack_1b4,uStack_1b4._4_4_,uStack_1ac);
      uStack_1b4 = uVar16;
      uVar16 = uStack_1b4;
    }
    uStack_1b4 = uVar16;
    piVar7 = (int *)func_0x00e0bfa4(auStack_1a4);
    return piVar7;
  }
  iStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1a0 = 0xffffffff;
  func_0x00047c54(iVar5);
  aiStack_1f8[0] = extraout_r3_00 << 4;
  iVar11 = iVar11 * 0x80;
  aiStack_1f8[1] = 0x64617;
  uVar8 = (uint)bRam0141c42c;
  iStack_210 = iVar5;
  iStack_20c = iVar6;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar5 = LoadSound(uVar8,extraout_r1_01);
  if (iVar5 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_220 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,extraout_r2_02);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar4,0);
    if (iVar9 != 0) {
      iVar6 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar4 = UnityEngine.Component::get_transform(iVar11,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::set_parent(iVar6,uVar4,0);
        iVar6 = UnityEngine.GameObject::get_transform(iVar9,0);
        iVar10 = UnityEngine.Component::get_transform(iVar11,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_21c,iVar10,0);
          if (iVar6 != 0) {
            uStack_220 = 0;
            UnityEngine.Transform::set_position(iVar6,uStack_21c,uStack_218,uStack_214);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar4,0);
            if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar7 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar7,iVar5,0);
              UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iVar11 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar7,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
              UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar11 + 0x10),0);
              uVar4 = UnityEngine.AudioClip::get_length(iVar5,0);
              piVar7 = (int *)UnityEngine.Object::Destroy(0,iVar9,uVar4,0);
              return piVar7;
            }
          }
        }
      }
    }
  }
  uStack_2c0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_224 = 0x64841;
  ppiStack_294 = &piStack_228;
  puStack_28c = auStack_300;
  iStack_298 = iRam00064b3c + 0x6487a;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam00064b40 | 1) + 0x6488c;
  piStack_228 = aiStack_1f8;
  uVar4 = func_0x00e0bfbc(auStack_2b4);
  uVar16 = uStack_2c0;
  if (cVar3 == '\0') {
    iStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    iStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    iStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar16 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_2b0 = 0xffffffff;
  iVar6 = LoadMusic(uVar4,uStack_2c0._4_4_);
  uStack_2c0 = uVar16;
  iStack_2b0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_2c0,0);
  if (iVar10 != 0) {
    iStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    iStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      iStack_2b0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar9 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2e4 = iVar6;
    }
    do {
      iStack_2b0 = iVar9;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2b8);
      iStack_2b0 = 0xe;
      iVar5 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar5 == 0) {
        iVar5 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      iStack_2b0 = 2;
      uVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
      iStack_2b0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_2e0);
      if (iVar5 == 0) {
        iStack_2b0 = 4;
        iVar5 = func_0x00e899f0();
      }
      iStack_2b0 = 5;
      iStack_2f0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_2e4;
      if (iStack_2e4 == 0) {
        iStack_2b0 = 6;
        iVar5 = func_0x00e899f0();
      }
      iStack_2b0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        iStack_2b0 = 8;
        uStack_2f4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_2f4;
      }
      iStack_2b0 = 9;
      uVar4 = System.String::Concat(0,*puStack_2ec,uVar4,0);
      iVar5 = iStack_2f0;
      if (iStack_2f0 == 0) {
        iStack_2b0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_02;
        iVar5 = extraout_r2_03;
      }
      iStack_2b0 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar16 = CONCAT44(puStack_2dc,&uStack_2d0);
      iVar9 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_2b0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_2c0;
    if (iVar6 != 0) {
      iStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar2);
      iStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2c4)(uStack_2c8);
      uVar16 = uStack_2c0;
    }
    uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_2c0._0_4_ = (undefined4)uVar16;
    if ((iVar5 == 0x6c) || (iVar5 != 0x73)) {
      iStack_2b0 = 0xffffffff;
      PlaySoundLoop((undefined4)uStack_2c0,uStack_2c0._4_4_);
      uStack_2c0 = uVar16;
      uVar16 = uStack_2c0;
    }
    uStack_2c0 = uVar16;
    piVar7 = (int *)func_0x00e0bfa4(auStack_2b4);
    return piVar7;
  }
  iStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  iStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2b0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar11);
  iVar9 = (int)uVar16;
  aiStack_308[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_30c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_308[1] = 0x64b3b;
  uStack_314 = 0xffffffff;
  uVar8 = (uint)bRam0141c430;
  iStack_31c = iVar11;
  iStack_318 = iVar5;
  iStack_310 = iVar6;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar5 = LoadSound(uVar8,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar5 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar6,uVar4,0);
    if (iVar6 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar6,0);
      uVar4 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar4,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar6,0);
        iVar11 = UnityEngine.Component::get_transform(iVar9,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_328,iVar11,0);
          if (iVar10 != 0) {
            uStack_32c = 0;
            UnityEngine.Transform::set_position(iVar10,uStack_328,uStack_324,uStack_320);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar6,uVar4,0);
            if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar7 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar7,iVar5,0);
              UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iVar9 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar7,1,0);
              UnityEngine.AudioSource::Play(piVar7,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
              UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar9 + 0x10),0);
              uVar4 = UnityEngine.AudioClip::get_length(iVar5,0);
              piVar7 = (int *)UnityEngine.Object::Destroy(0,iVar6,uVar4,0);
              return piVar7;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_3e8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_330 = 0x64d65;
  ppiStack_3a4 = &piStack_334;
  puStack_39c = (undefined1 *)(aiStack_408 + 2);
  iStack_3a8 = iRam0006503c + 0x64d9e;
  uVar8 = (uint)bRam0141c414;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam00065040 | 1) + 0x64db6;
  piStack_334 = aiStack_308;
  func_0x00e0bfbc(auStack_3c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_3c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_3c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar9 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_3c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_3c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_3c0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_3c0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar6 != 0) {
    uStack_3c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3d0,4);
    uStack_3c0 = 0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iStack_3c8 == 0) {
      uStack_3c0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3d8);
      puStack_3e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f0 = (int *)PTR_DAT_0127c380;
      puStack_3f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3c0 = uVar8;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3c8);
      uStack_3c0 = 0xc;
      iVar5 = (*(code *)*puStack_3d4)(uStack_3d8);
      if (iVar5 == 0) {
        iVar5 = 0x61;
        piVar7 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_3c0 = 1;
      func_0x00e97d9c(&uStack_3e0,0,*puStack_3e4,iStack_3c8);
      uStack_3c0 = 2;
      uVar4 = (*(code *)*puStack_3dc)(uStack_3e0);
      uStack_3c0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_3ec);
      if (iVar5 == 0) {
        uStack_3c0 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_3c0 = 5;
      iStack_3f8 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_3f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f0 + 0x60) == 0)) {
        uStack_3c0 = 6;
        func_0x00e97f1c();
      }
      uStack_3c0 = 7;
      uVar4 = System.String::Concat(0,*puStack_3f4,uStack_3e8,0);
      iVar5 = iStack_3f8;
      if (iStack_3f8 == 0) {
        uStack_3c0 = 8;
        func_0x00e899f0(8,uVar4);
        uVar4 = extraout_r1_03;
        iVar5 = extraout_r2_04;
      }
      uStack_3c0 = 9;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar16 = CONCAT44(puStack_3e4,&uStack_3d8);
      uVar8 = 0xb;
    } while (iVar5 == 0);
    piVar7 = (int *)0x1;
    iVar5 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_3c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3d0,0,*(undefined4 *)puVar2);
      uStack_3c0 = 0xffffffff;
      (*(code *)*puStack_3cc)(uStack_3d0);
    }
    if ((iVar5 == 0x61) || (iVar5 != 99)) {
      piVar7 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_3c4);
    return piVar7;
  }
  uStack_3c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3c0 = 0xffffffff;
  uStack_4b0 = func_0x00047c54(iVar9);
  cVar3 = cRam0141c418;
  aiStack_408[0] = extraout_r3_02 << 4;
  iStack_470 = uVar8 << 6;
  aiStack_408[1] = 0x6503b;
  piStack_484 = aiStack_408;
  puStack_47c = (undefined1 *)auStack_4f0;
  iStack_488 = iRam00065398 + 0x6508a;
  iStack_464 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar7 = &iStack_470;
  uStack_468 = aiStack_408[2];
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  iStack_480 = (uRam0006539c | 1) + 0x650b2;
  iStack_46c = extraout_r3_02;
  uVar4 = func_0x00e0bfbc(auStack_4a4);
  uVar16 = uStack_4b0;
  if (cVar3 == '\0') {
    piStack_4a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    piStack_4a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    piStack_4a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    piStack_4a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_4a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar16 = uStack_4b0;
  }
  uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_4a0 = (int *)0xffffffff;
  iVar6 = LoadMusic(uVar4,uStack_4b0._4_4_);
  uStack_4b0 = uVar16;
  piStack_4a0 = (int *)0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_4b0,0);
  if (iVar9 != 0) {
    piStack_4a0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_4b8,4);
    piStack_4a0 = (int *)0xffffffff;
    iStack_4a8 = (*(code *)*puStack_4b4)(uStack_4b8);
    if (iStack_4a8 == 0) {
      piStack_4a0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar7 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_4c0);
      puStack_4cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_4d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4d8 = (int *)PTR_DAT_0127c380;
      puStack_4dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4d4 = iVar6;
    }
    do {
      piStack_4a0 = piVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4a8);
      piStack_4a0 = (int *)0xe;
      iVar5 = (*(code *)*puStack_4bc)(uStack_4c0);
      if (iVar5 == 0) goto LAB_0006535a;
      piStack_4a0 = (int *)0x1;
      func_0x00e97d9c(&uStack_4c8,0,*puStack_4cc,iStack_4a8);
      piStack_4a0 = (int *)0x2;
      uVar4 = (*(code *)*puStack_4c4)(uStack_4c8);
      piStack_4a0 = (int *)0x3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_4d0);
      if (iVar5 == 0) {
        piStack_4a0 = (int *)0x4;
        iVar5 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x5;
      iStack_4e0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_4d4;
      if (iStack_4d4 == 0) {
        piStack_4a0 = (int *)0x6;
        iVar5 = func_0x00e899f0();
      }
      piStack_4a0 = (int *)0x7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_4d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4d8 + 0x60) == 0)) {
        piStack_4a0 = (int *)0x8;
        uStack_4e4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_4e4;
      }
      piStack_4a0 = (int *)0x9;
      uVar4 = System.String::Concat(0,*puStack_4dc,uVar4,0);
      iVar5 = iStack_4e0;
      if (iStack_4e0 == 0) {
        piStack_4a0 = (int *)0xa;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_04;
        iVar5 = extraout_r2_05;
      }
      piStack_4a0 = (int *)0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar16 = CONCAT44(puStack_4cc,&uStack_4c0);
      piVar7 = (int *)0xd;
    } while (iVar5 == 0);
    iVar5 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_4a0 = (int *)0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_4a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4b0;
      if (iVar6 != 0) {
        piStack_4a0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_4b8,0,*(undefined4 *)puVar2);
        piStack_4a0 = (int *)0xffffffff;
        (*(code *)*puStack_4b4)(uStack_4b8);
        uVar16 = uStack_4b0;
      }
      uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4b0._0_4_ = (undefined4)uVar16;
      if ((iVar5 == 0x6c) || (iVar5 != 0x74)) {
        piStack_4a0 = (int *)0xffffffff;
        auStack_4f0[0] = uStack_468;
        PlaySoundAt((undefined4)uStack_4b0,uStack_4b0._4_4_,iStack_470,iStack_46c);
        uStack_4b0 = uVar16;
        uVar16 = uStack_4b0;
      }
      uStack_4b0 = uVar16;
      func_0x00e0bfa4(auStack_4a4);
      if (iVar9 == iStack_464) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar5 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_4a0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_4a0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_514 = (int)uVar16;
  iStack_4f8 = extraout_r3_03 << 4;
  iStack_4fc = extraout_r3_03 << 7;
  uStack_4f4 = 0x65399;
  uStack_504 = 0xffffffff;
  uStack_510 = 0x141c418;
  uVar8 = (uint)bRam0141c420;
  iStack_50c = iVar5;
  iStack_500 = iVar6;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    iVar5 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar4,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_514,0);
      iVar5 = extraout_r3_03;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar4,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar10 != 0) {
          uStack_518 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_06,extraout_r3_03,auStack_4f0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            iVar5 = iStack_514;
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iStack_514 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar7,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar5 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar7,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar15 = auStack_4f0;
            uVar4 = uStack_504;
            iVar5 = iStack_500;
            iVar6 = iStack_4fc;
            iVar10 = iStack_4f8;
            uVar13 = uStack_4f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5d4 = func_0x00e899f0();
  uVar4 = uStack_518;
  cVar3 = cRam0141c41c;
  uStack_51c = 0x655c9;
  ppiStack_5a4 = &piStack_520;
  puStack_59c = (undefined1 *)&uStack_620;
  iStack_584 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_5a8 = iRam0006592c + 0x65616;
  uStack_588 = uStack_518;
  iStack_5cc = iStack_514;
  iStack_5a0 = (uRam00065930 | 1) + 0x65630;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  uStack_590 = extraout_r2_07;
  uStack_58c = extraout_r3_04;
  piStack_520 = &iStack_4f8;
  uVar13 = func_0x00e0bfbc(auStack_5c4);
  uVar16 = uStack_5d4;
  if (cVar3 == '\0') {
    uStack_5c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_5c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_5c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_5c0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_5c0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar16 = uStack_5d4;
  }
  uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_5c0 = 0xffffffff;
  iVar9 = LoadMusic(uVar13,uStack_5d4._4_4_);
  uStack_5d4 = uVar16;
  uStack_5c0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_5d4,0);
  if (iVar10 != 0) {
    uStack_5c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5dc,4);
    uStack_5c0 = 0xffffffff;
    iStack_5c8 = (*(code *)*puStack_5d8)(uStack_5dc);
    if (iStack_5c8 == 0) {
      uStack_5c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_5e4);
      puStack_5f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_5f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_5fc = (int *)PTR_DAT_0127c380;
      puStack_600 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_5f8 = iVar9;
    }
    do {
      uStack_5c0 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5c8);
      uStack_5c0 = 0xe;
      iVar5 = (*(code *)*puStack_5e0)(uStack_5e4);
      if (iVar5 == 0) goto LAB_000658ee;
      uStack_5c0 = 1;
      func_0x00e97d9c(&uStack_5ec,0,*puStack_5f0,iStack_5c8);
      uStack_5c0 = 2;
      uVar4 = (*(code *)*puStack_5e8)(uStack_5ec);
      uStack_5c0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_5f4);
      if (iVar5 == 0) {
        uStack_5c0 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_5c0 = 5;
      iStack_604 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_5f8;
      if (iStack_5f8 == 0) {
        uStack_5c0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_5c0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_5fc + 0xad) & 1) != 0) && (*(int *)(*piStack_5fc + 0x60) == 0)) {
        uStack_5c0 = 8;
        uStack_608 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_608;
      }
      uStack_5c0 = 9;
      uStack_620 = 0;
      uVar4 = System.String::Concat(0,*puStack_600,uVar4,iStack_5cc);
      iVar5 = iStack_604;
      if (iStack_604 == 0) {
        uStack_5c0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_05;
        iVar5 = extraout_r2_08;
      }
      uStack_5c0 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar16 = CONCAT44(puStack_5f0,&uStack_5e4);
      uVar4 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5c0 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_5c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_5d4;
      if (iVar6 != 0) {
        uStack_5c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)puVar2);
        uStack_5c0 = 0xffffffff;
        (*(code *)*puStack_5d8)(uStack_5dc);
        uVar16 = uStack_5d4;
      }
      uStack_5d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_5d4._0_4_ = (undefined4)uVar16;
      if ((iVar5 == 0x6d) || (iVar5 != 0x76)) {
        uStack_5c0 = 0xffffffff;
        uStack_620 = uStack_588;
        iStack_61c = iStack_5cc;
        PlaySoundAt((undefined4)uStack_5d4,uStack_5d4._4_4_,uStack_590,uStack_58c);
        uStack_5d4 = uVar16;
        uVar16 = uStack_5d4;
      }
      uStack_5d4 = uVar16;
      func_0x00e0bfa4(auStack_5c4);
      if (iVar9 == iStack_584) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar5 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_640 = 0x141c41c;
  iStack_644 = 0x3d00;
  uVar8 = (uint)bRam0141c424;
  iStack_63c = iVar5;
  iStack_638 = iVar6;
  iStack_630 = iVar9;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,extraout_r1_06);
  iVar5 = extraout_r3_05;
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_648 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,iStack_61c);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar4,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_644,0);
      if (iVar10 != 0) {
        iVar5 = 0;
        UnityEngine.Transform::set_parent(iVar10,uVar4,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar10 != 0) {
          uStack_648 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_09,extraout_r3_05,uStack_620);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            iVar5 = iStack_644;
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iStack_644 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar7,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar5 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar7,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar15 = &uStack_620;
            uVar4 = uStack_634;
            iVar5 = iStack_630;
            iVar6 = iStack_62c;
            iVar10 = iStack_628;
            uVar13 = uStack_624;
code_r0x0051c0d4:
            puVar15[-1] = uVar13;
            puVar15[-2] = iVar10;
            puVar15[-3] = iVar6;
            puVar15[-4] = iVar5;
            puVar15[-5] = uVar4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar7 = (int *)(*pcRam01424a64)(iVar9,uVar12);
            return piVar7;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_64c = 0x65b5b;
  ppiVar14 = &piStack_650;
  puStack_6bc = auStack_720;
  iStack_6c8 = iRam00065ed0 + 0x65b94;
  uVar8 = (uint)bRam0141c434;
  puStack_6cc = PTR____gxx_personality_sj0_0127c070;
  iStack_6c0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_6c4 = ppiVar14;
  piStack_650 = &iStack_628;
  func_0x00e0bfbc(auStack_6e4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_6e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar13;
    uStack_6e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_6e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_6e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_6e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uStack_6e0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar13;
    bRam0141c434 = 1;
  }
  uStack_6e0 = 0xffffffff;
  iStack_6ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_6e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_6ec,0);
  uStack_6e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uVar4,0);
  if (iVar6 == 0) {
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    func_0x00047c54(iVar5);
LAB_00065eba:
    uStack_6e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_6e0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar7 = (int *)func_0x00e0bfa0();
    iVar5 = 0x24;
    ppiVar14 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,4);
    uStack_6e0 = 0xffffffff;
    iStack_6e8 = (*(code *)*puStack_6f0)(uStack_6f4);
    if (iStack_6e8 == 0) {
      uStack_6e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_6fc);
      puStack_710 = (undefined4 *)PTR_DAT_0127c754;
      puStack_714 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_718 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_6e0 = uVar8;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_6e8);
      uStack_6e0 = 0xe;
      iVar5 = (*(code *)*puStack_6f8)(uStack_6fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_6e0 = 1;
      func_0x00e97d9c(&uStack_70c,0,*puStack_710,iStack_6e8);
      uStack_6e0 = 2;
      uVar4 = (*(code *)*puStack_708)(uStack_70c);
      uStack_6e0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_714);
      if (iVar5 == 0) {
        uStack_6e0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_07;
      }
      uStack_6e0 = 5;
      iStack_71c = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_6e0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_6e0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_718,0);
      uVar16 = CONCAT44(puStack_710,&uStack_6fc);
      uVar8 = 0xd;
      if (iVar5 != 0) {
        uStack_6e0 = 8;
        iStack_71c = UnityEngine.Component::get_gameObject(iStack_71c,0);
        if (iStack_6ec == 0) {
          uStack_6e0 = 9;
          func_0x00e899f0();
        }
        uStack_6e0 = 10;
        func_0x00e97d5c(&uStack_704,0x1e,iStack_6ec);
        uStack_6e0 = 0xb;
        (*(code *)*puStack_700)(uStack_704,iStack_71c);
        uVar8 = 0xd;
        uVar16 = CONCAT44(puStack_710,&uStack_6fc);
      }
    }
    uStack_6e0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_6e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_6e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_6f4,0,*(undefined4 *)puVar2);
      uStack_6e0 = 0xffffffff;
      (*(code *)*puStack_6f0)(uStack_6f4);
    }
    if (iStack_6ec == 0) goto LAB_00065eba;
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x17,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_6f0)(uStack_6f4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar5 < 1) {
      piVar7 = (int *)func_0x00e0bfa4(auStack_6e4);
      return piVar7;
    }
    uStack_6e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_6f4,0x15,iStack_6ec);
    uStack_6e0 = 0xffffffff;
    piVar7 = (int *)(*(code *)*puStack_6f0)(uStack_6f4,0);
    iVar5 = *(int *)puVar2;
    uStack_6e0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppiStack_794 = &ppiStack_728;
  puStack_78c = auStack_7c0;
  iStack_798 = _DAT_00066000 + 0x65f0a;
  puStack_79c = PTR____gxx_personality_sj0_0127c070;
  iStack_790 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_728 = ppiVar14;
  uStack_724 = uVar4;
  func_0x00e0bfbc(auStack_7b4);
  if (piVar7 != (int *)0x0) {
    if (*piVar7 == iVar5) goto LAB_00065f66;
    uStack_7b0 = 0xffffffff;
    func_0x00e89e94(&iStack_7bc,*(undefined4 *)(*piVar7 + 0x18),iVar5);
    uStack_7b0 = 1;
    func_0x00e89b0c(iStack_7bc);
    uStack_7b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_7bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_7bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_7bc + -0xc),auStack_7b8);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_7b4);
  return piVar7;
}



// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60100

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySound(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  int extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int **ppiVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined1 auStack_6e0 [4];
  int iStack_6dc;
  undefined1 auStack_6d8 [4];
  undefined1 auStack_6d4 [4];
  undefined4 uStack_6d0;
  undefined *puStack_6bc;
  int iStack_6b8;
  int ***pppiStack_6b4;
  int iStack_6b0;
  undefined1 *puStack_6ac;
  int **ppiStack_648;
  undefined4 uStack_644;
  undefined1 auStack_640 [4];
  int iStack_63c;
  undefined4 *puStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 uStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  int iStack_60c;
  int iStack_608;
  undefined1 auStack_604 [4];
  uint uStack_600;
  undefined *puStack_5ec;
  int iStack_5e8;
  int **ppiStack_5e4;
  int iStack_5e0;
  undefined1 *puStack_5dc;
  int *piStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  int iStack_564;
  undefined4 uStack_560;
  int iStack_55c;
  int iStack_558;
  undefined4 uStack_554;
  int iStack_550;
  int iStack_54c;
  int iStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  int iStack_53c;
  undefined4 uStack_528;
  int iStack_524;
  undefined4 *puStack_520;
  int *piStack_51c;
  int iStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined4 uStack_4fc;
  undefined4 *puStack_4f8;
  undefined8 uStack_4f4;
  int iStack_4ec;
  int iStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined4 uStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int **ppiStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  int iStack_4a4;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  int iStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  undefined4 uStack_424;
  int iStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 auStack_410 [3];
  undefined4 uStack_404;
  int iStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  int iStack_3f4;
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
  int *piStack_3c0;
  undefined *puStack_3ac;
  int iStack_3a8;
  int *piStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  int iStack_384;
  int aiStack_328 [4];
  int iStack_318;
  undefined4 *puStack_314;
  int *piStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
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
  int iStack_2c8;
  int **ppiStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  int aiStack_228 [2];
  undefined1 auStack_220 [12];
  undefined4 uStack_214;
  int iStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  int iStack_204;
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
  int iStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  int **ppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  int iStack_12c;
  int aiStack_118 [4];
  undefined4 uStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uVar4 = (uint)bRam0141c428;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,param_2);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar5,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar9 = UnityEngine.Component::get_transform(param_1,0);
        if ((iVar9 != 0) && (UnityEngine.Transform::get_position(&iStack_28,iVar9,0), iVar8 != 0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(iVar8,iStack_28,uStack_24,iStack_20);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(param_1 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(param_1 + 0x10),0);
            uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
            piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar5,0);
            return piVar10;
          }
        }
      }
    }
  }
  uStack_d4 = func_0x00e899f0();
  cVar3 = cRam0141c40c;
  uStack_30 = 0x64315;
  ppiStack_a4 = &piStack_34;
  puStack_9c = (undefined1 *)(aiStack_118 + 2);
  iVar7 = iRam00064618 + 0x6434e;
  iStack_a0 = (uRam0006461c | 1) + 0x6435c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  uStack_cc = extraout_r2;
  iStack_a8 = iVar7;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  uVar5 = func_0x00e0bfbc(auStack_c4);
  uVar16 = uStack_d4;
  if (cVar3 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar16 = uStack_d4;
  }
  uStack_d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_c0 = 0xffffffff;
  iVar9 = LoadMusic(uVar5,uStack_d4._4_4_);
  uStack_d4 = uVar16;
  iStack_c0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_d4,0);
  if (iVar8 != 0) {
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_dc,4);
    iStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d8)(uStack_dc);
    if (iStack_c8 == 0) {
      iStack_c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_e4);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_fc = (int *)PTR_DAT_0127c380;
      puStack_100 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_f8 = iVar9;
    }
    do {
      iStack_c0 = iVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_c8);
      iStack_c0 = 0xe;
      iVar6 = (*(code *)*puStack_e0)(uStack_e4);
      if (iVar6 == 0) {
        iVar6 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      iStack_c0 = 2;
      uVar5 = (*(code *)*puStack_e8)(uStack_ec);
      iStack_c0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_f4);
      if (iVar6 == 0) {
        iStack_c0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_c0 = 5;
      iStack_104 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_f8;
      if (iStack_f8 == 0) {
        iStack_c0 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_c0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
        iStack_c0 = 8;
        uStack_108 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_108;
      }
      iStack_c0 = 9;
      aiStack_118[2] = 0;
      uVar5 = System.String::Concat(0,*puStack_100,uVar5,uStack_cc);
      iVar6 = iStack_104;
      if (iStack_104 == 0) {
        iStack_c0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1;
        iVar6 = extraout_r2_00;
      }
      iStack_c0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_f0,&uStack_e4);
      iVar7 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_d4;
    if (iVar7 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)puVar2);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      uVar16 = uStack_d4;
    }
    uStack_d4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_d4._0_4_ = (undefined4)uVar16;
    if ((iVar6 == 0x6d) || (iVar6 != 0x75)) {
      iStack_c0 = 0xffffffff;
      PlaySound((undefined4)uStack_d4,uStack_d4._4_4_,uStack_cc);
      uStack_d4 = uVar16;
      uVar16 = uStack_d4;
    }
    uStack_d4 = uVar16;
    piVar10 = (int *)func_0x00e0bfa4(auStack_c4);
    return piVar10;
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_c0 = 0xffffffff;
  func_0x00047c54(param_1);
  aiStack_118[0] = extraout_r3 << 4;
  iVar9 = iVar9 * 0x80;
  aiStack_118[1] = 0x64617;
  uVar4 = (uint)bRam0141c42c;
  iStack_130 = param_1;
  iStack_12c = iVar6;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,extraout_r1_00);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_140 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,extraout_r2_01);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(iVar9,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar5,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar11 = UnityEngine.Component::get_transform(iVar9,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_13c,iVar11,0);
          if (iVar8 != 0) {
            uStack_140 = 0;
            UnityEngine.Transform::set_position(iVar8,uStack_13c,uStack_138,uStack_134);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar9 + 0x14),0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar9 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar5,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uStack_1e0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_144 = 0x64841;
  ppiStack_1b4 = &piStack_148;
  puStack_1ac = auStack_220;
  iStack_1b8 = iRam00064b3c + 0x6487a;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_148 = aiStack_118;
  uVar5 = func_0x00e0bfbc(auStack_1d4);
  uVar16 = uStack_1e0;
  if (cVar3 == '\0') {
    iStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar16 = uStack_1e0;
  }
  uStack_1e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1d0 = 0xffffffff;
  iVar8 = LoadMusic(uVar5,uStack_1e0._4_4_);
  uStack_1e0 = uVar16;
  iStack_1d0 = 0xffffffff;
  iVar11 = UnityEngine.Component::get_transform((undefined4)uStack_1e0,0);
  if (iVar11 != 0) {
    iStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e8,4);
    iStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e4)(uStack_1e8);
    if (iStack_1d8 == 0) {
      iStack_1d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar7 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1f0);
      puStack_1fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_200 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_208 = (int *)PTR_DAT_0127c380;
      puStack_20c = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_204 = iVar8;
    }
    do {
      iStack_1d0 = iVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1d8);
      iStack_1d0 = 0xe;
      iVar6 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_1fc,iStack_1d8);
      iStack_1d0 = 2;
      uVar5 = (*(code *)*puStack_1f4)(uStack_1f8);
      iStack_1d0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_200);
      if (iVar6 == 0) {
        iStack_1d0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_1d0 = 5;
      iStack_210 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_204;
      if (iStack_204 == 0) {
        iStack_1d0 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_1d0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_208 + 0xad) & 1) != 0) && (*(int *)(*piStack_208 + 0x60) == 0)) {
        iStack_1d0 = 8;
        uStack_214 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_214;
      }
      iStack_1d0 = 9;
      uVar5 = System.String::Concat(0,*puStack_20c,uVar5,0);
      iVar6 = iStack_210;
      if (iStack_210 == 0) {
        iStack_1d0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_01;
        iVar6 = extraout_r2_02;
      }
      iStack_1d0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_1fc,&uStack_1f0);
      iVar7 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_1d0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1e0;
    if (iVar7 != 0) {
      iStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e8,0,*(undefined4 *)puVar2);
      iStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1e4)(uStack_1e8);
      uVar16 = uStack_1e0;
    }
    uStack_1e0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1e0._0_4_ = (undefined4)uVar16;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      iStack_1d0 = 0xffffffff;
      PlaySoundLoop((undefined4)uStack_1e0,uStack_1e0._4_4_);
      uStack_1e0 = uVar16;
      uVar16 = uStack_1e0;
    }
    uStack_1e0 = uVar16;
    piVar10 = (int *)func_0x00e0bfa4(auStack_1d4);
    return piVar10;
  }
  iStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1d0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar9);
  iVar7 = (int)uVar16;
  aiStack_228[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_22c = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_228[1] = 0x64b3b;
  uStack_234 = 0xffffffff;
  uVar4 = (uint)bRam0141c430;
  iStack_23c = iVar9;
  iStack_238 = iVar6;
  iStack_230 = iVar8;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iVar7,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar5,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        iVar11 = UnityEngine.Component::get_transform(iVar7,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_248,iVar11,0);
          if (iVar9 != 0) {
            uStack_24c = 0;
            UnityEngine.Transform::set_position(iVar9,uStack_248,uStack_244,uStack_240);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
            if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar10 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iVar7 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar10,1,0);
              UnityEngine.AudioSource::Play(piVar10,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
              UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar7 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar8,uVar5,0);
              return piVar10;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_308 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_250 = 0x64d65;
  ppiStack_2c4 = &piStack_254;
  puStack_2bc = (undefined1 *)(aiStack_328 + 2);
  iStack_2c8 = iRam0006503c + 0x64d9e;
  uVar4 = (uint)bRam0141c414;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam00065040 | 1) + 0x64db6;
  piStack_254 = aiStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2e0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar7 = 1;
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
  iVar8 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar8 != 0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f0,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2ec)(uStack_2f0);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2f8);
      puStack_304 = (undefined4 *)PTR_DAT_0127c754;
      puStack_30c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_310 = (int *)PTR_DAT_0127c380;
      puStack_314 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2e0 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xc;
      iVar6 = (*(code *)*puStack_2f4)(uStack_2f8);
      if (iVar6 == 0) {
        iVar6 = 0x61;
        piVar10 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_300,0,*puStack_304,iStack_2e8);
      uStack_2e0 = 2;
      uVar5 = (*(code *)*puStack_2fc)(uStack_300);
      uStack_2e0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_30c);
      if (iVar6 == 0) {
        uStack_2e0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_2e0 = 5;
      iStack_318 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_310 + 0xad) & 1) != 0) && (*(int *)(*piStack_310 + 0x60) == 0)) {
        uStack_2e0 = 6;
        func_0x00e97f1c();
      }
      uStack_2e0 = 7;
      uVar5 = System.String::Concat(0,*puStack_314,uStack_308,0);
      iVar6 = iStack_318;
      if (iStack_318 == 0) {
        uStack_2e0 = 8;
        func_0x00e899f0(8,uVar5);
        uVar5 = extraout_r1_02;
        iVar6 = extraout_r2_03;
      }
      uStack_2e0 = 9;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_304,&uStack_2f8);
      uVar4 = 0xb;
    } while (iVar6 == 0);
    piVar10 = (int *)0x1;
    iVar6 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_2e0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f0,0,*(undefined4 *)puVar2);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2ec)(uStack_2f0);
    }
    if ((iVar6 == 0x61) || (iVar6 != 99)) {
      piVar10 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_2e4);
    return piVar10;
  }
  uStack_2e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2e0 = 0xffffffff;
  uStack_3d0 = func_0x00047c54(iVar7);
  cVar3 = cRam0141c418;
  aiStack_328[0] = extraout_r3_01 << 4;
  iStack_390 = uVar4 << 6;
  aiStack_328[1] = 0x6503b;
  piStack_3a4 = aiStack_328;
  puStack_39c = (undefined1 *)auStack_410;
  iStack_3a8 = iRam00065398 + 0x6508a;
  iStack_384 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar10 = &iStack_390;
  uStack_388 = aiStack_328[2];
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (uRam0006539c | 1) + 0x650b2;
  iStack_38c = extraout_r3_01;
  uVar5 = func_0x00e0bfbc(auStack_3c4);
  uVar16 = uStack_3d0;
  if (cVar3 == '\0') {
    piStack_3c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    piStack_3c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    piStack_3c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_3c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_3c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar16 = uStack_3d0;
  }
  uStack_3d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_3c0 = (int *)0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_3d0._4_4_);
  uStack_3d0 = uVar16;
  piStack_3c0 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_3d0,0);
  if (iVar8 != 0) {
    piStack_3c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_3d8,4);
    piStack_3c0 = (int *)0xffffffff;
    iStack_3c8 = (*(code *)*puStack_3d4)(uStack_3d8);
    if (iStack_3c8 == 0) {
      piStack_3c0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar10 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3e0);
      puStack_3ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_3f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3f8 = (int *)PTR_DAT_0127c380;
      puStack_3fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_3f4 = iVar7;
    }
    do {
      piStack_3c0 = piVar10;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3c8);
      piStack_3c0 = (int *)0xe;
      iVar6 = (*(code *)*puStack_3dc)(uStack_3e0);
      if (iVar6 == 0) goto LAB_0006535a;
      piStack_3c0 = (int *)0x1;
      func_0x00e97d9c(&uStack_3e8,0,*puStack_3ec,iStack_3c8);
      piStack_3c0 = (int *)0x2;
      uVar5 = (*(code *)*puStack_3e4)(uStack_3e8);
      piStack_3c0 = (int *)0x3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_3f0);
      if (iVar6 == 0) {
        piStack_3c0 = (int *)0x4;
        iVar6 = func_0x00e899f0();
      }
      piStack_3c0 = (int *)0x5;
      iStack_400 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_3f4;
      if (iStack_3f4 == 0) {
        piStack_3c0 = (int *)0x6;
        iVar6 = func_0x00e899f0();
      }
      piStack_3c0 = (int *)0x7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_3f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3f8 + 0x60) == 0)) {
        piStack_3c0 = (int *)0x8;
        uStack_404 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_404;
      }
      piStack_3c0 = (int *)0x9;
      uVar5 = System.String::Concat(0,*puStack_3fc,uVar5,0);
      iVar6 = iStack_400;
      if (iStack_400 == 0) {
        piStack_3c0 = (int *)0xa;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_03;
        iVar6 = extraout_r2_04;
      }
      piStack_3c0 = (int *)0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_3ec,&uStack_3e0);
      piVar10 = (int *)0xd;
    } while (iVar6 == 0);
    iVar6 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_3c0 = (int *)0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_3c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_3d0;
      if (iVar7 != 0) {
        piStack_3c0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_3d8,0,*(undefined4 *)puVar2);
        piStack_3c0 = (int *)0xffffffff;
        (*(code *)*puStack_3d4)(uStack_3d8);
        uVar16 = uStack_3d0;
      }
      uStack_3d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_3d0._0_4_ = (undefined4)uVar16;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        piStack_3c0 = (int *)0xffffffff;
        auStack_410[0] = uStack_388;
        PlaySoundAt((undefined4)uStack_3d0,uStack_3d0._4_4_,iStack_390,iStack_38c);
        uStack_3d0 = uVar16;
        uVar16 = uStack_3d0;
      }
      uStack_3d0 = uVar16;
      func_0x00e0bfa4(auStack_3c4);
      if (iVar8 == iStack_384) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_3c0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_3c0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_3c0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_434 = (int)uVar16;
  iStack_418 = extraout_r3_02 << 4;
  iStack_41c = extraout_r3_02 << 7;
  uStack_414 = 0x65399;
  uStack_424 = 0xffffffff;
  uStack_430 = 0x141c418;
  uVar4 = (uint)bRam0141c420;
  iStack_42c = iVar6;
  iStack_420 = iVar7;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_434,0);
      iVar6 = extraout_r3_02;
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar5,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_438 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_05,extraout_r3_02,auStack_410[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar7,0);
            iVar6 = iStack_434;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_434 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar15 = auStack_410;
            uVar5 = uStack_424;
            iVar6 = iStack_420;
            iVar7 = iStack_41c;
            iVar9 = iStack_418;
            uVar13 = uStack_414;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4f4 = func_0x00e899f0();
  uVar5 = uStack_438;
  cVar3 = cRam0141c41c;
  uStack_43c = 0x655c9;
  ppiStack_4c4 = &piStack_440;
  puStack_4bc = (undefined1 *)&uStack_540;
  iStack_4a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_4c8 = iRam0006592c + 0x65616;
  uStack_4a8 = uStack_438;
  iStack_4ec = iStack_434;
  iStack_4c0 = (uRam00065930 | 1) + 0x65630;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  uStack_4b0 = extraout_r2_06;
  uStack_4ac = extraout_r3_03;
  piStack_440 = &iStack_418;
  uVar13 = func_0x00e0bfbc(auStack_4e4);
  uVar16 = uStack_4f4;
  if (cVar3 == '\0') {
    uStack_4e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_4e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_4e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_4e0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_4e0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar16 = uStack_4f4;
  }
  uStack_4f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_4e0 = 0xffffffff;
  iVar8 = LoadMusic(uVar13,uStack_4f4._4_4_);
  uStack_4f4 = uVar16;
  uStack_4e0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_4f4,0);
  if (iVar9 != 0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4fc,4);
    uStack_4e0 = 0xffffffff;
    iStack_4e8 = (*(code *)*puStack_4f8)(uStack_4fc);
    if (iStack_4e8 == 0) {
      uStack_4e0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_504);
      puStack_510 = (undefined4 *)PTR_DAT_0127c754;
      puStack_514 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_51c = (int *)PTR_DAT_0127c380;
      puStack_520 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_518 = iVar8;
    }
    do {
      uStack_4e0 = uVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4e8);
      uStack_4e0 = 0xe;
      iVar6 = (*(code *)*puStack_500)(uStack_504);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_4e0 = 1;
      func_0x00e97d9c(&uStack_50c,0,*puStack_510,iStack_4e8);
      uStack_4e0 = 2;
      uVar5 = (*(code *)*puStack_508)(uStack_50c);
      uStack_4e0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_514);
      if (iVar6 == 0) {
        uStack_4e0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_4e0 = 5;
      iStack_524 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_518;
      if (iStack_518 == 0) {
        uStack_4e0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_4e0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_51c + 0xad) & 1) != 0) && (*(int *)(*piStack_51c + 0x60) == 0)) {
        uStack_4e0 = 8;
        uStack_528 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_528;
      }
      uStack_4e0 = 9;
      uStack_540 = 0;
      uVar5 = System.String::Concat(0,*puStack_520,uVar5,iStack_4ec);
      iVar6 = iStack_524;
      if (iStack_524 == 0) {
        uStack_4e0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_04;
        iVar6 = extraout_r2_07;
      }
      uStack_4e0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_510,&uStack_504);
      uVar5 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4e0 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_4e8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4f4;
      if (iVar7 != 0) {
        uStack_4e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)puVar2);
        uStack_4e0 = 0xffffffff;
        (*(code *)*puStack_4f8)(uStack_4fc);
        uVar16 = uStack_4f4;
      }
      uStack_4f4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4f4._0_4_ = (undefined4)uVar16;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_4e0 = 0xffffffff;
        uStack_540 = uStack_4a8;
        iStack_53c = iStack_4ec;
        PlaySoundAt((undefined4)uStack_4f4,uStack_4f4._4_4_,uStack_4b0,uStack_4ac);
        uStack_4f4 = uVar16;
        uVar16 = uStack_4f4;
      }
      uStack_4f4 = uVar16;
      func_0x00e0bfa4(auStack_4e4);
      if (iVar8 == iStack_4a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_560 = 0x141c41c;
  iStack_564 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  iStack_55c = iVar6;
  iStack_558 = iVar7;
  iStack_550 = iVar8;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,extraout_r1_05);
  iVar6 = extraout_r3_04;
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_568 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,iStack_53c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_564,0);
      if (iVar9 != 0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(iVar9,uVar5,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar9 != 0) {
          uStack_568 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_08,extraout_r3_04,uStack_540);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar7,0);
            iVar6 = iStack_564;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_564 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar15 = &uStack_540;
            uVar5 = uStack_554;
            iVar6 = iStack_550;
            iVar7 = iStack_54c;
            iVar9 = iStack_548;
            uVar13 = uStack_544;
code_r0x0051c0d4:
            puVar15[-1] = uVar13;
            puVar15[-2] = iVar9;
            puVar15[-3] = iVar7;
            puVar15[-4] = iVar6;
            puVar15[-5] = uVar5;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar10 = (int *)(*pcRam01424a64)(iVar8,uVar12);
            return piVar10;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_56c = 0x65b5b;
  ppiVar14 = &piStack_570;
  puStack_5dc = auStack_640;
  iStack_5e8 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_5ec = PTR____gxx_personality_sj0_0127c070;
  iStack_5e0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_5e4 = ppiVar14;
  piStack_570 = &iStack_548;
  func_0x00e0bfbc(auStack_604);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_600 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar13;
    uStack_600 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_600 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_600 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_600 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uStack_600 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar13;
    bRam0141c434 = 1;
  }
  uStack_600 = 0xffffffff;
  iStack_60c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_600 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_60c,0);
  uStack_600 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(uVar5,0);
  if (iVar7 == 0) {
    uStack_600 = 0xffffffff;
    func_0x00e899f0();
    uStack_600 = 0xffffffff;
    func_0x00047c54(iVar6);
LAB_00065eba:
    uStack_600 = 0xffffffff;
    func_0x00e899f0();
    uStack_600 = 0xffffffff;
    uVar5 = 0x65ecf;
    piVar10 = (int *)func_0x00e0bfa0();
    iVar6 = 0x24;
    ppiVar14 = (int **)(extraout_r3_05 << 4);
  }
  else {
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,4);
    uStack_600 = 0xffffffff;
    iStack_608 = (*(code *)*puStack_610)(uStack_614);
    if (iStack_608 == 0) {
      uStack_600 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_61c);
      puStack_630 = (undefined4 *)PTR_DAT_0127c754;
      puStack_634 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_638 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_600 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_608);
      uStack_600 = 0xe;
      iVar6 = (*(code *)*puStack_618)(uStack_61c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_600 = 1;
      func_0x00e97d9c(&uStack_62c,0,*puStack_630,iStack_608);
      uStack_600 = 2;
      uVar5 = (*(code *)*puStack_628)(uStack_62c);
      uStack_600 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_634);
      if (iVar6 == 0) {
        uStack_600 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_06;
      }
      uStack_600 = 5;
      iStack_63c = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_600 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_600 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_638,0);
      uVar16 = CONCAT44(puStack_630,&uStack_61c);
      uVar4 = 0xd;
      if (iVar6 != 0) {
        uStack_600 = 8;
        iStack_63c = UnityEngine.Component::get_gameObject(iStack_63c,0);
        if (iStack_60c == 0) {
          uStack_600 = 9;
          func_0x00e899f0();
        }
        uStack_600 = 10;
        func_0x00e97d5c(&uStack_624,0x1e,iStack_60c);
        uStack_600 = 0xb;
        (*(code *)*puStack_620)(uStack_624,iStack_63c);
        uVar4 = 0xd;
        uVar16 = CONCAT44(puStack_630,&uStack_61c);
      }
    }
    uStack_600 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_608,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_600 = 0xffffffff;
      func_0x00e97d9c(&uStack_614,0,*(undefined4 *)puVar2);
      uStack_600 = 0xffffffff;
      (*(code *)*puStack_610)(uStack_614);
    }
    if (iStack_60c == 0) goto LAB_00065eba;
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,0x17,iStack_60c);
    uStack_600 = 0xffffffff;
    iVar6 = (*(code *)*puStack_610)(uStack_614);
    puVar2 = PTR_DAT_0127c750;
    if (iVar6 < 1) {
      piVar10 = (int *)func_0x00e0bfa4(auStack_604);
      return piVar10;
    }
    uStack_600 = 0xffffffff;
    func_0x00e97d5c(&uStack_614,0x15,iStack_60c);
    uStack_600 = 0xffffffff;
    piVar10 = (int *)(*(code *)*puStack_610)(uStack_614,0);
    iVar6 = *(int *)puVar2;
    uStack_600 = 0xffffffff;
    uVar5 = 0x65e73;
  }
  pppiStack_6b4 = &ppiStack_648;
  puStack_6ac = auStack_6e0;
  iStack_6b8 = _DAT_00066000 + 0x65f0a;
  puStack_6bc = PTR____gxx_personality_sj0_0127c070;
  iStack_6b0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_648 = ppiVar14;
  uStack_644 = uVar5;
  func_0x00e0bfbc(auStack_6d4);
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == iVar6) goto LAB_00065f66;
    uStack_6d0 = 0xffffffff;
    func_0x00e89e94(&iStack_6dc,*(undefined4 *)(*piVar10 + 0x18),iVar6);
    uStack_6d0 = 1;
    func_0x00e89b0c(iStack_6dc);
    uStack_6d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_6dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_6dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStack_6dc + -0xc),auStack_6d8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_6d4);
  return piVar10;
}



// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x60314

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundSingle(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  int iVar13;
  int **ppiVar14;
  undefined4 unaff_r8;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined1 auStack_6b0 [4];
  int iStack_6ac;
  undefined1 auStack_6a8 [4];
  undefined1 auStack_6a4 [4];
  undefined4 uStack_6a0;
  undefined *puStack_68c;
  int iStack_688;
  int ***pppiStack_684;
  int iStack_680;
  undefined1 *puStack_67c;
  int **ppiStack_618;
  undefined4 uStack_614;
  undefined1 auStack_610 [4];
  int iStack_60c;
  undefined4 *puStack_608;
  undefined4 *puStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined4 uStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  int iStack_5dc;
  int iStack_5d8;
  undefined1 auStack_5d4 [4];
  uint uStack_5d0;
  undefined *puStack_5bc;
  int iStack_5b8;
  int **ppiStack_5b4;
  int iStack_5b0;
  undefined1 *puStack_5ac;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  int iStack_534;
  undefined4 uStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  int iStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  int iStack_50c;
  undefined4 uStack_4f8;
  int iStack_4f4;
  undefined4 *puStack_4f0;
  int *piStack_4ec;
  int iStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined8 uStack_4c4;
  int iStack_4bc;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  undefined4 uStack_4b0;
  undefined *puStack_49c;
  int iStack_498;
  int **ppiStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  int *piStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3f4;
  int iStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  undefined4 auStack_3e0 [3];
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 *puStack_3cc;
  int *piStack_3c8;
  int iStack_3c4;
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
  int *piStack_390;
  undefined *puStack_37c;
  int iStack_378;
  int *piStack_374;
  int iStack_370;
  undefined1 *puStack_36c;
  int iStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int iStack_354;
  int aiStack_2f8 [4];
  int iStack_2e8;
  undefined4 *puStack_2e4;
  int *piStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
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
  int iStack_298;
  int **ppiStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int *piStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  int iStack_200;
  int iStack_1fc;
  int aiStack_1f8 [2];
  undefined1 auStack_1f0 [12];
  undefined4 uStack_1e4;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  int iStack_1d4;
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
  int iStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int aiStack_e8 [4];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c40c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_e8 + 2);
  iVar13 = iRam00064618 + 0x6434e;
  iStack_70 = (uRam0006461c | 1) + 0x6435c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  uStack_a4 = param_1;
  uStack_a0 = param_2;
  uStack_9c = param_3;
  iStack_78 = iVar13;
  uVar4 = func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  iStack_90 = 0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_a0);
  iStack_90 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uStack_a4,0);
  if (iVar6 != 0) {
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_ac,4);
    iStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a8)(uStack_ac);
    if (iStack_98 == 0) {
      iStack_90 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar13 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_b4);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_cc = (int *)PTR_DAT_0127c380;
      puStack_d0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_c8 = iVar5;
    }
    do {
      iStack_90 = iVar13;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_98);
      iStack_90 = 0xe;
      iVar13 = (*(code *)*puStack_b0)(uStack_b4);
      if (iVar13 == 0) {
        iVar13 = 0x6d;
        goto LAB_0006457c;
      }
      iStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      iStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      iStack_90 = 3;
      iVar13 = func_0x00055ca4(uVar4,*puStack_c4);
      if (iVar13 == 0) {
        iStack_90 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_90 = 5;
      iStack_d4 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_c8;
      if (iStack_c8 == 0) {
        iStack_90 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_90 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
        iStack_90 = 8;
        uStack_d8 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_d8;
      }
      iStack_90 = 9;
      aiStack_e8[2] = 0;
      uVar4 = System.String::Concat(0,*puStack_d0,uVar4,uStack_9c);
      iVar13 = iStack_d4;
      if (iStack_d4 == 0) {
        iStack_90 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1;
        iVar13 = extraout_r2;
      }
      iStack_90 = 0xb;
      iVar6 = System.String::Equals(iVar13,uVar4,0);
      uVar16 = CONCAT44(puStack_c0,&uStack_b4);
      iVar13 = 0xd;
    } while (iVar6 == 0);
    iVar13 = 0x75;
LAB_0006457c:
    puVar2 = PTR_DAT_0127c314;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)puVar2);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
    }
    if ((iVar13 == 0x6d) || (iVar13 != 0x75)) {
      iStack_90 = 0xffffffff;
      PlaySound(uStack_a4,uStack_a0,uStack_9c);
    }
    piVar7 = (int *)func_0x00e0bfa4(auStack_94);
    return piVar7;
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  aiStack_e8[0] = extraout_r3 << 4;
  iVar5 = iVar5 * 0x80;
  aiStack_e8[1] = 0x64617;
  uVar8 = (uint)bRam0141c42c;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,extraout_r1_00);
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_110 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,extraout_r2_00);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar4,0);
    if (iVar13 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar4 = UnityEngine.Component::get_transform(iVar5,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar4,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar13,0);
        iVar10 = UnityEngine.Component::get_transform(iVar5,0);
        if ((iVar10 != 0) && (UnityEngine.Transform::get_position(&uStack_10c,iVar10,0), iVar9 != 0)
           ) {
          uStack_110 = 0;
          UnityEngine.Transform::set_position(iVar9,uStack_10c,uStack_108,uStack_104);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iVar5 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar5 + 0x10),0);
            uVar4 = UnityEngine.AudioClip::get_length(iVar6,0);
            piVar7 = (int *)UnityEngine.Object::Destroy(0,iVar13,uVar4,0);
            return piVar7;
          }
        }
      }
    }
  }
  uStack_1b0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_114 = 0x64841;
  ppiStack_184 = &piStack_118;
  puStack_17c = auStack_1f0;
  iStack_188 = iRam00064b3c + 0x6487a;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam00064b40 | 1) + 0x6488c;
  piStack_118 = aiStack_e8;
  uVar4 = func_0x00e0bfbc(auStack_1a4);
  uVar16 = uStack_1b0;
  if (cVar3 == '\0') {
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar16 = uStack_1b0;
  }
  uStack_1b0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_1a0 = 0xffffffff;
  iVar9 = LoadMusic(uVar4,uStack_1b0._4_4_);
  uStack_1b0 = uVar16;
  iStack_1a0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_1b0,0);
  if (iVar10 != 0) {
    iStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b8,4);
    iStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b4)(uStack_1b8);
    if (iStack_1a8 == 0) {
      iStack_1a0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      iVar13 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1c0);
      puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1d4 = iVar9;
    }
    do {
      iStack_1a0 = iVar13;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1a8);
      iStack_1a0 = 0xe;
      iVar13 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_1a8);
      iStack_1a0 = 2;
      uVar4 = (*(code *)*puStack_1c4)(uStack_1c8);
      iStack_1a0 = 3;
      iVar13 = func_0x00055ca4(uVar4,*puStack_1d0);
      if (iVar13 == 0) {
        iStack_1a0 = 4;
        iVar13 = func_0x00e899f0();
      }
      iStack_1a0 = 5;
      iStack_1e0 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_1d4;
      if (iStack_1d4 == 0) {
        iStack_1a0 = 6;
        iVar13 = func_0x00e899f0();
      }
      iStack_1a0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        iStack_1a0 = 8;
        uStack_1e4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_1e4;
      }
      iStack_1a0 = 9;
      uVar4 = System.String::Concat(0,*puStack_1dc,uVar4,0);
      iVar13 = iStack_1e0;
      if (iStack_1e0 == 0) {
        iStack_1a0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_01;
        iVar13 = extraout_r2_01;
      }
      iStack_1a0 = 0xb;
      iVar6 = System.String::Equals(iVar13,uVar4,0);
      uVar16 = CONCAT44(puStack_1cc,&uStack_1c0);
      iVar13 = 0xd;
    } while (iVar6 == 0);
    iVar13 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_1a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_1b0;
    if (iVar6 != 0) {
      iStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar2);
      iStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b4)(uStack_1b8);
      uVar16 = uStack_1b0;
    }
    uStack_1b0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_1b0._0_4_ = (undefined4)uVar16;
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      iStack_1a0 = 0xffffffff;
      PlaySoundLoop((undefined4)uStack_1b0,uStack_1b0._4_4_);
      uStack_1b0 = uVar16;
      uVar16 = uStack_1b0;
    }
    uStack_1b0 = uVar16;
    piVar7 = (int *)func_0x00e0bfa4(auStack_1a4);
    return piVar7;
  }
  iStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  iStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_1a0 = 0xffffffff;
  uVar16 = func_0x00047c54(iVar5);
  iVar13 = (int)uVar16;
  aiStack_1f8[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_1fc = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_1f8[1] = 0x64b3b;
  uStack_204 = 0xffffffff;
  uVar8 = (uint)bRam0141c430;
  iStack_20c = iVar5;
  iStack_208 = iVar6;
  iStack_200 = iVar9;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar4,0);
    if (iVar5 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar4 = UnityEngine.Component::get_transform(iVar13,0);
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar4,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
        iVar10 = UnityEngine.Component::get_transform(iVar13,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::get_position(&uStack_218,iVar10,0);
          if (iVar9 != 0) {
            uStack_21c = 0;
            UnityEngine.Transform::set_position(iVar9,uStack_218,uStack_214,uStack_210);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar4,0);
            if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar7 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iVar13 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar7,1,0);
              UnityEngine.AudioSource::Play(piVar7,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
              UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar13 + 0x10),0);
              uVar4 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar7 = (int *)UnityEngine.Object::Destroy(0,iVar5,uVar4,0);
              return piVar7;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_2d8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_220 = 0x64d65;
  ppiStack_294 = &piStack_224;
  puStack_28c = (undefined1 *)(aiStack_2f8 + 2);
  iStack_298 = iRam0006503c + 0x64d9e;
  uVar8 = (uint)bRam0141c414;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam00065040 | 1) + 0x64db6;
  piStack_224 = aiStack_1f8;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar13 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_2b0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_2b0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar5 != 0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c0,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2bc)(uStack_2c0);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2c8);
      puStack_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2dc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e0 = (int *)PTR_DAT_0127c380;
      puStack_2e4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2b0 = uVar8;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2b8);
      uStack_2b0 = 0xc;
      iVar13 = (*(code *)*puStack_2c4)(uStack_2c8);
      if (iVar13 == 0) {
        iVar13 = 0x61;
        piVar7 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d0,0,*puStack_2d4,iStack_2b8);
      uStack_2b0 = 2;
      uVar4 = (*(code *)*puStack_2cc)(uStack_2d0);
      uStack_2b0 = 3;
      iVar13 = func_0x00055ca4(uVar4,*puStack_2dc);
      if (iVar13 == 0) {
        uStack_2b0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_2b0 = 5;
      iStack_2e8 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_2e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e0 + 0x60) == 0)) {
        uStack_2b0 = 6;
        func_0x00e97f1c();
      }
      uStack_2b0 = 7;
      uVar4 = System.String::Concat(0,*puStack_2e4,uStack_2d8,0);
      iVar13 = iStack_2e8;
      if (iStack_2e8 == 0) {
        uStack_2b0 = 8;
        func_0x00e899f0(8,uVar4);
        uVar4 = extraout_r1_02;
        iVar13 = extraout_r2_02;
      }
      uStack_2b0 = 9;
      iVar13 = System.String::Equals(iVar13,uVar4,0);
      uVar16 = CONCAT44(puStack_2d4,&uStack_2c8);
      uVar8 = 0xb;
    } while (iVar13 == 0);
    piVar7 = (int *)0x1;
    iVar13 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_2b0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c0,0,*(undefined4 *)puVar2);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2bc)(uStack_2c0);
    }
    if ((iVar13 == 0x61) || (iVar13 != 99)) {
      piVar7 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_2b4);
    return piVar7;
  }
  uStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2b0 = 0xffffffff;
  uStack_3a0 = func_0x00047c54(iVar13);
  cVar3 = cRam0141c418;
  aiStack_2f8[0] = extraout_r3_01 << 4;
  iStack_360 = uVar8 << 6;
  aiStack_2f8[1] = 0x6503b;
  piStack_374 = aiStack_2f8;
  puStack_36c = (undefined1 *)auStack_3e0;
  iStack_378 = iRam00065398 + 0x6508a;
  iStack_354 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar7 = &iStack_360;
  uStack_358 = aiStack_2f8[2];
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  iStack_370 = (uRam0006539c | 1) + 0x650b2;
  iStack_35c = extraout_r3_01;
  uVar4 = func_0x00e0bfbc(auStack_394);
  uVar16 = uStack_3a0;
  if (cVar3 == '\0') {
    piStack_390 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    piStack_390 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    piStack_390 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    piStack_390 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_390 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar16 = uStack_3a0;
  }
  uStack_3a0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_390 = (int *)0xffffffff;
  iVar13 = LoadMusic(uVar4,uStack_3a0._4_4_);
  uStack_3a0 = uVar16;
  piStack_390 = (int *)0xffffffff;
  iVar5 = UnityEngine.Component::get_transform((undefined4)uStack_3a0,0);
  if (iVar5 != 0) {
    piStack_390 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_3a8,4);
    piStack_390 = (int *)0xffffffff;
    iStack_398 = (*(code *)*puStack_3a4)(uStack_3a8);
    if (iStack_398 == 0) {
      piStack_390 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar7 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3b0);
      puStack_3bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_3c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3c8 = (int *)PTR_DAT_0127c380;
      puStack_3cc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_3c4 = iVar13;
    }
    do {
      piStack_390 = piVar7;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_398);
      piStack_390 = (int *)0xe;
      iVar13 = (*(code *)*puStack_3ac)(uStack_3b0);
      if (iVar13 == 0) goto LAB_0006535a;
      piStack_390 = (int *)0x1;
      func_0x00e97d9c(&uStack_3b8,0,*puStack_3bc,iStack_398);
      piStack_390 = (int *)0x2;
      uVar4 = (*(code *)*puStack_3b4)(uStack_3b8);
      piStack_390 = (int *)0x3;
      iVar13 = func_0x00055ca4(uVar4,*puStack_3c0);
      if (iVar13 == 0) {
        piStack_390 = (int *)0x4;
        iVar13 = func_0x00e899f0();
      }
      piStack_390 = (int *)0x5;
      iStack_3d0 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_3c4;
      if (iStack_3c4 == 0) {
        piStack_390 = (int *)0x6;
        iVar13 = func_0x00e899f0();
      }
      piStack_390 = (int *)0x7;
      uVar4 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_3c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3c8 + 0x60) == 0)) {
        piStack_390 = (int *)0x8;
        uStack_3d4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_3d4;
      }
      piStack_390 = (int *)0x9;
      uVar4 = System.String::Concat(0,*puStack_3cc,uVar4,0);
      iVar13 = iStack_3d0;
      if (iStack_3d0 == 0) {
        piStack_390 = (int *)0xa;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_03;
        iVar13 = extraout_r2_03;
      }
      piStack_390 = (int *)0xb;
      iVar13 = System.String::Equals(iVar13,uVar4,0);
      uVar16 = CONCAT44(puStack_3bc,&uStack_3b0);
      piVar7 = (int *)0xd;
    } while (iVar13 == 0);
    iVar13 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_390 = (int *)0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_398,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_3a0;
      if (iVar6 != 0) {
        piStack_390 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_3a8,0,*(undefined4 *)puVar2);
        piStack_390 = (int *)0xffffffff;
        (*(code *)*puStack_3a4)(uStack_3a8);
        uVar16 = uStack_3a0;
      }
      uStack_3a0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_3a0._0_4_ = (undefined4)uVar16;
      if ((iVar13 == 0x6c) || (iVar13 != 0x74)) {
        piStack_390 = (int *)0xffffffff;
        auStack_3e0[0] = uStack_358;
        PlaySoundAt((undefined4)uStack_3a0,uStack_3a0._4_4_,iStack_360,iStack_35c);
        uStack_3a0 = uVar16;
        uVar16 = uStack_3a0;
      }
      uStack_3a0 = uVar16;
      func_0x00e0bfa4(auStack_394);
      if (iVar5 == iStack_354) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar13 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_390 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_390 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_390 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_404 = (int)uVar16;
  iStack_3e8 = extraout_r3_02 << 4;
  iStack_3ec = extraout_r3_02 << 7;
  uStack_3e4 = 0x65399;
  uStack_3f4 = 0xffffffff;
  uStack_400 = 0x141c418;
  uVar8 = (uint)bRam0141c420;
  iStack_3fc = iVar6;
  iStack_3f0 = iVar13;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar13 = LoadSound(uVar8,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar13 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar13,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar4,0);
    if (iVar5 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_404,0);
      iVar6 = extraout_r3_02;
      if (iVar9 != 0) {
        UnityEngine.Transform::set_parent(iVar9,uVar4,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
        if (iVar9 != 0) {
          uStack_408 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_04,extraout_r3_02,auStack_3e0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar13,0);
            iVar6 = iStack_404;
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iStack_404 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar7,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar7,0x42c80000,0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar13,0);
            puVar15 = auStack_3e0;
            uVar4 = uStack_3f4;
            iVar13 = iStack_3f0;
            iVar6 = iStack_3ec;
            iVar9 = iStack_3e8;
            uVar12 = uStack_3e4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4c4 = func_0x00e899f0();
  uVar4 = uStack_408;
  cVar3 = cRam0141c41c;
  uStack_40c = 0x655c9;
  ppiStack_494 = &piStack_410;
  puStack_48c = (undefined1 *)&uStack_510;
  iStack_474 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_498 = iRam0006592c + 0x65616;
  uStack_478 = uStack_408;
  iStack_4bc = iStack_404;
  iStack_490 = (uRam00065930 | 1) + 0x65630;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  uStack_480 = extraout_r2_05;
  uStack_47c = extraout_r3_03;
  piStack_410 = &iStack_3e8;
  uVar12 = func_0x00e0bfbc(auStack_4b4);
  uVar16 = uStack_4c4;
  if (cVar3 == '\0') {
    uStack_4b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_4b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_4b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_4b0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_4b0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar16 = uStack_4c4;
  }
  uStack_4c4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_4b0 = 0xffffffff;
  iVar5 = LoadMusic(uVar12,uStack_4c4._4_4_);
  uStack_4c4 = uVar16;
  uStack_4b0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_4c4,0);
  if (iVar9 != 0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4cc,4);
    uStack_4b0 = 0xffffffff;
    iStack_4b8 = (*(code *)*puStack_4c8)(uStack_4cc);
    if (iStack_4b8 == 0) {
      uStack_4b0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_4d4);
      puStack_4e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4e4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4ec = (int *)PTR_DAT_0127c380;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_4e8 = iVar5;
    }
    do {
      uStack_4b0 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4b8);
      uStack_4b0 = 0xe;
      iVar13 = (*(code *)*puStack_4d0)(uStack_4d4);
      if (iVar13 == 0) goto LAB_000658ee;
      uStack_4b0 = 1;
      func_0x00e97d9c(&uStack_4dc,0,*puStack_4e0,iStack_4b8);
      uStack_4b0 = 2;
      uVar4 = (*(code *)*puStack_4d8)(uStack_4dc);
      uStack_4b0 = 3;
      iVar13 = func_0x00055ca4(uVar4,*puStack_4e4);
      if (iVar13 == 0) {
        uStack_4b0 = 4;
        iVar13 = func_0x00e899f0();
      }
      uStack_4b0 = 5;
      iStack_4f4 = UnityEngine.Object::get_name(iVar13,0);
      iVar13 = iStack_4e8;
      if (iStack_4e8 == 0) {
        uStack_4b0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_4b0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar13,0);
      if (((*(byte *)(*piStack_4ec + 0xad) & 1) != 0) && (*(int *)(*piStack_4ec + 0x60) == 0)) {
        uStack_4b0 = 8;
        uStack_4f8 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_4f8;
      }
      uStack_4b0 = 9;
      uStack_510 = 0;
      uVar4 = System.String::Concat(0,*puStack_4f0,uVar4,iStack_4bc);
      iVar13 = iStack_4f4;
      if (iStack_4f4 == 0) {
        uStack_4b0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_04;
        iVar13 = extraout_r2_06;
      }
      uStack_4b0 = 0xb;
      iVar13 = System.String::Equals(iVar13,uVar4,0);
      uVar16 = CONCAT44(puStack_4e0,&uStack_4d4);
      uVar4 = 0xd;
    } while (iVar13 == 0);
    iVar13 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4b0 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_4b8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_4c4;
      if (iVar6 != 0) {
        uStack_4b0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4cc,0,*(undefined4 *)puVar2);
        uStack_4b0 = 0xffffffff;
        (*(code *)*puStack_4c8)(uStack_4cc);
        uVar16 = uStack_4c4;
      }
      uStack_4c4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_4c4._0_4_ = (undefined4)uVar16;
      if ((iVar13 == 0x6d) || (iVar13 != 0x76)) {
        uStack_4b0 = 0xffffffff;
        uStack_510 = uStack_478;
        iStack_50c = iStack_4bc;
        PlaySoundAt((undefined4)uStack_4c4,uStack_4c4._4_4_,uStack_480,uStack_47c);
        uStack_4c4 = uVar16;
        uVar16 = uStack_4c4;
      }
      uStack_4c4 = uVar16;
      func_0x00e0bfa4(auStack_4b4);
      if (iVar5 == iStack_474) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar13 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_530 = 0x141c41c;
  iStack_534 = 0x3d00;
  uVar8 = (uint)bRam0141c424;
  iStack_52c = iVar6;
  iStack_528 = iVar13;
  iStack_520 = iVar5;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,extraout_r1_05);
  iVar13 = extraout_r3_04;
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_538 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,iStack_50c);
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,uVar4,0);
    if (iVar5 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_534,0);
      if (iVar9 != 0) {
        iVar13 = 0;
        UnityEngine.Transform::set_parent(iVar9,uVar4,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar5,0);
        if (iVar9 != 0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_07,extraout_r3_04,uStack_510);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar5,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            iVar13 = iStack_534;
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iStack_534 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar7,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar13 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar7,0x42c80000,0);
            uVar11 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar15 = &uStack_510;
            uVar4 = uStack_524;
            iVar13 = iStack_520;
            iVar6 = iStack_51c;
            iVar9 = iStack_518;
            uVar12 = uStack_514;
code_r0x0051c0d4:
            puVar15[-1] = uVar12;
            puVar15[-2] = iVar9;
            puVar15[-3] = iVar6;
            puVar15[-4] = iVar13;
            puVar15[-5] = uVar4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar5,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar7 = (int *)(*pcRam01424a64)(iVar5,uVar11);
            return piVar7;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_53c = 0x65b5b;
  ppiVar14 = &piStack_540;
  puStack_5ac = auStack_610;
  iStack_5b8 = iRam00065ed0 + 0x65b94;
  uVar8 = (uint)bRam0141c434;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  iStack_5b0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_5b4 = ppiVar14;
  piStack_540 = &iStack_518;
  func_0x00e0bfbc(auStack_5d4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_5d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_5d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_5d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_5d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_5d0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_5d0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    bRam0141c434 = 1;
  }
  uStack_5d0 = 0xffffffff;
  iStack_5dc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_5d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_5dc,0);
  uStack_5d0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uVar4,0);
  if (iVar6 == 0) {
    uStack_5d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_5d0 = 0xffffffff;
    func_0x00047c54(iVar13);
LAB_00065eba:
    uStack_5d0 = 0xffffffff;
    func_0x00e899f0();
    uStack_5d0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar7 = (int *)func_0x00e0bfa0();
    iVar13 = 0x24;
    ppiVar14 = (int **)(extraout_r3_05 << 4);
  }
  else {
    uStack_5d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5e4,4);
    uStack_5d0 = 0xffffffff;
    iStack_5d8 = (*(code *)*puStack_5e0)(uStack_5e4);
    if (iStack_5d8 == 0) {
      uStack_5d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_5ec);
      puStack_600 = (undefined4 *)PTR_DAT_0127c754;
      puStack_604 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_608 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_5d0 = uVar8;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_5d8);
      uStack_5d0 = 0xe;
      iVar13 = (*(code *)*puStack_5e8)(uStack_5ec);
      puVar2 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStack_5d0 = 1;
      func_0x00e97d9c(&uStack_5fc,0,*puStack_600,iStack_5d8);
      uStack_5d0 = 2;
      uVar4 = (*(code *)*puStack_5f8)(uStack_5fc);
      uStack_5d0 = 3;
      iVar13 = func_0x00055ca4(uVar4,*puStack_604);
      if (iVar13 == 0) {
        uStack_5d0 = 4;
        func_0x00e899f0();
        iVar13 = extraout_r1_06;
      }
      uStack_5d0 = 5;
      iStack_60c = iVar13;
      iVar13 = UnityEngine.Object::get_name(iVar13,0);
      if (iVar13 == 0) {
        uStack_5d0 = 6;
        iVar13 = func_0x00e899f0();
      }
      uStack_5d0 = 7;
      iVar13 = System.String::StartsWith(iVar13,*puStack_608,0);
      uVar16 = CONCAT44(puStack_600,&uStack_5ec);
      uVar8 = 0xd;
      if (iVar13 != 0) {
        uStack_5d0 = 8;
        iStack_60c = UnityEngine.Component::get_gameObject(iStack_60c,0);
        if (iStack_5dc == 0) {
          uStack_5d0 = 9;
          func_0x00e899f0();
        }
        uStack_5d0 = 10;
        func_0x00e97d5c(&uStack_5f4,0x1e,iStack_5dc);
        uStack_5d0 = 0xb;
        (*(code *)*puStack_5f0)(uStack_5f4,iStack_60c);
        uVar8 = 0xd;
        uVar16 = CONCAT44(puStack_600,&uStack_5ec);
      }
    }
    uStack_5d0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_5d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_5d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_5e4,0,*(undefined4 *)puVar2);
      uStack_5d0 = 0xffffffff;
      (*(code *)*puStack_5e0)(uStack_5e4);
    }
    if (iStack_5dc == 0) goto LAB_00065eba;
    uStack_5d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5e4,0x17,iStack_5dc);
    uStack_5d0 = 0xffffffff;
    iVar13 = (*(code *)*puStack_5e0)(uStack_5e4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar13 < 1) {
      piVar7 = (int *)func_0x00e0bfa4(auStack_5d4);
      return piVar7;
    }
    uStack_5d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5e4,0x15,iStack_5dc);
    uStack_5d0 = 0xffffffff;
    piVar7 = (int *)(*(code *)*puStack_5e0)(uStack_5e4,0);
    iVar13 = *(int *)puVar2;
    uStack_5d0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppiStack_684 = &ppiStack_618;
  puStack_67c = auStack_6b0;
  iStack_688 = _DAT_00066000 + 0x65f0a;
  puStack_68c = PTR____gxx_personality_sj0_0127c070;
  iStack_680 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_618 = ppiVar14;
  uStack_614 = uVar4;
  func_0x00e0bfbc(auStack_6a4);
  if (piVar7 != (int *)0x0) {
    if (*piVar7 == iVar13) goto LAB_00065f66;
    uStack_6a0 = 0xffffffff;
    func_0x00e89e94(&iStack_6ac,*(undefined4 *)(*piVar7 + 0x18),iVar13);
    uStack_6a0 = 1;
    func_0x00e89b0c(iStack_6ac);
    uStack_6a0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_6ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_6ac + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar13 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 < 1) {
        func_0x00e0c148((undefined *)(iStack_6ac + -0xc),auStack_6a8);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_6a4);
  return piVar7;
}



// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x60620

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySound(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int unaff_r6;
  int **ppiVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined1 auStack_5d0 [4];
  int iStack_5cc;
  undefined1 auStack_5c8 [4];
  undefined1 auStack_5c4 [4];
  undefined4 uStack_5c0;
  undefined *puStack_5ac;
  int iStack_5a8;
  int ***pppiStack_5a4;
  int iStack_5a0;
  undefined1 *puStack_59c;
  int **ppiStack_538;
  undefined4 uStack_534;
  undefined1 auStack_530 [4];
  int iStack_52c;
  undefined4 *puStack_528;
  undefined4 *puStack_524;
  undefined4 *puStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  undefined4 uStack_514;
  undefined4 *puStack_510;
  undefined4 uStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined1 auStack_4f4 [4];
  uint uStack_4f0;
  undefined *puStack_4dc;
  int iStack_4d8;
  int **ppiStack_4d4;
  int iStack_4d0;
  undefined1 *puStack_4cc;
  int *piStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  int iStack_454;
  undefined4 uStack_450;
  int iStack_44c;
  int iStack_448;
  undefined4 uStack_444;
  int iStack_440;
  int iStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  int iStack_42c;
  undefined4 uStack_418;
  int iStack_414;
  undefined4 *puStack_410;
  int *piStack_40c;
  int iStack_408;
  undefined4 *puStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  int iStack_3dc;
  int iStack_3d8;
  undefined1 auStack_3d4 [4];
  undefined4 uStack_3d0;
  undefined *puStack_3bc;
  int iStack_3b8;
  int **ppiStack_3b4;
  int iStack_3b0;
  undefined1 *puStack_3ac;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  int iStack_394;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  int iStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  int iStack_310;
  int iStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 auStack_300 [3];
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  int iStack_2e4;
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
  int *piStack_2b0;
  undefined *puStack_29c;
  int iStack_298;
  int *piStack_294;
  int iStack_290;
  undefined1 *puStack_28c;
  int iStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  int aiStack_218 [4];
  int iStack_208;
  undefined4 *puStack_204;
  int *piStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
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
  int iStack_1b8;
  int **ppiStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  undefined4 uStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  int iStack_f4;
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
  int iStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar4 = (uint)bRam0141c42c;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,param_2);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_30 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,param_3);
    unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(unaff_r6,uVar5,0);
    if (unaff_r6 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(unaff_r6,0);
      uVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar5,0);
        iVar7 = UnityEngine.GameObject::get_transform(unaff_r6,0);
        iVar8 = UnityEngine.Component::get_transform(param_1,0);
        if ((iVar8 != 0) && (UnityEngine.Transform::get_position(&iStack_2c,iVar8,0), iVar7 != 0)) {
          uStack_30 = 0;
          UnityEngine.Transform::set_position(iVar7,iStack_2c,uStack_28,iStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(unaff_r6,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(param_1 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(param_1 + 0x10),0);
            uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
            piVar9 = (int *)UnityEngine.Object::Destroy(0,unaff_r6,uVar5,0);
            return piVar9;
          }
        }
      }
    }
  }
  uStack_d0 = func_0x00e899f0();
  cVar3 = cRam0141c410;
  uStack_34 = 0x64841;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStack_110;
  iStack_a8 = iRam00064b3c + 0x6487a;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00064b40 | 1) + 0x6488c;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  uVar5 = func_0x00e0bfbc(auStack_c4);
  uVar16 = uStack_d0;
  if (cVar3 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar16 = uStack_d0;
  }
  uStack_d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  iStack_c0 = 0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_d0._4_4_);
  uStack_d0 = uVar16;
  iStack_c0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_d0,0);
  if (iVar8 != 0) {
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    iStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      iStack_c0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_f4 = iVar7;
    }
    do {
      iStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_c8);
      iStack_c0 = 0xe;
      iVar6 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar6 == 0) {
        iVar6 = 0x6c;
        goto LAB_00064aa2;
      }
      iStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      iStack_c0 = 2;
      uVar5 = (*(code *)*puStack_e4)(uStack_e8);
      iStack_c0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_f0);
      if (iVar6 == 0) {
        iStack_c0 = 4;
        iVar6 = func_0x00e899f0();
      }
      iStack_c0 = 5;
      iStack_100 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_f4;
      if (iStack_f4 == 0) {
        iStack_c0 = 6;
        iVar6 = func_0x00e899f0();
      }
      iStack_c0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        iStack_c0 = 8;
        uStack_104 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_104;
      }
      iStack_c0 = 9;
      uVar5 = System.String::Concat(0,*puStack_fc,uVar5,0);
      iVar6 = iStack_100;
      if (iStack_100 == 0) {
        iStack_c0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1;
        iVar6 = extraout_r2;
      }
      iStack_c0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    iStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar16 = uStack_d0;
    if (iVar7 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar2);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
      uVar16 = uStack_d0;
    }
    uStack_d0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    uStack_d0._0_4_ = (undefined4)uVar16;
    if ((iVar6 == 0x6c) || (iVar6 != 0x73)) {
      iStack_c0 = 0xffffffff;
      PlaySoundLoop((undefined4)uStack_d0,uStack_d0._4_4_);
      uStack_d0 = uVar16;
      uVar16 = uStack_d0;
    }
    uStack_d0 = uVar16;
    piVar9 = (int *)func_0x00e0bfa4(auStack_c4);
    return piVar9;
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_c0 = 0xffffffff;
  uVar16 = func_0x00047c54(param_1);
  iVar8 = (int)uVar16;
  aiStack_118[0] = (extraout_r3 + 0xa2) * 0x10;
  iStack_11c = (extraout_r3 + 0xa2) * 0x80;
  aiStack_118[1] = 0x64b3b;
  uStack_124 = 0xffffffff;
  uVar4 = (uint)bRam0141c430;
  iStack_12c = param_1;
  iStack_128 = iVar6;
  iStack_120 = iVar7;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(iVar8,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar11 = UnityEngine.Component::get_transform(iVar8,0);
        if (iVar11 != 0) {
          UnityEngine.Transform::get_position(&uStack_138,iVar11,0);
          if (iVar10 != 0) {
            uStack_13c = 0;
            UnityEngine.Transform::set_position(iVar10,uStack_138,uStack_134,uStack_130);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
            piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
            if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
               (piVar9 != (int *)0x0)) {
              UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
              UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iVar8 + 0x14),0);
              UnityEngine.AudioSource::set_loop(piVar9,1,0);
              UnityEngine.AudioSource::Play(piVar9,0);
              UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
              UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar8 + 0x10),0);
              uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
              piVar9 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar5,0);
              return piVar9;
            }
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uStack_1f8 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_140 = 0x64d65;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_218 + 2);
  iStack_1b8 = iRam0006503c + 0x64d9e;
  uVar4 = (uint)bRam0141c414;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam00065040 | 1) + 0x64db6;
  piStack_144 = aiStack_118;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    iVar8 = 1;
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
  iVar7 = UnityEngine.Component::get_transform((int)uVar16,0);
  if (iVar7 != 0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e0,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1dc)(uStack_1e0);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 10;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xb;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1e8);
      puStack_1f4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1fc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_200 = (int *)PTR_DAT_0127c380;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_1d0 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1d8);
      uStack_1d0 = 0xc;
      iVar6 = (*(code *)*puStack_1e4)(uStack_1e8);
      if (iVar6 == 0) {
        iVar6 = 0x61;
        piVar9 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1f0,0,*puStack_1f4,iStack_1d8);
      uStack_1d0 = 2;
      uVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
      uStack_1d0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_1fc);
      if (iVar6 == 0) {
        uStack_1d0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_1d0 = 5;
      iStack_208 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
        uStack_1d0 = 6;
        func_0x00e97f1c();
      }
      uStack_1d0 = 7;
      uVar5 = System.String::Concat(0,*puStack_204,uStack_1f8,0);
      iVar6 = iStack_208;
      if (iStack_208 == 0) {
        uStack_1d0 = 8;
        func_0x00e899f0(8,uVar5);
        uVar5 = extraout_r1_00;
        iVar6 = extraout_r2_00;
      }
      uStack_1d0 = 9;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_1f4,&uStack_1e8);
      uVar4 = 0xb;
    } while (iVar6 == 0);
    piVar9 = (int *)0x1;
    iVar6 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_1d0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e0,0,*(undefined4 *)puVar2);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1dc)(uStack_1e0);
    }
    if ((iVar6 == 0x61) || (iVar6 != 99)) {
      piVar9 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_1d4);
    return piVar9;
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1d0 = 0xffffffff;
  uStack_2c0 = func_0x00047c54(iVar8);
  cVar3 = cRam0141c418;
  aiStack_218[0] = extraout_r3_00 << 4;
  iStack_280 = uVar4 << 6;
  aiStack_218[1] = 0x6503b;
  piStack_294 = aiStack_218;
  puStack_28c = (undefined1 *)auStack_300;
  iStack_298 = iRam00065398 + 0x6508a;
  iStack_274 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar9 = &iStack_280;
  uStack_278 = aiStack_218[2];
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  iStack_290 = (uRam0006539c | 1) + 0x650b2;
  iStack_27c = extraout_r3_00;
  uVar5 = func_0x00e0bfbc(auStack_2b4);
  uVar16 = uStack_2c0;
  if (cVar3 == '\0') {
    piStack_2b0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    piStack_2b0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    piStack_2b0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_2b0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_2b0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar16 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  piStack_2b0 = (int *)0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_2c0._4_4_);
  uStack_2c0 = uVar16;
  piStack_2b0 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_2c0,0);
  if (iVar8 != 0) {
    piStack_2b0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    piStack_2b0 = (int *)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      piStack_2b0 = (int *)0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      piVar9 = (int *)0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2e4 = iVar7;
    }
    do {
      piStack_2b0 = piVar9;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_2b8);
      piStack_2b0 = (int *)0xe;
      iVar6 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar6 == 0) goto LAB_0006535a;
      piStack_2b0 = (int *)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      piStack_2b0 = (int *)0x2;
      uVar5 = (*(code *)*puStack_2d4)(uStack_2d8);
      piStack_2b0 = (int *)0x3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_2e0);
      if (iVar6 == 0) {
        piStack_2b0 = (int *)0x4;
        iVar6 = func_0x00e899f0();
      }
      piStack_2b0 = (int *)0x5;
      iStack_2f0 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_2e4;
      if (iStack_2e4 == 0) {
        piStack_2b0 = (int *)0x6;
        iVar6 = func_0x00e899f0();
      }
      piStack_2b0 = (int *)0x7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        piStack_2b0 = (int *)0x8;
        uStack_2f4 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_2f4;
      }
      piStack_2b0 = (int *)0x9;
      uVar5 = System.String::Concat(0,*puStack_2ec,uVar5,0);
      iVar6 = iStack_2f0;
      if (iStack_2f0 == 0) {
        piStack_2b0 = (int *)0xa;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_01;
        iVar6 = extraout_r2_01;
      }
      piStack_2b0 = (int *)0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_2dc,&uStack_2d0);
      piVar9 = (int *)0xd;
    } while (iVar6 == 0);
    iVar6 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_2b0 = (int *)0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_2c0;
      if (iVar7 != 0) {
        piStack_2b0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar2);
        piStack_2b0 = (int *)0xffffffff;
        (*(code *)*puStack_2c4)(uStack_2c8);
        uVar16 = uStack_2c0;
      }
      uStack_2c0._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_2c0._0_4_ = (undefined4)uVar16;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        piStack_2b0 = (int *)0xffffffff;
        auStack_300[0] = uStack_278;
        PlaySoundAt((undefined4)uStack_2c0,uStack_2c0._4_4_,iStack_280,iStack_27c);
        uStack_2c0 = uVar16;
        uVar16 = uStack_2c0;
      }
      uStack_2c0 = uVar16;
      func_0x00e0bfa4(auStack_2b4);
      if (iVar8 == iStack_274) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_2b0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_2b0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_2b0 = (int *)0xffffffff;
  uVar16 = func_0x00047c54(0x141c418);
  iStack_324 = (int)uVar16;
  iStack_308 = extraout_r3_01 << 4;
  iStack_30c = extraout_r3_01 << 7;
  uStack_304 = 0x65399;
  uStack_314 = 0xffffffff;
  uStack_320 = 0x141c418;
  uVar4 = (uint)bRam0141c420;
  iStack_31c = iVar6;
  uStack_318 = param_3;
  iStack_310 = iVar7;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,(int)((ulonglong)uVar16 >> 0x20));
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_324,0);
      iVar6 = extraout_r3_01;
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar10 != 0) {
          uStack_328 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_02,extraout_r3_01,auStack_300[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar7,0);
            iVar6 = iStack_324;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_324 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar15 = auStack_300;
            uVar5 = uStack_314;
            iVar6 = iStack_310;
            iVar7 = iStack_30c;
            iVar10 = iStack_308;
            uVar13 = uStack_304;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_3e4 = func_0x00e899f0();
  uVar5 = uStack_328;
  cVar3 = cRam0141c41c;
  uStack_32c = 0x655c9;
  ppiStack_3b4 = &piStack_330;
  puStack_3ac = (undefined1 *)&uStack_430;
  iStack_394 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_3b8 = iRam0006592c + 0x65616;
  uStack_398 = uStack_328;
  iStack_3dc = iStack_324;
  iStack_3b0 = (uRam00065930 | 1) + 0x65630;
  puStack_3bc = PTR____gxx_personality_sj0_0127c070;
  uStack_3a0 = extraout_r2_03;
  uStack_39c = extraout_r3_02;
  piStack_330 = &iStack_308;
  uVar13 = func_0x00e0bfbc(auStack_3d4);
  uVar16 = uStack_3e4;
  if (cVar3 == '\0') {
    uStack_3d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_3d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_3d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_3d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_3d0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar13;
    uVar16 = uStack_3e4;
  }
  uStack_3e4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_3d0 = 0xffffffff;
  iVar8 = LoadMusic(uVar13,uStack_3e4._4_4_);
  uStack_3e4 = uVar16;
  uStack_3d0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_3e4,0);
  if (iVar10 != 0) {
    uStack_3d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3ec,4);
    uStack_3d0 = 0xffffffff;
    iStack_3d8 = (*(code *)*puStack_3e8)(uStack_3ec);
    if (iStack_3d8 == 0) {
      uStack_3d0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_3f4);
      puStack_400 = (undefined4 *)PTR_DAT_0127c754;
      puStack_404 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_40c = (int *)PTR_DAT_0127c380;
      puStack_410 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_408 = iVar8;
    }
    do {
      uStack_3d0 = uVar5;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_3d8);
      uStack_3d0 = 0xe;
      iVar6 = (*(code *)*puStack_3f0)(uStack_3f4);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_3d0 = 1;
      func_0x00e97d9c(&uStack_3fc,0,*puStack_400,iStack_3d8);
      uStack_3d0 = 2;
      uVar5 = (*(code *)*puStack_3f8)(uStack_3fc);
      uStack_3d0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_404);
      if (iVar6 == 0) {
        uStack_3d0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_3d0 = 5;
      iStack_414 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_408;
      if (iStack_408 == 0) {
        uStack_3d0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_3d0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_40c + 0xad) & 1) != 0) && (*(int *)(*piStack_40c + 0x60) == 0)) {
        uStack_3d0 = 8;
        uStack_418 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_418;
      }
      uStack_3d0 = 9;
      uStack_430 = 0;
      uVar5 = System.String::Concat(0,*puStack_410,uVar5,iStack_3dc);
      iVar6 = iStack_414;
      if (iStack_414 == 0) {
        uStack_3d0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_02;
        iVar6 = extraout_r2_04;
      }
      uStack_3d0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar16 = CONCAT44(puStack_400,&uStack_3f4);
      uVar5 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_3d0 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_3d8,*(undefined4 *)PTR_DAT_0127c314);
      uVar16 = uStack_3e4;
      if (iVar7 != 0) {
        uStack_3d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_3ec,0,*(undefined4 *)puVar2);
        uStack_3d0 = 0xffffffff;
        (*(code *)*puStack_3e8)(uStack_3ec);
        uVar16 = uStack_3e4;
      }
      uStack_3e4._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
      uStack_3e4._0_4_ = (undefined4)uVar16;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_3d0 = 0xffffffff;
        uStack_430 = uStack_398;
        iStack_42c = iStack_3dc;
        PlaySoundAt((undefined4)uStack_3e4,uStack_3e4._4_4_,uStack_3a0,uStack_39c);
        uStack_3e4 = uVar16;
        uVar16 = uStack_3e4;
      }
      uStack_3e4 = uVar16;
      func_0x00e0bfa4(auStack_3d4);
      if (iVar8 == iStack_394) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_450 = 0x141c41c;
  iStack_454 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  iStack_44c = iVar6;
  iStack_448 = iVar7;
  iStack_440 = iVar8;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,extraout_r1_03);
  iVar6 = extraout_r3_03;
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_458 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,iStack_42c);
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar8,uVar5,0);
    if (iVar8 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_454,0);
      if (iVar10 != 0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(iVar10,uVar5,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar8,0);
        if (iVar10 != 0) {
          uStack_458 = 0;
          UnityEngine.Transform::set_position(iVar10,extraout_r2_05,extraout_r3_03,uStack_430);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar8,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar7,0);
            iVar6 = iStack_454;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_454 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar15 = &uStack_430;
            uVar5 = uStack_444;
            iVar6 = iStack_440;
            iVar7 = iStack_43c;
            iVar10 = iStack_438;
            uVar13 = uStack_434;
code_r0x0051c0d4:
            puVar15[-1] = uVar13;
            puVar15[-2] = iVar10;
            puVar15[-3] = iVar7;
            puVar15[-4] = iVar6;
            puVar15[-5] = uVar5;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar8,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar8,uVar12);
            return piVar9;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_45c = 0x65b5b;
  ppiVar14 = &piStack_460;
  puStack_4cc = auStack_530;
  iStack_4d8 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_4dc = PTR____gxx_personality_sj0_0127c070;
  iStack_4d0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_4d4 = ppiVar14;
  piStack_460 = &iStack_438;
  func_0x00e0bfbc(auStack_4f4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_4f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar13;
    uStack_4f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_4f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_4f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_4f0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uStack_4f0 = 0xffffffff;
    uVar13 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar13;
    bRam0141c434 = 1;
  }
  uStack_4f0 = 0xffffffff;
  iStack_4fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4fc,0);
  uStack_4f0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(uVar5,0);
  if (iVar7 == 0) {
    uStack_4f0 = 0xffffffff;
    func_0x00e899f0();
    uStack_4f0 = 0xffffffff;
    func_0x00047c54(iVar6);
LAB_00065eba:
    uStack_4f0 = 0xffffffff;
    func_0x00e899f0();
    uStack_4f0 = 0xffffffff;
    uVar5 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar6 = 0x24;
    ppiVar14 = (int **)(extraout_r3_04 << 4);
  }
  else {
    uStack_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_504,4);
    uStack_4f0 = 0xffffffff;
    iStack_4f8 = (*(code *)*puStack_500)(uStack_504);
    if (iStack_4f8 == 0) {
      uStack_4f0 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_50c);
      puStack_520 = (undefined4 *)PTR_DAT_0127c754;
      puStack_524 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_528 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_4f0 = uVar4;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_4f8);
      uStack_4f0 = 0xe;
      iVar6 = (*(code *)*puStack_508)(uStack_50c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_4f0 = 1;
      func_0x00e97d9c(&uStack_51c,0,*puStack_520,iStack_4f8);
      uStack_4f0 = 2;
      uVar5 = (*(code *)*puStack_518)(uStack_51c);
      uStack_4f0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_524);
      if (iVar6 == 0) {
        uStack_4f0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_04;
      }
      uStack_4f0 = 5;
      iStack_52c = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_4f0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_4f0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_528,0);
      uVar16 = CONCAT44(puStack_520,&uStack_50c);
      uVar4 = 0xd;
      if (iVar6 != 0) {
        uStack_4f0 = 8;
        iStack_52c = UnityEngine.Component::get_gameObject(iStack_52c,0);
        if (iStack_4fc == 0) {
          uStack_4f0 = 9;
          func_0x00e899f0();
        }
        uStack_4f0 = 10;
        func_0x00e97d5c(&uStack_514,0x1e,iStack_4fc);
        uStack_4f0 = 0xb;
        (*(code *)*puStack_510)(uStack_514,iStack_52c);
        uVar4 = 0xd;
        uVar16 = CONCAT44(puStack_520,&uStack_50c);
      }
    }
    uStack_4f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_4f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_504,0,*(undefined4 *)puVar2);
      uStack_4f0 = 0xffffffff;
      (*(code *)*puStack_500)(uStack_504);
    }
    if (iStack_4fc == 0) goto LAB_00065eba;
    uStack_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_504,0x17,iStack_4fc);
    uStack_4f0 = 0xffffffff;
    iVar6 = (*(code *)*puStack_500)(uStack_504);
    puVar2 = PTR_DAT_0127c750;
    if (iVar6 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_4f4);
      return piVar9;
    }
    uStack_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_504,0x15,iStack_4fc);
    uStack_4f0 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_500)(uStack_504,0);
    iVar6 = *(int *)puVar2;
    uStack_4f0 = 0xffffffff;
    uVar5 = 0x65e73;
  }
  pppiStack_5a4 = &ppiStack_538;
  puStack_59c = auStack_5d0;
  iStack_5a8 = _DAT_00066000 + 0x65f0a;
  puStack_5ac = PTR____gxx_personality_sj0_0127c070;
  iStack_5a0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_538 = ppiVar14;
  uStack_534 = uVar5;
  func_0x00e0bfbc(auStack_5c4);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar6) goto LAB_00065f66;
    uStack_5c0 = 0xffffffff;
    func_0x00e89e94(&iStack_5cc,*(undefined4 *)(*piVar9 + 0x18),iVar6);
    uStack_5c0 = 1;
    func_0x00e89b0c(iStack_5cc);
    uStack_5c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_5cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_5cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStack_5cc + -0xc),auStack_5c8);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_5c4);
  return piVar9;
}



// void AudioManager__PlaySoundSingleLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60840

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundSingleLoop(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  undefined4 unaff_r6;
  int **ppiVar13;
  undefined4 unaff_r8;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined1 auStack_5a0 [4];
  int iStack_59c;
  undefined1 auStack_598 [4];
  undefined1 auStack_594 [4];
  undefined4 uStack_590;
  undefined *puStack_57c;
  int iStack_578;
  int ***pppiStack_574;
  int iStack_570;
  undefined1 *puStack_56c;
  int **ppiStack_508;
  undefined4 uStack_504;
  undefined1 auStack_500 [4];
  int iStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 uStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int **ppiStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int *piStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  int iStack_424;
  undefined4 uStack_420;
  int iStack_41c;
  int iStack_418;
  undefined4 uStack_414;
  int iStack_410;
  int iStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  undefined4 uStack_3e8;
  int iStack_3e4;
  undefined4 *puStack_3e0;
  int *piStack_3dc;
  int iStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined8 uStack_3b4;
  int iStack_3ac;
  int iStack_3a8;
  undefined1 auStack_3a4 [4];
  undefined4 uStack_3a0;
  undefined *puStack_38c;
  int iStack_388;
  int **ppiStack_384;
  int iStack_380;
  undefined1 *puStack_37c;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  int iStack_364;
  int *piStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e4;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined4 auStack_2d0 [3];
  undefined4 uStack_2c4;
  int iStack_2c0;
  undefined4 *puStack_2bc;
  int *piStack_2b8;
  int iStack_2b4;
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
  int *piStack_280;
  undefined *puStack_26c;
  int iStack_268;
  int *piStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  int iStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int aiStack_1e8 [4];
  int iStack_1d8;
  undefined4 *puStack_1d4;
  int *piStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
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
  int iStack_188;
  int **ppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [12];
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  int *piStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c410;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam00064b3c + 0x6487a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00064b40 | 1) + 0x6488c;
  uStack_a0 = param_1;
  uStack_9c = param_2;
  uVar4 = func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_9c);
  uStack_90 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uStack_a0,0);
  if (iVar6 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c8 = (int *)PTR_DAT_0127c380;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_c4 = iVar5;
    }
    do {
      uStack_90 = unaff_r6;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar5 = (*(code *)*puStack_ac)(uStack_b0);
      if (iVar5 == 0) {
        iVar5 = 0x6c;
        goto LAB_00064aa2;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_c0);
      if (iVar5 == 0) {
        uStack_90 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_90 = 5;
      iStack_d0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_c4;
      if (iStack_c4 == 0) {
        uStack_90 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_90 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_c8 + 0x60) == 0)) {
        uStack_90 = 8;
        uStack_d4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_d4;
      }
      uStack_90 = 9;
      uVar4 = System.String::Concat(0,*puStack_cc,uVar4,0);
      iVar5 = iStack_d0;
      if (iStack_d0 == 0) {
        uStack_90 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1;
        iVar5 = extraout_r2;
      }
      uStack_90 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar15 = CONCAT44(puStack_bc,&uStack_b0);
      unaff_r6 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x73;
LAB_00064aa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if ((iVar5 == 0x6c) || (iVar5 != 0x73)) {
      uStack_90 = 0xffffffff;
      PlaySoundLoop(uStack_a0,uStack_9c);
    }
    piVar7 = (int *)func_0x00e0bfa4(auStack_94);
    return piVar7;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uVar15 = func_0x00047c54(unaff_r8);
  iVar5 = (int)uVar15;
  aiStack_e8[0] = (extraout_r3 + 0xa2) * 0x10;
  aiStack_e8[1] = 0x64b3b;
  uVar8 = (uint)bRam0141c430;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,(int)((ulonglong)uVar15 >> 0x20));
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar4,0);
    if (iVar9 != 0) {
      iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar4 = UnityEngine.Component::get_transform(iVar5,0);
      if (iVar10 != 0) {
        UnityEngine.Transform::set_parent(iVar10,uVar4,0);
        iVar10 = UnityEngine.GameObject::get_transform(iVar9,0);
        iVar11 = UnityEngine.Component::get_transform(iVar5,0);
        if ((iVar11 != 0) &&
           (UnityEngine.Transform::get_position(&uStack_108,iVar11,0), iVar10 != 0)) {
          uStack_10c = 0;
          UnityEngine.Transform::set_position(iVar10,uStack_108,uStack_104,uStack_100);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iVar5 + 0x14),0);
            UnityEngine.AudioSource::set_loop(piVar7,1,0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar5 + 0x10),0);
            uVar4 = UnityEngine.AudioClip::get_length(iVar6,0);
            piVar7 = (int *)UnityEngine.Object::Destroy(0,iVar9,uVar4,0);
            return piVar7;
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  uStack_1c8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_110 = 0x64d65;
  ppiStack_184 = &piStack_114;
  puStack_17c = (undefined1 *)(aiStack_1e8 + 2);
  iStack_188 = iRam0006503c + 0x64d9e;
  uVar8 = (uint)bRam0141c414;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam00065040 | 1) + 0x64db6;
  piStack_114 = aiStack_e8;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    iVar5 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1a0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_1a0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar9 != 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b0,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1ac)(uStack_1b0);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 10;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xb;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_1b8);
      puStack_1c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1cc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d0 = (int *)PTR_DAT_0127c380;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_1a0 = uVar8;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1a8);
      uStack_1a0 = 0xc;
      iVar5 = (*(code *)*puStack_1b4)(uStack_1b8);
      if (iVar5 == 0) {
        iVar5 = 0x61;
        piVar7 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1c0,0,*puStack_1c4,iStack_1a8);
      uStack_1a0 = 2;
      uVar4 = (*(code *)*puStack_1bc)(uStack_1c0);
      uStack_1a0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_1cc);
      if (iVar5 == 0) {
        uStack_1a0 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_1a0 = 5;
      iStack_1d8 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_1d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d0 + 0x60) == 0)) {
        uStack_1a0 = 6;
        func_0x00e97f1c();
      }
      uStack_1a0 = 7;
      uVar4 = System.String::Concat(0,*puStack_1d4,uStack_1c8,0);
      iVar5 = iStack_1d8;
      if (iStack_1d8 == 0) {
        uStack_1a0 = 8;
        func_0x00e899f0(8,uVar4);
        uVar4 = extraout_r1_00;
        iVar5 = extraout_r2_00;
      }
      uStack_1a0 = 9;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar15 = CONCAT44(puStack_1c4,&uStack_1b8);
      uVar8 = 0xb;
    } while (iVar5 == 0);
    piVar7 = (int *)0x1;
    iVar5 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_1a0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)puVar2);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1ac)(uStack_1b0);
    }
    if ((iVar5 == 0x61) || (iVar5 != 99)) {
      piVar7 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_1a4);
    return piVar7;
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1a0 = 0xffffffff;
  uStack_290 = func_0x00047c54(iVar5);
  cVar3 = cRam0141c418;
  aiStack_1e8[0] = extraout_r3_00 << 4;
  iStack_250 = uVar8 << 6;
  aiStack_1e8[1] = 0x6503b;
  piStack_264 = aiStack_1e8;
  puStack_25c = (undefined1 *)auStack_2d0;
  iStack_268 = iRam00065398 + 0x6508a;
  iStack_244 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar7 = &iStack_250;
  uStack_248 = aiStack_1e8[2];
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_260 = (uRam0006539c | 1) + 0x650b2;
  iStack_24c = extraout_r3_00;
  uVar4 = func_0x00e0bfbc(auStack_284);
  uVar15 = uStack_290;
  if (cVar3 == '\0') {
    piStack_280 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    piStack_280 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    piStack_280 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    piStack_280 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_280 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar15 = uStack_290;
  }
  uStack_290._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  piStack_280 = (int *)0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_290._4_4_);
  uStack_290 = uVar15;
  piStack_280 = (int *)0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_290,0);
  if (iVar9 != 0) {
    piStack_280 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_298,4);
    piStack_280 = (int *)0xffffffff;
    iStack_288 = (*(code *)*puStack_294)(uStack_298);
    if (iStack_288 == 0) {
      piStack_280 = (int *)0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      piVar7 = (int *)0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2a0);
      puStack_2ac = (undefined4 *)PTR_DAT_0127c754;
      puStack_2b0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2b8 = (int *)PTR_DAT_0127c380;
      puStack_2bc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2b4 = iVar5;
    }
    do {
      piStack_280 = piVar7;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_288);
      piStack_280 = (int *)0xe;
      iVar5 = (*(code *)*puStack_29c)(uStack_2a0);
      if (iVar5 == 0) goto LAB_0006535a;
      piStack_280 = (int *)0x1;
      func_0x00e97d9c(&uStack_2a8,0,*puStack_2ac,iStack_288);
      piStack_280 = (int *)0x2;
      uVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
      piStack_280 = (int *)0x3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_2b0);
      if (iVar5 == 0) {
        piStack_280 = (int *)0x4;
        iVar5 = func_0x00e899f0();
      }
      piStack_280 = (int *)0x5;
      iStack_2c0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_2b4;
      if (iStack_2b4 == 0) {
        piStack_280 = (int *)0x6;
        iVar5 = func_0x00e899f0();
      }
      piStack_280 = (int *)0x7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_2b8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2b8 + 0x60) == 0)) {
        piStack_280 = (int *)0x8;
        uStack_2c4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_2c4;
      }
      piStack_280 = (int *)0x9;
      uVar4 = System.String::Concat(0,*puStack_2bc,uVar4,0);
      iVar5 = iStack_2c0;
      if (iStack_2c0 == 0) {
        piStack_280 = (int *)0xa;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_01;
        iVar5 = extraout_r2_01;
      }
      piStack_280 = (int *)0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar15 = CONCAT44(puStack_2ac,&uStack_2a0);
      piVar7 = (int *)0xd;
    } while (iVar5 == 0);
    iVar5 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_280 = (int *)0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_288,*(undefined4 *)PTR_DAT_0127c314);
      uVar15 = uStack_290;
      if (iVar6 != 0) {
        piStack_280 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_298,0,*(undefined4 *)puVar2);
        piStack_280 = (int *)0xffffffff;
        (*(code *)*puStack_294)(uStack_298);
        uVar15 = uStack_290;
      }
      uStack_290._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_290._0_4_ = (undefined4)uVar15;
      if ((iVar5 == 0x6c) || (iVar5 != 0x74)) {
        piStack_280 = (int *)0xffffffff;
        auStack_2d0[0] = uStack_248;
        PlaySoundAt((undefined4)uStack_290,uStack_290._4_4_,iStack_250,iStack_24c);
        uStack_290 = uVar15;
        uVar15 = uStack_290;
      }
      uStack_290 = uVar15;
      func_0x00e0bfa4(auStack_284);
      if (iVar9 == iStack_244) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar5 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_280 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_280 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_280 = (int *)0xffffffff;
  uVar15 = func_0x00047c54(0x141c418);
  iStack_2f4 = (int)uVar15;
  iStack_2d8 = extraout_r3_01 << 4;
  uStack_2d4 = 0x65399;
  uStack_2e4 = 0xffffffff;
  uStack_2f0 = 0x141c418;
  uVar8 = (uint)bRam0141c420;
  iStack_2ec = iVar6;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar9 = LoadSound(uVar8,(int)((ulonglong)uVar15 >> 0x20));
  if (iVar9 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar9,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar10,uVar4,0);
    if (iVar10 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar10,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_2f4,0);
      iVar6 = extraout_r3_01;
      if (iVar11 != 0) {
        UnityEngine.Transform::set_parent(iVar11,uVar4,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar10,0);
        if (iVar11 != 0) {
          uStack_2f8 = 0;
          UnityEngine.Transform::set_position(iVar11,extraout_r2_02,extraout_r3_01,auStack_2d0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar10,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar9,0);
            iVar6 = iStack_2f4;
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iStack_2f4 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar7,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar7,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar9,0);
            puVar14 = auStack_2d0;
            iVar6 = extraout_r3_01 << 7;
            iVar9 = iStack_2d8;
            uVar4 = uStack_2d4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_3b4 = func_0x00e899f0();
  uVar4 = uStack_2f8;
  cVar3 = cRam0141c41c;
  uStack_2fc = 0x655c9;
  ppiStack_384 = &piStack_300;
  puStack_37c = (undefined1 *)&uStack_400;
  iStack_364 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_388 = iRam0006592c + 0x65616;
  uStack_368 = uStack_2f8;
  iStack_3ac = iStack_2f4;
  iStack_380 = (uRam00065930 | 1) + 0x65630;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  uStack_370 = extraout_r2_03;
  uStack_36c = extraout_r3_02;
  piStack_300 = &iStack_2d8;
  uVar12 = func_0x00e0bfbc(auStack_3a4);
  uVar15 = uStack_3b4;
  if (cVar3 == '\0') {
    uStack_3a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_3a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_3a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_3a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_3a0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar15 = uStack_3b4;
  }
  uStack_3b4._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_3a0 = 0xffffffff;
  iVar5 = LoadMusic(uVar12,uStack_3b4._4_4_);
  uStack_3b4 = uVar15;
  uStack_3a0 = 0xffffffff;
  iVar10 = UnityEngine.Component::get_transform((undefined4)uStack_3b4,0);
  if (iVar10 != 0) {
    uStack_3a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3bc,4);
    uStack_3a0 = 0xffffffff;
    iStack_3a8 = (*(code *)*puStack_3b8)(uStack_3bc);
    if (iStack_3a8 == 0) {
      uStack_3a0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_3c4);
      puStack_3d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3dc = (int *)PTR_DAT_0127c380;
      puStack_3e0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_3d8 = iVar5;
    }
    do {
      uStack_3a0 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_3a8);
      uStack_3a0 = 0xe;
      iVar5 = (*(code *)*puStack_3c0)(uStack_3c4);
      if (iVar5 == 0) goto LAB_000658ee;
      uStack_3a0 = 1;
      func_0x00e97d9c(&uStack_3cc,0,*puStack_3d0,iStack_3a8);
      uStack_3a0 = 2;
      uVar4 = (*(code *)*puStack_3c8)(uStack_3cc);
      uStack_3a0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_3d4);
      if (iVar5 == 0) {
        uStack_3a0 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_3a0 = 5;
      iStack_3e4 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_3d8;
      if (iStack_3d8 == 0) {
        uStack_3a0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_3a0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_3dc + 0xad) & 1) != 0) && (*(int *)(*piStack_3dc + 0x60) == 0)) {
        uStack_3a0 = 8;
        uStack_3e8 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_3e8;
      }
      uStack_3a0 = 9;
      uStack_400 = 0;
      uVar4 = System.String::Concat(0,*puStack_3e0,uVar4,iStack_3ac);
      iVar5 = iStack_3e4;
      if (iStack_3e4 == 0) {
        uStack_3a0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_02;
        iVar5 = extraout_r2_04;
      }
      uStack_3a0 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar15 = CONCAT44(puStack_3d0,&uStack_3c4);
      uVar4 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_3a0 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_3a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar15 = uStack_3b4;
      if (iVar6 != 0) {
        uStack_3a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_3bc,0,*(undefined4 *)puVar2);
        uStack_3a0 = 0xffffffff;
        (*(code *)*puStack_3b8)(uStack_3bc);
        uVar15 = uStack_3b4;
      }
      uStack_3b4._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_3b4._0_4_ = (undefined4)uVar15;
      if ((iVar5 == 0x6d) || (iVar5 != 0x76)) {
        uStack_3a0 = 0xffffffff;
        uStack_400 = uStack_368;
        iStack_3fc = iStack_3ac;
        PlaySoundAt((undefined4)uStack_3b4,uStack_3b4._4_4_,uStack_370,uStack_36c);
        uStack_3b4 = uVar15;
        uVar15 = uStack_3b4;
      }
      uStack_3b4 = uVar15;
      func_0x00e0bfa4(auStack_3a4);
      if (iVar9 == iStack_364) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar5 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_414 = 0xffffffff;
  uStack_420 = 0x141c41c;
  iStack_424 = 0x3d00;
  uVar8 = (uint)bRam0141c424;
  iStack_41c = iVar6;
  iStack_418 = iVar9;
  iStack_410 = iVar5;
  if (uVar8 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar8 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar8;
  }
  iVar6 = LoadSound(uVar8,extraout_r1_03);
  iVar5 = extraout_r3_03;
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_428 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,iStack_3fc);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar10,uVar4,0);
    if (iVar10 != 0) {
      iVar9 = UnityEngine.GameObject::get_transform(iVar10,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_424,0);
      if (iVar9 != 0) {
        iVar5 = 0;
        UnityEngine.Transform::set_parent(iVar9,uVar4,0);
        iVar9 = UnityEngine.GameObject::get_transform(iVar10,0);
        if (iVar9 != 0) {
          uStack_428 = 0;
          UnityEngine.Transform::set_position(iVar9,extraout_r2_05,extraout_r3_03,uStack_400);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar7 = (int *)UnityEngine.GameObject::AddComponent(iVar10,uVar4,0);
          if (((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar7 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar7,iVar6,0);
            iVar5 = iStack_424;
            UnityEngine.AudioSource::set_volume(piVar7,*(undefined4 *)(iStack_424 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar7,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar7,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar7,0,0);
            UnityEngine.AudioSource::set_mute(piVar7,*(undefined1 *)(iVar5 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar7,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar14 = &uStack_400;
            uStack_2e4 = uStack_414;
            iVar5 = iStack_410;
            iVar6 = iStack_40c;
            iVar9 = iStack_408;
            uVar4 = uStack_404;
code_r0x0051c0d4:
            puVar14[-1] = uVar4;
            puVar14[-2] = iVar9;
            puVar14[-3] = iVar6;
            puVar14[-4] = iVar5;
            puVar14[-5] = uStack_2e4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar7 = (int *)(*pcRam01424a64)(iVar10,uVar12);
            return piVar7;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_42c = 0x65b5b;
  ppiVar13 = &piStack_430;
  puStack_49c = auStack_500;
  iStack_4a8 = iRam00065ed0 + 0x65b94;
  uVar8 = (uint)bRam0141c434;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_4a4 = ppiVar13;
  piStack_430 = &iStack_408;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_4c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_4c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    bRam0141c434 = 1;
  }
  uStack_4c0 = 0xffffffff;
  iStack_4cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4cc,0);
  uStack_4c0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uVar4,0);
  if (iVar6 == 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_4c0 = 0xffffffff;
    func_0x00047c54(iVar5);
LAB_00065eba:
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_4c0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar7 = (int *)func_0x00e0bfa0();
    iVar5 = 0x24;
    ppiVar13 = (int **)(extraout_r3_04 << 4);
  }
  else {
    uStack_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4d4,4);
    uStack_4c0 = 0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d0)(uStack_4d4);
    if (iStack_4c8 == 0) {
      uStack_4c0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_4dc);
      puStack_4f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_4f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_4c0 = uVar8;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_4c8);
      uStack_4c0 = 0xe;
      iVar5 = (*(code *)*puStack_4d8)(uStack_4dc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_4c0 = 1;
      func_0x00e97d9c(&uStack_4ec,0,*puStack_4f0,iStack_4c8);
      uStack_4c0 = 2;
      uVar4 = (*(code *)*puStack_4e8)(uStack_4ec);
      uStack_4c0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_4f4);
      if (iVar5 == 0) {
        uStack_4c0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_04;
      }
      uStack_4c0 = 5;
      iStack_4fc = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_4c0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_4c0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_4f8,0);
      uVar15 = CONCAT44(puStack_4f0,&uStack_4dc);
      uVar8 = 0xd;
      if (iVar5 != 0) {
        uStack_4c0 = 8;
        iStack_4fc = UnityEngine.Component::get_gameObject(iStack_4fc,0);
        if (iStack_4cc == 0) {
          uStack_4c0 = 9;
          func_0x00e899f0();
        }
        uStack_4c0 = 10;
        func_0x00e97d5c(&uStack_4e4,0x1e,iStack_4cc);
        uStack_4c0 = 0xb;
        (*(code *)*puStack_4e0)(uStack_4e4,iStack_4fc);
        uVar8 = 0xd;
        uVar15 = CONCAT44(puStack_4f0,&uStack_4dc);
      }
    }
    uStack_4c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4d4,0,*(undefined4 *)puVar2);
      uStack_4c0 = 0xffffffff;
      (*(code *)*puStack_4d0)(uStack_4d4);
    }
    if (iStack_4cc == 0) goto LAB_00065eba;
    uStack_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4d4,0x17,iStack_4cc);
    uStack_4c0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_4d0)(uStack_4d4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar5 < 1) {
      piVar7 = (int *)func_0x00e0bfa4(auStack_4c4);
      return piVar7;
    }
    uStack_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4d4,0x15,iStack_4cc);
    uStack_4c0 = 0xffffffff;
    piVar7 = (int *)(*(code *)*puStack_4d0)(uStack_4d4,0);
    iVar5 = *(int *)puVar2;
    uStack_4c0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppiStack_574 = &ppiStack_508;
  puStack_56c = auStack_5a0;
  iStack_578 = _DAT_00066000 + 0x65f0a;
  puStack_57c = PTR____gxx_personality_sj0_0127c070;
  iStack_570 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_508 = ppiVar13;
  uStack_504 = uVar4;
  func_0x00e0bfbc(auStack_594);
  if (piVar7 != (int *)0x0) {
    if (*piVar7 == iVar5) goto LAB_00065f66;
    uStack_590 = 0xffffffff;
    func_0x00e89e94(&iStack_59c,*(undefined4 *)(*piVar7 + 0x18),iVar5);
    uStack_590 = 1;
    func_0x00e89b0c(iStack_59c);
    uStack_590 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_59c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_59c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_59c + -0xc),auStack_598);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_594);
  return piVar7;
}



// void AudioManager__PlaySoundLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60b44

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundLoop(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int **ppiVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined1 auStack_4c0 [4];
  int iStack_4bc;
  undefined1 auStack_4b8 [4];
  undefined1 auStack_4b4 [4];
  undefined4 uStack_4b0;
  undefined *puStack_49c;
  int iStack_498;
  int ***pppiStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  int **ppiStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [4];
  int iStack_41c;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined4 *puStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  undefined4 uStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *puStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int **ppiStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  int iStack_344;
  undefined4 uStack_340;
  int iStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  int iStack_330;
  int iStack_32c;
  int iStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  undefined4 uStack_308;
  int iStack_304;
  undefined4 *puStack_300;
  int *piStack_2fc;
  int iStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined8 uStack_2d4;
  int iStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  int iStack_2a8;
  int **ppiStack_2a4;
  int iStack_2a0;
  undefined1 *puStack_29c;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int iStack_214;
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_204;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 auStack_1f0 [3];
  undefined4 uStack_1e4;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  int iStack_1d4;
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
  int *piStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int *piStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int iStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int aiStack_108 [4];
  int iStack_f8;
  undefined4 *puStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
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
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  uVar4 = (uint)bRam0141c430;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,param_2);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(param_1,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar5,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        iVar9 = UnityEngine.Component::get_transform(param_1,0);
        if ((iVar9 != 0) && (UnityEngine.Transform::get_position(&iStack_28,iVar9,0), iVar8 != 0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(iVar8,iStack_28,uStack_24,iStack_20);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar6,0);
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(param_1 + 0x14),0);
            UnityEngine.AudioSource::set_loop(piVar10,1,0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(param_1 + 0x10),0);
            uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
            piVar10 = (int *)UnityEngine.Object::Destroy(0,iVar7,uVar5,0);
            return piVar10;
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  uStack_e8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_30 = 0x64d65;
  ppiStack_a4 = &piStack_34;
  puStack_9c = (undefined1 *)(aiStack_108 + 2);
  iStack_a8 = iRam0006503c + 0x64d9e;
  uVar4 = (uint)bRam0141c414;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00065040 | 1) + 0x64db6;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    param_1 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_c0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform((int)uVar15,0);
  if (iVar7 != 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_cc)(uStack_d0);
    if (iStack_c8 == 0) {
      uStack_c0 = 10;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xb;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_d8);
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f0 = (int *)PTR_DAT_0127c380;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_c0 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_c8);
      uStack_c0 = 0xc;
      iVar6 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar6 == 0) {
        iVar6 = 0x61;
        piVar10 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,iStack_c8);
      uStack_c0 = 2;
      uVar5 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_c0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_ec);
      if (iVar6 == 0) {
        uStack_c0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_c0 = 5;
      iStack_f8 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
        uStack_c0 = 6;
        func_0x00e97f1c();
      }
      uStack_c0 = 7;
      uVar5 = System.String::Concat(0,*puStack_f4,uStack_e8,0);
      iVar6 = iStack_f8;
      if (iStack_f8 == 0) {
        uStack_c0 = 8;
        func_0x00e899f0(8,uVar5);
        uVar5 = extraout_r1;
        iVar6 = extraout_r2;
      }
      uStack_c0 = 9;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar15 = CONCAT44(puStack_e4,&uStack_d8);
      uVar4 = 0xb;
    } while (iVar6 == 0);
    piVar10 = (int *)0x1;
    iVar6 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar2);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
    if ((iVar6 == 0x61) || (iVar6 != 99)) {
      piVar10 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_c4);
    return piVar10;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uStack_1b0 = func_0x00047c54(param_1);
  cVar3 = cRam0141c418;
  aiStack_108[0] = extraout_r3 << 4;
  iStack_170 = uVar4 << 6;
  aiStack_108[1] = 0x6503b;
  piStack_184 = aiStack_108;
  puStack_17c = (undefined1 *)auStack_1f0;
  iStack_188 = iRam00065398 + 0x6508a;
  iStack_164 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar10 = &iStack_170;
  uStack_168 = aiStack_108[2];
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam0006539c | 1) + 0x650b2;
  iStack_16c = extraout_r3;
  uVar5 = func_0x00e0bfbc(auStack_1a4);
  uVar15 = uStack_1b0;
  if (cVar3 == '\0') {
    piStack_1a0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    piStack_1a0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    piStack_1a0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    piStack_1a0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_1a0 = (int *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
    uVar15 = uStack_1b0;
  }
  uStack_1b0._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  piStack_1a0 = (int *)0xffffffff;
  iVar7 = LoadMusic(uVar5,uStack_1b0._4_4_);
  uStack_1b0 = uVar15;
  piStack_1a0 = (int *)0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_1b0,0);
  if (iVar8 != 0) {
    piStack_1a0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_1b8,4);
    piStack_1a0 = (int *)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b4)(uStack_1b8);
    if (iStack_1a8 == 0) {
      piStack_1a0 = (int *)0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      piVar10 = (int *)0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_1c0);
      puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1d4 = iVar7;
    }
    do {
      piStack_1a0 = piVar10;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_1a8);
      piStack_1a0 = (int *)0xe;
      iVar6 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar6 == 0) goto LAB_0006535a;
      piStack_1a0 = (int *)0x1;
      func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_1a8);
      piStack_1a0 = (int *)0x2;
      uVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
      piStack_1a0 = (int *)0x3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_1d0);
      if (iVar6 == 0) {
        piStack_1a0 = (int *)0x4;
        iVar6 = func_0x00e899f0();
      }
      piStack_1a0 = (int *)0x5;
      iStack_1e0 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_1d4;
      if (iStack_1d4 == 0) {
        piStack_1a0 = (int *)0x6;
        iVar6 = func_0x00e899f0();
      }
      piStack_1a0 = (int *)0x7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        piStack_1a0 = (int *)0x8;
        uStack_1e4 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_1e4;
      }
      piStack_1a0 = (int *)0x9;
      uVar5 = System.String::Concat(0,*puStack_1dc,uVar5,0);
      iVar6 = iStack_1e0;
      if (iStack_1e0 == 0) {
        piStack_1a0 = (int *)0xa;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_00;
        iVar6 = extraout_r2_00;
      }
      piStack_1a0 = (int *)0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar15 = CONCAT44(puStack_1cc,&uStack_1c0);
      piVar10 = (int *)0xd;
    } while (iVar6 == 0);
    iVar6 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_1a0 = (int *)0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar15 = uStack_1b0;
      if (iVar7 != 0) {
        piStack_1a0 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar2);
        piStack_1a0 = (int *)0xffffffff;
        (*(code *)*puStack_1b4)(uStack_1b8);
        uVar15 = uStack_1b0;
      }
      uStack_1b0._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_1b0._0_4_ = (undefined4)uVar15;
      if ((iVar6 == 0x6c) || (iVar6 != 0x74)) {
        piStack_1a0 = (int *)0xffffffff;
        auStack_1f0[0] = uStack_168;
        PlaySoundAt((undefined4)uStack_1b0,uStack_1b0._4_4_,iStack_170,iStack_16c);
        uStack_1b0 = uVar15;
        uVar15 = uStack_1b0;
      }
      uStack_1b0 = uVar15;
      func_0x00e0bfa4(auStack_1a4);
      if (iVar8 == iStack_164) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar6 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_1a0 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_1a0 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_1a0 = (int *)0xffffffff;
  uVar15 = func_0x00047c54(0x141c418);
  iStack_214 = (int)uVar15;
  iStack_1f8 = extraout_r3_00 << 4;
  uStack_1f4 = 0x65399;
  uStack_204 = 0xffffffff;
  uStack_210 = 0x141c418;
  uVar4 = (uint)bRam0141c420;
  iStack_20c = iVar6;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    iVar6 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar8 = LoadSound(uVar4,(int)((ulonglong)uVar15 >> 0x20));
  if (iVar8 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar8,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar5,0);
    if (iVar9 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_214,0);
      iVar6 = extraout_r3_00;
      if (iVar11 != 0) {
        UnityEngine.Transform::set_parent(iVar11,uVar5,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar11 != 0) {
          uStack_218 = 0;
          UnityEngine.Transform::set_position(iVar11,extraout_r2_01,extraout_r3_00,auStack_1f0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar8,0);
            iVar6 = iStack_214;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_214 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar8,0);
            puVar14 = auStack_1f0;
            iVar6 = extraout_r3_00 << 7;
            iVar8 = iStack_1f8;
            uVar5 = uStack_1f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_2d4 = func_0x00e899f0();
  uVar5 = uStack_218;
  cVar3 = cRam0141c41c;
  uStack_21c = 0x655c9;
  ppiStack_2a4 = &piStack_220;
  puStack_29c = (undefined1 *)&uStack_320;
  iStack_284 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_2a8 = iRam0006592c + 0x65616;
  uStack_288 = uStack_218;
  iStack_2cc = iStack_214;
  iStack_2a0 = (uRam00065930 | 1) + 0x65630;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  uStack_290 = extraout_r2_02;
  uStack_28c = extraout_r3_01;
  piStack_220 = &iStack_1f8;
  uVar12 = func_0x00e0bfbc(auStack_2c4);
  uVar15 = uStack_2d4;
  if (cVar3 == '\0') {
    uStack_2c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_2c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_2c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_2c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_2c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    uVar15 = uStack_2d4;
  }
  uStack_2d4._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_2c0 = 0xffffffff;
  iVar7 = LoadMusic(uVar12,uStack_2d4._4_4_);
  uStack_2d4 = uVar15;
  uStack_2c0 = 0xffffffff;
  iVar9 = UnityEngine.Component::get_transform((undefined4)uStack_2d4,0);
  if (iVar9 != 0) {
    uStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2dc,4);
    uStack_2c0 = 0xffffffff;
    iStack_2c8 = (*(code *)*puStack_2d8)(uStack_2dc);
    if (iStack_2c8 == 0) {
      uStack_2c0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_2e4);
      puStack_2f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2fc = (int *)PTR_DAT_0127c380;
      puStack_300 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2f8 = iVar7;
    }
    do {
      uStack_2c0 = uVar5;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_2c8);
      uStack_2c0 = 0xe;
      iVar6 = (*(code *)*puStack_2e0)(uStack_2e4);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_2c0 = 1;
      func_0x00e97d9c(&uStack_2ec,0,*puStack_2f0,iStack_2c8);
      uStack_2c0 = 2;
      uVar5 = (*(code *)*puStack_2e8)(uStack_2ec);
      uStack_2c0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_2f4);
      if (iVar6 == 0) {
        uStack_2c0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_2c0 = 5;
      iStack_304 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_2f8;
      if (iStack_2f8 == 0) {
        uStack_2c0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_2c0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
        uStack_2c0 = 8;
        uStack_308 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_308;
      }
      uStack_2c0 = 9;
      uStack_320 = 0;
      uVar5 = System.String::Concat(0,*puStack_300,uVar5,iStack_2cc);
      iVar6 = iStack_304;
      if (iStack_304 == 0) {
        uStack_2c0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1_01;
        iVar6 = extraout_r2_03;
      }
      uStack_2c0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar15 = CONCAT44(puStack_2f0,&uStack_2e4);
      uVar5 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_2c0 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_2c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar15 = uStack_2d4;
      if (iVar7 != 0) {
        uStack_2c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)puVar2);
        uStack_2c0 = 0xffffffff;
        (*(code *)*puStack_2d8)(uStack_2dc);
        uVar15 = uStack_2d4;
      }
      uStack_2d4._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_2d4._0_4_ = (undefined4)uVar15;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_2c0 = 0xffffffff;
        uStack_320 = uStack_288;
        iStack_31c = iStack_2cc;
        PlaySoundAt((undefined4)uStack_2d4,uStack_2d4._4_4_,uStack_290,uStack_28c);
        uStack_2d4 = uVar15;
        uVar15 = uStack_2d4;
      }
      uStack_2d4 = uVar15;
      func_0x00e0bfa4(auStack_2c4);
      if (iVar8 == iStack_284) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_334 = 0xffffffff;
  uStack_340 = 0x141c41c;
  iStack_344 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  iStack_33c = iVar6;
  iStack_338 = iVar8;
  iStack_330 = iVar7;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar7 = LoadSound(uVar4,extraout_r1_02);
  iVar6 = extraout_r3_02;
  if (iVar7 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_348 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,iStack_31c);
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar9,uVar5,0);
    if (iVar9 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar9,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_344,0);
      if (iVar8 != 0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(iVar8,uVar5,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar9,0);
        if (iVar8 != 0) {
          uStack_348 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_04,extraout_r3_02,uStack_320);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar10 = (int *)UnityEngine.GameObject::AddComponent(iVar9,uVar5,0);
          if (((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar10 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar10,iVar7,0);
            iVar6 = iStack_344;
            UnityEngine.AudioSource::set_volume(piVar10,*(undefined4 *)(iStack_344 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar10,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar10,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar10,0,0);
            UnityEngine.AudioSource::set_mute(piVar10,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar10,0x42c80000,0);
            uVar12 = UnityEngine.AudioClip::get_length(iVar7,0);
            puVar14 = &uStack_320;
            uStack_204 = uStack_334;
            iVar7 = iStack_330;
            iVar6 = iStack_32c;
            iVar8 = iStack_328;
            uVar5 = uStack_324;
code_r0x0051c0d4:
            puVar14[-1] = uVar5;
            puVar14[-2] = iVar8;
            puVar14[-3] = iVar6;
            puVar14[-4] = iVar7;
            puVar14[-5] = uStack_204;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar10 = (int *)(*pcRam01424a64)(iVar9,uVar12);
            return piVar10;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_34c = 0x65b5b;
  ppiVar13 = &piStack_350;
  puStack_3bc = auStack_420;
  iStack_3c8 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_3c4 = ppiVar13;
  piStack_350 = &iStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_3e0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    bRam0141c434 = 1;
  }
  uStack_3e0 = 0xffffffff;
  iStack_3ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3ec,0);
  uStack_3e0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(uVar5,0);
  if (iVar7 == 0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_3e0 = 0xffffffff;
    func_0x00047c54(iVar6);
LAB_00065eba:
    uStack_3e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_3e0 = 0xffffffff;
    uVar5 = 0x65ecf;
    piVar10 = (int *)func_0x00e0bfa0();
    iVar6 = 0x24;
    ppiVar13 = (int **)(extraout_r3_03 << 4);
  }
  else {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f4,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3f0)(uStack_3f4);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 0xc;
      uVar15 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar15 = CONCAT44(PTR_DAT_0127c754,&uStack_3fc);
      puStack_410 = (undefined4 *)PTR_DAT_0127c754;
      puStack_414 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_418 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_3e0 = uVar4;
      func_0x00e97d9c((int)uVar15,1,*(undefined4 *)((ulonglong)uVar15 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xe;
      iVar6 = (*(code *)*puStack_3f8)(uStack_3fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_40c,0,*puStack_410,iStack_3e8);
      uStack_3e0 = 2;
      uVar5 = (*(code *)*puStack_408)(uStack_40c);
      uStack_3e0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_414);
      if (iVar6 == 0) {
        uStack_3e0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_03;
      }
      uStack_3e0 = 5;
      iStack_41c = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_3e0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_3e0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_418,0);
      uVar15 = CONCAT44(puStack_410,&uStack_3fc);
      uVar4 = 0xd;
      if (iVar6 != 0) {
        uStack_3e0 = 8;
        iStack_41c = UnityEngine.Component::get_gameObject(iStack_41c,0);
        if (iStack_3ec == 0) {
          uStack_3e0 = 9;
          func_0x00e899f0();
        }
        uStack_3e0 = 10;
        func_0x00e97d5c(&uStack_404,0x1e,iStack_3ec);
        uStack_3e0 = 0xb;
        (*(code *)*puStack_400)(uStack_404,iStack_41c);
        uVar4 = 0xd;
        uVar15 = CONCAT44(puStack_410,&uStack_3fc);
      }
    }
    uStack_3e0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)puVar2);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3f0)(uStack_3f4);
    }
    if (iStack_3ec == 0) goto LAB_00065eba;
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f4,0x17,iStack_3ec);
    uStack_3e0 = 0xffffffff;
    iVar6 = (*(code *)*puStack_3f0)(uStack_3f4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar6 < 1) {
      piVar10 = (int *)func_0x00e0bfa4(auStack_3e4);
      return piVar10;
    }
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f4,0x15,iStack_3ec);
    uStack_3e0 = 0xffffffff;
    piVar10 = (int *)(*(code *)*puStack_3f0)(uStack_3f4,0);
    iVar6 = *(int *)puVar2;
    uStack_3e0 = 0xffffffff;
    uVar5 = 0x65e73;
  }
  pppiStack_494 = &ppiStack_428;
  puStack_48c = auStack_4c0;
  iStack_498 = _DAT_00066000 + 0x65f0a;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  iStack_490 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_428 = ppiVar13;
  uStack_424 = uVar5;
  func_0x00e0bfbc(auStack_4b4);
  if (piVar10 != (int *)0x0) {
    if (*piVar10 == iVar6) goto LAB_00065f66;
    uStack_4b0 = 0xffffffff;
    func_0x00e89e94(&iStack_4bc,*(undefined4 *)(*piVar10 + 0x18),iVar6);
    uStack_4b0 = 1;
    func_0x00e89b0c(iStack_4bc);
    uStack_4b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_4bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_4bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar6 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStack_4bc + -0xc),auStack_4b8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_4b4);
  return piVar10;
}



// bool AudioManager__IsPlaying (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60d64

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::IsPlaying(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int *piVar9;
  uint uVar10;
  int **ppiVar11;
  undefined4 unaff_r8;
  int unaff_r10;
  int iVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined1 auStack_490 [4];
  int iStack_48c;
  undefined1 auStack_488 [4];
  undefined1 auStack_484 [4];
  undefined4 uStack_480;
  undefined *puStack_46c;
  int iStack_468;
  int ***pppiStack_464;
  int iStack_460;
  undefined1 *puStack_45c;
  int **ppiStack_3f8;
  undefined4 uStack_3f4;
  undefined1 auStack_3f0 [4];
  int iStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  int **ppiStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  int *piStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  int iStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  int iStack_300;
  int iStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2d8;
  int iStack_2d4;
  undefined4 *puStack_2d0;
  int *piStack_2cc;
  int iStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined8 uStack_2a4;
  int iStack_29c;
  int iStack_298;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  int **ppiStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1d4;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 auStack_1c0 [3];
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 *puStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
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
  int *piStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int aiStack_d8 [4];
  int iStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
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
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  iStack_78 = iRam0006503c + 0x64d9e;
  uVar10 = (uint)bRam0141c414;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00065040 | 1) + 0x64db6;
  uStack_b8 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar5 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 10;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar10 = 0xb;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_bc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c0 = (int *)PTR_DAT_0127c380;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_90 = uVar10;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0xc;
      iVar5 = (*(code *)*puStack_a4)(uStack_a8);
      if (iVar5 == 0) {
        iVar5 = 0x61;
        piVar9 = (int *)0x0;
        goto LAB_00064fa2;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_bc);
      if (iVar5 == 0) {
        uStack_90 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_90 = 5;
      iStack_c8 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
        uStack_90 = 6;
        func_0x00e97f1c();
      }
      uStack_90 = 7;
      uVar4 = System.String::Concat(0,*puStack_c4,uStack_b8,0);
      iVar5 = iStack_c8;
      if (iStack_c8 == 0) {
        uStack_90 = 8;
        func_0x00e899f0(8,uVar4);
        uVar4 = extraout_r1;
        iVar5 = extraout_r2;
      }
      uStack_90 = 9;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar14 = CONCAT44(puStack_b4,&uStack_a8);
      uVar10 = 0xb;
    } while (iVar5 == 0);
    piVar9 = (int *)0x1;
    iVar5 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar5 == 0x61) || (iVar5 != 99)) {
      piVar9 = (int *)0x0;
    }
    func_0x00e0bfa4(auStack_94);
    return piVar9;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uStack_180 = func_0x00047c54(unaff_r8);
  cVar3 = cRam0141c418;
  aiStack_d8[0] = extraout_r3 << 4;
  iStack_140 = uVar10 << 6;
  aiStack_d8[1] = 0x6503b;
  piStack_154 = aiStack_d8;
  puStack_14c = (undefined1 *)auStack_1c0;
  iStack_158 = iRam00065398 + 0x6508a;
  iStack_134 = *(int *)PTR____stack_chk_guard_0127c00c;
  piVar9 = &iStack_140;
  uStack_138 = aiStack_d8[2];
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam0006539c | 1) + 0x650b2;
  iStack_13c = extraout_r3;
  uVar4 = func_0x00e0bfbc(auStack_174);
  uVar14 = uStack_180;
  if (cVar3 == '\0') {
    piStack_170 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    piStack_170 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    piStack_170 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    piStack_170 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_170 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    uVar14 = uStack_180;
  }
  uStack_180._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
  piStack_170 = (int *)0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_180._4_4_);
  uStack_180 = uVar14;
  piStack_170 = (int *)0xffffffff;
  iVar6 = UnityEngine.Component::get_transform((undefined4)uStack_180,0);
  if (iVar6 != 0) {
    piStack_170 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_188,4);
    piStack_170 = (int *)0xffffffff;
    iStack_178 = (*(code *)*puStack_184)(uStack_188);
    if (iStack_178 == 0) {
      piStack_170 = (int *)0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      piVar9 = (int *)0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_190);
      puStack_19c = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1a8 = (int *)PTR_DAT_0127c380;
      puStack_1ac = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1a4 = iVar5;
    }
    do {
      piStack_170 = piVar9;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_178);
      piStack_170 = (int *)0xe;
      iVar5 = (*(code *)*puStack_18c)(uStack_190);
      if (iVar5 == 0) goto LAB_0006535a;
      piStack_170 = (int *)0x1;
      func_0x00e97d9c(&uStack_198,0,*puStack_19c,iStack_178);
      piStack_170 = (int *)0x2;
      uVar4 = (*(code *)*puStack_194)(uStack_198);
      piStack_170 = (int *)0x3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_1a0);
      if (iVar5 == 0) {
        piStack_170 = (int *)0x4;
        iVar5 = func_0x00e899f0();
      }
      piStack_170 = (int *)0x5;
      iStack_1b0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_1a4;
      if (iStack_1a4 == 0) {
        piStack_170 = (int *)0x6;
        iVar5 = func_0x00e899f0();
      }
      piStack_170 = (int *)0x7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_1a8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a8 + 0x60) == 0)) {
        piStack_170 = (int *)0x8;
        uStack_1b4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_1b4;
      }
      piStack_170 = (int *)0x9;
      uVar4 = System.String::Concat(0,*puStack_1ac,uVar4,0);
      iVar5 = iStack_1b0;
      if (iStack_1b0 == 0) {
        piStack_170 = (int *)0xa;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_00;
        iVar5 = extraout_r2_00;
      }
      piStack_170 = (int *)0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar14 = CONCAT44(puStack_19c,&uStack_190);
      piVar9 = (int *)0xd;
    } while (iVar5 == 0);
    iVar5 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar12 = *(int *)PTR____stack_chk_guard_0127c00c;
      piStack_170 = (int *)0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
      uVar14 = uStack_180;
      if (iVar6 != 0) {
        piStack_170 = (int *)0xffffffff;
        func_0x00e97d9c(&uStack_188,0,*(undefined4 *)puVar2);
        piStack_170 = (int *)0xffffffff;
        (*(code *)*puStack_184)(uStack_188);
        uVar14 = uStack_180;
      }
      uStack_180._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
      uStack_180._0_4_ = (undefined4)uVar14;
      if ((iVar5 == 0x6c) || (iVar5 != 0x74)) {
        piStack_170 = (int *)0xffffffff;
        auStack_1c0[0] = uStack_138;
        PlaySoundAt((undefined4)uStack_180,uStack_180._4_4_,iStack_140,iStack_13c);
        uStack_180 = uVar14;
        uVar14 = uStack_180;
      }
      uStack_180 = uVar14;
      func_0x00e0bfa4(auStack_174);
      if (iVar12 == iStack_134) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar5 = 0x6c;
    }
    return (int *)0x0;
  }
  piStack_170 = (int *)0xffffffff;
  func_0x00e899f0();
  piStack_170 = (int *)0xffffffff;
  func_0x00e0bfa0();
  piStack_170 = (int *)0xffffffff;
  uVar14 = func_0x00047c54(0x141c418);
  iStack_1e4 = (int)uVar14;
  iStack_1c8 = extraout_r3_00 << 4;
  uStack_1c4 = 0x65399;
  uStack_1d4 = 0xffffffff;
  uStack_1e0 = 0x141c418;
  uVar10 = (uint)bRam0141c420;
  if (uVar10 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    unaff_r10 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar10;
  }
  iVar6 = LoadSound(uVar10,(int)((ulonglong)uVar14 >> 0x20));
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar4,0);
    if (iVar12 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_1e4,0);
      unaff_r10 = extraout_r3_00;
      if (iVar7 != 0) {
        UnityEngine.Transform::set_parent(iVar7,uVar4,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar12,0);
        if (iVar7 != 0) {
          uStack_1e8 = 0;
          UnityEngine.Transform::set_position(iVar7,extraout_r2_01,extraout_r3_00,auStack_1c0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar4,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            iVar7 = iStack_1e4;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_1e4 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar7 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar13 = auStack_1c0;
            iVar6 = extraout_r3_00 << 7;
            iVar7 = iStack_1c8;
            uVar4 = uStack_1c4;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_2a4 = func_0x00e899f0();
  uVar4 = uStack_1e8;
  cVar3 = cRam0141c41c;
  uStack_1ec = 0x655c9;
  ppiStack_274 = &piStack_1f0;
  puStack_26c = (undefined1 *)&uStack_2f0;
  iStack_254 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_278 = iRam0006592c + 0x65616;
  uStack_258 = uStack_1e8;
  iStack_29c = iStack_1e4;
  iStack_270 = (uRam00065930 | 1) + 0x65630;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  uStack_260 = extraout_r2_02;
  uStack_25c = extraout_r3_01;
  piStack_1f0 = &iStack_1c8;
  uVar8 = func_0x00e0bfbc(auStack_294);
  uVar14 = uStack_2a4;
  if (cVar3 == '\0') {
    uStack_290 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_290 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_290 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_290 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_290 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar8;
    uVar14 = uStack_2a4;
  }
  uStack_2a4._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_290 = 0xffffffff;
  iVar5 = LoadMusic(uVar8,uStack_2a4._4_4_);
  uStack_2a4 = uVar14;
  uStack_290 = 0xffffffff;
  iVar12 = UnityEngine.Component::get_transform((undefined4)uStack_2a4,0);
  if (iVar12 != 0) {
    uStack_290 = 0xffffffff;
    func_0x00e97d5c(&uStack_2ac,4);
    uStack_290 = 0xffffffff;
    iStack_298 = (*(code *)*puStack_2a8)(uStack_2ac);
    if (iStack_298 == 0) {
      uStack_290 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_2b4);
      puStack_2c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2c4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2cc = (int *)PTR_DAT_0127c380;
      puStack_2d0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_2c8 = iVar5;
    }
    do {
      uStack_290 = uVar4;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_298);
      uStack_290 = 0xe;
      iVar5 = (*(code *)*puStack_2b0)(uStack_2b4);
      if (iVar5 == 0) goto LAB_000658ee;
      uStack_290 = 1;
      func_0x00e97d9c(&uStack_2bc,0,*puStack_2c0,iStack_298);
      uStack_290 = 2;
      uVar4 = (*(code *)*puStack_2b8)(uStack_2bc);
      uStack_290 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_2c4);
      if (iVar5 == 0) {
        uStack_290 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_290 = 5;
      iStack_2d4 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_2c8;
      if (iStack_2c8 == 0) {
        uStack_290 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_290 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_2cc + 0xad) & 1) != 0) && (*(int *)(*piStack_2cc + 0x60) == 0)) {
        uStack_290 = 8;
        uStack_2d8 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_2d8;
      }
      uStack_290 = 9;
      uStack_2f0 = 0;
      uVar4 = System.String::Concat(0,*puStack_2d0,uVar4,iStack_29c);
      iVar5 = iStack_2d4;
      if (iStack_2d4 == 0) {
        uStack_290 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_01;
        iVar5 = extraout_r2_03;
      }
      uStack_290 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar14 = CONCAT44(puStack_2c0,&uStack_2b4);
      uVar4 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar12 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_290 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_298,*(undefined4 *)PTR_DAT_0127c314);
      uVar14 = uStack_2a4;
      if (iVar6 != 0) {
        uStack_290 = 0xffffffff;
        func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)puVar2);
        uStack_290 = 0xffffffff;
        (*(code *)*puStack_2a8)(uStack_2ac);
        uVar14 = uStack_2a4;
      }
      uStack_2a4._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
      uStack_2a4._0_4_ = (undefined4)uVar14;
      if ((iVar5 == 0x6d) || (iVar5 != 0x76)) {
        uStack_290 = 0xffffffff;
        uStack_2f0 = uStack_258;
        iStack_2ec = iStack_29c;
        PlaySoundAt((undefined4)uStack_2a4,uStack_2a4._4_4_,uStack_260,uStack_25c);
        uStack_2a4 = uVar14;
        uVar14 = uStack_2a4;
      }
      uStack_2a4 = uVar14;
      func_0x00e0bfa4(auStack_294);
      if (iVar12 == iStack_254) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar5 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_304 = 0xffffffff;
  uStack_310 = 0x141c41c;
  iStack_314 = 0x3d00;
  uVar10 = (uint)bRam0141c424;
  iStack_30c = unaff_r10;
  iStack_308 = iVar6;
  iStack_300 = iVar5;
  if (uVar10 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar10;
  }
  iVar6 = LoadSound(uVar10,extraout_r1_02);
  iVar5 = extraout_r3_02;
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_318 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,iStack_2ec);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar4,0);
    if (iVar12 != 0) {
      iVar7 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_314,0);
      if (iVar7 != 0) {
        iVar5 = 0;
        UnityEngine.Transform::set_parent(iVar7,uVar4,0);
        iVar7 = UnityEngine.GameObject::get_transform(iVar12,0);
        if (iVar7 != 0) {
          uStack_318 = 0;
          UnityEngine.Transform::set_position(iVar7,extraout_r2_04,extraout_r3_02,uStack_2f0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar4,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            iVar5 = iStack_314;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_314 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar5 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar8 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar13 = &uStack_2f0;
            uStack_1d4 = uStack_304;
            iVar5 = iStack_300;
            iVar6 = iStack_2fc;
            iVar7 = iStack_2f8;
            uVar4 = uStack_2f4;
UnityEngine_Object_Destroy:
            puVar13[-1] = uVar4;
            puVar13[-2] = iVar7;
            puVar13[-3] = iVar6;
            puVar13[-4] = iVar5;
            puVar13[-5] = uStack_1d4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar12,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar12,uVar8);
            return piVar9;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_31c = 0x65b5b;
  ppiVar11 = &piStack_320;
  puStack_38c = auStack_3f0;
  iStack_398 = iRam00065ed0 + 0x65b94;
  uVar10 = (uint)bRam0141c434;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_394 = ppiVar11;
  piStack_320 = &iStack_2f8;
  func_0x00e0bfbc(auStack_3b4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar8;
    bRam0141c434 = 1;
  }
  uStack_3b0 = 0xffffffff;
  iStack_3bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3bc,0);
  uStack_3b0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uVar4,0);
  if (iVar6 == 0) {
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_3b0 = 0xffffffff;
    func_0x00047c54(iVar5);
LAB_00065eba:
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_3b0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar5 = 0x24;
    ppiVar11 = (int **)(extraout_r3_03 << 4);
  }
  else {
    uStack_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3c4,4);
    uStack_3b0 = 0xffffffff;
    iStack_3b8 = (*(code *)*puStack_3c0)(uStack_3c4);
    if (iStack_3b8 == 0) {
      uStack_3b0 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar10 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_3cc);
      puStack_3e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3e4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3e8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_3b0 = uVar10;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_3b8);
      uStack_3b0 = 0xe;
      iVar5 = (*(code *)*puStack_3c8)(uStack_3cc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_3b0 = 1;
      func_0x00e97d9c(&uStack_3dc,0,*puStack_3e0,iStack_3b8);
      uStack_3b0 = 2;
      uVar4 = (*(code *)*puStack_3d8)(uStack_3dc);
      uStack_3b0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_3e4);
      if (iVar5 == 0) {
        uStack_3b0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_03;
      }
      uStack_3b0 = 5;
      iStack_3ec = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_3b0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_3b0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_3e8,0);
      uVar14 = CONCAT44(puStack_3e0,&uStack_3cc);
      uVar10 = 0xd;
      if (iVar5 != 0) {
        uStack_3b0 = 8;
        iStack_3ec = UnityEngine.Component::get_gameObject(iStack_3ec,0);
        if (iStack_3bc == 0) {
          uStack_3b0 = 9;
          func_0x00e899f0();
        }
        uStack_3b0 = 10;
        func_0x00e97d5c(&uStack_3d4,0x1e,iStack_3bc);
        uStack_3b0 = 0xb;
        (*(code *)*puStack_3d0)(uStack_3d4,iStack_3ec);
        uVar10 = 0xd;
        uVar14 = CONCAT44(puStack_3e0,&uStack_3cc);
      }
    }
    uStack_3b0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_3b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3c4,0,*(undefined4 *)puVar2);
      uStack_3b0 = 0xffffffff;
      (*(code *)*puStack_3c0)(uStack_3c4);
    }
    if (iStack_3bc == 0) goto LAB_00065eba;
    uStack_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3c4,0x17,iStack_3bc);
    uStack_3b0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_3c0)(uStack_3c4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar5 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_3b4);
      return piVar9;
    }
    uStack_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3c4,0x15,iStack_3bc);
    uStack_3b0 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_3c0)(uStack_3c4,0);
    iVar5 = *(int *)puVar2;
    uStack_3b0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppiStack_464 = &ppiStack_3f8;
  puStack_45c = auStack_490;
  iStack_468 = _DAT_00066000 + 0x65f0a;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  iStack_460 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_3f8 = ppiVar11;
  uStack_3f4 = uVar4;
  func_0x00e0bfbc(auStack_484);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar5) goto LAB_00065f66;
    uStack_480 = 0xffffffff;
    func_0x00e89e94(&iStack_48c,*(undefined4 *)(*piVar9 + 0x18),iVar5);
    uStack_480 = 1;
    func_0x00e89b0c(iStack_48c);
    uStack_480 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_48c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_48c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_48c + -0xc),auStack_488);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_484);
  return piVar9;
}



// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x61044

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundSingleAt
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 *puVar11;
  int **ppiVar12;
  int unaff_r10;
  int iVar13;
  undefined8 uVar14;
  undefined1 auStack_3c0 [4];
  int iStack_3bc;
  undefined1 auStack_3b8 [4];
  undefined1 auStack_3b4 [4];
  undefined4 uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  undefined4 ***pppuStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  int **ppiStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [4];
  int iStack_31c;
  undefined4 *puStack_318;
  undefined4 *puStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  uint uStack_2e0;
  undefined *puStack_2cc;
  int iStack_2c8;
  int **ppiStack_2c4;
  int iStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  undefined4 uStack_240;
  int iStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int iStack_21c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 *puStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  int iStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  undefined4 uStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int **ppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_104;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 auStack_f0 [3];
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  int *piStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 *puStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  cVar3 = cRam0141c418;
  iStack_84 = (int)register0x00000054 + -8;
  puStack_7c = (undefined1 *)auStack_f0;
  iStack_88 = iRam00065398 + 0x6508a;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  puVar11 = &uStack_70;
  uStack_68 = param_5;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam0006539c | 1) + 0x650b2;
  uStack_b0 = param_1;
  uStack_ac = param_2;
  uStack_70 = param_3;
  uStack_6c = param_4;
  uVar4 = func_0x00e0bfbc(auStack_a4);
  if (cVar3 == '\0') {
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_a0 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  puStack_a0 = (undefined4 *)0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_ac);
  puStack_a0 = (undefined4 *)0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uStack_b0,0);
  if (iVar6 != 0) {
    puStack_a0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_b8,4);
    puStack_a0 = (undefined4 *)0xffffffff;
    iStack_a8 = (*(code *)*puStack_b4)(uStack_b8);
    if (iStack_a8 == 0) {
      puStack_a0 = (undefined4 *)0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      puVar11 = (undefined4 *)0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_c0);
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_d8 = (int *)PTR_DAT_0127c380;
      puStack_dc = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_d4 = iVar5;
    }
    do {
      puStack_a0 = puVar11;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_a8);
      puStack_a0 = (undefined4 *)0xe;
      iVar5 = (*(code *)*puStack_bc)(uStack_c0);
      if (iVar5 == 0) goto LAB_0006535a;
      puStack_a0 = (undefined4 *)0x1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      puStack_a0 = (undefined4 *)0x2;
      uVar4 = (*(code *)*puStack_c4)(uStack_c8);
      puStack_a0 = (undefined4 *)0x3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_d0);
      if (iVar5 == 0) {
        puStack_a0 = (undefined4 *)0x4;
        iVar5 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x5;
      iStack_e0 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_d4;
      if (iStack_d4 == 0) {
        puStack_a0 = (undefined4 *)0x6;
        iVar5 = func_0x00e899f0();
      }
      puStack_a0 = (undefined4 *)0x7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_d8 + 0x60) == 0)) {
        puStack_a0 = (undefined4 *)0x8;
        uStack_e4 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_e4;
      }
      puStack_a0 = (undefined4 *)0x9;
      uVar4 = System.String::Concat(0,*puStack_dc,uVar4,0);
      iVar5 = iStack_e0;
      if (iStack_e0 == 0) {
        puStack_a0 = (undefined4 *)0xa;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1;
        iVar5 = extraout_r2;
      }
      puStack_a0 = (undefined4 *)0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar14 = CONCAT44(puStack_cc,&uStack_c0);
      puVar11 = (undefined4 *)0xd;
    } while (iVar5 == 0);
    iVar5 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
      puStack_a0 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar6 != 0) {
        puStack_a0 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)puVar2);
        puStack_a0 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_b4)(uStack_b8);
      }
      if ((iVar5 == 0x6c) || (iVar5 != 0x74)) {
        puStack_a0 = (undefined4 *)0xffffffff;
        auStack_f0[0] = uStack_68;
        PlaySoundAt(uStack_b0,uStack_ac,uStack_70,uStack_6c);
      }
      func_0x00e0bfa4(auStack_a4);
      if (iVar13 == uStack_64) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar5 = 0x6c;
    }
    return (int *)0x0;
  }
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_a0 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_a0 = (undefined4 *)0xffffffff;
  uVar14 = func_0x00047c54(0x141c418);
  iStack_114 = (int)uVar14;
  iStack_f8 = extraout_r3 << 4;
  uStack_f4 = 0x65399;
  uStack_104 = 0xffffffff;
  uStack_110 = 0x141c418;
  uVar7 = (uint)bRam0141c420;
  if (uVar7 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    unaff_r10 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar6 = LoadSound(uVar7,(int)((ulonglong)uVar14 >> 0x20));
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,0);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar4,0);
    if (iVar13 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_114,0);
      unaff_r10 = extraout_r3;
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar4,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar13,0);
        if (iVar8 != 0) {
          uStack_118 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_00,extraout_r3,auStack_f0[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar4,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            iVar8 = iStack_114;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_114 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar8 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar10 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar11 = auStack_f0;
            iVar6 = extraout_r3 << 7;
            iVar8 = iStack_f8;
            uVar4 = uStack_f4;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  uVar4 = uStack_118;
  cVar3 = cRam0141c41c;
  uStack_11c = 0x655c9;
  ppiStack_1a4 = &piStack_120;
  puStack_19c = (undefined1 *)&uStack_220;
  iStack_184 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_1a8 = iRam0006592c + 0x65616;
  uStack_188 = uStack_118;
  iStack_1cc = iStack_114;
  iStack_1a0 = (uRam00065930 | 1) + 0x65630;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  uStack_190 = extraout_r2_01;
  uStack_18c = extraout_r3_00;
  piStack_120 = &iStack_f8;
  uVar10 = func_0x00e0bfbc(auStack_1c4);
  uVar14 = uStack_1d4;
  if (cVar3 == '\0') {
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    uVar14 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_1c0 = 0xffffffff;
  iVar5 = LoadMusic(uVar10,uStack_1d4._4_4_);
  uStack_1d4 = uVar14;
  uStack_1c0 = 0xffffffff;
  iVar13 = UnityEngine.Component::get_transform((undefined4)uStack_1d4,0);
  if (iVar13 != 0) {
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_1f8 = iVar5;
    }
    do {
      uStack_1c0 = uVar4;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_1c8);
      uStack_1c0 = 0xe;
      iVar5 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar5 == 0) goto LAB_000658ee;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar4 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_1f4);
      if (iVar5 == 0) {
        uStack_1c0 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_1c0 = 5;
      iStack_204 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_1f8;
      if (iStack_1f8 == 0) {
        uStack_1c0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_1c0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        uStack_1c0 = 8;
        uStack_208 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_208;
      }
      uStack_1c0 = 9;
      uStack_220 = 0;
      uVar4 = System.String::Concat(0,*puStack_200,uVar4,iStack_1cc);
      iVar5 = iStack_204;
      if (iStack_204 == 0) {
        uStack_1c0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1_00;
        iVar5 = extraout_r2_02;
      }
      uStack_1c0 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar14 = CONCAT44(puStack_1f0,&uStack_1e4);
      uVar4 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_1c0 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
      uVar14 = uStack_1d4;
      if (iVar6 != 0) {
        uStack_1c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar2);
        uStack_1c0 = 0xffffffff;
        (*(code *)*puStack_1d8)(uStack_1dc);
        uVar14 = uStack_1d4;
      }
      uStack_1d4._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
      uStack_1d4._0_4_ = (undefined4)uVar14;
      if ((iVar5 == 0x6d) || (iVar5 != 0x76)) {
        uStack_1c0 = 0xffffffff;
        uStack_220 = uStack_188;
        iStack_21c = iStack_1cc;
        PlaySoundAt((undefined4)uStack_1d4,uStack_1d4._4_4_,uStack_190,uStack_18c);
        uStack_1d4 = uVar14;
        uVar14 = uStack_1d4;
      }
      uStack_1d4 = uVar14;
      func_0x00e0bfa4(auStack_1c4);
      if (iVar13 == iStack_184) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar5 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_234 = 0xffffffff;
  uStack_240 = 0x141c41c;
  iStack_244 = 0x3d00;
  uVar7 = (uint)bRam0141c424;
  iStack_23c = unaff_r10;
  iStack_238 = iVar6;
  iStack_230 = iVar5;
  if (uVar7 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar6 = LoadSound(uVar7,extraout_r1_01);
  iVar5 = extraout_r3_01;
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_248 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,iStack_21c);
    iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar13,uVar4,0);
    if (iVar13 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar13,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_244,0);
      if (iVar8 != 0) {
        iVar5 = 0;
        UnityEngine.Transform::set_parent(iVar8,uVar4,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar13,0);
        if (iVar8 != 0) {
          uStack_248 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_03,extraout_r3_01,uStack_220);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar13,uVar4,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            iVar5 = iStack_244;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_244 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar5 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar10 = UnityEngine.AudioClip::get_length(iVar6,0);
            puVar11 = &uStack_220;
            uStack_104 = uStack_234;
            iVar5 = iStack_230;
            iVar6 = iStack_22c;
            iVar8 = iStack_228;
            uVar4 = uStack_224;
UnityEngine_Object_Destroy:
            puVar11[-1] = uVar4;
            puVar11[-2] = iVar8;
            puVar11[-3] = iVar6;
            puVar11[-4] = iVar5;
            puVar11[-5] = uStack_104;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar13,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar13,uVar10);
            return piVar9;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_24c = 0x65b5b;
  ppiVar12 = &piStack_250;
  puStack_2bc = auStack_320;
  iStack_2c8 = iRam00065ed0 + 0x65b94;
  uVar7 = (uint)bRam0141c434;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  iStack_2c0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_2c4 = ppiVar12;
  piStack_250 = &iStack_228;
  func_0x00e0bfbc(auStack_2e4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_2e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_2e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_2e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_2e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_2e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_2e0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    bRam0141c434 = 1;
  }
  uStack_2e0 = 0xffffffff;
  iStack_2ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_2ec,0);
  uStack_2e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uVar4,0);
  if (iVar6 == 0) {
    uStack_2e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_2e0 = 0xffffffff;
    func_0x00047c54(iVar5);
LAB_00065eba:
    uStack_2e0 = 0xffffffff;
    func_0x00e899f0();
    uStack_2e0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar5 = 0x24;
    ppiVar12 = (int **)(extraout_r3_02 << 4);
  }
  else {
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f4,4);
    uStack_2e0 = 0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f0)(uStack_2f4);
    if (iStack_2e8 == 0) {
      uStack_2e0 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_2fc);
      puStack_310 = (undefined4 *)PTR_DAT_0127c754;
      puStack_314 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_318 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_2e0 = uVar7;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_2e8);
      uStack_2e0 = 0xe;
      iVar5 = (*(code *)*puStack_2f8)(uStack_2fc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_2e0 = 1;
      func_0x00e97d9c(&uStack_30c,0,*puStack_310,iStack_2e8);
      uStack_2e0 = 2;
      uVar4 = (*(code *)*puStack_308)(uStack_30c);
      uStack_2e0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_314);
      if (iVar5 == 0) {
        uStack_2e0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_02;
      }
      uStack_2e0 = 5;
      iStack_31c = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_2e0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_2e0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_318,0);
      uVar14 = CONCAT44(puStack_310,&uStack_2fc);
      uVar7 = 0xd;
      if (iVar5 != 0) {
        uStack_2e0 = 8;
        iStack_31c = UnityEngine.Component::get_gameObject(iStack_31c,0);
        if (iStack_2ec == 0) {
          uStack_2e0 = 9;
          func_0x00e899f0();
        }
        uStack_2e0 = 10;
        func_0x00e97d5c(&uStack_304,0x1e,iStack_2ec);
        uStack_2e0 = 0xb;
        (*(code *)*puStack_300)(uStack_304,iStack_31c);
        uVar7 = 0xd;
        uVar14 = CONCAT44(puStack_310,&uStack_2fc);
      }
    }
    uStack_2e0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_2e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f4,0,*(undefined4 *)puVar2);
      uStack_2e0 = 0xffffffff;
      (*(code *)*puStack_2f0)(uStack_2f4);
    }
    if (iStack_2ec == 0) goto LAB_00065eba;
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f4,0x17,iStack_2ec);
    uStack_2e0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_2f0)(uStack_2f4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar5 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_2e4);
      return piVar9;
    }
    uStack_2e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f4,0x15,iStack_2ec);
    uStack_2e0 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_2f0)(uStack_2f4,0);
    iVar5 = *(int *)puVar2;
    uStack_2e0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppuStack_394 = &ppiStack_328;
  puStack_38c = auStack_3c0;
  iStack_398 = _DAT_00066000 + 0x65f0a;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_328 = ppiVar12;
  uStack_324 = uVar4;
  func_0x00e0bfbc(auStack_3b4);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar5) goto LAB_00065f66;
    uStack_3b0 = 0xffffffff;
    func_0x00e89e94(&iStack_3bc,*(undefined4 *)(*piVar9 + 0x18),iVar5);
    uStack_3b0 = 1;
    func_0x00e89b0c(iStack_3bc);
    uStack_3b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_3bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_3bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_3bc + -0xc),auStack_3b8);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_3b4);
  return piVar9;
}



// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x613a0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundAt
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int **ppiVar12;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  undefined8 uVar13;
  undefined1 auStack_2d0 [4];
  int iStack_2cc;
  undefined1 auStack_2c8 [4];
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  int iStack_2a8;
  int ***pppiStack_2a4;
  int iStack_2a0;
  undefined1 *puStack_29c;
  int **ppiStack_238;
  undefined4 uStack_234;
  undefined1 auStack_230 [4];
  int iStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 *puStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int **ppiStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined8 uStack_e4;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar4 = (uint)bRam0141c420;
  iStack_24 = param_1;
  if (uVar4 == 0) {
    uVar5 = func_0x00e8e844(0x77);
    unaff_r10 = 1;
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar6 = LoadSound(uVar4,param_2);
  if (iVar6 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,0);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_24,0);
      unaff_r10 = param_4;
      if (iVar8 != 0) {
        UnityEngine.Transform::set_parent(iVar8,uVar5,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar8 != 0) {
          uStack_28 = 0;
          UnityEngine.Transform::set_position(iVar8,param_3,param_4,param_5);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            iVar8 = iStack_24;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_24 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar8 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar5 = UnityEngine.AudioClip::get_length(iVar6,0);
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_e4 = func_0x00e899f0();
  uVar5 = uStack_28;
  cVar3 = cRam0141c41c;
  uStack_2c = 0x655c9;
  ppiStack_b4 = &piStack_30;
  puStack_ac = (undefined1 *)&uStack_130;
  iStack_94 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_b8 = iRam0006592c + 0x65616;
  uStack_98 = uStack_28;
  iStack_dc = iStack_24;
  iStack_b0 = (uRam00065930 | 1) + 0x65630;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  uStack_a0 = extraout_r2;
  uStack_9c = extraout_r3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  uVar10 = func_0x00e0bfbc(auStack_d4);
  uVar13 = uStack_e4;
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_d0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    uVar13 = uStack_e4;
  }
  uStack_e4._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
  uStack_d0 = 0xffffffff;
  iVar7 = LoadMusic(uVar10,uStack_e4._4_4_);
  uStack_e4 = uVar13;
  uStack_d0 = 0xffffffff;
  iVar8 = UnityEngine.Component::get_transform((undefined4)uStack_e4,0);
  if (iVar8 != 0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_ec,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_e8)(uStack_ec);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_f4);
      puStack_100 = (undefined4 *)PTR_DAT_0127c754;
      puStack_104 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_10c = (int *)PTR_DAT_0127c380;
      puStack_110 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_108 = iVar7;
    }
    do {
      uStack_d0 = uVar5;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar6 = (*(code *)*puStack_f0)(uStack_f4);
      if (iVar6 == 0) goto LAB_000658ee;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_fc,0,*puStack_100,iStack_d8);
      uStack_d0 = 2;
      uVar5 = (*(code *)*puStack_f8)(uStack_fc);
      uStack_d0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_104);
      if (iVar6 == 0) {
        uStack_d0 = 4;
        iVar6 = func_0x00e899f0();
      }
      uStack_d0 = 5;
      iStack_114 = UnityEngine.Object::get_name(iVar6,0);
      iVar6 = iStack_108;
      if (iStack_108 == 0) {
        uStack_d0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_d0 = 7;
      uVar5 = UnityEngine.Object::get_name(iVar6,0);
      if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0)) {
        uStack_d0 = 8;
        uStack_118 = uVar5;
        func_0x00e97f1c();
        uVar5 = uStack_118;
      }
      uStack_d0 = 9;
      uStack_130 = 0;
      uVar5 = System.String::Concat(0,*puStack_110,uVar5,iStack_dc);
      iVar6 = iStack_114;
      if (iStack_114 == 0) {
        uStack_d0 = 10;
        func_0x00e899f0(10,uVar5);
        uVar5 = extraout_r1;
        iVar6 = extraout_r2_00;
      }
      uStack_d0 = 0xb;
      iVar6 = System.String::Equals(iVar6,uVar5,0);
      uVar13 = CONCAT44(puStack_100,&uStack_f4);
      uVar5 = 0xd;
    } while (iVar6 == 0);
    iVar6 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_d0 = 0xffffffff;
      iVar7 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
      uVar13 = uStack_e4;
      if (iVar7 != 0) {
        uStack_d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)puVar2);
        uStack_d0 = 0xffffffff;
        (*(code *)*puStack_e8)(uStack_ec);
        uVar13 = uStack_e4;
      }
      uStack_e4._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
      uStack_e4._0_4_ = (undefined4)uVar13;
      if ((iVar6 == 0x6d) || (iVar6 != 0x76)) {
        uStack_d0 = 0xffffffff;
        uStack_130 = uStack_98;
        iStack_12c = iStack_dc;
        PlaySoundAt((undefined4)uStack_e4,uStack_e4._4_4_,uStack_a0,uStack_9c);
        uStack_e4 = uVar13;
        uVar13 = uStack_e4;
      }
      uStack_e4 = uVar13;
      func_0x00e0bfa4(auStack_d4);
      if (iVar8 == iStack_94) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar6 = 0x6d;
    }
    return (int *)0x0;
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
  uStack_150 = 0x141c41c;
  iStack_154 = 0x3d00;
  uVar4 = (uint)bRam0141c424;
  uStack_14c = unaff_r10;
  iStack_148 = iVar6;
  iStack_140 = iVar7;
  if (uVar4 == 0) {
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
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar4;
  }
  iVar8 = LoadSound(uVar4,extraout_r1_00);
  iVar6 = extraout_r3_00;
  if (iVar8 != 0) {
    uVar5 = UnityEngine.Object::get_name(iVar8,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_158 = 0;
    uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar5,iStack_12c);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar5,0);
    if (iVar7 != 0) {
      iVar11 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar5 = UnityEngine.Component::get_transform(iStack_154,0);
      if (iVar11 != 0) {
        iVar6 = 0;
        UnityEngine.Transform::set_parent(iVar11,uVar5,0);
        iVar11 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar11 != 0) {
          uStack_158 = 0;
          UnityEngine.Transform::set_position(iVar11,extraout_r2_01,extraout_r3_00,uStack_130);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar5,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar8,0);
            iVar6 = iStack_154;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_154 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar6 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar5 = UnityEngine.AudioClip::get_length(iVar8,0);
            register0x00000054 = (BADSPACEBASE *)&uStack_130;
            unaff_r4 = uStack_144;
            unaff_r5 = iStack_140;
            unaff_r6 = uStack_13c;
            unaff_r7 = iStack_138;
            unaff_lr = uStack_134;
UnityEngine_Object_Destroy:
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(int *)((int)register0x00000054 + -8) = unaff_r7;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
            *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar7,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar7,uVar5);
            return piVar9;
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_15c = 0x65b5b;
  ppiVar12 = &piStack_160;
  puStack_1cc = auStack_230;
  iStack_1d8 = iRam00065ed0 + 0x65b94;
  uVar4 = (uint)bRam0141c434;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_1d4 = ppiVar12;
  piStack_160 = &iStack_138;
  func_0x00e0bfbc(auStack_1f4);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_1f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_1f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_1f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_1f0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    bRam0141c434 = 1;
  }
  uStack_1f0 = 0xffffffff;
  iStack_1fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1fc,0);
  uStack_1f0 = 0xffffffff;
  iVar7 = UnityEngine.Component::get_transform(uVar5,0);
  if (iVar7 == 0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1f0 = 0xffffffff;
    func_0x00047c54(iVar6);
LAB_00065eba:
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1f0 = 0xffffffff;
    uVar5 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar6 = 0x24;
    ppiVar12 = (int **)(extraout_r3_01 << 4);
  }
  else {
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_204,4);
    uStack_1f0 = 0xffffffff;
    iStack_1f8 = (*(code *)*puStack_200)(uStack_204);
    if (iStack_1f8 == 0) {
      uStack_1f0 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar4 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_20c);
      puStack_220 = (undefined4 *)PTR_DAT_0127c754;
      puStack_224 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_228 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_1f0 = uVar4;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_1f8);
      uStack_1f0 = 0xe;
      iVar6 = (*(code *)*puStack_208)(uStack_20c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_1f0 = 1;
      func_0x00e97d9c(&uStack_21c,0,*puStack_220,iStack_1f8);
      uStack_1f0 = 2;
      uVar5 = (*(code *)*puStack_218)(uStack_21c);
      uStack_1f0 = 3;
      iVar6 = func_0x00055ca4(uVar5,*puStack_224);
      if (iVar6 == 0) {
        uStack_1f0 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1_01;
      }
      uStack_1f0 = 5;
      iStack_22c = iVar6;
      iVar6 = UnityEngine.Object::get_name(iVar6,0);
      if (iVar6 == 0) {
        uStack_1f0 = 6;
        iVar6 = func_0x00e899f0();
      }
      uStack_1f0 = 7;
      iVar6 = System.String::StartsWith(iVar6,*puStack_228,0);
      uVar13 = CONCAT44(puStack_220,&uStack_20c);
      uVar4 = 0xd;
      if (iVar6 != 0) {
        uStack_1f0 = 8;
        iStack_22c = UnityEngine.Component::get_gameObject(iStack_22c,0);
        if (iStack_1fc == 0) {
          uStack_1f0 = 9;
          func_0x00e899f0();
        }
        uStack_1f0 = 10;
        func_0x00e97d5c(&uStack_214,0x1e,iStack_1fc);
        uStack_1f0 = 0xb;
        (*(code *)*puStack_210)(uStack_214,iStack_22c);
        uVar4 = 0xd;
        uVar13 = CONCAT44(puStack_220,&uStack_20c);
      }
    }
    uStack_1f0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_1f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_204,0,*(undefined4 *)puVar2);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_200)(uStack_204);
    }
    if (iStack_1fc == 0) goto LAB_00065eba;
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_204,0x17,iStack_1fc);
    uStack_1f0 = 0xffffffff;
    iVar6 = (*(code *)*puStack_200)(uStack_204);
    puVar2 = PTR_DAT_0127c750;
    if (iVar6 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_1f4);
      return piVar9;
    }
    uStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_204,0x15,iStack_1fc);
    uStack_1f0 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_200)(uStack_204,0);
    iVar6 = *(int *)puVar2;
    uStack_1f0 = 0xffffffff;
    uVar5 = 0x65e73;
  }
  pppiStack_2a4 = &ppiStack_238;
  puStack_29c = auStack_2d0;
  iStack_2a8 = _DAT_00066000 + 0x65f0a;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  iStack_2a0 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_238 = ppiVar12;
  uStack_234 = uVar5;
  func_0x00e0bfbc(auStack_2c4);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar6) goto LAB_00065f66;
    uStack_2c0 = 0xffffffff;
    func_0x00e89e94(&iStack_2cc,*(undefined4 *)(*piVar9 + 0x18),iVar6);
    uStack_2c0 = 1;
    func_0x00e89b0c(iStack_2cc);
    uStack_2c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_2cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_2cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        func_0x00e0c148((undefined *)(iStack_2cc + -0xc),auStack_2c8);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_2c4);
  return piVar9;
}



// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x615c8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundSingleAt
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  int **ppiVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_2a0 [4];
  int iStack_29c;
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  int ***pppiStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  int **ppiStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [4];
  int iStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  uint uStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int **ppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  int aiStack_108 [8];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 *puStack_e0;
  int *piStack_dc;
  int iStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  cVar3 = cRam0141c41c;
  iStack_84 = (int)register0x00000054 + -8;
  puStack_7c = (undefined1 *)(aiStack_108 + 2);
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_88 = iRam0006592c + 0x65616;
  uStack_68 = param_5;
  uStack_ac = param_6;
  iStack_80 = (uRam00065930 | 1) + 0x65630;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  uStack_b4 = param_1;
  uStack_b0 = param_2;
  uStack_70 = param_3;
  uStack_6c = param_4;
  uVar4 = func_0x00e0bfbc(auStack_a4);
  if (cVar3 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_a0 = 0xffffffff;
  iVar5 = LoadMusic(uVar4,uStack_b0);
  uStack_a0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uStack_b4,0);
  if (iVar6 != 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_bc,4);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_b8)(uStack_bc);
    if (iStack_a8 == 0) {
      uStack_a0 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      param_5 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_c4);
      puStack_d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_dc = (int *)PTR_DAT_0127c380;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cf5c;
      iStack_d8 = iVar5;
    }
    do {
      uStack_a0 = param_5;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_a8);
      uStack_a0 = 0xe;
      iVar5 = (*(code *)*puStack_c0)(uStack_c4);
      if (iVar5 == 0) goto LAB_000658ee;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_cc,0,*puStack_d0,iStack_a8);
      uStack_a0 = 2;
      uVar4 = (*(code *)*puStack_c8)(uStack_cc);
      uStack_a0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_d4);
      if (iVar5 == 0) {
        uStack_a0 = 4;
        iVar5 = func_0x00e899f0();
      }
      uStack_a0 = 5;
      iStack_e4 = UnityEngine.Object::get_name(iVar5,0);
      iVar5 = iStack_d8;
      if (iStack_d8 == 0) {
        uStack_a0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_a0 = 7;
      uVar4 = UnityEngine.Object::get_name(iVar5,0);
      if (((*(byte *)(*piStack_dc + 0xad) & 1) != 0) && (*(int *)(*piStack_dc + 0x60) == 0)) {
        uStack_a0 = 8;
        uStack_e8 = uVar4;
        func_0x00e97f1c();
        uVar4 = uStack_e8;
      }
      uStack_a0 = 9;
      aiStack_108[2] = 0;
      uVar4 = System.String::Concat(0,*puStack_e0,uVar4,uStack_ac);
      iVar5 = iStack_e4;
      if (iStack_e4 == 0) {
        uStack_a0 = 10;
        func_0x00e899f0(10,uVar4);
        uVar4 = extraout_r1;
        iVar5 = extraout_r2;
      }
      uStack_a0 = 0xb;
      iVar5 = System.String::Equals(iVar5,uVar4,0);
      uVar13 = CONCAT44(puStack_d0,&uStack_c4);
      param_5 = 0xd;
    } while (iVar5 == 0);
    iVar5 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar12 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_a0 = 0xffffffff;
      iVar6 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar6 != 0) {
        uStack_a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)puVar2);
        uStack_a0 = 0xffffffff;
        (*(code *)*puStack_b8)(uStack_bc);
      }
      if ((iVar5 == 0x6d) || (iVar5 != 0x76)) {
        uStack_a0 = 0xffffffff;
        aiStack_108[2] = uStack_68;
        aiStack_108[3] = uStack_ac;
        PlaySoundAt(uStack_b4,uStack_b0,uStack_70,uStack_6c);
      }
      func_0x00e0bfa4(auStack_a4);
      if (iVar12 == uStack_64) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar5 = 0x6d;
    }
    return (int *)0x0;
  }
  uStack_a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_a0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  aiStack_108[0] = extraout_r3 << 4;
  aiStack_108[1] = 0x6592d;
  uStack_120 = 0x141c41c;
  iStack_124 = 0x3d00;
  uVar7 = (uint)bRam0141c424;
  if (uVar7 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar7;
  }
  iVar6 = LoadSound(uVar7,extraout_r1_00);
  iVar5 = extraout_r3;
  if (iVar6 != 0) {
    uVar4 = UnityEngine.Object::get_name(iVar6,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_128 = 0;
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar4,aiStack_108[3]);
    iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar12,uVar4,0);
    if (iVar12 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar12,0);
      uVar4 = UnityEngine.Component::get_transform(iStack_124,0);
      if (iVar8 != 0) {
        iVar5 = 0;
        UnityEngine.Transform::set_parent(iVar8,uVar4,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar12,0);
        if (iVar8 != 0) {
          uStack_128 = 0;
          UnityEngine.Transform::set_position(iVar8,extraout_r2_00,extraout_r3,aiStack_108[2]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar12,uVar4,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar6,0);
            iVar5 = iStack_124;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_124 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar5 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar4 = UnityEngine.AudioClip::get_length(iVar6,0);
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar12,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar12,uVar4);
            return piVar9;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_12c = 0x65b5b;
  ppiVar11 = &piStack_130;
  puStack_19c = auStack_200;
  iStack_1a8 = iRam00065ed0 + 0x65b94;
  uVar7 = (uint)bRam0141c434;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  iStack_1a0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_1a4 = ppiVar11;
  piStack_130 = aiStack_108;
  func_0x00e0bfbc(auStack_1c4);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_1c0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    bRam0141c434 = 1;
  }
  uStack_1c0 = 0xffffffff;
  iStack_1cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_1cc,0);
  uStack_1c0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(uVar4,0);
  if (iVar6 == 0) {
    uStack_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1c0 = 0xffffffff;
    func_0x00047c54(iVar5);
LAB_00065eba:
    uStack_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1c0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar5 = 0x24;
    ppiVar11 = (int **)(extraout_r3_00 << 4);
  }
  else {
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d4,4);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d0)(uStack_1d4);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0xc;
      uVar13 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar13 = CONCAT44(PTR_DAT_0127c754,&uStack_1dc);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_1c0 = uVar7;
      func_0x00e97d9c((int)uVar13,1,*(undefined4 *)((ulonglong)uVar13 >> 0x20),iStack_1c8);
      uStack_1c0 = 0xe;
      iVar5 = (*(code *)*puStack_1d8)(uStack_1dc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      uStack_1c0 = 2;
      uVar4 = (*(code *)*puStack_1e8)(uStack_1ec);
      uStack_1c0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_1f4);
      if (iVar5 == 0) {
        uStack_1c0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1_01;
      }
      uStack_1c0 = 5;
      iStack_1fc = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_1c0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_1c0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_1f8,0);
      uVar13 = CONCAT44(puStack_1f0,&uStack_1dc);
      uVar7 = 0xd;
      if (iVar5 != 0) {
        uStack_1c0 = 8;
        iStack_1fc = UnityEngine.Component::get_gameObject(iStack_1fc,0);
        if (iStack_1cc == 0) {
          uStack_1c0 = 9;
          func_0x00e899f0();
        }
        uStack_1c0 = 10;
        func_0x00e97d5c(&uStack_1e4,0x1e,iStack_1cc);
        uStack_1c0 = 0xb;
        (*(code *)*puStack_1e0)(uStack_1e4,iStack_1fc);
        uVar7 = 0xd;
        uVar13 = CONCAT44(puStack_1f0,&uStack_1dc);
      }
    }
    uStack_1c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)puVar2);
      uStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1d0)(uStack_1d4);
    }
    if (iStack_1cc == 0) goto LAB_00065eba;
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d4,0x17,iStack_1cc);
    uStack_1c0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_1d0)(uStack_1d4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar5 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_1c4);
      return piVar9;
    }
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d4,0x15,iStack_1cc);
    uStack_1c0 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_1d0)(uStack_1d4,0);
    iVar5 = *(int *)puVar2;
    uStack_1c0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppiStack_274 = &ppiStack_208;
  puStack_26c = auStack_2a0;
  iStack_278 = _DAT_00066000 + 0x65f0a;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  iStack_270 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_208 = ppiVar11;
  uStack_204 = uVar4;
  func_0x00e0bfbc(auStack_294);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar5) goto LAB_00065f66;
    uStack_290 = 0xffffffff;
    func_0x00e89e94(&iStack_29c,*(undefined4 *)(*piVar9 + 0x18),iVar5);
    uStack_290 = 1;
    func_0x00e89b0c(iStack_29c);
    uStack_290 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_29c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_29c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_29c + -0xc),auStack_298);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_294);
  return piVar9;
}



// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x61934

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::PlaySoundAt
                (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r3;
  int **ppiVar11;
  undefined8 uVar12;
  undefined1 auStack_1a0 [4];
  int iStack_19c;
  undefined1 auStack_198 [4];
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ***pppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  int iStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  uVar3 = (uint)bRam0141c424;
  iStack_24 = param_1;
  if (uVar3 == 0) {
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(uint *)PTR_DAT_0127cf5c = uVar3;
  }
  iVar5 = LoadSound(uVar3,param_2);
  uVar4 = param_4;
  if (iVar5 != 0) {
    uVar6 = UnityEngine.Object::get_name(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uStack_28 = 0;
    uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf5c,uVar6,param_6);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar7,uVar6,0);
    if (iVar7 != 0) {
      iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
      uVar6 = UnityEngine.Component::get_transform(iStack_24,0);
      if (iVar8 != 0) {
        uVar4 = 0;
        UnityEngine.Transform::set_parent(iVar8,uVar6,0);
        iVar8 = UnityEngine.GameObject::get_transform(iVar7,0);
        if (iVar8 != 0) {
          uStack_28 = 0;
          UnityEngine.Transform::set_position(iVar8,param_3,param_4,param_5);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
          piVar9 = (int *)UnityEngine.GameObject::AddComponent(iVar7,uVar6,0);
          if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c9a8)) &&
             (piVar9 != (int *)0x0)) {
            UnityEngine.AudioSource::set_clip(piVar9,iVar5,0);
            iVar8 = iStack_24;
            UnityEngine.AudioSource::set_volume(piVar9,*(undefined4 *)(iStack_24 + 0x14),0);
            UnityEngine.AudioSource::Play(piVar9,0);
            UnityEngine.AudioSource::set_rolloffMode(piVar9,1,0);
            UnityEngine.AudioSource::set_playOnAwake(piVar9,0,0);
            UnityEngine.AudioSource::set_mute(piVar9,*(undefined1 *)(iVar8 + 0x10),0);
            UnityEngine.AudioSource::set_maxDistance(piVar9,0x42c80000,0);
            uVar4 = UnityEngine.AudioClip::get_length(iVar5,0);
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,iVar7,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            piVar9 = (int *)(*pcRam01424a64)(iVar7,uVar4);
            return piVar9;
          }
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_2c = 0x65b5b;
  ppiVar11 = &piStack_30;
  puStack_9c = auStack_100;
  iStack_a8 = iRam00065ed0 + 0x65b94;
  uVar3 = (uint)bRam0141c434;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam00065ed4 | 1) + 0x65bac;
  ppiStack_a4 = ppiVar11;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    bRam0141c434 = 1;
  }
  uStack_c0 = 0xffffffff;
  iStack_cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_cc,0);
  uStack_c0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(uVar6,0);
  if (iVar5 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    func_0x00047c54(uVar4);
LAB_00065eba:
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    uVar4 = 0x65ecf;
    piVar9 = (int *)func_0x00e0bfa0();
    iVar5 = 0x24;
    ppiVar11 = (int **)(extraout_r3 << 4);
  }
  else {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d0)(uStack_d4);
    if (iStack_c8 == 0) {
      uStack_c0 = 0xc;
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar3 = 0xd;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_c0 = uVar3;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStack_c8);
      uStack_c0 = 0xe;
      iVar5 = (*(code *)*puStack_d8)(uStack_dc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar4 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      iVar5 = func_0x00055ca4(uVar4,*puStack_f4);
      if (iVar5 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar5 = extraout_r1;
      }
      uStack_c0 = 5;
      iStack_fc = iVar5;
      iVar5 = UnityEngine.Object::get_name(iVar5,0);
      if (iVar5 == 0) {
        uStack_c0 = 6;
        iVar5 = func_0x00e899f0();
      }
      uStack_c0 = 7;
      iVar5 = System.String::StartsWith(iVar5,*puStack_f8,0);
      uVar12 = CONCAT44(puStack_f0,&uStack_dc);
      uVar3 = 0xd;
      if (iVar5 != 0) {
        uStack_c0 = 8;
        iStack_fc = UnityEngine.Component::get_gameObject(iStack_fc,0);
        if (iStack_cc == 0) {
          uStack_c0 = 9;
          func_0x00e899f0();
        }
        uStack_c0 = 10;
        func_0x00e97d5c(&uStack_e4,0x1e,iStack_cc);
        uStack_c0 = 0xb;
        (*(code *)*puStack_e0)(uStack_e4,iStack_fc);
        uVar3 = 0xd;
        uVar12 = CONCAT44(puStack_f0,&uStack_dc);
      }
    }
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar2);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (iStack_cc == 0) goto LAB_00065eba;
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,0x17,iStack_cc);
    uStack_c0 = 0xffffffff;
    iVar5 = (*(code *)*puStack_d0)(uStack_d4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar5 < 1) {
      piVar9 = (int *)func_0x00e0bfa4(auStack_c4);
      return piVar9;
    }
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,0x15,iStack_cc);
    uStack_c0 = 0xffffffff;
    piVar9 = (int *)(*(code *)*puStack_d0)(uStack_d4,0);
    iVar5 = *(int *)puVar2;
    uStack_c0 = 0xffffffff;
    uVar4 = 0x65e73;
  }
  pppiStack_174 = &ppiStack_108;
  puStack_16c = auStack_1a0;
  iStack_178 = _DAT_00066000 + 0x65f0a;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (_DAT_00066004 | 1) + 0x65f1e;
  ppiStack_108 = ppiVar11;
  uStack_104 = uVar4;
  func_0x00e0bfbc(auStack_194);
  if (piVar9 != (int *)0x0) {
    if (*piVar9 == iVar5) goto LAB_00065f66;
    uStack_190 = 0xffffffff;
    func_0x00e89e94(&iStack_19c,*(undefined4 *)(*piVar9 + 0x18),iVar5);
    uStack_190 = 1;
    func_0x00e89b0c(iStack_19c);
    uStack_190 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_19c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar9 = (int *)(iStack_19c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar5 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        func_0x00e0c148((undefined *)(iStack_19c + -0xc),auStack_198);
      }
    }
  }
  piVar9 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_194);
  return piVar9;
}



// void AudioManager__StopMusic (AudioManager_o* __this, const MethodInfo* method);
// RVA 0x61b5c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * AudioManager::StopMusic(undefined4 param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  int extraout_r3;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 unaff_r8;
  undefined8 uVar8;
  undefined1 auStack_170 [4];
  int iStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  int iStack_cc;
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
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar7 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00065ed0 + 0x65b94;
  uVar6 = (uint)bRam0141c434;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00065ed4 | 1) + 0x65bac;
  puStack_74 = puVar7;
  func_0x00e0bfbc(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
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
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
LAB_00065eba:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    uVar3 = 0x65ecf;
    piVar5 = (int *)func_0x00e0bfa0();
    iVar4 = 0x24;
    puVar7 = (undefined1 *)(extraout_r3 << 4);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar8 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar8 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_90 = uVar6;
      func_0x00e97d9c((int)uVar8,1,*(undefined4 *)((ulonglong)uVar8 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar4 = (*(code *)*puStack_a8)(uStack_ac);
      puVar2 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c4);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uStack_90 = 5;
      iStack_cc = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_c8,0);
      uVar8 = CONCAT44(puStack_c0,&uStack_ac);
      uVar6 = 0xd;
      if (iVar4 != 0) {
        uStack_90 = 8;
        iStack_cc = UnityEngine.Component::get_gameObject(iStack_cc,0);
        if (iStack_9c == 0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b4,0x1e,iStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b0)(uStack_b4,iStack_cc);
        uVar6 = 0xd;
        uVar8 = CONCAT44(puStack_c0,&uStack_ac);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (iStack_9c == 0) goto LAB_00065eba;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x17,iStack_9c);
    uStack_90 = 0xffffffff;
    iVar4 = (*(code *)*puStack_a0)(uStack_a4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar4 < 1) {
      piVar5 = (int *)func_0x00e0bfa4(auStack_94);
      return piVar5;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x15,iStack_9c);
    uStack_90 = 0xffffffff;
    piVar5 = (int *)(*(code *)*puStack_a0)(uStack_a4,0);
    iVar4 = *(int *)puVar2;
    uStack_90 = 0xffffffff;
    uVar3 = 0x65e73;
  }
  ppuStack_144 = &puStack_d8;
  puStack_13c = auStack_170;
  iStack_148 = _DAT_00066000 + 0x65f0a;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (_DAT_00066004 | 1) + 0x65f1e;
  puStack_d8 = puVar7;
  uStack_d4 = uVar3;
  func_0x00e0bfbc(auStack_164);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == iVar4) goto LAB_00065f66;
    uStack_160 = 0xffffffff;
    func_0x00e89e94(&iStack_16c,*(undefined4 *)(*piVar5 + 0x18),iVar4);
    uStack_160 = 1;
    func_0x00e89b0c(iStack_16c);
    uStack_160 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_16c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_16c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        func_0x00e0c148((undefined *)(iStack_16c + -0xc),auStack_168);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStack_164);
  return piVar5;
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

int AudioManager::StopSound(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *puStack_5bc;
  undefined4 uStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 uStack_5b0;
  undefined4 *puStack_5ac;
  undefined4 uStack_5a8;
  undefined4 *puStack_5a4;
  int iStack_5a0;
  int iStack_59c;
  int iStack_598;
  undefined1 auStack_594 [4];
  uint uStack_590;
  undefined *puStack_57c;
  int iStack_578;
  int *piStack_574;
  int iStack_570;
  undefined1 *puStack_56c;
  int aiStack_508 [3];
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int aiStack_438 [3];
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined1 uStack_400;
  int iStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int *piStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  int aiStack_368 [3];
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined1 uStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int *piStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  int aiStack_298 [4];
  int iStack_288;
  undefined4 uStack_284;
  int iStack_280;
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
  int iStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
  int aiStack_1b8 [2];
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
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
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  undefined1 auStack_d0 [4];
  int iStack_cc;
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
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0006637c + 0x66040;
  uVar8 = (uint)bRam0141c438;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00066380 | 1) + 0x66058;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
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
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c438 = 1;
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar4 = -1;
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
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c8 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar4 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c4);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      uStack_90 = 5;
      iStack_cc = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_c8,0);
      uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_90 = 8;
        iStack_cc = UnityEngine.Component::get_gameObject(iStack_cc,0);
        if (iStack_9c == 0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b4,0x1e,iStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b0)(uStack_b4,iStack_cc);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x6a;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      iVar4 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a0)(uStack_a4,iVar5);
          uStack_90 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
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
  iStack_148 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam00066798 | 1) + 0x663da;
  func_0x00e0bfbc(auStack_164);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_160 = 0xffffffff;
  iStack_16c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_16c,0);
  uStack_160 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar4 + 2,0);
  if (iVar4 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    iVar4 = -1;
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_17c);
      puStack_190 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_19c = (int *)PTR_DAT_0127c380;
      uStack_1a0 = extraout_r1_02;
    }
    while( true ) {
      uStack_160 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_168);
      uStack_160 = 0x13;
      iVar4 = (*(code *)*puStack_178)(uStack_17c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_18c,0,*puStack_190,iStack_168);
      uStack_160 = 2;
      uVar3 = (*(code *)*puStack_188)(uStack_18c);
      uStack_160 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_198);
      if (iVar4 == 0) {
        uStack_160 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      uStack_160 = 5;
      iStack_1a4 = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_160 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_160 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_194,0);
      uVar9 = CONCAT44(puStack_190,&uStack_17c);
      uVar8 = 0x12;
      if (iVar4 != 0) {
        uStack_160 = 8;
        iStack_1a8 = UnityEngine.Object::get_name(iStack_1a4,0);
        if (((*(byte *)(*piStack_19c + 0xad) & 1) != 0) && (*(int *)(*piStack_19c + 0x60) == 0)) {
          uStack_160 = 9;
          func_0x00e97f1c();
        }
        uStack_160 = 10;
        uVar3 = System.String::Concat(0,*puStack_194,uStack_1a0,0);
        iVar4 = iStack_1a8;
        if (iStack_1a8 == 0) {
          uStack_160 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_04;
          iVar4 = extraout_r2;
        }
        uStack_160 = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar3,0);
        uVar9 = CONCAT44(puStack_190,&uStack_17c);
        uVar8 = 0x12;
        if (iVar4 == 1) {
          uStack_160 = 0xd;
          iStack_1a4 = UnityEngine.Component::get_gameObject(iStack_1a4,0);
          if (iStack_16c == 0) {
            uStack_160 = 0xe;
            func_0x00e899f0();
          }
          uStack_160 = 0xf;
          func_0x00e97d5c(&uStack_184,0x1e,iStack_16c);
          uStack_160 = 0x10;
          (*(code *)*puStack_180)(uStack_184,iStack_1a4);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_190,&uStack_17c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x85;
    uStack_160 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
    }
    if (iStack_16c != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_174,0x17,iStack_16c);
      uStack_160 = 0xffffffff;
      iVar4 = (*(code *)*puStack_170)(uStack_174);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_174,0x15,iStack_16c);
          uStack_160 = 0xffffffff;
          uVar3 = (*(code *)*puStack_170)(uStack_174,iVar5);
          uStack_160 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_160 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar4 = func_0x00e0bfa4(auStack_164);
      return iVar4;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1b8[0] = extraout_r3_00 << 4;
  aiStack_1b8[1] = 0x66795;
  piStack_224 = aiStack_1b8;
  puStack_21c = (undefined1 *)(aiStack_298 + 2);
  iStack_228 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_244);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_240 = 0xffffffff;
  iStack_24c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_24c,0);
  uStack_240 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar4,0);
  if (iVar4 == 0) {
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_25c);
      puStack_270 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_274 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_27c = (int *)PTR_DAT_0127c380;
      uStack_284 = extraout_r1_05;
      iStack_280 = extraout_r2_00;
    }
    while( true ) {
      uStack_240 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_248);
      uStack_240 = 0x13;
      iVar4 = (*(code *)*puStack_258)(uStack_25c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_26c,0,*puStack_270,iStack_248);
      uStack_240 = 2;
      uVar3 = (*(code *)*puStack_268)(uStack_26c);
      uStack_240 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_278);
      if (iVar4 == 0) {
        uStack_240 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
      }
      uStack_240 = 5;
      iStack_288 = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_240 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_240 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_274,0);
      uVar9 = CONCAT44(puStack_270,&uStack_25c);
      uVar8 = 0x12;
      if (iVar4 != 0) {
        uStack_240 = 8;
        aiStack_298[3] = UnityEngine.Object::get_name(iStack_288,0);
        if (((*(byte *)(*piStack_27c + 0xad) & 1) != 0) && (*(int *)(*piStack_27c + 0x60) == 0)) {
          uStack_240 = 9;
          func_0x00e97f1c();
        }
        uStack_240 = 10;
        aiStack_298[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_274,uStack_284,iStack_280);
        iVar4 = aiStack_298[3];
        if (aiStack_298[3] == 0) {
          uStack_240 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_07;
          iVar4 = extraout_r2_01;
        }
        uStack_240 = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar3,0);
        uVar9 = CONCAT44(puStack_270,&uStack_25c);
        uVar8 = 0x12;
        if (iVar4 == 1) {
          uStack_240 = 0xd;
          iStack_288 = UnityEngine.Component::get_gameObject(iStack_288,0);
          if (iStack_24c == 0) {
            uStack_240 = 0xe;
            func_0x00e899f0();
          }
          uStack_240 = 0xf;
          func_0x00e97d5c(&uStack_264,0x1e,iStack_24c);
          uStack_240 = 0x10;
          (*(code *)*puStack_260)(uStack_264,iStack_288);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_270,&uStack_25c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_240 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)puVar1);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
    }
    if (iStack_24c != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d5c(&uStack_254,0x17,iStack_24c);
      uStack_240 = 0xffffffff;
      iVar4 = (*(code *)*puStack_250)(uStack_254);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          uStack_240 = 0xffffffff;
          func_0x00e97d5c(&uStack_254,0x15,iStack_24c);
          uStack_240 = 0xffffffff;
          uVar3 = (*(code *)*puStack_250)(uStack_254,iVar5);
          uStack_240 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_240 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar4 = func_0x00e0bfa4(auStack_244);
      return iVar4;
    }
  }
  uStack_240 = 0xffffffff;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3_01 << 4;
  aiStack_298[1] = 0x66bb7;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_300 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_308 = iRam00066ff4 + 0x66c10;
  uStack_330 = extraout_r1;
  func_0x00e0bfbc(auStack_324);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)(iVar4 + 0x10) = uStack_330;
  uStack_320 = 0xffffffff;
  iStack_32c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_32c,0);
  uStack_320 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar4 != 0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      uStack_320 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_354 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_320 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_328);
      uStack_320 = 0xe;
      iVar4 = (*(code *)*puStack_33c)(uStack_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_350,0,*puStack_354,iStack_328);
      uStack_320 = 2;
      uVar3 = (*(code *)*puStack_34c)(uStack_350);
      uStack_320 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_358);
      if (iVar4 == 0) {
        uStack_320 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_08;
      }
      uStack_320 = 5;
      aiStack_368[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_320 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_320 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_35c,0);
      uVar9 = CONCAT44(puStack_354,&uStack_340);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_320 = 8;
        aiStack_368[2] = UnityEngine.Component::get_gameObject(aiStack_368[2],0);
        if (iStack_32c == 0) {
          uStack_320 = 9;
          func_0x00e899f0();
        }
        uStack_320 = 10;
        func_0x00e97d5c(&uStack_348,0x1e,iStack_32c);
        uStack_320 = 0xb;
        (*(code *)*puStack_344)(uStack_348,aiStack_368[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_354,&uStack_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_320 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar1);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
    }
    if (iStack_32c != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d5c(&uStack_338,0x17,iStack_32c);
      uStack_320 = 0xffffffff;
      puStack_354 = (undefined4 *)(*(code *)*puStack_334)(uStack_338);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_354) {
        iVar5 = 0;
        puStack_358 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_320 = 0xffffffff;
          func_0x00e97d5c(&uStack_338,0x15,iStack_32c);
          uStack_320 = 0xffffffff;
          uVar3 = (*(code *)*puStack_334)(uStack_338,iVar5);
          uStack_320 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_358);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_320 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_320 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00066fce;
          uStack_320 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
          goto LAB_00066fce;
          uStack_320 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar6,uStack_330,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_354);
      }
      iVar4 = func_0x00e0bfa4(auStack_324);
      return iVar4;
    }
LAB_00066fce:
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_320 = iVar5;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_320 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_368[0] = extraout_r3_02 << 4;
  aiStack_368[1] = 0x66ff5;
  piStack_3d4 = aiStack_368;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_3d0 = (uRam00067504 | 1) + 0x67046;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d8 = iRam00067500 + 0x6704c;
  uStack_400 = extraout_r1_00;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar5 >> 5) + 0x11) = uStack_400;
  uStack_3f0 = 0xffffffff;
  iStack_3fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3fc,0);
  uStack_3f0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar5 >> 5,0);
  if (iVar4 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_408,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_404)(uStack_408);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_410);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_42c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_3f0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xe;
      iVar4 = (*(code *)*puStack_40c)(uStack_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_3f8);
      uStack_3f0 = 2;
      uVar3 = (*(code *)*puStack_41c)(uStack_420);
      uStack_3f0 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_428);
      if (iVar4 == 0) {
        uStack_3f0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_09;
      }
      uStack_3f0 = 5;
      aiStack_438[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_3f0 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_3f0 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_42c,0);
      uVar9 = CONCAT44(puStack_424,&uStack_410);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_3f0 = 8;
        aiStack_438[2] = UnityEngine.Component::get_gameObject(aiStack_438[2],0);
        if (iStack_3fc == 0) {
          uStack_3f0 = 9;
          func_0x00e899f0();
        }
        uStack_3f0 = 10;
        func_0x00e97d5c(&uStack_418,0x1e,iStack_3fc);
        uStack_3f0 = 0xb;
        (*(code *)*puStack_414)(uStack_418,aiStack_438[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_424,&uStack_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_3f0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_408,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_404)(uStack_408);
    }
    uStack_3f0 = 0xffffffff;
    iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_3f0 = 0xffffffff;
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_3f0 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_3f0 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar4 == 0) goto LAB_000674e2;
      uStack_3f0 = 0xffffffff;
      piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
      if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar6 != (int *)0x0)) {
        uStack_3f0 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar6,uStack_400,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_3fc != 0) {
        uStack_3f0 = 0xffffffff;
        func_0x00e97d5c(&uStack_408,0x17,iStack_3fc);
        uStack_3f0 = 0xffffffff;
        puStack_424 = (undefined4 *)(*(code *)*puStack_404)(uStack_408);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_424) {
          iVar7 = 0;
          puStack_428 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_3f0 = 0xffffffff;
            func_0x00e97d5c(&uStack_408,0x15,iStack_3fc);
            uStack_3f0 = 0xffffffff;
            uVar3 = (*(code *)*puStack_404)(uStack_408,iVar7);
            uStack_3f0 = 0xffffffff;
            iVar4 = func_0x00065ed8(uVar3,*puStack_428);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_3f0 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_3f0 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar4 == 0) goto LAB_000674d8;
            uStack_3f0 = 0xffffffff;
            piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
            if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
            goto LAB_000674d8;
            uStack_3f0 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar6,uStack_400,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_424);
        }
        iVar4 = func_0x00e0bfa4(auStack_3f4);
        return iVar4;
      }
    }
LAB_000674d8:
    uStack_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_3f0 = iVar7;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3f0 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_4d0 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_438[0] = extraout_r3_03 << 4;
  aiStack_438[1] = 0x674ff;
  piStack_4a4 = aiStack_438;
  puStack_49c = (undefined1 *)(aiStack_508 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_4a0 = (uRam00067940 | 1) + 0x67550;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_4d0;
  uStack_4c0 = 0xffffffff;
  iStack_4cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4cc,0);
  uStack_4c0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar4 != 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    uStack_4c0 = 0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      uStack_4c0 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4f4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_4c0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_4c8);
      uStack_4c0 = 0xe;
      iVar4 = (*(code *)*puStack_4dc)(uStack_4e0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_4c0 = 1;
      func_0x00e97d9c(&uStack_4f0,0,*puStack_4f4,iStack_4c8);
      uStack_4c0 = 2;
      uVar3 = (*(code *)*puStack_4ec)(uStack_4f0);
      uStack_4c0 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_4f8);
      if (iVar4 == 0) {
        uStack_4c0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_10;
      }
      uStack_4c0 = 5;
      aiStack_508[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_4c0 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_4c0 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_4fc,0);
      uVar9 = CONCAT44(puStack_4f4,&uStack_4e0);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_4c0 = 8;
        aiStack_508[2] = UnityEngine.Component::get_gameObject(aiStack_508[2],0);
        if (iStack_4cc == 0) {
          uStack_4c0 = 9;
          func_0x00e899f0();
        }
        uStack_4c0 = 10;
        func_0x00e97d5c(&uStack_4e8,0x1e,iStack_4cc);
        uStack_4c0 = 0xb;
        (*(code *)*puStack_4e4)(uStack_4e8,aiStack_508[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_4f4,&uStack_4e0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_4c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
      uStack_4c0 = 0xffffffff;
      (*(code *)*puStack_4d4)(uStack_4d8);
    }
    if (iStack_4cc != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_4d8,0x17,iStack_4cc);
      uStack_4c0 = 0xffffffff;
      puStack_4f4 = (undefined4 *)(*(code *)*puStack_4d4)(uStack_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_4f4) {
        iVar5 = 0;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_4d8,0x15,iStack_4cc);
          uStack_4c0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_4d4)(uStack_4d8,iVar5);
          uStack_4c0 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4c0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067916;
          uStack_4c0 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
          goto LAB_00067916;
          uStack_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar6,uStack_4d0,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_4f4);
      }
      iVar4 = func_0x00e0bfa4(auStack_4c4);
      return iVar4;
    }
LAB_00067916:
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_4c0 = iVar5;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_508[0] = extraout_r3_04 << 4;
  iVar4 = extraout_r1_11 * 0x200;
  aiStack_508[1] = 0x6793d;
  piStack_574 = aiStack_508;
  puStack_56c = (undefined1 *)&iStack_5d0;
  uVar8 = (uint)bRam0141c450;
  iStack_570 = (uRam00067e50 | 1) + 0x6798c;
  puStack_57c = PTR____gxx_personality_sj0_0127c070;
  iStack_578 = iRam00067e4c + 0x67992;
  iStack_5a0 = extraout_r1_11;
  func_0x00e0bfbc(auStack_594);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_590 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar4 + 0x18) = iStack_5a0;
  uStack_590 = 0xffffffff;
  iStack_59c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_590 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_59c,0);
  uStack_590 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  uStack_590 = 0xffffffff;
  func_0x00e97d5c(&uStack_5a8,4);
  uStack_590 = 0xffffffff;
  iStack_598 = (*(code *)*puStack_5a4)(uStack_5a8);
  if (iStack_598 == 0) {
    uStack_590 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_5b0);
    puStack_5c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_5cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_590 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_598);
    uStack_590 = 0xe;
    iVar4 = (*(code *)*puStack_5ac)(uStack_5b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_590 = 1;
    func_0x00e97d9c(&uStack_5c0,0,*puStack_5c4,iStack_598);
    uStack_590 = 2;
    uVar3 = (*(code *)*puStack_5bc)(uStack_5c0);
    uStack_590 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_5c8);
    if (iVar4 == 0) {
      uStack_590 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_12;
    }
    uStack_590 = 5;
    iStack_5d0 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_590 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_590 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_5cc,0);
    uVar9 = CONCAT44(puStack_5c4,&uStack_5b0);
    uVar8 = 0xd;
    if (iVar4 != 0) {
      uStack_590 = 8;
      iStack_5d0 = UnityEngine.Component::get_gameObject(iStack_5d0,0);
      if (iStack_59c == 0) {
        uStack_590 = 9;
        func_0x00e899f0();
      }
      uStack_590 = 10;
      func_0x00e97d5c(&uStack_5b8,0x1e,iStack_59c);
      uStack_590 = 0xb;
      (*(code *)*puStack_5b4)(uStack_5b8,iStack_5d0);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_5c4,&uStack_5b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_590 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_598,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_590 = 0xffffffff;
    func_0x00e97d9c(&uStack_5a8,0,*(undefined4 *)puVar1);
    uStack_590 = 0xffffffff;
    (*(code *)*puStack_5a4)(uStack_5a8);
  }
  uStack_590 = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_590 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_590 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_590 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    uStack_590 = 0xffffffff;
    piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) && (piVar6 != (int *)0x0))
    {
      uStack_590 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar6,iStack_5a0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_59c != 0) {
      iVar4 = -1;
      uStack_590 = 0xffffffff;
      func_0x00e97d5c(&uStack_5a8,0x17,iStack_59c);
      uStack_590 = 0xffffffff;
      puStack_5c4 = (undefined4 *)(*(code *)*puStack_5a4)(uStack_5a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_5c4) {
        iVar7 = 0;
        puStack_5c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_590 = 0xffffffff;
          func_0x00e97d5c(&uStack_5a8,0x15,iStack_59c);
          uStack_590 = 0xffffffff;
          uVar3 = (*(code *)*puStack_5a4)(uStack_5a8,iVar7);
          uStack_590 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar3,*puStack_5c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_590 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_590 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067e24;
          uStack_590 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
          goto LAB_00067e24;
          uStack_590 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar6,iStack_5a0,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_5c4);
      }
      iVar4 = func_0x00e0bfa4(auStack_594);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_590 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_590 = iVar7;
  func_0x00e899f0();
  uStack_590 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_590 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x62384

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int AudioManager::StopSound(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_500;
  undefined4 *puStack_4fc;
  undefined4 *puStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  int iStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int *piStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int aiStack_438 [3];
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  int iStack_3d8;
  int *piStack_3d4;
  int iStack_3d0;
  undefined1 *puStack_3cc;
  int aiStack_368 [3];
  undefined4 *puStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 uStack_350;
  undefined4 *puStack_34c;
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined1 uStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  int *piStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  int aiStack_298 [3];
  undefined4 *puStack_28c;
  undefined4 *puStack_288;
  undefined4 *puStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined1 uStack_260;
  int iStack_25c;
  int iStack_258;
  undefined1 auStack_254 [4];
  uint uStack_250;
  undefined *puStack_23c;
  int iStack_238;
  int *piStack_234;
  int iStack_230;
  undefined1 *puStack_22c;
  int aiStack_1c8 [4];
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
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
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [2];
  undefined1 auStack_e0 [8];
  int iStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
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
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam00066794 + 0x663c0;
  uVar8 = (uint)bRam0141c43c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00066798 | 1) + 0x663da;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    iVar4 = -1;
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      uStack_d0 = param_2;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar4 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      uStack_90 = 5;
      iStack_d4 = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_c4,0);
      uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      uVar8 = 0x12;
      if (iVar4 != 0) {
        uStack_90 = 8;
        iStack_d8 = UnityEngine.Object::get_name(iStack_d4,0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        uVar3 = System.String::Concat(0,*puStack_c4,uStack_d0,0);
        iVar4 = iStack_d8;
        if (iStack_d8 == 0) {
          uStack_90 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_02;
          iVar4 = extraout_r2;
        }
        uStack_90 = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar3,0);
        uVar9 = CONCAT44(puStack_c0,&uStack_ac);
        uVar8 = 0x12;
        if (iVar4 == 1) {
          uStack_90 = 0xd;
          iStack_d4 = UnityEngine.Component::get_gameObject(iStack_d4,0);
          if (iStack_9c == 0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,iStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,iStack_d4);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar4 = 0x85;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      iVar4 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a0)(uStack_a4,iVar5);
          uStack_90 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66795;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStack_1c8 + 2);
  iStack_158 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_174);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_170 = 0xffffffff;
  iStack_17c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_17c,0);
  uStack_170 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(extraout_r2_00 + iVar4,0);
  if (iVar4 == 0) {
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_18c);
      puStack_1a0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1ac = (int *)PTR_DAT_0127c380;
      uStack_1b4 = extraout_r1_03;
      iStack_1b0 = extraout_r2_00;
    }
    while( true ) {
      uStack_170 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_178);
      uStack_170 = 0x13;
      iVar4 = (*(code *)*puStack_188)(uStack_18c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_19c,0,*puStack_1a0,iStack_178);
      uStack_170 = 2;
      uVar3 = (*(code *)*puStack_198)(uStack_19c);
      uStack_170 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_1a8);
      if (iVar4 == 0) {
        uStack_170 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_04;
      }
      uStack_170 = 5;
      iStack_1b8 = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_170 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_170 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_1a4,0);
      uVar9 = CONCAT44(puStack_1a0,&uStack_18c);
      uVar8 = 0x12;
      if (iVar4 != 0) {
        uStack_170 = 8;
        aiStack_1c8[3] = UnityEngine.Object::get_name(iStack_1b8,0);
        if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0)) {
          uStack_170 = 9;
          func_0x00e97f1c();
        }
        uStack_170 = 10;
        aiStack_1c8[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_1a4,uStack_1b4,iStack_1b0);
        iVar4 = aiStack_1c8[3];
        if (aiStack_1c8[3] == 0) {
          uStack_170 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_05;
          iVar4 = extraout_r2_01;
        }
        uStack_170 = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar3,0);
        uVar9 = CONCAT44(puStack_1a0,&uStack_18c);
        uVar8 = 0x12;
        if (iVar4 == 1) {
          uStack_170 = 0xd;
          iStack_1b8 = UnityEngine.Component::get_gameObject(iStack_1b8,0);
          if (iStack_17c == 0) {
            uStack_170 = 0xe;
            func_0x00e899f0();
          }
          uStack_170 = 0xf;
          func_0x00e97d5c(&uStack_194,0x1e,iStack_17c);
          uStack_170 = 0x10;
          (*(code *)*puStack_190)(uStack_194,iStack_1b8);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_1a0,&uStack_18c);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_170 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
    }
    if (iStack_17c != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_184,0x17,iStack_17c);
      uStack_170 = 0xffffffff;
      iVar4 = (*(code *)*puStack_180)(uStack_184);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_184,0x15,iStack_17c);
          uStack_170 = 0xffffffff;
          uVar3 = (*(code *)*puStack_180)(uStack_184,iVar5);
          uStack_170 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_170 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar4 = func_0x00e0bfa4(auStack_174);
      return iVar4;
    }
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  aiStack_1c8[0] = extraout_r3_00 << 4;
  aiStack_1c8[1] = 0x66bb7;
  piStack_234 = aiStack_1c8;
  puStack_22c = (undefined1 *)(aiStack_298 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_230 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_23c = PTR____gxx_personality_sj0_0127c070;
  iStack_238 = iRam00066ff4 + 0x66c10;
  uStack_260 = extraout_r1;
  func_0x00e0bfbc(auStack_254);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_250 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)(iVar4 + 0x10) = uStack_260;
  uStack_250 = 0xffffffff;
  iStack_25c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_250 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_25c,0);
  uStack_250 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar4 != 0) {
    uStack_250 = 0xffffffff;
    func_0x00e97d5c(&uStack_268,4);
    uStack_250 = 0xffffffff;
    iStack_258 = (*(code *)*puStack_264)(uStack_268);
    if (iStack_258 == 0) {
      uStack_250 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_270);
      puStack_284 = (undefined4 *)PTR_DAT_0127c754;
      puStack_288 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_28c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_250 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_258);
      uStack_250 = 0xe;
      iVar4 = (*(code *)*puStack_26c)(uStack_270);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_250 = 1;
      func_0x00e97d9c(&uStack_280,0,*puStack_284,iStack_258);
      uStack_250 = 2;
      uVar3 = (*(code *)*puStack_27c)(uStack_280);
      uStack_250 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_288);
      if (iVar4 == 0) {
        uStack_250 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
      }
      uStack_250 = 5;
      aiStack_298[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_250 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_250 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_28c,0);
      uVar9 = CONCAT44(puStack_284,&uStack_270);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_250 = 8;
        aiStack_298[2] = UnityEngine.Component::get_gameObject(aiStack_298[2],0);
        if (iStack_25c == 0) {
          uStack_250 = 9;
          func_0x00e899f0();
        }
        uStack_250 = 10;
        func_0x00e97d5c(&uStack_278,0x1e,iStack_25c);
        uStack_250 = 0xb;
        (*(code *)*puStack_274)(uStack_278,aiStack_298[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_284,&uStack_270);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_250 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_258,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d9c(&uStack_268,0,*(undefined4 *)puVar1);
      uStack_250 = 0xffffffff;
      (*(code *)*puStack_264)(uStack_268);
    }
    if (iStack_25c != 0) {
      uStack_250 = 0xffffffff;
      func_0x00e97d5c(&uStack_268,0x17,iStack_25c);
      uStack_250 = 0xffffffff;
      puStack_284 = (undefined4 *)(*(code *)*puStack_264)(uStack_268);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_284) {
        iVar5 = 0;
        puStack_288 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_250 = 0xffffffff;
          func_0x00e97d5c(&uStack_268,0x15,iStack_25c);
          uStack_250 = 0xffffffff;
          uVar3 = (*(code *)*puStack_264)(uStack_268,iVar5);
          uStack_250 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_288);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_250 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_250 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00066fce;
          uStack_250 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
          goto LAB_00066fce;
          uStack_250 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar6,uStack_260,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_284);
      }
      iVar4 = func_0x00e0bfa4(auStack_254);
      return iVar4;
    }
LAB_00066fce:
    uStack_250 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_250 = iVar5;
  func_0x00e899f0();
  uStack_250 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_250 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_298[0] = extraout_r3_01 << 4;
  aiStack_298[1] = 0x66ff5;
  piStack_304 = aiStack_298;
  puStack_2fc = (undefined1 *)(aiStack_368 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_300 = (uRam00067504 | 1) + 0x67046;
  puStack_30c = PTR____gxx_personality_sj0_0127c070;
  iStack_308 = iRam00067500 + 0x6704c;
  uStack_330 = extraout_r1_00;
  func_0x00e0bfbc(auStack_324);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_320 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar5 >> 5) + 0x11) = uStack_330;
  uStack_320 = 0xffffffff;
  iStack_32c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_320 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_32c,0);
  uStack_320 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar5 >> 5,0);
  if (iVar4 != 0) {
    uStack_320 = 0xffffffff;
    func_0x00e97d5c(&uStack_338,4);
    uStack_320 = 0xffffffff;
    iStack_328 = (*(code *)*puStack_334)(uStack_338);
    if (iStack_328 == 0) {
      uStack_320 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_340);
      puStack_354 = (undefined4 *)PTR_DAT_0127c754;
      puStack_358 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_35c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_320 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_328);
      uStack_320 = 0xe;
      iVar4 = (*(code *)*puStack_33c)(uStack_340);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_320 = 1;
      func_0x00e97d9c(&uStack_350,0,*puStack_354,iStack_328);
      uStack_320 = 2;
      uVar3 = (*(code *)*puStack_34c)(uStack_350);
      uStack_320 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_358);
      if (iVar4 == 0) {
        uStack_320 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_07;
      }
      uStack_320 = 5;
      aiStack_368[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_320 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_320 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_35c,0);
      uVar9 = CONCAT44(puStack_354,&uStack_340);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_320 = 8;
        aiStack_368[2] = UnityEngine.Component::get_gameObject(aiStack_368[2],0);
        if (iStack_32c == 0) {
          uStack_320 = 9;
          func_0x00e899f0();
        }
        uStack_320 = 10;
        func_0x00e97d5c(&uStack_348,0x1e,iStack_32c);
        uStack_320 = 0xb;
        (*(code *)*puStack_344)(uStack_348,aiStack_368[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_354,&uStack_340);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_320 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_328,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_320 = 0xffffffff;
      func_0x00e97d9c(&uStack_338,0,*(undefined4 *)puVar1);
      uStack_320 = 0xffffffff;
      (*(code *)*puStack_334)(uStack_338);
    }
    uStack_320 = 0xffffffff;
    iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_320 = 0xffffffff;
    iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_320 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_320 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar4 == 0) goto LAB_000674e2;
      uStack_320 = 0xffffffff;
      piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
      if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar6 != (int *)0x0)) {
        uStack_320 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar6,uStack_330,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_32c != 0) {
        uStack_320 = 0xffffffff;
        func_0x00e97d5c(&uStack_338,0x17,iStack_32c);
        uStack_320 = 0xffffffff;
        puStack_354 = (undefined4 *)(*(code *)*puStack_334)(uStack_338);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_354) {
          iVar7 = 0;
          puStack_358 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_320 = 0xffffffff;
            func_0x00e97d5c(&uStack_338,0x15,iStack_32c);
            uStack_320 = 0xffffffff;
            uVar3 = (*(code *)*puStack_334)(uStack_338,iVar7);
            uStack_320 = 0xffffffff;
            iVar4 = func_0x00065ed8(uVar3,*puStack_358);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_320 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_320 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar4 == 0) goto LAB_000674d8;
            uStack_320 = 0xffffffff;
            piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
            if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
            goto LAB_000674d8;
            uStack_320 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar6,uStack_330,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_354);
        }
        iVar4 = func_0x00e0bfa4(auStack_324);
        return iVar4;
      }
    }
LAB_000674d8:
    uStack_320 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_320 = iVar7;
  func_0x00e899f0();
  uStack_320 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_320 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_400 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_368[0] = extraout_r3_02 << 4;
  aiStack_368[1] = 0x674ff;
  piStack_3d4 = aiStack_368;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_3d0 = (uRam00067940 | 1) + 0x67550;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  iStack_3d8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_3f0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_400;
  uStack_3f0 = 0xffffffff;
  iStack_3fc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3fc,0);
  uStack_3f0 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar4 != 0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_408,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_404)(uStack_408);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_410);
      puStack_424 = (undefined4 *)PTR_DAT_0127c754;
      puStack_428 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_42c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_3f0 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xe;
      iVar4 = (*(code *)*puStack_40c)(uStack_410);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_420,0,*puStack_424,iStack_3f8);
      uStack_3f0 = 2;
      uVar3 = (*(code *)*puStack_41c)(uStack_420);
      uStack_3f0 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_428);
      if (iVar4 == 0) {
        uStack_3f0 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_08;
      }
      uStack_3f0 = 5;
      aiStack_438[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_3f0 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_3f0 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_42c,0);
      uVar9 = CONCAT44(puStack_424,&uStack_410);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_3f0 = 8;
        aiStack_438[2] = UnityEngine.Component::get_gameObject(aiStack_438[2],0);
        if (iStack_3fc == 0) {
          uStack_3f0 = 9;
          func_0x00e899f0();
        }
        uStack_3f0 = 10;
        func_0x00e97d5c(&uStack_418,0x1e,iStack_3fc);
        uStack_3f0 = 0xb;
        (*(code *)*puStack_414)(uStack_418,aiStack_438[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_424,&uStack_410);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStack_3f0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_408,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_404)(uStack_408);
    }
    if (iStack_3fc != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d5c(&uStack_408,0x17,iStack_3fc);
      uStack_3f0 = 0xffffffff;
      puStack_424 = (undefined4 *)(*(code *)*puStack_404)(uStack_408);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_424) {
        iVar5 = 0;
        puStack_428 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_3f0 = 0xffffffff;
          func_0x00e97d5c(&uStack_408,0x15,iStack_3fc);
          uStack_3f0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_404)(uStack_408,iVar5);
          uStack_3f0 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_428);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_3f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_3f0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067916;
          uStack_3f0 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
          goto LAB_00067916;
          uStack_3f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar6,uStack_400,0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStack_424);
      }
      iVar4 = func_0x00e0bfa4(auStack_3f4);
      return iVar4;
    }
LAB_00067916:
    uStack_3f0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_3f0 = iVar5;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_438[0] = extraout_r3_03 << 4;
  iVar4 = extraout_r1_09 * 0x200;
  aiStack_438[1] = 0x6793d;
  piStack_4a4 = aiStack_438;
  puStack_49c = (undefined1 *)&iStack_500;
  uVar8 = (uint)bRam0141c450;
  iStack_4a0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a8 = iRam00067e4c + 0x67992;
  iStack_4d0 = extraout_r1_09;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_4c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar4 + 0x18) = iStack_4d0;
  uStack_4c0 = 0xffffffff;
  iStack_4cc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_4c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_4cc,0);
  uStack_4c0 = 0xffffffff;
  iVar5 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar5 == 0) goto LAB_00067e2e;
  uStack_4c0 = 0xffffffff;
  func_0x00e97d5c(&uStack_4d8,4);
  uStack_4c0 = 0xffffffff;
  iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
  if (iStack_4c8 == 0) {
    uStack_4c0 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
    puStack_4f4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_4f8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_4fc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_4c0 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_4c8);
    uStack_4c0 = 0xe;
    iVar4 = (*(code *)*puStack_4dc)(uStack_4e0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_4c0 = 1;
    func_0x00e97d9c(&uStack_4f0,0,*puStack_4f4,iStack_4c8);
    uStack_4c0 = 2;
    uVar3 = (*(code *)*puStack_4ec)(uStack_4f0);
    uStack_4c0 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_4f8);
    if (iVar4 == 0) {
      uStack_4c0 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_10;
    }
    uStack_4c0 = 5;
    iStack_500 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_4c0 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_4c0 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_4fc,0);
    uVar9 = CONCAT44(puStack_4f4,&uStack_4e0);
    uVar8 = 0xd;
    if (iVar4 != 0) {
      uStack_4c0 = 8;
      iStack_500 = UnityEngine.Component::get_gameObject(iStack_500,0);
      if (iStack_4cc == 0) {
        uStack_4c0 = 9;
        func_0x00e899f0();
      }
      uStack_4c0 = 10;
      func_0x00e97d5c(&uStack_4e8,0x1e,iStack_4cc);
      uStack_4c0 = 0xb;
      (*(code *)*puStack_4e4)(uStack_4e8,iStack_500);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_4f4,&uStack_4e0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_4c0 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
    uStack_4c0 = 0xffffffff;
    (*(code *)*puStack_4d4)(uStack_4d8);
  }
  uStack_4c0 = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_4c0 = 0xffffffff;
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar5 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_4c0 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    uStack_4c0 = 0xffffffff;
    piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
    if (((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c9a8)) && (piVar6 != (int *)0x0))
    {
      uStack_4c0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar6,iStack_4d0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_4cc != 0) {
      iVar4 = -1;
      uStack_4c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_4d8,0x17,iStack_4cc);
      uStack_4c0 = 0xffffffff;
      puStack_4f4 = (undefined4 *)(*(code *)*puStack_4d4)(uStack_4d8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_4f4) {
        iVar7 = 0;
        puStack_4f8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_4c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_4d8,0x15,iStack_4cc);
          uStack_4c0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_4d4)(uStack_4d8,iVar7);
          uStack_4c0 = 0xffffffff;
          iVar5 = func_0x00065ed8(uVar3,*puStack_4f8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_4c0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_4c0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar5 == 0) goto LAB_00067e24;
          uStack_4c0 = 0xffffffff;
          piVar6 = (int *)UnityEngine.GameObject::GetComponent(iVar5,uVar3,0);
          if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)puVar2)) || (piVar6 == (int *)0x0))
          goto LAB_00067e24;
          uStack_4c0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar6,iStack_4d0,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_4f4);
      }
      iVar4 = func_0x00e0bfa4(auStack_4c4);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_4c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_4c0 = iVar7;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x6279c

/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int AudioManager::StopSound(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_420;
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  int iStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  int iStack_3c8;
  int *piStack_3c4;
  int iStack_3c0;
  undefined1 *puStack_3bc;
  int aiStack_358 [3];
  undefined4 *puStack_34c;
  undefined4 *puStack_348;
  undefined4 *puStack_344;
  undefined4 uStack_340;
  undefined4 *puStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  int iStack_31c;
  int iStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  int iStack_2f8;
  int *piStack_2f4;
  int iStack_2f0;
  undefined1 *puStack_2ec;
  int aiStack_288 [3];
  undefined4 *puStack_27c;
  undefined4 *puStack_278;
  undefined4 *puStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined1 uStack_250;
  int iStack_24c;
  int iStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined *puStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  undefined1 *puStack_21c;
  int aiStack_1b8 [3];
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined1 uStack_180;
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [4];
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_e8 + 2);
  iStack_78 = iRam00066bb8 + 0x667da;
  uVar8 = (uint)bRam0141c440;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00066bbc | 1) + 0x667f4;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
  }
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 == 0) {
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
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0x12;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      uStack_d4 = param_2;
      uStack_d0 = param_3;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar4 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      uStack_90 = 5;
      iStack_d8 = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_c4,0);
      uVar9 = CONCAT44(puStack_c0,&uStack_ac);
      uVar8 = 0x12;
      if (iVar4 != 0) {
        uStack_90 = 8;
        aiStack_e8[3] = UnityEngine.Object::get_name(iStack_d8,0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        aiStack_e8[2] = 0;
        uVar3 = System.String::Concat(0,*puStack_c4,uStack_d4,uStack_d0);
        iVar4 = aiStack_e8[3];
        if (aiStack_e8[3] == 0) {
          uStack_90 = 0xb;
          func_0x00e899f0(0xb,uVar3);
          uVar3 = extraout_r1_02;
          iVar4 = extraout_r2;
        }
        uStack_90 = 0xc;
        iVar4 = System.String::Equals(iVar4,uVar3,0);
        uVar9 = CONCAT44(puStack_c0,&uStack_ac);
        uVar8 = 0x12;
        if (iVar4 == 1) {
          uStack_90 = 0xd;
          iStack_d8 = UnityEngine.Component::get_gameObject(iStack_d8,0);
          if (iStack_9c == 0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,iStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,iStack_d8);
          uVar8 = 0x12;
          uVar9 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      iVar4 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar6 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a0)(uStack_a4,iVar6);
          uStack_90 = 0xffffffff;
          uVar3 = func_0x00065ed8(uVar3,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy(0,uVar3,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e0bfa0();
  aiStack_e8[0] = extraout_r3 << 4;
  aiStack_e8[1] = 0x66bb7;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStack_1b8 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_150 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_158 = iRam00066ff4 + 0x66c10;
  uStack_180 = extraout_r1;
  func_0x00e0bfbc(auStack_174);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_170 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)(iVar4 + 0x10) = uStack_180;
  uStack_170 = 0xffffffff;
  iStack_17c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_17c,0);
  uStack_170 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar4 != 0) {
    uStack_170 = 0xffffffff;
    func_0x00e97d5c(&uStack_188,4);
    uStack_170 = 0xffffffff;
    iStack_178 = (*(code *)*puStack_184)(uStack_188);
    if (iStack_178 == 0) {
      uStack_170 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_190);
      puStack_1a4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1ac = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_170 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_178);
      uStack_170 = 0xe;
      iVar4 = (*(code *)*puStack_18c)(uStack_190);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_170 = 1;
      func_0x00e97d9c(&uStack_1a0,0,*puStack_1a4,iStack_178);
      uStack_170 = 2;
      uVar3 = (*(code *)*puStack_19c)(uStack_1a0);
      uStack_170 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_1a8);
      if (iVar4 == 0) {
        uStack_170 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      uStack_170 = 5;
      aiStack_1b8[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_170 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_170 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_1ac,0);
      uVar9 = CONCAT44(puStack_1a4,&uStack_190);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_170 = 8;
        aiStack_1b8[2] = UnityEngine.Component::get_gameObject(aiStack_1b8[2],0);
        if (iStack_17c == 0) {
          uStack_170 = 9;
          func_0x00e899f0();
        }
        uStack_170 = 10;
        func_0x00e97d5c(&uStack_198,0x1e,iStack_17c);
        uStack_170 = 0xb;
        (*(code *)*puStack_194)(uStack_198,aiStack_1b8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_1a4,&uStack_190);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_170 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_188,0,*(undefined4 *)puVar1);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_184)(uStack_188);
    }
    if (iStack_17c != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d5c(&uStack_188,0x17,iStack_17c);
      uStack_170 = 0xffffffff;
      puStack_1a4 = (undefined4 *)(*(code *)*puStack_184)(uStack_188);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_1a4) {
        iVar6 = 0;
        puStack_1a8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_188,0x15,iStack_17c);
          uStack_170 = 0xffffffff;
          uVar3 = (*(code *)*puStack_184)(uStack_188,iVar6);
          uStack_170 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_1a8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_170 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_170 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00066fce;
          uStack_170 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00066fce;
          uStack_170 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar5,uStack_180,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_1a4);
      }
      iVar4 = func_0x00e0bfa4(auStack_174);
      return iVar4;
    }
LAB_00066fce:
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_170 = iVar6;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_170 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1b8[0] = extraout_r3_00 << 4;
  aiStack_1b8[1] = 0x66ff5;
  piStack_224 = aiStack_1b8;
  puStack_21c = (undefined1 *)(aiStack_288 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_220 = (uRam00067504 | 1) + 0x67046;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_228 = iRam00067500 + 0x6704c;
  uStack_250 = extraout_r1_00;
  func_0x00e0bfbc(auStack_244);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_240 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar6 >> 5) + 0x11) = uStack_250;
  uStack_240 = 0xffffffff;
  iStack_24c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_24c,0);
  uStack_240 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar6 >> 5,0);
  if (iVar4 != 0) {
    uStack_240 = 0xffffffff;
    func_0x00e97d5c(&uStack_258,4);
    uStack_240 = 0xffffffff;
    iStack_248 = (*(code *)*puStack_254)(uStack_258);
    if (iStack_248 == 0) {
      uStack_240 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_260);
      puStack_274 = (undefined4 *)PTR_DAT_0127c754;
      puStack_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_27c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_240 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_248);
      uStack_240 = 0xe;
      iVar4 = (*(code *)*puStack_25c)(uStack_260);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_240 = 1;
      func_0x00e97d9c(&uStack_270,0,*puStack_274,iStack_248);
      uStack_240 = 2;
      uVar3 = (*(code *)*puStack_26c)(uStack_270);
      uStack_240 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_278);
      if (iVar4 == 0) {
        uStack_240 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_04;
      }
      uStack_240 = 5;
      aiStack_288[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_240 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_240 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_27c,0);
      uVar9 = CONCAT44(puStack_274,&uStack_260);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_240 = 8;
        aiStack_288[2] = UnityEngine.Component::get_gameObject(aiStack_288[2],0);
        if (iStack_24c == 0) {
          uStack_240 = 9;
          func_0x00e899f0();
        }
        uStack_240 = 10;
        func_0x00e97d5c(&uStack_268,0x1e,iStack_24c);
        uStack_240 = 0xb;
        (*(code *)*puStack_264)(uStack_268,aiStack_288[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_274,&uStack_260);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_240 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_240 = 0xffffffff;
      func_0x00e97d9c(&uStack_258,0,*(undefined4 *)puVar1);
      uStack_240 = 0xffffffff;
      (*(code *)*puStack_254)(uStack_258);
    }
    uStack_240 = 0xffffffff;
    iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_240 = 0xffffffff;
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_240 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_240 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar4 == 0) goto LAB_000674e2;
      uStack_240 = 0xffffffff;
      piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
      if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar5 != (int *)0x0)) {
        uStack_240 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar5,uStack_250,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_24c != 0) {
        uStack_240 = 0xffffffff;
        func_0x00e97d5c(&uStack_258,0x17,iStack_24c);
        uStack_240 = 0xffffffff;
        puStack_274 = (undefined4 *)(*(code *)*puStack_254)(uStack_258);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_274) {
          iVar7 = 0;
          puStack_278 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_240 = 0xffffffff;
            func_0x00e97d5c(&uStack_258,0x15,iStack_24c);
            uStack_240 = 0xffffffff;
            uVar3 = (*(code *)*puStack_254)(uStack_258,iVar7);
            uStack_240 = 0xffffffff;
            iVar4 = func_0x00065ed8(uVar3,*puStack_278);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_240 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_240 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar4 == 0) goto LAB_000674d8;
            uStack_240 = 0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
            if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
            goto LAB_000674d8;
            uStack_240 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar5,uStack_250,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_274);
        }
        iVar4 = func_0x00e0bfa4(auStack_244);
        return iVar4;
      }
    }
LAB_000674d8:
    uStack_240 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_240 = iVar7;
  func_0x00e899f0();
  uStack_240 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_240 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_320 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_288[0] = extraout_r3_01 << 4;
  aiStack_288[1] = 0x674ff;
  piStack_2f4 = aiStack_288;
  puStack_2ec = (undefined1 *)(aiStack_358 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_2f0 = (uRam00067940 | 1) + 0x67550;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  iStack_2f8 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_314);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_310 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_320;
  uStack_310 = 0xffffffff;
  iStack_31c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_310 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_31c,0);
  uStack_310 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar4 != 0) {
    uStack_310 = 0xffffffff;
    func_0x00e97d5c(&uStack_328,4);
    uStack_310 = 0xffffffff;
    iStack_318 = (*(code *)*puStack_324)(uStack_328);
    if (iStack_318 == 0) {
      uStack_310 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_330);
      puStack_344 = (undefined4 *)PTR_DAT_0127c754;
      puStack_348 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_34c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_310 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_318);
      uStack_310 = 0xe;
      iVar4 = (*(code *)*puStack_32c)(uStack_330);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_310 = 1;
      func_0x00e97d9c(&uStack_340,0,*puStack_344,iStack_318);
      uStack_310 = 2;
      uVar3 = (*(code *)*puStack_33c)(uStack_340);
      uStack_310 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_348);
      if (iVar4 == 0) {
        uStack_310 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
      }
      uStack_310 = 5;
      aiStack_358[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_310 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_310 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_34c,0);
      uVar9 = CONCAT44(puStack_344,&uStack_330);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_310 = 8;
        aiStack_358[2] = UnityEngine.Component::get_gameObject(aiStack_358[2],0);
        if (iStack_31c == 0) {
          uStack_310 = 9;
          func_0x00e899f0();
        }
        uStack_310 = 10;
        func_0x00e97d5c(&uStack_338,0x1e,iStack_31c);
        uStack_310 = 0xb;
        (*(code *)*puStack_334)(uStack_338,aiStack_358[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_344,&uStack_330);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_310 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_318,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_328,0,*(undefined4 *)puVar1);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_324)(uStack_328);
    }
    if (iStack_31c != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d5c(&uStack_328,0x17,iStack_31c);
      uStack_310 = 0xffffffff;
      puStack_344 = (undefined4 *)(*(code *)*puStack_324)(uStack_328);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_344) {
        iVar6 = 0;
        puStack_348 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_310 = 0xffffffff;
          func_0x00e97d5c(&uStack_328,0x15,iStack_31c);
          uStack_310 = 0xffffffff;
          uVar3 = (*(code *)*puStack_324)(uStack_328,iVar6);
          uStack_310 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_348);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_310 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_310 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067916;
          uStack_310 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_310 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_320,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_344);
      }
      iVar4 = func_0x00e0bfa4(auStack_314);
      return iVar4;
    }
LAB_00067916:
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_310 = iVar6;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_310 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_358[0] = extraout_r3_02 << 4;
  iVar4 = extraout_r1_06 * 0x200;
  aiStack_358[1] = 0x6793d;
  piStack_3c4 = aiStack_358;
  puStack_3bc = (undefined1 *)&iStack_420;
  uVar8 = (uint)bRam0141c450;
  iStack_3c0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  iStack_3c8 = iRam00067e4c + 0x67992;
  iStack_3f0 = extraout_r1_06;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_3e0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar4 + 0x18) = iStack_3f0;
  uStack_3e0 = 0xffffffff;
  iStack_3ec = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_3ec,0);
  uStack_3e0 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar6 == 0) goto LAB_00067e2e;
  uStack_3e0 = 0xffffffff;
  func_0x00e97d5c(&uStack_3f8,4);
  uStack_3e0 = 0xffffffff;
  iStack_3e8 = (*(code *)*puStack_3f4)(uStack_3f8);
  if (iStack_3e8 == 0) {
    uStack_3e0 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_400);
    puStack_414 = (undefined4 *)PTR_DAT_0127c754;
    puStack_418 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_41c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_3e0 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_3e8);
    uStack_3e0 = 0xe;
    iVar4 = (*(code *)*puStack_3fc)(uStack_400);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_3e0 = 1;
    func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3e8);
    uStack_3e0 = 2;
    uVar3 = (*(code *)*puStack_40c)(uStack_410);
    uStack_3e0 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_418);
    if (iVar4 == 0) {
      uStack_3e0 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_07;
    }
    uStack_3e0 = 5;
    iStack_420 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_3e0 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_3e0 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_41c,0);
    uVar9 = CONCAT44(puStack_414,&uStack_400);
    uVar8 = 0xd;
    if (iVar4 != 0) {
      uStack_3e0 = 8;
      iStack_420 = UnityEngine.Component::get_gameObject(iStack_420,0);
      if (iStack_3ec == 0) {
        uStack_3e0 = 9;
        func_0x00e899f0();
      }
      uStack_3e0 = 10;
      func_0x00e97d5c(&uStack_408,0x1e,iStack_3ec);
      uStack_3e0 = 0xb;
      (*(code *)*puStack_404)(uStack_408,iStack_420);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_414,&uStack_400);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_3e0 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d9c(&uStack_3f8,0,*(undefined4 *)puVar1);
    uStack_3e0 = 0xffffffff;
    (*(code *)*puStack_3f4)(uStack_3f8);
  }
  uStack_3e0 = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_3e0 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_3e0 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    uStack_3e0 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_3e0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_3f0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_3ec != 0) {
      iVar4 = -1;
      uStack_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStack_3f8,0x17,iStack_3ec);
      uStack_3e0 = 0xffffffff;
      puStack_414 = (undefined4 *)(*(code *)*puStack_3f4)(uStack_3f8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_414) {
        iVar7 = 0;
        puStack_418 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_3e0 = 0xffffffff;
          func_0x00e97d5c(&uStack_3f8,0x15,iStack_3ec);
          uStack_3e0 = 0xffffffff;
          uVar3 = (*(code *)*puStack_3f4)(uStack_3f8,iVar7);
          uStack_3e0 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_418);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_3e0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_3e0 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067e24;
          uStack_3e0 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_3e0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_3f0,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_414);
      }
      iVar4 = func_0x00e0bfa4(auStack_3e4);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_3e0 = iVar7;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void AudioManager__SetSoundMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x62bc0

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int AudioManager::SetSoundMute(int param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_340;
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
  int iStack_310;
  int iStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  int iStack_2e8;
  int *piStack_2e4;
  int iStack_2e0;
  undefined1 *puStack_2dc;
  int aiStack_278 [3];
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
  undefined4 uStack_240;
  int iStack_23c;
  int iStack_238;
  undefined1 auStack_234 [4];
  uint uStack_230;
  undefined *puStack_21c;
  int iStack_218;
  int *piStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  int aiStack_1a8 [3];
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
  undefined1 uStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [3];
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
  undefined1 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  uVar8 = (uint)bRam0141c444;
  iStack_70 = (uRam00066ff8 | 1) + 0x66c0a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_78 = iRam00066ff4 + 0x66c10;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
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
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)(param_1 + 0x10) = uStack_a0;
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar4 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      uStack_90 = 5;
      aiStack_d8[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_cc,0);
      uVar9 = CONCAT44(puStack_c4,&uStack_b0);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_90 = 8;
        aiStack_d8[2] = UnityEngine.Component::get_gameObject(aiStack_d8[2],0);
        if (iStack_9c == 0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,aiStack_d8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar6 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a4)(uStack_a8,iVar6);
          uStack_90 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00066fce;
          uStack_90 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00066fce;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_mute(piVar5,uStack_a0,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_c4);
      }
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
LAB_00066fce:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = iVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x66ff5;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)(aiStack_1a8 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_140 = (uRam00067504 | 1) + 0x67046;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_148 = iRam00067500 + 0x6704c;
  uStack_170 = extraout_r1;
  func_0x00e0bfbc(auStack_164);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((iVar6 >> 5) + 0x11) = uStack_170;
  uStack_160 = 0xffffffff;
  iStack_16c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_16c,0);
  uStack_160 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(iVar6 >> 5,0);
  if (iVar4 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_178,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_174)(uStack_178);
    if (iStack_168 == 0) {
      uStack_160 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
      puStack_194 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_19c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_160 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_168);
      uStack_160 = 0xe;
      iVar4 = (*(code *)*puStack_17c)(uStack_180);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
      uStack_160 = 2;
      uVar3 = (*(code *)*puStack_18c)(uStack_190);
      uStack_160 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_198);
      if (iVar4 == 0) {
        uStack_160 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      uStack_160 = 5;
      aiStack_1a8[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_160 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_160 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_19c,0);
      uVar9 = CONCAT44(puStack_194,&uStack_180);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_160 = 8;
        aiStack_1a8[2] = UnityEngine.Component::get_gameObject(aiStack_1a8[2],0);
        if (iStack_16c == 0) {
          uStack_160 = 9;
          func_0x00e899f0();
        }
        uStack_160 = 10;
        func_0x00e97d5c(&uStack_188,0x1e,iStack_16c);
        uStack_160 = 0xb;
        (*(code *)*puStack_184)(uStack_188,aiStack_1a8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_194,&uStack_180);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_160 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_174)(uStack_178);
    }
    uStack_160 = 0xffffffff;
    iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_160 = 0xffffffff;
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      uStack_160 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar4 == 0) goto LAB_000674e2;
      uStack_160 = 0xffffffff;
      piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
      if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar5 != (int *)0x0)) {
        uStack_160 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar5,uStack_170,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (iStack_16c != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_178,0x17,iStack_16c);
        uStack_160 = 0xffffffff;
        puStack_194 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_194) {
          iVar7 = 0;
          puStack_198 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_178,0x15,iStack_16c);
            uStack_160 = 0xffffffff;
            uVar3 = (*(code *)*puStack_174)(uStack_178,iVar7);
            uStack_160 = 0xffffffff;
            iVar4 = func_0x00065ed8(uVar3,*puStack_198);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_160 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_160 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar4 == 0) goto LAB_000674d8;
            uStack_160 = 0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
            if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
            goto LAB_000674d8;
            uStack_160 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar5,uStack_170,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)puStack_194);
        }
        iVar4 = func_0x00e0bfa4(auStack_164);
        return iVar4;
      }
    }
LAB_000674d8:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_160 = iVar7;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_240 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_1a8[0] = extraout_r3_00 << 4;
  aiStack_1a8[1] = 0x674ff;
  piStack_214 = aiStack_1a8;
  puStack_20c = (undefined1 *)(aiStack_278 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_210 = (uRam00067940 | 1) + 0x67550;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_218 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_234);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_240;
  uStack_230 = 0xffffffff;
  iStack_23c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_230 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_23c,0);
  uStack_230 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar4 != 0) {
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&uStack_248,4);
    uStack_230 = 0xffffffff;
    iStack_238 = (*(code *)*puStack_244)(uStack_248);
    if (iStack_238 == 0) {
      uStack_230 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_250);
      puStack_264 = (undefined4 *)PTR_DAT_0127c754;
      puStack_268 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_26c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_230 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_238);
      uStack_230 = 0xe;
      iVar4 = (*(code *)*puStack_24c)(uStack_250);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_230 = 1;
      func_0x00e97d9c(&uStack_260,0,*puStack_264,iStack_238);
      uStack_230 = 2;
      uVar3 = (*(code *)*puStack_25c)(uStack_260);
      uStack_230 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_268);
      if (iVar4 == 0) {
        uStack_230 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_02;
      }
      uStack_230 = 5;
      aiStack_278[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_230 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_230 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_26c,0);
      uVar9 = CONCAT44(puStack_264,&uStack_250);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_230 = 8;
        aiStack_278[2] = UnityEngine.Component::get_gameObject(aiStack_278[2],0);
        if (iStack_23c == 0) {
          uStack_230 = 9;
          func_0x00e899f0();
        }
        uStack_230 = 10;
        func_0x00e97d5c(&uStack_258,0x1e,iStack_23c);
        uStack_230 = 0xb;
        (*(code *)*puStack_254)(uStack_258,aiStack_278[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_264,&uStack_250);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_230 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_238,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar1);
      uStack_230 = 0xffffffff;
      (*(code *)*puStack_244)(uStack_248);
    }
    if (iStack_23c != 0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d5c(&uStack_248,0x17,iStack_23c);
      uStack_230 = 0xffffffff;
      puStack_264 = (undefined4 *)(*(code *)*puStack_244)(uStack_248);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_264) {
        iVar6 = 0;
        puStack_268 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_230 = 0xffffffff;
          func_0x00e97d5c(&uStack_248,0x15,iStack_23c);
          uStack_230 = 0xffffffff;
          uVar3 = (*(code *)*puStack_244)(uStack_248,iVar6);
          uStack_230 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_268);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067916;
          uStack_230 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_230 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_240,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_264);
      }
      iVar4 = func_0x00e0bfa4(auStack_234);
      return iVar4;
    }
LAB_00067916:
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_230 = iVar6;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_278[0] = extraout_r3_01 << 4;
  iVar4 = extraout_r1_03 * 0x200;
  aiStack_278[1] = 0x6793d;
  piStack_2e4 = aiStack_278;
  puStack_2dc = (undefined1 *)&iStack_340;
  uVar8 = (uint)bRam0141c450;
  iStack_2e0 = (uRam00067e50 | 1) + 0x6798c;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  iStack_2e8 = iRam00067e4c + 0x67992;
  iStack_310 = extraout_r1_03;
  func_0x00e0bfbc(auStack_304);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_300 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar4 + 0x18) = iStack_310;
  uStack_300 = 0xffffffff;
  iStack_30c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_300 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_30c,0);
  uStack_300 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar6 == 0) goto LAB_00067e2e;
  uStack_300 = 0xffffffff;
  func_0x00e97d5c(&uStack_318,4);
  uStack_300 = 0xffffffff;
  iStack_308 = (*(code *)*puStack_314)(uStack_318);
  if (iStack_308 == 0) {
    uStack_300 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_320);
    puStack_334 = (undefined4 *)PTR_DAT_0127c754;
    puStack_338 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_33c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_300 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_308);
    uStack_300 = 0xe;
    iVar4 = (*(code *)*puStack_31c)(uStack_320);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_300 = 1;
    func_0x00e97d9c(&uStack_330,0,*puStack_334,iStack_308);
    uStack_300 = 2;
    uVar3 = (*(code *)*puStack_32c)(uStack_330);
    uStack_300 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_338);
    if (iVar4 == 0) {
      uStack_300 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_04;
    }
    uStack_300 = 5;
    iStack_340 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_300 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_300 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_33c,0);
    uVar9 = CONCAT44(puStack_334,&uStack_320);
    uVar8 = 0xd;
    if (iVar4 != 0) {
      uStack_300 = 8;
      iStack_340 = UnityEngine.Component::get_gameObject(iStack_340,0);
      if (iStack_30c == 0) {
        uStack_300 = 9;
        func_0x00e899f0();
      }
      uStack_300 = 10;
      func_0x00e97d5c(&uStack_328,0x1e,iStack_30c);
      uStack_300 = 0xb;
      (*(code *)*puStack_324)(uStack_328,iStack_340);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_334,&uStack_320);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_300 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_300 = 0xffffffff;
    func_0x00e97d9c(&uStack_318,0,*(undefined4 *)puVar1);
    uStack_300 = 0xffffffff;
    (*(code *)*puStack_314)(uStack_318);
  }
  uStack_300 = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_300 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_300 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_300 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    uStack_300 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_300 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_310,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_30c != 0) {
      iVar4 = -1;
      uStack_300 = 0xffffffff;
      func_0x00e97d5c(&uStack_318,0x17,iStack_30c);
      uStack_300 = 0xffffffff;
      puStack_334 = (undefined4 *)(*(code *)*puStack_314)(uStack_318);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_334) {
        iVar7 = 0;
        puStack_338 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_300 = 0xffffffff;
          func_0x00e97d5c(&uStack_318,0x15,iStack_30c);
          uStack_300 = 0xffffffff;
          uVar3 = (*(code *)*puStack_314)(uStack_318,iVar7);
          uStack_300 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_338);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_300 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_300 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067e24;
          uStack_300 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_300 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_310,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_334);
      }
      iVar4 = func_0x00e0bfa4(auStack_304);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_300 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_300 = iVar7;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_300 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void AudioManager__SetMusicMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x62ffc

/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int AudioManager::SetMusicMute(int param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r3;
  int extraout_r3_00;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_270;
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
  int iStack_240;
  int iStack_23c;
  int iStack_238;
  undefined1 auStack_234 [4];
  uint uStack_230;
  undefined *puStack_21c;
  int iStack_218;
  int *piStack_214;
  int iStack_210;
  undefined1 *puStack_20c;
  int aiStack_1a8 [3];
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
  undefined4 uStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [3];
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
  undefined1 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  uVar8 = (uint)bRam0141c448;
  iStack_70 = (uRam00067504 | 1) + 0x67046;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_78 = iRam00067500 + 0x6704c;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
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
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)(param_1 + 0x11) = uStack_a0;
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar4 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uStack_90 = 5;
      aiStack_d8[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_cc,0);
      uVar9 = CONCAT44(puStack_c4,&uStack_b0);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_90 = 8;
        aiStack_d8[2] = UnityEngine.Component::get_gameObject(aiStack_d8[2],0);
        if (iStack_9c == 0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,aiStack_d8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    uStack_90 = 0xffffffff;
    iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
    uStack_90 = 0xffffffff;
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStack_90 = 0xffffffff;
      uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
      if (iVar4 == 0) goto LAB_000674e2;
      uStack_90 = 0xffffffff;
      piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
      if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) &&
         (piVar5 != (int *)0x0)) {
        uStack_90 = 0xffffffff;
        UnityEngine.AudioSource::set_mute(piVar5,uStack_a0,0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (iStack_9c != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
        uStack_90 = 0xffffffff;
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          iVar6 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
            uStack_90 = 0xffffffff;
            uVar3 = (*(code *)*puStack_a4)(uStack_a8,iVar6);
            uStack_90 = 0xffffffff;
            iVar4 = func_0x00065ed8(uVar3,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_90 = 0xffffffff;
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
            if (iVar4 == 0) goto LAB_000674d8;
            uStack_90 = 0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
            if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
            goto LAB_000674d8;
            uStack_90 = 0xffffffff;
            UnityEngine.AudioSource::set_mute(piVar5,uStack_a0,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStack_c4);
        }
        iVar4 = func_0x00e0bfa4(auStack_94);
        return iVar4;
      }
    }
LAB_000674d8:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_90 = iVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar9 = func_0x00e0bfa0();
  uStack_170 = (undefined4)((ulonglong)uVar9 >> 0x20);
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x674ff;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)(aiStack_1a8 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_140 = (uRam00067940 | 1) + 0x67550;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_148 = iRam0006793c + 0x67556;
  func_0x00e0bfbc(auStack_164);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  *(undefined4 *)((int)uVar9 + 0x14) = uStack_170;
  uStack_160 = 0xffffffff;
  iStack_16c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_16c,0);
  uStack_160 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform((int)uVar9,0);
  if (iVar4 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_178,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_174)(uStack_178);
    if (iStack_168 == 0) {
      uStack_160 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
      puStack_194 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_19c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_160 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_168);
      uStack_160 = 0xe;
      iVar4 = (*(code *)*puStack_17c)(uStack_180);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
      uStack_160 = 2;
      uVar3 = (*(code *)*puStack_18c)(uStack_190);
      uStack_160 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_198);
      if (iVar4 == 0) {
        uStack_160 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      uStack_160 = 5;
      aiStack_1a8[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_160 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_160 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_19c,0);
      uVar9 = CONCAT44(puStack_194,&uStack_180);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_160 = 8;
        aiStack_1a8[2] = UnityEngine.Component::get_gameObject(aiStack_1a8[2],0);
        if (iStack_16c == 0) {
          uStack_160 = 9;
          func_0x00e899f0();
        }
        uStack_160 = 10;
        func_0x00e97d5c(&uStack_188,0x1e,iStack_16c);
        uStack_160 = 0xb;
        (*(code *)*puStack_184)(uStack_188,aiStack_1a8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_194,&uStack_180);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_160 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_174)(uStack_178);
    }
    if (iStack_16c != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_178,0x17,iStack_16c);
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
          func_0x00e97d5c(&uStack_178,0x15,iStack_16c);
          uStack_160 = 0xffffffff;
          uVar3 = (*(code *)*puStack_174)(uStack_178,iVar6);
          uStack_160 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_198);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_160 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_160 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067916;
          uStack_160 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_160 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_170,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_194);
      }
      iVar4 = func_0x00e0bfa4(auStack_164);
      return iVar4;
    }
LAB_00067916:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_160 = iVar6;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_1a8[0] = extraout_r3_00 << 4;
  iVar4 = extraout_r1_01 * 0x200;
  aiStack_1a8[1] = 0x6793d;
  piStack_214 = aiStack_1a8;
  puStack_20c = (undefined1 *)&iStack_270;
  uVar8 = (uint)bRam0141c450;
  iStack_210 = (uRam00067e50 | 1) + 0x6798c;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_218 = iRam00067e4c + 0x67992;
  iStack_240 = extraout_r1_01;
  func_0x00e0bfbc(auStack_234);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_230 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar4 + 0x18) = iStack_240;
  uStack_230 = 0xffffffff;
  iStack_23c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_230 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_23c,0);
  uStack_230 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar6 == 0) goto LAB_00067e2e;
  uStack_230 = 0xffffffff;
  func_0x00e97d5c(&uStack_248,4);
  uStack_230 = 0xffffffff;
  iStack_238 = (*(code *)*puStack_244)(uStack_248);
  if (iStack_238 == 0) {
    uStack_230 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_250);
    puStack_264 = (undefined4 *)PTR_DAT_0127c754;
    puStack_268 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_26c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_230 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_238);
    uStack_230 = 0xe;
    iVar4 = (*(code *)*puStack_24c)(uStack_250);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_230 = 1;
    func_0x00e97d9c(&uStack_260,0,*puStack_264,iStack_238);
    uStack_230 = 2;
    uVar3 = (*(code *)*puStack_25c)(uStack_260);
    uStack_230 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_268);
    if (iVar4 == 0) {
      uStack_230 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_02;
    }
    uStack_230 = 5;
    iStack_270 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_230 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_230 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_26c,0);
    uVar9 = CONCAT44(puStack_264,&uStack_250);
    uVar8 = 0xd;
    if (iVar4 != 0) {
      uStack_230 = 8;
      iStack_270 = UnityEngine.Component::get_gameObject(iStack_270,0);
      if (iStack_23c == 0) {
        uStack_230 = 9;
        func_0x00e899f0();
      }
      uStack_230 = 10;
      func_0x00e97d5c(&uStack_258,0x1e,iStack_23c);
      uStack_230 = 0xb;
      (*(code *)*puStack_254)(uStack_258,iStack_270);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_264,&uStack_250);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_230 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_238,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_230 = 0xffffffff;
    func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar1);
    uStack_230 = 0xffffffff;
    (*(code *)*puStack_244)(uStack_248);
  }
  uStack_230 = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_230 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_230 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_230 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    uStack_230 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_230 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_240,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_23c != 0) {
      iVar4 = -1;
      uStack_230 = 0xffffffff;
      func_0x00e97d5c(&uStack_248,0x17,iStack_23c);
      uStack_230 = 0xffffffff;
      puStack_264 = (undefined4 *)(*(code *)*puStack_244)(uStack_248);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_264) {
        iVar7 = 0;
        puStack_268 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_230 = 0xffffffff;
          func_0x00e97d5c(&uStack_248,0x15,iStack_23c);
          uStack_230 = 0xffffffff;
          uVar3 = (*(code *)*puStack_244)(uStack_248,iVar7);
          uStack_230 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_268);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067e24;
          uStack_230 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_230 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_240,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_264);
      }
      iVar4 = func_0x00e0bfa4(auStack_234);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_230 = iVar7;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void AudioManager__SetSoundVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x63508

/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int AudioManager::SetSoundVolume(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r3;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined *unaff_r8;
  undefined8 uVar9;
  int iStack_1a0;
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
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [3];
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
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  uVar8 = (uint)bRam0141c44c;
  iStack_70 = (uRam00067940 | 1) + 0x67550;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_78 = iRam0006793c + 0x67556;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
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
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar3;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  *(undefined4 *)(param_1 + 0x14) = uStack_a0;
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar9 = func_0x00e899f0();
    }
    else {
      uVar8 = 0xd;
      uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar8;
      func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar4 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      iVar4 = func_0x00055ca4(uVar3,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uStack_90 = 5;
      aiStack_d8[2] = iVar4;
      iVar4 = UnityEngine.Object::get_name(iVar4,0);
      if (iVar4 == 0) {
        uStack_90 = 6;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 7;
      iVar4 = System.String::StartsWith(iVar4,*puStack_cc,0);
      uVar9 = CONCAT44(puStack_c4,&uStack_b0);
      uVar8 = 0xd;
      if (iVar4 != 0) {
        uStack_90 = 8;
        aiStack_d8[2] = UnityEngine.Component::get_gameObject(aiStack_d8[2],0);
        if (iStack_9c == 0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,aiStack_d8[2]);
        uVar8 = 0xd;
        uVar9 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if (iStack_9c != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar6 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a4)(uStack_a8,iVar6);
          uStack_90 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067916;
          uStack_90 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067916;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_a0,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_c4);
      }
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
LAB_00067916:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = iVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_d8[0] = extraout_r3 << 4;
  iVar4 = extraout_r1_00 * 0x200;
  aiStack_d8[1] = 0x6793d;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&iStack_1a0;
  uVar8 = (uint)bRam0141c450;
  iStack_140 = (uRam00067e50 | 1) + 0x6798c;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_148 = iRam00067e4c + 0x67992;
  iStack_170 = extraout_r1_00;
  func_0x00e0bfbc(auStack_164);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  *(int *)(iVar4 + 0x18) = iStack_170;
  uStack_160 = 0xffffffff;
  iStack_16c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_16c,0);
  uStack_160 = 0xffffffff;
  iVar6 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar6 == 0) goto LAB_00067e2e;
  uStack_160 = 0xffffffff;
  func_0x00e97d5c(&uStack_178,4);
  uStack_160 = 0xffffffff;
  iStack_168 = (*(code *)*puStack_174)(uStack_178);
  if (iStack_168 == 0) {
    uStack_160 = 0xc;
    uVar9 = func_0x00e899f0();
  }
  else {
    uVar8 = 0xd;
    uVar9 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
    puStack_194 = (undefined4 *)PTR_DAT_0127c754;
    puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_19c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_160 = uVar8;
    func_0x00e97d9c((int)uVar9,1,*(undefined4 *)((ulonglong)uVar9 >> 0x20),iStack_168);
    uStack_160 = 0xe;
    iVar4 = (*(code *)*puStack_17c)(uStack_180);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_160 = 1;
    func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
    uStack_160 = 2;
    uVar3 = (*(code *)*puStack_18c)(uStack_190);
    uStack_160 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_198);
    if (iVar4 == 0) {
      uStack_160 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1_01;
    }
    uStack_160 = 5;
    iStack_1a0 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_160 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_160 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_19c,0);
    uVar9 = CONCAT44(puStack_194,&uStack_180);
    uVar8 = 0xd;
    if (iVar4 != 0) {
      uStack_160 = 8;
      iStack_1a0 = UnityEngine.Component::get_gameObject(iStack_1a0,0);
      if (iStack_16c == 0) {
        uStack_160 = 9;
        func_0x00e899f0();
      }
      uStack_160 = 10;
      func_0x00e97d5c(&uStack_188,0x1e,iStack_16c);
      uStack_160 = 0xb;
      (*(code *)*puStack_184)(uStack_188,iStack_1a0);
      uVar8 = 0xd;
      uVar9 = CONCAT44(puStack_194,&uStack_180);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_160 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_174)(uStack_178);
  }
  uStack_160 = 0xffffffff;
  iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_160 = 0xffffffff;
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_160 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    uStack_160 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (iVar4 == 0) goto LAB_00067e2e;
    uStack_160 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_160 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,iStack_170,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (iStack_16c != 0) {
      iVar4 = -1;
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_178,0x17,iStack_16c);
      uStack_160 = 0xffffffff;
      puStack_194 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_194) {
        iVar7 = 0;
        puStack_198 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_178,0x15,iStack_16c);
          uStack_160 = 0xffffffff;
          uVar3 = (*(code *)*puStack_174)(uStack_178,iVar7);
          uStack_160 = 0xffffffff;
          iVar6 = func_0x00065ed8(uVar3,*puStack_198);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_160 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_160 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar6 == 0) goto LAB_00067e24;
          uStack_160 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar6,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_160 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,iStack_170,0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)puStack_194);
      }
      iVar4 = func_0x00e0bfa4(auStack_164);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_160 = iVar7;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
  return iVar4 << 9;
}



// void AudioManager__SetMusicVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x63944

/* WARNING: Removing unreachable block (ram,0x00067c5e) */

int AudioManager::SetMusicVolume(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  undefined *unaff_r8;
  undefined8 uVar8;
  int iStack_d0;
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
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_d0;
  uVar7 = (uint)bRam0141c450;
  iStack_70 = (uRam00067e50 | 1) + 0x6798c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_78 = iRam00067e4c + 0x67992;
  uStack_a0 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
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
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar3;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  *(undefined4 *)(param_1 + 0x18) = uStack_a0;
  uStack_90 = 0xffffffff;
  iStack_9c = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(iStack_9c,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 == 0) goto LAB_00067e2e;
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a8,4);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
  if (iStack_98 == 0) {
    uStack_90 = 0xc;
    uVar8 = func_0x00e899f0();
  }
  else {
    uVar7 = 0xd;
    uVar8 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
    puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_90 = uVar7;
    func_0x00e97d9c((int)uVar8,1,*(undefined4 *)((ulonglong)uVar8 >> 0x20),iStack_98);
    uStack_90 = 0xe;
    iVar4 = (*(code *)*puStack_ac)(uStack_b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
    uStack_90 = 2;
    uVar3 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 3;
    iVar4 = func_0x00055ca4(uVar3,*puStack_c8);
    if (iVar4 == 0) {
      uStack_90 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r1;
    }
    uStack_90 = 5;
    iStack_d0 = iVar4;
    iVar4 = UnityEngine.Object::get_name(iVar4,0);
    if (iVar4 == 0) {
      uStack_90 = 6;
      iVar4 = func_0x00e899f0();
    }
    uStack_90 = 7;
    iVar4 = System.String::StartsWith(iVar4,*puStack_cc,0);
    uVar8 = CONCAT44(puStack_c4,&uStack_b0);
    uVar7 = 0xd;
    if (iVar4 != 0) {
      uStack_90 = 8;
      iStack_d0 = UnityEngine.Component::get_gameObject(iStack_d0,0);
      if (iStack_9c == 0) {
        uStack_90 = 9;
        func_0x00e899f0();
      }
      uStack_90 = 10;
      func_0x00e97d5c(&uStack_b8,0x1e,iStack_9c);
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8,iStack_d0);
      uVar7 = 0xd;
      uVar8 = CONCAT44(puStack_c4,&uStack_b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  uStack_90 = 0xffffffff;
  param_1 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
  uStack_90 = 0xffffffff;
  iVar4 = UnityEngine.Object::op_Inequality(0,param_1,0,0);
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStack_90 = 0xffffffff;
    uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c9a4,0);
    if (param_1 == 0) goto LAB_00067e2e;
    uStack_90 = 0xffffffff;
    piVar5 = (int *)UnityEngine.GameObject::GetComponent(param_1,uVar3,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c9a8)) && (piVar5 != (int *)0x0))
    {
      uStack_90 = 0xffffffff;
      UnityEngine.AudioSource::set_volume(piVar5,uStack_a0,0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (iStack_9c != 0) {
      param_1 = -1;
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,iStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar6 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,iStack_9c);
          uStack_90 = 0xffffffff;
          uVar3 = (*(code *)*puStack_a4)(uStack_a8,iVar6);
          uStack_90 = 0xffffffff;
          iVar4 = func_0x00065ed8(uVar3,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)puVar1,0);
          if (iVar4 == 0) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          piVar5 = (int *)UnityEngine.GameObject::GetComponent(iVar4,uVar3,0);
          if (((piVar5 == (int *)0x0) || (*piVar5 != *(int *)puVar2)) || (piVar5 == (int *)0x0))
          goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume(piVar5,uStack_a0,0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStack_c4);
      }
      iVar4 = func_0x00e0bfa4(auStack_94);
      return iVar4;
    }
  }
LAB_00067e24:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_90 = iVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return param_1 << 9;
}



