// ProjectileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ProjectileScript__set_GunType (ProjectileScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xa5df4

void ProjectileScript::set_GunType(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// void ProjectileScript___ctor (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc2d98

void ProjectileScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141cab8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar2;
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cab8 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x6c) = 0x40000000;
  *(undefined1 *)(param_1 + 0x74) = 1;
  puVar1 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0x88) = 0x41800000;
  *(undefined4 *)(param_1 + 0x94) = 0x42480000;
  *(undefined4 *)(param_1 + 0x98) = 0x40000000;
  *(undefined4 *)(param_1 + 0x9c) = 0x40400000;
  *(undefined4 *)(param_1 + 0xa0) = 0x40a33333;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f000000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d280);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d278);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d274);
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void ProjectileScript__Start (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc2ee4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Removing unreachable block (ram,0x001993e2) */
/* WARNING: Removing unreachable block (ram,0x001993f2) */
/* WARNING: Removing unreachable block (ram,0x001993fe) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float ProjectileScript::Start(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int *piVar11;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int *piVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined *puVar15;
  undefined *puVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  undefined *unaff_r6;
  undefined4 *puVar20;
  int *unaff_r8;
  int *piVar21;
  undefined4 unaff_r11;
  undefined4 uVar22;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 uVar23;
  uint uVar24;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar25;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar26;
  undefined8 unaff_d8;
  undefined1 in_q8 [16];
  uint uStack_c50;
  undefined4 uStack_c4c;
  undefined4 uStack_c48;
  undefined4 *puStack_c44;
  undefined4 uStack_c40;
  uint uStack_c3c;
  undefined4 uStack_c38;
  undefined4 uStack_c30;
  undefined4 uStack_c2c;
  uint uStack_c28;
  uint uStack_c24;
  undefined4 uStack_c20;
  undefined4 *puStack_c1c;
  int *piStack_c18;
  undefined4 *puStack_c14;
  undefined4 *puStack_c10;
  int *piStack_c0c;
  undefined4 *puStack_c08;
  undefined4 *puStack_c04;
  int iStack_c00;
  undefined4 *puStack_bfc;
  undefined4 *puStack_bf8;
  undefined4 *puStack_bf4;
  undefined4 *puStack_bf0;
  undefined4 *puStack_bec;
  int iStack_be8;
  int iStack_be4;
  undefined4 uStack_be0;
  undefined4 uStack_bdc;
  uint uStack_bd8;
  uint uStack_bd4;
  uint uStack_bd0;
  undefined4 uStack_bcc;
  undefined4 uStack_bc8;
  undefined4 uStack_bc4;
  undefined4 uStack_bc0;
  undefined4 uStack_bbc;
  undefined4 uStack_bb8;
  undefined4 uStack_bb4;
  undefined4 uStack_bb0;
  undefined8 uStack_bac;
  undefined4 uStack_ba4;
  undefined4 uStack_ba0;
  undefined4 uStack_b9c;
  undefined4 *puStack_b98;
  int iStack_b94;
  undefined4 uStack_b90;
  uint uStack_b8c;
  undefined4 uStack_b88;
  undefined4 uStack_b84;
  undefined4 uStack_b80;
  undefined4 uStack_b7c;
  undefined4 uStack_b78;
  uint uStack_b74;
  undefined4 uStack_b70;
  undefined4 uStack_b6c;
  uint uStack_b68;
  uint uStack_b64;
  undefined4 uStack_b60;
  undefined4 uStack_b5c;
  uint uStack_b58;
  uint uStack_b54;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  uint uStack_b48;
  uint uStack_b44;
  undefined8 uStack_b40;
  undefined4 uStack_b38;
  undefined4 uStack_b34;
  undefined4 uStack_b30;
  uint uStack_b2c;
  uint uStack_b28;
  undefined4 uStack_b24;
  undefined4 uStack_b20;
  uint uStack_b1c;
  uint uStack_b18;
  undefined4 uStack_b14;
  uint uStack_b10;
  uint uStack_b0c;
  int iStack_b08;
  undefined4 uStack_b04;
  uint uStack_b00;
  uint uStack_afc;
  undefined4 uStack_af8;
  undefined4 uStack_af4;
  undefined4 uStack_af0;
  undefined4 uStack_aec;
  uint uStack_ae8;
  uint uStack_ae4;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  uint uStack_ad8;
  uint uStack_ad4;
  undefined4 uStack_ad0;
  undefined4 *puStack_acc;
  undefined4 uStack_ac8;
  undefined4 *puStack_ac4;
  int iStack_ac0;
  int iStack_abc;
  undefined4 uStack_ab8;
  int iStack_ab4;
  int iStack_ab0;
  int iStack_aac;
  int iStack_aa8;
  undefined1 auStack_aa4 [4];
  undefined4 *puStack_aa0;
  undefined *puStack_a8c;
  int iStack_a88;
  undefined4 *******pppppppuStack_a84;
  int iStack_a80;
  undefined1 *puStack_a7c;
  undefined8 uStack_a70;
  undefined4 *******pppppppuStack_a14;
  undefined4 uStack_a10;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 *puStack_a00;
  undefined4 uStack_9fc;
  uint uStack_9f8;
  undefined4 uStack_9f4;
  undefined8 *puStack_9f0;
  undefined4 uStack_9ec;
  int iStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 uStack_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined8 uStack_9b0;
  undefined4 uStack_9a8;
  undefined8 uStack_9a4;
  undefined4 uStack_99c;
  undefined4 uStack_998;
  undefined4 uStack_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined4 uStack_984;
  undefined8 uStack_980;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined4 uStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  undefined4 uStack_944;
  undefined4 uStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  int *piStack_930;
  int *piStack_92c;
  int *piStack_928;
  int *piStack_924;
  int *piStack_920;
  int *piStack_91c;
  int ******ppppppiStack_918;
  undefined4 uStack_914;
  int *piStack_910;
  int *piStack_90c;
  int *piStack_908;
  int *piStack_904;
  int *piStack_900;
  uint uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 *puStack_8ec;
  undefined4 *puStack_8e8;
  int *piStack_8e4;
  int *piStack_8e0;
  undefined4 *puStack_8dc;
  int *piStack_8d8;
  int iStack_8d4;
  int iStack_8d0;
  int *piStack_8cc;
  int *piStack_8c8;
  int *piStack_8c4;
  int *piStack_8c0;
  int iStack_8bc;
  int iStack_8b8;
  int iStack_8b4;
  int *piStack_8b0;
  int *piStack_8ac;
  int *piStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  int *piStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  int *piStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  int *piStack_86c;
  int *piStack_868;
  int *piStack_864;
  int *piStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  int *piStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  int *piStack_824;
  int iStack_820;
  int iStack_81c;
  int iStack_818;
  int *piStack_814;
  int *piStack_810;
  int *piStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  int *piStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  int *piStack_7f4;
  int iStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  int *piStack_7e4;
  int iStack_7e0;
  undefined4 uStack_7dc;
  undefined4 uStack_7d8;
  int *piStack_7d4;
  int *piStack_7d0;
  int *piStack_7cc;
  int *piStack_7c8;
  int *piStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  int *piStack_7b8;
  int *piStack_7b4;
  int *piStack_7b0;
  int *piStack_7ac;
  int *piStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  int *piStack_79c;
  int *piStack_798;
  int *piStack_794;
  int *piStack_790;
  int *piStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  int *piStack_780;
  int *piStack_77c;
  int *piStack_778;
  int *piStack_774;
  int *piStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  int *piStack_764;
  int aiStack_760 [3];
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  int iStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  int *piStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  int *piStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  int *piStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  int *piStack_710;
  int *piStack_70c;
  int *piStack_708;
  int iStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  int *piStack_6f8;
  undefined4 uStack_6f4;
  undefined4 *puStack_6f0;
  int *piStack_6ec;
  int iStack_6e8;
  char cStack_6e4;
  int *piStack_6e0;
  int *piStack_6dc;
  int iStack_6d8;
  undefined1 auStack_6d4 [4];
  int *piStack_6d0;
  undefined *puStack_6bc;
  int iStack_6b8;
  int ******ppppppiStack_6b4;
  int iStack_6b0;
  undefined1 *puStack_6ac;
  undefined8 uStack_6a0;
  int *****pppppiStack_648;
  undefined4 uStack_644;
  int *piStack_640;
  undefined4 uStack_63c;
  int *piStack_634;
  undefined4 *puStack_630;
  undefined4 *puStack_62c;
  uint uStack_628;
  int iStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  int iStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 *puStack_5f0;
  uint uStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  int *piStack_5e0;
  undefined *puStack_5cc;
  int iStack_5c8;
  int *****pppppiStack_5c4;
  int iStack_5c0;
  undefined1 *puStack_5bc;
  undefined8 uStack_5b0;
  int ****ppppiStack_558;
  undefined4 uStack_554;
  int *piStack_550;
  undefined4 uStack_54c;
  int *piStack_53c;
  undefined4 *puStack_538;
  undefined4 *puStack_534;
  int *piStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 *puStack_4f8;
  int iStack_4f4;
  int iStack_4f0;
  int iStack_4ec;
  undefined4 uStack_4e8;
  undefined1 auStack_4e4 [4];
  int *piStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int ****ppppiStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  undefined8 uStack_4b0;
  int ***pppiStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  int *piStack_430;
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  int *piStack_424;
  undefined8 uStack_420;
  int iStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 *puStack_3bc;
  int iStack_3b8;
  int iStack_3b4;
  undefined *puStack_3b0;
  int *piStack_3ac;
  int iStack_3a8;
  undefined1 auStack_3a4 [4];
  undefined *puStack_3a0;
  undefined *puStack_38c;
  int iStack_388;
  int ***pppiStack_384;
  int iStack_380;
  undefined1 *puStack_37c;
  undefined8 uStack_370;
  int **ppiStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  uint uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined8 *puStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined8 uStack_2b4;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined8 uStack_284;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  undefined4 uStack_22c;
  int iStack_228;
  char *pcStack_224;
  undefined *puStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined *puStack_210;
  undefined *puStack_20c;
  char *pcStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  undefined *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  char *pcStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined *puStack_180;
  char *pcStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined *puStack_144;
  undefined *puStack_140;
  char *pcStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined *puStack_114;
  char *pcStack_110;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined *puStack_fc;
  char *pcStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  char *pcStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined *puStack_84;
  char *pcStack_80;
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined8 uStack_44;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141cabc == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar2;
    uVar2 = func_0x00e8e864(0x800002ae);
    *(undefined4 *)PTR_DAT_0127d12c = uVar2;
    cRam0141cabc = '\x01';
  }
  uVar2 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uVar2 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  *(undefined4 *)(param_1 + 0xb8) = uVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_000c7076;
  iVar3 = GameMode::IsVSMode(iVar3,0);
  puVar15 = PTR_DAT_0127cd10;
  if (iVar3 == 1) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 == 3 || iVar3 == 0xe) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x5c));
      iVar4 = *(int *)PTR_DAT_0127cd10;
      uVar2 = extraout_s1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)(param_1 + 0x44);
        iVar4 = *(int *)puVar15;
        uVar2 = extraout_s1_00;
      }
      uVar25 = FloatVectorMult(unaff_d8,CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc)
                                                ),2,0x20);
      *(int *)(param_1 + 0x5c) = (int)uVar25;
    }
    if (iVar3 != 10 && iVar3 != 0x28) goto LAB_000c7058;
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      iVar3 = UnityEngine.Component::GetComponent<GUILayer>(iVar3,*(undefined4 *)PTR_DAT_0127d12c);
      iVar4 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      puVar15 = PTR_DAT_0127cd10;
      if (iVar4 == 1) {
        if (iVar3 == 0) goto LAB_000c7076;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x10));
        iVar4 = *(int *)PTR_DAT_0127cd10;
        uVar2 = extraout_s1_01;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
            uVar2 = extraout_s1_02;
          }
          iVar4 = *(int *)puVar15;
        }
        uVar25 = FloatVectorMult(unaff_d8,CONCAT44(uVar2,*(undefined4 *)
                                                          (*(int *)(iVar4 + 0x50) + 0x14)),2,0x20);
        *(int *)(iVar3 + 0x10) = (int)uVar25;
        unaff_r6 = puVar15;
      }
      goto LAB_000c7058;
    }
  }
  else {
LAB_000c7058:
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xa4);
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = 0xc61c3c00;
        *(undefined4 *)(iVar4 + 0xc) = uVar2;
        *(undefined1 *)(iVar3 + 0xc) = 1;
        return 1.4013e-45;
      }
      iVar8 = func_0x00e899f0();
      iVar8 = *(int *)(iVar8 + 8);
      iStack_24 = iVar3;
      uStack_20 = (int)register0x00000054 + -8;
      fVar9 = (float)UnityEngine.Time::get_time(0,0);
      if (iVar8 != 0) {
        *(float *)(iVar8 + 8) = fVar9;
        return fVar9;
      }
      iVar3 = func_0x00e899f0();
      if (*(char *)(iVar3 + 0xc) != '\0') {
        uVar2 = UnityEngine.Time::get_time(0,0);
        iVar8 = *(int *)(iVar3 + 8);
        if (iVar8 == 0) {
          iVar8 = func_0x00e899f0();
          if (*(int *)(iVar8 + 8) != 0) {
            return *(float *)(*(int *)(iVar8 + 8) + 0xc);
          }
          iVar8 = func_0x00e899f0(0);
          uStack_44 = CONCAT44((int)register0x00000054 + -0x38,iVar3);
          if (*(char *)(iVar8 + 0xc) == '\0') {
            return 0.0;
          }
          uVar10 = UnityEngine.Time::get_time(0,0);
          uVar25 = in_q8._0_8_;
          iVar3 = *(int *)(iVar8 + 8);
          uVar2 = extraout_s0_08;
          if (iVar3 != 0) {
            uVar25 = CONCAT44(uVar10,uVar10);
            uVar2 = *(undefined4 *)(iVar3 + 8);
          }
          uVar25 = FloatVectorSub(uVar25,CONCAT44(extraout_s1_10,uVar2),2,0x20);
          if (iVar3 == 0) {
            iVar3 = func_0x00e899f0(uVar10);
            puStack_48 = (undefined4 *)0x1994d1;
            iStack_50 = iVar4;
            iStack_4c = (int)&uStack_44 + 4;
            uStack_58._4_4_ = iVar8;
            if (cRam0141dc80 == '\0') {
              uVar2 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar2;
              uVar2 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar2;
              cRam0141dc80 = '\x01';
            }
            puVar16 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar3 + 0x10) = 1;
            *(undefined1 *)(iVar3 + 0x11) = 1;
            *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar3 + 0x18) = 1;
            *(undefined1 *)(iVar3 + 0x19) = 1;
            *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
            puVar15 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar16;
            *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar15;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar9 = (float)(*pcRam014249f4)(iVar3);
            return fVar9;
          }
          fVar9 = *(float *)(iVar3 + 0xc);
          if ((float)uVar25 < *(float *)(iVar3 + 0xc)) {
            fVar9 = (float)uVar25;
          }
          return fVar9;
        }
        uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                CONCAT44(extraout_s1_09,*(undefined4 *)(iVar8 + 8)),2,0x20);
        if (*(float *)(iVar8 + 0xc) < (float)uVar25) {
          return 1.4013e-45;
        }
      }
      return 0.0;
    }
  }
LAB_000c7076:
  iVar3 = func_0x00e899f0();
  uStack_20 = 0xc707b;
  pcVar14 = &cRam0141cac0;
  uStack_44 = unaff_d8;
  iStack_24 = (int)register0x00000054 + -8;
  if (cRam0141cac0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cac0 = '\x01';
  }
  uStack_58 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  iStack_50 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(iVar3 + 0x90) = uVar2;
  if (*(int *)(iVar3 + 0x38) == 0) {
LAB_000c72d4:
    if (*(int *)(iVar3 + 0x3c) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x5c));
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      uVar25 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1_05,*(undefined4 *)(iVar3 + 0x9c)),2,0x20);
      uVar25 = FloatVectorAdd(unaff_d8,uVar25,2);
      fVar9 = (float)uVar25;
      *(float *)(iVar3 + 0x5c) = fVar9;
      if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000c7740;
      uVar2 = Player::GetTransform(*(int *)(iVar3 + 0x3c),0);
      *(undefined4 *)(iVar3 + 0x34) = uVar2;
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar4 == 1) {
        fVar9 = extraout_s0_02;
        if (*(int *)(iVar3 + 0x3c) == 0) goto LAB_000c7740;
        iVar4 = Player::InPlayingState(*(int *)(iVar3 + 0x3c),0);
        if (iVar4 == 1) {
          uVar2 = UnityEngine.Time::get_time(0,0);
          uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                  CONCAT44(extraout_s1_06,*(undefined4 *)(iVar3 + 0x80)),2,0x20);
          fVar9 = (float)uVar25;
          if (fVar9 < *(float *)(iVar3 + 0xa0)) {
            if (*(int *)(iVar3 + 0xa8) != 0) {
              iVar4 = Timer::Ready(*(int *)(iVar3 + 0xa8),0);
              fVar9 = extraout_s0_03;
              if (iVar4 == 1) {
                if (*(int *)(iVar3 + 0x3c) != 0) {
                  unaff_r8 = (int *)0x0;
                  iVar4 = Player::GetTransform(*(int *)(iVar3 + 0x3c),0);
                  fVar9 = extraout_s0_04;
                  if (iVar4 != 0) {
                    UnityEngine.Transform::get_position(&uStack_e8,iVar4,0);
                    UnityEngine.Vector3::get_up(&uStack_f4,0,0);
                    uStack_214 = uStack_ec;
                    puStack_210 = (undefined *)0x3f800000;
                    puStack_20c = (undefined *)0x0;
                    UnityEngine.Vector3::op_Multiply(&uStack_100,0,uStack_f4,uStack_f0);
                    uStack_214 = uStack_e0;
                    puStack_210 = (undefined *)uStack_100;
                    puStack_20c = puStack_fc;
                    pcStack_208 = pcStack_f8;
                    piStack_204 = (int *)0x0;
                    UnityEngine.Vector3::op_Addition(&uStack_10c,0,uStack_e8,uStack_e4);
                    *(undefined4 *)(iVar3 + 0xb4) = uStack_104;
                    *(undefined8 *)(iVar3 + 0xac) = uStack_10c;
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    *(undefined4 *)(iVar3 + 0xb8) = uVar2;
                    pcVar14 = pcStack_f8;
                    unaff_r6 = puStack_fc;
                    fVar9 = extraout_s0_05;
                    if (*(int *)(iVar3 + 0xa8) != 0) {
                      fVar9 = (float)Timer::Do(*(int *)(iVar3 + 0xa8),0);
                      goto LAB_000c73f8;
                    }
                  }
                }
              }
              else {
LAB_000c73f8:
                if (*(int *)(iVar3 + 0x30) != 0) {
                  unaff_r8 = *(int **)(iVar3 + 0xac);
                  unaff_r11 = 0;
                  unaff_r6 = *(undefined **)(iVar3 + 0xb0);
                  uVar2 = *(undefined4 *)(iVar3 + 0xb4);
                  UnityEngine.Transform::get_position(&uStack_118,*(int *)(iVar3 + 0x30),0);
                  puStack_210 = (undefined *)uStack_118;
                  puStack_20c = puStack_114;
                  pcStack_208 = pcStack_110;
                  piStack_204 = (int *)0x0;
                  uStack_214 = uVar2;
                  UnityEngine.Vector3::op_Subtraction(&uStack_124,0,unaff_r8,unaff_r6);
                  uStack_5c = uStack_11c;
                  uStack_64 = uStack_124;
                  UnityEngine.Vector3::get_normalized(&uStack_130,&uStack_64,0);
                  uStack_214 = uStack_128;
                  puStack_210 = (undefined *)0x0;
                  fVar9 = (float)UnityEngine.Quaternion::LookRotation
                                           (&puStack_140,0,uStack_130,uStack_12c);
                  pcVar14 = *(char **)(iVar3 + 0x30);
                  if (pcVar14 != (char *)0x0) {
                    puStack_1f4 = puStack_140;
                    UnityEngine.Transform::get_rotation(&uStack_150,pcVar14,0);
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                            CONCAT44(extraout_s3_00,*(undefined4 *)(iVar3 + 0xb8)),2
                                            ,0x20);
                    uStack_200 = uStack_134;
                    unaff_r11 = 0;
                    fStack_1fc = (float)uVar25 / *(float *)(iVar3 + 0x98);
                    uStack_1f8 = 0;
                    piStack_204 = piStack_138;
                    pcStack_208 = pcStack_13c;
                    puStack_20c = puStack_1f4;
                    uStack_214 = uStack_148;
                    puStack_210 = puStack_144;
                    UnityEngine.Quaternion::Lerp(&uStack_160,0,uStack_150,uStack_14c);
                    uStack_214 = uStack_154;
                    puStack_210 = (undefined *)0x0;
                    fVar9 = (float)UnityEngine.Transform::set_rotation
                                             (pcVar14,uStack_160,uStack_15c,uStack_158);
                    unaff_r6 = puStack_144;
                    unaff_r8 = piStack_138;
                    if (*(int *)(iVar3 + 0x30) != 0) {
                      UnityEngine.Transform::get_forward(&uStack_16c,*(int *)(iVar3 + 0x30),0);
                      *(undefined4 *)(iVar3 + 0x50) = uStack_164;
                      *(undefined8 *)(iVar3 + 0x48) = uStack_16c;
                      goto LAB_000c74f4;
                    }
                  }
                }
              }
            }
            goto LAB_000c7740;
          }
        }
      }
    }
LAB_000c74f4:
    if (*(int *)(iVar3 + 0x40) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x5c));
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      uVar25 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1_07,*(undefined4 *)(iVar3 + 0x9c)),2,0x20);
      uVar25 = FloatVectorAdd(unaff_d8,uVar25,2);
      fVar9 = (float)uVar25;
      *(float *)(iVar3 + 0x5c) = fVar9;
      if (*(int *)(iVar3 + 0x40) == 0) goto LAB_000c7740;
      uVar2 = CMIGift::GetTransform(*(int *)(iVar3 + 0x40),0);
      *(undefined4 *)(iVar3 + 0x34) = uVar2;
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar4 == 1) {
        uVar2 = UnityEngine.Time::get_time(0,0);
        uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                CONCAT44(extraout_s1_08,*(undefined4 *)(iVar3 + 0x80)),2,0x20);
        fVar9 = (float)uVar25;
        if (fVar9 < *(float *)(iVar3 + 0xa0)) {
          if (*(int *)(iVar3 + 0xa8) != 0) {
            iVar4 = Timer::Ready(*(int *)(iVar3 + 0xa8),0);
            fVar9 = extraout_s0_06;
            if (iVar4 == 1) {
              if (*(int *)(iVar3 + 0x40) != 0) {
                CMIGift::GetPosition(&uStack_178,*(int *)(iVar3 + 0x40),0);
                *(undefined4 *)(iVar3 + 0xb4) = uStack_170;
                *(undefined8 *)(iVar3 + 0xac) = uStack_178;
                uVar2 = UnityEngine.Time::get_time(0,0);
                *(undefined4 *)(iVar3 + 0xb8) = uVar2;
                fVar9 = extraout_s0_07;
                if (*(int *)(iVar3 + 0xa8) != 0) {
                  fVar9 = (float)Timer::Do(*(int *)(iVar3 + 0xa8),0);
                  goto LAB_000c75b4;
                }
              }
            }
            else {
LAB_000c75b4:
              if (*(int *)(iVar3 + 0x30) != 0) {
                unaff_r8 = *(int **)(iVar3 + 0xac);
                unaff_r11 = 0;
                unaff_r6 = *(undefined **)(iVar3 + 0xb0);
                uVar2 = *(undefined4 *)(iVar3 + 0xb4);
                UnityEngine.Transform::get_position(&uStack_184,*(int *)(iVar3 + 0x30),0);
                puStack_210 = (undefined *)uStack_184;
                puStack_20c = puStack_180;
                pcStack_208 = pcStack_17c;
                piStack_204 = (int *)0x0;
                uStack_214 = uVar2;
                UnityEngine.Vector3::op_Subtraction(&uStack_190,0,unaff_r8,unaff_r6);
                uStack_68 = uStack_188;
                uStack_70 = uStack_190;
                UnityEngine.Vector3::get_normalized(&uStack_19c,&uStack_70,0);
                uStack_214 = uStack_194;
                puStack_210 = (undefined *)0x0;
                fVar9 = (float)UnityEngine.Quaternion::LookRotation
                                         (&puStack_1ac,0,uStack_19c,uStack_198);
                pcVar14 = *(char **)(iVar3 + 0x30);
                if (pcVar14 != (char *)0x0) {
                  puStack_1f4 = puStack_1ac;
                  UnityEngine.Transform::get_rotation(&uStack_1bc,pcVar14,0);
                  uVar2 = UnityEngine.Time::get_time(0,0);
                  uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                          CONCAT44(extraout_s3_01,*(undefined4 *)(iVar3 + 0xb8)),2,
                                          0x20);
                  uStack_200 = uStack_1a0;
                  unaff_r11 = 0;
                  fStack_1fc = (float)uVar25 / *(float *)(iVar3 + 0x98);
                  uStack_1f8 = 0;
                  piStack_204 = piStack_1a4;
                  pcStack_208 = pcStack_1a8;
                  puStack_20c = puStack_1f4;
                  uStack_214 = uStack_1b4;
                  puStack_210 = puStack_1b0;
                  UnityEngine.Quaternion::Lerp(&uStack_1cc,0,uStack_1bc,uStack_1b8);
                  uStack_214 = uStack_1c0;
                  puStack_210 = (undefined *)0x0;
                  fVar9 = (float)UnityEngine.Transform::set_rotation
                                           (pcVar14,uStack_1cc,uStack_1c8,uStack_1c4);
                  unaff_r6 = puStack_1b0;
                  unaff_r8 = piStack_1a4;
                  if (*(int *)(iVar3 + 0x30) != 0) {
                    UnityEngine.Transform::get_forward(&uStack_1d8,*(int *)(iVar3 + 0x30),0);
                    *(undefined4 *)(iVar3 + 0x50) = uStack_1d0;
                    *(undefined8 *)(iVar3 + 0x48) = uStack_1d8;
                    goto LAB_000c76ae;
                  }
                }
              }
            }
          }
          goto LAB_000c7740;
        }
      }
    }
LAB_000c76ae:
    uStack_214 = *(undefined4 *)(iVar3 + 0x4c);
    unaff_r6 = (undefined *)0x0;
    iVar4 = *(int *)(iVar3 + 0x30);
    puStack_210 = *(undefined **)(iVar3 + 0x50);
    puStack_20c = (undefined *)0x0;
    UnityEngine.Vector3::op_Multiply
              (&uStack_1e4,0,*(undefined4 *)(iVar3 + 0x5c),*(undefined4 *)(iVar3 + 0x48));
    puStack_210 = *(undefined **)(iVar3 + 0x90);
    puStack_20c = (undefined *)0x0;
    uStack_214 = uStack_1dc;
    fVar9 = (float)UnityEngine.Vector3::op_Multiply(puStack_210,&uStack_1f0,0,uStack_1e4,uStack_1e0)
    ;
    pcVar14 = (char *)0x0;
    if (iVar4 != 0) {
      uStack_214 = 0;
      puStack_210 = (undefined *)0x0;
      UnityEngine.Transform::Translate(iVar4,uStack_1f0,uStack_1ec,uStack_1e8);
      if (*(int *)(iVar3 + 0x44) == 0x14) {
        ReflectBack(iVar3);
      }
      fVar9 = (float)UnityEngine.Time::get_time(0,0);
      uVar25 = FloatVectorSub(CONCAT44(fVar9,fVar9),
                              CONCAT44(extraout_s3_02,*(undefined4 *)(iVar3 + 0x80)),2,0x20);
      if (*(float *)(iVar3 + 0x6c) < (float)uVar25) {
        uVar2 = UnityEngine.Component::get_gameObject(iVar3,0);
        fVar9 = (float)UnityEngine.Object::DestroyObject(0,uVar2,0);
      }
      return fVar9;
    }
  }
  else {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(iVar3 + 0x5c));
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
    uVar25 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s1_03,*(undefined4 *)(iVar3 + 0x9c)),2,0x20);
    uVar25 = FloatVectorAdd(unaff_d8,uVar25,2);
    fVar9 = (float)uVar25;
    *(float *)(iVar3 + 0x5c) = fVar9;
    if (*(int *)(iVar3 + 0x38) != 0) {
      uVar2 = Enemy::GetTransform(*(int *)(iVar3 + 0x38),0);
      *(undefined4 *)(iVar3 + 0x34) = uVar2;
      iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar4 == 1) {
        fVar9 = extraout_s0;
        if (*(int *)(iVar3 + 0x38) == 0) goto LAB_000c7740;
        pcVar14 = (char *)Enemy::GetState(*(int *)(iVar3 + 0x38),0);
        unaff_r6 = PTR_DAT_0127cac4;
        iVar4 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)unaff_r6;
        }
        if (pcVar14 != *(char **)(*(int *)(iVar4 + 0x50) + 0x14)) {
          uVar2 = UnityEngine.Time::get_time(0,0);
          uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                  CONCAT44(extraout_s1_04,*(undefined4 *)(iVar3 + 0x80)),2,0x20);
          fVar9 = (float)uVar25;
          if (fVar9 < *(float *)(iVar3 + 0xa0)) {
            if (*(int *)(iVar3 + 0xa8) != 0) {
              iVar4 = Timer::Ready(*(int *)(iVar3 + 0xa8),0);
              fVar9 = extraout_s0_00;
              if (iVar4 == 1) {
                if (*(int *)(iVar3 + 0x38) != 0) {
                  func_0x00e97d5c(&iStack_4c,0x28);
                  (*(code *)*puStack_48)(&uStack_7c,iStack_4c);
                  *(undefined4 *)(iVar3 + 0xb4) = uStack_74;
                  *(undefined8 *)(iVar3 + 0xac) = uStack_7c;
                  uVar2 = UnityEngine.Time::get_time(0,0);
                  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
                  fVar9 = extraout_s0_01;
                  if (*(int *)(iVar3 + 0xa8) != 0) {
                    fVar9 = (float)Timer::Do(*(int *)(iVar3 + 0xa8),0);
                    goto LAB_000c71d8;
                  }
                }
              }
              else {
LAB_000c71d8:
                if (*(int *)(iVar3 + 0x30) != 0) {
                  unaff_r8 = *(int **)(iVar3 + 0xac);
                  unaff_r11 = 0;
                  unaff_r6 = *(undefined **)(iVar3 + 0xb0);
                  uVar2 = *(undefined4 *)(iVar3 + 0xb4);
                  UnityEngine.Transform::get_position(&uStack_88,*(int *)(iVar3 + 0x30),0);
                  puStack_210 = (undefined *)uStack_88;
                  puStack_20c = puStack_84;
                  pcStack_208 = pcStack_80;
                  piStack_204 = (int *)0x0;
                  uStack_214 = uVar2;
                  UnityEngine.Vector3::op_Subtraction(&uStack_94,0,unaff_r8,unaff_r6);
                  iStack_50 = uStack_8c;
                  uStack_58 = uStack_94;
                  UnityEngine.Vector3::get_normalized(&uStack_a0,&uStack_58,0);
                  uStack_214 = uStack_98;
                  puStack_210 = (undefined *)0x0;
                  fVar9 = (float)UnityEngine.Quaternion::LookRotation
                                           (&puStack_b0,0,uStack_a0,uStack_9c);
                  pcVar14 = *(char **)(iVar3 + 0x30);
                  if (pcVar14 != (char *)0x0) {
                    puStack_1f4 = puStack_b0;
                    UnityEngine.Transform::get_rotation(&uStack_c0,pcVar14,0);
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    uVar25 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                            CONCAT44(extraout_s3,*(undefined4 *)(iVar3 + 0xb8)),2,
                                            0x20);
                    uStack_200 = uStack_a4;
                    unaff_r11 = 0;
                    fStack_1fc = (float)uVar25 / *(float *)(iVar3 + 0x98);
                    uStack_1f8 = 0;
                    piStack_204 = piStack_a8;
                    pcStack_208 = pcStack_ac;
                    puStack_20c = puStack_1f4;
                    uStack_214 = uStack_b8;
                    puStack_210 = puStack_b4;
                    UnityEngine.Quaternion::Lerp(&uStack_d0,0,uStack_c0,uStack_bc);
                    uStack_214 = uStack_c4;
                    puStack_210 = (undefined *)0x0;
                    fVar9 = (float)UnityEngine.Transform::set_rotation
                                             (pcVar14,uStack_d0,uStack_cc,uStack_c8);
                    unaff_r6 = puStack_b4;
                    unaff_r8 = piStack_a8;
                    if (*(int *)(iVar3 + 0x30) != 0) {
                      UnityEngine.Transform::get_forward(&uStack_dc,*(int *)(iVar3 + 0x30),0);
                      *(undefined4 *)(iVar3 + 0x50) = uStack_d4;
                      *(undefined8 *)(iVar3 + 0x48) = uStack_dc;
                      goto LAB_000c72d4;
                    }
                  }
                }
              }
            }
            goto LAB_000c7740;
          }
        }
      }
      goto LAB_000c72d4;
    }
  }
LAB_000c7740:
  iVar4 = func_0x00e899f0(fVar9);
  uStack_218 = 0xc7745;
  piStack_234 = unaff_r8;
  uStack_22c = unaff_r11;
  iStack_228 = iVar3;
  pcStack_224 = pcVar14;
  puStack_220 = unaff_r6;
  piStack_21c = &iStack_24;
  if (cRam0141cacc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cacc = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24c = 0;
  uStack_268 = 0;
  uStack_278 = 0;
  uStack_238 = 0;
  uStack_284 = 0;
  uStack_23c = 0;
  uStack_27c = 0;
  uStack_264 = uStack_274;
  uStack_260 = uStack_270;
  uStack_25c = uStack_26c;
  uStack_258 = uStack_274;
  uStack_254 = uStack_270;
  uStack_250 = uStack_26c;
  uStack_248 = uStack_274;
  uStack_244 = uStack_270;
  uStack_240 = uStack_26c;
  iVar3 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_position(&uStack_290,iVar3,0);
    puStack_2f0 = (undefined8 *)(iVar4 + 0x48);
    uStack_310 = *(undefined4 *)puStack_2f0;
    uStack_30c = *(undefined4 *)(iVar4 + 0x4c);
    uStack_308 = *(undefined4 *)(iVar4 + 0x50);
    puStack_304 = (undefined4 *)0x0;
    iStack_2ec = iVar4;
    UnityEngine.Ray::_ctor(&uStack_24c,uStack_290,uStack_28c,uStack_288);
    uVar26 = uStack_238;
    uVar23 = uStack_240;
    uVar22 = uStack_244;
    uVar10 = uStack_248;
    uVar2 = uStack_24c;
    puVar15 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    uVar13 = uStack_23c;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      uStack_2f4 = uStack_23c;
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c(iVar3,0,uStack_248,uStack_244);
        iVar3 = *(int *)puVar15;
      }
      uVar13 = uStack_2f4;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    uStack_310 = uVar23;
    uStack_308 = uVar26;
    uStack_2fc = 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar3 + 8) & 0x1f);
    puStack_304 = &uStack_278;
    uStack_300 = 0x40000000;
    uStack_2f8 = 0;
    uStack_30c = uVar13;
    iVar4 = UnityEngine.Physics::Raycast(0,uVar2,uVar10,uVar22);
    iVar3 = iStack_2ec;
    if (iVar4 != 1) {
      return 0.0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_29c,&uStack_278,0);
    uStack_310 = uStack_29c;
    uStack_30c = uStack_298;
    uStack_308 = uStack_294;
    puStack_304 = (undefined4 *)0x0;
    fVar9 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                              *(undefined4 *)(iVar3 + 0x50));
    if (fRam000c7a40 <= fVar9) {
      return 0.0;
    }
    uStack_310 = *(undefined4 *)(iVar3 + 0x50);
    unaff_r8 = (int *)0x0;
    uStack_30c = uStack_29c;
    uStack_308 = uStack_298;
    puStack_304 = (undefined4 *)uStack_294;
    uStack_300 = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_2a8,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    uStack_27c = uStack_2a0;
    uStack_284 = uStack_2a8;
    UnityEngine.Vector3::get_normalized(&uStack_2b4,&uStack_284,0);
    *(undefined4 *)(puStack_2f0 + 1) = uStack_2ac;
    *puStack_2f0 = uStack_2b4;
    iVar4 = *(int *)(iVar3 + 0x30);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_2c0,iVar4,0);
      uStack_310 = *(undefined4 *)(iVar3 + 0x50);
      uStack_30c = 0x40000000;
      uStack_308 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_2cc,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
      uStack_310 = uStack_2b8;
      uStack_30c = uStack_2cc;
      uStack_308 = uStack_2c8;
      puStack_304 = (undefined4 *)uStack_2c4;
      uStack_300 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_2d8,0,uStack_2c0,uStack_2bc);
      uStack_310 = 0;
      UnityEngine.Transform::LookAt(iVar4,uStack_2d8,uStack_2d4,uStack_2d0);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uStack_2dc = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2dc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar3 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_2e8,*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
        uStack_310 = uStack_2e0;
        uStack_30c = 0;
        AudioManager::PlaySoundAt(iVar4,uVar2,uStack_2e8,uStack_2e4);
        return 1.4013e-45;
      }
    }
  }
  uVar25 = func_0x00e899f0();
  cVar1 = cRam0141cac4;
  iStack_3b8 = (int)uVar25;
  uStack_314 = 0xc7a3f;
  puStack_37c = (undefined1 *)&uStack_450;
  iStack_388 = iRam000c8180 + 0xc7a86;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  iStack_380 = (uRam000c8184 | 1) + 0xc7a96;
  pppiStack_384 = &ppiStack_318;
  uStack_370 = unaff_d8;
  ppiStack_318 = &piStack_21c;
  __Unwind_SjLj_Register(auStack_3a4,iStack_380,iStack_388,extraout_r3);
  if (cVar1 == '\0') {
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_3a0 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac4 = '\x01';
  }
  piVar17 = (int *)PTR_DAT_0127cb14;
  uStack_3cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar19 = &iStack_3d0;
  iStack_3d0 = 0;
  if (*(char *)(iStack_3b8 + 0x76) == '\0') goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_3a0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar15 = (undefined *)0xffffffff;
  puStack_3a0 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  piVar21 = piVar19;
  if (iVar3 != 0) {
    puStack_3a0 = (undefined *)0xffffffff;
    iStack_3b4 = GameApp::GetGameWorld(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      puStack_3a0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar2 = 0xffffffff;
    puStack_3a0 = (undefined *)0xffffffff;
    puVar15 = (undefined *)0x0;
    puStack_3b0 = (undefined *)Enemy::GetEnemyByCollider(0,(int)((ulonglong)uVar25 >> 0x20),0);
    puStack_3a0 = (undefined *)0xffffffff;
    iVar3 = UnityEngine.Random::Range(0,0,100,0);
    puStack_3a0 = (undefined *)0xffffffff;
    piStack_3ac = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_3a0 = (undefined *)0xffffffff;
    DamageProperty::_ctor(piStack_3ac,0);
    if (piStack_3ac == (int *)0x0) goto LAB_000c8160;
    piStack_3ac[5] = *(int *)(iStack_3b8 + 0x70);
    puVar15 = (undefined *)(uint)(iVar3 < 0x50);
    *(bool *)(piStack_3ac + 10) = iVar3 < 0x50;
    *(char *)((int)piStack_3ac + 0x29) = *(char *)(iStack_3b8 + 0x74);
    piStack_3ac[6] = *(int *)(iStack_3b8 + 0x44);
    puVar16 = puVar15;
    if (puStack_3b0 == (undefined *)0x0) goto LAB_000c8150;
    iVar3 = -1;
    puStack_3a0 = (undefined *)0xffffffff;
    iVar4 = UnityEngine.Object::get_name(puStack_3b0,0);
    if (iVar4 == 0) {
LAB_000c815a:
      puStack_3a0 = (undefined *)iVar3;
      func_0x00e899f0();
    }
    else {
      puStack_3a0 = (undefined *)0xffffffff;
      iVar3 = System.String::StartsWith(iVar4,*(undefined4 *)PTR_DAT_0127cf98,0);
      if (iVar3 != 1) {
LAB_000c7faa:
        puStack_3a0 = (undefined *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(puStack_3b0,0);
        puVar16 = PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_3a0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar16;
        }
        piVar21 = piVar19;
        puVar15 = puVar16;
        if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
          iVar3 = -1;
          puStack_3a0 = (undefined *)0xffffffff;
          uVar10 = UnityEngine.Object::get_name(puStack_3b0,0);
          puStack_3a0 = (undefined *)0xffffffff;
          uVar10 = System.Int32::Parse(0,uVar10,0);
          if (iStack_3b4 == 0) goto LAB_000c815a;
          puStack_3a0 = (undefined *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_3b4,uVar10,0);
          if (iVar3 != 0) {
            puStack_3a0 = (undefined *)0xffffffff;
            DoPenetrateDamage(iStack_3b8);
          }
        }
        puStack_3a0 = (undefined *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(puStack_3b0,0);
        iVar4 = *(int *)puVar16;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_3a0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar16;
        }
        if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
          puStack_3a0 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar3 = -1;
        puStack_3a0 = (undefined *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          puStack_3a0 = (undefined *)0xffffffff;
          iVar4 = GameApp::GetGameMode(iVar4,0);
          if (iVar4 != 0) {
            puStack_3a0 = (undefined *)0xffffffff;
            iVar3 = GameMode::get_ModePlay(iVar4,0);
            if ((iVar3 != 9) || (*(char *)(iStack_3b8 + 0x74) == '\0')) {
LAB_000c811a:
              fVar9 = (float)__Unwind_SjLj_Unregister(auStack_3a4);
              return fVar9;
            }
            puVar16 = (undefined *)0xffffffff;
            puStack_3a0 = (undefined *)0xffffffff;
            uVar10 = UnityEngine.Object::get_name(puStack_3b0,0);
            puStack_3a0 = (undefined *)0xffffffff;
            iVar3 = CMIGift::GetIdByName(0,uVar10,0);
            if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
              puStack_3a0 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_3a0 = (undefined *)0xffffffff;
            iVar4 = GameApp::GetInstance(0,0);
            if (iVar4 != 0) {
              puVar15 = (undefined *)0xffffffff;
              puStack_3a0 = (undefined *)0xffffffff;
              iVar4 = GameApp::GetGameWorld(iVar4,0);
              if (iVar4 != 0) {
                puStack_3a0 = (undefined *)0xffffffff;
                iVar3 = GameWorld::GetGiftWithId(iVar4,iVar3,0);
                if (iVar3 != 0) {
                  puStack_3a0 = (undefined *)0xffffffff;
                  DoGiftDamage(iStack_3b8);
                }
                goto LAB_000c811a;
              }
              goto LAB_000c8166;
            }
          }
          goto LAB_000c8150;
        }
        goto LAB_000c815a;
      }
      if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
        puStack_3a0 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar2 = 0xffffffff;
      puStack_3a0 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      puVar16 = puStack_3b0;
      if (iVar3 == 0) goto LAB_000c8160;
      puStack_3a0 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      puStack_3a0 = (undefined *)0xffffffff;
      uVar10 = UnityEngine.Object::get_name(puVar16,0);
      if (iVar3 == 0) {
LAB_000c8150:
        puStack_3a0 = (undefined *)0xffffffff;
        func_0x00e899f0();
        puVar15 = puVar16;
        goto LAB_000c815a;
      }
      puStack_3a0 = (undefined *)0xffffffff;
      iStack_3a8 = GameWorld::GetEnemyByID(iVar3,uVar10,0);
      if (iStack_3a8 == 0) goto LAB_000c7faa;
      piStack_430 = piVar17;
      if (*(int *)(iStack_3b8 + 0xbc) == 0) goto LAB_000c8150;
      puStack_3a0 = (undefined *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&iStack_3e0,*(int *)(iStack_3b8 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
      iStack_3d0 = iStack_3e0;
      uStack_3cc = uStack_3dc;
      uStack_3c8 = uStack_3d8;
      uStack_3c4 = uStack_3d4;
      puStack_42c = (undefined4 *)PTR_DAT_0127d178;
      puStack_428 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        puStack_3a0 = (undefined *)0x3;
        iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&iStack_3d0,*puStack_42c);
        if (iVar3 != 1) {
          unaff_r8 = (int *)0x0;
          break;
        }
        puStack_3a0 = (undefined *)0x4;
        piStack_424 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&iStack_3d0,*puStack_428);
        puStack_3a0 = (undefined *)0x1;
        iVar3 = Enemy::get_EnemyID(iStack_3a8,0);
        unaff_r8 = piStack_424;
        if (piStack_424 == (int *)0x0) {
          puStack_3a0 = (undefined *)0x2;
          iVar3 = func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (iVar3 != unaff_r8[2]);
      piVar19 = &iStack_3d0;
      puVar15 = (undefined *)0x0;
      uVar2 = 0xffffffff;
      iStack_3f0 = iStack_3d0;
      uStack_3ec = uStack_3cc;
      uStack_3e8 = uStack_3c8;
      uStack_3e4 = uStack_3c4;
      puStack_3a0 = (undefined *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      piVar21 = piVar19;
      if (iVar3 != 0) {
        puStack_3a0 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_3c0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_3a0 = (undefined *)0xffffffff;
        (*(code *)*puStack_3bc)(uStack_3c0);
        piVar21 = piStack_430;
        piVar17 = piVar21;
        if (unaff_r8 == (int *)0x0) {
          uVar2 = 0xffffffff;
          iVar3 = *(int *)(iStack_3b8 + 0xbc);
          puStack_3a0 = (undefined *)0xffffffff;
          unaff_r8 = (int *)Enemy::get_EnemyID(iStack_3a8,0);
          puStack_3a0 = (undefined *)0xffffffff;
          uVar10 = UnityEngine.Time::get_time(0,0);
          puStack_3a0 = (undefined *)0xffffffff;
          puVar15 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          puStack_3a0 = (undefined *)0xffffffff;
          System.Object::_ctor(puVar15,0);
          *(int **)(puVar15 + 8) = unaff_r8;
          *(undefined4 *)(puVar15 + 0xc) = uVar10;
          if (iVar3 == 0) goto LAB_000c8160;
          puStack_3a0 = (undefined *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar3,puVar15,*(undefined4 *)PTR_DAT_0127d26c);
        }
        else {
          puStack_3a0 = (undefined *)0xffffffff;
          iVar3 = PenerateHitInfo::CouldHit();
          piVar21 = piVar19;
          if (iVar3 != 1) goto LAB_000c7faa;
        }
        puVar15 = (undefined *)0xffffffff;
        puStack_3a0 = (undefined *)0xffffffff;
        unaff_r8 = (int *)0x0;
        iVar3 = Enemy::GetTransform(iStack_3a8,0);
        piVar19 = piStack_3ac;
        if (iVar3 == 0) goto LAB_000c8166;
        puStack_3a0 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_3fc,iVar3,0);
        puStack_3a0 = (undefined *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_408,0,0);
        puStack_3a0 = (undefined *)0xffffffff;
        uStack_450 = uStack_400;
        uStack_44c = 0x40000000;
        uStack_448 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_414,0,uStack_408,uStack_404);
        puStack_3a0 = (undefined *)0xffffffff;
        uStack_450 = uStack_3f4;
        uStack_44c = uStack_414;
        uStack_448 = uStack_410;
        uStack_444 = uStack_40c;
        uStack_440 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_420,0,uStack_3fc,uStack_3f8);
        piStack_3ac[9] = iStack_418;
        *(undefined8 *)(piStack_3ac + 7) = uStack_420;
        puStack_3a0 = (undefined *)0xffffffff;
        Enemy::HitEnemy(iStack_3a8,piVar19,0);
        uVar2 = uStack_410;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    puStack_3a0 = (undefined *)uVar2;
    func_0x00e899f0();
  }
LAB_000c8166:
  puStack_3a0 = puVar15;
  uVar2 = func_0x00e899f0();
  puStack_3a0 = (undefined *)0xffffffff;
  func_0x00085808(uVar2);
  puStack_3a0 = (undefined *)0xffffffff;
  iStack_4f4 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141cad4;
  iStack_4f0 = extraout_r3_00 << 4;
  uStack_454 = 0xc8181;
  puStack_4bc = (undefined1 *)&piStack_550;
  iStack_4c8 = iRam000c86ec + 0xc81c4;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  iStack_4c0 = (uRam000c86f0 | 1) + 0xc81d8;
  ppppiStack_4c4 = &pppiStack_458;
  uStack_4b0 = unaff_d8;
  pppiStack_458 = &ppiStack_318;
  __Unwind_SjLj_Register(auStack_4e4);
  if (cVar1 == '\0') {
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar2;
    cRam0141cad4 = '\x01';
  }
  piVar17 = (int *)PTR_DAT_0127cb14;
  uStack_508 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_500 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar20 = &uStack_50c;
  uStack_50c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_4e0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar2 = 0xffffffff;
  piStack_4e0 = (int *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000c86c4:
    piStack_4e0 = (int *)uVar2;
    func_0x00e899f0();
LAB_000c86ca:
    piStack_4e0 = puVar20;
    func_0x00e899f0();
    piStack_4e0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_4e0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_4e0 = (int *)0xffffffff;
    iStack_4ec = GameApp::GetGameWorld(iVar3,0);
    if (iStack_4ec == 0) goto LAB_000c86ba;
    uVar2 = 0xffffffff;
    piStack_4e0 = (int *)0xffffffff;
    uStack_4e8 = GameWorld::GetPlayer(iStack_4ec,0);
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c86c4;
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) goto LAB_000c86ba;
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if ((iVar3 != 1) || (*(char *)(iStack_4f4 + 0x74) == '\0')) goto LAB_000c8686;
    piStack_53c = piVar17;
    if (*(int *)(iStack_4f4 + 0xbc) == 0) goto LAB_000c86ba;
    piStack_4e0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_51c,*(int *)(iStack_4f4 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    uStack_50c = uStack_51c;
    uStack_508 = uStack_518;
    uStack_504 = uStack_514;
    uStack_500 = uStack_510;
    puStack_538 = (undefined4 *)PTR_DAT_0127d178;
    puStack_534 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_4e0 = (int *)0x4;
      iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_50c,*puStack_538);
      if (iVar3 != 1) {
        piVar17 = (int *)0x0;
        break;
      }
      piStack_4e0 = (int *)0x5;
      piStack_530 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                           get_Current(&uStack_50c,*puStack_534);
      if (iStack_4f0 == 0) {
        piStack_4e0 = (int *)0x1;
        func_0x00e899f0();
      }
      piStack_4e0 = (int *)0x2;
      iVar3 = Player::GetUserID(iStack_4f0,0);
      piVar17 = piStack_530;
      if (piStack_530 == (int *)0x0) {
        piStack_4e0 = (int *)0x3;
        iVar3 = func_0x00e899f0();
      }
    } while (iVar3 != piVar17[2]);
    piVar21 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    puVar20 = (undefined4 *)0xffffffff;
    uStack_52c = uStack_50c;
    uStack_528 = uStack_508;
    uStack_524 = uStack_504;
    uStack_520 = uStack_500;
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar3 == 0) goto LAB_000c86ca;
    piStack_4e0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_4fc,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_4e0 = (int *)0xffffffff;
    (*(code *)*puStack_4f8)(uStack_4fc);
    uVar2 = 1;
    if (piVar17 == (int *)0x0) {
      if (iStack_4f0 == 0) goto LAB_000c86ba;
      iVar4 = *(int *)(iStack_4f4 + 0xbc);
      puVar20 = (undefined4 *)0xffffffff;
      piStack_4e0 = (int *)0xffffffff;
      unaff_r8 = (int *)Player::GetUserID(iStack_4f0,0);
      piStack_4e0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Time::get_time(0,0);
      piStack_4e0 = (int *)0xffffffff;
      piVar17 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_4e0 = (int *)0xffffffff;
      System.Object::_ctor(piVar17,0);
      piVar17[2] = (int)unaff_r8;
      piVar17[3] = iVar3;
      if (iVar4 == 0) goto LAB_000c86ca;
      piStack_4e0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar4,piVar17,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_4e0 = (int *)0xffffffff;
      iVar3 = PenerateHitInfo::CouldHit(piVar17);
      if (iVar3 != 1) goto LAB_000c8686;
    }
    piVar19 = piStack_53c;
    puVar20 = (undefined4 *)0xffffffff;
    uVar2 = 0xffffffff;
    piStack_4e0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4b8,0);
    if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
      piStack_4e0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    piVar17 = piVar19;
    if (iVar3 == 0) {
LAB_000c86ba:
      piStack_4e0 = (int *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    uVar2 = 0xffffffff;
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) goto LAB_000c86c4;
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameMode::IsTeamMode(iVar3,0);
    if (iVar3 == 1) {
      if (iStack_4f0 == 0) goto LAB_000c86ba;
      piStack_4e0 = (int *)0xffffffff;
      uVar2 = Player::GetUserID(iStack_4f0,0);
      piStack_4e0 = (int *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_4ec,uVar2,0);
      if (iVar3 == 0) goto LAB_000c8686;
      piStack_4e0 = (int *)0xffffffff;
      iVar3 = Player::IsSameTeam(iVar3,uStack_4e8,0);
      if (iVar3 != 0) goto LAB_000c8686;
    }
    uVar2 = 0xffffffff;
    if (iStack_4f0 == 0) goto LAB_000c86ba;
    unaff_r8 = (int *)0xffffffff;
    piVar17 = (int *)(int)*(short *)(iStack_4f4 + 0x70);
    piStack_4e0 = (int *)0xffffffff;
    puVar20 = (undefined4 *)Player::GetUserID(iStack_4f0,0);
    piVar21 = (int *)(uint)*(byte *)(iStack_4f4 + 0x44);
    piStack_4e0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    piStack_4e0 = (int *)0xffffffff;
    uStack_54c = 0;
    piStack_550 = piVar21;
    PlayerHitPlayerRequest::_ctor(uVar2,piVar17,puVar20,0);
    if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
      piStack_4e0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c86ba;
    piVar17 = (int *)0xffffffff;
    piStack_4e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 != 0) {
      piStack_4e0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar3,uVar2,0);
LAB_000c8686:
      fVar9 = (float)__Unwind_SjLj_Unregister(auStack_4e4);
      return fVar9;
    }
  }
  piStack_4e0 = piVar17;
  func_0x00e899f0();
  uStack_5ec = (uint)puVar20 >> 7;
  iStack_5e8 = extraout_r3_01 << 4;
  uStack_554 = 0xc86ed;
  puStack_5bc = (undefined1 *)&piStack_640;
  iStack_5c8 = iRam000c8b34 + 0xc8730;
  uVar18 = (uint)bRam0141cadc;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  iStack_5c0 = (uRam000c8b38 | 1) + 0xc8744;
  pppppiStack_5c4 = &ppppiStack_558;
  uStack_5b0 = unaff_d8;
  ppppiStack_558 = &pppiStack_458;
  __Unwind_SjLj_Register(auStack_5e4);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    bRam0141cadc = 1;
  }
  uStack_600 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar17 = &iStack_604;
  iStack_604 = 0;
  piStack_634 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_5e0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_5e0 = (int *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    piStack_5e0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    piStack_5e0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    piStack_5e0 = piVar17;
    func_0x00e899f0();
    piStack_5e0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_5e0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_5e0 = (int *)0xffffffff;
    GameApp::GetGameWorld(iVar3,0);
    if (iStack_5e8 == 0) goto LAB_000c8acc;
    if (*(int *)(uStack_5ec + 0xbc) == 0) goto LAB_000c8b06;
    piStack_5e0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&iStack_614,*(int *)(uStack_5ec + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    iStack_604 = iStack_614;
    uStack_600 = uStack_610;
    uStack_5fc = uStack_60c;
    uStack_5f8 = uStack_608;
    puStack_630 = (undefined4 *)PTR_DAT_0127d178;
    puStack_62c = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_5e0 = (int *)0x3;
      iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&iStack_604,*puStack_630);
      if (iVar3 != 1) {
        uVar18 = 0;
        break;
      }
      piStack_5e0 = (int *)0x4;
      uStack_628 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&iStack_604,*puStack_62c);
      piStack_5e0 = (int *)0x1;
      iVar3 = CMIGift::GetId(iStack_5e8,0);
      uVar18 = uStack_628;
      if (uStack_628 == 0) {
        piStack_5e0 = (int *)0x2;
        iVar3 = func_0x00e899f0();
      }
    } while (iVar3 != *(int *)(uVar18 + 8));
    piVar21 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    piVar17 = (int *)0xffffffff;
    iStack_624 = iStack_604;
    uStack_620 = uStack_600;
    uStack_61c = uStack_5fc;
    uStack_618 = uStack_5f8;
    piStack_5e0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar3 == 0) goto LAB_000c8b10;
    piStack_5e0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_5f4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_5e0 = (int *)0xffffffff;
    (*(code *)*puStack_5f0)(uStack_5f4);
    if (uVar18 == 0) {
      piVar17 = (int *)0xffffffff;
      iVar3 = *(int *)(uStack_5ec + 0xbc);
      piStack_5e0 = (int *)0xffffffff;
      unaff_r8 = (int *)CMIGift::GetId(iStack_5e8,0);
      piStack_5e0 = (int *)0xffffffff;
      uVar2 = UnityEngine.Time::get_time(0,0);
      piStack_5e0 = (int *)0xffffffff;
      uVar18 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_5e0 = (int *)0xffffffff;
      System.Object::_ctor(uVar18,0);
      *(int **)(uVar18 + 8) = unaff_r8;
      *(undefined4 *)(uVar18 + 0xc) = uVar2;
      if (iVar3 == 0) goto LAB_000c8b10;
      piStack_5e0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar3,uVar18,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_5e0 = (int *)0xffffffff;
      iVar3 = PenerateHitInfo::CouldHit(uVar18);
      if (iVar3 != 1) goto LAB_000c8acc;
    }
    unaff_r8 = (int *)0xffffffff;
    uVar18 = (uint)*(short *)(uStack_5ec + 0x70);
    piStack_5e0 = (int *)0xffffffff;
    piVar17 = (int *)CMIGift::GetId(iStack_5e8,0);
    piVar21 = (int *)(uint)*(byte *)(uStack_5ec + 0x44);
    piStack_5e0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    piStack_5e0 = (int *)0xffffffff;
    uStack_63c = 0;
    piStack_640 = piVar21;
    PlayerHitItemRequest::_ctor(uVar2,uVar18,piVar17,0);
    if (((*(byte *)(*piStack_634 + 0xad) & 1) != 0) && (*(int *)(*piStack_634 + 0x60) == 0)) {
      piStack_5e0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_5e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c8b06;
    uVar18 = 0xffffffff;
    piStack_5e0 = (int *)0xffffffff;
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 != 0) {
      piStack_5e0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar3,uVar2,0);
LAB_000c8acc:
      fVar9 = (float)__Unwind_SjLj_Unregister(auStack_5e4);
      return fVar9;
    }
  }
  piStack_5e0 = (int *)uVar18;
  piStack_6ec = (int *)func_0x00e899f0();
  cVar1 = cRam0141cac8;
  piVar11 = (int *)(extraout_r3_02 * 0x10);
  uStack_644 = 0xc8b33;
  puStack_6ac = (undefined1 *)&piStack_910;
  piVar19 = (int *)&cRam0141cac8;
  iStack_6b8 = _DAT_000c9758 + 0xc8b80;
  puStack_6bc = PTR____gxx_personality_sj0_0127c070;
  iStack_6b0 = (_DAT_000c975c | 1) + 0xc8b90;
  ppppppiStack_6b4 = &pppppiStack_648;
  uStack_6a0 = unaff_d8;
  pppppiStack_648 = &ppppiStack_558;
  __Unwind_SjLj_Register(auStack_6d4);
  if (cVar1 == '\0') {
    piVar17 = (int *)0xffffffff;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar2;
    piStack_6d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac8 = '\x01';
  }
  uStack_744 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_740 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_73c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_704 = 0;
  uStack_71c = 0;
  piStack_708 = (int *)0x0;
  uStack_738 = 0;
  uStack_750 = 0;
  uStack_754 = 0;
  piStack_70c = (int *)0x0;
  iStack_748 = 0;
  uStack_74c = 0;
  uStack_734 = uStack_744;
  uStack_730 = uStack_740;
  piStack_72c = piStack_73c;
  uStack_728 = uStack_744;
  uStack_724 = uStack_740;
  piStack_720 = piStack_73c;
  uStack_718 = uStack_744;
  uStack_714 = uStack_740;
  piStack_710 = piStack_73c;
  uStack_700 = uStack_744;
  uStack_6fc = uStack_740;
  piStack_6f8 = piStack_73c;
  if ((char)piStack_6ec[0x32] != '\0') goto LAB_000ca068;
  piVar6 = piVar21;
  piVar5 = piVar11;
  if (piStack_6ec[0x11] == 10 || piStack_6ec[0x11] == 0x28) {
    piVar12 = (int *)0xffffffff;
    piStack_6d0 = (int *)0xffffffff;
    piVar19 = (int *)0x0;
    iVar3 = UnityEngine.Component::get_transform(piStack_6ec,0);
    if (iVar3 != 0) {
      piStack_6d0 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_760,iVar3,0);
      piVar17 = piStack_6ec;
      piStack_6ec[0x16] = aiStack_760[0];
      piStack_6d0 = (int *)0xffffffff;
      piStack_910 = (int *)0x0;
      iVar3 = UnityEngine.Mathf::Clamp(aiStack_760[0],0,aiStack_760[0],0x40a00000,0x41200000);
      piVar17[0x16] = iVar3;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_6d0 = piVar12;
    func_0x00e899f0();
    piVar7 = piVar19;
LAB_000ca0ac:
    piVar19 = piVar7;
    piStack_6d0 = piVar17;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_8e0 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_6d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar12 = (int *)0xffffffff;
    piStack_6d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_6d0 = (int *)0xffffffff;
    iStack_6e8 = GameApp::GetGameWorld(iVar3,0);
    if (iStack_6e8 == 0) goto LAB_000ca09c;
    piVar12 = (int *)0xffffffff;
    piStack_6d0 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_6e8,0);
    piStack_6d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_6d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) {
LAB_000ca09c:
      piStack_6d0 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar6 = piVar21;
      piVar5 = piVar11;
      goto LAB_000ca0a6;
    }
    piStack_6d0 = (int *)0xffffffff;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if ((iVar3 == 1) && ((char)piStack_6ec[0x1d] != '\0')) {
      if (piVar11 == (int *)0x0) goto LAB_000ca09c;
      piVar12 = (int *)0xffffffff;
      piStack_6d0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
      if (iVar3 == 0) goto LAB_000ca0a6;
      piStack_6d0 = (int *)0xffffffff;
      piVar19 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
      piVar12 = (int *)PTR_DAT_0127cc1c;
      iVar3 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        piStack_6d0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *piVar12;
      }
      if (piVar19 == *(int **)(*(int *)(iVar3 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar3 = piStack_6ec[0x11];
    if (iVar3 == 3 || iVar3 == 0xe) {
      piStack_8c0 = *(int **)PTR_DAT_0127d534;
    }
    else {
      puVar20 = (undefined4 *)PTR_DAT_0127d4b4;
      if (iVar3 == 0x13) {
        puVar20 = (undefined4 *)PTR_DAT_0127d504;
      }
      if (iVar3 == 0x15) {
        puVar20 = (undefined4 *)PTR_DAT_0127d508;
      }
      piStack_8c0 = (int *)*puVar20;
      if (iVar3 == 0x10) {
        piStack_6d0 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        piVar21 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar21 = piVar6;
        }
        unaff_r8 = piVar11;
        if (piStack_6ec[0xc] == 0) goto LAB_000ca09c;
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_76c,piStack_6ec[0xc],0);
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_77c,0,0);
        piStack_6d0 = (int *)0xffffffff;
        piStack_910 = piStack_764;
        piStack_90c = piStack_77c;
        piStack_908 = piStack_778;
        piStack_904 = piStack_774;
        piStack_900 = piStack_770;
        uStack_8fc = 0;
        UnityEngine.Object::Instantiate(0,piVar21,uStack_76c,uStack_768);
        piVar12 = piStack_774;
        piVar19 = piStack_764;
        piVar17 = piStack_770;
      }
    }
    if (*(char *)((int)piStack_6ec + 0x77) != '\0') {
      if (piVar11 != (int *)0x0) {
        piVar12 = (int *)0xffffffff;
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
        piVar6 = piVar21;
        if (iVar3 == 0) goto LAB_000ca0a6;
        piStack_6d0 = (int *)0xffffffff;
        piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
        piVar12 = (int *)PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          piStack_6d0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *piVar12;
        }
        if (piVar17 != *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
          piVar19 = (int *)0xffffffff;
          piStack_6d0 = (int *)0xffffffff;
          iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
          unaff_r8 = piVar11;
          if (iVar3 != 0) {
            piStack_6d0 = (int *)0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
            iVar3 = *piVar12;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              piStack_6d0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar3 = *piVar12;
            }
            piVar19 = (int *)0xffffffff;
            piVar21 = (int *)0x0;
            piVar17 = *(int **)(*(int *)(iVar3 + 0x50) + 0x10);
            piStack_6d0 = (int *)0xffffffff;
            iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
            piVar6 = piVar21;
            if (iVar3 != 0) {
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
              if (iVar3 != *(int *)(*(int *)(*piVar12 + 0x50) + 8) && piVar5 != piVar17)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar12 = (int *)0xffffffff;
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = ReflectBack(piStack_6ec);
        if (iVar3 != 0) goto LAB_000ca068;
        piStack_6d0 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_8c0,0);
        piVar21 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar21 = piVar6;
        }
        unaff_r8 = piVar11;
        if (piStack_6ec[0xc] != 0) {
          piStack_6d0 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_788,piStack_6ec[0xc],0);
          piStack_6d0 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_798,0,0);
          piStack_6d0 = (int *)0xffffffff;
          piStack_910 = piStack_780;
          piStack_90c = piStack_798;
          piStack_908 = piStack_794;
          piStack_904 = piStack_790;
          piStack_900 = piStack_78c;
          uStack_8fc = 0;
          UnityEngine.Object::Instantiate(0,piVar21,uStack_788,uStack_784);
          piStack_6d0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Component::get_gameObject(piStack_6ec,0);
          piStack_6d0 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar2,0);
          piVar21 = (int *)0x1;
          *(char *)(piStack_6ec + 0x32) = '\x01';
          piVar12 = piStack_780;
          piVar19 = piStack_790;
          piVar17 = piStack_78c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    piVar21 = (int *)0x0;
LAB_000c90c0:
    if (piStack_6ec[0x1e] == 0) {
LAB_000c9248:
      cStack_6e4 = (char)piVar21;
      if (*(char *)((int)piStack_6ec + 0x76) == '\0') {
        piStack_6d0 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_8c0,0);
        piVar21 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar21 = piVar6;
        }
        unaff_r8 = piVar11;
        if (piStack_6ec[0xc] == 0) goto LAB_000ca09c;
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_7c0,piStack_6ec[0xc],0);
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_7d0,0,0);
        piStack_6d0 = (int *)0xffffffff;
        piStack_910 = piStack_7b8;
        piStack_90c = piStack_7d0;
        piStack_908 = piStack_7cc;
        piStack_904 = piStack_7c8;
        piStack_900 = piStack_7c4;
        uStack_8fc = 0;
        UnityEngine.Object::Instantiate(0,piVar21,uStack_7c0,uStack_7bc);
        piStack_6d0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_6ec,0);
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(char *)(piStack_6ec + 0x32) = '\x01';
      }
      else if (*(char *)((int)piStack_6ec + 0x77) == '\0') {
        if (piVar11 == (int *)0x0) goto LAB_000ca09c;
        piVar12 = (int *)0xffffffff;
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
        piVar6 = piVar21;
        piVar5 = piVar11;
        if (iVar3 == 0) goto LAB_000ca0a6;
        piStack_6d0 = (int *)0xffffffff;
        piVar19 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
        piVar17 = (int *)PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          piStack_6d0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *piVar17;
        }
        if (piVar19 != *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
          piVar12 = (int *)0xffffffff;
          piStack_6d0 = (int *)0xffffffff;
          iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
          if (iVar3 == 0) goto LAB_000ca0a6;
          piStack_6d0 = (int *)0xffffffff;
          piVar19 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
          iVar3 = *piVar17;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_6d0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar17;
          }
          if (piVar19 != *(int **)(*(int *)(iVar3 + 0x50) + 0x10)) {
            piVar12 = (int *)0xffffffff;
            piStack_6d0 = (int *)0xffffffff;
            iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
            if (iVar3 == 0) goto LAB_000ca0a6;
            piStack_6d0 = (int *)0xffffffff;
            iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
            iVar4 = *piVar17;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              piStack_6d0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar4 = *piVar17;
            }
            if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_6d0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_6ec,0);
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(char *)(piStack_6ec + 0x32) = '\x01';
      }
LAB_000c94be:
      piVar17 = (int *)0xffffffff;
      piStack_6d0 = (int *)0xffffffff;
      piVar12 = (int *)0x0;
      piVar7 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_6d0 = (int *)0xffffffff;
      piStack_6e0 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_6d0 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_6e0,0);
      unaff_r8 = &iStack_704;
      piVar6 = piVar21;
      piVar5 = piVar11;
      if (piStack_6e0 == (int *)0x0) goto LAB_000ca0ac;
      piStack_6e0[5] = piStack_6ec[0x1c];
      piVar12 = (int *)(uint)((int)piVar7 < 0x50);
      *(bool *)(piStack_6e0 + 10) = (int)piVar7 < 0x50;
      *(char *)((int)piStack_6e0 + 0x29) = (char)piStack_6ec[0x1d];
      piStack_6e0[6] = piStack_6ec[0x11];
      piVar19 = piVar7;
      if (*(char *)((int)piStack_6ec + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_6d0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar12 = (int *)0xffffffff;
        piStack_6d0 = (int *)0xffffffff;
        piStack_6dc = (int *)Enemy::GetEnemyByCollider(0,piVar11,0);
        if (piStack_6dc == (int *)0x0) goto LAB_000ca0a6;
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Object::get_name(piStack_6dc,0);
        if (iVar3 == 0) goto LAB_000ca09c;
        piVar11 = (int *)0xffffffff;
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = System.String::StartsWith(iVar3,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar3 == 1) {
          if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_8e0 + 0x60) == 0)) {
            piStack_6d0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar17 = (int *)0xffffffff;
          piStack_6d0 = (int *)0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          piVar19 = piStack_6dc;
          piVar5 = piVar11;
          if (iVar3 == 0) goto LAB_000ca0ac;
          piStack_6d0 = (int *)0xffffffff;
          piVar12 = (int *)GameApp::GetGameWorld(iVar3,0);
          piStack_6d0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Object::get_name(piVar19,0);
          if (piVar12 != (int *)0x0) {
            piStack_6d0 = (int *)0xffffffff;
            iStack_6d8 = GameWorld::GetEnemyByID(piVar12,uVar2,0);
            if (iStack_6d8 == 0) goto LAB_000c9850;
            if (piStack_6ec[0x2f] != 0) {
              piVar12 = &iStack_7e0;
              piStack_6d0 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar12,piStack_6ec[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_704 = iStack_7e0;
              uStack_700 = uStack_7dc;
              uStack_6fc = uStack_7d8;
              piStack_6f8 = piStack_7d4;
              piStack_8c8 = (int *)PTR_DAT_0127d178;
              piStack_8c4 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_6d0 = (int *)0x3;
                iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&iStack_704,*piStack_8c8);
                if (iVar3 != 1) {
                  piVar7 = (int *)0x0;
                  break;
                }
                piStack_6d0 = (int *)0x4;
                piStack_8c0 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_704,*piStack_8c4);
                piStack_6d0 = (int *)0x1;
                iVar3 = Enemy::get_EnemyID(iStack_6d8,0);
                piVar7 = piStack_8c0;
                if (piStack_8c0 == (int *)0x0) {
                  piStack_6d0 = (int *)0x2;
                  iVar3 = func_0x00e899f0();
                }
              } while (iVar3 != piVar7[2]);
              piVar6 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              piVar17 = (int *)0xffffffff;
              iStack_7f0 = iStack_704;
              uStack_7ec = uStack_700;
              uStack_7e8 = uStack_6fc;
              piStack_7e4 = piStack_6f8;
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar3 != 0) {
                piStack_6d0 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_6f4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_6d0 = (int *)0xffffffff;
                (*(code *)*puStack_6f0)(uStack_6f4);
                piVar12 = (int *)0x1;
                if (piVar7 == (int *)0x0) {
                  piVar17 = (int *)0xffffffff;
                  piVar12 = (int *)piStack_6ec[0x2f];
                  piStack_6d0 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_6d8,0);
                  piStack_6d0 = (int *)0xffffffff;
                  piVar5 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_6d0 = (int *)0xffffffff;
                  piVar7 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_6d0 = (int *)0xffffffff;
                  System.Object::_ctor(piVar7,0);
                  piVar7[2] = (int)unaff_r8;
                  piVar7[3] = (int)piVar5;
                  if (piVar12 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_6d0 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar12,piVar7,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_6d0 = (int *)0xffffffff;
                  iVar3 = PenerateHitInfo::CouldHit(piVar7);
                  piVar21 = piVar6;
                  if (iVar3 != 1) goto LAB_000c9850;
                }
                piVar17 = (int *)0xffffffff;
                piVar19 = (int *)0xffffffff;
                piStack_6d0 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar3 = Enemy::GetTransform(iStack_6d8,0);
                piVar21 = piStack_6e0;
                piVar5 = (int *)0xffffffff;
                if (iVar3 == 0) goto LAB_000ca0b2;
                piStack_6d0 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_7fc,iVar3,0);
                piStack_6d0 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_808,0,0);
                piStack_6d0 = (int *)0xffffffff;
                piStack_910 = piStack_800;
                piStack_90c = (int *)0x40000000;
                piStack_908 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_814,0,uStack_808,uStack_804);
                piStack_6d0 = (int *)0xffffffff;
                piStack_910 = piStack_7f4;
                piStack_90c = piStack_814;
                piStack_908 = piStack_810;
                piStack_904 = piStack_80c;
                piStack_900 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_820,0,uStack_7fc,uStack_7f8);
                piStack_6e0[9] = iStack_818;
                piStack_6e0[7] = iStack_820;
                piStack_6e0[8] = iStack_81c;
                piStack_6d0 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_6d8,piVar21,0);
                piVar17 = piStack_810;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          piVar11 = (int *)0xffffffff;
          piStack_6d0 = (int *)0xffffffff;
          iVar3 = UnityEngine.GameObject::get_layer(piStack_6dc,0);
          piVar19 = (int *)PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_6d0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar19;
          }
          if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
            piStack_6d0 = (int *)0xffffffff;
            uVar2 = UnityEngine.Object::get_name(piStack_6dc,0);
            piStack_6d0 = (int *)0xffffffff;
            uVar2 = System.Int32::Parse(0,uVar2,0);
            piStack_6d0 = (int *)0xffffffff;
            iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_6e8,uVar2,0);
            if (iVar3 != 0) {
              piStack_6d0 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_6ec);
            }
          }
          piStack_6d0 = (int *)0xffffffff;
          piVar12 = (int *)UnityEngine.GameObject::get_layer(piStack_6dc,0);
          iVar3 = *piVar19;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_6d0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar19;
          }
          if (piVar12 != *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_8e0 + 0x60) == 0)) {
            piStack_6d0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar12 = (int *)0xffffffff;
          piStack_6d0 = (int *)0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          piVar6 = piVar21;
          piVar5 = piVar11;
          if (iVar3 == 0) goto LAB_000ca0a6;
          piStack_6d0 = (int *)0xffffffff;
          iVar3 = GameApp::GetGameMode(iVar3,0);
          if (iVar3 != 0) {
            piStack_6d0 = (int *)0xffffffff;
            iVar3 = GameMode::get_ModePlay(iVar3,0);
            if ((iVar3 == 9) && ((char)piStack_6ec[0x1d] != '\0')) {
              piVar19 = (int *)0xffffffff;
              piStack_6d0 = (int *)0xffffffff;
              uVar2 = UnityEngine.Object::get_name(piStack_6dc,0);
              piStack_6d0 = (int *)0xffffffff;
              piVar12 = (int *)CMIGift::GetIdByName(0,uVar2,0);
              if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_8e0 + 0x60) == 0)) {
                piStack_6d0 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = GameApp::GetInstance(0,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piVar19 = (int *)0xffffffff;
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = GameApp::GetGameWorld(iVar3,0);
              if (iVar3 == 0) goto LAB_000ca0b2;
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = GameWorld::GetGiftWithId(iVar3,piVar12,0);
              if (iVar3 != 0) {
                piStack_6d0 = (int *)0xffffffff;
                DoGiftDamage(piStack_6ec);
              }
            }
LAB_000c99be:
            if (cStack_6e4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_6ec[0x31] == 0) {
LAB_000c9a36:
        if (piStack_6ec[0xc] != 0) {
          piStack_6d0 = (int *)0xffffffff;
          piVar19 = (int *)0x0;
          uVar2 = UnityEngine.Transform::get_position(&uStack_838,piStack_6ec[0xc],0);
          piVar21 = (int *)PTR_DAT_0127cc1c;
          piStack_8c8 = (int *)PTR_DAT_0127cc1c;
          iVar3 = *(int *)PTR_DAT_0127cc1c;
          piVar6 = (int *)piStack_6ec[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar6);
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_6d0 = (int *)0xffffffff;
            uVar2 = func_0x00e97f1c();
            iVar3 = *piVar21;
          }
          piStack_6d0 = (int *)0xffffffff;
          piVar17 = (int *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0xc) & 0x1f));
          piVar12 = (int *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0x40) & 0x1f) | (uint)piVar17);
          piStack_908 = (int *)0x0;
          piStack_910 = piVar6;
          piStack_90c = piVar12;
          iStack_8d4 = UnityEngine.Physics::OverlapSphere(uVar2,0,uStack_838,uStack_834,uStack_830);
          if (iStack_8d4 != 0) {
            iStack_8d0 = iStack_8d4 + 0x10;
            piStack_8e4 = piStack_6e0 + 7;
            piVar12 = (int *)0x0;
            piStack_8d8 = (int *)PTR_DAT_0127cac4;
            puStack_8dc = (undefined4 *)PTR_DAT_0127cf98;
            puStack_8e8 = (undefined4 *)PTR_DAT_0127d268;
            puStack_8ec = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              piVar11 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_8d4 + 0xc) <= (int)piVar12) break;
              if (*(int **)(iStack_8d4 + 0xc) <= piVar12) {
                piStack_6d0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_6d0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar19 = *(int **)(iStack_8d0 + (int)piVar12 * 4);
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piStack_6ec,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_6d0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_844,iVar3,0);
              if (piVar19 == (int *)0x0) goto LAB_000ca09c;
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar19,0);
              piVar6 = piStack_6ec;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_6d0 = (int *)0xffffffff;
              piStack_8c4 = piVar12;
              piStack_8c0 = piVar19;
              UnityEngine.Transform::get_position(&uStack_850,iVar3,0);
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar6,0);
              piVar5 = piStack_6ec;
              piVar17 = piVar6;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_6d0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_85c,iVar3,0);
              piVar17 = (int *)0x0;
              piStack_6d0 = (int *)0xffffffff;
              piStack_910 = piStack_848;
              piStack_90c = (int *)uStack_85c;
              piStack_908 = (int *)uStack_858;
              piStack_904 = (int *)uStack_854;
              piStack_900 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_868,0,uStack_850,uStack_84c);
              piVar12 = piStack_860;
              piVar19 = piStack_864;
              piStack_6d0 = (int *)0xffffffff;
              piStack_910 = piStack_868;
              piStack_90c = piStack_864;
              piStack_908 = piStack_860;
              piStack_904 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_71c,uStack_844,uStack_840,uStack_83c);
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar5,0);
              unaff_r8 = piVar5;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_6d0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_874,iVar3,0);
              piStack_6d0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piStack_8c0,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_6d0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_880,iVar3,0);
              piStack_6d0 = (int *)0xffffffff;
              piStack_910 = piStack_86c;
              piStack_90c = (int *)uStack_880;
              piStack_908 = (int *)uStack_87c;
              piStack_904 = (int *)uStack_878;
              piStack_900 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_88c,0,uStack_874,uStack_870);
              uStack_74c = uStack_884;
              uStack_754 = uStack_88c;
              uStack_750 = uStack_888;
              piStack_6d0 = (int *)0xffffffff;
              fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_754,0);
              piVar11 = piStack_70c;
              piVar19 = piStack_710;
              uVar22 = uStack_714;
              uVar10 = uStack_718;
              uVar2 = uStack_71c;
              iVar3 = *piVar21;
              piVar21 = piStack_708;
              if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
                piStack_8cc = piStack_708;
                if (*(int *)(iVar3 + 0x60) == 0) {
                  piStack_6d0 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar3,0xffffffff,uStack_718,uStack_714);
                  iVar3 = *piStack_8c8;
                }
                unaff_r8 = piVar11;
                piVar21 = piStack_8cc;
              }
              iVar3 = *(int *)(iVar3 + 0x50);
              piStack_900 = (int *)SQRT(fVar9);
              piStack_6d0 = (int *)0xffffffff;
              uStack_8f8 = 0;
              piStack_904 = &iStack_748;
              piVar17 = (int *)0x1;
              piStack_910 = piVar19;
              piStack_90c = piVar11;
              piVar11 = (int *)0xffffffff;
              piVar12 = (int *)(1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 4) & 0x1f));
              piVar19 = (int *)(1 << (*(uint *)(iVar3 + 0xc) & 0x1f) | (uint)piVar12);
              uStack_8fc = 1 << (*(uint *)(iVar3 + 0x40) & 0x1f) | (uint)piVar19;
              piStack_908 = piVar21;
              iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar10,uVar22);
              piVar21 = piStack_8c8;
              if (iVar3 == 1) {
                piStack_6d0 = (int *)0xffffffff;
                iVar3 = UnityEngine.RaycastHit::get_collider(&iStack_748,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_6d0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_6d0 = (int *)0xffffffff;
                piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
                iVar3 = *piVar21;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  piStack_6d0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *piVar21;
                }
                if (piVar17 == *(int **)(*(int *)(iVar3 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_6d0 = (int *)0xffffffff;
                iVar3 = UnityEngine.RaycastHit::get_collider(&iStack_748,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_6d0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_6d0 = (int *)0xffffffff;
                piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
                iVar3 = *piVar21;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  piStack_6d0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *piVar21;
                }
                if (piVar17 == *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_8d8 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_8d8 + 0x60) == 0)) {
                  piStack_6d0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_6d0 = (int *)0xffffffff;
                piVar19 = (int *)Enemy::GetEnemyByCollider(0,piStack_8c0,0);
                if (piVar19 == (int *)0x0) goto LAB_000ca09c;
                piStack_6d0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Object::get_name(piVar19,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_6d0 = (int *)0xffffffff;
                iVar3 = System.String::StartsWith(iVar3,*puStack_8dc,0);
                if (iVar3 == 1) {
                  if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_8e0 + 0x60) == 0)) {
                    piStack_6d0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_6d0 = (int *)0xffffffff;
                  iVar3 = GameApp::GetInstance(0,0);
                  if (iVar3 == 0) goto LAB_000ca09c;
                  piStack_6d0 = (int *)0xffffffff;
                  piVar17 = (int *)GameApp::GetGameWorld(iVar3,0);
                  piStack_6d0 = (int *)0xffffffff;
                  uVar2 = UnityEngine.Object::get_name(piVar19,0);
                  if (piVar17 == (int *)0x0) goto LAB_000ca09c;
                  piStack_6d0 = (int *)0xffffffff;
                  piVar19 = (int *)GameWorld::GetEnemyByID(piVar17,uVar2,0);
                  if (piVar19 != (int *)0x0) {
                    if (piStack_6ec[0x30] == 0) goto LAB_000ca09c;
                    piStack_6d0 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_6f4,8);
                    piStack_6d0 = (int *)0xffffffff;
                    iVar3 = (*(code *)*puStack_6f0)(uStack_6f4,piVar19);
                    if (iVar3 == 0) {
                      piStack_6d0 = (int *)0xffffffff;
                      iVar3 = Enemy::GetTransform(piVar19,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_8c0 = piStack_6e0;
                      piStack_6d0 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_898,iVar3,0);
                      piStack_6d0 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_8a4,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_6d0 = (int *)0xffffffff;
                      piStack_910 = piStack_89c;
                      piStack_90c = (int *)0x40000000;
                      piStack_908 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_8b0,0,uStack_8a4,uStack_8a0);
                      piVar17 = piStack_8a8;
                      piVar12 = piStack_8ac;
                      piStack_6d0 = (int *)0xffffffff;
                      piStack_910 = piStack_890;
                      piStack_90c = piStack_8b0;
                      piStack_908 = piStack_8ac;
                      piStack_904 = piStack_8a8;
                      piStack_900 = (int *)0x0;
                      piVar11 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_8bc,0,uStack_898,uStack_894);
                      piStack_8e4[2] = iStack_8b4;
                      *piStack_8e4 = iStack_8bc;
                      piStack_8e4[1] = iStack_8b8;
                      piStack_6d0 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar19,piStack_8c0,0);
                      if (piStack_6ec[0x30] == 0) goto LAB_000ca09c;
                      piStack_6d0 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_6ec[0x30],piVar19,*puStack_8e8);
                    }
                  }
                }
                else {
                  piStack_6d0 = (int *)0xffffffff;
                  piVar17 = (int *)UnityEngine.GameObject::get_layer(piVar19,0);
                  iVar3 = *piVar21;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    piStack_6d0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar3 = *piVar21;
                  }
                  if (piVar17 == *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_8e0 + 0x60) == 0)) {
                      piStack_6d0 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_6d0 = (int *)0xffffffff;
                    iVar3 = GameApp::GetInstance(0,0);
                    if (iVar3 == 0) goto LAB_000ca09c;
                    piStack_6d0 = (int *)0xffffffff;
                    iVar3 = GameApp::GetGameMode(iVar3,0);
                    if (iVar3 == 0) goto LAB_000ca09c;
                    piStack_6d0 = (int *)0xffffffff;
                    iVar3 = GameMode::get_ModePlay(iVar3,0);
                    if ((iVar3 == 9) && ((char)piStack_6ec[0x1d] != '\0')) {
                      piStack_6d0 = (int *)0xffffffff;
                      uVar2 = UnityEngine.Object::get_name(piVar19,0);
                      piStack_6d0 = (int *)0xffffffff;
                      piVar17 = (int *)CMIGift::GetIdByName(0,uVar2,0);
                      piVar19 = (int *)(int)(short)piStack_6ec[0x1c];
                      piVar12 = (int *)(uint)*(byte *)(piStack_6ec + 0x11);
                      piStack_6d0 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_8ec);
                      piStack_6d0 = (int *)0xffffffff;
                      piStack_90c = (int *)0x0;
                      piStack_910 = piVar12;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar19,piVar17,0);
                      if (((*(byte *)(*piStack_8e0 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_8e0 + 0x60) == 0)) {
                        piStack_6d0 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_6d0 = (int *)0xffffffff;
                      iVar3 = GameApp::GetInstance(0,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_6d0 = (int *)0xffffffff;
                      iVar3 = GameApp::GetNetworkManager(iVar3,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_6d0 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar3,unaff_r8,0);
                    }
                  }
                }
              }
              piVar12 = (int *)((int)piStack_8c4 + 1);
            }
            piStack_6d0 = (int *)0xffffffff;
            DoVSDamage(piStack_6ec);
LAB_000ca068:
            fVar9 = (float)__Unwind_SjLj_Unregister(auStack_6d4);
            return fVar9;
          }
        }
        goto LAB_000ca09c;
      }
      piVar17 = (int *)0xffffffff;
      piStack_6d0 = (int *)0xffffffff;
      piVar12 = (int *)AudioManager::GetInstance(0,0);
      piVar7 = piVar19;
      piVar6 = piVar21;
      piVar5 = piVar11;
      if (piStack_6ec[0x31] != 0) {
        piStack_6d0 = (int *)0xffffffff;
        piVar19 = (int *)Weapon::get_ExplodeSoundName(piStack_6ec[0x31],0);
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_transform(piStack_6ec,0);
        if (iVar3 == 0) goto LAB_000ca09c;
        piVar17 = (int *)0xffffffff;
        piStack_6d0 = (int *)0xffffffff;
        piVar5 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_82c,iVar3,0);
        piVar7 = piVar19;
        if (piVar12 != (int *)0x0) {
          piStack_6d0 = (int *)0xffffffff;
          piStack_910 = piStack_824;
          piStack_90c = (int *)0x0;
          AudioManager::PlaySoundAt(piVar12,piVar19,uStack_82c,uStack_828);
          piVar21 = piStack_824;
          piVar11 = piVar5;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (piVar11 == (int *)0x0) goto LAB_000ca09c;
    piVar12 = (int *)0xffffffff;
    piStack_6d0 = (int *)0xffffffff;
    iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
    piVar6 = piVar21;
    piVar5 = piVar11;
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_6d0 = (int *)0xffffffff;
    piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
    piVar12 = (int *)PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      piStack_6d0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar3 = *piVar12;
    }
    if (piVar17 == *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
LAB_000c919c:
      piVar12 = (int *)0xffffffff;
      piStack_6d0 = (int *)0xffffffff;
      iVar3 = ReflectBackForTime(piStack_6ec);
      if (iVar3 != 0) goto LAB_000ca068;
      piStack_6d0 = (int *)0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_8c0,0);
      piVar21 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        piVar21 = piVar6;
      }
      unaff_r8 = piVar11;
      if (piStack_6ec[0xc] != 0) {
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_7a4,piStack_6ec[0xc],0);
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_7b4,0,0);
        piStack_6d0 = (int *)0xffffffff;
        piStack_910 = piStack_79c;
        piStack_90c = piStack_7b4;
        piStack_908 = piStack_7b0;
        piStack_904 = piStack_7ac;
        piStack_900 = piStack_7a8;
        uStack_8fc = 0;
        UnityEngine.Object::Instantiate(0,piVar21,uStack_7a4,uStack_7a0);
        piStack_6d0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_6ec,0);
        piStack_6d0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        piVar21 = (int *)0x1;
        *(char *)(piStack_6ec + 0x32) = '\x01';
        piVar12 = piStack_79c;
        piVar19 = piStack_7ac;
        piVar17 = piStack_7a8;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar19 = (int *)0xffffffff;
    piStack_6d0 = (int *)0xffffffff;
    iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
    if (iVar3 != 0) {
      piStack_6d0 = (int *)0xffffffff;
      piStack_8c4 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
      iVar3 = *piVar12;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        piStack_6d0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *piVar12;
      }
      piVar19 = (int *)0xffffffff;
      piVar17 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar3 + 0x50) + 0x10);
      piStack_6d0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Component::get_gameObject(piVar11,0);
      if (iVar3 != 0) {
        piStack_6d0 = (int *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
        piVar17 = (int *)(uint)(iVar3 == *(int *)(*(int *)(*piVar12 + 0x50) + 8));
        if (piVar17 == (int *)0x0 && piStack_8c4 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_6d0 = piVar19;
  func_0x00e899f0();
  piStack_6d0 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_6d0 = (int *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  uStack_914 = 0xca0cf;
  piStack_930 = unaff_r8;
  piStack_92c = piVar6;
  piStack_928 = piVar5;
  piStack_924 = piVar12;
  piStack_920 = piVar19;
  piStack_91c = piVar17;
  ppppppiStack_918 = &pppppiStack_648;
  if (cRam0141cad0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_970 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_96c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_968 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_948 = 0;
  uStack_964 = 0;
  uStack_974 = 0;
  uStack_934 = 0;
  uStack_980 = 0;
  uStack_938 = 0;
  uStack_978 = 0;
  uStack_960 = uStack_970;
  uStack_95c = uStack_96c;
  uStack_958 = uStack_968;
  uStack_954 = uStack_970;
  uStack_950 = uStack_96c;
  uStack_94c = uStack_968;
  uStack_944 = uStack_970;
  uStack_940 = uStack_96c;
  uStack_93c = uStack_968;
  iVar4 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(&uStack_98c,iVar4,0);
    puStack_9f0 = (undefined8 *)(iVar3 + 0x48);
    uStack_a0c = *(undefined4 *)puStack_9f0;
    uStack_a08 = *(undefined4 *)(iVar3 + 0x4c);
    uStack_a04 = *(undefined4 *)(iVar3 + 0x50);
    puStack_a00 = (undefined4 *)0x0;
    iStack_9e8 = iVar3;
    UnityEngine.Ray::_ctor(&uStack_948,uStack_98c,uStack_988,uStack_984);
    uVar26 = uStack_934;
    uVar23 = uStack_93c;
    uVar22 = uStack_940;
    uVar10 = uStack_944;
    uVar2 = uStack_948;
    puVar15 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    uVar13 = uStack_938;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      uStack_9ec = uStack_938;
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c(iVar3,0,uStack_944,uStack_940);
        iVar3 = *(int *)puVar15;
      }
      uVar13 = uStack_9ec;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    uStack_a0c = uVar23;
    uStack_a04 = uVar26;
    uStack_9f8 = 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar3 + 8) & 0x1f);
    puStack_a00 = &uStack_974;
    uStack_9fc = 0x40000000;
    uStack_9f4 = 0;
    uStack_a08 = uVar13;
    iVar4 = UnityEngine.Physics::Raycast(0,uVar2,uVar10,uVar22);
    iVar3 = iStack_9e8;
    if (iVar4 != 1) {
      return 0.0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_998,&uStack_974,0);
    uStack_a0c = uStack_998;
    uStack_a08 = uStack_994;
    uStack_a04 = uStack_990;
    puStack_a00 = (undefined4 *)0x0;
    fVar9 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                              *(undefined4 *)(iVar3 + 0x50));
    if (fRam000ca3d0 <= fVar9) {
      return 0.0;
    }
    if (*(int *)(iVar3 + 0x78) <= *(int *)(iVar3 + 0x7c)) {
      return 0.0;
    }
    uStack_a0c = *(undefined4 *)(iVar3 + 0x50);
    uStack_a08 = uStack_998;
    uStack_a04 = uStack_994;
    puStack_a00 = (undefined4 *)uStack_990;
    uStack_9fc = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_9a4,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    uStack_978 = uStack_99c;
    uStack_980 = uStack_9a4;
    UnityEngine.Vector3::get_normalized(&uStack_9b0,&uStack_980,0);
    *(undefined4 *)(puStack_9f0 + 1) = uStack_9a8;
    *puStack_9f0 = uStack_9b0;
    iVar4 = *(int *)(iVar3 + 0x30);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_9bc,iVar4,0);
      uStack_a0c = *(undefined4 *)(iVar3 + 0x50);
      uStack_a08 = 0x40000000;
      uStack_a04 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_9c8,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
      uStack_a0c = uStack_9b4;
      uStack_a08 = uStack_9c8;
      uStack_a04 = uStack_9c4;
      puStack_a00 = (undefined4 *)uStack_9c0;
      uStack_9fc = 0;
      UnityEngine.Vector3::op_Addition(&uStack_9d4,0,uStack_9bc,uStack_9b8);
      uStack_a0c = 0;
      UnityEngine.Transform::LookAt(iVar4,uStack_9d4,uStack_9d0,uStack_9cc);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uStack_9d8 = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_9d8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar3 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_9e4,*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
        uStack_a0c = uStack_9dc;
        uStack_a08 = 0;
        AudioManager::PlaySoundAt(iVar4,uVar2,uStack_9e4,uStack_9e0);
        *(int *)(iVar3 + 0x7c) = *(int *)(iVar3 + 0x7c) + 1;
        return 1.4013e-45;
      }
    }
  }
  iStack_ac0 = func_0x00e899f0();
  cVar1 = cRam0141cad8;
  uStack_a10 = 0xca3d1;
  pppppppuStack_a84 = &pppppppuStack_a14;
  puStack_a7c = (undefined1 *)&uStack_c50;
  iStack_a88 = iRam000caf88 + 0xca410;
  puStack_a8c = PTR____gxx_personality_sj0_0127c070;
  iStack_a80 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_a70 = unaff_d8;
  pppppppuStack_a14 = &ppppppiStack_918;
  __Unwind_SjLj_Register(auStack_aa4,iStack_a80,iStack_a88,extraout_r3_03);
  if (cVar1 == '\0') {
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_aa0 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141cad8 = '\x01';
  }
  puVar15 = PTR_DAT_0127cb14;
  uStack_b30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b2c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b28 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_af0 = 0;
  puVar20 = &uStack_ae0;
  iStack_b08 = 0;
  uStack_af4 = 0;
  uStack_b40 = 0;
  uStack_af8 = 0;
  uStack_b38 = 0;
  uStack_b24 = 0;
  uStack_ae0 = 0;
  uStack_b34 = 0;
  uStack_b20 = uStack_b30;
  uStack_b1c = uStack_b2c;
  uStack_b18 = uStack_b28;
  uStack_b14 = uStack_b30;
  uStack_b10 = uStack_b2c;
  uStack_b0c = uStack_b28;
  uStack_b04 = uStack_b30;
  uStack_b00 = uStack_b2c;
  uStack_afc = uStack_b28;
  uStack_aec = uStack_b30;
  uStack_ae8 = uStack_b2c;
  uStack_ae4 = uStack_b28;
  uStack_adc = uStack_b30;
  uStack_ad8 = uStack_b2c;
  uStack_ad4 = uStack_b28;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_aa0 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_aa0 = (undefined4 *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000caf5c:
    puStack_aa0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_aa0 = (undefined4 *)0xffffffff;
    iStack_abc = GameApp::GetGameWorld(iVar3,0);
    if (iStack_abc != 0) {
      puStack_aa0 = (undefined4 *)0xffffffff;
      uStack_ab8 = GameWorld::GetPlayer(iStack_abc,0);
      puStack_aa0 = (undefined4 *)0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        puStack_aa0 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetGameMode(iVar3,0);
        if (iVar3 == 0) goto LAB_000caf62;
        puStack_aa0 = (undefined4 *)0xffffffff;
        iVar3 = GameMode::IsVSMode(iVar3,0);
        if ((iVar3 != 1) || (*(char *)(iStack_ac0 + 0x74) == '\0')) {
LAB_000caf3a:
          fVar9 = (float)__Unwind_SjLj_Unregister(auStack_aa4);
          return fVar9;
        }
        iVar3 = *(int *)puVar15;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          puStack_aa0 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_aa0 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          piStack_c0c = (int *)puVar15;
          puStack_aa0 = (undefined4 *)0xffffffff;
          iVar3 = GameApp::GetGameWorld(iVar3,0);
          if (iVar3 == 0) goto LAB_000caf62;
          puStack_aa0 = (undefined4 *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
          if (iVar3 != 0) {
            puStack_aa0 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_b50,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_ae0 = uStack_b50;
            uStack_adc = uStack_b4c;
            uStack_ad8 = uStack_b48;
            uStack_ad4 = uStack_b44;
            puStack_bfc = (undefined4 *)PTR_DAT_0127cacc;
            puStack_c04 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_c08 = (undefined4 *)PTR_DAT_0127d270;
            puStack_bec = (undefined4 *)PTR_DAT_0127d178;
            puStack_bf0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_bf4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_bf8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_c10 = (undefined4 *)PTR_DAT_0127d368;
            puStack_c14 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_c18 = (int *)PTR_DAT_0127cc1c;
            puStack_c1c = (undefined4 *)PTR_DAT_0127cc34;
            iStack_c00 = 0;
            iVar3 = 0;
LAB_000caea2:
            puStack_aa0 = (undefined4 *)0x41;
            iStack_ab4 = iVar3;
            iStack_aa8 = iVar3;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_ae0,*puStack_bfc);
            if (iVar3 == 1) {
              iStack_aa8 = iStack_ab4;
              puStack_aa0 = (undefined4 *)0x42;
              iStack_ab0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_ae0,*puStack_c04);
              iVar3 = *(int *)(iStack_ac0 + 0xbc);
              if (iVar3 == 0) {
                iStack_aac = iStack_ab4;
                puStack_aa0 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar3 = extraout_r1;
              }
              iStack_aa8 = iStack_ab4;
              puStack_aa0 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_b60,iVar3,*puStack_c08);
              uStack_af0 = uStack_b60;
              uStack_aec = uStack_b5c;
              uStack_ae8 = uStack_b58;
              uStack_ae4 = uStack_b54;
              do {
                puStack_aa0 = (undefined4 *)0x7;
                iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_af0,*puStack_bec);
                if (iVar3 != 1) {
                  iStack_be8 = 0;
                  break;
                }
                puStack_aa0 = (undefined4 *)0x8;
                iStack_be8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_af0,*puStack_bf0);
                if (iStack_ab0 == 0) {
                  puStack_aa0 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_aa0 = (undefined4 *)0x4;
                uVar2 = Player::GetUserID(iStack_ab0,0);
                uVar25 = CONCAT44(iStack_be8,uVar2);
                if (iStack_be8 == 0) {
                  puStack_aa0 = (undefined4 *)0x5;
                  uVar25 = func_0x00e899f0();
                }
              } while ((int)uVar25 != *(int *)((int)((ulonglong)uVar25 >> 0x20) + 8));
              iStack_be4 = 0xad;
              uStack_b70 = uStack_af0;
              uStack_b6c = uStack_aec;
              uStack_b68 = uStack_ae8;
              uStack_b64 = uStack_ae4;
              iStack_aa8 = 0xad;
              puStack_aa0 = (undefined4 *)0x9;
              iVar4 = func_0x00e91990(*puStack_bf4);
              iVar3 = iStack_be4;
              if (iVar4 == 0) {
                iStack_aac = iStack_be4;
                puStack_aa0 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar3 = extraout_r1_00;
              }
              puStack_aa0 = (undefined4 *)0xb;
              iStack_aa8 = iVar3;
              func_0x00e97d9c(&uStack_ad0,0,*puStack_bf8);
              iStack_aa8 = iStack_be4;
              puStack_aa0 = (undefined4 *)0xc;
              (*(code *)*puStack_acc)(uStack_ad0);
              if (iStack_be4 == 0xad) {
                iVar3 = 0;
              }
              else {
                iVar3 = iStack_be4;
                if (iStack_c00 != 0) {
                  iStack_aac = iStack_be4;
                  puStack_aa0 = (undefined4 *)0xd;
                  func_0x00085808(iStack_c00);
                  iVar3 = extraout_r2_00;
                }
              }
              if (iStack_be8 != 0) goto code_r0x000ca94a;
              iVar4 = iStack_ac0;
              if (iStack_ab0 == 0) {
                puStack_aa0 = (undefined4 *)0xe;
                iStack_aac = iVar3;
                iVar4 = func_0x00e899f0();
                iVar3 = extraout_r2_01;
              }
              iStack_be8 = *(int *)(iVar4 + 0xbc);
              puStack_aa0 = (undefined4 *)0xf;
              iStack_be4 = iVar3;
              iStack_aa8 = iVar3;
              uStack_c20 = Player::GetUserID(iStack_ab0,0);
              iStack_aa8 = iStack_be4;
              puStack_aa0 = (undefined4 *)0x10;
              uStack_c24 = UnityEngine.Time::get_time(0,0);
              iStack_aa8 = iStack_be4;
              puStack_aa0 = (undefined4 *)0x11;
              uStack_c28 = func_0x00e919f4(*puStack_c10);
              iStack_aa8 = iStack_be4;
              puStack_aa0 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_c28,0);
              iVar3 = iStack_be4;
              *(undefined4 *)(uStack_c28 + 8) = uStack_c20;
              *(uint *)(uStack_c28 + 0xc) = uStack_c24;
              uVar18 = uStack_c28;
              iVar4 = iStack_be8;
              uVar24 = uStack_c24;
              if (iStack_be8 == 0) {
                iStack_aac = iStack_be4;
                puStack_aa0 = (undefined4 *)0x13;
                uVar24 = func_0x00e899f0();
                uVar18 = extraout_r1_01;
                iVar4 = extraout_r3_04;
              }
              iStack_aa8 = iVar3;
              puStack_aa0 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar24,iVar4,uVar18,*puStack_c14);
              goto LAB_000ca9ea;
            }
            puVar20 = (undefined4 *)0xffffffff;
            uStack_be0 = uStack_ae0;
            uStack_bdc = uStack_adc;
            uStack_bd8 = uStack_ad8;
            uStack_bd4 = uStack_ad4;
            puStack_aa0 = (undefined4 *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar3 != 0) {
              puStack_aa0 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_ac8,0,*puStack_bf8);
              puStack_aa0 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_ac4)(uStack_ac8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_aa0 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_aa0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_aa0 = puVar20;
  func_0x00e899f0();
  puStack_aa0 = (undefined4 *)0xffffffff;
  fVar9 = (float)func_0x00085808(iStack_c00);
  return fVar9;
code_r0x000ca94a:
  puStack_aa0 = (undefined4 *)0x15;
  iStack_be4 = iVar3;
  iStack_aa8 = iVar3;
  iVar4 = PenerateHitInfo::CouldHit(iStack_be8);
  iVar3 = iStack_be4;
  if (iVar4 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_c0c + 0xad) & 1) != 0) && (*(int *)(*piStack_c0c + 0x60) == 0)) {
      puStack_aa0 = (undefined4 *)0x16;
      iStack_aa8 = iStack_be4;
      func_0x00e97f1c();
    }
    puStack_aa0 = (undefined4 *)0x17;
    iStack_aa8 = iStack_be4;
    iVar3 = GameApp::GetInstance(0,0);
    uVar25 = CONCAT44(iStack_be4,iVar3);
    if (iVar3 == 0) {
      iStack_aac = iStack_be4;
      puStack_aa0 = (undefined4 *)0x18;
      uVar25 = func_0x00e899f0();
    }
    iStack_aa8 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_aa0 = (undefined4 *)0x19;
    iVar3 = GameApp::GetGameMode((int)uVar25,0);
    uVar25 = CONCAT44(iStack_be4,iVar3);
    if (iVar3 == 0) {
      iStack_aac = iStack_be4;
      puStack_aa0 = (undefined4 *)0x1a;
      uVar25 = func_0x00e899f0();
    }
    iStack_aa8 = (int)((ulonglong)uVar25 >> 0x20);
    puStack_aa0 = (undefined4 *)0x1b;
    iVar3 = GameMode::IsTeamMode((int)uVar25,0);
    if (iVar3 == 1) {
      iVar3 = iStack_be4;
      if (iStack_ab0 == 0) {
        iStack_aac = iStack_be4;
        puStack_aa0 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar3 = extraout_r1_03;
      }
      puStack_aa0 = (undefined4 *)0x1d;
      iStack_aa8 = iVar3;
      uVar2 = Player::GetUserID(iStack_ab0,0);
      iStack_aa8 = iStack_be4;
      puStack_aa0 = (undefined4 *)0x1e;
      iVar4 = GameWorld::GetRemotePlayerByUserID(iStack_abc,uVar2,0);
      iVar3 = iStack_be4;
      if (iVar4 == 0) goto LAB_000caea2;
      iStack_aa8 = iStack_be4;
      puStack_aa0 = (undefined4 *)0x1f;
      iVar4 = Player::IsSameTeam(iVar4,uStack_ab8,0);
      iVar3 = iStack_be4;
      if (iVar4 != 0) goto LAB_000caea2;
    }
    if (iStack_ab0 == 0) {
      puStack_aa0 = (undefined4 *)0x20;
      iStack_aac = iStack_be4;
      func_0x00e899f0();
      iStack_be4 = extraout_r1_02;
    }
    puStack_aa0 = (undefined4 *)0x21;
    iStack_aa8 = iStack_be4;
    iVar3 = Player::GetTransform(iStack_ab0,0);
    uVar25 = CONCAT44(iVar3,iStack_be4);
    if (iVar3 == 0) {
      iStack_aac = iStack_be4;
      puStack_aa0 = (undefined4 *)0x22;
      uVar25 = func_0x00e899f0();
    }
    iStack_aa8 = (int)uVar25;
    puStack_aa0 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_b7c,(int)((ulonglong)uVar25 >> 0x20),0);
    iStack_aa8 = iStack_be4;
    uStack_b84 = 0;
    uStack_b88 = 0;
    uStack_b80 = 0;
    puStack_aa0 = (undefined4 *)0x24;
    uStack_c50 = 0;
    UnityEngine.Vector3::_ctor(&uStack_b88,0,0x3f800000,0);
    iStack_aa8 = iStack_be4;
    puStack_aa0 = (undefined4 *)0x25;
    uStack_c50 = uStack_b74;
    uStack_c4c = uStack_b88;
    uStack_c48 = uStack_b84;
    puStack_c44 = (undefined4 *)uStack_b80;
    uStack_c40 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_b94,0,uStack_b7c,uStack_b78);
    iStack_be8 = iStack_b94;
    uStack_c20 = uStack_b90;
    uStack_c24 = uStack_b8c;
    iVar3 = *(int *)(iStack_ac0 + 0x30);
    iVar4 = iStack_be4;
    if (iVar3 == 0) {
      iStack_aac = iStack_be4;
      puStack_aa0 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar3 = extraout_r1_04;
      iVar4 = extraout_r2_02;
    }
    puStack_aa0 = (undefined4 *)0x27;
    iStack_aa8 = iVar4;
    UnityEngine.Transform::get_position(&uStack_ba0,iVar3,0);
    iStack_aa8 = iStack_be4;
    puStack_aa0 = (undefined4 *)0x28;
    uStack_c50 = uStack_c24;
    uStack_c4c = uStack_ba0;
    uStack_c48 = uStack_b9c;
    puStack_c44 = puStack_b98;
    uStack_c40 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_bac,0,iStack_be8,uStack_c20);
    uStack_b38 = uStack_ba4;
    uStack_b40 = uStack_bac;
    iStack_aa8 = iStack_be4;
    puStack_aa0 = (undefined4 *)0x29;
    fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_b40,0);
    uVar25 = CONCAT44(extraout_s3_03,*(undefined4 *)(iStack_ac0 + 0x58));
    uVar25 = FloatVectorMult(uVar25,uVar25,2,0x20);
    iVar3 = iStack_be4;
    if (fVar9 < (float)uVar25) {
      iVar3 = *(int *)(iStack_ac0 + 0x30);
      iVar4 = iStack_be4;
      if (iVar3 == 0) {
        iStack_aac = iStack_be4;
        puStack_aa0 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar3 = extraout_r1_05;
        iVar4 = extraout_r2_03;
      }
      puStack_aa0 = (undefined4 *)0x2b;
      iStack_aa8 = iVar4;
      UnityEngine.Transform::get_position(&uStack_bb8,iVar3,0);
      iVar3 = *(int *)(iStack_ac0 + 0x30);
      iVar4 = iStack_be4;
      if (iVar3 == 0) {
        iStack_aac = iStack_be4;
        puStack_aa0 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar3 = extraout_r1_06;
        iVar4 = extraout_r2_04;
      }
      puStack_aa0 = (undefined4 *)0x2d;
      iStack_aa8 = iVar4;
      UnityEngine.Transform::get_position(&uStack_bc4,iVar3,0);
      iStack_aa8 = iStack_be4;
      puStack_aa0 = (undefined4 *)0x2e;
      uStack_c50 = uStack_c24;
      uStack_c4c = uStack_bc4;
      uStack_c48 = uStack_bc0;
      puStack_c44 = (undefined4 *)uStack_bbc;
      uStack_c40 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_bd0,0,iStack_be8,uStack_c20);
      iStack_aa8 = iStack_be4;
      puStack_aa0 = (undefined4 *)0x2f;
      uStack_c50 = uStack_bd0;
      uStack_c4c = uStack_bcc;
      uStack_c48 = uStack_bc8;
      puStack_c44 = (undefined4 *)0x0;
      uVar23 = UnityEngine.Ray::_ctor(&iStack_b08,uStack_bb8,uStack_bb4,uStack_bb0);
      uVar26 = *(undefined4 *)(iStack_ac0 + 0x58);
      iVar4 = *piStack_c18;
      iVar3 = iStack_b08;
      uVar18 = uStack_b00;
      uVar24 = uStack_afc;
      uVar2 = uStack_af8;
      uVar10 = uStack_af4;
      uVar22 = uStack_b04;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iStack_be8 = iStack_b08;
        uStack_c30 = uStack_af4;
        uStack_c2c = uStack_af8;
        uStack_c28 = uStack_afc;
        uStack_c24 = uStack_b00;
        uStack_c20 = uStack_b04;
        iStack_aa8 = iStack_be4;
        puStack_aa0 = (undefined4 *)0x30;
        uVar23 = func_0x00e97f1c();
        iVar4 = *piStack_c18;
        iVar3 = iStack_be8;
        uVar18 = uStack_c24;
        uVar24 = uStack_c28;
        uVar2 = uStack_c2c;
        uVar10 = uStack_c30;
        uVar22 = uStack_c20;
      }
      puStack_c44 = &uStack_b34;
      iVar4 = *(int *)(iVar4 + 0x50);
      puStack_aa0 = (undefined4 *)0x31;
      uStack_c38 = 0;
      uStack_c3c = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f);
      uStack_c50 = uVar24;
      uStack_c4c = uVar2;
      uStack_c48 = uVar10;
      uStack_c40 = uVar26;
      iStack_aa8 = iStack_be4;
      iVar4 = UnityEngine.Physics::Raycast(uVar23,0,iVar3,uVar22,uVar18);
      iVar3 = iStack_be4;
      if (iVar4 == 1) {
        iStack_aa8 = iStack_be4;
        puStack_aa0 = (undefined4 *)0x32;
        iVar3 = UnityEngine.RaycastHit::get_collider(&uStack_b34,0);
        uVar25 = CONCAT44(iStack_be4,iVar3);
        if (iVar3 == 0) {
          iStack_aac = iStack_be4;
          puStack_aa0 = (undefined4 *)0x33;
          uVar25 = func_0x00e899f0();
        }
        iStack_aa8 = (int)((ulonglong)uVar25 >> 0x20);
        puStack_aa0 = (undefined4 *)0x34;
        iVar3 = UnityEngine.Component::get_gameObject((int)uVar25,0);
        uVar25 = CONCAT44(iStack_be4,iVar3);
        if (iVar3 == 0) {
          iStack_aac = iStack_be4;
          puStack_aa0 = (undefined4 *)0x35;
          uVar25 = func_0x00e899f0();
        }
        iStack_aa8 = (int)((ulonglong)uVar25 >> 0x20);
        puStack_aa0 = (undefined4 *)0x36;
        iStack_be8 = UnityEngine.GameObject::get_layer((int)uVar25,0);
        iVar4 = *piStack_c18;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iStack_aa8 = iStack_be4;
          puStack_aa0 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar4 = *piStack_c18;
        }
        iVar3 = iStack_be4;
        if (iStack_be8 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
          uStack_c20 = *(undefined4 *)(iStack_ac0 + 0x70);
          puStack_aa0 = (undefined4 *)0x38;
          iStack_aa8 = iStack_be4;
          uStack_c24 = Player::GetUserID(iStack_ab0,0);
          uStack_c28 = *(uint *)(iStack_ac0 + 0x44);
          iStack_aa8 = iStack_be4;
          puStack_aa0 = (undefined4 *)0x39;
          iStack_be8 = func_0x00e919f4(*puStack_c1c);
          iStack_aa8 = iStack_be4;
          puStack_aa0 = (undefined4 *)0x3a;
          uStack_c50 = uStack_c28 & 0xff;
          uStack_c4c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_be8,(int)(short)uStack_c20,uStack_c24,0);
          if (((*(byte *)(*piStack_c0c + 0xad) & 1) != 0) && (*(int *)(*piStack_c0c + 0x60) == 0)) {
            iStack_aa8 = iStack_be4;
            puStack_aa0 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_aa0 = (undefined4 *)0x3c;
          iStack_aa8 = iStack_be4;
          iVar3 = GameApp::GetInstance(0,0);
          uVar25 = CONCAT44(iStack_be4,iVar3);
          if (iVar3 == 0) {
            iStack_aac = iStack_be4;
            puStack_aa0 = (undefined4 *)0x3d;
            uVar25 = func_0x00e899f0();
          }
          iStack_aa8 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_aa0 = (undefined4 *)0x3e;
          iVar3 = GameApp::GetNetworkManager((int)uVar25,0);
          uVar25 = CONCAT44(iStack_be4,iVar3);
          if (iVar3 == 0) {
            iStack_aac = iStack_be4;
            puStack_aa0 = (undefined4 *)0x3f;
            uVar25 = func_0x00e899f0();
          }
          iStack_aa8 = (int)((ulonglong)uVar25 >> 0x20);
          puStack_aa0 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar25,iStack_be8,0);
          iVar3 = iStack_be4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__Update (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc307c

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::Update(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined *puVar12;
  undefined *puVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined *unaff_r6;
  undefined4 *puVar17;
  int *unaff_r8;
  int *piVar18;
  undefined4 unaff_r11;
  undefined4 uVar19;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar20;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 uVar21;
  uint uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar23;
  undefined8 unaff_d8;
  undefined8 uVar24;
  uint uStack_c40;
  undefined4 uStack_c3c;
  undefined4 uStack_c38;
  undefined4 *puStack_c34;
  undefined4 uStack_c30;
  uint uStack_c2c;
  undefined4 uStack_c28;
  undefined4 uStack_c20;
  undefined4 uStack_c1c;
  uint uStack_c18;
  uint uStack_c14;
  undefined4 uStack_c10;
  undefined4 *puStack_c0c;
  int *piStack_c08;
  undefined4 *puStack_c04;
  undefined4 *puStack_c00;
  int *piStack_bfc;
  undefined4 *puStack_bf8;
  undefined4 *puStack_bf4;
  int iStack_bf0;
  undefined4 *puStack_bec;
  undefined4 *puStack_be8;
  undefined4 *puStack_be4;
  undefined4 *puStack_be0;
  undefined4 *puStack_bdc;
  int iStack_bd8;
  int iStack_bd4;
  undefined4 uStack_bd0;
  undefined4 uStack_bcc;
  uint uStack_bc8;
  uint uStack_bc4;
  uint uStack_bc0;
  undefined4 uStack_bbc;
  undefined4 uStack_bb8;
  undefined4 uStack_bb4;
  undefined4 uStack_bb0;
  undefined4 uStack_bac;
  undefined4 uStack_ba8;
  undefined4 uStack_ba4;
  undefined4 uStack_ba0;
  undefined8 uStack_b9c;
  undefined4 uStack_b94;
  undefined4 uStack_b90;
  undefined4 uStack_b8c;
  undefined4 *puStack_b88;
  int iStack_b84;
  undefined4 uStack_b80;
  uint uStack_b7c;
  undefined4 uStack_b78;
  undefined4 uStack_b74;
  undefined4 uStack_b70;
  undefined4 uStack_b6c;
  undefined4 uStack_b68;
  uint uStack_b64;
  undefined4 uStack_b60;
  undefined4 uStack_b5c;
  uint uStack_b58;
  uint uStack_b54;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  uint uStack_b48;
  uint uStack_b44;
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  uint uStack_b38;
  uint uStack_b34;
  undefined8 uStack_b30;
  undefined4 uStack_b28;
  undefined4 uStack_b24;
  undefined4 uStack_b20;
  uint uStack_b1c;
  uint uStack_b18;
  undefined4 uStack_b14;
  undefined4 uStack_b10;
  uint uStack_b0c;
  uint uStack_b08;
  undefined4 uStack_b04;
  uint uStack_b00;
  uint uStack_afc;
  int iStack_af8;
  undefined4 uStack_af4;
  uint uStack_af0;
  uint uStack_aec;
  undefined4 uStack_ae8;
  undefined4 uStack_ae4;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  uint uStack_ad8;
  uint uStack_ad4;
  undefined4 uStack_ad0;
  undefined4 uStack_acc;
  uint uStack_ac8;
  uint uStack_ac4;
  undefined4 uStack_ac0;
  undefined4 *puStack_abc;
  undefined4 uStack_ab8;
  undefined4 *puStack_ab4;
  int iStack_ab0;
  int iStack_aac;
  undefined4 uStack_aa8;
  int iStack_aa4;
  int iStack_aa0;
  int iStack_a9c;
  int iStack_a98;
  undefined1 auStack_a94 [4];
  undefined4 *puStack_a90;
  undefined *puStack_a7c;
  int iStack_a78;
  undefined4 *******pppppppuStack_a74;
  int iStack_a70;
  undefined1 *puStack_a6c;
  undefined8 uStack_a60;
  int ******ppppppiStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  undefined4 *puStack_9f0;
  undefined4 uStack_9ec;
  uint uStack_9e8;
  undefined4 uStack_9e4;
  undefined8 *puStack_9e0;
  undefined4 uStack_9dc;
  int iStack_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  undefined4 uStack_9a4;
  undefined8 uStack_9a0;
  undefined4 uStack_998;
  undefined8 uStack_994;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined4 uStack_984;
  undefined4 uStack_980;
  undefined4 uStack_97c;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined8 uStack_970;
  undefined4 uStack_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  undefined4 uStack_944;
  undefined4 uStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_924;
  int *piStack_920;
  int *piStack_91c;
  int *piStack_918;
  int *piStack_914;
  int *piStack_910;
  int *piStack_90c;
  int *****pppppiStack_908;
  undefined4 uStack_904;
  int *piStack_900;
  int *piStack_8fc;
  int *piStack_8f8;
  int *piStack_8f4;
  int *piStack_8f0;
  uint uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 *puStack_8dc;
  undefined4 *puStack_8d8;
  int *piStack_8d4;
  int *piStack_8d0;
  undefined4 *puStack_8cc;
  int *piStack_8c8;
  int iStack_8c4;
  int iStack_8c0;
  int *piStack_8bc;
  int *piStack_8b8;
  int *piStack_8b4;
  int *piStack_8b0;
  int iStack_8ac;
  int iStack_8a8;
  int iStack_8a4;
  int *piStack_8a0;
  int *piStack_89c;
  int *piStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  int *piStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  int *piStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  int *piStack_85c;
  int *piStack_858;
  int *piStack_854;
  int *piStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  int *piStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  int *piStack_814;
  int iStack_810;
  int iStack_80c;
  int iStack_808;
  int *piStack_804;
  int *piStack_800;
  int *piStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  int *piStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  int *piStack_7e4;
  int iStack_7e0;
  undefined4 uStack_7dc;
  undefined4 uStack_7d8;
  int *piStack_7d4;
  int iStack_7d0;
  undefined4 uStack_7cc;
  undefined4 uStack_7c8;
  int *piStack_7c4;
  int *piStack_7c0;
  int *piStack_7bc;
  int *piStack_7b8;
  int *piStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  int *piStack_7a8;
  int *piStack_7a4;
  int *piStack_7a0;
  int *piStack_79c;
  int *piStack_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  int *piStack_78c;
  int *piStack_788;
  int *piStack_784;
  int *piStack_780;
  int *piStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  int *piStack_770;
  int *piStack_76c;
  int *piStack_768;
  int *piStack_764;
  int *piStack_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  int *piStack_754;
  int aiStack_750 [3];
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  int iStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  int *piStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  int *piStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  int *piStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  int *piStack_700;
  int *piStack_6fc;
  int *piStack_6f8;
  int iStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  int *piStack_6e8;
  undefined4 uStack_6e4;
  undefined4 *puStack_6e0;
  int *piStack_6dc;
  int iStack_6d8;
  char cStack_6d4;
  int *piStack_6d0;
  int *piStack_6cc;
  int iStack_6c8;
  undefined1 auStack_6c4 [4];
  int *piStack_6c0;
  undefined *puStack_6ac;
  int iStack_6a8;
  int *****pppppiStack_6a4;
  int iStack_6a0;
  undefined1 *puStack_69c;
  undefined8 uStack_690;
  int ****ppppiStack_638;
  undefined4 uStack_634;
  int *piStack_630;
  undefined4 uStack_62c;
  int *piStack_624;
  undefined4 *puStack_620;
  undefined4 *puStack_61c;
  uint uStack_618;
  int iStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  int iStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  int iStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *puStack_5e0;
  uint uStack_5dc;
  int iStack_5d8;
  undefined1 auStack_5d4 [4];
  int *piStack_5d0;
  undefined *puStack_5bc;
  int iStack_5b8;
  int ****ppppiStack_5b4;
  int iStack_5b0;
  undefined1 *puStack_5ac;
  undefined8 uStack_5a0;
  int ***pppiStack_548;
  undefined4 uStack_544;
  int *piStack_540;
  undefined4 uStack_53c;
  int *piStack_52c;
  undefined4 *puStack_528;
  undefined4 *puStack_524;
  int *piStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  int iStack_4e4;
  int iStack_4e0;
  int iStack_4dc;
  undefined4 uStack_4d8;
  undefined1 auStack_4d4 [4];
  int *piStack_4d0;
  undefined *puStack_4bc;
  int iStack_4b8;
  int ***pppiStack_4b4;
  int iStack_4b0;
  undefined1 *puStack_4ac;
  undefined8 uStack_4a0;
  int **ppiStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  int *piStack_420;
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  int *piStack_414;
  undefined8 uStack_410;
  int iStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  int iStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  int iStack_3a8;
  int iStack_3a4;
  undefined *puStack_3a0;
  int *piStack_39c;
  int iStack_398;
  undefined1 auStack_394 [4];
  undefined *puStack_390;
  undefined *puStack_37c;
  int iStack_378;
  int **ppiStack_374;
  int iStack_370;
  undefined1 *puStack_36c;
  undefined8 uStack_360;
  int *piStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  uint uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined8 *puStack_2d4;
  int iStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 uStack_298;
  undefined4 uStack_290;
  undefined8 uStack_28c;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 uStack_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  int *piStack_218;
  undefined4 uStack_210;
  int iStack_20c;
  int iStack_208;
  undefined *puStack_204;
  int aiStack_200 [3];
  undefined *puStack_1f4;
  undefined *puStack_1f0;
  int iStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined *puStack_194;
  undefined *puStack_190;
  int iStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined *puStack_164;
  int iStack_160;
  undefined8 uStack_15c;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  int iStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined *puStack_f8;
  int iStack_f4;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined *puStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined *puStack_94;
  int iStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar11 = 0x141cac0;
  if (cRam0141cac0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141cac0 = '\x01';
  }
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_54 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  if (*(int *)(param_1 + 0x38) == 0) {
LAB_000c72d4:
    if (*(int *)(param_1 + 0x3c) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x5c));
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      uVar24 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1_01,*(undefined4 *)(param_1 + 0x9c)),2,0x20);
      uVar24 = FloatVectorAdd(unaff_d8,uVar24,2);
      fVar20 = (float)uVar24;
      *(float *)(param_1 + 0x5c) = fVar20;
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000c7740;
      uVar2 = Player::GetTransform(*(int *)(param_1 + 0x3c),0);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 == 1) {
        fVar20 = extraout_s0_02;
        if (*(int *)(param_1 + 0x3c) == 0) goto LAB_000c7740;
        iVar3 = Player::InPlayingState(*(int *)(param_1 + 0x3c),0);
        if (iVar3 == 1) {
          uVar2 = UnityEngine.Time::get_time(0,0);
          uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                  CONCAT44(extraout_s1_02,*(undefined4 *)(param_1 + 0x80)),2,0x20);
          fVar20 = (float)uVar24;
          if (fVar20 < *(float *)(param_1 + 0xa0)) {
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar3 = Timer::Ready(*(int *)(param_1 + 0xa8),0);
              fVar20 = extraout_s0_03;
              if (iVar3 == 1) {
                if (*(int *)(param_1 + 0x3c) != 0) {
                  unaff_r8 = (int *)0x0;
                  iVar3 = Player::GetTransform(*(int *)(param_1 + 0x3c),0);
                  fVar20 = extraout_s0_04;
                  if (iVar3 != 0) {
                    UnityEngine.Transform::get_position(&uStack_cc,iVar3,0);
                    UnityEngine.Vector3::get_up(&uStack_d8,0,0);
                    aiStack_200[2] = uStack_d0;
                    puStack_1f4 = (undefined *)0x3f800000;
                    puStack_1f0 = (undefined *)0x0;
                    UnityEngine.Vector3::op_Multiply(&uStack_e4,0,uStack_d8,uStack_d4);
                    aiStack_200[2] = uStack_c4;
                    puStack_1f4 = (undefined *)uStack_e4;
                    puStack_1f0 = puStack_e0;
                    iStack_1ec = iStack_dc;
                    piStack_1e8 = (int *)0x0;
                    UnityEngine.Vector3::op_Addition(&uStack_f0,0,uStack_cc,uStack_c8);
                    *(undefined4 *)(param_1 + 0xb4) = uStack_e8;
                    *(undefined8 *)(param_1 + 0xac) = uStack_f0;
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    *(undefined4 *)(param_1 + 0xb8) = uVar2;
                    iVar11 = iStack_dc;
                    unaff_r6 = puStack_e0;
                    fVar20 = extraout_s0_05;
                    if (*(int *)(param_1 + 0xa8) != 0) {
                      fVar20 = (float)Timer::Do(*(int *)(param_1 + 0xa8),0);
                      goto LAB_000c73f8;
                    }
                  }
                }
              }
              else {
LAB_000c73f8:
                if (*(int *)(param_1 + 0x30) != 0) {
                  unaff_r8 = *(int **)(param_1 + 0xac);
                  unaff_r11 = 0;
                  unaff_r6 = *(undefined **)(param_1 + 0xb0);
                  uVar2 = *(undefined4 *)(param_1 + 0xb4);
                  UnityEngine.Transform::get_position(&uStack_fc,*(int *)(param_1 + 0x30),0);
                  puStack_1f4 = (undefined *)uStack_fc;
                  puStack_1f0 = puStack_f8;
                  iStack_1ec = iStack_f4;
                  piStack_1e8 = (int *)0x0;
                  aiStack_200[2] = uVar2;
                  UnityEngine.Vector3::op_Subtraction(&uStack_108,0,unaff_r8,unaff_r6);
                  uStack_40 = uStack_100;
                  uStack_48 = uStack_108;
                  UnityEngine.Vector3::get_normalized(&uStack_114,&uStack_48,0);
                  aiStack_200[2] = uStack_10c;
                  puStack_1f4 = (undefined *)0x0;
                  fVar20 = (float)UnityEngine.Quaternion::LookRotation
                                            (&puStack_124,0,uStack_114,uStack_110);
                  iVar11 = *(int *)(param_1 + 0x30);
                  if (iVar11 != 0) {
                    puStack_1d8 = puStack_124;
                    UnityEngine.Transform::get_rotation(&uStack_134,iVar11,0);
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                            CONCAT44(extraout_s3_00,*(undefined4 *)(param_1 + 0xb8))
                                            ,2,0x20);
                    uStack_1e4 = uStack_118;
                    unaff_r11 = 0;
                    fStack_1e0 = (float)uVar24 / *(float *)(param_1 + 0x98);
                    uStack_1dc = 0;
                    piStack_1e8 = piStack_11c;
                    iStack_1ec = iStack_120;
                    puStack_1f0 = puStack_1d8;
                    aiStack_200[2] = uStack_12c;
                    puStack_1f4 = puStack_128;
                    UnityEngine.Quaternion::Lerp(&uStack_144,0,uStack_134,uStack_130);
                    aiStack_200[2] = uStack_138;
                    puStack_1f4 = (undefined *)0x0;
                    fVar20 = (float)UnityEngine.Transform::set_rotation
                                              (iVar11,uStack_144,uStack_140,uStack_13c);
                    unaff_r6 = puStack_128;
                    unaff_r8 = piStack_11c;
                    if (*(int *)(param_1 + 0x30) != 0) {
                      UnityEngine.Transform::get_forward(&uStack_150,*(int *)(param_1 + 0x30),0);
                      *(undefined4 *)(param_1 + 0x50) = uStack_148;
                      *(undefined8 *)(param_1 + 0x48) = uStack_150;
                      goto LAB_000c74f4;
                    }
                  }
                }
              }
            }
            goto LAB_000c7740;
          }
        }
      }
    }
LAB_000c74f4:
    if (*(int *)(param_1 + 0x40) != 0) {
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x5c));
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      uVar24 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1_03,*(undefined4 *)(param_1 + 0x9c)),2,0x20);
      uVar24 = FloatVectorAdd(unaff_d8,uVar24,2);
      fVar20 = (float)uVar24;
      *(float *)(param_1 + 0x5c) = fVar20;
      if (*(int *)(param_1 + 0x40) == 0) goto LAB_000c7740;
      uVar2 = CMIGift::GetTransform(*(int *)(param_1 + 0x40),0);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 == 1) {
        uVar2 = UnityEngine.Time::get_time(0,0);
        uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                CONCAT44(extraout_s1_04,*(undefined4 *)(param_1 + 0x80)),2,0x20);
        fVar20 = (float)uVar24;
        if (fVar20 < *(float *)(param_1 + 0xa0)) {
          if (*(int *)(param_1 + 0xa8) != 0) {
            iVar3 = Timer::Ready(*(int *)(param_1 + 0xa8),0);
            fVar20 = extraout_s0_06;
            if (iVar3 == 1) {
              if (*(int *)(param_1 + 0x40) != 0) {
                CMIGift::GetPosition(&uStack_15c,*(int *)(param_1 + 0x40),0);
                *(undefined4 *)(param_1 + 0xb4) = uStack_154;
                *(undefined8 *)(param_1 + 0xac) = uStack_15c;
                uVar2 = UnityEngine.Time::get_time(0,0);
                *(undefined4 *)(param_1 + 0xb8) = uVar2;
                fVar20 = extraout_s0_07;
                if (*(int *)(param_1 + 0xa8) != 0) {
                  fVar20 = (float)Timer::Do(*(int *)(param_1 + 0xa8),0);
                  goto LAB_000c75b4;
                }
              }
            }
            else {
LAB_000c75b4:
              if (*(int *)(param_1 + 0x30) != 0) {
                unaff_r8 = *(int **)(param_1 + 0xac);
                unaff_r11 = 0;
                unaff_r6 = *(undefined **)(param_1 + 0xb0);
                uVar2 = *(undefined4 *)(param_1 + 0xb4);
                UnityEngine.Transform::get_position(&uStack_168,*(int *)(param_1 + 0x30),0);
                puStack_1f4 = (undefined *)uStack_168;
                puStack_1f0 = puStack_164;
                iStack_1ec = iStack_160;
                piStack_1e8 = (int *)0x0;
                aiStack_200[2] = uVar2;
                UnityEngine.Vector3::op_Subtraction(&uStack_174,0,unaff_r8,unaff_r6);
                uStack_4c = uStack_16c;
                uStack_54 = uStack_174;
                UnityEngine.Vector3::get_normalized(&uStack_180,&uStack_54,0);
                aiStack_200[2] = uStack_178;
                puStack_1f4 = (undefined *)0x0;
                fVar20 = (float)UnityEngine.Quaternion::LookRotation
                                          (&puStack_190,0,uStack_180,uStack_17c);
                iVar11 = *(int *)(param_1 + 0x30);
                if (iVar11 != 0) {
                  puStack_1d8 = puStack_190;
                  UnityEngine.Transform::get_rotation(&uStack_1a0,iVar11,0);
                  uVar2 = UnityEngine.Time::get_time(0,0);
                  uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                          CONCAT44(extraout_s3_01,*(undefined4 *)(param_1 + 0xb8)),2
                                          ,0x20);
                  uStack_1e4 = uStack_184;
                  unaff_r11 = 0;
                  fStack_1e0 = (float)uVar24 / *(float *)(param_1 + 0x98);
                  uStack_1dc = 0;
                  piStack_1e8 = piStack_188;
                  iStack_1ec = iStack_18c;
                  puStack_1f0 = puStack_1d8;
                  aiStack_200[2] = uStack_198;
                  puStack_1f4 = puStack_194;
                  UnityEngine.Quaternion::Lerp(&uStack_1b0,0,uStack_1a0,uStack_19c);
                  aiStack_200[2] = uStack_1a4;
                  puStack_1f4 = (undefined *)0x0;
                  fVar20 = (float)UnityEngine.Transform::set_rotation
                                            (iVar11,uStack_1b0,uStack_1ac,uStack_1a8);
                  unaff_r6 = puStack_194;
                  unaff_r8 = piStack_188;
                  if (*(int *)(param_1 + 0x30) != 0) {
                    UnityEngine.Transform::get_forward(&uStack_1bc,*(int *)(param_1 + 0x30),0);
                    *(undefined4 *)(param_1 + 0x50) = uStack_1b4;
                    *(undefined8 *)(param_1 + 0x48) = uStack_1bc;
                    goto LAB_000c76ae;
                  }
                }
              }
            }
          }
          goto LAB_000c7740;
        }
      }
    }
LAB_000c76ae:
    aiStack_200[2] = *(undefined4 *)(param_1 + 0x4c);
    unaff_r6 = (undefined *)0x0;
    iVar3 = *(int *)(param_1 + 0x30);
    puStack_1f4 = *(undefined **)(param_1 + 0x50);
    puStack_1f0 = (undefined *)0x0;
    UnityEngine.Vector3::op_Multiply
              (&uStack_1c8,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x48));
    puStack_1f4 = *(undefined **)(param_1 + 0x90);
    puStack_1f0 = (undefined *)0x0;
    aiStack_200[2] = uStack_1c0;
    fVar20 = (float)UnityEngine.Vector3::op_Multiply
                              (puStack_1f4,&uStack_1d4,0,uStack_1c8,uStack_1c4);
    iVar11 = 0;
    if (iVar3 != 0) {
      aiStack_200[2] = 0;
      puStack_1f4 = (undefined *)0x0;
      UnityEngine.Transform::Translate(iVar3,uStack_1d4,uStack_1d0,uStack_1cc);
      if (*(int *)(param_1 + 0x44) == 0x14) {
        ReflectBack(param_1);
      }
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                              CONCAT44(extraout_s3_02,*(undefined4 *)(param_1 + 0x80)),2,0x20);
      if (*(float *)(param_1 + 0x6c) < (float)uVar24) {
        uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
        uVar2 = UnityEngine.Object::DestroyObject(0,uVar2,0);
      }
      return uVar2;
    }
  }
  else {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)(param_1 + 0x5c));
    uVar2 = UnityEngine.Time::get_deltaTime(0,0);
    uVar24 = FloatVectorMult(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x9c)),2,0x20);
    uVar24 = FloatVectorAdd(unaff_d8,uVar24,2);
    fVar20 = (float)uVar24;
    *(float *)(param_1 + 0x5c) = fVar20;
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar2 = Enemy::GetTransform(*(int *)(param_1 + 0x38),0);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
      iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
      if (iVar3 == 1) {
        fVar20 = extraout_s0;
        if (*(int *)(param_1 + 0x38) == 0) goto LAB_000c7740;
        iVar11 = Enemy::GetState(*(int *)(param_1 + 0x38),0);
        unaff_r6 = PTR_DAT_0127cac4;
        iVar3 = *(int *)PTR_DAT_0127cac4;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r6;
        }
        if (iVar11 != *(int *)(*(int *)(iVar3 + 0x50) + 0x14)) {
          uVar2 = UnityEngine.Time::get_time(0,0);
          uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x80)),2,0x20);
          fVar20 = (float)uVar24;
          if (fVar20 < *(float *)(param_1 + 0xa0)) {
            if (*(int *)(param_1 + 0xa8) != 0) {
              iVar3 = Timer::Ready(*(int *)(param_1 + 0xa8),0);
              fVar20 = extraout_s0_00;
              if (iVar3 == 1) {
                if (*(int *)(param_1 + 0x38) != 0) {
                  func_0x00e97d5c(&uStack_30,0x28);
                  (*(code *)*uStack_2c)(&uStack_60,uStack_30);
                  *(undefined4 *)(param_1 + 0xb4) = uStack_58;
                  *(undefined8 *)(param_1 + 0xac) = uStack_60;
                  uVar2 = UnityEngine.Time::get_time(0,0);
                  *(undefined4 *)(param_1 + 0xb8) = uVar2;
                  fVar20 = extraout_s0_01;
                  if (*(int *)(param_1 + 0xa8) != 0) {
                    fVar20 = (float)Timer::Do(*(int *)(param_1 + 0xa8),0);
                    goto LAB_000c71d8;
                  }
                }
              }
              else {
LAB_000c71d8:
                if (*(int *)(param_1 + 0x30) != 0) {
                  unaff_r8 = *(int **)(param_1 + 0xac);
                  unaff_r11 = 0;
                  unaff_r6 = *(undefined **)(param_1 + 0xb0);
                  uVar2 = *(undefined4 *)(param_1 + 0xb4);
                  UnityEngine.Transform::get_position(&uStack_6c,*(int *)(param_1 + 0x30),0);
                  puStack_1f4 = (undefined *)uStack_6c;
                  puStack_1f0 = puStack_68;
                  iStack_1ec = iStack_64;
                  piStack_1e8 = (int *)0x0;
                  aiStack_200[2] = uVar2;
                  UnityEngine.Vector3::op_Subtraction(&uStack_78,0,unaff_r8,unaff_r6);
                  uStack_34 = uStack_70;
                  uStack_3c = uStack_78;
                  UnityEngine.Vector3::get_normalized(&uStack_84,&uStack_3c,0);
                  aiStack_200[2] = uStack_7c;
                  puStack_1f4 = (undefined *)0x0;
                  fVar20 = (float)UnityEngine.Quaternion::LookRotation
                                            (&puStack_94,0,uStack_84,uStack_80);
                  iVar11 = *(int *)(param_1 + 0x30);
                  if (iVar11 != 0) {
                    puStack_1d8 = puStack_94;
                    UnityEngine.Transform::get_rotation(&uStack_a4,iVar11,0);
                    uVar2 = UnityEngine.Time::get_time(0,0);
                    uVar24 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                            CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0xb8)),2,
                                            0x20);
                    uStack_1e4 = uStack_88;
                    unaff_r11 = 0;
                    fStack_1e0 = (float)uVar24 / *(float *)(param_1 + 0x98);
                    uStack_1dc = 0;
                    piStack_1e8 = piStack_8c;
                    iStack_1ec = iStack_90;
                    puStack_1f0 = puStack_1d8;
                    aiStack_200[2] = uStack_9c;
                    puStack_1f4 = puStack_98;
                    UnityEngine.Quaternion::Lerp(&uStack_b4,0,uStack_a4,uStack_a0);
                    aiStack_200[2] = uStack_a8;
                    puStack_1f4 = (undefined *)0x0;
                    fVar20 = (float)UnityEngine.Transform::set_rotation
                                              (iVar11,uStack_b4,uStack_b0,uStack_ac);
                    unaff_r6 = puStack_98;
                    unaff_r8 = piStack_8c;
                    if (*(int *)(param_1 + 0x30) != 0) {
                      UnityEngine.Transform::get_forward(&uStack_c0,*(int *)(param_1 + 0x30),0);
                      *(undefined4 *)(param_1 + 0x50) = uStack_b8;
                      *(undefined8 *)(param_1 + 0x48) = uStack_c0;
                      goto LAB_000c72d4;
                    }
                  }
                }
              }
            }
            goto LAB_000c7740;
          }
        }
      }
      goto LAB_000c72d4;
    }
  }
LAB_000c7740:
  iVar3 = func_0x00e899f0(fVar20);
  aiStack_200[1] = 0xc7745;
  piStack_218 = unaff_r8;
  uStack_210 = unaff_r11;
  iStack_20c = param_1;
  iStack_208 = iVar11;
  puStack_204 = unaff_r6;
  aiStack_200[0] = (int)register0x00000054 + -8;
  if (cRam0141cacc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cacc = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_258 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_254 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_250 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_230 = 0;
  uStack_24c = 0;
  uStack_25c = 0;
  uStack_21c = 0;
  uStack_268 = 0;
  uStack_220 = 0;
  uStack_260 = 0;
  uStack_248 = uStack_258;
  uStack_244 = uStack_254;
  uStack_240 = uStack_250;
  uStack_23c = uStack_258;
  uStack_238 = uStack_254;
  uStack_234 = uStack_250;
  uStack_22c = uStack_258;
  uStack_228 = uStack_254;
  uStack_224 = uStack_250;
  iVar11 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar11 != 0) {
    UnityEngine.Transform::get_position(&uStack_274,iVar11,0);
    puStack_2d4 = (undefined8 *)(iVar3 + 0x48);
    uStack_2f4 = *(undefined4 *)puStack_2d4;
    uStack_2f0 = *(undefined4 *)(iVar3 + 0x4c);
    uStack_2ec = *(undefined4 *)(iVar3 + 0x50);
    puStack_2e8 = (undefined4 *)0x0;
    iStack_2d0 = iVar3;
    UnityEngine.Ray::_ctor(&uStack_230,uStack_274,uStack_270,uStack_26c);
    uVar23 = uStack_21c;
    uVar21 = uStack_224;
    uVar19 = uStack_228;
    uVar4 = uStack_22c;
    uVar2 = uStack_230;
    puVar12 = PTR_DAT_0127cc1c;
    iVar11 = *(int *)PTR_DAT_0127cc1c;
    uVar10 = uStack_220;
    if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
      uStack_2d8 = uStack_220;
      if (*(int *)(iVar11 + 0x60) == 0) {
        func_0x00e97f1c(iVar11,0,uStack_22c,uStack_228);
        iVar11 = *(int *)puVar12;
      }
      uVar10 = uStack_2d8;
    }
    iVar11 = *(int *)(iVar11 + 0x50);
    uStack_2f4 = uVar21;
    uStack_2ec = uVar23;
    uStack_2e0 = 1 << (*(uint *)(iVar11 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar11 + 8) & 0x1f);
    puStack_2e8 = &uStack_25c;
    uStack_2e4 = 0x40000000;
    uStack_2dc = 0;
    uStack_2f0 = uVar10;
    iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar4,uVar19);
    iVar11 = iStack_2d0;
    if (iVar3 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_280,&uStack_25c,0);
    uStack_2f4 = uStack_280;
    uStack_2f0 = uStack_27c;
    uStack_2ec = uStack_278;
    puStack_2e8 = (undefined4 *)0x0;
    fVar20 = (float)UnityEngine.Vector3::Angle
                              (0,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c),
                               *(undefined4 *)(iVar11 + 0x50));
    if (fRam000c7a40 <= fVar20) {
      return 0;
    }
    uStack_2f4 = *(undefined4 *)(iVar11 + 0x50);
    unaff_r8 = (int *)0x0;
    uStack_2f0 = uStack_280;
    uStack_2ec = uStack_27c;
    puStack_2e8 = (undefined4 *)uStack_278;
    uStack_2e4 = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_28c,0,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c));
    uStack_260 = uStack_284;
    uStack_268 = uStack_28c;
    UnityEngine.Vector3::get_normalized(&uStack_298,&uStack_268,0);
    *(undefined4 *)(puStack_2d4 + 1) = uStack_290;
    *puStack_2d4 = uStack_298;
    iVar3 = *(int *)(iVar11 + 0x30);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_2a4,iVar3,0);
      uStack_2f4 = *(undefined4 *)(iVar11 + 0x50);
      uStack_2f0 = 0x40000000;
      uStack_2ec = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_2b0,0,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c));
      uStack_2f4 = uStack_29c;
      uStack_2f0 = uStack_2b0;
      uStack_2ec = uStack_2ac;
      puStack_2e8 = (undefined4 *)uStack_2a8;
      uStack_2e4 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_2bc,0,uStack_2a4,uStack_2a0);
      uStack_2f4 = 0;
      UnityEngine.Transform::LookAt(iVar3,uStack_2bc,uStack_2b8,uStack_2b4);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar3 = AudioManager::GetInstance(0,0);
      uStack_2c0 = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar11 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_2cc,*(int *)(iVar11 + 0x30),0), iVar3 != 0)) {
        uStack_2f4 = uStack_2c4;
        uStack_2f0 = 0;
        AudioManager::PlaySoundAt(iVar3,uVar2,uStack_2cc,uStack_2c8);
        return 1;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  cVar1 = cRam0141cac4;
  iStack_3a8 = (int)uVar24;
  uStack_2f8 = 0xc7a3f;
  puStack_36c = (undefined1 *)&uStack_440;
  iStack_378 = iRam000c8180 + 0xc7a86;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  iStack_370 = (uRam000c8184 | 1) + 0xc7a96;
  ppiStack_374 = &piStack_2fc;
  uStack_360 = unaff_d8;
  piStack_2fc = aiStack_200;
  __Unwind_SjLj_Register(auStack_394,iStack_370,iStack_378,extraout_r3);
  if (cVar1 == '\0') {
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_390 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac4 = '\x01';
  }
  piVar14 = (int *)PTR_DAT_0127cb14;
  uStack_3bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar16 = &iStack_3c0;
  iStack_3c0 = 0;
  if (*(char *)(iStack_3a8 + 0x76) == '\0') goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_390 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar12 = (undefined *)0xffffffff;
  puStack_390 = (undefined *)0xffffffff;
  iVar11 = GameApp::GetInstance(0,0);
  piVar18 = piVar16;
  if (iVar11 != 0) {
    puStack_390 = (undefined *)0xffffffff;
    iStack_3a4 = GameApp::GetGameWorld(iVar11,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar2 = 0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    puVar12 = (undefined *)0x0;
    puStack_3a0 = (undefined *)Enemy::GetEnemyByCollider(0,(int)((ulonglong)uVar24 >> 0x20),0);
    puStack_390 = (undefined *)0xffffffff;
    iVar11 = UnityEngine.Random::Range(0,0,100,0);
    puStack_390 = (undefined *)0xffffffff;
    piStack_39c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_390 = (undefined *)0xffffffff;
    DamageProperty::_ctor(piStack_39c,0);
    if (piStack_39c == (int *)0x0) goto LAB_000c8160;
    piStack_39c[5] = *(int *)(iStack_3a8 + 0x70);
    puVar12 = (undefined *)(uint)(iVar11 < 0x50);
    *(bool *)(piStack_39c + 10) = iVar11 < 0x50;
    *(undefined1 *)((int)piStack_39c + 0x29) = *(undefined1 *)(iStack_3a8 + 0x74);
    piStack_39c[6] = *(int *)(iStack_3a8 + 0x44);
    puVar13 = puVar12;
    if (puStack_3a0 == (undefined *)0x0) goto LAB_000c8150;
    iVar11 = -1;
    puStack_390 = (undefined *)0xffffffff;
    iVar3 = UnityEngine.Object::get_name(puStack_3a0,0);
    if (iVar3 == 0) {
LAB_000c815a:
      puStack_390 = (undefined *)iVar11;
      func_0x00e899f0();
    }
    else {
      puStack_390 = (undefined *)0xffffffff;
      iVar11 = System.String::StartsWith(iVar3,*(undefined4 *)PTR_DAT_0127cf98,0);
      if (iVar11 != 1) {
LAB_000c7faa:
        puStack_390 = (undefined *)0xffffffff;
        iVar11 = UnityEngine.GameObject::get_layer(puStack_3a0,0);
        puVar13 = PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          puStack_390 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *(int *)puVar13;
        }
        piVar18 = piVar16;
        puVar12 = puVar13;
        if (iVar11 == *(int *)(*(int *)(iVar3 + 0x50) + 0x24)) {
          iVar11 = -1;
          puStack_390 = (undefined *)0xffffffff;
          uVar4 = UnityEngine.Object::get_name(puStack_3a0,0);
          puStack_390 = (undefined *)0xffffffff;
          uVar4 = System.Int32::Parse(0,uVar4,0);
          if (iStack_3a4 == 0) goto LAB_000c815a;
          puStack_390 = (undefined *)0xffffffff;
          iVar11 = GameWorld::GetRemotePlayerByUserID(iStack_3a4,uVar4,0);
          if (iVar11 != 0) {
            puStack_390 = (undefined *)0xffffffff;
            DoPenetrateDamage(iStack_3a8);
          }
        }
        puStack_390 = (undefined *)0xffffffff;
        iVar11 = UnityEngine.GameObject::get_layer(puStack_3a0,0);
        iVar3 = *(int *)puVar13;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          puStack_390 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *(int *)puVar13;
        }
        if (iVar11 != *(int *)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
          puStack_390 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar11 = -1;
        puStack_390 = (undefined *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          puStack_390 = (undefined *)0xffffffff;
          iVar3 = GameApp::GetGameMode(iVar3,0);
          if (iVar3 != 0) {
            puStack_390 = (undefined *)0xffffffff;
            iVar11 = GameMode::get_ModePlay(iVar3,0);
            if ((iVar11 != 9) || (*(char *)(iStack_3a8 + 0x74) == '\0')) {
LAB_000c811a:
              uVar2 = __Unwind_SjLj_Unregister(auStack_394);
              return uVar2;
            }
            puVar13 = (undefined *)0xffffffff;
            puStack_390 = (undefined *)0xffffffff;
            uVar4 = UnityEngine.Object::get_name(puStack_3a0,0);
            puStack_390 = (undefined *)0xffffffff;
            iVar11 = CMIGift::GetIdByName(0,uVar4,0);
            if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
              puStack_390 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_390 = (undefined *)0xffffffff;
            iVar3 = GameApp::GetInstance(0,0);
            if (iVar3 != 0) {
              puVar12 = (undefined *)0xffffffff;
              puStack_390 = (undefined *)0xffffffff;
              iVar3 = GameApp::GetGameWorld(iVar3,0);
              if (iVar3 != 0) {
                puStack_390 = (undefined *)0xffffffff;
                iVar11 = GameWorld::GetGiftWithId(iVar3,iVar11,0);
                if (iVar11 != 0) {
                  puStack_390 = (undefined *)0xffffffff;
                  DoGiftDamage(iStack_3a8);
                }
                goto LAB_000c811a;
              }
              goto LAB_000c8166;
            }
          }
          goto LAB_000c8150;
        }
        goto LAB_000c815a;
      }
      if (((*(byte *)(*piVar14 + 0xad) & 1) != 0) && (*(int *)(*piVar14 + 0x60) == 0)) {
        puStack_390 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar2 = 0xffffffff;
      puStack_390 = (undefined *)0xffffffff;
      iVar11 = GameApp::GetInstance(0,0);
      puVar13 = puStack_3a0;
      if (iVar11 == 0) goto LAB_000c8160;
      puStack_390 = (undefined *)0xffffffff;
      iVar11 = GameApp::GetGameWorld(iVar11,0);
      puStack_390 = (undefined *)0xffffffff;
      uVar4 = UnityEngine.Object::get_name(puVar13,0);
      if (iVar11 == 0) {
LAB_000c8150:
        puStack_390 = (undefined *)0xffffffff;
        func_0x00e899f0();
        puVar12 = puVar13;
        goto LAB_000c815a;
      }
      puStack_390 = (undefined *)0xffffffff;
      iStack_398 = GameWorld::GetEnemyByID(iVar11,uVar4,0);
      if (iStack_398 == 0) goto LAB_000c7faa;
      piStack_420 = piVar14;
      if (*(int *)(iStack_3a8 + 0xbc) == 0) goto LAB_000c8150;
      puStack_390 = (undefined *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&iStack_3d0,*(int *)(iStack_3a8 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
      iStack_3c0 = iStack_3d0;
      uStack_3bc = uStack_3cc;
      uStack_3b8 = uStack_3c8;
      uStack_3b4 = uStack_3c4;
      puStack_41c = (undefined4 *)PTR_DAT_0127d178;
      puStack_418 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        puStack_390 = (undefined *)0x3;
        iVar11 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                           (&iStack_3c0,*puStack_41c);
        if (iVar11 != 1) {
          unaff_r8 = (int *)0x0;
          break;
        }
        puStack_390 = (undefined *)0x4;
        piStack_414 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&iStack_3c0,*puStack_418);
        puStack_390 = (undefined *)0x1;
        iVar11 = Enemy::get_EnemyID(iStack_398,0);
        unaff_r8 = piStack_414;
        if (piStack_414 == (int *)0x0) {
          puStack_390 = (undefined *)0x2;
          iVar11 = func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (iVar11 != unaff_r8[2]);
      piVar16 = &iStack_3c0;
      puVar12 = (undefined *)0x0;
      uVar2 = 0xffffffff;
      iStack_3e0 = iStack_3c0;
      uStack_3dc = uStack_3bc;
      uStack_3d8 = uStack_3b8;
      uStack_3d4 = uStack_3b4;
      puStack_390 = (undefined *)0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      piVar18 = piVar16;
      if (iVar11 != 0) {
        puStack_390 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_3b0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_390 = (undefined *)0xffffffff;
        (*(code *)*puStack_3ac)(uStack_3b0);
        piVar18 = piStack_420;
        piVar14 = piVar18;
        if (unaff_r8 == (int *)0x0) {
          uVar2 = 0xffffffff;
          iVar11 = *(int *)(iStack_3a8 + 0xbc);
          puStack_390 = (undefined *)0xffffffff;
          unaff_r8 = (int *)Enemy::get_EnemyID(iStack_398,0);
          puStack_390 = (undefined *)0xffffffff;
          uVar4 = UnityEngine.Time::get_time(0,0);
          puStack_390 = (undefined *)0xffffffff;
          puVar12 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          puStack_390 = (undefined *)0xffffffff;
          System.Object::_ctor(puVar12,0);
          *(int **)(puVar12 + 8) = unaff_r8;
          *(undefined4 *)(puVar12 + 0xc) = uVar4;
          if (iVar11 == 0) goto LAB_000c8160;
          puStack_390 = (undefined *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar11,puVar12,*(undefined4 *)PTR_DAT_0127d26c);
        }
        else {
          puStack_390 = (undefined *)0xffffffff;
          iVar11 = PenerateHitInfo::CouldHit();
          piVar18 = piVar16;
          if (iVar11 != 1) goto LAB_000c7faa;
        }
        puVar12 = (undefined *)0xffffffff;
        puStack_390 = (undefined *)0xffffffff;
        unaff_r8 = (int *)0x0;
        iVar11 = Enemy::GetTransform(iStack_398,0);
        piVar16 = piStack_39c;
        if (iVar11 == 0) goto LAB_000c8166;
        puStack_390 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_3ec,iVar11,0);
        puStack_390 = (undefined *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_3f8,0,0);
        puStack_390 = (undefined *)0xffffffff;
        uStack_440 = uStack_3f0;
        uStack_43c = 0x40000000;
        uStack_438 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_404,0,uStack_3f8,uStack_3f4);
        puStack_390 = (undefined *)0xffffffff;
        uStack_440 = uStack_3e4;
        uStack_43c = uStack_404;
        uStack_438 = uStack_400;
        uStack_434 = uStack_3fc;
        uStack_430 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_410,0,uStack_3ec,uStack_3e8);
        piStack_39c[9] = iStack_408;
        *(undefined8 *)(piStack_39c + 7) = uStack_410;
        puStack_390 = (undefined *)0xffffffff;
        Enemy::HitEnemy(iStack_398,piVar16,0);
        uVar2 = uStack_400;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    puStack_390 = (undefined *)uVar2;
    func_0x00e899f0();
  }
LAB_000c8166:
  puStack_390 = puVar12;
  uVar2 = func_0x00e899f0();
  puStack_390 = (undefined *)0xffffffff;
  func_0x00085808(uVar2);
  puStack_390 = (undefined *)0xffffffff;
  iStack_4e4 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141cad4;
  iStack_4e0 = extraout_r3_00 << 4;
  uStack_444 = 0xc8181;
  puStack_4ac = (undefined1 *)&piStack_540;
  iStack_4b8 = iRam000c86ec + 0xc81c4;
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  iStack_4b0 = (uRam000c86f0 | 1) + 0xc81d8;
  pppiStack_4b4 = &ppiStack_448;
  uStack_4a0 = unaff_d8;
  ppiStack_448 = &piStack_2fc;
  __Unwind_SjLj_Register(auStack_4d4);
  if (cVar1 == '\0') {
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar2;
    cRam0141cad4 = '\x01';
  }
  piVar14 = (int *)PTR_DAT_0127cb14;
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = &uStack_4fc;
  uStack_4fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_4d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar2 = 0xffffffff;
  piStack_4d0 = (int *)0xffffffff;
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 == 0) {
LAB_000c86c4:
    piStack_4d0 = (int *)uVar2;
    func_0x00e899f0();
LAB_000c86ca:
    piStack_4d0 = puVar17;
    func_0x00e899f0();
    piStack_4d0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_4d0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_4d0 = (int *)0xffffffff;
    iStack_4dc = GameApp::GetGameWorld(iVar11,0);
    if (iStack_4dc == 0) goto LAB_000c86ba;
    uVar2 = 0xffffffff;
    piStack_4d0 = (int *)0xffffffff;
    uStack_4d8 = GameWorld::GetPlayer(iStack_4dc,0);
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_000c86c4;
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetGameMode(iVar11,0);
    if (iVar11 == 0) goto LAB_000c86ba;
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameMode::IsVSMode(iVar11,0);
    if ((iVar11 != 1) || (*(char *)(iStack_4e4 + 0x74) == '\0')) goto LAB_000c8686;
    piStack_52c = piVar14;
    if (*(int *)(iStack_4e4 + 0xbc) == 0) goto LAB_000c86ba;
    piStack_4d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_50c,*(int *)(iStack_4e4 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    uStack_4fc = uStack_50c;
    uStack_4f8 = uStack_508;
    uStack_4f4 = uStack_504;
    uStack_4f0 = uStack_500;
    puStack_528 = (undefined4 *)PTR_DAT_0127d178;
    puStack_524 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_4d0 = (int *)0x4;
      iVar11 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&uStack_4fc,*puStack_528);
      if (iVar11 != 1) {
        piVar14 = (int *)0x0;
        break;
      }
      piStack_4d0 = (int *)0x5;
      piStack_520 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                           get_Current(&uStack_4fc,*puStack_524);
      if (iStack_4e0 == 0) {
        piStack_4d0 = (int *)0x1;
        func_0x00e899f0();
      }
      piStack_4d0 = (int *)0x2;
      iVar11 = Player::GetUserID(iStack_4e0,0);
      piVar14 = piStack_520;
      if (piStack_520 == (int *)0x0) {
        piStack_4d0 = (int *)0x3;
        iVar11 = func_0x00e899f0();
      }
    } while (iVar11 != piVar14[2]);
    piVar18 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    puVar17 = (undefined4 *)0xffffffff;
    uStack_51c = uStack_4fc;
    uStack_518 = uStack_4f8;
    uStack_514 = uStack_4f4;
    uStack_510 = uStack_4f0;
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar11 == 0) goto LAB_000c86ca;
    piStack_4d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_4ec,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_4d0 = (int *)0xffffffff;
    (*(code *)*puStack_4e8)(uStack_4ec);
    uVar2 = 1;
    if (piVar14 == (int *)0x0) {
      if (iStack_4e0 == 0) goto LAB_000c86ba;
      iVar3 = *(int *)(iStack_4e4 + 0xbc);
      puVar17 = (undefined4 *)0xffffffff;
      piStack_4d0 = (int *)0xffffffff;
      unaff_r8 = (int *)Player::GetUserID(iStack_4e0,0);
      piStack_4d0 = (int *)0xffffffff;
      iVar11 = UnityEngine.Time::get_time(0,0);
      piStack_4d0 = (int *)0xffffffff;
      piVar14 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_4d0 = (int *)0xffffffff;
      System.Object::_ctor(piVar14,0);
      piVar14[2] = (int)unaff_r8;
      piVar14[3] = iVar11;
      if (iVar3 == 0) goto LAB_000c86ca;
      piStack_4d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar3,piVar14,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_4d0 = (int *)0xffffffff;
      iVar11 = PenerateHitInfo::CouldHit(piVar14);
      if (iVar11 != 1) goto LAB_000c8686;
    }
    piVar16 = piStack_52c;
    puVar17 = (undefined4 *)0xffffffff;
    uVar2 = 0xffffffff;
    piStack_4d0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4b8,0);
    if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
      piStack_4d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    piVar14 = piVar16;
    if (iVar11 == 0) {
LAB_000c86ba:
      piStack_4d0 = (int *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    uVar2 = 0xffffffff;
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetGameMode(iVar11,0);
    if (iVar11 == 0) goto LAB_000c86c4;
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameMode::IsTeamMode(iVar11,0);
    if (iVar11 == 1) {
      if (iStack_4e0 == 0) goto LAB_000c86ba;
      piStack_4d0 = (int *)0xffffffff;
      uVar2 = Player::GetUserID(iStack_4e0,0);
      piStack_4d0 = (int *)0xffffffff;
      iVar11 = GameWorld::GetRemotePlayerByUserID(iStack_4dc,uVar2,0);
      if (iVar11 == 0) goto LAB_000c8686;
      piStack_4d0 = (int *)0xffffffff;
      iVar11 = Player::IsSameTeam(iVar11,uStack_4d8,0);
      if (iVar11 != 0) goto LAB_000c8686;
    }
    uVar2 = 0xffffffff;
    if (iStack_4e0 == 0) goto LAB_000c86ba;
    unaff_r8 = (int *)0xffffffff;
    piVar14 = (int *)(int)*(short *)(iStack_4e4 + 0x70);
    piStack_4d0 = (int *)0xffffffff;
    puVar17 = (undefined4 *)Player::GetUserID(iStack_4e0,0);
    piVar18 = (int *)(uint)*(byte *)(iStack_4e4 + 0x44);
    piStack_4d0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    piStack_4d0 = (int *)0xffffffff;
    uStack_53c = 0;
    piStack_540 = piVar18;
    PlayerHitPlayerRequest::_ctor(uVar2,piVar14,puVar17,0);
    if (((*(byte *)(*piVar16 + 0xad) & 1) != 0) && (*(int *)(*piVar16 + 0x60) == 0)) {
      piStack_4d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_000c86ba;
    piVar14 = (int *)0xffffffff;
    piStack_4d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetNetworkManager(iVar11,0);
    if (iVar11 != 0) {
      piStack_4d0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar11,uVar2,0);
LAB_000c8686:
      uVar2 = __Unwind_SjLj_Unregister(auStack_4d4);
      return uVar2;
    }
  }
  piStack_4d0 = piVar14;
  func_0x00e899f0();
  uStack_5dc = (uint)puVar17 >> 7;
  iStack_5d8 = extraout_r3_01 << 4;
  uStack_544 = 0xc86ed;
  puStack_5ac = (undefined1 *)&piStack_630;
  iStack_5b8 = iRam000c8b34 + 0xc8730;
  uVar15 = (uint)bRam0141cadc;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  iStack_5b0 = (uRam000c8b38 | 1) + 0xc8744;
  ppppiStack_5b4 = &pppiStack_548;
  uStack_5a0 = unaff_d8;
  pppiStack_548 = &ppiStack_448;
  __Unwind_SjLj_Register(auStack_5d4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    bRam0141cadc = 1;
  }
  uStack_5f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar14 = &iStack_5f4;
  iStack_5f4 = 0;
  piStack_624 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_5d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_5d0 = (int *)0xffffffff;
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 == 0) {
    piStack_5d0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    piStack_5d0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    piStack_5d0 = piVar14;
    func_0x00e899f0();
    piStack_5d0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_5d0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_5d0 = (int *)0xffffffff;
    GameApp::GetGameWorld(iVar11,0);
    if (iStack_5d8 == 0) goto LAB_000c8acc;
    if (*(int *)(uStack_5dc + 0xbc) == 0) goto LAB_000c8b06;
    piStack_5d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&iStack_604,*(int *)(uStack_5dc + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    iStack_5f4 = iStack_604;
    uStack_5f0 = uStack_600;
    uStack_5ec = uStack_5fc;
    uStack_5e8 = uStack_5f8;
    puStack_620 = (undefined4 *)PTR_DAT_0127d178;
    puStack_61c = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_5d0 = (int *)0x3;
      iVar11 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                         (&iStack_5f4,*puStack_620);
      if (iVar11 != 1) {
        uVar15 = 0;
        break;
      }
      piStack_5d0 = (int *)0x4;
      uStack_618 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&iStack_5f4,*puStack_61c);
      piStack_5d0 = (int *)0x1;
      iVar11 = CMIGift::GetId(iStack_5d8,0);
      uVar15 = uStack_618;
      if (uStack_618 == 0) {
        piStack_5d0 = (int *)0x2;
        iVar11 = func_0x00e899f0();
      }
    } while (iVar11 != *(int *)(uVar15 + 8));
    piVar18 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    piVar14 = (int *)0xffffffff;
    iStack_614 = iStack_5f4;
    uStack_610 = uStack_5f0;
    uStack_60c = uStack_5ec;
    uStack_608 = uStack_5e8;
    piStack_5d0 = (int *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar11 == 0) goto LAB_000c8b10;
    piStack_5d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_5e4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_5d0 = (int *)0xffffffff;
    (*(code *)*puStack_5e0)(uStack_5e4);
    if (uVar15 == 0) {
      piVar14 = (int *)0xffffffff;
      iVar11 = *(int *)(uStack_5dc + 0xbc);
      piStack_5d0 = (int *)0xffffffff;
      unaff_r8 = (int *)CMIGift::GetId(iStack_5d8,0);
      piStack_5d0 = (int *)0xffffffff;
      uVar2 = UnityEngine.Time::get_time(0,0);
      piStack_5d0 = (int *)0xffffffff;
      uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_5d0 = (int *)0xffffffff;
      System.Object::_ctor(uVar15,0);
      *(int **)(uVar15 + 8) = unaff_r8;
      *(undefined4 *)(uVar15 + 0xc) = uVar2;
      if (iVar11 == 0) goto LAB_000c8b10;
      piStack_5d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar11,uVar15,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_5d0 = (int *)0xffffffff;
      iVar11 = PenerateHitInfo::CouldHit(uVar15);
      if (iVar11 != 1) goto LAB_000c8acc;
    }
    unaff_r8 = (int *)0xffffffff;
    uVar15 = (uint)*(short *)(uStack_5dc + 0x70);
    piStack_5d0 = (int *)0xffffffff;
    piVar14 = (int *)CMIGift::GetId(iStack_5d8,0);
    piVar18 = (int *)(uint)*(byte *)(uStack_5dc + 0x44);
    piStack_5d0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    piStack_5d0 = (int *)0xffffffff;
    uStack_62c = 0;
    piStack_630 = piVar18;
    PlayerHitItemRequest::_ctor(uVar2,uVar15,piVar14,0);
    if (((*(byte *)(*piStack_624 + 0xad) & 1) != 0) && (*(int *)(*piStack_624 + 0x60) == 0)) {
      piStack_5d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_5d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_000c8b06;
    uVar15 = 0xffffffff;
    piStack_5d0 = (int *)0xffffffff;
    iVar11 = GameApp::GetNetworkManager(iVar11,0);
    if (iVar11 != 0) {
      piStack_5d0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar11,uVar2,0);
LAB_000c8acc:
      uVar2 = __Unwind_SjLj_Unregister(auStack_5d4);
      return uVar2;
    }
  }
  piStack_5d0 = (int *)uVar15;
  piStack_6dc = (int *)func_0x00e899f0();
  cVar1 = cRam0141cac8;
  piVar8 = (int *)(extraout_r3_02 * 0x10);
  uStack_634 = 0xc8b33;
  puStack_69c = (undefined1 *)&piStack_900;
  piVar16 = (int *)0x141cac8;
  iStack_6a8 = _DAT_000c9758 + 0xc8b80;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  iStack_6a0 = (_DAT_000c975c | 1) + 0xc8b90;
  pppppiStack_6a4 = &ppppiStack_638;
  uStack_690 = unaff_d8;
  ppppiStack_638 = &pppiStack_548;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar1 == '\0') {
    piVar14 = (int *)0xffffffff;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar2;
    piStack_6c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac8 = '\x01';
  }
  uStack_734 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_730 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_72c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_6f4 = 0;
  uStack_70c = 0;
  piStack_6f8 = (int *)0x0;
  uStack_728 = 0;
  uStack_740 = 0;
  uStack_744 = 0;
  piStack_6fc = (int *)0x0;
  iStack_738 = 0;
  uStack_73c = 0;
  uStack_724 = uStack_734;
  uStack_720 = uStack_730;
  piStack_71c = piStack_72c;
  uStack_718 = uStack_734;
  uStack_714 = uStack_730;
  piStack_710 = piStack_72c;
  uStack_708 = uStack_734;
  uStack_704 = uStack_730;
  piStack_700 = piStack_72c;
  uStack_6f0 = uStack_734;
  uStack_6ec = uStack_730;
  piStack_6e8 = piStack_72c;
  if ((char)piStack_6dc[0x32] != '\0') goto LAB_000ca068;
  piVar6 = piVar18;
  piVar5 = piVar8;
  if (piStack_6dc[0x11] == 10 || piStack_6dc[0x11] == 0x28) {
    piVar9 = (int *)0xffffffff;
    piStack_6c0 = (int *)0xffffffff;
    piVar16 = (int *)0x0;
    iVar11 = UnityEngine.Component::get_transform(piStack_6dc,0);
    if (iVar11 != 0) {
      piStack_6c0 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_750,iVar11,0);
      piVar14 = piStack_6dc;
      piStack_6dc[0x16] = aiStack_750[0];
      piStack_6c0 = (int *)0xffffffff;
      piStack_900 = (int *)0x0;
      iVar11 = UnityEngine.Mathf::Clamp(aiStack_750[0],0,aiStack_750[0],0x40a00000,0x41200000);
      piVar14[0x16] = iVar11;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_6c0 = piVar9;
    func_0x00e899f0();
    piVar7 = piVar16;
LAB_000ca0ac:
    piVar16 = piVar7;
    piStack_6c0 = piVar14;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_8d0 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_6c0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar9 = (int *)0xffffffff;
    piStack_6c0 = (int *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_000ca0a6;
    piStack_6c0 = (int *)0xffffffff;
    iStack_6d8 = GameApp::GetGameWorld(iVar11,0);
    if (iStack_6d8 == 0) goto LAB_000ca09c;
    piVar9 = (int *)0xffffffff;
    piStack_6c0 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_6d8,0);
    piStack_6c0 = (int *)0xffffffff;
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_000ca0a6;
    piStack_6c0 = (int *)0xffffffff;
    iVar11 = GameApp::GetGameMode(iVar11,0);
    if (iVar11 == 0) {
LAB_000ca09c:
      piStack_6c0 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar6 = piVar18;
      piVar5 = piVar8;
      goto LAB_000ca0a6;
    }
    piStack_6c0 = (int *)0xffffffff;
    iVar11 = GameMode::IsVSMode(iVar11,0);
    if ((iVar11 == 1) && ((char)piStack_6dc[0x1d] != '\0')) {
      if (piVar8 == (int *)0x0) goto LAB_000ca09c;
      piVar9 = (int *)0xffffffff;
      piStack_6c0 = (int *)0xffffffff;
      iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
      if (iVar11 == 0) goto LAB_000ca0a6;
      piStack_6c0 = (int *)0xffffffff;
      piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
      piVar9 = (int *)PTR_DAT_0127cc1c;
      iVar11 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        piStack_6c0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar11 = *piVar9;
      }
      if (piVar16 == *(int **)(*(int *)(iVar11 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar11 = piStack_6dc[0x11];
    if (iVar11 == 3 || iVar11 == 0xe) {
      piStack_8b0 = *(int **)PTR_DAT_0127d534;
    }
    else {
      piStack_8b0 = (int *)PTR_DAT_0127d4b4;
      if (iVar11 == 0x13) {
        piStack_8b0 = (int *)PTR_DAT_0127d504;
      }
      if (iVar11 == 0x15) {
        piStack_8b0 = (int *)PTR_DAT_0127d508;
      }
      piStack_8b0 = (int *)*piStack_8b0;
      if (iVar11 == 0x10) {
        piStack_6c0 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        piVar18 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar18 = piVar6;
        }
        unaff_r8 = piVar8;
        if (piStack_6dc[0xc] == 0) goto LAB_000ca09c;
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_75c,piStack_6dc[0xc],0);
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_76c,0,0);
        piStack_6c0 = (int *)0xffffffff;
        piStack_900 = piStack_754;
        piStack_8fc = piStack_76c;
        piStack_8f8 = piStack_768;
        piStack_8f4 = piStack_764;
        piStack_8f0 = piStack_760;
        uStack_8ec = 0;
        UnityEngine.Object::Instantiate(0,piVar18,uStack_75c,uStack_758);
        piVar9 = piStack_764;
        piVar16 = piStack_754;
        piVar14 = piStack_760;
      }
    }
    if (*(char *)((int)piStack_6dc + 0x77) != '\0') {
      if (piVar8 != (int *)0x0) {
        piVar9 = (int *)0xffffffff;
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
        piVar6 = piVar18;
        if (iVar11 == 0) goto LAB_000ca0a6;
        piStack_6c0 = (int *)0xffffffff;
        piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
        piVar9 = (int *)PTR_DAT_0127cc1c;
        iVar11 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          piStack_6c0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar11 = *piVar9;
        }
        if (piVar14 != *(int **)(*(int *)(iVar11 + 0x50) + 4)) {
          piVar16 = (int *)0xffffffff;
          piStack_6c0 = (int *)0xffffffff;
          iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
          unaff_r8 = piVar8;
          if (iVar11 != 0) {
            piStack_6c0 = (int *)0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
            iVar11 = *piVar9;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              piStack_6c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar11 = *piVar9;
            }
            piVar16 = (int *)0xffffffff;
            piVar18 = (int *)0x0;
            piVar14 = *(int **)(*(int *)(iVar11 + 0x50) + 0x10);
            piStack_6c0 = (int *)0xffffffff;
            iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
            piVar6 = piVar18;
            if (iVar11 != 0) {
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
              if (iVar11 != *(int *)(*(int *)(*piVar9 + 0x50) + 8) && piVar5 != piVar14)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar9 = (int *)0xffffffff;
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = ReflectBack(piStack_6dc);
        if (iVar11 != 0) goto LAB_000ca068;
        piStack_6c0 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_8b0,0);
        piVar18 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar18 = piVar6;
        }
        unaff_r8 = piVar8;
        if (piStack_6dc[0xc] != 0) {
          piStack_6c0 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_778,piStack_6dc[0xc],0);
          piStack_6c0 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_788,0,0);
          piStack_6c0 = (int *)0xffffffff;
          piStack_900 = piStack_770;
          piStack_8fc = piStack_788;
          piStack_8f8 = piStack_784;
          piStack_8f4 = piStack_780;
          piStack_8f0 = piStack_77c;
          uStack_8ec = 0;
          UnityEngine.Object::Instantiate(0,piVar18,uStack_778,uStack_774);
          piStack_6c0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Component::get_gameObject(piStack_6dc,0);
          piStack_6c0 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar2,0);
          piVar18 = (int *)0x1;
          *(undefined1 *)(piStack_6dc + 0x32) = 1;
          piVar9 = piStack_770;
          piVar16 = piStack_780;
          piVar14 = piStack_77c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    piVar18 = (int *)0x0;
LAB_000c90c0:
    if (piStack_6dc[0x1e] == 0) {
LAB_000c9248:
      cStack_6d4 = (char)piVar18;
      if (*(char *)((int)piStack_6dc + 0x76) == '\0') {
        piStack_6c0 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_8b0,0);
        piVar18 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          piVar18 = piVar6;
        }
        unaff_r8 = piVar8;
        if (piStack_6dc[0xc] == 0) goto LAB_000ca09c;
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_7b0,piStack_6dc[0xc],0);
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_7c0,0,0);
        piStack_6c0 = (int *)0xffffffff;
        piStack_900 = piStack_7a8;
        piStack_8fc = piStack_7c0;
        piStack_8f8 = piStack_7bc;
        piStack_8f4 = piStack_7b8;
        piStack_8f0 = piStack_7b4;
        uStack_8ec = 0;
        UnityEngine.Object::Instantiate(0,piVar18,uStack_7b0,uStack_7ac);
        piStack_6c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_6dc,0);
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(undefined1 *)(piStack_6dc + 0x32) = 1;
      }
      else if (*(char *)((int)piStack_6dc + 0x77) == '\0') {
        if (piVar8 == (int *)0x0) goto LAB_000ca09c;
        piVar9 = (int *)0xffffffff;
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
        piVar6 = piVar18;
        piVar5 = piVar8;
        if (iVar11 == 0) goto LAB_000ca0a6;
        piStack_6c0 = (int *)0xffffffff;
        piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
        piVar14 = (int *)PTR_DAT_0127cc1c;
        iVar11 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          piStack_6c0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar11 = *piVar14;
        }
        if (piVar16 != *(int **)(*(int *)(iVar11 + 0x50) + 4)) {
          piVar9 = (int *)0xffffffff;
          piStack_6c0 = (int *)0xffffffff;
          iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
          if (iVar11 == 0) goto LAB_000ca0a6;
          piStack_6c0 = (int *)0xffffffff;
          piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
          iVar11 = *piVar14;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            piStack_6c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar11 = *piVar14;
          }
          if (piVar16 != *(int **)(*(int *)(iVar11 + 0x50) + 0x10)) {
            piVar9 = (int *)0xffffffff;
            piStack_6c0 = (int *)0xffffffff;
            iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
            if (iVar11 == 0) goto LAB_000ca0a6;
            piStack_6c0 = (int *)0xffffffff;
            iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
            iVar3 = *piVar14;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              piStack_6c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar3 = *piVar14;
            }
            if (iVar11 != *(int *)(*(int *)(iVar3 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_6c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_6dc,0);
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(undefined1 *)(piStack_6dc + 0x32) = 1;
      }
LAB_000c94be:
      piVar14 = (int *)0xffffffff;
      piStack_6c0 = (int *)0xffffffff;
      piVar9 = (int *)0x0;
      piVar7 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_6c0 = (int *)0xffffffff;
      piStack_6d0 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_6c0 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_6d0,0);
      unaff_r8 = &iStack_6f4;
      piVar6 = piVar18;
      piVar5 = piVar8;
      if (piStack_6d0 == (int *)0x0) goto LAB_000ca0ac;
      piStack_6d0[5] = piStack_6dc[0x1c];
      piVar9 = (int *)(uint)((int)piVar7 < 0x50);
      *(bool *)(piStack_6d0 + 10) = (int)piVar7 < 0x50;
      *(char *)((int)piStack_6d0 + 0x29) = (char)piStack_6dc[0x1d];
      piStack_6d0[6] = piStack_6dc[0x11];
      piVar16 = piVar7;
      if (*(char *)((int)piStack_6dc + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_6c0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar9 = (int *)0xffffffff;
        piStack_6c0 = (int *)0xffffffff;
        piStack_6cc = (int *)Enemy::GetEnemyByCollider(0,piVar8,0);
        if (piStack_6cc == (int *)0x0) goto LAB_000ca0a6;
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = UnityEngine.Object::get_name(piStack_6cc,0);
        if (iVar11 == 0) goto LAB_000ca09c;
        piVar8 = (int *)0xffffffff;
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = System.String::StartsWith(iVar11,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar11 == 1) {
          if (((*(byte *)(*piStack_8d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_8d0 + 0x60) == 0)) {
            piStack_6c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar14 = (int *)0xffffffff;
          piStack_6c0 = (int *)0xffffffff;
          iVar11 = GameApp::GetInstance(0,0);
          piVar16 = piStack_6cc;
          piVar5 = piVar8;
          if (iVar11 == 0) goto LAB_000ca0ac;
          piStack_6c0 = (int *)0xffffffff;
          piVar9 = (int *)GameApp::GetGameWorld(iVar11,0);
          piStack_6c0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Object::get_name(piVar16,0);
          if (piVar9 != (int *)0x0) {
            piStack_6c0 = (int *)0xffffffff;
            iStack_6c8 = GameWorld::GetEnemyByID(piVar9,uVar2,0);
            if (iStack_6c8 == 0) goto LAB_000c9850;
            if (piStack_6dc[0x2f] != 0) {
              piVar9 = &iStack_7d0;
              piStack_6c0 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar9,piStack_6dc[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_6f4 = iStack_7d0;
              uStack_6f0 = uStack_7cc;
              uStack_6ec = uStack_7c8;
              piStack_6e8 = piStack_7c4;
              piStack_8b8 = (int *)PTR_DAT_0127d178;
              piStack_8b4 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_6c0 = (int *)0x3;
                iVar11 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&iStack_6f4,*piStack_8b8);
                if (iVar11 != 1) {
                  piVar7 = (int *)0x0;
                  break;
                }
                piStack_6c0 = (int *)0x4;
                piStack_8b0 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_6f4,*piStack_8b4);
                piStack_6c0 = (int *)0x1;
                iVar11 = Enemy::get_EnemyID(iStack_6c8,0);
                piVar7 = piStack_8b0;
                if (piStack_8b0 == (int *)0x0) {
                  piStack_6c0 = (int *)0x2;
                  iVar11 = func_0x00e899f0();
                }
              } while (iVar11 != piVar7[2]);
              piVar6 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              piVar14 = (int *)0xffffffff;
              iStack_7e0 = iStack_6f4;
              uStack_7dc = uStack_6f0;
              uStack_7d8 = uStack_6ec;
              piStack_7d4 = piStack_6e8;
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar11 != 0) {
                piStack_6c0 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_6e4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_6c0 = (int *)0xffffffff;
                (*(code *)*puStack_6e0)(uStack_6e4);
                piVar9 = (int *)0x1;
                if (piVar7 == (int *)0x0) {
                  piVar14 = (int *)0xffffffff;
                  piVar9 = (int *)piStack_6dc[0x2f];
                  piStack_6c0 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_6c8,0);
                  piStack_6c0 = (int *)0xffffffff;
                  piVar5 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_6c0 = (int *)0xffffffff;
                  piVar7 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_6c0 = (int *)0xffffffff;
                  System.Object::_ctor(piVar7,0);
                  piVar7[2] = (int)unaff_r8;
                  piVar7[3] = (int)piVar5;
                  if (piVar9 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_6c0 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar9,piVar7,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_6c0 = (int *)0xffffffff;
                  iVar11 = PenerateHitInfo::CouldHit(piVar7);
                  piVar18 = piVar6;
                  if (iVar11 != 1) goto LAB_000c9850;
                }
                piVar14 = (int *)0xffffffff;
                piVar16 = (int *)0xffffffff;
                piStack_6c0 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar11 = Enemy::GetTransform(iStack_6c8,0);
                piVar18 = piStack_6d0;
                piVar5 = (int *)0xffffffff;
                if (iVar11 == 0) goto LAB_000ca0b2;
                piStack_6c0 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_7ec,iVar11,0);
                piStack_6c0 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_7f8,0,0);
                piStack_6c0 = (int *)0xffffffff;
                piStack_900 = piStack_7f0;
                piStack_8fc = (int *)0x40000000;
                piStack_8f8 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_804,0,uStack_7f8,uStack_7f4);
                piStack_6c0 = (int *)0xffffffff;
                piStack_900 = piStack_7e4;
                piStack_8fc = piStack_804;
                piStack_8f8 = piStack_800;
                piStack_8f4 = piStack_7fc;
                piStack_8f0 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_810,0,uStack_7ec,uStack_7e8);
                piStack_6d0[9] = iStack_808;
                piStack_6d0[7] = iStack_810;
                piStack_6d0[8] = iStack_80c;
                piStack_6c0 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_6c8,piVar18,0);
                piVar14 = piStack_800;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          piVar8 = (int *)0xffffffff;
          piStack_6c0 = (int *)0xffffffff;
          iVar11 = UnityEngine.GameObject::get_layer(piStack_6cc,0);
          piVar16 = (int *)PTR_DAT_0127cc1c;
          iVar3 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_6c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar16;
          }
          if (iVar11 == *(int *)(*(int *)(iVar3 + 0x50) + 0x24)) {
            piStack_6c0 = (int *)0xffffffff;
            uVar2 = UnityEngine.Object::get_name(piStack_6cc,0);
            piStack_6c0 = (int *)0xffffffff;
            uVar2 = System.Int32::Parse(0,uVar2,0);
            piStack_6c0 = (int *)0xffffffff;
            iVar11 = GameWorld::GetRemotePlayerByUserID(iStack_6d8,uVar2,0);
            if (iVar11 != 0) {
              piStack_6c0 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_6dc);
            }
          }
          piStack_6c0 = (int *)0xffffffff;
          piVar9 = (int *)UnityEngine.GameObject::get_layer(piStack_6cc,0);
          iVar11 = *piVar16;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            piStack_6c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar11 = *piVar16;
          }
          if (piVar9 != *(int **)(*(int *)(iVar11 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_8d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_8d0 + 0x60) == 0)) {
            piStack_6c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar9 = (int *)0xffffffff;
          piStack_6c0 = (int *)0xffffffff;
          iVar11 = GameApp::GetInstance(0,0);
          piVar6 = piVar18;
          piVar5 = piVar8;
          if (iVar11 == 0) goto LAB_000ca0a6;
          piStack_6c0 = (int *)0xffffffff;
          iVar11 = GameApp::GetGameMode(iVar11,0);
          if (iVar11 != 0) {
            piStack_6c0 = (int *)0xffffffff;
            iVar11 = GameMode::get_ModePlay(iVar11,0);
            if ((iVar11 == 9) && ((char)piStack_6dc[0x1d] != '\0')) {
              piVar16 = (int *)0xffffffff;
              piStack_6c0 = (int *)0xffffffff;
              uVar2 = UnityEngine.Object::get_name(piStack_6cc,0);
              piStack_6c0 = (int *)0xffffffff;
              piVar9 = (int *)CMIGift::GetIdByName(0,uVar2,0);
              if (((*(byte *)(*piStack_8d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_8d0 + 0x60) == 0)) {
                piStack_6c0 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = GameApp::GetInstance(0,0);
              if (iVar11 == 0) goto LAB_000ca09c;
              piVar16 = (int *)0xffffffff;
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = GameApp::GetGameWorld(iVar11,0);
              if (iVar11 == 0) goto LAB_000ca0b2;
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = GameWorld::GetGiftWithId(iVar11,piVar9,0);
              if (iVar11 != 0) {
                piStack_6c0 = (int *)0xffffffff;
                DoGiftDamage(piStack_6dc);
              }
            }
LAB_000c99be:
            if (cStack_6d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_6dc[0x31] == 0) {
LAB_000c9a36:
        if (piStack_6dc[0xc] != 0) {
          piStack_6c0 = (int *)0xffffffff;
          piVar16 = (int *)0x0;
          uVar2 = UnityEngine.Transform::get_position(&uStack_828,piStack_6dc[0xc],0);
          piVar18 = (int *)PTR_DAT_0127cc1c;
          piStack_8b8 = (int *)PTR_DAT_0127cc1c;
          iVar11 = *(int *)PTR_DAT_0127cc1c;
          piVar6 = (int *)piStack_6dc[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar6);
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            piStack_6c0 = (int *)0xffffffff;
            uVar2 = func_0x00e97f1c();
            iVar11 = *piVar18;
          }
          piStack_6c0 = (int *)0xffffffff;
          piVar14 = (int *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0xc) & 0x1f));
          piVar9 = (int *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0x40) & 0x1f) | (uint)piVar14);
          piStack_8f8 = (int *)0x0;
          piStack_900 = piVar6;
          piStack_8fc = piVar9;
          iStack_8c4 = UnityEngine.Physics::OverlapSphere(uVar2,0,uStack_828,uStack_824,uStack_820);
          if (iStack_8c4 != 0) {
            iStack_8c0 = iStack_8c4 + 0x10;
            piStack_8d4 = piStack_6d0 + 7;
            piVar9 = (int *)0x0;
            piStack_8c8 = (int *)PTR_DAT_0127cac4;
            puStack_8cc = (undefined4 *)PTR_DAT_0127cf98;
            puStack_8d8 = (undefined4 *)PTR_DAT_0127d268;
            puStack_8dc = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              piVar8 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_8c4 + 0xc) <= (int)piVar9) break;
              if (*(int **)(iStack_8c4 + 0xc) <= piVar9) {
                piStack_6c0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_6c0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar16 = *(int **)(iStack_8c0 + (int)piVar9 * 4);
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = UnityEngine.Component::get_transform(piStack_6dc,0);
              if (iVar11 == 0) goto LAB_000ca09c;
              piStack_6c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_834,iVar11,0);
              if (piVar16 == (int *)0x0) goto LAB_000ca09c;
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = UnityEngine.Component::get_transform(piVar16,0);
              piVar6 = piStack_6dc;
              if (iVar11 == 0) goto LAB_000ca09c;
              piStack_6c0 = (int *)0xffffffff;
              piStack_8b4 = piVar9;
              piStack_8b0 = piVar16;
              UnityEngine.Transform::get_position(&uStack_840,iVar11,0);
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = UnityEngine.Component::get_transform(piVar6,0);
              piVar5 = piStack_6dc;
              piVar14 = piVar6;
              if (iVar11 == 0) goto LAB_000ca09c;
              piStack_6c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_84c,iVar11,0);
              piVar14 = (int *)0x0;
              piStack_6c0 = (int *)0xffffffff;
              piStack_900 = piStack_838;
              piStack_8fc = (int *)uStack_84c;
              piStack_8f8 = (int *)uStack_848;
              piStack_8f4 = (int *)uStack_844;
              piStack_8f0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_858,0,uStack_840,uStack_83c);
              piVar9 = piStack_850;
              piVar16 = piStack_854;
              piStack_6c0 = (int *)0xffffffff;
              piStack_900 = piStack_858;
              piStack_8fc = piStack_854;
              piStack_8f8 = piStack_850;
              piStack_8f4 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_70c,uStack_834,uStack_830,uStack_82c);
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = UnityEngine.Component::get_transform(piVar5,0);
              unaff_r8 = piVar5;
              if (iVar11 == 0) goto LAB_000ca09c;
              piStack_6c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_864,iVar11,0);
              piStack_6c0 = (int *)0xffffffff;
              iVar11 = UnityEngine.Component::get_transform(piStack_8b0,0);
              if (iVar11 == 0) goto LAB_000ca09c;
              piStack_6c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_870,iVar11,0);
              piStack_6c0 = (int *)0xffffffff;
              piStack_900 = piStack_85c;
              piStack_8fc = (int *)uStack_870;
              piStack_8f8 = (int *)uStack_86c;
              piStack_8f4 = (int *)uStack_868;
              piStack_8f0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_87c,0,uStack_864,uStack_860);
              uStack_73c = uStack_874;
              uStack_744 = uStack_87c;
              uStack_740 = uStack_878;
              piStack_6c0 = (int *)0xffffffff;
              fVar20 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_744,0);
              piVar8 = piStack_6fc;
              piVar16 = piStack_700;
              uVar19 = uStack_704;
              uVar4 = uStack_708;
              uVar2 = uStack_70c;
              iVar11 = *piVar18;
              piVar18 = piStack_6f8;
              if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
                piStack_8bc = piStack_6f8;
                if (*(int *)(iVar11 + 0x60) == 0) {
                  piStack_6c0 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar11,0xffffffff,uStack_708,uStack_704);
                  iVar11 = *piStack_8b8;
                }
                unaff_r8 = piVar8;
                piVar18 = piStack_8bc;
              }
              iVar11 = *(int *)(iVar11 + 0x50);
              piStack_8f0 = (int *)SQRT(fVar20);
              piStack_6c0 = (int *)0xffffffff;
              uStack_8e8 = 0;
              piStack_8f4 = &iStack_738;
              piVar14 = (int *)0x1;
              piStack_900 = piVar16;
              piStack_8fc = piVar8;
              piVar8 = (int *)0xffffffff;
              piVar9 = (int *)(1 << (*(uint *)(iVar11 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar11 + 4) & 0x1f));
              piVar16 = (int *)(1 << (*(uint *)(iVar11 + 0xc) & 0x1f) | (uint)piVar9);
              uStack_8ec = 1 << (*(uint *)(iVar11 + 0x40) & 0x1f) | (uint)piVar16;
              piStack_8f8 = piVar18;
              iVar11 = UnityEngine.Physics::Raycast(0,uVar2,uVar4,uVar19);
              piVar18 = piStack_8b8;
              if (iVar11 == 1) {
                piStack_6c0 = (int *)0xffffffff;
                iVar11 = UnityEngine.RaycastHit::get_collider(&iStack_738,0);
                if (iVar11 == 0) goto LAB_000ca09c;
                piStack_6c0 = (int *)0xffffffff;
                iVar11 = UnityEngine.Component::get_gameObject(iVar11,0);
                if (iVar11 == 0) goto LAB_000ca09c;
                piStack_6c0 = (int *)0xffffffff;
                piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
                iVar11 = *piVar18;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  piStack_6c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar11 = *piVar18;
                }
                if (piVar14 == *(int **)(*(int *)(iVar11 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_6c0 = (int *)0xffffffff;
                iVar11 = UnityEngine.RaycastHit::get_collider(&iStack_738,0);
                if (iVar11 == 0) goto LAB_000ca09c;
                piStack_6c0 = (int *)0xffffffff;
                iVar11 = UnityEngine.Component::get_gameObject(iVar11,0);
                if (iVar11 == 0) goto LAB_000ca09c;
                piStack_6c0 = (int *)0xffffffff;
                piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
                iVar11 = *piVar18;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  piStack_6c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar11 = *piVar18;
                }
                if (piVar14 == *(int **)(*(int *)(iVar11 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_8c8 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_8c8 + 0x60) == 0)) {
                  piStack_6c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_6c0 = (int *)0xffffffff;
                piVar16 = (int *)Enemy::GetEnemyByCollider(0,piStack_8b0,0);
                if (piVar16 == (int *)0x0) goto LAB_000ca09c;
                piStack_6c0 = (int *)0xffffffff;
                iVar11 = UnityEngine.Object::get_name(piVar16,0);
                if (iVar11 == 0) goto LAB_000ca09c;
                piStack_6c0 = (int *)0xffffffff;
                iVar11 = System.String::StartsWith(iVar11,*puStack_8cc,0);
                if (iVar11 == 1) {
                  if (((*(byte *)(*piStack_8d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_8d0 + 0x60) == 0)) {
                    piStack_6c0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_6c0 = (int *)0xffffffff;
                  iVar11 = GameApp::GetInstance(0,0);
                  if (iVar11 == 0) goto LAB_000ca09c;
                  piStack_6c0 = (int *)0xffffffff;
                  piVar14 = (int *)GameApp::GetGameWorld(iVar11,0);
                  piStack_6c0 = (int *)0xffffffff;
                  uVar2 = UnityEngine.Object::get_name(piVar16,0);
                  if (piVar14 == (int *)0x0) goto LAB_000ca09c;
                  piStack_6c0 = (int *)0xffffffff;
                  piVar16 = (int *)GameWorld::GetEnemyByID(piVar14,uVar2,0);
                  if (piVar16 != (int *)0x0) {
                    if (piStack_6dc[0x30] == 0) goto LAB_000ca09c;
                    piStack_6c0 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_6e4,8);
                    piStack_6c0 = (int *)0xffffffff;
                    iVar11 = (*(code *)*puStack_6e0)(uStack_6e4,piVar16);
                    if (iVar11 == 0) {
                      piStack_6c0 = (int *)0xffffffff;
                      iVar11 = Enemy::GetTransform(piVar16,0);
                      if (iVar11 == 0) goto LAB_000ca09c;
                      piStack_8b0 = piStack_6d0;
                      piStack_6c0 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_888,iVar11,0);
                      piStack_6c0 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_894,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_6c0 = (int *)0xffffffff;
                      piStack_900 = piStack_88c;
                      piStack_8fc = (int *)0x40000000;
                      piStack_8f8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_8a0,0,uStack_894,uStack_890);
                      piVar14 = piStack_898;
                      piVar9 = piStack_89c;
                      piStack_6c0 = (int *)0xffffffff;
                      piStack_900 = piStack_880;
                      piStack_8fc = piStack_8a0;
                      piStack_8f8 = piStack_89c;
                      piStack_8f4 = piStack_898;
                      piStack_8f0 = (int *)0x0;
                      piVar8 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_8ac,0,uStack_888,uStack_884);
                      piStack_8d4[2] = iStack_8a4;
                      *piStack_8d4 = iStack_8ac;
                      piStack_8d4[1] = iStack_8a8;
                      piStack_6c0 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar16,piStack_8b0,0);
                      if (piStack_6dc[0x30] == 0) goto LAB_000ca09c;
                      piStack_6c0 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_6dc[0x30],piVar16,*puStack_8d8);
                    }
                  }
                }
                else {
                  piStack_6c0 = (int *)0xffffffff;
                  piVar14 = (int *)UnityEngine.GameObject::get_layer(piVar16,0);
                  iVar11 = *piVar18;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    piStack_6c0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar11 = *piVar18;
                  }
                  if (piVar14 == *(int **)(*(int *)(iVar11 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_8d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_8d0 + 0x60) == 0)) {
                      piStack_6c0 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_6c0 = (int *)0xffffffff;
                    iVar11 = GameApp::GetInstance(0,0);
                    if (iVar11 == 0) goto LAB_000ca09c;
                    piStack_6c0 = (int *)0xffffffff;
                    iVar11 = GameApp::GetGameMode(iVar11,0);
                    if (iVar11 == 0) goto LAB_000ca09c;
                    piStack_6c0 = (int *)0xffffffff;
                    iVar11 = GameMode::get_ModePlay(iVar11,0);
                    if ((iVar11 == 9) && ((char)piStack_6dc[0x1d] != '\0')) {
                      piStack_6c0 = (int *)0xffffffff;
                      uVar2 = UnityEngine.Object::get_name(piVar16,0);
                      piStack_6c0 = (int *)0xffffffff;
                      piVar14 = (int *)CMIGift::GetIdByName(0,uVar2,0);
                      piVar16 = (int *)(int)(short)piStack_6dc[0x1c];
                      piVar9 = (int *)(uint)*(byte *)(piStack_6dc + 0x11);
                      piStack_6c0 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_8dc);
                      piStack_6c0 = (int *)0xffffffff;
                      piStack_8fc = (int *)0x0;
                      piStack_900 = piVar9;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar16,piVar14,0);
                      if (((*(byte *)(*piStack_8d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_8d0 + 0x60) == 0)) {
                        piStack_6c0 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_6c0 = (int *)0xffffffff;
                      iVar11 = GameApp::GetInstance(0,0);
                      if (iVar11 == 0) goto LAB_000ca09c;
                      piStack_6c0 = (int *)0xffffffff;
                      iVar11 = GameApp::GetNetworkManager(iVar11,0);
                      if (iVar11 == 0) goto LAB_000ca09c;
                      piStack_6c0 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar11,unaff_r8,0);
                    }
                  }
                }
              }
              piVar9 = (int *)((int)piStack_8b4 + 1);
            }
            piStack_6c0 = (int *)0xffffffff;
            DoVSDamage(piStack_6dc);
LAB_000ca068:
            uVar2 = __Unwind_SjLj_Unregister(auStack_6c4);
            return uVar2;
          }
        }
        goto LAB_000ca09c;
      }
      piVar14 = (int *)0xffffffff;
      piStack_6c0 = (int *)0xffffffff;
      piVar9 = (int *)AudioManager::GetInstance(0,0);
      piVar7 = piVar16;
      piVar6 = piVar18;
      piVar5 = piVar8;
      if (piStack_6dc[0x31] != 0) {
        piStack_6c0 = (int *)0xffffffff;
        piVar16 = (int *)Weapon::get_ExplodeSoundName(piStack_6dc[0x31],0);
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = UnityEngine.Component::get_transform(piStack_6dc,0);
        if (iVar11 == 0) goto LAB_000ca09c;
        piVar14 = (int *)0xffffffff;
        piStack_6c0 = (int *)0xffffffff;
        piVar5 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_81c,iVar11,0);
        piVar7 = piVar16;
        if (piVar9 != (int *)0x0) {
          piStack_6c0 = (int *)0xffffffff;
          piStack_900 = piStack_814;
          piStack_8fc = (int *)0x0;
          AudioManager::PlaySoundAt(piVar9,piVar16,uStack_81c,uStack_818);
          piVar18 = piStack_814;
          piVar8 = piVar5;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (piVar8 == (int *)0x0) goto LAB_000ca09c;
    piVar9 = (int *)0xffffffff;
    piStack_6c0 = (int *)0xffffffff;
    iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
    piVar6 = piVar18;
    piVar5 = piVar8;
    if (iVar11 == 0) goto LAB_000ca0a6;
    piStack_6c0 = (int *)0xffffffff;
    piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
    piVar9 = (int *)PTR_DAT_0127cc1c;
    iVar11 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      piStack_6c0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar11 = *piVar9;
    }
    if (piVar14 == *(int **)(*(int *)(iVar11 + 0x50) + 4)) {
LAB_000c919c:
      piVar9 = (int *)0xffffffff;
      piStack_6c0 = (int *)0xffffffff;
      iVar11 = ReflectBackForTime(piStack_6dc);
      if (iVar11 != 0) goto LAB_000ca068;
      piStack_6c0 = (int *)0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_8b0,0);
      piVar18 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        piVar18 = piVar6;
      }
      unaff_r8 = piVar8;
      if (piStack_6dc[0xc] != 0) {
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_794,piStack_6dc[0xc],0);
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_7a4,0,0);
        piStack_6c0 = (int *)0xffffffff;
        piStack_900 = piStack_78c;
        piStack_8fc = piStack_7a4;
        piStack_8f8 = piStack_7a0;
        piStack_8f4 = piStack_79c;
        piStack_8f0 = piStack_798;
        uStack_8ec = 0;
        UnityEngine.Object::Instantiate(0,piVar18,uStack_794,uStack_790);
        piStack_6c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_6dc,0);
        piStack_6c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        piVar18 = (int *)0x1;
        *(undefined1 *)(piStack_6dc + 0x32) = 1;
        piVar9 = piStack_78c;
        piVar16 = piStack_79c;
        piVar14 = piStack_798;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar16 = (int *)0xffffffff;
    piStack_6c0 = (int *)0xffffffff;
    iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
    if (iVar11 != 0) {
      piStack_6c0 = (int *)0xffffffff;
      piStack_8b4 = (int *)UnityEngine.GameObject::get_layer(iVar11,0);
      iVar11 = *piVar9;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        piStack_6c0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar11 = *piVar9;
      }
      piVar16 = (int *)0xffffffff;
      piVar14 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar11 + 0x50) + 0x10);
      piStack_6c0 = (int *)0xffffffff;
      iVar11 = UnityEngine.Component::get_gameObject(piVar8,0);
      if (iVar11 != 0) {
        piStack_6c0 = (int *)0xffffffff;
        iVar11 = UnityEngine.GameObject::get_layer(iVar11,0);
        piVar14 = (int *)(uint)(iVar11 == *(int *)(*(int *)(*piVar9 + 0x50) + 8));
        if (piVar14 == (int *)0x0 && piStack_8b4 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_6c0 = piVar16;
  func_0x00e899f0();
  piStack_6c0 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_6c0 = (int *)0xffffffff;
  iVar11 = __Unwind_SjLj_Resume();
  uStack_904 = 0xca0cf;
  piStack_920 = unaff_r8;
  piStack_91c = piVar6;
  piStack_918 = piVar5;
  piStack_914 = piVar9;
  piStack_910 = piVar16;
  piStack_90c = piVar14;
  pppppiStack_908 = &ppppiStack_638;
  if (cRam0141cad0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_960 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_95c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_958 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_938 = 0;
  uStack_954 = 0;
  uStack_964 = 0;
  uStack_924 = 0;
  uStack_970 = 0;
  uStack_928 = 0;
  uStack_968 = 0;
  uStack_950 = uStack_960;
  uStack_94c = uStack_95c;
  uStack_948 = uStack_958;
  uStack_944 = uStack_960;
  uStack_940 = uStack_95c;
  uStack_93c = uStack_958;
  uStack_934 = uStack_960;
  uStack_930 = uStack_95c;
  uStack_92c = uStack_958;
  iVar3 = UnityEngine.Component::get_transform(iVar11,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_position(&uStack_97c,iVar3,0);
    puStack_9e0 = (undefined8 *)(iVar11 + 0x48);
    uStack_9fc = *(undefined4 *)puStack_9e0;
    uStack_9f8 = *(undefined4 *)(iVar11 + 0x4c);
    uStack_9f4 = *(undefined4 *)(iVar11 + 0x50);
    puStack_9f0 = (undefined4 *)0x0;
    iStack_9d8 = iVar11;
    UnityEngine.Ray::_ctor(&uStack_938,uStack_97c,uStack_978,uStack_974);
    uVar23 = uStack_924;
    uVar21 = uStack_92c;
    uVar19 = uStack_930;
    uVar4 = uStack_934;
    uVar2 = uStack_938;
    puVar12 = PTR_DAT_0127cc1c;
    iVar11 = *(int *)PTR_DAT_0127cc1c;
    uVar10 = uStack_928;
    if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
      uStack_9dc = uStack_928;
      if (*(int *)(iVar11 + 0x60) == 0) {
        func_0x00e97f1c(iVar11,0,uStack_934,uStack_930);
        iVar11 = *(int *)puVar12;
      }
      uVar10 = uStack_9dc;
    }
    iVar11 = *(int *)(iVar11 + 0x50);
    uStack_9fc = uVar21;
    uStack_9f4 = uVar23;
    uStack_9e8 = 1 << (*(uint *)(iVar11 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar11 + 8) & 0x1f);
    puStack_9f0 = &uStack_964;
    uStack_9ec = 0x40000000;
    uStack_9e4 = 0;
    uStack_9f8 = uVar10;
    iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar4,uVar19);
    iVar11 = iStack_9d8;
    if (iVar3 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_988,&uStack_964,0);
    uStack_9fc = uStack_988;
    uStack_9f8 = uStack_984;
    uStack_9f4 = uStack_980;
    puStack_9f0 = (undefined4 *)0x0;
    fVar20 = (float)UnityEngine.Vector3::Angle
                              (0,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c),
                               *(undefined4 *)(iVar11 + 0x50));
    if (fRam000ca3d0 <= fVar20) {
      return 0;
    }
    if (*(int *)(iVar11 + 0x78) <= *(int *)(iVar11 + 0x7c)) {
      return 0;
    }
    uStack_9fc = *(undefined4 *)(iVar11 + 0x50);
    uStack_9f8 = uStack_988;
    uStack_9f4 = uStack_984;
    puStack_9f0 = (undefined4 *)uStack_980;
    uStack_9ec = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_994,0,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c));
    uStack_968 = uStack_98c;
    uStack_970 = uStack_994;
    UnityEngine.Vector3::get_normalized(&uStack_9a0,&uStack_970,0);
    *(undefined4 *)(puStack_9e0 + 1) = uStack_998;
    *puStack_9e0 = uStack_9a0;
    iVar3 = *(int *)(iVar11 + 0x30);
    if (iVar3 != 0) {
      UnityEngine.Transform::get_position(&uStack_9ac,iVar3,0);
      uStack_9fc = *(undefined4 *)(iVar11 + 0x50);
      uStack_9f8 = 0x40000000;
      uStack_9f4 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_9b8,0,*(undefined4 *)(iVar11 + 0x48),*(undefined4 *)(iVar11 + 0x4c));
      uStack_9fc = uStack_9a4;
      uStack_9f8 = uStack_9b8;
      uStack_9f4 = uStack_9b4;
      puStack_9f0 = (undefined4 *)uStack_9b0;
      uStack_9ec = 0;
      UnityEngine.Vector3::op_Addition(&uStack_9c4,0,uStack_9ac,uStack_9a8);
      uStack_9fc = 0;
      UnityEngine.Transform::LookAt(iVar3,uStack_9c4,uStack_9c0,uStack_9bc);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar3 = AudioManager::GetInstance(0,0);
      uStack_9c8 = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_9c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar11 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_9d4,*(int *)(iVar11 + 0x30),0), iVar3 != 0)) {
        uStack_9fc = uStack_9cc;
        uStack_9f8 = 0;
        AudioManager::PlaySoundAt(iVar3,uVar2,uStack_9d4,uStack_9d0);
        *(int *)(iVar11 + 0x7c) = *(int *)(iVar11 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_ab0 = func_0x00e899f0();
  cVar1 = cRam0141cad8;
  uStack_a00 = 0xca3d1;
  pppppppuStack_a74 = &ppppppiStack_a04;
  puStack_a6c = (undefined1 *)&uStack_c40;
  iStack_a78 = iRam000caf88 + 0xca410;
  puStack_a7c = PTR____gxx_personality_sj0_0127c070;
  iStack_a70 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_a60 = unaff_d8;
  ppppppiStack_a04 = &pppppiStack_908;
  __Unwind_SjLj_Register(auStack_a94,iStack_a70,iStack_a78,extraout_r3_03);
  if (cVar1 == '\0') {
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_a90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141cad8 = '\x01';
  }
  puVar12 = PTR_DAT_0127cb14;
  uStack_b20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b1c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ae0 = 0;
  puVar17 = &uStack_ad0;
  iStack_af8 = 0;
  uStack_ae4 = 0;
  uStack_b30 = 0;
  uStack_ae8 = 0;
  uStack_b28 = 0;
  uStack_b14 = 0;
  uStack_ad0 = 0;
  uStack_b24 = 0;
  uStack_b10 = uStack_b20;
  uStack_b0c = uStack_b1c;
  uStack_b08 = uStack_b18;
  uStack_b04 = uStack_b20;
  uStack_b00 = uStack_b1c;
  uStack_afc = uStack_b18;
  uStack_af4 = uStack_b20;
  uStack_af0 = uStack_b1c;
  uStack_aec = uStack_b18;
  uStack_adc = uStack_b20;
  uStack_ad8 = uStack_b1c;
  uStack_ad4 = uStack_b18;
  uStack_acc = uStack_b20;
  uStack_ac8 = uStack_b1c;
  uStack_ac4 = uStack_b18;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_a90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_a90 = (undefined4 *)0xffffffff;
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 == 0) {
LAB_000caf5c:
    puStack_a90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_a90 = (undefined4 *)0xffffffff;
    iStack_aac = GameApp::GetGameWorld(iVar11,0);
    if (iStack_aac != 0) {
      puStack_a90 = (undefined4 *)0xffffffff;
      uStack_aa8 = GameWorld::GetPlayer(iStack_aac,0);
      puStack_a90 = (undefined4 *)0xffffffff;
      iVar11 = GameApp::GetInstance(0,0);
      if (iVar11 != 0) {
        puStack_a90 = (undefined4 *)0xffffffff;
        iVar11 = GameApp::GetGameMode(iVar11,0);
        if (iVar11 == 0) goto LAB_000caf62;
        puStack_a90 = (undefined4 *)0xffffffff;
        iVar11 = GameMode::IsVSMode(iVar11,0);
        if ((iVar11 != 1) || (*(char *)(iStack_ab0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar2 = __Unwind_SjLj_Unregister(auStack_a94);
          return uVar2;
        }
        iVar11 = *(int *)puVar12;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          puStack_a90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_a90 = (undefined4 *)0xffffffff;
        iVar11 = GameApp::GetInstance(0,0);
        if (iVar11 != 0) {
          piStack_bfc = (int *)puVar12;
          puStack_a90 = (undefined4 *)0xffffffff;
          iVar11 = GameApp::GetGameWorld(iVar11,0);
          if (iVar11 == 0) goto LAB_000caf62;
          puStack_a90 = (undefined4 *)0xffffffff;
          iVar11 = GameWorld::GetRemotePlayers(iVar11,0);
          if (iVar11 != 0) {
            puStack_a90 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_b40,iVar11,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_ad0 = uStack_b40;
            uStack_acc = uStack_b3c;
            uStack_ac8 = uStack_b38;
            uStack_ac4 = uStack_b34;
            puStack_bec = (undefined4 *)PTR_DAT_0127cacc;
            puStack_bf4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_bf8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_bdc = (undefined4 *)PTR_DAT_0127d178;
            puStack_be0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_be4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_be8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_c00 = (undefined4 *)PTR_DAT_0127d368;
            puStack_c04 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_c08 = (int *)PTR_DAT_0127cc1c;
            puStack_c0c = (undefined4 *)PTR_DAT_0127cc34;
            iStack_bf0 = 0;
            iVar11 = 0;
LAB_000caea2:
            puStack_a90 = (undefined4 *)0x41;
            iStack_aa4 = iVar11;
            iStack_a98 = iVar11;
            iVar11 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&uStack_ad0,*puStack_bec);
            if (iVar11 == 1) {
              iStack_a98 = iStack_aa4;
              puStack_a90 = (undefined4 *)0x42;
              iStack_aa0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_ad0,*puStack_bf4);
              iVar11 = *(int *)(iStack_ab0 + 0xbc);
              if (iVar11 == 0) {
                iStack_a9c = iStack_aa4;
                puStack_a90 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar11 = extraout_r1;
              }
              iStack_a98 = iStack_aa4;
              puStack_a90 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_b50,iVar11,*puStack_bf8);
              uStack_ae0 = uStack_b50;
              uStack_adc = uStack_b4c;
              uStack_ad8 = uStack_b48;
              uStack_ad4 = uStack_b44;
              do {
                puStack_a90 = (undefined4 *)0x7;
                iVar11 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                   (&uStack_ae0,*puStack_bdc);
                if (iVar11 != 1) {
                  iStack_bd8 = 0;
                  break;
                }
                puStack_a90 = (undefined4 *)0x8;
                iStack_bd8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_ae0,*puStack_be0);
                if (iStack_aa0 == 0) {
                  puStack_a90 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_a90 = (undefined4 *)0x4;
                uVar2 = Player::GetUserID(iStack_aa0,0);
                uVar24 = CONCAT44(iStack_bd8,uVar2);
                if (iStack_bd8 == 0) {
                  puStack_a90 = (undefined4 *)0x5;
                  uVar24 = func_0x00e899f0();
                }
              } while ((int)uVar24 != *(int *)((int)((ulonglong)uVar24 >> 0x20) + 8));
              iStack_bd4 = 0xad;
              uStack_b60 = uStack_ae0;
              uStack_b5c = uStack_adc;
              uStack_b58 = uStack_ad8;
              uStack_b54 = uStack_ad4;
              iStack_a98 = 0xad;
              puStack_a90 = (undefined4 *)0x9;
              iVar3 = func_0x00e91990(*puStack_be4);
              iVar11 = iStack_bd4;
              if (iVar3 == 0) {
                iStack_a9c = iStack_bd4;
                puStack_a90 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar11 = extraout_r1_00;
              }
              puStack_a90 = (undefined4 *)0xb;
              iStack_a98 = iVar11;
              func_0x00e97d9c(&uStack_ac0,0,*puStack_be8);
              iStack_a98 = iStack_bd4;
              puStack_a90 = (undefined4 *)0xc;
              (*(code *)*puStack_abc)(uStack_ac0);
              if (iStack_bd4 == 0xad) {
                iVar11 = 0;
              }
              else {
                iVar11 = iStack_bd4;
                if (iStack_bf0 != 0) {
                  iStack_a9c = iStack_bd4;
                  puStack_a90 = (undefined4 *)0xd;
                  func_0x00085808(iStack_bf0);
                  iVar11 = extraout_r2_00;
                }
              }
              if (iStack_bd8 != 0) goto code_r0x000ca94a;
              iVar3 = iStack_ab0;
              if (iStack_aa0 == 0) {
                puStack_a90 = (undefined4 *)0xe;
                iStack_a9c = iVar11;
                iVar3 = func_0x00e899f0();
                iVar11 = extraout_r2_01;
              }
              iStack_bd8 = *(int *)(iVar3 + 0xbc);
              puStack_a90 = (undefined4 *)0xf;
              iStack_bd4 = iVar11;
              iStack_a98 = iVar11;
              uStack_c10 = Player::GetUserID(iStack_aa0,0);
              iStack_a98 = iStack_bd4;
              puStack_a90 = (undefined4 *)0x10;
              uStack_c14 = UnityEngine.Time::get_time(0,0);
              iStack_a98 = iStack_bd4;
              puStack_a90 = (undefined4 *)0x11;
              uStack_c18 = func_0x00e919f4(*puStack_c00);
              iStack_a98 = iStack_bd4;
              puStack_a90 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_c18,0);
              iVar11 = iStack_bd4;
              *(undefined4 *)(uStack_c18 + 8) = uStack_c10;
              *(uint *)(uStack_c18 + 0xc) = uStack_c14;
              uVar15 = uStack_c18;
              iVar3 = iStack_bd8;
              uVar22 = uStack_c14;
              if (iStack_bd8 == 0) {
                iStack_a9c = iStack_bd4;
                puStack_a90 = (undefined4 *)0x13;
                uVar22 = func_0x00e899f0();
                uVar15 = extraout_r1_01;
                iVar3 = extraout_r3_04;
              }
              iStack_a98 = iVar11;
              puStack_a90 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar22,iVar3,uVar15,*puStack_c04);
              goto LAB_000ca9ea;
            }
            puVar17 = (undefined4 *)0xffffffff;
            uStack_bd0 = uStack_ad0;
            uStack_bcc = uStack_acc;
            uStack_bc8 = uStack_ac8;
            uStack_bc4 = uStack_ac4;
            puStack_a90 = (undefined4 *)0xffffffff;
            iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar11 != 0) {
              puStack_a90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_ab8,0,*puStack_be8);
              puStack_a90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_ab4)(uStack_ab8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_a90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_a90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_a90 = puVar17;
  func_0x00e899f0();
  puStack_a90 = (undefined4 *)0xffffffff;
  uVar2 = func_0x00085808(iStack_bf0);
  return uVar2;
code_r0x000ca94a:
  puStack_a90 = (undefined4 *)0x15;
  iStack_bd4 = iVar11;
  iStack_a98 = iVar11;
  iVar3 = PenerateHitInfo::CouldHit(iStack_bd8);
  iVar11 = iStack_bd4;
  if (iVar3 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_bfc + 0xad) & 1) != 0) && (*(int *)(*piStack_bfc + 0x60) == 0)) {
      puStack_a90 = (undefined4 *)0x16;
      iStack_a98 = iStack_bd4;
      func_0x00e97f1c();
    }
    puStack_a90 = (undefined4 *)0x17;
    iStack_a98 = iStack_bd4;
    iVar11 = GameApp::GetInstance(0,0);
    uVar24 = CONCAT44(iStack_bd4,iVar11);
    if (iVar11 == 0) {
      iStack_a9c = iStack_bd4;
      puStack_a90 = (undefined4 *)0x18;
      uVar24 = func_0x00e899f0();
    }
    iStack_a98 = (int)((ulonglong)uVar24 >> 0x20);
    puStack_a90 = (undefined4 *)0x19;
    iVar11 = GameApp::GetGameMode((int)uVar24,0);
    uVar24 = CONCAT44(iStack_bd4,iVar11);
    if (iVar11 == 0) {
      iStack_a9c = iStack_bd4;
      puStack_a90 = (undefined4 *)0x1a;
      uVar24 = func_0x00e899f0();
    }
    iStack_a98 = (int)((ulonglong)uVar24 >> 0x20);
    puStack_a90 = (undefined4 *)0x1b;
    iVar11 = GameMode::IsTeamMode((int)uVar24,0);
    if (iVar11 == 1) {
      iVar11 = iStack_bd4;
      if (iStack_aa0 == 0) {
        iStack_a9c = iStack_bd4;
        puStack_a90 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar11 = extraout_r1_03;
      }
      puStack_a90 = (undefined4 *)0x1d;
      iStack_a98 = iVar11;
      uVar2 = Player::GetUserID(iStack_aa0,0);
      iStack_a98 = iStack_bd4;
      puStack_a90 = (undefined4 *)0x1e;
      iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_aac,uVar2,0);
      iVar11 = iStack_bd4;
      if (iVar3 == 0) goto LAB_000caea2;
      iStack_a98 = iStack_bd4;
      puStack_a90 = (undefined4 *)0x1f;
      iVar3 = Player::IsSameTeam(iVar3,uStack_aa8,0);
      iVar11 = iStack_bd4;
      if (iVar3 != 0) goto LAB_000caea2;
    }
    if (iStack_aa0 == 0) {
      puStack_a90 = (undefined4 *)0x20;
      iStack_a9c = iStack_bd4;
      func_0x00e899f0();
      iStack_bd4 = extraout_r1_02;
    }
    puStack_a90 = (undefined4 *)0x21;
    iStack_a98 = iStack_bd4;
    iVar11 = Player::GetTransform(iStack_aa0,0);
    uVar24 = CONCAT44(iVar11,iStack_bd4);
    if (iVar11 == 0) {
      iStack_a9c = iStack_bd4;
      puStack_a90 = (undefined4 *)0x22;
      uVar24 = func_0x00e899f0();
    }
    iStack_a98 = (int)uVar24;
    puStack_a90 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_b6c,(int)((ulonglong)uVar24 >> 0x20),0);
    iStack_a98 = iStack_bd4;
    uStack_b74 = 0;
    uStack_b78 = 0;
    uStack_b70 = 0;
    puStack_a90 = (undefined4 *)0x24;
    uStack_c40 = 0;
    UnityEngine.Vector3::_ctor(&uStack_b78,0,0x3f800000,0);
    iStack_a98 = iStack_bd4;
    puStack_a90 = (undefined4 *)0x25;
    uStack_c40 = uStack_b64;
    uStack_c3c = uStack_b78;
    uStack_c38 = uStack_b74;
    puStack_c34 = (undefined4 *)uStack_b70;
    uStack_c30 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_b84,0,uStack_b6c,uStack_b68);
    iStack_bd8 = iStack_b84;
    uStack_c10 = uStack_b80;
    uStack_c14 = uStack_b7c;
    iVar11 = *(int *)(iStack_ab0 + 0x30);
    iVar3 = iStack_bd4;
    if (iVar11 == 0) {
      iStack_a9c = iStack_bd4;
      puStack_a90 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar11 = extraout_r1_04;
      iVar3 = extraout_r2_02;
    }
    puStack_a90 = (undefined4 *)0x27;
    iStack_a98 = iVar3;
    UnityEngine.Transform::get_position(&uStack_b90,iVar11,0);
    iStack_a98 = iStack_bd4;
    puStack_a90 = (undefined4 *)0x28;
    uStack_c40 = uStack_c14;
    uStack_c3c = uStack_b90;
    uStack_c38 = uStack_b8c;
    puStack_c34 = puStack_b88;
    uStack_c30 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_b9c,0,iStack_bd8,uStack_c10);
    uStack_b28 = uStack_b94;
    uStack_b30 = uStack_b9c;
    iStack_a98 = iStack_bd4;
    puStack_a90 = (undefined4 *)0x29;
    fVar20 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_b30,0);
    uVar24 = CONCAT44(extraout_s3_03,*(undefined4 *)(iStack_ab0 + 0x58));
    uVar24 = FloatVectorMult(uVar24,uVar24,2,0x20);
    iVar11 = iStack_bd4;
    if (fVar20 < (float)uVar24) {
      iVar11 = *(int *)(iStack_ab0 + 0x30);
      iVar3 = iStack_bd4;
      if (iVar11 == 0) {
        iStack_a9c = iStack_bd4;
        puStack_a90 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar11 = extraout_r1_05;
        iVar3 = extraout_r2_03;
      }
      puStack_a90 = (undefined4 *)0x2b;
      iStack_a98 = iVar3;
      UnityEngine.Transform::get_position(&uStack_ba8,iVar11,0);
      iVar11 = *(int *)(iStack_ab0 + 0x30);
      iVar3 = iStack_bd4;
      if (iVar11 == 0) {
        iStack_a9c = iStack_bd4;
        puStack_a90 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar11 = extraout_r1_06;
        iVar3 = extraout_r2_04;
      }
      puStack_a90 = (undefined4 *)0x2d;
      iStack_a98 = iVar3;
      UnityEngine.Transform::get_position(&uStack_bb4,iVar11,0);
      iStack_a98 = iStack_bd4;
      puStack_a90 = (undefined4 *)0x2e;
      uStack_c40 = uStack_c14;
      uStack_c3c = uStack_bb4;
      uStack_c38 = uStack_bb0;
      puStack_c34 = (undefined4 *)uStack_bac;
      uStack_c30 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_bc0,0,iStack_bd8,uStack_c10);
      iStack_a98 = iStack_bd4;
      puStack_a90 = (undefined4 *)0x2f;
      uStack_c40 = uStack_bc0;
      uStack_c3c = uStack_bbc;
      uStack_c38 = uStack_bb8;
      puStack_c34 = (undefined4 *)0x0;
      uVar21 = UnityEngine.Ray::_ctor(&iStack_af8,uStack_ba8,uStack_ba4,uStack_ba0);
      uVar23 = *(undefined4 *)(iStack_ab0 + 0x58);
      iVar3 = *piStack_c08;
      iVar11 = iStack_af8;
      uVar15 = uStack_af0;
      uVar22 = uStack_aec;
      uVar2 = uStack_ae8;
      uVar4 = uStack_ae4;
      uVar19 = uStack_af4;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iStack_bd8 = iStack_af8;
        uStack_c20 = uStack_ae4;
        uStack_c1c = uStack_ae8;
        uStack_c18 = uStack_aec;
        uStack_c14 = uStack_af0;
        uStack_c10 = uStack_af4;
        iStack_a98 = iStack_bd4;
        puStack_a90 = (undefined4 *)0x30;
        uVar21 = func_0x00e97f1c();
        iVar3 = *piStack_c08;
        iVar11 = iStack_bd8;
        uVar15 = uStack_c14;
        uVar22 = uStack_c18;
        uVar2 = uStack_c1c;
        uVar4 = uStack_c20;
        uVar19 = uStack_c10;
      }
      puStack_c34 = &uStack_b24;
      iVar3 = *(int *)(iVar3 + 0x50);
      puStack_a90 = (undefined4 *)0x31;
      uStack_c28 = 0;
      uStack_c2c = 1 << (*(uint *)(iVar3 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f);
      uStack_c40 = uVar22;
      uStack_c3c = uVar2;
      uStack_c38 = uVar4;
      uStack_c30 = uVar23;
      iStack_a98 = iStack_bd4;
      iVar3 = UnityEngine.Physics::Raycast(uVar21,0,iVar11,uVar19,uVar15);
      iVar11 = iStack_bd4;
      if (iVar3 == 1) {
        iStack_a98 = iStack_bd4;
        puStack_a90 = (undefined4 *)0x32;
        iVar11 = UnityEngine.RaycastHit::get_collider(&uStack_b24,0);
        uVar24 = CONCAT44(iStack_bd4,iVar11);
        if (iVar11 == 0) {
          iStack_a9c = iStack_bd4;
          puStack_a90 = (undefined4 *)0x33;
          uVar24 = func_0x00e899f0();
        }
        iStack_a98 = (int)((ulonglong)uVar24 >> 0x20);
        puStack_a90 = (undefined4 *)0x34;
        iVar11 = UnityEngine.Component::get_gameObject((int)uVar24,0);
        uVar24 = CONCAT44(iStack_bd4,iVar11);
        if (iVar11 == 0) {
          iStack_a9c = iStack_bd4;
          puStack_a90 = (undefined4 *)0x35;
          uVar24 = func_0x00e899f0();
        }
        iStack_a98 = (int)((ulonglong)uVar24 >> 0x20);
        puStack_a90 = (undefined4 *)0x36;
        iStack_bd8 = UnityEngine.GameObject::get_layer((int)uVar24,0);
        iVar3 = *piStack_c08;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          iStack_a98 = iStack_bd4;
          puStack_a90 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar3 = *piStack_c08;
        }
        iVar11 = iStack_bd4;
        if (iStack_bd8 == *(int *)(*(int *)(iVar3 + 0x50) + 0x24)) {
          uStack_c10 = *(undefined4 *)(iStack_ab0 + 0x70);
          puStack_a90 = (undefined4 *)0x38;
          iStack_a98 = iStack_bd4;
          uStack_c14 = Player::GetUserID(iStack_aa0,0);
          uStack_c18 = *(uint *)(iStack_ab0 + 0x44);
          iStack_a98 = iStack_bd4;
          puStack_a90 = (undefined4 *)0x39;
          iStack_bd8 = func_0x00e919f4(*puStack_c0c);
          iStack_a98 = iStack_bd4;
          puStack_a90 = (undefined4 *)0x3a;
          uStack_c40 = uStack_c18 & 0xff;
          uStack_c3c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_bd8,(int)(short)uStack_c10,uStack_c14,0);
          if (((*(byte *)(*piStack_bfc + 0xad) & 1) != 0) && (*(int *)(*piStack_bfc + 0x60) == 0)) {
            iStack_a98 = iStack_bd4;
            puStack_a90 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_a90 = (undefined4 *)0x3c;
          iStack_a98 = iStack_bd4;
          iVar11 = GameApp::GetInstance(0,0);
          uVar24 = CONCAT44(iStack_bd4,iVar11);
          if (iVar11 == 0) {
            iStack_a9c = iStack_bd4;
            puStack_a90 = (undefined4 *)0x3d;
            uVar24 = func_0x00e899f0();
          }
          iStack_a98 = (int)((ulonglong)uVar24 >> 0x20);
          puStack_a90 = (undefined4 *)0x3e;
          iVar11 = GameApp::GetNetworkManager((int)uVar24,0);
          uVar24 = CONCAT44(iStack_bd4,iVar11);
          if (iVar11 == 0) {
            iStack_a9c = iStack_bd4;
            puStack_a90 = (undefined4 *)0x3f;
            uVar24 = func_0x00e899f0();
          }
          iStack_a98 = (int)((ulonglong)uVar24 >> 0x20);
          puStack_a90 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar24,iStack_bd8,0);
          iVar11 = iStack_bd4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// bool ProjectileScript__ReflectBack (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc3744

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::ReflectBack(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  undefined4 extraout_r3_03;
  int extraout_r3_04;
  int *piVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *unaff_r8;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 extraout_s3;
  undefined4 uVar23;
  undefined8 unaff_d8;
  undefined8 uVar24;
  uint uStack_a40;
  undefined4 uStack_a3c;
  undefined4 uStack_a38;
  undefined4 *puStack_a34;
  undefined4 uStack_a30;
  uint uStack_a2c;
  undefined4 uStack_a28;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  uint uStack_a18;
  uint uStack_a14;
  undefined4 uStack_a10;
  undefined4 *puStack_a0c;
  int *piStack_a08;
  undefined4 *puStack_a04;
  undefined4 *puStack_a00;
  int *piStack_9fc;
  undefined4 *puStack_9f8;
  undefined4 *puStack_9f4;
  int iStack_9f0;
  undefined4 *puStack_9ec;
  undefined4 *puStack_9e8;
  undefined4 *puStack_9e4;
  undefined4 *puStack_9e0;
  undefined4 *puStack_9dc;
  int iStack_9d8;
  int iStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  uint uStack_9c8;
  uint uStack_9c4;
  uint uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined4 uStack_9b4;
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  undefined4 uStack_9a4;
  undefined4 uStack_9a0;
  undefined8 uStack_99c;
  undefined4 uStack_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined4 *puStack_988;
  int iStack_984;
  undefined4 uStack_980;
  uint uStack_97c;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined4 uStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  uint uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  uint uStack_958;
  uint uStack_954;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  uint uStack_948;
  uint uStack_944;
  undefined4 uStack_940;
  undefined4 uStack_93c;
  uint uStack_938;
  uint uStack_934;
  undefined8 uStack_930;
  undefined4 uStack_928;
  undefined4 uStack_924;
  undefined4 uStack_920;
  uint uStack_91c;
  uint uStack_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  uint uStack_90c;
  uint uStack_908;
  undefined4 uStack_904;
  uint uStack_900;
  uint uStack_8fc;
  int iStack_8f8;
  undefined4 uStack_8f4;
  uint uStack_8f0;
  uint uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  uint uStack_8d8;
  uint uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  uint uStack_8c8;
  uint uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 *puStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  int iStack_8b0;
  int iStack_8ac;
  undefined4 uStack_8a8;
  int iStack_8a4;
  int iStack_8a0;
  int iStack_89c;
  int iStack_898;
  undefined1 auStack_894 [4];
  undefined4 *puStack_890;
  undefined *puStack_87c;
  int iStack_878;
  int ******ppppppiStack_874;
  int iStack_870;
  undefined1 *puStack_86c;
  undefined8 uStack_860;
  int *****pppppiStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 *puStack_7f0;
  undefined4 uStack_7ec;
  uint uStack_7e8;
  undefined4 uStack_7e4;
  undefined8 *puStack_7e0;
  undefined4 uStack_7dc;
  int iStack_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined8 uStack_7a0;
  undefined4 uStack_798;
  undefined8 uStack_794;
  undefined4 uStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined8 uStack_770;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 uStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  int *piStack_720;
  int *piStack_71c;
  int *piStack_718;
  int *piStack_714;
  int *piStack_710;
  int *piStack_70c;
  int ****ppppiStack_708;
  undefined4 uStack_704;
  int *piStack_700;
  int *piStack_6fc;
  int *piStack_6f8;
  int *piStack_6f4;
  int *piStack_6f0;
  uint uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 *puStack_6dc;
  undefined4 *puStack_6d8;
  int *piStack_6d4;
  int *piStack_6d0;
  undefined4 *puStack_6cc;
  int *piStack_6c8;
  int iStack_6c4;
  int iStack_6c0;
  int *piStack_6bc;
  int *piStack_6b8;
  int *piStack_6b4;
  int *piStack_6b0;
  int iStack_6ac;
  int iStack_6a8;
  int iStack_6a4;
  int *piStack_6a0;
  int *piStack_69c;
  int *piStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  int *piStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  int *piStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  int *piStack_65c;
  int *piStack_658;
  int *piStack_654;
  int *piStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  int *piStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  int *piStack_614;
  int iStack_610;
  int iStack_60c;
  int iStack_608;
  int *piStack_604;
  int *piStack_600;
  int *piStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  int *piStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  int *piStack_5e4;
  int iStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  int *piStack_5d4;
  int iStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  int *piStack_5c4;
  int *piStack_5c0;
  int *piStack_5bc;
  int *piStack_5b8;
  int *piStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  int *piStack_5a8;
  int *piStack_5a4;
  int *piStack_5a0;
  int *piStack_59c;
  int *piStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  int *piStack_58c;
  int *piStack_588;
  int *piStack_584;
  int *piStack_580;
  int *piStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  int *piStack_570;
  int *piStack_56c;
  int *piStack_568;
  int *piStack_564;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  int *piStack_554;
  int aiStack_550 [3];
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  int *piStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  int *piStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  int *piStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  int *piStack_500;
  int *piStack_4fc;
  int *piStack_4f8;
  int iStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  int *piStack_4e8;
  undefined4 uStack_4e4;
  undefined4 *puStack_4e0;
  int *piStack_4dc;
  int iStack_4d8;
  char cStack_4d4;
  int *piStack_4d0;
  int *piStack_4cc;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  int *piStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int ****ppppiStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  int ***pppiStack_438;
  undefined4 uStack_434;
  int *piStack_430;
  undefined4 uStack_42c;
  int *piStack_424;
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  uint uStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  int iStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  uint uStack_3dc;
  int iStack_3d8;
  undefined1 auStack_3d4 [4];
  int *piStack_3d0;
  undefined *puStack_3bc;
  int iStack_3b8;
  int ***pppiStack_3b4;
  int iStack_3b0;
  undefined1 *puStack_3ac;
  int **ppiStack_348;
  undefined4 uStack_344;
  int *piStack_340;
  undefined4 uStack_33c;
  int *piStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  int *piStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_2d4 [4];
  int *piStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int **ppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  int *piStack_214;
  undefined8 uStack_210;
  int iStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  int iStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined *puStack_1a0;
  int *piStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined *puStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int aiStack_104 [5];
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 *puStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cacc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cacc = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_24 = 0;
  uStack_70 = 0;
  uStack_28 = 0;
  uStack_68 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  iVar3 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar3 != 0) {
    UnityEngine.Transform::get_position(&uStack_7c,iVar3,0);
    puStack_dc = (undefined8 *)(param_1 + 0x48);
    aiStack_104[2] = *(int *)puStack_dc;
    aiStack_104[3] = *(undefined4 *)(param_1 + 0x4c);
    aiStack_104[4] = *(undefined4 *)(param_1 + 0x50);
    puStack_f0 = (undefined4 *)0x0;
    iStack_d8 = param_1;
    UnityEngine.Ray::_ctor(&uStack_38,uStack_7c,uStack_78,uStack_74);
    uVar23 = uStack_24;
    uVar21 = uStack_2c;
    uVar20 = uStack_30;
    uVar6 = uStack_34;
    uVar2 = uStack_38;
    puVar13 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    uVar12 = uStack_28;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      uStack_e0 = uStack_28;
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c(iVar3,0,uStack_34,uStack_30);
        iVar3 = *(int *)puVar13;
      }
      uVar12 = uStack_e0;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    aiStack_104[2] = uVar21;
    aiStack_104[4] = uVar23;
    uStack_e8 = 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                1 << (*(uint *)(iVar3 + 8) & 0x1f);
    puStack_f0 = &uStack_64;
    uStack_ec = 0x40000000;
    uStack_e4 = 0;
    aiStack_104[3] = uVar12;
    iVar4 = UnityEngine.Physics::Raycast(0,uVar2,uVar6,uVar20);
    iVar3 = iStack_d8;
    if (iVar4 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_88,&uStack_64,0);
    aiStack_104[2] = uStack_88;
    aiStack_104[3] = uStack_84;
    aiStack_104[4] = uStack_80;
    puStack_f0 = (undefined4 *)0x0;
    fVar5 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                              *(undefined4 *)(iVar3 + 0x50));
    if (fRam000c7a40 <= fVar5) {
      return 0;
    }
    aiStack_104[2] = *(undefined4 *)(iVar3 + 0x50);
    unaff_r8 = (int *)0x0;
    aiStack_104[3] = uStack_88;
    aiStack_104[4] = uStack_84;
    puStack_f0 = (undefined4 *)uStack_80;
    uStack_ec = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_94,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    uStack_68 = uStack_8c;
    uStack_70 = uStack_94;
    UnityEngine.Vector3::get_normalized(&uStack_a0,&uStack_70,0);
    *(undefined4 *)(puStack_dc + 1) = uStack_98;
    *puStack_dc = uStack_a0;
    iVar4 = *(int *)(iVar3 + 0x30);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_ac,iVar4,0);
      aiStack_104[2] = *(undefined4 *)(iVar3 + 0x50);
      aiStack_104[3] = 0x40000000;
      aiStack_104[4] = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_b8,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
      aiStack_104[2] = uStack_a4;
      aiStack_104[3] = uStack_b8;
      aiStack_104[4] = uStack_b4;
      puStack_f0 = (undefined4 *)uStack_b0;
      uStack_ec = 0;
      UnityEngine.Vector3::op_Addition(&uStack_c4,0,uStack_ac,uStack_a8);
      aiStack_104[2] = 0;
      UnityEngine.Transform::LookAt(iVar4,uStack_c4,uStack_c0,uStack_bc);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uStack_c8 = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar3 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_d4,*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
        aiStack_104[2] = uStack_cc;
        aiStack_104[3] = 0;
        AudioManager::PlaySoundAt(iVar4,uVar2,uStack_d4,uStack_d0);
        return 1;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  cVar1 = cRam0141cac4;
  iStack_1a8 = (int)uVar24;
  aiStack_104[1] = 0xc7a3f;
  puStack_16c = (undefined1 *)&uStack_240;
  iStack_178 = iRam000c8180 + 0xc7a86;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam000c8184 | 1) + 0xc7a96;
  piStack_174 = aiStack_104;
  aiStack_104[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_194,iStack_170,iStack_178,extraout_r3);
  if (cVar1 == '\0') {
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_190 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac4 = '\x01';
  }
  piVar15 = (int *)PTR_DAT_0127cb14;
  uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar17 = &iStack_1c0;
  iStack_1c0 = 0;
  if (*(char *)(iStack_1a8 + 0x76) == '\0') goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_190 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar13 = (undefined *)0xffffffff;
  puStack_190 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  piVar19 = piVar17;
  if (iVar3 != 0) {
    puStack_190 = (undefined *)0xffffffff;
    iStack_1a4 = GameApp::GetGameWorld(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      puStack_190 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar2 = 0xffffffff;
    puStack_190 = (undefined *)0xffffffff;
    puVar13 = (undefined *)0x0;
    puStack_1a0 = (undefined *)Enemy::GetEnemyByCollider(0,(int)((ulonglong)uVar24 >> 0x20),0);
    puStack_190 = (undefined *)0xffffffff;
    iVar3 = UnityEngine.Random::Range(0,0,100,0);
    puStack_190 = (undefined *)0xffffffff;
    piStack_19c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_190 = (undefined *)0xffffffff;
    DamageProperty::_ctor(piStack_19c,0);
    if (piStack_19c == (int *)0x0) goto LAB_000c8160;
    piStack_19c[5] = *(int *)(iStack_1a8 + 0x70);
    puVar13 = (undefined *)(uint)(iVar3 < 0x50);
    *(bool *)(piStack_19c + 10) = iVar3 < 0x50;
    *(undefined1 *)((int)piStack_19c + 0x29) = *(undefined1 *)(iStack_1a8 + 0x74);
    piStack_19c[6] = *(int *)(iStack_1a8 + 0x44);
    puVar14 = puVar13;
    if (puStack_1a0 == (undefined *)0x0) goto LAB_000c8150;
    iVar3 = -1;
    puStack_190 = (undefined *)0xffffffff;
    iVar4 = UnityEngine.Object::get_name(puStack_1a0,0);
    if (iVar4 == 0) {
LAB_000c815a:
      puStack_190 = (undefined *)iVar3;
      func_0x00e899f0();
    }
    else {
      puStack_190 = (undefined *)0xffffffff;
      iVar3 = System.String::StartsWith(iVar4,*(undefined4 *)PTR_DAT_0127cf98,0);
      if (iVar3 != 1) {
LAB_000c7faa:
        puStack_190 = (undefined *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(puStack_1a0,0);
        puVar14 = PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_190 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar14;
        }
        piVar19 = piVar17;
        puVar13 = puVar14;
        if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
          iVar3 = -1;
          puStack_190 = (undefined *)0xffffffff;
          uVar6 = UnityEngine.Object::get_name(puStack_1a0,0);
          puStack_190 = (undefined *)0xffffffff;
          uVar6 = System.Int32::Parse(0,uVar6,0);
          if (iStack_1a4 == 0) goto LAB_000c815a;
          puStack_190 = (undefined *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_1a4,uVar6,0);
          if (iVar3 != 0) {
            puStack_190 = (undefined *)0xffffffff;
            DoPenetrateDamage(iStack_1a8);
          }
        }
        puStack_190 = (undefined *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(puStack_1a0,0);
        iVar4 = *(int *)puVar14;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_190 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar14;
        }
        if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
          puStack_190 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar3 = -1;
        puStack_190 = (undefined *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          puStack_190 = (undefined *)0xffffffff;
          iVar4 = GameApp::GetGameMode(iVar4,0);
          if (iVar4 != 0) {
            puStack_190 = (undefined *)0xffffffff;
            iVar3 = GameMode::get_ModePlay(iVar4,0);
            if ((iVar3 != 9) || (*(char *)(iStack_1a8 + 0x74) == '\0')) {
LAB_000c811a:
              uVar2 = __Unwind_SjLj_Unregister(auStack_194);
              return uVar2;
            }
            puVar14 = (undefined *)0xffffffff;
            puStack_190 = (undefined *)0xffffffff;
            uVar6 = UnityEngine.Object::get_name(puStack_1a0,0);
            puStack_190 = (undefined *)0xffffffff;
            iVar3 = CMIGift::GetIdByName(0,uVar6,0);
            if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
              puStack_190 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_190 = (undefined *)0xffffffff;
            iVar4 = GameApp::GetInstance(0,0);
            if (iVar4 != 0) {
              puVar13 = (undefined *)0xffffffff;
              puStack_190 = (undefined *)0xffffffff;
              iVar4 = GameApp::GetGameWorld(iVar4,0);
              if (iVar4 != 0) {
                puStack_190 = (undefined *)0xffffffff;
                iVar3 = GameWorld::GetGiftWithId(iVar4,iVar3,0);
                if (iVar3 != 0) {
                  puStack_190 = (undefined *)0xffffffff;
                  DoGiftDamage(iStack_1a8);
                }
                goto LAB_000c811a;
              }
              goto LAB_000c8166;
            }
          }
          goto LAB_000c8150;
        }
        goto LAB_000c815a;
      }
      if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
        puStack_190 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar2 = 0xffffffff;
      puStack_190 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      puVar14 = puStack_1a0;
      if (iVar3 == 0) goto LAB_000c8160;
      puStack_190 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      puStack_190 = (undefined *)0xffffffff;
      uVar6 = UnityEngine.Object::get_name(puVar14,0);
      if (iVar3 == 0) {
LAB_000c8150:
        puStack_190 = (undefined *)0xffffffff;
        func_0x00e899f0();
        puVar13 = puVar14;
        goto LAB_000c815a;
      }
      puStack_190 = (undefined *)0xffffffff;
      iStack_198 = GameWorld::GetEnemyByID(iVar3,uVar6,0);
      if (iStack_198 == 0) goto LAB_000c7faa;
      piStack_220 = piVar15;
      if (*(int *)(iStack_1a8 + 0xbc) == 0) goto LAB_000c8150;
      puStack_190 = (undefined *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&iStack_1d0,*(int *)(iStack_1a8 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
      iStack_1c0 = iStack_1d0;
      uStack_1bc = uStack_1cc;
      uStack_1b8 = uStack_1c8;
      uStack_1b4 = uStack_1c4;
      puStack_21c = (undefined4 *)PTR_DAT_0127d178;
      puStack_218 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        puStack_190 = (undefined *)0x3;
        iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&iStack_1c0,*puStack_21c);
        if (iVar3 != 1) {
          unaff_r8 = (int *)0x0;
          break;
        }
        puStack_190 = (undefined *)0x4;
        piStack_214 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&iStack_1c0,*puStack_218);
        puStack_190 = (undefined *)0x1;
        iVar3 = Enemy::get_EnemyID(iStack_198,0);
        unaff_r8 = piStack_214;
        if (piStack_214 == (int *)0x0) {
          puStack_190 = (undefined *)0x2;
          iVar3 = func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (iVar3 != unaff_r8[2]);
      piVar17 = &iStack_1c0;
      puVar13 = (undefined *)0x0;
      uVar2 = 0xffffffff;
      iStack_1e0 = iStack_1c0;
      uStack_1dc = uStack_1bc;
      uStack_1d8 = uStack_1b8;
      uStack_1d4 = uStack_1b4;
      puStack_190 = (undefined *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      piVar19 = piVar17;
      if (iVar3 != 0) {
        puStack_190 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_190 = (undefined *)0xffffffff;
        (*(code *)*puStack_1ac)(uStack_1b0);
        piVar19 = piStack_220;
        piVar15 = piVar19;
        if (unaff_r8 == (int *)0x0) {
          uVar2 = 0xffffffff;
          iVar3 = *(int *)(iStack_1a8 + 0xbc);
          puStack_190 = (undefined *)0xffffffff;
          unaff_r8 = (int *)Enemy::get_EnemyID(iStack_198,0);
          puStack_190 = (undefined *)0xffffffff;
          uVar6 = UnityEngine.Time::get_time(0,0);
          puStack_190 = (undefined *)0xffffffff;
          puVar13 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          puStack_190 = (undefined *)0xffffffff;
          System.Object::_ctor(puVar13,0);
          *(int **)(puVar13 + 8) = unaff_r8;
          *(undefined4 *)(puVar13 + 0xc) = uVar6;
          if (iVar3 == 0) goto LAB_000c8160;
          puStack_190 = (undefined *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar3,puVar13,*(undefined4 *)PTR_DAT_0127d26c);
        }
        else {
          puStack_190 = (undefined *)0xffffffff;
          iVar3 = PenerateHitInfo::CouldHit();
          piVar19 = piVar17;
          if (iVar3 != 1) goto LAB_000c7faa;
        }
        puVar13 = (undefined *)0xffffffff;
        puStack_190 = (undefined *)0xffffffff;
        unaff_r8 = (int *)0x0;
        iVar3 = Enemy::GetTransform(iStack_198,0);
        piVar17 = piStack_19c;
        if (iVar3 == 0) goto LAB_000c8166;
        puStack_190 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_1ec,iVar3,0);
        puStack_190 = (undefined *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_1f8,0,0);
        puStack_190 = (undefined *)0xffffffff;
        uStack_240 = uStack_1f0;
        uStack_23c = 0x40000000;
        uStack_238 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_204,0,uStack_1f8,uStack_1f4);
        puStack_190 = (undefined *)0xffffffff;
        uStack_240 = uStack_1e4;
        uStack_23c = uStack_204;
        uStack_238 = uStack_200;
        uStack_234 = uStack_1fc;
        uStack_230 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_210,0,uStack_1ec,uStack_1e8);
        piStack_19c[9] = iStack_208;
        *(undefined8 *)(piStack_19c + 7) = uStack_210;
        puStack_190 = (undefined *)0xffffffff;
        Enemy::HitEnemy(iStack_198,piVar17,0);
        uVar2 = uStack_200;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    puStack_190 = (undefined *)uVar2;
    func_0x00e899f0();
  }
LAB_000c8166:
  puStack_190 = puVar13;
  uVar2 = func_0x00e899f0();
  puStack_190 = (undefined *)0xffffffff;
  func_0x00085808(uVar2);
  puStack_190 = (undefined *)0xffffffff;
  iStack_2e4 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141cad4;
  iStack_2e0 = extraout_r3_00 << 4;
  uStack_244 = 0xc8181;
  puStack_2ac = (undefined1 *)&piStack_340;
  iStack_2b8 = iRam000c86ec + 0xc81c4;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam000c86f0 | 1) + 0xc81d8;
  ppiStack_2b4 = &piStack_248;
  piStack_248 = aiStack_104;
  __Unwind_SjLj_Register(auStack_2d4);
  if (cVar1 == '\0') {
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar2;
    cRam0141cad4 = '\x01';
  }
  piVar15 = (int *)PTR_DAT_0127cb14;
  uStack_2f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar18 = &uStack_2fc;
  uStack_2fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_2d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar2 = 0xffffffff;
  piStack_2d0 = (int *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000c86c4:
    piStack_2d0 = (int *)uVar2;
    func_0x00e899f0();
LAB_000c86ca:
    piStack_2d0 = puVar18;
    func_0x00e899f0();
    piStack_2d0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_2d0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_2d0 = (int *)0xffffffff;
    iStack_2dc = GameApp::GetGameWorld(iVar3,0);
    if (iStack_2dc == 0) goto LAB_000c86ba;
    uVar2 = 0xffffffff;
    piStack_2d0 = (int *)0xffffffff;
    uStack_2d8 = GameWorld::GetPlayer(iStack_2dc,0);
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c86c4;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) goto LAB_000c86ba;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if ((iVar3 != 1) || (*(char *)(iStack_2e4 + 0x74) == '\0')) goto LAB_000c8686;
    piStack_32c = piVar15;
    if (*(int *)(iStack_2e4 + 0xbc) == 0) goto LAB_000c86ba;
    piStack_2d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_30c,*(int *)(iStack_2e4 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    uStack_2fc = uStack_30c;
    uStack_2f8 = uStack_308;
    uStack_2f4 = uStack_304;
    uStack_2f0 = uStack_300;
    puStack_328 = (undefined4 *)PTR_DAT_0127d178;
    puStack_324 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_2d0 = (int *)0x4;
      iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_2fc,*puStack_328);
      if (iVar3 != 1) {
        piVar15 = (int *)0x0;
        break;
      }
      piStack_2d0 = (int *)0x5;
      piStack_320 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                           get_Current(&uStack_2fc,*puStack_324);
      if (iStack_2e0 == 0) {
        piStack_2d0 = (int *)0x1;
        func_0x00e899f0();
      }
      piStack_2d0 = (int *)0x2;
      iVar3 = Player::GetUserID(iStack_2e0,0);
      piVar15 = piStack_320;
      if (piStack_320 == (int *)0x0) {
        piStack_2d0 = (int *)0x3;
        iVar3 = func_0x00e899f0();
      }
    } while (iVar3 != piVar15[2]);
    piVar19 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_31c = uStack_2fc;
    uStack_318 = uStack_2f8;
    uStack_314 = uStack_2f4;
    uStack_310 = uStack_2f0;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar3 == 0) goto LAB_000c86ca;
    piStack_2d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_2ec,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_2d0 = (int *)0xffffffff;
    (*(code *)*puStack_2e8)(uStack_2ec);
    uVar2 = 1;
    if (piVar15 == (int *)0x0) {
      if (iStack_2e0 == 0) goto LAB_000c86ba;
      iVar4 = *(int *)(iStack_2e4 + 0xbc);
      puVar18 = (undefined4 *)0xffffffff;
      piStack_2d0 = (int *)0xffffffff;
      unaff_r8 = (int *)Player::GetUserID(iStack_2e0,0);
      piStack_2d0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Time::get_time(0,0);
      piStack_2d0 = (int *)0xffffffff;
      piVar15 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_2d0 = (int *)0xffffffff;
      System.Object::_ctor(piVar15,0);
      piVar15[2] = (int)unaff_r8;
      piVar15[3] = iVar3;
      if (iVar4 == 0) goto LAB_000c86ca;
      piStack_2d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar4,piVar15,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_2d0 = (int *)0xffffffff;
      iVar3 = PenerateHitInfo::CouldHit(piVar15);
      if (iVar3 != 1) goto LAB_000c8686;
    }
    piVar17 = piStack_32c;
    puVar18 = (undefined4 *)0xffffffff;
    uVar2 = 0xffffffff;
    piStack_2d0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4b8,0);
    if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
      piStack_2d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    piVar15 = piVar17;
    if (iVar3 == 0) {
LAB_000c86ba:
      piStack_2d0 = (int *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    uVar2 = 0xffffffff;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) goto LAB_000c86c4;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameMode::IsTeamMode(iVar3,0);
    if (iVar3 == 1) {
      if (iStack_2e0 == 0) goto LAB_000c86ba;
      piStack_2d0 = (int *)0xffffffff;
      uVar2 = Player::GetUserID(iStack_2e0,0);
      piStack_2d0 = (int *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_2dc,uVar2,0);
      if (iVar3 == 0) goto LAB_000c8686;
      piStack_2d0 = (int *)0xffffffff;
      iVar3 = Player::IsSameTeam(iVar3,uStack_2d8,0);
      if (iVar3 != 0) goto LAB_000c8686;
    }
    uVar2 = 0xffffffff;
    if (iStack_2e0 == 0) goto LAB_000c86ba;
    unaff_r8 = (int *)0xffffffff;
    piVar15 = (int *)(int)*(short *)(iStack_2e4 + 0x70);
    piStack_2d0 = (int *)0xffffffff;
    puVar18 = (undefined4 *)Player::GetUserID(iStack_2e0,0);
    piVar19 = (int *)(uint)*(byte *)(iStack_2e4 + 0x44);
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    piStack_2d0 = (int *)0xffffffff;
    uStack_33c = 0;
    piStack_340 = piVar19;
    PlayerHitPlayerRequest::_ctor(uVar2,piVar15,puVar18,0);
    if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
      piStack_2d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c86ba;
    piVar15 = (int *)0xffffffff;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 != 0) {
      piStack_2d0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar3,uVar2,0);
LAB_000c8686:
      uVar2 = __Unwind_SjLj_Unregister(auStack_2d4);
      return uVar2;
    }
  }
  piStack_2d0 = piVar15;
  func_0x00e899f0();
  uStack_3dc = (uint)puVar18 >> 7;
  iStack_3d8 = extraout_r3_01 << 4;
  uStack_344 = 0xc86ed;
  puStack_3ac = (undefined1 *)&piStack_430;
  iStack_3b8 = iRam000c8b34 + 0xc8730;
  uVar16 = (uint)bRam0141cadc;
  puStack_3bc = PTR____gxx_personality_sj0_0127c070;
  iStack_3b0 = (uRam000c8b38 | 1) + 0xc8744;
  pppiStack_3b4 = &ppiStack_348;
  ppiStack_348 = &piStack_248;
  __Unwind_SjLj_Register(auStack_3d4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    bRam0141cadc = 1;
  }
  uStack_3f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar15 = &iStack_3f4;
  iStack_3f4 = 0;
  piStack_424 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_3d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_3d0 = (int *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    piStack_3d0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    piStack_3d0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    piStack_3d0 = piVar15;
    func_0x00e899f0();
    piStack_3d0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_3d0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_3d0 = (int *)0xffffffff;
    GameApp::GetGameWorld(iVar3,0);
    if (iStack_3d8 == 0) goto LAB_000c8acc;
    if (*(int *)(uStack_3dc + 0xbc) == 0) goto LAB_000c8b06;
    piStack_3d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&iStack_404,*(int *)(uStack_3dc + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    iStack_3f4 = iStack_404;
    uStack_3f0 = uStack_400;
    uStack_3ec = uStack_3fc;
    uStack_3e8 = uStack_3f8;
    puStack_420 = (undefined4 *)PTR_DAT_0127d178;
    puStack_41c = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_3d0 = (int *)0x3;
      iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&iStack_3f4,*puStack_420);
      if (iVar3 != 1) {
        uVar16 = 0;
        break;
      }
      piStack_3d0 = (int *)0x4;
      uStack_418 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&iStack_3f4,*puStack_41c);
      piStack_3d0 = (int *)0x1;
      iVar3 = CMIGift::GetId(iStack_3d8,0);
      uVar16 = uStack_418;
      if (uStack_418 == 0) {
        piStack_3d0 = (int *)0x2;
        iVar3 = func_0x00e899f0();
      }
    } while (iVar3 != *(int *)(uVar16 + 8));
    piVar19 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    piVar15 = (int *)0xffffffff;
    iStack_414 = iStack_3f4;
    uStack_410 = uStack_3f0;
    uStack_40c = uStack_3ec;
    uStack_408 = uStack_3e8;
    piStack_3d0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar3 == 0) goto LAB_000c8b10;
    piStack_3d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_3e4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_3d0 = (int *)0xffffffff;
    (*(code *)*puStack_3e0)(uStack_3e4);
    if (uVar16 == 0) {
      piVar15 = (int *)0xffffffff;
      iVar3 = *(int *)(uStack_3dc + 0xbc);
      piStack_3d0 = (int *)0xffffffff;
      unaff_r8 = (int *)CMIGift::GetId(iStack_3d8,0);
      piStack_3d0 = (int *)0xffffffff;
      uVar2 = UnityEngine.Time::get_time(0,0);
      piStack_3d0 = (int *)0xffffffff;
      uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_3d0 = (int *)0xffffffff;
      System.Object::_ctor(uVar16,0);
      *(int **)(uVar16 + 8) = unaff_r8;
      *(undefined4 *)(uVar16 + 0xc) = uVar2;
      if (iVar3 == 0) goto LAB_000c8b10;
      piStack_3d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar3,uVar16,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_3d0 = (int *)0xffffffff;
      iVar3 = PenerateHitInfo::CouldHit(uVar16);
      if (iVar3 != 1) goto LAB_000c8acc;
    }
    unaff_r8 = (int *)0xffffffff;
    uVar16 = (uint)*(short *)(uStack_3dc + 0x70);
    piStack_3d0 = (int *)0xffffffff;
    piVar15 = (int *)CMIGift::GetId(iStack_3d8,0);
    piVar19 = (int *)(uint)*(byte *)(uStack_3dc + 0x44);
    piStack_3d0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    piStack_3d0 = (int *)0xffffffff;
    uStack_42c = 0;
    piStack_430 = piVar19;
    PlayerHitItemRequest::_ctor(uVar2,uVar16,piVar15,0);
    if (((*(byte *)(*piStack_424 + 0xad) & 1) != 0) && (*(int *)(*piStack_424 + 0x60) == 0)) {
      piStack_3d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_3d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c8b06;
    uVar16 = 0xffffffff;
    piStack_3d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 != 0) {
      piStack_3d0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar3,uVar2,0);
LAB_000c8acc:
      uVar2 = __Unwind_SjLj_Unregister(auStack_3d4);
      return uVar2;
    }
  }
  piStack_3d0 = (int *)uVar16;
  piStack_4dc = (int *)func_0x00e899f0();
  cVar1 = cRam0141cac8;
  piVar10 = (int *)(extraout_r3_02 * 0x10);
  uStack_434 = 0xc8b33;
  puStack_49c = (undefined1 *)&piStack_700;
  piVar17 = (int *)0x141cac8;
  iStack_4a8 = _DAT_000c9758 + 0xc8b80;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a0 = (_DAT_000c975c | 1) + 0xc8b90;
  ppppiStack_4a4 = &pppiStack_438;
  pppiStack_438 = &ppiStack_348;
  __Unwind_SjLj_Register(auStack_4c4);
  if (cVar1 == '\0') {
    piVar15 = (int *)0xffffffff;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar2;
    piStack_4c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac8 = '\x01';
  }
  uStack_534 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_530 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_52c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_4f4 = 0;
  uStack_50c = 0;
  piStack_4f8 = (int *)0x0;
  uStack_528 = 0;
  uStack_540 = 0;
  uStack_544 = 0;
  piStack_4fc = (int *)0x0;
  iStack_538 = 0;
  uStack_53c = 0;
  uStack_524 = uStack_534;
  uStack_520 = uStack_530;
  piStack_51c = piStack_52c;
  uStack_518 = uStack_534;
  uStack_514 = uStack_530;
  piStack_510 = piStack_52c;
  uStack_508 = uStack_534;
  uStack_504 = uStack_530;
  piStack_500 = piStack_52c;
  uStack_4f0 = uStack_534;
  uStack_4ec = uStack_530;
  piStack_4e8 = piStack_52c;
  if ((char)piStack_4dc[0x32] != '\0') goto LAB_000ca068;
  piVar8 = piVar19;
  piVar7 = piVar10;
  if (piStack_4dc[0x11] == 10 || piStack_4dc[0x11] == 0x28) {
    piVar11 = (int *)0xffffffff;
    piStack_4c0 = (int *)0xffffffff;
    piVar17 = (int *)0x0;
    iVar3 = UnityEngine.Component::get_transform(piStack_4dc,0);
    if (iVar3 != 0) {
      piStack_4c0 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_550,iVar3,0);
      piVar15 = piStack_4dc;
      piStack_4dc[0x16] = aiStack_550[0];
      piStack_4c0 = (int *)0xffffffff;
      piStack_700 = (int *)0x0;
      iVar3 = UnityEngine.Mathf::Clamp(aiStack_550[0],0,aiStack_550[0],0x40a00000,0x41200000);
      piVar15[0x16] = iVar3;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_4c0 = piVar11;
    func_0x00e899f0();
    piVar9 = piVar17;
LAB_000ca0ac:
    piVar17 = piVar9;
    piStack_4c0 = piVar15;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_6d0 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_4c0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar11 = (int *)0xffffffff;
    piStack_4c0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_4c0 = (int *)0xffffffff;
    iStack_4d8 = GameApp::GetGameWorld(iVar3,0);
    if (iStack_4d8 == 0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_4c0 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_4d8,0);
    piStack_4c0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_4c0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) {
LAB_000ca09c:
      piStack_4c0 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar8 = piVar19;
      piVar7 = piVar10;
      goto LAB_000ca0a6;
    }
    piStack_4c0 = (int *)0xffffffff;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if ((iVar3 == 1) && ((char)piStack_4dc[0x1d] != '\0')) {
      if (piVar10 == (int *)0x0) goto LAB_000ca09c;
      piVar11 = (int *)0xffffffff;
      piStack_4c0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar3 == 0) goto LAB_000ca0a6;
      piStack_4c0 = (int *)0xffffffff;
      piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
      piVar11 = (int *)PTR_DAT_0127cc1c;
      iVar3 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        piStack_4c0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *piVar11;
      }
      if (piVar17 == *(int **)(*(int *)(iVar3 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar3 = piStack_4dc[0x11];
    if (iVar3 == 3 || iVar3 == 0xe) {
      piStack_6b0 = *(int **)PTR_DAT_0127d534;
    }
    else {
      piStack_6b0 = (int *)PTR_DAT_0127d4b4;
      if (iVar3 == 0x13) {
        piStack_6b0 = (int *)PTR_DAT_0127d504;
      }
      if (iVar3 == 0x15) {
        piStack_6b0 = (int *)PTR_DAT_0127d508;
      }
      piStack_6b0 = (int *)*piStack_6b0;
      if (iVar3 == 0x10) {
        piStack_4c0 = (int *)0xffffffff;
        piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        piVar19 = (int *)0x0;
        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
          piVar19 = piVar8;
        }
        unaff_r8 = piVar10;
        if (piStack_4dc[0xc] == 0) goto LAB_000ca09c;
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_55c,piStack_4dc[0xc],0);
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_56c,0,0);
        piStack_4c0 = (int *)0xffffffff;
        piStack_700 = piStack_554;
        piStack_6fc = piStack_56c;
        piStack_6f8 = piStack_568;
        piStack_6f4 = piStack_564;
        piStack_6f0 = piStack_560;
        uStack_6ec = 0;
        UnityEngine.Object::Instantiate(0,piVar19,uStack_55c,uStack_558);
        piVar11 = piStack_564;
        piVar17 = piStack_554;
        piVar15 = piStack_560;
      }
    }
    if (*(char *)((int)piStack_4dc + 0x77) != '\0') {
      if (piVar10 != (int *)0x0) {
        piVar11 = (int *)0xffffffff;
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar8 = piVar19;
        if (iVar3 == 0) goto LAB_000ca0a6;
        piStack_4c0 = (int *)0xffffffff;
        piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
        piVar11 = (int *)PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          piStack_4c0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *piVar11;
        }
        if (piVar15 != *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
          piVar17 = (int *)0xffffffff;
          piStack_4c0 = (int *)0xffffffff;
          iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
          unaff_r8 = piVar10;
          if (iVar3 != 0) {
            piStack_4c0 = (int *)0xffffffff;
            piVar7 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
            iVar3 = *piVar11;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              piStack_4c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar3 = *piVar11;
            }
            piVar17 = (int *)0xffffffff;
            piVar19 = (int *)0x0;
            piVar15 = *(int **)(*(int *)(iVar3 + 0x50) + 0x10);
            piStack_4c0 = (int *)0xffffffff;
            iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
            piVar8 = piVar19;
            if (iVar3 != 0) {
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
              if (iVar3 != *(int *)(*(int *)(*piVar11 + 0x50) + 8) && piVar7 != piVar15)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar11 = (int *)0xffffffff;
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = ReflectBack(piStack_4dc);
        if (iVar3 != 0) goto LAB_000ca068;
        piStack_4c0 = (int *)0xffffffff;
        piVar8 = (int *)UnityEngine.Resources::Load(0,piStack_6b0,0);
        piVar19 = (int *)0x0;
        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
          piVar19 = piVar8;
        }
        unaff_r8 = piVar10;
        if (piStack_4dc[0xc] != 0) {
          piStack_4c0 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_578,piStack_4dc[0xc],0);
          piStack_4c0 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_588,0,0);
          piStack_4c0 = (int *)0xffffffff;
          piStack_700 = piStack_570;
          piStack_6fc = piStack_588;
          piStack_6f8 = piStack_584;
          piStack_6f4 = piStack_580;
          piStack_6f0 = piStack_57c;
          uStack_6ec = 0;
          UnityEngine.Object::Instantiate(0,piVar19,uStack_578,uStack_574);
          piStack_4c0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Component::get_gameObject(piStack_4dc,0);
          piStack_4c0 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar2,0);
          piVar19 = (int *)0x1;
          *(undefined1 *)(piStack_4dc + 0x32) = 1;
          piVar11 = piStack_570;
          piVar17 = piStack_580;
          piVar15 = piStack_57c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    piVar19 = (int *)0x0;
LAB_000c90c0:
    if (piStack_4dc[0x1e] == 0) {
LAB_000c9248:
      cStack_4d4 = (char)piVar19;
      if (*(char *)((int)piStack_4dc + 0x76) == '\0') {
        piStack_4c0 = (int *)0xffffffff;
        piVar8 = (int *)UnityEngine.Resources::Load(0,piStack_6b0,0);
        piVar19 = (int *)0x0;
        if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
          piVar19 = piVar8;
        }
        unaff_r8 = piVar10;
        if (piStack_4dc[0xc] == 0) goto LAB_000ca09c;
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_5b0,piStack_4dc[0xc],0);
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_5c0,0,0);
        piStack_4c0 = (int *)0xffffffff;
        piStack_700 = piStack_5a8;
        piStack_6fc = piStack_5c0;
        piStack_6f8 = piStack_5bc;
        piStack_6f4 = piStack_5b8;
        piStack_6f0 = piStack_5b4;
        uStack_6ec = 0;
        UnityEngine.Object::Instantiate(0,piVar19,uStack_5b0,uStack_5ac);
        piStack_4c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_4dc,0);
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(undefined1 *)(piStack_4dc + 0x32) = 1;
      }
      else if (*(char *)((int)piStack_4dc + 0x77) == '\0') {
        if (piVar10 == (int *)0x0) goto LAB_000ca09c;
        piVar11 = (int *)0xffffffff;
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar8 = piVar19;
        piVar7 = piVar10;
        if (iVar3 == 0) goto LAB_000ca0a6;
        piStack_4c0 = (int *)0xffffffff;
        piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
        piVar15 = (int *)PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          piStack_4c0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *piVar15;
        }
        if (piVar17 != *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
          piVar11 = (int *)0xffffffff;
          piStack_4c0 = (int *)0xffffffff;
          iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
          if (iVar3 == 0) goto LAB_000ca0a6;
          piStack_4c0 = (int *)0xffffffff;
          piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
          iVar3 = *piVar15;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_4c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar15;
          }
          if (piVar17 != *(int **)(*(int *)(iVar3 + 0x50) + 0x10)) {
            piVar11 = (int *)0xffffffff;
            piStack_4c0 = (int *)0xffffffff;
            iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
            if (iVar3 == 0) goto LAB_000ca0a6;
            piStack_4c0 = (int *)0xffffffff;
            iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
            iVar4 = *piVar15;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              piStack_4c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar4 = *piVar15;
            }
            if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_4c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_4dc,0);
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(undefined1 *)(piStack_4dc + 0x32) = 1;
      }
LAB_000c94be:
      piVar15 = (int *)0xffffffff;
      piStack_4c0 = (int *)0xffffffff;
      piVar11 = (int *)0x0;
      piVar9 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_4c0 = (int *)0xffffffff;
      piStack_4d0 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_4c0 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_4d0,0);
      unaff_r8 = &iStack_4f4;
      piVar8 = piVar19;
      piVar7 = piVar10;
      if (piStack_4d0 == (int *)0x0) goto LAB_000ca0ac;
      piStack_4d0[5] = piStack_4dc[0x1c];
      piVar11 = (int *)(uint)((int)piVar9 < 0x50);
      *(bool *)(piStack_4d0 + 10) = (int)piVar9 < 0x50;
      *(char *)((int)piStack_4d0 + 0x29) = (char)piStack_4dc[0x1d];
      piStack_4d0[6] = piStack_4dc[0x11];
      piVar17 = piVar9;
      if (*(char *)((int)piStack_4dc + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_4c0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar11 = (int *)0xffffffff;
        piStack_4c0 = (int *)0xffffffff;
        piStack_4cc = (int *)Enemy::GetEnemyByCollider(0,piVar10,0);
        if (piStack_4cc == (int *)0x0) goto LAB_000ca0a6;
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Object::get_name(piStack_4cc,0);
        if (iVar3 == 0) goto LAB_000ca09c;
        piVar10 = (int *)0xffffffff;
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = System.String::StartsWith(iVar3,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar3 == 1) {
          if (((*(byte *)(*piStack_6d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_6d0 + 0x60) == 0)) {
            piStack_4c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar15 = (int *)0xffffffff;
          piStack_4c0 = (int *)0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          piVar17 = piStack_4cc;
          piVar7 = piVar10;
          if (iVar3 == 0) goto LAB_000ca0ac;
          piStack_4c0 = (int *)0xffffffff;
          piVar11 = (int *)GameApp::GetGameWorld(iVar3,0);
          piStack_4c0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Object::get_name(piVar17,0);
          if (piVar11 != (int *)0x0) {
            piStack_4c0 = (int *)0xffffffff;
            iStack_4c8 = GameWorld::GetEnemyByID(piVar11,uVar2,0);
            if (iStack_4c8 == 0) goto LAB_000c9850;
            if (piStack_4dc[0x2f] != 0) {
              piVar11 = &iStack_5d0;
              piStack_4c0 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar11,piStack_4dc[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_4f4 = iStack_5d0;
              uStack_4f0 = uStack_5cc;
              uStack_4ec = uStack_5c8;
              piStack_4e8 = piStack_5c4;
              piStack_6b8 = (int *)PTR_DAT_0127d178;
              piStack_6b4 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_4c0 = (int *)0x3;
                iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&iStack_4f4,*piStack_6b8);
                if (iVar3 != 1) {
                  piVar9 = (int *)0x0;
                  break;
                }
                piStack_4c0 = (int *)0x4;
                piStack_6b0 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_4f4,*piStack_6b4);
                piStack_4c0 = (int *)0x1;
                iVar3 = Enemy::get_EnemyID(iStack_4c8,0);
                piVar9 = piStack_6b0;
                if (piStack_6b0 == (int *)0x0) {
                  piStack_4c0 = (int *)0x2;
                  iVar3 = func_0x00e899f0();
                }
              } while (iVar3 != piVar9[2]);
              piVar8 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              piVar15 = (int *)0xffffffff;
              iStack_5e0 = iStack_4f4;
              uStack_5dc = uStack_4f0;
              uStack_5d8 = uStack_4ec;
              piStack_5d4 = piStack_4e8;
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar3 != 0) {
                piStack_4c0 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_4e4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_4c0 = (int *)0xffffffff;
                (*(code *)*puStack_4e0)(uStack_4e4);
                piVar11 = (int *)0x1;
                if (piVar9 == (int *)0x0) {
                  piVar15 = (int *)0xffffffff;
                  piVar11 = (int *)piStack_4dc[0x2f];
                  piStack_4c0 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_4c8,0);
                  piStack_4c0 = (int *)0xffffffff;
                  piVar7 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_4c0 = (int *)0xffffffff;
                  piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_4c0 = (int *)0xffffffff;
                  System.Object::_ctor(piVar9,0);
                  piVar9[2] = (int)unaff_r8;
                  piVar9[3] = (int)piVar7;
                  if (piVar11 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_4c0 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar11,piVar9,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_4c0 = (int *)0xffffffff;
                  iVar3 = PenerateHitInfo::CouldHit(piVar9);
                  piVar19 = piVar8;
                  if (iVar3 != 1) goto LAB_000c9850;
                }
                piVar15 = (int *)0xffffffff;
                piVar17 = (int *)0xffffffff;
                piStack_4c0 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar3 = Enemy::GetTransform(iStack_4c8,0);
                piVar19 = piStack_4d0;
                piVar7 = (int *)0xffffffff;
                if (iVar3 == 0) goto LAB_000ca0b2;
                piStack_4c0 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_5ec,iVar3,0);
                piStack_4c0 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_5f8,0,0);
                piStack_4c0 = (int *)0xffffffff;
                piStack_700 = piStack_5f0;
                piStack_6fc = (int *)0x40000000;
                piStack_6f8 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_604,0,uStack_5f8,uStack_5f4);
                piStack_4c0 = (int *)0xffffffff;
                piStack_700 = piStack_5e4;
                piStack_6fc = piStack_604;
                piStack_6f8 = piStack_600;
                piStack_6f4 = piStack_5fc;
                piStack_6f0 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_610,0,uStack_5ec,uStack_5e8);
                piStack_4d0[9] = iStack_608;
                piStack_4d0[7] = iStack_610;
                piStack_4d0[8] = iStack_60c;
                piStack_4c0 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_4c8,piVar19,0);
                piVar15 = piStack_600;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          piVar10 = (int *)0xffffffff;
          piStack_4c0 = (int *)0xffffffff;
          iVar3 = UnityEngine.GameObject::get_layer(piStack_4cc,0);
          piVar17 = (int *)PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_4c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar17;
          }
          if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
            piStack_4c0 = (int *)0xffffffff;
            uVar2 = UnityEngine.Object::get_name(piStack_4cc,0);
            piStack_4c0 = (int *)0xffffffff;
            uVar2 = System.Int32::Parse(0,uVar2,0);
            piStack_4c0 = (int *)0xffffffff;
            iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_4d8,uVar2,0);
            if (iVar3 != 0) {
              piStack_4c0 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_4dc);
            }
          }
          piStack_4c0 = (int *)0xffffffff;
          piVar11 = (int *)UnityEngine.GameObject::get_layer(piStack_4cc,0);
          iVar3 = *piVar17;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_4c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar17;
          }
          if (piVar11 != *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_6d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_6d0 + 0x60) == 0)) {
            piStack_4c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar11 = (int *)0xffffffff;
          piStack_4c0 = (int *)0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          piVar8 = piVar19;
          piVar7 = piVar10;
          if (iVar3 == 0) goto LAB_000ca0a6;
          piStack_4c0 = (int *)0xffffffff;
          iVar3 = GameApp::GetGameMode(iVar3,0);
          if (iVar3 != 0) {
            piStack_4c0 = (int *)0xffffffff;
            iVar3 = GameMode::get_ModePlay(iVar3,0);
            if ((iVar3 == 9) && ((char)piStack_4dc[0x1d] != '\0')) {
              piVar17 = (int *)0xffffffff;
              piStack_4c0 = (int *)0xffffffff;
              uVar2 = UnityEngine.Object::get_name(piStack_4cc,0);
              piStack_4c0 = (int *)0xffffffff;
              piVar11 = (int *)CMIGift::GetIdByName(0,uVar2,0);
              if (((*(byte *)(*piStack_6d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_6d0 + 0x60) == 0)) {
                piStack_4c0 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = GameApp::GetInstance(0,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piVar17 = (int *)0xffffffff;
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = GameApp::GetGameWorld(iVar3,0);
              if (iVar3 == 0) goto LAB_000ca0b2;
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = GameWorld::GetGiftWithId(iVar3,piVar11,0);
              if (iVar3 != 0) {
                piStack_4c0 = (int *)0xffffffff;
                DoGiftDamage(piStack_4dc);
              }
            }
LAB_000c99be:
            if (cStack_4d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_4dc[0x31] == 0) {
LAB_000c9a36:
        if (piStack_4dc[0xc] != 0) {
          piStack_4c0 = (int *)0xffffffff;
          piVar17 = (int *)0x0;
          uVar2 = UnityEngine.Transform::get_position(&uStack_628,piStack_4dc[0xc],0);
          piVar19 = (int *)PTR_DAT_0127cc1c;
          piStack_6b8 = (int *)PTR_DAT_0127cc1c;
          iVar3 = *(int *)PTR_DAT_0127cc1c;
          piVar8 = (int *)piStack_4dc[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar8);
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_4c0 = (int *)0xffffffff;
            uVar2 = func_0x00e97f1c();
            iVar3 = *piVar19;
          }
          piStack_4c0 = (int *)0xffffffff;
          piVar15 = (int *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0xc) & 0x1f));
          piVar11 = (int *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0x40) & 0x1f) | (uint)piVar15);
          piStack_6f8 = (int *)0x0;
          piStack_700 = piVar8;
          piStack_6fc = piVar11;
          iStack_6c4 = UnityEngine.Physics::OverlapSphere(uVar2,0,uStack_628,uStack_624,uStack_620);
          if (iStack_6c4 != 0) {
            iStack_6c0 = iStack_6c4 + 0x10;
            piStack_6d4 = piStack_4d0 + 7;
            piVar11 = (int *)0x0;
            piStack_6c8 = (int *)PTR_DAT_0127cac4;
            puStack_6cc = (undefined4 *)PTR_DAT_0127cf98;
            puStack_6d8 = (undefined4 *)PTR_DAT_0127d268;
            puStack_6dc = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              piVar10 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_6c4 + 0xc) <= (int)piVar11) break;
              if (*(int **)(iStack_6c4 + 0xc) <= piVar11) {
                piStack_4c0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_4c0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar17 = *(int **)(iStack_6c0 + (int)piVar11 * 4);
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piStack_4dc,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_4c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_634,iVar3,0);
              if (piVar17 == (int *)0x0) goto LAB_000ca09c;
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar17,0);
              piVar8 = piStack_4dc;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_4c0 = (int *)0xffffffff;
              piStack_6b4 = piVar11;
              piStack_6b0 = piVar17;
              UnityEngine.Transform::get_position(&uStack_640,iVar3,0);
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar8,0);
              piVar7 = piStack_4dc;
              piVar15 = piVar8;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_4c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_64c,iVar3,0);
              piVar15 = (int *)0x0;
              piStack_4c0 = (int *)0xffffffff;
              piStack_700 = piStack_638;
              piStack_6fc = (int *)uStack_64c;
              piStack_6f8 = (int *)uStack_648;
              piStack_6f4 = (int *)uStack_644;
              piStack_6f0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_658,0,uStack_640,uStack_63c);
              piVar11 = piStack_650;
              piVar17 = piStack_654;
              piStack_4c0 = (int *)0xffffffff;
              piStack_700 = piStack_658;
              piStack_6fc = piStack_654;
              piStack_6f8 = piStack_650;
              piStack_6f4 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_50c,uStack_634,uStack_630,uStack_62c);
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar7,0);
              unaff_r8 = piVar7;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_4c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_664,iVar3,0);
              piStack_4c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piStack_6b0,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_4c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_670,iVar3,0);
              piStack_4c0 = (int *)0xffffffff;
              piStack_700 = piStack_65c;
              piStack_6fc = (int *)uStack_670;
              piStack_6f8 = (int *)uStack_66c;
              piStack_6f4 = (int *)uStack_668;
              piStack_6f0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_67c,0,uStack_664,uStack_660);
              uStack_53c = uStack_674;
              uStack_544 = uStack_67c;
              uStack_540 = uStack_678;
              piStack_4c0 = (int *)0xffffffff;
              fVar5 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_544,0);
              piVar10 = piStack_4fc;
              piVar17 = piStack_500;
              uVar20 = uStack_504;
              uVar6 = uStack_508;
              uVar2 = uStack_50c;
              iVar3 = *piVar19;
              piVar19 = piStack_4f8;
              if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
                piStack_6bc = piStack_4f8;
                if (*(int *)(iVar3 + 0x60) == 0) {
                  piStack_4c0 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar3,0xffffffff,uStack_508,uStack_504);
                  iVar3 = *piStack_6b8;
                }
                unaff_r8 = piVar10;
                piVar19 = piStack_6bc;
              }
              iVar3 = *(int *)(iVar3 + 0x50);
              piStack_6f0 = (int *)SQRT(fVar5);
              piStack_4c0 = (int *)0xffffffff;
              uStack_6e8 = 0;
              piStack_6f4 = &iStack_538;
              piVar15 = (int *)0x1;
              piStack_700 = piVar17;
              piStack_6fc = piVar10;
              piVar10 = (int *)0xffffffff;
              piVar11 = (int *)(1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 4) & 0x1f));
              piVar17 = (int *)(1 << (*(uint *)(iVar3 + 0xc) & 0x1f) | (uint)piVar11);
              uStack_6ec = 1 << (*(uint *)(iVar3 + 0x40) & 0x1f) | (uint)piVar17;
              piStack_6f8 = piVar19;
              iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar6,uVar20);
              piVar19 = piStack_6b8;
              if (iVar3 == 1) {
                piStack_4c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.RaycastHit::get_collider(&iStack_538,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_4c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_4c0 = (int *)0xffffffff;
                piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
                iVar3 = *piVar19;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  piStack_4c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *piVar19;
                }
                if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_4c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.RaycastHit::get_collider(&iStack_538,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_4c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_4c0 = (int *)0xffffffff;
                piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
                iVar3 = *piVar19;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  piStack_4c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *piVar19;
                }
                if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_6c8 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_6c8 + 0x60) == 0)) {
                  piStack_4c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_4c0 = (int *)0xffffffff;
                piVar17 = (int *)Enemy::GetEnemyByCollider(0,piStack_6b0,0);
                if (piVar17 == (int *)0x0) goto LAB_000ca09c;
                piStack_4c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Object::get_name(piVar17,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_4c0 = (int *)0xffffffff;
                iVar3 = System.String::StartsWith(iVar3,*puStack_6cc,0);
                if (iVar3 == 1) {
                  if (((*(byte *)(*piStack_6d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_6d0 + 0x60) == 0)) {
                    piStack_4c0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_4c0 = (int *)0xffffffff;
                  iVar3 = GameApp::GetInstance(0,0);
                  if (iVar3 == 0) goto LAB_000ca09c;
                  piStack_4c0 = (int *)0xffffffff;
                  piVar15 = (int *)GameApp::GetGameWorld(iVar3,0);
                  piStack_4c0 = (int *)0xffffffff;
                  uVar2 = UnityEngine.Object::get_name(piVar17,0);
                  if (piVar15 == (int *)0x0) goto LAB_000ca09c;
                  piStack_4c0 = (int *)0xffffffff;
                  piVar17 = (int *)GameWorld::GetEnemyByID(piVar15,uVar2,0);
                  if (piVar17 != (int *)0x0) {
                    if (piStack_4dc[0x30] == 0) goto LAB_000ca09c;
                    piStack_4c0 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_4e4,8);
                    piStack_4c0 = (int *)0xffffffff;
                    iVar3 = (*(code *)*puStack_4e0)(uStack_4e4,piVar17);
                    if (iVar3 == 0) {
                      piStack_4c0 = (int *)0xffffffff;
                      iVar3 = Enemy::GetTransform(piVar17,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_6b0 = piStack_4d0;
                      piStack_4c0 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_688,iVar3,0);
                      piStack_4c0 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_694,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_4c0 = (int *)0xffffffff;
                      piStack_700 = piStack_68c;
                      piStack_6fc = (int *)0x40000000;
                      piStack_6f8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_6a0,0,uStack_694,uStack_690);
                      piVar15 = piStack_698;
                      piVar11 = piStack_69c;
                      piStack_4c0 = (int *)0xffffffff;
                      piStack_700 = piStack_680;
                      piStack_6fc = piStack_6a0;
                      piStack_6f8 = piStack_69c;
                      piStack_6f4 = piStack_698;
                      piStack_6f0 = (int *)0x0;
                      piVar10 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_6ac,0,uStack_688,uStack_684);
                      piStack_6d4[2] = iStack_6a4;
                      *piStack_6d4 = iStack_6ac;
                      piStack_6d4[1] = iStack_6a8;
                      piStack_4c0 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar17,piStack_6b0,0);
                      if (piStack_4dc[0x30] == 0) goto LAB_000ca09c;
                      piStack_4c0 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_4dc[0x30],piVar17,*puStack_6d8);
                    }
                  }
                }
                else {
                  piStack_4c0 = (int *)0xffffffff;
                  piVar15 = (int *)UnityEngine.GameObject::get_layer(piVar17,0);
                  iVar3 = *piVar19;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    piStack_4c0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar3 = *piVar19;
                  }
                  if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_6d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_6d0 + 0x60) == 0)) {
                      piStack_4c0 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_4c0 = (int *)0xffffffff;
                    iVar3 = GameApp::GetInstance(0,0);
                    if (iVar3 == 0) goto LAB_000ca09c;
                    piStack_4c0 = (int *)0xffffffff;
                    iVar3 = GameApp::GetGameMode(iVar3,0);
                    if (iVar3 == 0) goto LAB_000ca09c;
                    piStack_4c0 = (int *)0xffffffff;
                    iVar3 = GameMode::get_ModePlay(iVar3,0);
                    if ((iVar3 == 9) && ((char)piStack_4dc[0x1d] != '\0')) {
                      piStack_4c0 = (int *)0xffffffff;
                      uVar2 = UnityEngine.Object::get_name(piVar17,0);
                      piStack_4c0 = (int *)0xffffffff;
                      piVar15 = (int *)CMIGift::GetIdByName(0,uVar2,0);
                      piVar17 = (int *)(int)(short)piStack_4dc[0x1c];
                      piVar11 = (int *)(uint)*(byte *)(piStack_4dc + 0x11);
                      piStack_4c0 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_6dc);
                      piStack_4c0 = (int *)0xffffffff;
                      piStack_6fc = (int *)0x0;
                      piStack_700 = piVar11;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar17,piVar15,0);
                      if (((*(byte *)(*piStack_6d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_6d0 + 0x60) == 0)) {
                        piStack_4c0 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_4c0 = (int *)0xffffffff;
                      iVar3 = GameApp::GetInstance(0,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_4c0 = (int *)0xffffffff;
                      iVar3 = GameApp::GetNetworkManager(iVar3,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_4c0 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar3,unaff_r8,0);
                    }
                  }
                }
              }
              piVar11 = (int *)((int)piStack_6b4 + 1);
            }
            piStack_4c0 = (int *)0xffffffff;
            DoVSDamage(piStack_4dc);
LAB_000ca068:
            uVar2 = __Unwind_SjLj_Unregister(auStack_4c4);
            return uVar2;
          }
        }
        goto LAB_000ca09c;
      }
      piVar15 = (int *)0xffffffff;
      piStack_4c0 = (int *)0xffffffff;
      piVar11 = (int *)AudioManager::GetInstance(0,0);
      piVar9 = piVar17;
      piVar8 = piVar19;
      piVar7 = piVar10;
      if (piStack_4dc[0x31] != 0) {
        piStack_4c0 = (int *)0xffffffff;
        piVar17 = (int *)Weapon::get_ExplodeSoundName(piStack_4dc[0x31],0);
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_transform(piStack_4dc,0);
        if (iVar3 == 0) goto LAB_000ca09c;
        piVar15 = (int *)0xffffffff;
        piStack_4c0 = (int *)0xffffffff;
        piVar7 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_61c,iVar3,0);
        piVar9 = piVar17;
        if (piVar11 != (int *)0x0) {
          piStack_4c0 = (int *)0xffffffff;
          piStack_700 = piStack_614;
          piStack_6fc = (int *)0x0;
          AudioManager::PlaySoundAt(piVar11,piVar17,uStack_61c,uStack_618);
          piVar19 = piStack_614;
          piVar10 = piVar7;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (piVar10 == (int *)0x0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_4c0 = (int *)0xffffffff;
    iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
    piVar8 = piVar19;
    piVar7 = piVar10;
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_4c0 = (int *)0xffffffff;
    piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
    piVar11 = (int *)PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      piStack_4c0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
LAB_000c919c:
      piVar11 = (int *)0xffffffff;
      piStack_4c0 = (int *)0xffffffff;
      iVar3 = ReflectBackForTime(piStack_4dc);
      if (iVar3 != 0) goto LAB_000ca068;
      piStack_4c0 = (int *)0xffffffff;
      piVar8 = (int *)UnityEngine.Resources::Load(0,piStack_6b0,0);
      piVar19 = (int *)0x0;
      if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
        piVar19 = piVar8;
      }
      unaff_r8 = piVar10;
      if (piStack_4dc[0xc] != 0) {
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_594,piStack_4dc[0xc],0);
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_5a4,0,0);
        piStack_4c0 = (int *)0xffffffff;
        piStack_700 = piStack_58c;
        piStack_6fc = piStack_5a4;
        piStack_6f8 = piStack_5a0;
        piStack_6f4 = piStack_59c;
        piStack_6f0 = piStack_598;
        uStack_6ec = 0;
        UnityEngine.Object::Instantiate(0,piVar19,uStack_594,uStack_590);
        piStack_4c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_4dc,0);
        piStack_4c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        piVar19 = (int *)0x1;
        *(undefined1 *)(piStack_4dc + 0x32) = 1;
        piVar11 = piStack_58c;
        piVar17 = piStack_59c;
        piVar15 = piStack_598;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar17 = (int *)0xffffffff;
    piStack_4c0 = (int *)0xffffffff;
    iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
    if (iVar3 != 0) {
      piStack_4c0 = (int *)0xffffffff;
      piStack_6b4 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
      iVar3 = *piVar11;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        piStack_4c0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *piVar11;
      }
      piVar17 = (int *)0xffffffff;
      piVar15 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar3 + 0x50) + 0x10);
      piStack_4c0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar3 != 0) {
        piStack_4c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
        piVar15 = (int *)(uint)(iVar3 == *(int *)(*(int *)(*piVar11 + 0x50) + 8));
        if (piVar15 == (int *)0x0 && piStack_6b4 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_4c0 = piVar17;
  func_0x00e899f0();
  piStack_4c0 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_4c0 = (int *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  uStack_704 = 0xca0cf;
  piStack_720 = unaff_r8;
  piStack_71c = piVar8;
  piStack_718 = piVar7;
  piStack_714 = piVar11;
  piStack_710 = piVar17;
  piStack_70c = piVar15;
  ppppiStack_708 = &pppiStack_438;
  if (cRam0141cad0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_760 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_75c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_758 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_738 = 0;
  uStack_754 = 0;
  uStack_764 = 0;
  uStack_724 = 0;
  uStack_770 = 0;
  uStack_728 = 0;
  uStack_768 = 0;
  uStack_750 = uStack_760;
  uStack_74c = uStack_75c;
  uStack_748 = uStack_758;
  uStack_744 = uStack_760;
  uStack_740 = uStack_75c;
  uStack_73c = uStack_758;
  uStack_734 = uStack_760;
  uStack_730 = uStack_75c;
  uStack_72c = uStack_758;
  iVar4 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(&uStack_77c,iVar4,0);
    puStack_7e0 = (undefined8 *)(iVar3 + 0x48);
    uStack_7fc = *(undefined4 *)puStack_7e0;
    uStack_7f8 = *(undefined4 *)(iVar3 + 0x4c);
    uStack_7f4 = *(undefined4 *)(iVar3 + 0x50);
    puStack_7f0 = (undefined4 *)0x0;
    iStack_7d8 = iVar3;
    UnityEngine.Ray::_ctor(&uStack_738,uStack_77c,uStack_778,uStack_774);
    uVar23 = uStack_724;
    uVar21 = uStack_72c;
    uVar20 = uStack_730;
    uVar6 = uStack_734;
    uVar2 = uStack_738;
    puVar13 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    uVar12 = uStack_728;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      uStack_7dc = uStack_728;
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c(iVar3,0,uStack_734,uStack_730);
        iVar3 = *(int *)puVar13;
      }
      uVar12 = uStack_7dc;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    uStack_7fc = uVar21;
    uStack_7f4 = uVar23;
    uStack_7e8 = 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar3 + 8) & 0x1f);
    puStack_7f0 = &uStack_764;
    uStack_7ec = 0x40000000;
    uStack_7e4 = 0;
    uStack_7f8 = uVar12;
    iVar4 = UnityEngine.Physics::Raycast(0,uVar2,uVar6,uVar20);
    iVar3 = iStack_7d8;
    if (iVar4 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_788,&uStack_764,0);
    uStack_7fc = uStack_788;
    uStack_7f8 = uStack_784;
    uStack_7f4 = uStack_780;
    puStack_7f0 = (undefined4 *)0x0;
    fVar5 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                              *(undefined4 *)(iVar3 + 0x50));
    if (fRam000ca3d0 <= fVar5) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x78) <= *(int *)(iVar3 + 0x7c)) {
      return 0;
    }
    uStack_7fc = *(undefined4 *)(iVar3 + 0x50);
    uStack_7f8 = uStack_788;
    uStack_7f4 = uStack_784;
    puStack_7f0 = (undefined4 *)uStack_780;
    uStack_7ec = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_794,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    uStack_768 = uStack_78c;
    uStack_770 = uStack_794;
    UnityEngine.Vector3::get_normalized(&uStack_7a0,&uStack_770,0);
    *(undefined4 *)(puStack_7e0 + 1) = uStack_798;
    *puStack_7e0 = uStack_7a0;
    iVar4 = *(int *)(iVar3 + 0x30);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_7ac,iVar4,0);
      uStack_7fc = *(undefined4 *)(iVar3 + 0x50);
      uStack_7f8 = 0x40000000;
      uStack_7f4 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_7b8,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
      uStack_7fc = uStack_7a4;
      uStack_7f8 = uStack_7b8;
      uStack_7f4 = uStack_7b4;
      puStack_7f0 = (undefined4 *)uStack_7b0;
      uStack_7ec = 0;
      UnityEngine.Vector3::op_Addition(&uStack_7c4,0,uStack_7ac,uStack_7a8);
      uStack_7fc = 0;
      UnityEngine.Transform::LookAt(iVar4,uStack_7c4,uStack_7c0,uStack_7bc);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uStack_7c8 = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_7c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar3 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_7d4,*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
        uStack_7fc = uStack_7cc;
        uStack_7f8 = 0;
        AudioManager::PlaySoundAt(iVar4,uVar2,uStack_7d4,uStack_7d0);
        *(int *)(iVar3 + 0x7c) = *(int *)(iVar3 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_8b0 = func_0x00e899f0();
  cVar1 = cRam0141cad8;
  uStack_800 = 0xca3d1;
  ppppppiStack_874 = &pppppiStack_804;
  puStack_86c = (undefined1 *)&uStack_a40;
  iStack_878 = iRam000caf88 + 0xca410;
  puStack_87c = PTR____gxx_personality_sj0_0127c070;
  iStack_870 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_860 = unaff_d8;
  pppppiStack_804 = &ppppiStack_708;
  __Unwind_SjLj_Register(auStack_894,iStack_870,iStack_878,extraout_r3_03);
  if (cVar1 == '\0') {
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_890 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141cad8 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  uStack_920 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_91c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_918 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_8e0 = 0;
  puVar18 = &uStack_8d0;
  iStack_8f8 = 0;
  uStack_8e4 = 0;
  uStack_930 = 0;
  uStack_8e8 = 0;
  uStack_928 = 0;
  uStack_914 = 0;
  uStack_8d0 = 0;
  uStack_924 = 0;
  uStack_910 = uStack_920;
  uStack_90c = uStack_91c;
  uStack_908 = uStack_918;
  uStack_904 = uStack_920;
  uStack_900 = uStack_91c;
  uStack_8fc = uStack_918;
  uStack_8f4 = uStack_920;
  uStack_8f0 = uStack_91c;
  uStack_8ec = uStack_918;
  uStack_8dc = uStack_920;
  uStack_8d8 = uStack_91c;
  uStack_8d4 = uStack_918;
  uStack_8cc = uStack_920;
  uStack_8c8 = uStack_91c;
  uStack_8c4 = uStack_918;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_890 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_890 = (undefined4 *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000caf5c:
    puStack_890 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_890 = (undefined4 *)0xffffffff;
    iStack_8ac = GameApp::GetGameWorld(iVar3,0);
    if (iStack_8ac != 0) {
      puStack_890 = (undefined4 *)0xffffffff;
      uStack_8a8 = GameWorld::GetPlayer(iStack_8ac,0);
      puStack_890 = (undefined4 *)0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        puStack_890 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetGameMode(iVar3,0);
        if (iVar3 == 0) goto LAB_000caf62;
        puStack_890 = (undefined4 *)0xffffffff;
        iVar3 = GameMode::IsVSMode(iVar3,0);
        if ((iVar3 != 1) || (*(char *)(iStack_8b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar2 = __Unwind_SjLj_Unregister(auStack_894);
          return uVar2;
        }
        iVar3 = *(int *)puVar13;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          puStack_890 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_890 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          piStack_9fc = (int *)puVar13;
          puStack_890 = (undefined4 *)0xffffffff;
          iVar3 = GameApp::GetGameWorld(iVar3,0);
          if (iVar3 == 0) goto LAB_000caf62;
          puStack_890 = (undefined4 *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
          if (iVar3 != 0) {
            puStack_890 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_940,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_8d0 = uStack_940;
            uStack_8cc = uStack_93c;
            uStack_8c8 = uStack_938;
            uStack_8c4 = uStack_934;
            puStack_9ec = (undefined4 *)PTR_DAT_0127cacc;
            puStack_9f4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_9f8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_9dc = (undefined4 *)PTR_DAT_0127d178;
            puStack_9e0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_9e4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_9e8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_a00 = (undefined4 *)PTR_DAT_0127d368;
            puStack_a04 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_a08 = (int *)PTR_DAT_0127cc1c;
            puStack_a0c = (undefined4 *)PTR_DAT_0127cc34;
            iStack_9f0 = 0;
            iVar3 = 0;
LAB_000caea2:
            puStack_890 = (undefined4 *)0x41;
            iStack_8a4 = iVar3;
            iStack_898 = iVar3;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_8d0,*puStack_9ec);
            if (iVar3 == 1) {
              iStack_898 = iStack_8a4;
              puStack_890 = (undefined4 *)0x42;
              iStack_8a0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_8d0,*puStack_9f4);
              iVar3 = *(int *)(iStack_8b0 + 0xbc);
              if (iVar3 == 0) {
                iStack_89c = iStack_8a4;
                puStack_890 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar3 = extraout_r1;
              }
              iStack_898 = iStack_8a4;
              puStack_890 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_950,iVar3,*puStack_9f8);
              uStack_8e0 = uStack_950;
              uStack_8dc = uStack_94c;
              uStack_8d8 = uStack_948;
              uStack_8d4 = uStack_944;
              do {
                puStack_890 = (undefined4 *)0x7;
                iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_8e0,*puStack_9dc);
                if (iVar3 != 1) {
                  iStack_9d8 = 0;
                  break;
                }
                puStack_890 = (undefined4 *)0x8;
                iStack_9d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_8e0,*puStack_9e0);
                if (iStack_8a0 == 0) {
                  puStack_890 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_890 = (undefined4 *)0x4;
                uVar2 = Player::GetUserID(iStack_8a0,0);
                uVar24 = CONCAT44(iStack_9d8,uVar2);
                if (iStack_9d8 == 0) {
                  puStack_890 = (undefined4 *)0x5;
                  uVar24 = func_0x00e899f0();
                }
              } while ((int)uVar24 != *(int *)((int)((ulonglong)uVar24 >> 0x20) + 8));
              iStack_9d4 = 0xad;
              uStack_960 = uStack_8e0;
              uStack_95c = uStack_8dc;
              uStack_958 = uStack_8d8;
              uStack_954 = uStack_8d4;
              iStack_898 = 0xad;
              puStack_890 = (undefined4 *)0x9;
              iVar4 = func_0x00e91990(*puStack_9e4);
              iVar3 = iStack_9d4;
              if (iVar4 == 0) {
                iStack_89c = iStack_9d4;
                puStack_890 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar3 = extraout_r1_00;
              }
              puStack_890 = (undefined4 *)0xb;
              iStack_898 = iVar3;
              func_0x00e97d9c(&uStack_8c0,0,*puStack_9e8);
              iStack_898 = iStack_9d4;
              puStack_890 = (undefined4 *)0xc;
              (*(code *)*puStack_8bc)(uStack_8c0);
              if (iStack_9d4 == 0xad) {
                iVar3 = 0;
              }
              else {
                iVar3 = iStack_9d4;
                if (iStack_9f0 != 0) {
                  iStack_89c = iStack_9d4;
                  puStack_890 = (undefined4 *)0xd;
                  func_0x00085808(iStack_9f0);
                  iVar3 = extraout_r2_00;
                }
              }
              if (iStack_9d8 != 0) goto code_r0x000ca94a;
              iVar4 = iStack_8b0;
              if (iStack_8a0 == 0) {
                puStack_890 = (undefined4 *)0xe;
                iStack_89c = iVar3;
                iVar4 = func_0x00e899f0();
                iVar3 = extraout_r2_01;
              }
              iStack_9d8 = *(int *)(iVar4 + 0xbc);
              puStack_890 = (undefined4 *)0xf;
              iStack_9d4 = iVar3;
              iStack_898 = iVar3;
              uStack_a10 = Player::GetUserID(iStack_8a0,0);
              iStack_898 = iStack_9d4;
              puStack_890 = (undefined4 *)0x10;
              uStack_a14 = UnityEngine.Time::get_time(0,0);
              iStack_898 = iStack_9d4;
              puStack_890 = (undefined4 *)0x11;
              uStack_a18 = func_0x00e919f4(*puStack_a00);
              iStack_898 = iStack_9d4;
              puStack_890 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_a18,0);
              iVar3 = iStack_9d4;
              *(undefined4 *)(uStack_a18 + 8) = uStack_a10;
              *(uint *)(uStack_a18 + 0xc) = uStack_a14;
              uVar16 = uStack_a18;
              iVar4 = iStack_9d8;
              uVar22 = uStack_a14;
              if (iStack_9d8 == 0) {
                iStack_89c = iStack_9d4;
                puStack_890 = (undefined4 *)0x13;
                uVar22 = func_0x00e899f0();
                uVar16 = extraout_r1_01;
                iVar4 = extraout_r3_04;
              }
              iStack_898 = iVar3;
              puStack_890 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar22,iVar4,uVar16,*puStack_a04);
              goto LAB_000ca9ea;
            }
            puVar18 = (undefined4 *)0xffffffff;
            uStack_9d0 = uStack_8d0;
            uStack_9cc = uStack_8cc;
            uStack_9c8 = uStack_8c8;
            uStack_9c4 = uStack_8c4;
            puStack_890 = (undefined4 *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar3 != 0) {
              puStack_890 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_8b8,0,*puStack_9e8);
              puStack_890 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_8b4)(uStack_8b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_890 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_890 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_890 = puVar18;
  func_0x00e899f0();
  puStack_890 = (undefined4 *)0xffffffff;
  uVar2 = func_0x00085808(iStack_9f0);
  return uVar2;
code_r0x000ca94a:
  puStack_890 = (undefined4 *)0x15;
  iStack_9d4 = iVar3;
  iStack_898 = iVar3;
  iVar4 = PenerateHitInfo::CouldHit(iStack_9d8);
  iVar3 = iStack_9d4;
  if (iVar4 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_9fc + 0xad) & 1) != 0) && (*(int *)(*piStack_9fc + 0x60) == 0)) {
      puStack_890 = (undefined4 *)0x16;
      iStack_898 = iStack_9d4;
      func_0x00e97f1c();
    }
    puStack_890 = (undefined4 *)0x17;
    iStack_898 = iStack_9d4;
    iVar3 = GameApp::GetInstance(0,0);
    uVar24 = CONCAT44(iStack_9d4,iVar3);
    if (iVar3 == 0) {
      iStack_89c = iStack_9d4;
      puStack_890 = (undefined4 *)0x18;
      uVar24 = func_0x00e899f0();
    }
    iStack_898 = (int)((ulonglong)uVar24 >> 0x20);
    puStack_890 = (undefined4 *)0x19;
    iVar3 = GameApp::GetGameMode((int)uVar24,0);
    uVar24 = CONCAT44(iStack_9d4,iVar3);
    if (iVar3 == 0) {
      iStack_89c = iStack_9d4;
      puStack_890 = (undefined4 *)0x1a;
      uVar24 = func_0x00e899f0();
    }
    iStack_898 = (int)((ulonglong)uVar24 >> 0x20);
    puStack_890 = (undefined4 *)0x1b;
    iVar3 = GameMode::IsTeamMode((int)uVar24,0);
    if (iVar3 == 1) {
      iVar3 = iStack_9d4;
      if (iStack_8a0 == 0) {
        iStack_89c = iStack_9d4;
        puStack_890 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar3 = extraout_r1_03;
      }
      puStack_890 = (undefined4 *)0x1d;
      iStack_898 = iVar3;
      uVar2 = Player::GetUserID(iStack_8a0,0);
      iStack_898 = iStack_9d4;
      puStack_890 = (undefined4 *)0x1e;
      iVar4 = GameWorld::GetRemotePlayerByUserID(iStack_8ac,uVar2,0);
      iVar3 = iStack_9d4;
      if (iVar4 == 0) goto LAB_000caea2;
      iStack_898 = iStack_9d4;
      puStack_890 = (undefined4 *)0x1f;
      iVar4 = Player::IsSameTeam(iVar4,uStack_8a8,0);
      iVar3 = iStack_9d4;
      if (iVar4 != 0) goto LAB_000caea2;
    }
    if (iStack_8a0 == 0) {
      puStack_890 = (undefined4 *)0x20;
      iStack_89c = iStack_9d4;
      func_0x00e899f0();
      iStack_9d4 = extraout_r1_02;
    }
    puStack_890 = (undefined4 *)0x21;
    iStack_898 = iStack_9d4;
    iVar3 = Player::GetTransform(iStack_8a0,0);
    uVar24 = CONCAT44(iVar3,iStack_9d4);
    if (iVar3 == 0) {
      iStack_89c = iStack_9d4;
      puStack_890 = (undefined4 *)0x22;
      uVar24 = func_0x00e899f0();
    }
    iStack_898 = (int)uVar24;
    puStack_890 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_96c,(int)((ulonglong)uVar24 >> 0x20),0);
    iStack_898 = iStack_9d4;
    uStack_974 = 0;
    uStack_978 = 0;
    uStack_970 = 0;
    puStack_890 = (undefined4 *)0x24;
    uStack_a40 = 0;
    UnityEngine.Vector3::_ctor(&uStack_978,0,0x3f800000,0);
    iStack_898 = iStack_9d4;
    puStack_890 = (undefined4 *)0x25;
    uStack_a40 = uStack_964;
    uStack_a3c = uStack_978;
    uStack_a38 = uStack_974;
    puStack_a34 = (undefined4 *)uStack_970;
    uStack_a30 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_984,0,uStack_96c,uStack_968);
    iStack_9d8 = iStack_984;
    uStack_a10 = uStack_980;
    uStack_a14 = uStack_97c;
    iVar3 = *(int *)(iStack_8b0 + 0x30);
    iVar4 = iStack_9d4;
    if (iVar3 == 0) {
      iStack_89c = iStack_9d4;
      puStack_890 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar3 = extraout_r1_04;
      iVar4 = extraout_r2_02;
    }
    puStack_890 = (undefined4 *)0x27;
    iStack_898 = iVar4;
    UnityEngine.Transform::get_position(&uStack_990,iVar3,0);
    iStack_898 = iStack_9d4;
    puStack_890 = (undefined4 *)0x28;
    uStack_a40 = uStack_a14;
    uStack_a3c = uStack_990;
    uStack_a38 = uStack_98c;
    puStack_a34 = puStack_988;
    uStack_a30 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_99c,0,iStack_9d8,uStack_a10);
    uStack_928 = uStack_994;
    uStack_930 = uStack_99c;
    iStack_898 = iStack_9d4;
    puStack_890 = (undefined4 *)0x29;
    fVar5 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_930,0);
    uVar24 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_8b0 + 0x58));
    uVar24 = FloatVectorMult(uVar24,uVar24,2,0x20);
    iVar3 = iStack_9d4;
    if (fVar5 < (float)uVar24) {
      iVar3 = *(int *)(iStack_8b0 + 0x30);
      iVar4 = iStack_9d4;
      if (iVar3 == 0) {
        iStack_89c = iStack_9d4;
        puStack_890 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar3 = extraout_r1_05;
        iVar4 = extraout_r2_03;
      }
      puStack_890 = (undefined4 *)0x2b;
      iStack_898 = iVar4;
      UnityEngine.Transform::get_position(&uStack_9a8,iVar3,0);
      iVar3 = *(int *)(iStack_8b0 + 0x30);
      iVar4 = iStack_9d4;
      if (iVar3 == 0) {
        iStack_89c = iStack_9d4;
        puStack_890 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar3 = extraout_r1_06;
        iVar4 = extraout_r2_04;
      }
      puStack_890 = (undefined4 *)0x2d;
      iStack_898 = iVar4;
      UnityEngine.Transform::get_position(&uStack_9b4,iVar3,0);
      iStack_898 = iStack_9d4;
      puStack_890 = (undefined4 *)0x2e;
      uStack_a40 = uStack_a14;
      uStack_a3c = uStack_9b4;
      uStack_a38 = uStack_9b0;
      puStack_a34 = (undefined4 *)uStack_9ac;
      uStack_a30 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_9c0,0,iStack_9d8,uStack_a10);
      iStack_898 = iStack_9d4;
      puStack_890 = (undefined4 *)0x2f;
      uStack_a40 = uStack_9c0;
      uStack_a3c = uStack_9bc;
      uStack_a38 = uStack_9b8;
      puStack_a34 = (undefined4 *)0x0;
      uVar21 = UnityEngine.Ray::_ctor(&iStack_8f8,uStack_9a8,uStack_9a4,uStack_9a0);
      uVar23 = *(undefined4 *)(iStack_8b0 + 0x58);
      iVar4 = *piStack_a08;
      iVar3 = iStack_8f8;
      uVar16 = uStack_8f0;
      uVar22 = uStack_8ec;
      uVar2 = uStack_8e8;
      uVar6 = uStack_8e4;
      uVar20 = uStack_8f4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iStack_9d8 = iStack_8f8;
        uStack_a20 = uStack_8e4;
        uStack_a1c = uStack_8e8;
        uStack_a18 = uStack_8ec;
        uStack_a14 = uStack_8f0;
        uStack_a10 = uStack_8f4;
        iStack_898 = iStack_9d4;
        puStack_890 = (undefined4 *)0x30;
        uVar21 = func_0x00e97f1c();
        iVar4 = *piStack_a08;
        iVar3 = iStack_9d8;
        uVar16 = uStack_a14;
        uVar22 = uStack_a18;
        uVar2 = uStack_a1c;
        uVar6 = uStack_a20;
        uVar20 = uStack_a10;
      }
      puStack_a34 = &uStack_924;
      iVar4 = *(int *)(iVar4 + 0x50);
      puStack_890 = (undefined4 *)0x31;
      uStack_a28 = 0;
      uStack_a2c = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f);
      uStack_a40 = uVar22;
      uStack_a3c = uVar2;
      uStack_a38 = uVar6;
      uStack_a30 = uVar23;
      iStack_898 = iStack_9d4;
      iVar4 = UnityEngine.Physics::Raycast(uVar21,0,iVar3,uVar20,uVar16);
      iVar3 = iStack_9d4;
      if (iVar4 == 1) {
        iStack_898 = iStack_9d4;
        puStack_890 = (undefined4 *)0x32;
        iVar3 = UnityEngine.RaycastHit::get_collider(&uStack_924,0);
        uVar24 = CONCAT44(iStack_9d4,iVar3);
        if (iVar3 == 0) {
          iStack_89c = iStack_9d4;
          puStack_890 = (undefined4 *)0x33;
          uVar24 = func_0x00e899f0();
        }
        iStack_898 = (int)((ulonglong)uVar24 >> 0x20);
        puStack_890 = (undefined4 *)0x34;
        iVar3 = UnityEngine.Component::get_gameObject((int)uVar24,0);
        uVar24 = CONCAT44(iStack_9d4,iVar3);
        if (iVar3 == 0) {
          iStack_89c = iStack_9d4;
          puStack_890 = (undefined4 *)0x35;
          uVar24 = func_0x00e899f0();
        }
        iStack_898 = (int)((ulonglong)uVar24 >> 0x20);
        puStack_890 = (undefined4 *)0x36;
        iStack_9d8 = UnityEngine.GameObject::get_layer((int)uVar24,0);
        iVar4 = *piStack_a08;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iStack_898 = iStack_9d4;
          puStack_890 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar4 = *piStack_a08;
        }
        iVar3 = iStack_9d4;
        if (iStack_9d8 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
          uStack_a10 = *(undefined4 *)(iStack_8b0 + 0x70);
          puStack_890 = (undefined4 *)0x38;
          iStack_898 = iStack_9d4;
          uStack_a14 = Player::GetUserID(iStack_8a0,0);
          uStack_a18 = *(uint *)(iStack_8b0 + 0x44);
          iStack_898 = iStack_9d4;
          puStack_890 = (undefined4 *)0x39;
          iStack_9d8 = func_0x00e919f4(*puStack_a0c);
          iStack_898 = iStack_9d4;
          puStack_890 = (undefined4 *)0x3a;
          uStack_a40 = uStack_a18 & 0xff;
          uStack_a3c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_9d8,(int)(short)uStack_a10,uStack_a14,0);
          if (((*(byte *)(*piStack_9fc + 0xad) & 1) != 0) && (*(int *)(*piStack_9fc + 0x60) == 0)) {
            iStack_898 = iStack_9d4;
            puStack_890 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_890 = (undefined4 *)0x3c;
          iStack_898 = iStack_9d4;
          iVar3 = GameApp::GetInstance(0,0);
          uVar24 = CONCAT44(iStack_9d4,iVar3);
          if (iVar3 == 0) {
            iStack_89c = iStack_9d4;
            puStack_890 = (undefined4 *)0x3d;
            uVar24 = func_0x00e899f0();
          }
          iStack_898 = (int)((ulonglong)uVar24 >> 0x20);
          puStack_890 = (undefined4 *)0x3e;
          iVar3 = GameApp::GetNetworkManager((int)uVar24,0);
          uVar24 = CONCAT44(iStack_9d4,iVar3);
          if (iVar3 == 0) {
            iStack_89c = iStack_9d4;
            puStack_890 = (undefined4 *)0x3f;
            uVar24 = func_0x00e899f0();
          }
          iStack_898 = (int)((ulonglong)uVar24 >> 0x20);
          puStack_890 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar24,iStack_9d8,0);
          iVar3 = iStack_9d4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__OnTriggerStay (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc3a44

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::OnTriggerStay(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  int extraout_r3_03;
  int *piVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *unaff_r8;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 extraout_s3;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined8 unaff_d8;
  uint uStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined4 *puStack_934;
  undefined4 uStack_930;
  uint uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  uint uStack_918;
  uint uStack_914;
  undefined4 uStack_910;
  undefined4 *puStack_90c;
  int *piStack_908;
  undefined4 *puStack_904;
  undefined4 *puStack_900;
  int *piStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 *puStack_8f4;
  int iStack_8f0;
  undefined4 *puStack_8ec;
  undefined4 *puStack_8e8;
  undefined4 *puStack_8e4;
  undefined4 *puStack_8e0;
  undefined4 *puStack_8dc;
  int iStack_8d8;
  int iStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  uint uStack_8c8;
  uint uStack_8c4;
  uint uStack_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined4 uStack_8a8;
  undefined4 uStack_8a4;
  undefined4 uStack_8a0;
  undefined8 uStack_89c;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 *puStack_888;
  int iStack_884;
  undefined4 uStack_880;
  uint uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  uint uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  uint uStack_858;
  uint uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  uint uStack_848;
  uint uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  uint uStack_838;
  uint uStack_834;
  undefined8 uStack_830;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  uint uStack_81c;
  uint uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  uint uStack_80c;
  uint uStack_808;
  undefined4 uStack_804;
  uint uStack_800;
  uint uStack_7fc;
  int iStack_7f8;
  undefined4 uStack_7f4;
  uint uStack_7f0;
  uint uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  uint uStack_7d8;
  uint uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  uint uStack_7c8;
  uint uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 *puStack_7bc;
  undefined4 uStack_7b8;
  undefined4 *puStack_7b4;
  int iStack_7b0;
  int iStack_7ac;
  undefined4 uStack_7a8;
  int iStack_7a4;
  int iStack_7a0;
  int iStack_79c;
  int iStack_798;
  undefined1 auStack_794 [4];
  undefined4 *puStack_790;
  undefined *puStack_77c;
  int iStack_778;
  undefined1 ******ppppppuStack_774;
  int iStack_770;
  undefined1 *puStack_76c;
  undefined8 uStack_760;
  undefined1 *****pppppuStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 *puStack_6f0;
  undefined4 uStack_6ec;
  uint uStack_6e8;
  undefined4 uStack_6e4;
  undefined8 *puStack_6e0;
  undefined4 uStack_6dc;
  int iStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined8 uStack_6a0;
  undefined4 uStack_698;
  undefined8 uStack_694;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined8 uStack_670;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  int *piStack_620;
  int *piStack_61c;
  int *piStack_618;
  int *piStack_614;
  int *piStack_610;
  int *piStack_60c;
  undefined1 ****ppppuStack_608;
  undefined4 uStack_604;
  int *piStack_600;
  int *piStack_5fc;
  int *piStack_5f8;
  int *piStack_5f4;
  int *piStack_5f0;
  uint uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 *puStack_5dc;
  undefined4 *puStack_5d8;
  int *piStack_5d4;
  int *piStack_5d0;
  undefined4 *puStack_5cc;
  int *piStack_5c8;
  int iStack_5c4;
  int iStack_5c0;
  int *piStack_5bc;
  int *piStack_5b8;
  int *piStack_5b4;
  int *piStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  int iStack_5a4;
  int *piStack_5a0;
  int *piStack_59c;
  int *piStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  int *piStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  int *piStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  int *piStack_55c;
  int *piStack_558;
  int *piStack_554;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  int *piStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  int *piStack_514;
  int iStack_510;
  int iStack_50c;
  int iStack_508;
  int *piStack_504;
  int *piStack_500;
  int *piStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  int *piStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  int *piStack_4e4;
  int iStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  int *piStack_4d4;
  int iStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  int *piStack_4c4;
  int *piStack_4c0;
  int *piStack_4bc;
  int *piStack_4b8;
  int *piStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  int *piStack_4a8;
  int *piStack_4a4;
  int *piStack_4a0;
  int *piStack_49c;
  int *piStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  int *piStack_48c;
  int *piStack_488;
  int *piStack_484;
  int *piStack_480;
  int *piStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  int *piStack_470;
  int *piStack_46c;
  int *piStack_468;
  int *piStack_464;
  int *piStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  int *piStack_454;
  int aiStack_450 [3];
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  int *piStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  int *piStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int *piStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  int *piStack_400;
  int *piStack_3fc;
  int *piStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  int *piStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  int *piStack_3dc;
  int iStack_3d8;
  char cStack_3d4;
  int *piStack_3d0;
  int *piStack_3cc;
  int iStack_3c8;
  undefined1 auStack_3c4 [4];
  int *piStack_3c0;
  undefined *puStack_3ac;
  int iStack_3a8;
  undefined1 ****ppppuStack_3a4;
  int iStack_3a0;
  undefined1 *puStack_39c;
  undefined1 ***pppuStack_338;
  undefined4 uStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  int *piStack_324;
  undefined4 *puStack_320;
  undefined4 *puStack_31c;
  uint uStack_318;
  int iStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  uint uStack_2dc;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  int *piStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  undefined1 ***pppuStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  undefined4 uStack_23c;
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined1 auStack_1d4 [4];
  int *piStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  undefined1 **ppuStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *piStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  int *piStack_114;
  undefined8 uStack_110;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined *puStack_a0;
  int *piStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141cac4;
  piStack_6c = &iStack_140;
  iStack_78 = iRam000c8180 + 0xc7a86;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000c8184 | 1) + 0xc7a96;
  iStack_a8 = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_90 = (undefined *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac4 = '\x01';
  }
  piVar15 = (int *)PTR_DAT_0127cb14;
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar17 = &iStack_c0;
  iStack_c0 = 0;
  if (*(char *)(iStack_a8 + 0x76) == '\0') goto LAB_000c811a;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar13 = (undefined *)0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  piVar19 = piVar17;
  if (iVar3 != 0) {
    puStack_90 = (undefined *)0xffffffff;
    iStack_a4 = GameApp::GetGameWorld(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    uVar2 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    puVar13 = (undefined *)0x0;
    puStack_a0 = (undefined *)Enemy::GetEnemyByCollider(0,param_2,0);
    puStack_90 = (undefined *)0xffffffff;
    iVar3 = UnityEngine.Random::Range(0,0,100,0);
    puStack_90 = (undefined *)0xffffffff;
    piStack_9c = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
    puStack_90 = (undefined *)0xffffffff;
    DamageProperty::_ctor(piStack_9c,0);
    if (piStack_9c == (int *)0x0) goto LAB_000c8160;
    piStack_9c[5] = *(int *)(iStack_a8 + 0x70);
    puVar13 = (undefined *)(uint)(iVar3 < 0x50);
    *(bool *)(piStack_9c + 10) = iVar3 < 0x50;
    *(undefined1 *)((int)piStack_9c + 0x29) = *(undefined1 *)(iStack_a8 + 0x74);
    piStack_9c[6] = *(int *)(iStack_a8 + 0x44);
    puVar14 = puVar13;
    if (puStack_a0 == (undefined *)0x0) goto LAB_000c8150;
    iVar3 = -1;
    puStack_90 = (undefined *)0xffffffff;
    iVar4 = UnityEngine.Object::get_name(puStack_a0,0);
    if (iVar4 == 0) {
LAB_000c815a:
      puStack_90 = (undefined *)iVar3;
      func_0x00e899f0();
    }
    else {
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = System.String::StartsWith(iVar4,*(undefined4 *)PTR_DAT_0127cf98,0);
      if (iVar3 != 1) {
LAB_000c7faa:
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(puStack_a0,0);
        puVar14 = PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar14;
        }
        piVar19 = piVar17;
        puVar13 = puVar14;
        if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
          iVar3 = -1;
          puStack_90 = (undefined *)0xffffffff;
          uVar5 = UnityEngine.Object::get_name(puStack_a0,0);
          puStack_90 = (undefined *)0xffffffff;
          uVar5 = System.Int32::Parse(0,uVar5,0);
          if (iStack_a4 == 0) goto LAB_000c815a;
          puStack_90 = (undefined *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_a4,uVar5,0);
          if (iVar3 != 0) {
            puStack_90 = (undefined *)0xffffffff;
            DoPenetrateDamage(iStack_a8);
          }
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(puStack_a0,0);
        iVar4 = *(int *)puVar14;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *(int *)puVar14;
        }
        if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c811a;
        if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar3 = -1;
        puStack_90 = (undefined *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          puStack_90 = (undefined *)0xffffffff;
          iVar4 = GameApp::GetGameMode(iVar4,0);
          if (iVar4 != 0) {
            puStack_90 = (undefined *)0xffffffff;
            iVar3 = GameMode::get_ModePlay(iVar4,0);
            if ((iVar3 != 9) || (*(char *)(iStack_a8 + 0x74) == '\0')) {
LAB_000c811a:
              uVar2 = __Unwind_SjLj_Unregister(auStack_94);
              return uVar2;
            }
            puVar14 = (undefined *)0xffffffff;
            puStack_90 = (undefined *)0xffffffff;
            uVar5 = UnityEngine.Object::get_name(puStack_a0,0);
            puStack_90 = (undefined *)0xffffffff;
            iVar3 = CMIGift::GetIdByName(0,uVar5,0);
            if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
              puStack_90 = (undefined *)0xffffffff;
              func_0x00e97f1c();
            }
            puStack_90 = (undefined *)0xffffffff;
            iVar4 = GameApp::GetInstance(0,0);
            if (iVar4 != 0) {
              puVar13 = (undefined *)0xffffffff;
              puStack_90 = (undefined *)0xffffffff;
              iVar4 = GameApp::GetGameWorld(iVar4,0);
              if (iVar4 != 0) {
                puStack_90 = (undefined *)0xffffffff;
                iVar3 = GameWorld::GetGiftWithId(iVar4,iVar3,0);
                if (iVar3 != 0) {
                  puStack_90 = (undefined *)0xffffffff;
                  DoGiftDamage(iStack_a8);
                }
                goto LAB_000c811a;
              }
              goto LAB_000c8166;
            }
          }
          goto LAB_000c8150;
        }
        goto LAB_000c815a;
      }
      if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar2 = 0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      puVar14 = puStack_a0;
      if (iVar3 == 0) goto LAB_000c8160;
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = GameApp::GetGameWorld(iVar3,0);
      puStack_90 = (undefined *)0xffffffff;
      uVar5 = UnityEngine.Object::get_name(puVar14,0);
      if (iVar3 == 0) {
LAB_000c8150:
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e899f0();
        puVar13 = puVar14;
        goto LAB_000c815a;
      }
      puStack_90 = (undefined *)0xffffffff;
      iStack_98 = GameWorld::GetEnemyByID(iVar3,uVar5,0);
      if (iStack_98 == 0) goto LAB_000c7faa;
      piStack_120 = piVar15;
      if (*(int *)(iStack_a8 + 0xbc) == 0) goto LAB_000c8150;
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                (&iStack_d0,*(int *)(iStack_a8 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
      iStack_c0 = iStack_d0;
      uStack_bc = uStack_cc;
      uStack_b8 = uStack_c8;
      uStack_b4 = uStack_c4;
      puStack_11c = (undefined4 *)PTR_DAT_0127d178;
      puStack_118 = (undefined4 *)PTR_DAT_0127d1c4;
      do {
        puStack_90 = (undefined *)0x3;
        iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&iStack_c0,*puStack_11c);
        if (iVar3 != 1) {
          unaff_r8 = (int *)0x0;
          break;
        }
        puStack_90 = (undefined *)0x4;
        piStack_114 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&iStack_c0,*puStack_118);
        puStack_90 = (undefined *)0x1;
        iVar3 = Enemy::get_EnemyID(iStack_98,0);
        unaff_r8 = piStack_114;
        if (piStack_114 == (int *)0x0) {
          puStack_90 = (undefined *)0x2;
          iVar3 = func_0x00e899f0();
          unaff_r8 = extraout_r2;
        }
      } while (iVar3 != unaff_r8[2]);
      piVar17 = &iStack_c0;
      puVar13 = (undefined *)0x0;
      uVar2 = 0xffffffff;
      iStack_e0 = iStack_c0;
      uStack_dc = uStack_bc;
      uStack_d8 = uStack_b8;
      uStack_d4 = uStack_b4;
      puStack_90 = (undefined *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
      piVar19 = piVar17;
      if (iVar3 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_ac)(uStack_b0);
        piVar19 = piStack_120;
        piVar15 = piVar19;
        if (unaff_r8 == (int *)0x0) {
          uVar2 = 0xffffffff;
          iVar3 = *(int *)(iStack_a8 + 0xbc);
          puStack_90 = (undefined *)0xffffffff;
          unaff_r8 = (int *)Enemy::get_EnemyID(iStack_98,0);
          puStack_90 = (undefined *)0xffffffff;
          uVar5 = UnityEngine.Time::get_time(0,0);
          puStack_90 = (undefined *)0xffffffff;
          puVar13 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          puStack_90 = (undefined *)0xffffffff;
          System.Object::_ctor(puVar13,0);
          *(int **)(puVar13 + 8) = unaff_r8;
          *(undefined4 *)(puVar13 + 0xc) = uVar5;
          if (iVar3 == 0) goto LAB_000c8160;
          puStack_90 = (undefined *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (iVar3,puVar13,*(undefined4 *)PTR_DAT_0127d26c);
        }
        else {
          puStack_90 = (undefined *)0xffffffff;
          iVar3 = PenerateHitInfo::CouldHit();
          piVar19 = piVar17;
          if (iVar3 != 1) goto LAB_000c7faa;
        }
        puVar13 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        unaff_r8 = (int *)0x0;
        iVar3 = Enemy::GetTransform(iStack_98,0);
        piVar17 = piStack_9c;
        if (iVar3 == 0) goto LAB_000c8166;
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_ec,iVar3,0);
        puStack_90 = (undefined *)0xffffffff;
        UnityEngine.Vector3::get_up(&uStack_f8,0,0);
        puStack_90 = (undefined *)0xffffffff;
        iStack_140 = iStack_f0;
        uStack_13c = 0x40000000;
        uStack_138 = 0;
        UnityEngine.Vector3::op_Multiply(&uStack_104,0,uStack_f8,uStack_f4);
        puStack_90 = (undefined *)0xffffffff;
        iStack_140 = iStack_e4;
        uStack_13c = uStack_104;
        uStack_138 = uStack_100;
        uStack_134 = uStack_fc;
        uStack_130 = 0;
        UnityEngine.Vector3::op_Addition(&uStack_110,0,uStack_ec,uStack_e8);
        piStack_9c[9] = iStack_108;
        *(undefined8 *)(piStack_9c + 7) = uStack_110;
        puStack_90 = (undefined *)0xffffffff;
        Enemy::HitEnemy(iStack_98,piVar17,0);
        uVar2 = uStack_100;
        goto LAB_000c7faa;
      }
    }
LAB_000c8160:
    puStack_90 = (undefined *)uVar2;
    func_0x00e899f0();
  }
LAB_000c8166:
  puStack_90 = puVar13;
  uVar2 = func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(uVar2);
  puStack_90 = (undefined *)0xffffffff;
  iStack_1e4 = __Unwind_SjLj_Resume();
  cVar1 = cRam0141cad4;
  iStack_1e0 = extraout_r3 << 4;
  uStack_144 = 0xc8181;
  puStack_1ac = (undefined1 *)&piStack_240;
  iStack_1b8 = iRam000c86ec + 0xc81c4;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (uRam000c86f0 | 1) + 0xc81d8;
  ppuStack_1b4 = &puStack_148;
  puStack_148 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_1d4);
  if (cVar1 == '\0') {
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar2;
    cRam0141cad4 = '\x01';
  }
  piVar15 = (int *)PTR_DAT_0127cb14;
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar18 = &uStack_1fc;
  uStack_1fc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_1d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar2 = 0xffffffff;
  piStack_1d0 = (int *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000c86c4:
    piStack_1d0 = (int *)uVar2;
    func_0x00e899f0();
LAB_000c86ca:
    piStack_1d0 = puVar18;
    func_0x00e899f0();
    piStack_1d0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_1d0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_1d0 = (int *)0xffffffff;
    iStack_1dc = GameApp::GetGameWorld(iVar3,0);
    if (iStack_1dc == 0) goto LAB_000c86ba;
    uVar2 = 0xffffffff;
    piStack_1d0 = (int *)0xffffffff;
    uStack_1d8 = GameWorld::GetPlayer(iStack_1dc,0);
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c86c4;
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) goto LAB_000c86ba;
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if ((iVar3 != 1) || (*(char *)(iStack_1e4 + 0x74) == '\0')) goto LAB_000c8686;
    piStack_22c = piVar15;
    if (*(int *)(iStack_1e4 + 0xbc) == 0) goto LAB_000c86ba;
    piStack_1d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_20c,*(int *)(iStack_1e4 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    uStack_1fc = uStack_20c;
    uStack_1f8 = uStack_208;
    uStack_1f4 = uStack_204;
    uStack_1f0 = uStack_200;
    puStack_228 = (undefined4 *)PTR_DAT_0127d178;
    puStack_224 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_1d0 = (int *)0x4;
      iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_1fc,*puStack_228);
      if (iVar3 != 1) {
        piVar15 = (int *)0x0;
        break;
      }
      piStack_1d0 = (int *)0x5;
      piStack_220 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                           get_Current(&uStack_1fc,*puStack_224);
      if (iStack_1e0 == 0) {
        piStack_1d0 = (int *)0x1;
        func_0x00e899f0();
      }
      piStack_1d0 = (int *)0x2;
      iVar3 = Player::GetUserID(iStack_1e0,0);
      piVar15 = piStack_220;
      if (piStack_220 == (int *)0x0) {
        piStack_1d0 = (int *)0x3;
        iVar3 = func_0x00e899f0();
      }
    } while (iVar3 != piVar15[2]);
    piVar19 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    puVar18 = (undefined4 *)0xffffffff;
    uStack_21c = uStack_1fc;
    uStack_218 = uStack_1f8;
    uStack_214 = uStack_1f4;
    uStack_210 = uStack_1f0;
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar3 == 0) goto LAB_000c86ca;
    piStack_1d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_1d0 = (int *)0xffffffff;
    (*(code *)*puStack_1e8)(uStack_1ec);
    uVar2 = 1;
    if (piVar15 == (int *)0x0) {
      if (iStack_1e0 == 0) goto LAB_000c86ba;
      iVar4 = *(int *)(iStack_1e4 + 0xbc);
      puVar18 = (undefined4 *)0xffffffff;
      piStack_1d0 = (int *)0xffffffff;
      unaff_r8 = (int *)Player::GetUserID(iStack_1e0,0);
      piStack_1d0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Time::get_time(0,0);
      piStack_1d0 = (int *)0xffffffff;
      piVar15 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_1d0 = (int *)0xffffffff;
      System.Object::_ctor(piVar15,0);
      piVar15[2] = (int)unaff_r8;
      piVar15[3] = iVar3;
      if (iVar4 == 0) goto LAB_000c86ca;
      piStack_1d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar4,piVar15,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_1d0 = (int *)0xffffffff;
      iVar3 = PenerateHitInfo::CouldHit(piVar15);
      if (iVar3 != 1) goto LAB_000c8686;
    }
    piVar17 = piStack_22c;
    puVar18 = (undefined4 *)0xffffffff;
    uVar2 = 0xffffffff;
    piStack_1d0 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4b8,0);
    if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
      piStack_1d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    piVar15 = piVar17;
    if (iVar3 == 0) {
LAB_000c86ba:
      piStack_1d0 = (int *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    uVar2 = 0xffffffff;
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) goto LAB_000c86c4;
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameMode::IsTeamMode(iVar3,0);
    if (iVar3 == 1) {
      if (iStack_1e0 == 0) goto LAB_000c86ba;
      piStack_1d0 = (int *)0xffffffff;
      uVar2 = Player::GetUserID(iStack_1e0,0);
      piStack_1d0 = (int *)0xffffffff;
      iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_1dc,uVar2,0);
      if (iVar3 == 0) goto LAB_000c8686;
      piStack_1d0 = (int *)0xffffffff;
      iVar3 = Player::IsSameTeam(iVar3,uStack_1d8,0);
      if (iVar3 != 0) goto LAB_000c8686;
    }
    uVar2 = 0xffffffff;
    if (iStack_1e0 == 0) goto LAB_000c86ba;
    unaff_r8 = (int *)0xffffffff;
    piVar15 = (int *)(int)*(short *)(iStack_1e4 + 0x70);
    piStack_1d0 = (int *)0xffffffff;
    puVar18 = (undefined4 *)Player::GetUserID(iStack_1e0,0);
    piVar19 = (int *)(uint)*(byte *)(iStack_1e4 + 0x44);
    piStack_1d0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    piStack_1d0 = (int *)0xffffffff;
    uStack_23c = 0;
    piStack_240 = piVar19;
    PlayerHitPlayerRequest::_ctor(uVar2,piVar15,puVar18,0);
    if (((*(byte *)(*piVar17 + 0xad) & 1) != 0) && (*(int *)(*piVar17 + 0x60) == 0)) {
      piStack_1d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c86ba;
    piVar15 = (int *)0xffffffff;
    piStack_1d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 != 0) {
      piStack_1d0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar3,uVar2,0);
LAB_000c8686:
      uVar2 = __Unwind_SjLj_Unregister(auStack_1d4);
      return uVar2;
    }
  }
  piStack_1d0 = piVar15;
  func_0x00e899f0();
  uStack_2dc = (uint)puVar18 >> 7;
  iStack_2d8 = extraout_r3_00 << 4;
  uStack_244 = 0xc86ed;
  puStack_2ac = (undefined1 *)&piStack_330;
  iStack_2b8 = iRam000c8b34 + 0xc8730;
  uVar16 = (uint)bRam0141cadc;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (uRam000c8b38 | 1) + 0xc8744;
  pppuStack_2b4 = &ppuStack_248;
  ppuStack_248 = &puStack_148;
  __Unwind_SjLj_Register(auStack_2d4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    bRam0141cadc = 1;
  }
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar15 = &iStack_2f4;
  iStack_2f4 = 0;
  piStack_324 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_2d0 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_2d0 = (int *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
    piStack_2d0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    piStack_2d0 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    piStack_2d0 = piVar15;
    func_0x00e899f0();
    piStack_2d0 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_2d0 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_2d0 = (int *)0xffffffff;
    GameApp::GetGameWorld(iVar3,0);
    if (iStack_2d8 == 0) goto LAB_000c8acc;
    if (*(int *)(uStack_2dc + 0xbc) == 0) goto LAB_000c8b06;
    piStack_2d0 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&iStack_304,*(int *)(uStack_2dc + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    iStack_2f4 = iStack_304;
    uStack_2f0 = uStack_300;
    uStack_2ec = uStack_2fc;
    uStack_2e8 = uStack_2f8;
    puStack_320 = (undefined4 *)PTR_DAT_0127d178;
    puStack_31c = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_2d0 = (int *)0x3;
      iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&iStack_2f4,*puStack_320);
      if (iVar3 != 1) {
        uVar16 = 0;
        break;
      }
      piStack_2d0 = (int *)0x4;
      uStack_318 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&iStack_2f4,*puStack_31c);
      piStack_2d0 = (int *)0x1;
      iVar3 = CMIGift::GetId(iStack_2d8,0);
      uVar16 = uStack_318;
      if (uStack_318 == 0) {
        piStack_2d0 = (int *)0x2;
        iVar3 = func_0x00e899f0();
      }
    } while (iVar3 != *(int *)(uVar16 + 8));
    piVar19 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    piVar15 = (int *)0xffffffff;
    iStack_314 = iStack_2f4;
    uStack_310 = uStack_2f0;
    uStack_30c = uStack_2ec;
    uStack_308 = uStack_2e8;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar3 == 0) goto LAB_000c8b10;
    piStack_2d0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_2e4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_2d0 = (int *)0xffffffff;
    (*(code *)*puStack_2e0)(uStack_2e4);
    if (uVar16 == 0) {
      piVar15 = (int *)0xffffffff;
      iVar3 = *(int *)(uStack_2dc + 0xbc);
      piStack_2d0 = (int *)0xffffffff;
      unaff_r8 = (int *)CMIGift::GetId(iStack_2d8,0);
      piStack_2d0 = (int *)0xffffffff;
      uVar2 = UnityEngine.Time::get_time(0,0);
      piStack_2d0 = (int *)0xffffffff;
      uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_2d0 = (int *)0xffffffff;
      System.Object::_ctor(uVar16,0);
      *(int **)(uVar16 + 8) = unaff_r8;
      *(undefined4 *)(uVar16 + 0xc) = uVar2;
      if (iVar3 == 0) goto LAB_000c8b10;
      piStack_2d0 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar3,uVar16,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_2d0 = (int *)0xffffffff;
      iVar3 = PenerateHitInfo::CouldHit(uVar16);
      if (iVar3 != 1) goto LAB_000c8acc;
    }
    unaff_r8 = (int *)0xffffffff;
    uVar16 = (uint)*(short *)(uStack_2dc + 0x70);
    piStack_2d0 = (int *)0xffffffff;
    piVar15 = (int *)CMIGift::GetId(iStack_2d8,0);
    piVar19 = (int *)(uint)*(byte *)(uStack_2dc + 0x44);
    piStack_2d0 = (int *)0xffffffff;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    piStack_2d0 = (int *)0xffffffff;
    uStack_32c = 0;
    piStack_330 = piVar19;
    PlayerHitItemRequest::_ctor(uVar2,uVar16,piVar15,0);
    if (((*(byte *)(*piStack_324 + 0xad) & 1) != 0) && (*(int *)(*piStack_324 + 0x60) == 0)) {
      piStack_2d0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000c8b06;
    uVar16 = 0xffffffff;
    piStack_2d0 = (int *)0xffffffff;
    iVar3 = GameApp::GetNetworkManager(iVar3,0);
    if (iVar3 != 0) {
      piStack_2d0 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar3,uVar2,0);
LAB_000c8acc:
      uVar2 = __Unwind_SjLj_Unregister(auStack_2d4);
      return uVar2;
    }
  }
  piStack_2d0 = (int *)uVar16;
  piStack_3dc = (int *)func_0x00e899f0();
  cVar1 = cRam0141cac8;
  piVar10 = (int *)(extraout_r3_01 * 0x10);
  uStack_334 = 0xc8b33;
  puStack_39c = (undefined1 *)&piStack_600;
  piVar17 = (int *)0x141cac8;
  iStack_3a8 = _DAT_000c9758 + 0xc8b80;
  puStack_3ac = PTR____gxx_personality_sj0_0127c070;
  iStack_3a0 = (_DAT_000c975c | 1) + 0xc8b90;
  ppppuStack_3a4 = &pppuStack_338;
  pppuStack_338 = &ppuStack_248;
  __Unwind_SjLj_Register(auStack_3c4);
  if (cVar1 == '\0') {
    piVar15 = (int *)0xffffffff;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar2;
    piStack_3c0 = (int *)0xffffffff;
    uVar2 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar2;
    cRam0141cac8 = '\x01';
  }
  uStack_434 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_430 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_42c = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_3f4 = 0;
  uStack_40c = 0;
  piStack_3f8 = (int *)0x0;
  uStack_428 = 0;
  uStack_440 = 0;
  uStack_444 = 0;
  piStack_3fc = (int *)0x0;
  iStack_438 = 0;
  uStack_43c = 0;
  uStack_424 = uStack_434;
  uStack_420 = uStack_430;
  piStack_41c = piStack_42c;
  uStack_418 = uStack_434;
  uStack_414 = uStack_430;
  piStack_410 = piStack_42c;
  uStack_408 = uStack_434;
  uStack_404 = uStack_430;
  piStack_400 = piStack_42c;
  uStack_3f0 = uStack_434;
  uStack_3ec = uStack_430;
  piStack_3e8 = piStack_42c;
  if ((char)piStack_3dc[0x32] != '\0') goto LAB_000ca068;
  piVar7 = piVar19;
  piVar6 = piVar10;
  if (piStack_3dc[0x11] == 10 || piStack_3dc[0x11] == 0x28) {
    piVar11 = (int *)0xffffffff;
    piStack_3c0 = (int *)0xffffffff;
    piVar17 = (int *)0x0;
    iVar3 = UnityEngine.Component::get_transform(piStack_3dc,0);
    if (iVar3 != 0) {
      piStack_3c0 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_450,iVar3,0);
      piVar15 = piStack_3dc;
      piStack_3dc[0x16] = aiStack_450[0];
      piStack_3c0 = (int *)0xffffffff;
      piStack_600 = (int *)0x0;
      iVar3 = UnityEngine.Mathf::Clamp(aiStack_450[0],0,aiStack_450[0],0x40a00000,0x41200000);
      piVar15[0x16] = iVar3;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_3c0 = piVar11;
    func_0x00e899f0();
    piVar8 = piVar17;
LAB_000ca0ac:
    piVar17 = piVar8;
    piStack_3c0 = piVar15;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_5d0 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_3c0 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar11 = (int *)0xffffffff;
    piStack_3c0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_3c0 = (int *)0xffffffff;
    iStack_3d8 = GameApp::GetGameWorld(iVar3,0);
    if (iStack_3d8 == 0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_3c0 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_3d8,0);
    piStack_3c0 = (int *)0xffffffff;
    iVar3 = GameApp::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_3c0 = (int *)0xffffffff;
    iVar3 = GameApp::GetGameMode(iVar3,0);
    if (iVar3 == 0) {
LAB_000ca09c:
      piStack_3c0 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar7 = piVar19;
      piVar6 = piVar10;
      goto LAB_000ca0a6;
    }
    piStack_3c0 = (int *)0xffffffff;
    iVar3 = GameMode::IsVSMode(iVar3,0);
    if ((iVar3 == 1) && ((char)piStack_3dc[0x1d] != '\0')) {
      if (piVar10 == (int *)0x0) goto LAB_000ca09c;
      piVar11 = (int *)0xffffffff;
      piStack_3c0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar3 == 0) goto LAB_000ca0a6;
      piStack_3c0 = (int *)0xffffffff;
      piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
      piVar11 = (int *)PTR_DAT_0127cc1c;
      iVar3 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        piStack_3c0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *piVar11;
      }
      if (piVar17 == *(int **)(*(int *)(iVar3 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar3 = piStack_3dc[0x11];
    if (iVar3 == 3 || iVar3 == 0xe) {
      piStack_5b0 = *(int **)PTR_DAT_0127d534;
    }
    else {
      piStack_5b0 = (int *)PTR_DAT_0127d4b4;
      if (iVar3 == 0x13) {
        piStack_5b0 = (int *)PTR_DAT_0127d504;
      }
      if (iVar3 == 0x15) {
        piStack_5b0 = (int *)PTR_DAT_0127d508;
      }
      piStack_5b0 = (int *)*piStack_5b0;
      if (iVar3 == 0x10) {
        piStack_3c0 = (int *)0xffffffff;
        piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        piVar19 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
          piVar19 = piVar7;
        }
        unaff_r8 = piVar10;
        if (piStack_3dc[0xc] == 0) goto LAB_000ca09c;
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_45c,piStack_3dc[0xc],0);
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_46c,0,0);
        piStack_3c0 = (int *)0xffffffff;
        piStack_600 = piStack_454;
        piStack_5fc = piStack_46c;
        piStack_5f8 = piStack_468;
        piStack_5f4 = piStack_464;
        piStack_5f0 = piStack_460;
        uStack_5ec = 0;
        UnityEngine.Object::Instantiate(0,piVar19,uStack_45c,uStack_458);
        piVar11 = piStack_464;
        piVar17 = piStack_454;
        piVar15 = piStack_460;
      }
    }
    if (*(char *)((int)piStack_3dc + 0x77) != '\0') {
      if (piVar10 != (int *)0x0) {
        piVar11 = (int *)0xffffffff;
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar7 = piVar19;
        if (iVar3 == 0) goto LAB_000ca0a6;
        piStack_3c0 = (int *)0xffffffff;
        piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
        piVar11 = (int *)PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          piStack_3c0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *piVar11;
        }
        if (piVar15 != *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
          piVar17 = (int *)0xffffffff;
          piStack_3c0 = (int *)0xffffffff;
          iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
          unaff_r8 = piVar10;
          if (iVar3 != 0) {
            piStack_3c0 = (int *)0xffffffff;
            piVar6 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
            iVar3 = *piVar11;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              piStack_3c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar3 = *piVar11;
            }
            piVar17 = (int *)0xffffffff;
            piVar19 = (int *)0x0;
            piVar15 = *(int **)(*(int *)(iVar3 + 0x50) + 0x10);
            piStack_3c0 = (int *)0xffffffff;
            iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
            piVar7 = piVar19;
            if (iVar3 != 0) {
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
              if (iVar3 != *(int *)(*(int *)(*piVar11 + 0x50) + 8) && piVar6 != piVar15)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar11 = (int *)0xffffffff;
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = ReflectBack(piStack_3dc);
        if (iVar3 != 0) goto LAB_000ca068;
        piStack_3c0 = (int *)0xffffffff;
        piVar7 = (int *)UnityEngine.Resources::Load(0,piStack_5b0,0);
        piVar19 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
          piVar19 = piVar7;
        }
        unaff_r8 = piVar10;
        if (piStack_3dc[0xc] != 0) {
          piStack_3c0 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_478,piStack_3dc[0xc],0);
          piStack_3c0 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_488,0,0);
          piStack_3c0 = (int *)0xffffffff;
          piStack_600 = piStack_470;
          piStack_5fc = piStack_488;
          piStack_5f8 = piStack_484;
          piStack_5f4 = piStack_480;
          piStack_5f0 = piStack_47c;
          uStack_5ec = 0;
          UnityEngine.Object::Instantiate(0,piVar19,uStack_478,uStack_474);
          piStack_3c0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Component::get_gameObject(piStack_3dc,0);
          piStack_3c0 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar2,0);
          piVar19 = (int *)0x1;
          *(undefined1 *)(piStack_3dc + 0x32) = 1;
          piVar11 = piStack_470;
          piVar17 = piStack_480;
          piVar15 = piStack_47c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    piVar19 = (int *)0x0;
LAB_000c90c0:
    if (piStack_3dc[0x1e] == 0) {
LAB_000c9248:
      cStack_3d4 = (char)piVar19;
      if (*(char *)((int)piStack_3dc + 0x76) == '\0') {
        piStack_3c0 = (int *)0xffffffff;
        piVar7 = (int *)UnityEngine.Resources::Load(0,piStack_5b0,0);
        piVar19 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
          piVar19 = piVar7;
        }
        unaff_r8 = piVar10;
        if (piStack_3dc[0xc] == 0) goto LAB_000ca09c;
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_4b0,piStack_3dc[0xc],0);
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_4c0,0,0);
        piStack_3c0 = (int *)0xffffffff;
        piStack_600 = piStack_4a8;
        piStack_5fc = piStack_4c0;
        piStack_5f8 = piStack_4bc;
        piStack_5f4 = piStack_4b8;
        piStack_5f0 = piStack_4b4;
        uStack_5ec = 0;
        UnityEngine.Object::Instantiate(0,piVar19,uStack_4b0,uStack_4ac);
        piStack_3c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_3dc,0);
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(undefined1 *)(piStack_3dc + 0x32) = 1;
      }
      else if (*(char *)((int)piStack_3dc + 0x77) == '\0') {
        if (piVar10 == (int *)0x0) goto LAB_000ca09c;
        piVar11 = (int *)0xffffffff;
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar7 = piVar19;
        piVar6 = piVar10;
        if (iVar3 == 0) goto LAB_000ca0a6;
        piStack_3c0 = (int *)0xffffffff;
        piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
        piVar15 = (int *)PTR_DAT_0127cc1c;
        iVar3 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          piStack_3c0 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar3 = *piVar15;
        }
        if (piVar17 != *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
          piVar11 = (int *)0xffffffff;
          piStack_3c0 = (int *)0xffffffff;
          iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
          if (iVar3 == 0) goto LAB_000ca0a6;
          piStack_3c0 = (int *)0xffffffff;
          piVar17 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
          iVar3 = *piVar15;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_3c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar15;
          }
          if (piVar17 != *(int **)(*(int *)(iVar3 + 0x50) + 0x10)) {
            piVar11 = (int *)0xffffffff;
            piStack_3c0 = (int *)0xffffffff;
            iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
            if (iVar3 == 0) goto LAB_000ca0a6;
            piStack_3c0 = (int *)0xffffffff;
            iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
            iVar4 = *piVar15;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              piStack_3c0 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar4 = *piVar15;
            }
            if (iVar3 != *(int *)(*(int *)(iVar4 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_3c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_3dc,0);
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        *(undefined1 *)(piStack_3dc + 0x32) = 1;
      }
LAB_000c94be:
      piVar15 = (int *)0xffffffff;
      piStack_3c0 = (int *)0xffffffff;
      piVar11 = (int *)0x0;
      piVar8 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_3c0 = (int *)0xffffffff;
      piStack_3d0 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_3c0 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_3d0,0);
      unaff_r8 = &iStack_3f4;
      piVar7 = piVar19;
      piVar6 = piVar10;
      if (piStack_3d0 == (int *)0x0) goto LAB_000ca0ac;
      piStack_3d0[5] = piStack_3dc[0x1c];
      piVar11 = (int *)(uint)((int)piVar8 < 0x50);
      *(bool *)(piStack_3d0 + 10) = (int)piVar8 < 0x50;
      *(char *)((int)piStack_3d0 + 0x29) = (char)piStack_3dc[0x1d];
      piStack_3d0[6] = piStack_3dc[0x11];
      piVar17 = piVar8;
      if (*(char *)((int)piStack_3dc + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_3c0 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar11 = (int *)0xffffffff;
        piStack_3c0 = (int *)0xffffffff;
        piStack_3cc = (int *)Enemy::GetEnemyByCollider(0,piVar10,0);
        if (piStack_3cc == (int *)0x0) goto LAB_000ca0a6;
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Object::get_name(piStack_3cc,0);
        if (iVar3 == 0) goto LAB_000ca09c;
        piVar10 = (int *)0xffffffff;
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = System.String::StartsWith(iVar3,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar3 == 1) {
          if (((*(byte *)(*piStack_5d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_5d0 + 0x60) == 0)) {
            piStack_3c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar15 = (int *)0xffffffff;
          piStack_3c0 = (int *)0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          piVar17 = piStack_3cc;
          piVar6 = piVar10;
          if (iVar3 == 0) goto LAB_000ca0ac;
          piStack_3c0 = (int *)0xffffffff;
          piVar11 = (int *)GameApp::GetGameWorld(iVar3,0);
          piStack_3c0 = (int *)0xffffffff;
          uVar2 = UnityEngine.Object::get_name(piVar17,0);
          if (piVar11 != (int *)0x0) {
            piStack_3c0 = (int *)0xffffffff;
            iStack_3c8 = GameWorld::GetEnemyByID(piVar11,uVar2,0);
            if (iStack_3c8 == 0) goto LAB_000c9850;
            if (piStack_3dc[0x2f] != 0) {
              piVar11 = &iStack_4d0;
              piStack_3c0 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar11,piStack_3dc[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_3f4 = iStack_4d0;
              uStack_3f0 = uStack_4cc;
              uStack_3ec = uStack_4c8;
              piStack_3e8 = piStack_4c4;
              piStack_5b8 = (int *)PTR_DAT_0127d178;
              piStack_5b4 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_3c0 = (int *)0x3;
                iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&iStack_3f4,*piStack_5b8);
                if (iVar3 != 1) {
                  piVar8 = (int *)0x0;
                  break;
                }
                piStack_3c0 = (int *)0x4;
                piStack_5b0 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_3f4,*piStack_5b4);
                piStack_3c0 = (int *)0x1;
                iVar3 = Enemy::get_EnemyID(iStack_3c8,0);
                piVar8 = piStack_5b0;
                if (piStack_5b0 == (int *)0x0) {
                  piStack_3c0 = (int *)0x2;
                  iVar3 = func_0x00e899f0();
                }
              } while (iVar3 != piVar8[2]);
              piVar7 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              piVar15 = (int *)0xffffffff;
              iStack_4e0 = iStack_3f4;
              uStack_4dc = uStack_3f0;
              uStack_4d8 = uStack_3ec;
              piStack_4d4 = piStack_3e8;
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar3 != 0) {
                piStack_3c0 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_3e4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_3c0 = (int *)0xffffffff;
                (*(code *)*puStack_3e0)(uStack_3e4);
                piVar11 = (int *)0x1;
                if (piVar8 == (int *)0x0) {
                  piVar15 = (int *)0xffffffff;
                  piVar11 = (int *)piStack_3dc[0x2f];
                  piStack_3c0 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_3c8,0);
                  piStack_3c0 = (int *)0xffffffff;
                  piVar6 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_3c0 = (int *)0xffffffff;
                  piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_3c0 = (int *)0xffffffff;
                  System.Object::_ctor(piVar8,0);
                  piVar8[2] = (int)unaff_r8;
                  piVar8[3] = (int)piVar6;
                  if (piVar11 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_3c0 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar11,piVar8,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_3c0 = (int *)0xffffffff;
                  iVar3 = PenerateHitInfo::CouldHit(piVar8);
                  piVar19 = piVar7;
                  if (iVar3 != 1) goto LAB_000c9850;
                }
                piVar15 = (int *)0xffffffff;
                piVar17 = (int *)0xffffffff;
                piStack_3c0 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar3 = Enemy::GetTransform(iStack_3c8,0);
                piVar19 = piStack_3d0;
                piVar6 = (int *)0xffffffff;
                if (iVar3 == 0) goto LAB_000ca0b2;
                piStack_3c0 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_4ec,iVar3,0);
                piStack_3c0 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_4f8,0,0);
                piStack_3c0 = (int *)0xffffffff;
                piStack_600 = piStack_4f0;
                piStack_5fc = (int *)0x40000000;
                piStack_5f8 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_504,0,uStack_4f8,uStack_4f4);
                piStack_3c0 = (int *)0xffffffff;
                piStack_600 = piStack_4e4;
                piStack_5fc = piStack_504;
                piStack_5f8 = piStack_500;
                piStack_5f4 = piStack_4fc;
                piStack_5f0 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_510,0,uStack_4ec,uStack_4e8);
                piStack_3d0[9] = iStack_508;
                piStack_3d0[7] = iStack_510;
                piStack_3d0[8] = iStack_50c;
                piStack_3c0 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_3c8,piVar19,0);
                piVar15 = piStack_500;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          piVar10 = (int *)0xffffffff;
          piStack_3c0 = (int *)0xffffffff;
          iVar3 = UnityEngine.GameObject::get_layer(piStack_3cc,0);
          piVar17 = (int *)PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_3c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar17;
          }
          if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
            piStack_3c0 = (int *)0xffffffff;
            uVar2 = UnityEngine.Object::get_name(piStack_3cc,0);
            piStack_3c0 = (int *)0xffffffff;
            uVar2 = System.Int32::Parse(0,uVar2,0);
            piStack_3c0 = (int *)0xffffffff;
            iVar3 = GameWorld::GetRemotePlayerByUserID(iStack_3d8,uVar2,0);
            if (iVar3 != 0) {
              piStack_3c0 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_3dc);
            }
          }
          piStack_3c0 = (int *)0xffffffff;
          piVar11 = (int *)UnityEngine.GameObject::get_layer(piStack_3cc,0);
          iVar3 = *piVar17;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_3c0 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar3 = *piVar17;
          }
          if (piVar11 != *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_5d0 + 0xad) & 1) != 0) && (*(int *)(*piStack_5d0 + 0x60) == 0)) {
            piStack_3c0 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar11 = (int *)0xffffffff;
          piStack_3c0 = (int *)0xffffffff;
          iVar3 = GameApp::GetInstance(0,0);
          piVar7 = piVar19;
          piVar6 = piVar10;
          if (iVar3 == 0) goto LAB_000ca0a6;
          piStack_3c0 = (int *)0xffffffff;
          iVar3 = GameApp::GetGameMode(iVar3,0);
          if (iVar3 != 0) {
            piStack_3c0 = (int *)0xffffffff;
            iVar3 = GameMode::get_ModePlay(iVar3,0);
            if ((iVar3 == 9) && ((char)piStack_3dc[0x1d] != '\0')) {
              piVar17 = (int *)0xffffffff;
              piStack_3c0 = (int *)0xffffffff;
              uVar2 = UnityEngine.Object::get_name(piStack_3cc,0);
              piStack_3c0 = (int *)0xffffffff;
              piVar11 = (int *)CMIGift::GetIdByName(0,uVar2,0);
              if (((*(byte *)(*piStack_5d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_5d0 + 0x60) == 0)) {
                piStack_3c0 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = GameApp::GetInstance(0,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piVar17 = (int *)0xffffffff;
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = GameApp::GetGameWorld(iVar3,0);
              if (iVar3 == 0) goto LAB_000ca0b2;
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = GameWorld::GetGiftWithId(iVar3,piVar11,0);
              if (iVar3 != 0) {
                piStack_3c0 = (int *)0xffffffff;
                DoGiftDamage(piStack_3dc);
              }
            }
LAB_000c99be:
            if (cStack_3d4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_3dc[0x31] == 0) {
LAB_000c9a36:
        if (piStack_3dc[0xc] != 0) {
          piStack_3c0 = (int *)0xffffffff;
          piVar17 = (int *)0x0;
          uVar2 = UnityEngine.Transform::get_position(&uStack_528,piStack_3dc[0xc],0);
          piVar19 = (int *)PTR_DAT_0127cc1c;
          piStack_5b8 = (int *)PTR_DAT_0127cc1c;
          iVar3 = *(int *)PTR_DAT_0127cc1c;
          piVar7 = (int *)piStack_3dc[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar7);
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            piStack_3c0 = (int *)0xffffffff;
            uVar2 = func_0x00e97f1c();
            iVar3 = *piVar19;
          }
          piStack_3c0 = (int *)0xffffffff;
          piVar15 = (int *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0xc) & 0x1f));
          piVar11 = (int *)(1 << (*(uint *)(*(int *)(iVar3 + 0x50) + 0x40) & 0x1f) | (uint)piVar15);
          piStack_5f8 = (int *)0x0;
          piStack_600 = piVar7;
          piStack_5fc = piVar11;
          iStack_5c4 = UnityEngine.Physics::OverlapSphere(uVar2,0,uStack_528,uStack_524,uStack_520);
          if (iStack_5c4 != 0) {
            iStack_5c0 = iStack_5c4 + 0x10;
            piStack_5d4 = piStack_3d0 + 7;
            piVar11 = (int *)0x0;
            piStack_5c8 = (int *)PTR_DAT_0127cac4;
            puStack_5cc = (undefined4 *)PTR_DAT_0127cf98;
            puStack_5d8 = (undefined4 *)PTR_DAT_0127d268;
            puStack_5dc = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              piVar10 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_5c4 + 0xc) <= (int)piVar11) break;
              if (*(int **)(iStack_5c4 + 0xc) <= piVar11) {
                piStack_3c0 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_3c0 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar17 = *(int **)(iStack_5c0 + (int)piVar11 * 4);
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piStack_3dc,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_3c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_534,iVar3,0);
              if (piVar17 == (int *)0x0) goto LAB_000ca09c;
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar17,0);
              piVar7 = piStack_3dc;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_3c0 = (int *)0xffffffff;
              piStack_5b4 = piVar11;
              piStack_5b0 = piVar17;
              UnityEngine.Transform::get_position(&uStack_540,iVar3,0);
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar7,0);
              piVar6 = piStack_3dc;
              piVar15 = piVar7;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_3c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_54c,iVar3,0);
              piVar15 = (int *)0x0;
              piStack_3c0 = (int *)0xffffffff;
              piStack_600 = piStack_538;
              piStack_5fc = (int *)uStack_54c;
              piStack_5f8 = (int *)uStack_548;
              piStack_5f4 = (int *)uStack_544;
              piStack_5f0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_558,0,uStack_540,uStack_53c);
              piVar11 = piStack_550;
              piVar17 = piStack_554;
              piStack_3c0 = (int *)0xffffffff;
              piStack_600 = piStack_558;
              piStack_5fc = piStack_554;
              piStack_5f8 = piStack_550;
              piStack_5f4 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_40c,uStack_534,uStack_530,uStack_52c);
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piVar6,0);
              unaff_r8 = piVar6;
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_3c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_564,iVar3,0);
              piStack_3c0 = (int *)0xffffffff;
              iVar3 = UnityEngine.Component::get_transform(piStack_5b0,0);
              if (iVar3 == 0) goto LAB_000ca09c;
              piStack_3c0 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_570,iVar3,0);
              piStack_3c0 = (int *)0xffffffff;
              piStack_600 = piStack_55c;
              piStack_5fc = (int *)uStack_570;
              piStack_5f8 = (int *)uStack_56c;
              piStack_5f4 = (int *)uStack_568;
              piStack_5f0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_57c,0,uStack_564,uStack_560);
              uStack_43c = uStack_574;
              uStack_444 = uStack_57c;
              uStack_440 = uStack_578;
              piStack_3c0 = (int *)0xffffffff;
              fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_444,0);
              piVar10 = piStack_3fc;
              piVar17 = piStack_400;
              uVar20 = uStack_404;
              uVar5 = uStack_408;
              uVar2 = uStack_40c;
              iVar3 = *piVar19;
              piVar19 = piStack_3f8;
              if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
                piStack_5bc = piStack_3f8;
                if (*(int *)(iVar3 + 0x60) == 0) {
                  piStack_3c0 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar3,0xffffffff,uStack_408,uStack_404);
                  iVar3 = *piStack_5b8;
                }
                unaff_r8 = piVar10;
                piVar19 = piStack_5bc;
              }
              iVar3 = *(int *)(iVar3 + 0x50);
              piStack_5f0 = (int *)SQRT(fVar9);
              piStack_3c0 = (int *)0xffffffff;
              uStack_5e8 = 0;
              piStack_5f4 = &iStack_438;
              piVar15 = (int *)0x1;
              piStack_600 = piVar17;
              piStack_5fc = piVar10;
              piVar10 = (int *)0xffffffff;
              piVar11 = (int *)(1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 4) & 0x1f));
              piVar17 = (int *)(1 << (*(uint *)(iVar3 + 0xc) & 0x1f) | (uint)piVar11);
              uStack_5ec = 1 << (*(uint *)(iVar3 + 0x40) & 0x1f) | (uint)piVar17;
              piStack_5f8 = piVar19;
              iVar3 = UnityEngine.Physics::Raycast(0,uVar2,uVar5,uVar20);
              piVar19 = piStack_5b8;
              if (iVar3 == 1) {
                piStack_3c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.RaycastHit::get_collider(&iStack_438,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_3c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_3c0 = (int *)0xffffffff;
                piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
                iVar3 = *piVar19;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  piStack_3c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *piVar19;
                }
                if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_3c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.RaycastHit::get_collider(&iStack_438,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_3c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_3c0 = (int *)0xffffffff;
                piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
                iVar3 = *piVar19;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  piStack_3c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar3 = *piVar19;
                }
                if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_5c8 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_5c8 + 0x60) == 0)) {
                  piStack_3c0 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_3c0 = (int *)0xffffffff;
                piVar17 = (int *)Enemy::GetEnemyByCollider(0,piStack_5b0,0);
                if (piVar17 == (int *)0x0) goto LAB_000ca09c;
                piStack_3c0 = (int *)0xffffffff;
                iVar3 = UnityEngine.Object::get_name(piVar17,0);
                if (iVar3 == 0) goto LAB_000ca09c;
                piStack_3c0 = (int *)0xffffffff;
                iVar3 = System.String::StartsWith(iVar3,*puStack_5cc,0);
                if (iVar3 == 1) {
                  if (((*(byte *)(*piStack_5d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_5d0 + 0x60) == 0)) {
                    piStack_3c0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_3c0 = (int *)0xffffffff;
                  iVar3 = GameApp::GetInstance(0,0);
                  if (iVar3 == 0) goto LAB_000ca09c;
                  piStack_3c0 = (int *)0xffffffff;
                  piVar15 = (int *)GameApp::GetGameWorld(iVar3,0);
                  piStack_3c0 = (int *)0xffffffff;
                  uVar2 = UnityEngine.Object::get_name(piVar17,0);
                  if (piVar15 == (int *)0x0) goto LAB_000ca09c;
                  piStack_3c0 = (int *)0xffffffff;
                  piVar17 = (int *)GameWorld::GetEnemyByID(piVar15,uVar2,0);
                  if (piVar17 != (int *)0x0) {
                    if (piStack_3dc[0x30] == 0) goto LAB_000ca09c;
                    piStack_3c0 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_3e4,8);
                    piStack_3c0 = (int *)0xffffffff;
                    iVar3 = (*(code *)*puStack_3e0)(uStack_3e4,piVar17);
                    if (iVar3 == 0) {
                      piStack_3c0 = (int *)0xffffffff;
                      iVar3 = Enemy::GetTransform(piVar17,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_5b0 = piStack_3d0;
                      piStack_3c0 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_588,iVar3,0);
                      piStack_3c0 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_594,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_3c0 = (int *)0xffffffff;
                      piStack_600 = piStack_58c;
                      piStack_5fc = (int *)0x40000000;
                      piStack_5f8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_5a0,0,uStack_594,uStack_590);
                      piVar15 = piStack_598;
                      piVar11 = piStack_59c;
                      piStack_3c0 = (int *)0xffffffff;
                      piStack_600 = piStack_580;
                      piStack_5fc = piStack_5a0;
                      piStack_5f8 = piStack_59c;
                      piStack_5f4 = piStack_598;
                      piStack_5f0 = (int *)0x0;
                      piVar10 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_5ac,0,uStack_588,uStack_584);
                      piStack_5d4[2] = iStack_5a4;
                      *piStack_5d4 = iStack_5ac;
                      piStack_5d4[1] = iStack_5a8;
                      piStack_3c0 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar17,piStack_5b0,0);
                      if (piStack_3dc[0x30] == 0) goto LAB_000ca09c;
                      piStack_3c0 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_3dc[0x30],piVar17,*puStack_5d8);
                    }
                  }
                }
                else {
                  piStack_3c0 = (int *)0xffffffff;
                  piVar15 = (int *)UnityEngine.GameObject::get_layer(piVar17,0);
                  iVar3 = *piVar19;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    piStack_3c0 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar3 = *piVar19;
                  }
                  if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_5d0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_5d0 + 0x60) == 0)) {
                      piStack_3c0 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_3c0 = (int *)0xffffffff;
                    iVar3 = GameApp::GetInstance(0,0);
                    if (iVar3 == 0) goto LAB_000ca09c;
                    piStack_3c0 = (int *)0xffffffff;
                    iVar3 = GameApp::GetGameMode(iVar3,0);
                    if (iVar3 == 0) goto LAB_000ca09c;
                    piStack_3c0 = (int *)0xffffffff;
                    iVar3 = GameMode::get_ModePlay(iVar3,0);
                    if ((iVar3 == 9) && ((char)piStack_3dc[0x1d] != '\0')) {
                      piStack_3c0 = (int *)0xffffffff;
                      uVar2 = UnityEngine.Object::get_name(piVar17,0);
                      piStack_3c0 = (int *)0xffffffff;
                      piVar15 = (int *)CMIGift::GetIdByName(0,uVar2,0);
                      piVar17 = (int *)(int)(short)piStack_3dc[0x1c];
                      piVar11 = (int *)(uint)*(byte *)(piStack_3dc + 0x11);
                      piStack_3c0 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_5dc);
                      piStack_3c0 = (int *)0xffffffff;
                      piStack_5fc = (int *)0x0;
                      piStack_600 = piVar11;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar17,piVar15,0);
                      if (((*(byte *)(*piStack_5d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_5d0 + 0x60) == 0)) {
                        piStack_3c0 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_3c0 = (int *)0xffffffff;
                      iVar3 = GameApp::GetInstance(0,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_3c0 = (int *)0xffffffff;
                      iVar3 = GameApp::GetNetworkManager(iVar3,0);
                      if (iVar3 == 0) goto LAB_000ca09c;
                      piStack_3c0 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar3,unaff_r8,0);
                    }
                  }
                }
              }
              piVar11 = (int *)((int)piStack_5b4 + 1);
            }
            piStack_3c0 = (int *)0xffffffff;
            DoVSDamage(piStack_3dc);
LAB_000ca068:
            uVar2 = __Unwind_SjLj_Unregister(auStack_3c4);
            return uVar2;
          }
        }
        goto LAB_000ca09c;
      }
      piVar15 = (int *)0xffffffff;
      piStack_3c0 = (int *)0xffffffff;
      piVar11 = (int *)AudioManager::GetInstance(0,0);
      piVar8 = piVar17;
      piVar7 = piVar19;
      piVar6 = piVar10;
      if (piStack_3dc[0x31] != 0) {
        piStack_3c0 = (int *)0xffffffff;
        piVar17 = (int *)Weapon::get_ExplodeSoundName(piStack_3dc[0x31],0);
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.Component::get_transform(piStack_3dc,0);
        if (iVar3 == 0) goto LAB_000ca09c;
        piVar15 = (int *)0xffffffff;
        piStack_3c0 = (int *)0xffffffff;
        piVar6 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_51c,iVar3,0);
        piVar8 = piVar17;
        if (piVar11 != (int *)0x0) {
          piStack_3c0 = (int *)0xffffffff;
          piStack_600 = piStack_514;
          piStack_5fc = (int *)0x0;
          AudioManager::PlaySoundAt(piVar11,piVar17,uStack_51c,uStack_518);
          piVar19 = piStack_514;
          piVar10 = piVar6;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (piVar10 == (int *)0x0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_3c0 = (int *)0xffffffff;
    iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
    piVar7 = piVar19;
    piVar6 = piVar10;
    if (iVar3 == 0) goto LAB_000ca0a6;
    piStack_3c0 = (int *)0xffffffff;
    piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
    piVar11 = (int *)PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      piStack_3c0 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar3 = *piVar11;
    }
    if (piVar15 == *(int **)(*(int *)(iVar3 + 0x50) + 4)) {
LAB_000c919c:
      piVar11 = (int *)0xffffffff;
      piStack_3c0 = (int *)0xffffffff;
      iVar3 = ReflectBackForTime(piStack_3dc);
      if (iVar3 != 0) goto LAB_000ca068;
      piStack_3c0 = (int *)0xffffffff;
      piVar7 = (int *)UnityEngine.Resources::Load(0,piStack_5b0,0);
      piVar19 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
        piVar19 = piVar7;
      }
      unaff_r8 = piVar10;
      if (piStack_3dc[0xc] != 0) {
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_494,piStack_3dc[0xc],0);
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_4a4,0,0);
        piStack_3c0 = (int *)0xffffffff;
        piStack_600 = piStack_48c;
        piStack_5fc = piStack_4a4;
        piStack_5f8 = piStack_4a0;
        piStack_5f4 = piStack_49c;
        piStack_5f0 = piStack_498;
        uStack_5ec = 0;
        UnityEngine.Object::Instantiate(0,piVar19,uStack_494,uStack_490);
        piStack_3c0 = (int *)0xffffffff;
        uVar2 = UnityEngine.Component::get_gameObject(piStack_3dc,0);
        piStack_3c0 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar2,0);
        piVar19 = (int *)0x1;
        *(undefined1 *)(piStack_3dc + 0x32) = 1;
        piVar11 = piStack_48c;
        piVar17 = piStack_49c;
        piVar15 = piStack_498;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar17 = (int *)0xffffffff;
    piStack_3c0 = (int *)0xffffffff;
    iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
    if (iVar3 != 0) {
      piStack_3c0 = (int *)0xffffffff;
      piStack_5b4 = (int *)UnityEngine.GameObject::get_layer(iVar3,0);
      iVar3 = *piVar11;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        piStack_3c0 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar3 = *piVar11;
      }
      piVar17 = (int *)0xffffffff;
      piVar15 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar3 + 0x50) + 0x10);
      piStack_3c0 = (int *)0xffffffff;
      iVar3 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar3 != 0) {
        piStack_3c0 = (int *)0xffffffff;
        iVar3 = UnityEngine.GameObject::get_layer(iVar3,0);
        piVar15 = (int *)(uint)(iVar3 == *(int *)(*(int *)(*piVar11 + 0x50) + 8));
        if (piVar15 == (int *)0x0 && piStack_5b4 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_3c0 = piVar17;
  func_0x00e899f0();
  piStack_3c0 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_3c0 = (int *)0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  uStack_604 = 0xca0cf;
  piStack_620 = unaff_r8;
  piStack_61c = piVar7;
  piStack_618 = piVar6;
  piStack_614 = piVar11;
  piStack_610 = piVar17;
  piStack_60c = piVar15;
  ppppuStack_608 = &pppuStack_338;
  if (cRam0141cad0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar2;
  }
  uStack_660 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_65c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_658 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_638 = 0;
  uStack_654 = 0;
  uStack_664 = 0;
  uStack_624 = 0;
  uStack_670 = 0;
  uStack_628 = 0;
  uStack_668 = 0;
  uStack_650 = uStack_660;
  uStack_64c = uStack_65c;
  uStack_648 = uStack_658;
  uStack_644 = uStack_660;
  uStack_640 = uStack_65c;
  uStack_63c = uStack_658;
  uStack_634 = uStack_660;
  uStack_630 = uStack_65c;
  uStack_62c = uStack_658;
  iVar4 = UnityEngine.Component::get_transform(iVar3,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(&uStack_67c,iVar4,0);
    puStack_6e0 = (undefined8 *)(iVar3 + 0x48);
    uStack_6fc = *(undefined4 *)puStack_6e0;
    uStack_6f8 = *(undefined4 *)(iVar3 + 0x4c);
    uStack_6f4 = *(undefined4 *)(iVar3 + 0x50);
    puStack_6f0 = (undefined4 *)0x0;
    iStack_6d8 = iVar3;
    UnityEngine.Ray::_ctor(&uStack_638,uStack_67c,uStack_678,uStack_674);
    uVar24 = uStack_624;
    uVar21 = uStack_62c;
    uVar20 = uStack_630;
    uVar5 = uStack_634;
    uVar2 = uStack_638;
    puVar13 = PTR_DAT_0127cc1c;
    iVar3 = *(int *)PTR_DAT_0127cc1c;
    uVar12 = uStack_628;
    if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
      uStack_6dc = uStack_628;
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c(iVar3,0,uStack_634,uStack_630);
        iVar3 = *(int *)puVar13;
      }
      uVar12 = uStack_6dc;
    }
    iVar3 = *(int *)(iVar3 + 0x50);
    uStack_6fc = uVar21;
    uStack_6f4 = uVar24;
    uStack_6e8 = 1 << (*(uint *)(iVar3 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar3 + 8) & 0x1f);
    puStack_6f0 = &uStack_664;
    uStack_6ec = 0x40000000;
    uStack_6e4 = 0;
    uStack_6f8 = uVar12;
    iVar4 = UnityEngine.Physics::Raycast(0,uVar2,uVar5,uVar20);
    iVar3 = iStack_6d8;
    if (iVar4 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_688,&uStack_664,0);
    uStack_6fc = uStack_688;
    uStack_6f8 = uStack_684;
    uStack_6f4 = uStack_680;
    puStack_6f0 = (undefined4 *)0x0;
    fVar9 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c),
                              *(undefined4 *)(iVar3 + 0x50));
    if (fRam000ca3d0 <= fVar9) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x78) <= *(int *)(iVar3 + 0x7c)) {
      return 0;
    }
    uStack_6fc = *(undefined4 *)(iVar3 + 0x50);
    uStack_6f8 = uStack_688;
    uStack_6f4 = uStack_684;
    puStack_6f0 = (undefined4 *)uStack_680;
    uStack_6ec = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_694,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    uStack_668 = uStack_68c;
    uStack_670 = uStack_694;
    UnityEngine.Vector3::get_normalized(&uStack_6a0,&uStack_670,0);
    *(undefined4 *)(puStack_6e0 + 1) = uStack_698;
    *puStack_6e0 = uStack_6a0;
    iVar4 = *(int *)(iVar3 + 0x30);
    if (iVar4 != 0) {
      UnityEngine.Transform::get_position(&uStack_6ac,iVar4,0);
      uStack_6fc = *(undefined4 *)(iVar3 + 0x50);
      uStack_6f8 = 0x40000000;
      uStack_6f4 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_6b8,0,*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
      uStack_6fc = uStack_6a4;
      uStack_6f8 = uStack_6b8;
      uStack_6f4 = uStack_6b4;
      puStack_6f0 = (undefined4 *)uStack_6b0;
      uStack_6ec = 0;
      UnityEngine.Vector3::op_Addition(&uStack_6c4,0,uStack_6ac,uStack_6a8);
      uStack_6fc = 0;
      UnityEngine.Transform::LookAt(iVar4,uStack_6c4,uStack_6c0,uStack_6bc);
      uVar2 = UnityEngine.Random::Range(0,1,5,0);
      iVar4 = AudioManager::GetInstance(0,0);
      uStack_6c8 = uVar2;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_6c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar2,0);
      if ((*(int *)(iVar3 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_6d4,*(int *)(iVar3 + 0x30),0), iVar4 != 0)) {
        uStack_6fc = uStack_6cc;
        uStack_6f8 = 0;
        AudioManager::PlaySoundAt(iVar4,uVar2,uStack_6d4,uStack_6d0);
        *(int *)(iVar3 + 0x7c) = *(int *)(iVar3 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_7b0 = func_0x00e899f0();
  cVar1 = cRam0141cad8;
  uStack_700 = 0xca3d1;
  ppppppuStack_774 = &pppppuStack_704;
  puStack_76c = (undefined1 *)&uStack_940;
  iStack_778 = iRam000caf88 + 0xca410;
  puStack_77c = PTR____gxx_personality_sj0_0127c070;
  iStack_770 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_760 = unaff_d8;
  pppppuStack_704 = &ppppuStack_608;
  __Unwind_SjLj_Register(auStack_794,iStack_770,iStack_778,extraout_r3_02);
  if (cVar1 == '\0') {
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar2;
    puStack_790 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141cad8 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  uStack_820 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_81c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_818 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7e0 = 0;
  puVar18 = &uStack_7d0;
  iStack_7f8 = 0;
  uStack_7e4 = 0;
  uStack_830 = 0;
  uStack_7e8 = 0;
  uStack_828 = 0;
  uStack_814 = 0;
  uStack_7d0 = 0;
  uStack_824 = 0;
  uStack_810 = uStack_820;
  uStack_80c = uStack_81c;
  uStack_808 = uStack_818;
  uStack_804 = uStack_820;
  uStack_800 = uStack_81c;
  uStack_7fc = uStack_818;
  uStack_7f4 = uStack_820;
  uStack_7f0 = uStack_81c;
  uStack_7ec = uStack_818;
  uStack_7dc = uStack_820;
  uStack_7d8 = uStack_81c;
  uStack_7d4 = uStack_818;
  uStack_7cc = uStack_820;
  uStack_7c8 = uStack_81c;
  uStack_7c4 = uStack_818;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_790 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_790 = (undefined4 *)0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_000caf5c:
    puStack_790 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_790 = (undefined4 *)0xffffffff;
    iStack_7ac = GameApp::GetGameWorld(iVar3,0);
    if (iStack_7ac != 0) {
      puStack_790 = (undefined4 *)0xffffffff;
      uStack_7a8 = GameWorld::GetPlayer(iStack_7ac,0);
      puStack_790 = (undefined4 *)0xffffffff;
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        puStack_790 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetGameMode(iVar3,0);
        if (iVar3 == 0) goto LAB_000caf62;
        puStack_790 = (undefined4 *)0xffffffff;
        iVar3 = GameMode::IsVSMode(iVar3,0);
        if ((iVar3 != 1) || (*(char *)(iStack_7b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar2 = __Unwind_SjLj_Unregister(auStack_794);
          return uVar2;
        }
        iVar3 = *(int *)puVar13;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          puStack_790 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_790 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetInstance(0,0);
        if (iVar3 != 0) {
          piStack_8fc = (int *)puVar13;
          puStack_790 = (undefined4 *)0xffffffff;
          iVar3 = GameApp::GetGameWorld(iVar3,0);
          if (iVar3 == 0) goto LAB_000caf62;
          puStack_790 = (undefined4 *)0xffffffff;
          iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
          if (iVar3 != 0) {
            puStack_790 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_840,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_7d0 = uStack_840;
            uStack_7cc = uStack_83c;
            uStack_7c8 = uStack_838;
            uStack_7c4 = uStack_834;
            puStack_8ec = (undefined4 *)PTR_DAT_0127cacc;
            puStack_8f4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_8f8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_8dc = (undefined4 *)PTR_DAT_0127d178;
            puStack_8e0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_8e4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_8e8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_900 = (undefined4 *)PTR_DAT_0127d368;
            puStack_904 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_908 = (int *)PTR_DAT_0127cc1c;
            puStack_90c = (undefined4 *)PTR_DAT_0127cc34;
            iStack_8f0 = 0;
            iVar3 = 0;
LAB_000caea2:
            puStack_790 = (undefined4 *)0x41;
            iStack_7a4 = iVar3;
            iStack_798 = iVar3;
            iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_7d0,*puStack_8ec);
            if (iVar3 == 1) {
              iStack_798 = iStack_7a4;
              puStack_790 = (undefined4 *)0x42;
              iStack_7a0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_7d0,*puStack_8f4);
              iVar3 = *(int *)(iStack_7b0 + 0xbc);
              if (iVar3 == 0) {
                iStack_79c = iStack_7a4;
                puStack_790 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar3 = extraout_r1;
              }
              iStack_798 = iStack_7a4;
              puStack_790 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_850,iVar3,*puStack_8f8);
              uStack_7e0 = uStack_850;
              uStack_7dc = uStack_84c;
              uStack_7d8 = uStack_848;
              uStack_7d4 = uStack_844;
              do {
                puStack_790 = (undefined4 *)0x7;
                iVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_7e0,*puStack_8dc);
                if (iVar3 != 1) {
                  iStack_8d8 = 0;
                  break;
                }
                puStack_790 = (undefined4 *)0x8;
                iStack_8d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_7e0,*puStack_8e0);
                if (iStack_7a0 == 0) {
                  puStack_790 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_790 = (undefined4 *)0x4;
                uVar2 = Player::GetUserID(iStack_7a0,0);
                uVar23 = CONCAT44(iStack_8d8,uVar2);
                if (iStack_8d8 == 0) {
                  puStack_790 = (undefined4 *)0x5;
                  uVar23 = func_0x00e899f0();
                }
              } while ((int)uVar23 != *(int *)((int)((ulonglong)uVar23 >> 0x20) + 8));
              iStack_8d4 = 0xad;
              uStack_860 = uStack_7e0;
              uStack_85c = uStack_7dc;
              uStack_858 = uStack_7d8;
              uStack_854 = uStack_7d4;
              iStack_798 = 0xad;
              puStack_790 = (undefined4 *)0x9;
              iVar4 = func_0x00e91990(*puStack_8e4);
              iVar3 = iStack_8d4;
              if (iVar4 == 0) {
                iStack_79c = iStack_8d4;
                puStack_790 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar3 = extraout_r1_00;
              }
              puStack_790 = (undefined4 *)0xb;
              iStack_798 = iVar3;
              func_0x00e97d9c(&uStack_7c0,0,*puStack_8e8);
              iStack_798 = iStack_8d4;
              puStack_790 = (undefined4 *)0xc;
              (*(code *)*puStack_7bc)(uStack_7c0);
              if (iStack_8d4 == 0xad) {
                iVar3 = 0;
              }
              else {
                iVar3 = iStack_8d4;
                if (iStack_8f0 != 0) {
                  iStack_79c = iStack_8d4;
                  puStack_790 = (undefined4 *)0xd;
                  func_0x00085808(iStack_8f0);
                  iVar3 = extraout_r2_00;
                }
              }
              if (iStack_8d8 != 0) goto code_r0x000ca94a;
              iVar4 = iStack_7b0;
              if (iStack_7a0 == 0) {
                puStack_790 = (undefined4 *)0xe;
                iStack_79c = iVar3;
                iVar4 = func_0x00e899f0();
                iVar3 = extraout_r2_01;
              }
              iStack_8d8 = *(int *)(iVar4 + 0xbc);
              puStack_790 = (undefined4 *)0xf;
              iStack_8d4 = iVar3;
              iStack_798 = iVar3;
              uStack_910 = Player::GetUserID(iStack_7a0,0);
              iStack_798 = iStack_8d4;
              puStack_790 = (undefined4 *)0x10;
              uStack_914 = UnityEngine.Time::get_time(0,0);
              iStack_798 = iStack_8d4;
              puStack_790 = (undefined4 *)0x11;
              uStack_918 = func_0x00e919f4(*puStack_900);
              iStack_798 = iStack_8d4;
              puStack_790 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_918,0);
              iVar3 = iStack_8d4;
              *(undefined4 *)(uStack_918 + 8) = uStack_910;
              *(uint *)(uStack_918 + 0xc) = uStack_914;
              uVar16 = uStack_918;
              iVar4 = iStack_8d8;
              uVar22 = uStack_914;
              if (iStack_8d8 == 0) {
                iStack_79c = iStack_8d4;
                puStack_790 = (undefined4 *)0x13;
                uVar22 = func_0x00e899f0();
                uVar16 = extraout_r1_01;
                iVar4 = extraout_r3_03;
              }
              iStack_798 = iVar3;
              puStack_790 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar22,iVar4,uVar16,*puStack_904);
              goto LAB_000ca9ea;
            }
            puVar18 = (undefined4 *)0xffffffff;
            uStack_8d0 = uStack_7d0;
            uStack_8cc = uStack_7cc;
            uStack_8c8 = uStack_7c8;
            uStack_8c4 = uStack_7c4;
            puStack_790 = (undefined4 *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar3 != 0) {
              puStack_790 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_7b8,0,*puStack_8e8);
              puStack_790 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_7b4)(uStack_7b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_790 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_790 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_790 = puVar18;
  func_0x00e899f0();
  puStack_790 = (undefined4 *)0xffffffff;
  uVar2 = func_0x00085808(iStack_8f0);
  return uVar2;
code_r0x000ca94a:
  puStack_790 = (undefined4 *)0x15;
  iStack_8d4 = iVar3;
  iStack_798 = iVar3;
  iVar4 = PenerateHitInfo::CouldHit(iStack_8d8);
  iVar3 = iStack_8d4;
  if (iVar4 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_8fc + 0xad) & 1) != 0) && (*(int *)(*piStack_8fc + 0x60) == 0)) {
      puStack_790 = (undefined4 *)0x16;
      iStack_798 = iStack_8d4;
      func_0x00e97f1c();
    }
    puStack_790 = (undefined4 *)0x17;
    iStack_798 = iStack_8d4;
    iVar3 = GameApp::GetInstance(0,0);
    uVar23 = CONCAT44(iStack_8d4,iVar3);
    if (iVar3 == 0) {
      iStack_79c = iStack_8d4;
      puStack_790 = (undefined4 *)0x18;
      uVar23 = func_0x00e899f0();
    }
    iStack_798 = (int)((ulonglong)uVar23 >> 0x20);
    puStack_790 = (undefined4 *)0x19;
    iVar3 = GameApp::GetGameMode((int)uVar23,0);
    uVar23 = CONCAT44(iStack_8d4,iVar3);
    if (iVar3 == 0) {
      iStack_79c = iStack_8d4;
      puStack_790 = (undefined4 *)0x1a;
      uVar23 = func_0x00e899f0();
    }
    iStack_798 = (int)((ulonglong)uVar23 >> 0x20);
    puStack_790 = (undefined4 *)0x1b;
    iVar3 = GameMode::IsTeamMode((int)uVar23,0);
    if (iVar3 == 1) {
      iVar3 = iStack_8d4;
      if (iStack_7a0 == 0) {
        iStack_79c = iStack_8d4;
        puStack_790 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar3 = extraout_r1_03;
      }
      puStack_790 = (undefined4 *)0x1d;
      iStack_798 = iVar3;
      uVar2 = Player::GetUserID(iStack_7a0,0);
      iStack_798 = iStack_8d4;
      puStack_790 = (undefined4 *)0x1e;
      iVar4 = GameWorld::GetRemotePlayerByUserID(iStack_7ac,uVar2,0);
      iVar3 = iStack_8d4;
      if (iVar4 == 0) goto LAB_000caea2;
      iStack_798 = iStack_8d4;
      puStack_790 = (undefined4 *)0x1f;
      iVar4 = Player::IsSameTeam(iVar4,uStack_7a8,0);
      iVar3 = iStack_8d4;
      if (iVar4 != 0) goto LAB_000caea2;
    }
    if (iStack_7a0 == 0) {
      puStack_790 = (undefined4 *)0x20;
      iStack_79c = iStack_8d4;
      func_0x00e899f0();
      iStack_8d4 = extraout_r1_02;
    }
    puStack_790 = (undefined4 *)0x21;
    iStack_798 = iStack_8d4;
    iVar3 = Player::GetTransform(iStack_7a0,0);
    uVar23 = CONCAT44(iVar3,iStack_8d4);
    if (iVar3 == 0) {
      iStack_79c = iStack_8d4;
      puStack_790 = (undefined4 *)0x22;
      uVar23 = func_0x00e899f0();
    }
    iStack_798 = (int)uVar23;
    puStack_790 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_86c,(int)((ulonglong)uVar23 >> 0x20),0);
    iStack_798 = iStack_8d4;
    uStack_874 = 0;
    uStack_878 = 0;
    uStack_870 = 0;
    puStack_790 = (undefined4 *)0x24;
    uStack_940 = 0;
    UnityEngine.Vector3::_ctor(&uStack_878,0,0x3f800000,0);
    iStack_798 = iStack_8d4;
    puStack_790 = (undefined4 *)0x25;
    uStack_940 = uStack_864;
    uStack_93c = uStack_878;
    uStack_938 = uStack_874;
    puStack_934 = (undefined4 *)uStack_870;
    uStack_930 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_884,0,uStack_86c,uStack_868);
    iStack_8d8 = iStack_884;
    uStack_910 = uStack_880;
    uStack_914 = uStack_87c;
    iVar3 = *(int *)(iStack_7b0 + 0x30);
    iVar4 = iStack_8d4;
    if (iVar3 == 0) {
      iStack_79c = iStack_8d4;
      puStack_790 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar3 = extraout_r1_04;
      iVar4 = extraout_r2_02;
    }
    puStack_790 = (undefined4 *)0x27;
    iStack_798 = iVar4;
    UnityEngine.Transform::get_position(&uStack_890,iVar3,0);
    iStack_798 = iStack_8d4;
    puStack_790 = (undefined4 *)0x28;
    uStack_940 = uStack_914;
    uStack_93c = uStack_890;
    uStack_938 = uStack_88c;
    puStack_934 = puStack_888;
    uStack_930 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_89c,0,iStack_8d8,uStack_910);
    uStack_828 = uStack_894;
    uStack_830 = uStack_89c;
    iStack_798 = iStack_8d4;
    puStack_790 = (undefined4 *)0x29;
    fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_830,0);
    uVar23 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_7b0 + 0x58));
    uVar23 = FloatVectorMult(uVar23,uVar23,2,0x20);
    iVar3 = iStack_8d4;
    if (fVar9 < (float)uVar23) {
      iVar3 = *(int *)(iStack_7b0 + 0x30);
      iVar4 = iStack_8d4;
      if (iVar3 == 0) {
        iStack_79c = iStack_8d4;
        puStack_790 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar3 = extraout_r1_05;
        iVar4 = extraout_r2_03;
      }
      puStack_790 = (undefined4 *)0x2b;
      iStack_798 = iVar4;
      UnityEngine.Transform::get_position(&uStack_8a8,iVar3,0);
      iVar3 = *(int *)(iStack_7b0 + 0x30);
      iVar4 = iStack_8d4;
      if (iVar3 == 0) {
        iStack_79c = iStack_8d4;
        puStack_790 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar3 = extraout_r1_06;
        iVar4 = extraout_r2_04;
      }
      puStack_790 = (undefined4 *)0x2d;
      iStack_798 = iVar4;
      UnityEngine.Transform::get_position(&uStack_8b4,iVar3,0);
      iStack_798 = iStack_8d4;
      puStack_790 = (undefined4 *)0x2e;
      uStack_940 = uStack_914;
      uStack_93c = uStack_8b4;
      uStack_938 = uStack_8b0;
      puStack_934 = (undefined4 *)uStack_8ac;
      uStack_930 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_8c0,0,iStack_8d8,uStack_910);
      iStack_798 = iStack_8d4;
      puStack_790 = (undefined4 *)0x2f;
      uStack_940 = uStack_8c0;
      uStack_93c = uStack_8bc;
      uStack_938 = uStack_8b8;
      puStack_934 = (undefined4 *)0x0;
      uVar21 = UnityEngine.Ray::_ctor(&iStack_7f8,uStack_8a8,uStack_8a4,uStack_8a0);
      uVar24 = *(undefined4 *)(iStack_7b0 + 0x58);
      iVar4 = *piStack_908;
      iVar3 = iStack_7f8;
      uVar16 = uStack_7f0;
      uVar22 = uStack_7ec;
      uVar2 = uStack_7e8;
      uVar5 = uStack_7e4;
      uVar20 = uStack_7f4;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iStack_8d8 = iStack_7f8;
        uStack_920 = uStack_7e4;
        uStack_91c = uStack_7e8;
        uStack_918 = uStack_7ec;
        uStack_914 = uStack_7f0;
        uStack_910 = uStack_7f4;
        iStack_798 = iStack_8d4;
        puStack_790 = (undefined4 *)0x30;
        uVar21 = func_0x00e97f1c();
        iVar4 = *piStack_908;
        iVar3 = iStack_8d8;
        uVar16 = uStack_914;
        uVar22 = uStack_918;
        uVar2 = uStack_91c;
        uVar5 = uStack_920;
        uVar20 = uStack_910;
      }
      puStack_934 = &uStack_824;
      iVar4 = *(int *)(iVar4 + 0x50);
      puStack_790 = (undefined4 *)0x31;
      uStack_928 = 0;
      uStack_92c = 1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f);
      uStack_940 = uVar22;
      uStack_93c = uVar2;
      uStack_938 = uVar5;
      uStack_930 = uVar24;
      iStack_798 = iStack_8d4;
      iVar4 = UnityEngine.Physics::Raycast(uVar21,0,iVar3,uVar20,uVar16);
      iVar3 = iStack_8d4;
      if (iVar4 == 1) {
        iStack_798 = iStack_8d4;
        puStack_790 = (undefined4 *)0x32;
        iVar3 = UnityEngine.RaycastHit::get_collider(&uStack_824,0);
        uVar23 = CONCAT44(iStack_8d4,iVar3);
        if (iVar3 == 0) {
          iStack_79c = iStack_8d4;
          puStack_790 = (undefined4 *)0x33;
          uVar23 = func_0x00e899f0();
        }
        iStack_798 = (int)((ulonglong)uVar23 >> 0x20);
        puStack_790 = (undefined4 *)0x34;
        iVar3 = UnityEngine.Component::get_gameObject((int)uVar23,0);
        uVar23 = CONCAT44(iStack_8d4,iVar3);
        if (iVar3 == 0) {
          iStack_79c = iStack_8d4;
          puStack_790 = (undefined4 *)0x35;
          uVar23 = func_0x00e899f0();
        }
        iStack_798 = (int)((ulonglong)uVar23 >> 0x20);
        puStack_790 = (undefined4 *)0x36;
        iStack_8d8 = UnityEngine.GameObject::get_layer((int)uVar23,0);
        iVar4 = *piStack_908;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iStack_798 = iStack_8d4;
          puStack_790 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar4 = *piStack_908;
        }
        iVar3 = iStack_8d4;
        if (iStack_8d8 == *(int *)(*(int *)(iVar4 + 0x50) + 0x24)) {
          uStack_910 = *(undefined4 *)(iStack_7b0 + 0x70);
          puStack_790 = (undefined4 *)0x38;
          iStack_798 = iStack_8d4;
          uStack_914 = Player::GetUserID(iStack_7a0,0);
          uStack_918 = *(uint *)(iStack_7b0 + 0x44);
          iStack_798 = iStack_8d4;
          puStack_790 = (undefined4 *)0x39;
          iStack_8d8 = func_0x00e919f4(*puStack_90c);
          iStack_798 = iStack_8d4;
          puStack_790 = (undefined4 *)0x3a;
          uStack_940 = uStack_918 & 0xff;
          uStack_93c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_8d8,(int)(short)uStack_910,uStack_914,0);
          if (((*(byte *)(*piStack_8fc + 0xad) & 1) != 0) && (*(int *)(*piStack_8fc + 0x60) == 0)) {
            iStack_798 = iStack_8d4;
            puStack_790 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_790 = (undefined4 *)0x3c;
          iStack_798 = iStack_8d4;
          iVar3 = GameApp::GetInstance(0,0);
          uVar23 = CONCAT44(iStack_8d4,iVar3);
          if (iVar3 == 0) {
            iStack_79c = iStack_8d4;
            puStack_790 = (undefined4 *)0x3d;
            uVar23 = func_0x00e899f0();
          }
          iStack_798 = (int)((ulonglong)uVar23 >> 0x20);
          puStack_790 = (undefined4 *)0x3e;
          iVar3 = GameApp::GetNetworkManager((int)uVar23,0);
          uVar23 = CONCAT44(iStack_8d4,iVar3);
          if (iVar3 == 0) {
            iStack_79c = iStack_8d4;
            puStack_790 = (undefined4 *)0x3f;
            uVar23 = func_0x00e899f0();
          }
          iStack_798 = (int)((ulonglong)uVar23 >> 0x20);
          puStack_790 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar23,iStack_8d8,0);
          iVar3 = iStack_8d4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__DoPenetrateDamage (ProjectileScript_o* __this, RemotePlayer_o* peneratePlayer, const MethodInfo* method);
// RVA 0xc4188

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::DoPenetrateDamage(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *unaff_r8;
  int *unaff_r10;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d8;
  uint uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 *puStack_7f4;
  undefined4 uStack_7f0;
  uint uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  uint uStack_7d8;
  uint uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 *puStack_7cc;
  int *piStack_7c8;
  undefined4 *puStack_7c4;
  undefined4 *puStack_7c0;
  int *piStack_7bc;
  undefined4 *puStack_7b8;
  undefined4 *puStack_7b4;
  int iStack_7b0;
  undefined4 *puStack_7ac;
  undefined4 *puStack_7a8;
  undefined4 *puStack_7a4;
  undefined4 *puStack_7a0;
  undefined4 *puStack_79c;
  int iStack_798;
  int iStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  uint uStack_788;
  uint uStack_784;
  uint uStack_780;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 uStack_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined8 uStack_75c;
  undefined4 uStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  int iStack_744;
  undefined4 uStack_740;
  uint uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  uint uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  uint uStack_718;
  uint uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  uint uStack_708;
  uint uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  uint uStack_6f8;
  uint uStack_6f4;
  undefined8 uStack_6f0;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  uint uStack_6dc;
  uint uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  uint uStack_6cc;
  uint uStack_6c8;
  undefined4 uStack_6c4;
  uint uStack_6c0;
  uint uStack_6bc;
  int iStack_6b8;
  undefined4 uStack_6b4;
  uint uStack_6b0;
  uint uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  uint uStack_698;
  uint uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  uint uStack_688;
  uint uStack_684;
  undefined4 uStack_680;
  undefined4 *puStack_67c;
  undefined4 uStack_678;
  undefined4 *puStack_674;
  int iStack_670;
  int iStack_66c;
  undefined4 uStack_668;
  int iStack_664;
  int iStack_660;
  int iStack_65c;
  int iStack_658;
  undefined1 auStack_654 [4];
  undefined4 *puStack_650;
  undefined *puStack_63c;
  int iStack_638;
  undefined1 *****pppppuStack_634;
  int iStack_630;
  undefined1 *puStack_62c;
  undefined8 uStack_620;
  undefined1 ****ppppuStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  uint uStack_5a8;
  undefined4 uStack_5a4;
  undefined8 *puStack_5a0;
  undefined4 uStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined8 uStack_560;
  undefined4 uStack_558;
  undefined8 uStack_554;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined8 uStack_530;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  int *piStack_4e0;
  int *piStack_4dc;
  int *piStack_4d8;
  int *piStack_4d4;
  int *piStack_4d0;
  int *piStack_4cc;
  undefined1 ***pppuStack_4c8;
  undefined4 uStack_4c4;
  int *piStack_4c0;
  int *piStack_4bc;
  int *piStack_4b8;
  int *piStack_4b4;
  int *piStack_4b0;
  uint uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 *puStack_49c;
  undefined4 *puStack_498;
  int *piStack_494;
  int *piStack_490;
  undefined4 *puStack_48c;
  int *piStack_488;
  int iStack_484;
  int iStack_480;
  int *piStack_47c;
  int *piStack_478;
  int *piStack_474;
  int *piStack_470;
  int iStack_46c;
  int iStack_468;
  int iStack_464;
  int *piStack_460;
  int *piStack_45c;
  int *piStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  int *piStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  int *piStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  int *piStack_41c;
  int *piStack_418;
  int *piStack_414;
  int *piStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  int *piStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  int *piStack_3d4;
  int iStack_3d0;
  int iStack_3cc;
  int iStack_3c8;
  int *piStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  int *piStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  int *piStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  int *piStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  int *piStack_384;
  int *piStack_380;
  int *piStack_37c;
  int *piStack_378;
  int *piStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int *piStack_368;
  int *piStack_364;
  int *piStack_360;
  int *piStack_35c;
  int *piStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int *piStack_34c;
  int *piStack_348;
  int *piStack_344;
  int *piStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  int *piStack_330;
  int *piStack_32c;
  int *piStack_328;
  int *piStack_324;
  int *piStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  int *piStack_314;
  int aiStack_310 [3];
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  int *piStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  int *piStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  int *piStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  int *piStack_29c;
  int iStack_298;
  char cStack_294;
  int *piStack_290;
  int *piStack_28c;
  int iStack_288;
  undefined1 auStack_284 [4];
  int *piStack_280;
  undefined *puStack_26c;
  int iStack_268;
  undefined1 ***pppuStack_264;
  int iStack_260;
  undefined1 *puStack_25c;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  int *piStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  uint uStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  int *piStack_190;
  undefined *puStack_17c;
  int iStack_178;
  undefined1 **ppuStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  int *piStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cad4;
  puStack_6c = (undefined1 *)&piStack_100;
  iStack_78 = iRam000c86ec + 0xc81c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000c86f0 | 1) + 0xc81d8;
  iStack_a4 = param_1;
  iStack_a0 = param_2;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar3;
    cRam0141cad4 = '\x01';
  }
  piVar13 = (int *)PTR_DAT_0127cb14;
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = &uStack_bc;
  uStack_bc = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  piStack_90 = (int *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_000c86c4:
    piStack_90 = (int *)uVar3;
    func_0x00e899f0();
LAB_000c86ca:
    piStack_90 = puVar16;
    func_0x00e899f0();
    piStack_90 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_90 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_90 = (int *)0xffffffff;
    iStack_9c = GameApp::GetGameWorld(iVar4,0);
    if (iStack_9c == 0) goto LAB_000c86ba;
    uVar3 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uStack_98 = GameWorld::GetPlayer(iStack_9c,0);
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000c86c4;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetGameMode(iVar4,0);
    if (iVar4 == 0) goto LAB_000c86ba;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameMode::IsVSMode(iVar4,0);
    if ((iVar4 != 1) || (*(char *)(iStack_a4 + 0x74) == '\0')) goto LAB_000c8686;
    piStack_ec = piVar13;
    if (*(int *)(iStack_a4 + 0xbc) == 0) goto LAB_000c86ba;
    piStack_90 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_cc,*(int *)(iStack_a4 + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d178;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_90 = (int *)0x4;
      iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_bc,*puStack_e8);
      if (iVar4 != 1) {
        piVar13 = (int *)0x0;
        break;
      }
      piStack_90 = (int *)0x5;
      piStack_e0 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                          get_Current(&uStack_bc,*puStack_e4);
      if (iStack_a0 == 0) {
        piStack_90 = (int *)0x1;
        func_0x00e899f0();
      }
      piStack_90 = (int *)0x2;
      iVar4 = Player::GetUserID(iStack_a0,0);
      piVar13 = piStack_e0;
      if (piStack_e0 == (int *)0x0) {
        piStack_90 = (int *)0x3;
        iVar4 = func_0x00e899f0();
      }
    } while (iVar4 != piVar13[2]);
    unaff_r10 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    puVar16 = (undefined4 *)0xffffffff;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    piStack_90 = (int *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar4 == 0) goto LAB_000c86ca;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac);
    uVar3 = 1;
    if (piVar13 == (int *)0x0) {
      if (iStack_a0 == 0) goto LAB_000c86ba;
      iVar7 = *(int *)(iStack_a4 + 0xbc);
      puVar16 = (undefined4 *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      unaff_r8 = (int *)Player::GetUserID(iStack_a0,0);
      piStack_90 = (int *)0xffffffff;
      iVar4 = UnityEngine.Time::get_time(0,0);
      piStack_90 = (int *)0xffffffff;
      piVar13 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_90 = (int *)0xffffffff;
      System.Object::_ctor(piVar13,0);
      piVar13[2] = (int)unaff_r8;
      piVar13[3] = iVar4;
      if (iVar7 == 0) goto LAB_000c86ca;
      piStack_90 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar7,piVar13,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = PenerateHitInfo::CouldHit(piVar13);
      if (iVar4 != 1) goto LAB_000c8686;
    }
    piVar15 = piStack_ec;
    puVar16 = (undefined4 *)0xffffffff;
    uVar3 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d4b8,0);
    if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    piVar13 = piVar15;
    if (iVar4 == 0) {
LAB_000c86ba:
      piStack_90 = (int *)0xffffffff;
      func_0x00e899f0();
      goto LAB_000c86c4;
    }
    uVar3 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetGameMode(iVar4,0);
    if (iVar4 == 0) goto LAB_000c86c4;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameMode::IsTeamMode(iVar4,0);
    if (iVar4 == 1) {
      if (iStack_a0 == 0) goto LAB_000c86ba;
      piStack_90 = (int *)0xffffffff;
      uVar3 = Player::GetUserID(iStack_a0,0);
      piStack_90 = (int *)0xffffffff;
      iVar4 = GameWorld::GetRemotePlayerByUserID(iStack_9c,uVar3,0);
      if (iVar4 == 0) goto LAB_000c8686;
      piStack_90 = (int *)0xffffffff;
      iVar4 = Player::IsSameTeam(iVar4,uStack_98,0);
      if (iVar4 != 0) goto LAB_000c8686;
    }
    uVar3 = 0xffffffff;
    if (iStack_a0 == 0) goto LAB_000c86ba;
    unaff_r8 = (int *)0xffffffff;
    piVar13 = (int *)(int)*(short *)(iStack_a4 + 0x70);
    piStack_90 = (int *)0xffffffff;
    puVar16 = (undefined4 *)Player::GetUserID(iStack_a0,0);
    unaff_r10 = (int *)(uint)*(byte *)(iStack_a4 + 0x44);
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    piStack_90 = (int *)0xffffffff;
    uStack_fc = 0;
    piStack_100 = unaff_r10;
    PlayerHitPlayerRequest::_ctor(uVar3,piVar13,puVar16,0);
    if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000c86ba;
    piVar13 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetNetworkManager(iVar4,0);
    if (iVar4 != 0) {
      piStack_90 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar4,uVar3,0);
LAB_000c8686:
      uVar3 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar3;
    }
  }
  piStack_90 = piVar13;
  func_0x00e899f0();
  uStack_19c = (uint)puVar16 >> 7;
  iStack_198 = extraout_r3 << 4;
  uStack_104 = 0xc86ed;
  puStack_16c = (undefined1 *)&piStack_1f0;
  iStack_178 = iRam000c8b34 + 0xc8730;
  uVar14 = (uint)bRam0141cadc;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam000c8b38 | 1) + 0xc8744;
  ppuStack_174 = &puStack_108;
  puStack_108 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_194);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    bRam0141cadc = 1;
  }
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar13 = &iStack_1b4;
  iStack_1b4 = 0;
  piStack_1e4 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_190 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_190 = (int *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    piStack_190 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    piStack_190 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    piStack_190 = piVar13;
    func_0x00e899f0();
    piStack_190 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_190 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_190 = (int *)0xffffffff;
    GameApp::GetGameWorld(iVar4,0);
    if (iStack_198 == 0) goto LAB_000c8acc;
    if (*(int *)(uStack_19c + 0xbc) == 0) goto LAB_000c8b06;
    piStack_190 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&iStack_1c4,*(int *)(uStack_19c + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    iStack_1b4 = iStack_1c4;
    uStack_1b0 = uStack_1c0;
    uStack_1ac = uStack_1bc;
    uStack_1a8 = uStack_1b8;
    puStack_1e0 = (undefined4 *)PTR_DAT_0127d178;
    puStack_1dc = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_190 = (int *)0x3;
      iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&iStack_1b4,*puStack_1e0);
      if (iVar4 != 1) {
        uVar14 = 0;
        break;
      }
      piStack_190 = (int *)0x4;
      uStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                             (&iStack_1b4,*puStack_1dc);
      piStack_190 = (int *)0x1;
      iVar4 = CMIGift::GetId(iStack_198,0);
      uVar14 = uStack_1d8;
      if (uStack_1d8 == 0) {
        piStack_190 = (int *)0x2;
        iVar4 = func_0x00e899f0();
      }
    } while (iVar4 != *(int *)(uVar14 + 8));
    unaff_r10 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    piVar13 = (int *)0xffffffff;
    iStack_1d4 = iStack_1b4;
    uStack_1d0 = uStack_1b0;
    uStack_1cc = uStack_1ac;
    uStack_1c8 = uStack_1a8;
    piStack_190 = (int *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar4 == 0) goto LAB_000c8b10;
    piStack_190 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_190 = (int *)0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    if (uVar14 == 0) {
      piVar13 = (int *)0xffffffff;
      iVar4 = *(int *)(uStack_19c + 0xbc);
      piStack_190 = (int *)0xffffffff;
      unaff_r8 = (int *)CMIGift::GetId(iStack_198,0);
      piStack_190 = (int *)0xffffffff;
      uVar3 = UnityEngine.Time::get_time(0,0);
      piStack_190 = (int *)0xffffffff;
      uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_190 = (int *)0xffffffff;
      System.Object::_ctor(uVar14,0);
      *(int **)(uVar14 + 8) = unaff_r8;
      *(undefined4 *)(uVar14 + 0xc) = uVar3;
      if (iVar4 == 0) goto LAB_000c8b10;
      piStack_190 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar4,uVar14,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_190 = (int *)0xffffffff;
      iVar4 = PenerateHitInfo::CouldHit(uVar14);
      if (iVar4 != 1) goto LAB_000c8acc;
    }
    unaff_r8 = (int *)0xffffffff;
    uVar14 = (uint)*(short *)(uStack_19c + 0x70);
    piStack_190 = (int *)0xffffffff;
    piVar13 = (int *)CMIGift::GetId(iStack_198,0);
    unaff_r10 = (int *)(uint)*(byte *)(uStack_19c + 0x44);
    piStack_190 = (int *)0xffffffff;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    piStack_190 = (int *)0xffffffff;
    uStack_1ec = 0;
    piStack_1f0 = unaff_r10;
    PlayerHitItemRequest::_ctor(uVar3,uVar14,piVar13,0);
    if (((*(byte *)(*piStack_1e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e4 + 0x60) == 0)) {
      piStack_190 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_190 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000c8b06;
    uVar14 = 0xffffffff;
    piStack_190 = (int *)0xffffffff;
    iVar4 = GameApp::GetNetworkManager(iVar4,0);
    if (iVar4 != 0) {
      piStack_190 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar4,uVar3,0);
LAB_000c8acc:
      uVar3 = __Unwind_SjLj_Unregister(auStack_194);
      return uVar3;
    }
  }
  piStack_190 = (int *)uVar14;
  piStack_29c = (int *)func_0x00e899f0();
  cVar2 = cRam0141cac8;
  piVar10 = (int *)(extraout_r3_00 * 0x10);
  uStack_1f4 = 0xc8b33;
  puStack_25c = (undefined1 *)&piStack_4c0;
  piVar15 = (int *)0x141cac8;
  iStack_268 = _DAT_000c9758 + 0xc8b80;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  iStack_260 = (_DAT_000c975c | 1) + 0xc8b90;
  pppuStack_264 = &ppuStack_1f8;
  ppuStack_1f8 = &puStack_108;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar2 == '\0') {
    piVar13 = (int *)0xffffffff;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar3;
    piStack_280 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    cRam0141cac8 = '\x01';
  }
  uStack_2f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_2ec = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_2b4 = 0;
  uStack_2cc = 0;
  piStack_2b8 = (int *)0x0;
  uStack_2e8 = 0;
  uStack_300 = 0;
  uStack_304 = 0;
  piStack_2bc = (int *)0x0;
  iStack_2f8 = 0;
  uStack_2fc = 0;
  uStack_2e4 = uStack_2f4;
  uStack_2e0 = uStack_2f0;
  piStack_2dc = piStack_2ec;
  uStack_2d8 = uStack_2f4;
  uStack_2d4 = uStack_2f0;
  piStack_2d0 = piStack_2ec;
  uStack_2c8 = uStack_2f4;
  uStack_2c4 = uStack_2f0;
  piStack_2c0 = piStack_2ec;
  uStack_2b0 = uStack_2f4;
  uStack_2ac = uStack_2f0;
  piStack_2a8 = piStack_2ec;
  if ((char)piStack_29c[0x32] != '\0') goto LAB_000ca068;
  piVar6 = unaff_r10;
  piVar5 = piVar10;
  if (piStack_29c[0x11] == 10 || piStack_29c[0x11] == 0x28) {
    piVar11 = (int *)0xffffffff;
    piStack_280 = (int *)0xffffffff;
    piVar15 = (int *)0x0;
    iVar4 = UnityEngine.Component::get_transform(piStack_29c,0);
    if (iVar4 != 0) {
      piStack_280 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_310,iVar4,0);
      piVar13 = piStack_29c;
      piStack_29c[0x16] = aiStack_310[0];
      piStack_280 = (int *)0xffffffff;
      piStack_4c0 = (int *)0x0;
      iVar4 = UnityEngine.Mathf::Clamp(aiStack_310[0],0,aiStack_310[0],0x40a00000,0x41200000);
      piVar13[0x16] = iVar4;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_280 = piVar11;
    func_0x00e899f0();
    piVar8 = piVar15;
LAB_000ca0ac:
    piVar15 = piVar8;
    piStack_280 = piVar13;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_490 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_280 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar11 = (int *)0xffffffff;
    piStack_280 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000ca0a6;
    piStack_280 = (int *)0xffffffff;
    iStack_298 = GameApp::GetGameWorld(iVar4,0);
    if (iStack_298 == 0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_280 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_298,0);
    piStack_280 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000ca0a6;
    piStack_280 = (int *)0xffffffff;
    iVar4 = GameApp::GetGameMode(iVar4,0);
    if (iVar4 == 0) {
LAB_000ca09c:
      piStack_280 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar6 = unaff_r10;
      piVar5 = piVar10;
      goto LAB_000ca0a6;
    }
    piStack_280 = (int *)0xffffffff;
    iVar4 = GameMode::IsVSMode(iVar4,0);
    if ((iVar4 == 1) && ((char)piStack_29c[0x1d] != '\0')) {
      if (piVar10 == (int *)0x0) goto LAB_000ca09c;
      piVar11 = (int *)0xffffffff;
      piStack_280 = (int *)0xffffffff;
      iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar4 == 0) goto LAB_000ca0a6;
      piStack_280 = (int *)0xffffffff;
      piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
      piVar11 = (int *)PTR_DAT_0127cc1c;
      iVar4 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        piStack_280 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar4 = *piVar11;
      }
      if (piVar15 == *(int **)(*(int *)(iVar4 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar4 = piStack_29c[0x11];
    if (iVar4 == 3 || iVar4 == 0xe) {
      piStack_470 = *(int **)PTR_DAT_0127d534;
    }
    else {
      piStack_470 = (int *)PTR_DAT_0127d4b4;
      if (iVar4 == 0x13) {
        piStack_470 = (int *)PTR_DAT_0127d504;
      }
      if (iVar4 == 0x15) {
        piStack_470 = (int *)PTR_DAT_0127d508;
      }
      piStack_470 = (int *)*piStack_470;
      if (iVar4 == 0x10) {
        piStack_280 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        unaff_r10 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar6;
        }
        unaff_r8 = piVar10;
        if (piStack_29c[0xc] == 0) goto LAB_000ca09c;
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_31c,piStack_29c[0xc],0);
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_32c,0,0);
        piStack_280 = (int *)0xffffffff;
        piStack_4c0 = piStack_314;
        piStack_4bc = piStack_32c;
        piStack_4b8 = piStack_328;
        piStack_4b4 = piStack_324;
        piStack_4b0 = piStack_320;
        uStack_4ac = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_31c,uStack_318);
        piVar11 = piStack_324;
        piVar15 = piStack_314;
        piVar13 = piStack_320;
      }
    }
    if (*(char *)((int)piStack_29c + 0x77) != '\0') {
      if (piVar10 != (int *)0x0) {
        piVar11 = (int *)0xffffffff;
        piStack_280 = (int *)0xffffffff;
        iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar6 = unaff_r10;
        if (iVar4 == 0) goto LAB_000ca0a6;
        piStack_280 = (int *)0xffffffff;
        piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
        piVar11 = (int *)PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          piStack_280 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *piVar11;
        }
        if (piVar13 != *(int **)(*(int *)(iVar4 + 0x50) + 4)) {
          piVar15 = (int *)0xffffffff;
          piStack_280 = (int *)0xffffffff;
          iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
          unaff_r8 = piVar10;
          if (iVar4 != 0) {
            piStack_280 = (int *)0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
            iVar4 = *piVar11;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              piStack_280 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar4 = *piVar11;
            }
            piVar15 = (int *)0xffffffff;
            unaff_r10 = (int *)0x0;
            piVar13 = *(int **)(*(int *)(iVar4 + 0x50) + 0x10);
            piStack_280 = (int *)0xffffffff;
            iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
            piVar6 = unaff_r10;
            if (iVar4 != 0) {
              piStack_280 = (int *)0xffffffff;
              iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
              if (iVar4 != *(int *)(*(int *)(*piVar11 + 0x50) + 8) && piVar5 != piVar13)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar11 = (int *)0xffffffff;
        piStack_280 = (int *)0xffffffff;
        iVar4 = ReflectBack(piStack_29c);
        if (iVar4 != 0) goto LAB_000ca068;
        piStack_280 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_470,0);
        unaff_r10 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar6;
        }
        unaff_r8 = piVar10;
        if (piStack_29c[0xc] != 0) {
          piStack_280 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_338,piStack_29c[0xc],0);
          piStack_280 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_348,0,0);
          piStack_280 = (int *)0xffffffff;
          piStack_4c0 = piStack_330;
          piStack_4bc = piStack_348;
          piStack_4b8 = piStack_344;
          piStack_4b4 = piStack_340;
          piStack_4b0 = piStack_33c;
          uStack_4ac = 0;
          UnityEngine.Object::Instantiate(0,unaff_r10,uStack_338,uStack_334);
          piStack_280 = (int *)0xffffffff;
          uVar3 = UnityEngine.Component::get_gameObject(piStack_29c,0);
          piStack_280 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar3,0);
          unaff_r10 = (int *)0x1;
          *(undefined1 *)(piStack_29c + 0x32) = 1;
          piVar11 = piStack_330;
          piVar15 = piStack_340;
          piVar13 = piStack_33c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (int *)0x0;
LAB_000c90c0:
    if (piStack_29c[0x1e] == 0) {
LAB_000c9248:
      cStack_294 = (char)unaff_r10;
      if (*(char *)((int)piStack_29c + 0x76) == '\0') {
        piStack_280 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_470,0);
        unaff_r10 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar6;
        }
        unaff_r8 = piVar10;
        if (piStack_29c[0xc] == 0) goto LAB_000ca09c;
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_370,piStack_29c[0xc],0);
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_380,0,0);
        piStack_280 = (int *)0xffffffff;
        piStack_4c0 = piStack_368;
        piStack_4bc = piStack_380;
        piStack_4b8 = piStack_37c;
        piStack_4b4 = piStack_378;
        piStack_4b0 = piStack_374;
        uStack_4ac = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_370,uStack_36c);
        piStack_280 = (int *)0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(piStack_29c,0);
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar3,0);
        *(undefined1 *)(piStack_29c + 0x32) = 1;
      }
      else if (*(char *)((int)piStack_29c + 0x77) == '\0') {
        if (piVar10 == (int *)0x0) goto LAB_000ca09c;
        piVar11 = (int *)0xffffffff;
        piStack_280 = (int *)0xffffffff;
        iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar6 = unaff_r10;
        piVar5 = piVar10;
        if (iVar4 == 0) goto LAB_000ca0a6;
        piStack_280 = (int *)0xffffffff;
        piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
        piVar13 = (int *)PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          piStack_280 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *piVar13;
        }
        if (piVar15 != *(int **)(*(int *)(iVar4 + 0x50) + 4)) {
          piVar11 = (int *)0xffffffff;
          piStack_280 = (int *)0xffffffff;
          iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
          if (iVar4 == 0) goto LAB_000ca0a6;
          piStack_280 = (int *)0xffffffff;
          piVar15 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
          iVar4 = *piVar13;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_280 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar13;
          }
          if (piVar15 != *(int **)(*(int *)(iVar4 + 0x50) + 0x10)) {
            piVar11 = (int *)0xffffffff;
            piStack_280 = (int *)0xffffffff;
            iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
            if (iVar4 == 0) goto LAB_000ca0a6;
            piStack_280 = (int *)0xffffffff;
            iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
            iVar7 = *piVar13;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              piStack_280 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar7 = *piVar13;
            }
            if (iVar4 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_280 = (int *)0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(piStack_29c,0);
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar3,0);
        *(undefined1 *)(piStack_29c + 0x32) = 1;
      }
LAB_000c94be:
      piVar13 = (int *)0xffffffff;
      piStack_280 = (int *)0xffffffff;
      piVar11 = (int *)0x0;
      piVar8 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_280 = (int *)0xffffffff;
      piStack_290 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_280 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_290,0);
      unaff_r8 = &iStack_2b4;
      piVar6 = unaff_r10;
      piVar5 = piVar10;
      if (piStack_290 == (int *)0x0) goto LAB_000ca0ac;
      piStack_290[5] = piStack_29c[0x1c];
      piVar11 = (int *)(uint)((int)piVar8 < 0x50);
      *(bool *)(piStack_290 + 10) = (int)piVar8 < 0x50;
      *(char *)((int)piStack_290 + 0x29) = (char)piStack_29c[0x1d];
      piStack_290[6] = piStack_29c[0x11];
      piVar15 = piVar8;
      if (*(char *)((int)piStack_29c + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_280 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar11 = (int *)0xffffffff;
        piStack_280 = (int *)0xffffffff;
        piStack_28c = (int *)Enemy::GetEnemyByCollider(0,piVar10,0);
        if (piStack_28c == (int *)0x0) goto LAB_000ca0a6;
        piStack_280 = (int *)0xffffffff;
        iVar4 = UnityEngine.Object::get_name(piStack_28c,0);
        if (iVar4 == 0) goto LAB_000ca09c;
        piVar10 = (int *)0xffffffff;
        piStack_280 = (int *)0xffffffff;
        iVar4 = System.String::StartsWith(iVar4,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar4 == 1) {
          if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) && (*(int *)(*piStack_490 + 0x60) == 0)) {
            piStack_280 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar13 = (int *)0xffffffff;
          piStack_280 = (int *)0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          piVar15 = piStack_28c;
          piVar5 = piVar10;
          if (iVar4 == 0) goto LAB_000ca0ac;
          piStack_280 = (int *)0xffffffff;
          piVar11 = (int *)GameApp::GetGameWorld(iVar4,0);
          piStack_280 = (int *)0xffffffff;
          uVar3 = UnityEngine.Object::get_name(piVar15,0);
          if (piVar11 != (int *)0x0) {
            piStack_280 = (int *)0xffffffff;
            iStack_288 = GameWorld::GetEnemyByID(piVar11,uVar3,0);
            if (iStack_288 == 0) goto LAB_000c9850;
            if (piStack_29c[0x2f] != 0) {
              piVar11 = &iStack_390;
              piStack_280 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar11,piStack_29c[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_2b4 = iStack_390;
              uStack_2b0 = uStack_38c;
              uStack_2ac = uStack_388;
              piStack_2a8 = piStack_384;
              piStack_478 = (int *)PTR_DAT_0127d178;
              piStack_474 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_280 = (int *)0x3;
                iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&iStack_2b4,*piStack_478);
                if (iVar4 != 1) {
                  piVar8 = (int *)0x0;
                  break;
                }
                piStack_280 = (int *)0x4;
                piStack_470 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_2b4,*piStack_474);
                piStack_280 = (int *)0x1;
                iVar4 = Enemy::get_EnemyID(iStack_288,0);
                piVar8 = piStack_470;
                if (piStack_470 == (int *)0x0) {
                  piStack_280 = (int *)0x2;
                  iVar4 = func_0x00e899f0();
                }
              } while (iVar4 != piVar8[2]);
              piVar6 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              piVar13 = (int *)0xffffffff;
              iStack_3a0 = iStack_2b4;
              uStack_39c = uStack_2b0;
              uStack_398 = uStack_2ac;
              piStack_394 = piStack_2a8;
              piStack_280 = (int *)0xffffffff;
              iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar4 != 0) {
                piStack_280 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_2a4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_280 = (int *)0xffffffff;
                (*(code *)*puStack_2a0)(uStack_2a4);
                piVar11 = (int *)0x1;
                if (piVar8 == (int *)0x0) {
                  piVar13 = (int *)0xffffffff;
                  piVar11 = (int *)piStack_29c[0x2f];
                  piStack_280 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_288,0);
                  piStack_280 = (int *)0xffffffff;
                  piVar5 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_280 = (int *)0xffffffff;
                  piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_280 = (int *)0xffffffff;
                  System.Object::_ctor(piVar8,0);
                  piVar8[2] = (int)unaff_r8;
                  piVar8[3] = (int)piVar5;
                  if (piVar11 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_280 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar11,piVar8,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_280 = (int *)0xffffffff;
                  iVar4 = PenerateHitInfo::CouldHit(piVar8);
                  unaff_r10 = piVar6;
                  if (iVar4 != 1) goto LAB_000c9850;
                }
                piVar13 = (int *)0xffffffff;
                piVar15 = (int *)0xffffffff;
                piStack_280 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar4 = Enemy::GetTransform(iStack_288,0);
                unaff_r10 = piStack_290;
                piVar5 = (int *)0xffffffff;
                if (iVar4 == 0) goto LAB_000ca0b2;
                piStack_280 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_3ac,iVar4,0);
                piStack_280 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_3b8,0,0);
                piStack_280 = (int *)0xffffffff;
                piStack_4c0 = piStack_3b0;
                piStack_4bc = (int *)0x40000000;
                piStack_4b8 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_3c4,0,uStack_3b8,uStack_3b4);
                piStack_280 = (int *)0xffffffff;
                piStack_4c0 = piStack_3a4;
                piStack_4bc = piStack_3c4;
                piStack_4b8 = piStack_3c0;
                piStack_4b4 = piStack_3bc;
                piStack_4b0 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_3d0,0,uStack_3ac,uStack_3a8);
                piStack_290[9] = iStack_3c8;
                piStack_290[7] = iStack_3d0;
                piStack_290[8] = iStack_3cc;
                piStack_280 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_288,unaff_r10,0);
                piVar13 = piStack_3c0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          piVar10 = (int *)0xffffffff;
          piStack_280 = (int *)0xffffffff;
          iVar4 = UnityEngine.GameObject::get_layer(piStack_28c,0);
          piVar15 = (int *)PTR_DAT_0127cc1c;
          iVar7 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            piStack_280 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar7 = *piVar15;
          }
          if (iVar4 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
            piStack_280 = (int *)0xffffffff;
            uVar3 = UnityEngine.Object::get_name(piStack_28c,0);
            piStack_280 = (int *)0xffffffff;
            uVar3 = System.Int32::Parse(0,uVar3,0);
            piStack_280 = (int *)0xffffffff;
            iVar4 = GameWorld::GetRemotePlayerByUserID(iStack_298,uVar3,0);
            if (iVar4 != 0) {
              piStack_280 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_29c);
            }
          }
          piStack_280 = (int *)0xffffffff;
          piVar11 = (int *)UnityEngine.GameObject::get_layer(piStack_28c,0);
          iVar4 = *piVar15;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_280 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar15;
          }
          if (piVar11 != *(int **)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) && (*(int *)(*piStack_490 + 0x60) == 0)) {
            piStack_280 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar11 = (int *)0xffffffff;
          piStack_280 = (int *)0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          piVar6 = unaff_r10;
          piVar5 = piVar10;
          if (iVar4 == 0) goto LAB_000ca0a6;
          piStack_280 = (int *)0xffffffff;
          iVar4 = GameApp::GetGameMode(iVar4,0);
          if (iVar4 != 0) {
            piStack_280 = (int *)0xffffffff;
            iVar4 = GameMode::get_ModePlay(iVar4,0);
            if ((iVar4 == 9) && ((char)piStack_29c[0x1d] != '\0')) {
              piVar15 = (int *)0xffffffff;
              piStack_280 = (int *)0xffffffff;
              uVar3 = UnityEngine.Object::get_name(piStack_28c,0);
              piStack_280 = (int *)0xffffffff;
              piVar11 = (int *)CMIGift::GetIdByName(0,uVar3,0);
              if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_490 + 0x60) == 0)) {
                piStack_280 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_280 = (int *)0xffffffff;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 == 0) goto LAB_000ca09c;
              piVar15 = (int *)0xffffffff;
              piStack_280 = (int *)0xffffffff;
              iVar4 = GameApp::GetGameWorld(iVar4,0);
              if (iVar4 == 0) goto LAB_000ca0b2;
              piStack_280 = (int *)0xffffffff;
              iVar4 = GameWorld::GetGiftWithId(iVar4,piVar11,0);
              if (iVar4 != 0) {
                piStack_280 = (int *)0xffffffff;
                DoGiftDamage(piStack_29c);
              }
            }
LAB_000c99be:
            if (cStack_294 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_29c[0x31] == 0) {
LAB_000c9a36:
        if (piStack_29c[0xc] != 0) {
          piStack_280 = (int *)0xffffffff;
          piVar15 = (int *)0x0;
          uVar3 = UnityEngine.Transform::get_position(&uStack_3e8,piStack_29c[0xc],0);
          unaff_r10 = (int *)PTR_DAT_0127cc1c;
          piStack_478 = (int *)PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          piVar6 = (int *)piStack_29c[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar6);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_280 = (int *)0xffffffff;
            uVar3 = func_0x00e97f1c();
            iVar4 = *unaff_r10;
          }
          piStack_280 = (int *)0xffffffff;
          piVar13 = (int *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0xc) & 0x1f));
          piVar11 = (int *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x40) & 0x1f) | (uint)piVar13);
          piStack_4b8 = (int *)0x0;
          piStack_4c0 = piVar6;
          piStack_4bc = piVar11;
          iStack_484 = UnityEngine.Physics::OverlapSphere(uVar3,0,uStack_3e8,uStack_3e4,uStack_3e0);
          if (iStack_484 != 0) {
            iStack_480 = iStack_484 + 0x10;
            piStack_494 = piStack_290 + 7;
            piVar11 = (int *)0x0;
            piStack_488 = (int *)PTR_DAT_0127cac4;
            puStack_48c = (undefined4 *)PTR_DAT_0127cf98;
            puStack_498 = (undefined4 *)PTR_DAT_0127d268;
            puStack_49c = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              piVar10 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_484 + 0xc) <= (int)piVar11) break;
              if (*(int **)(iStack_484 + 0xc) <= piVar11) {
                piStack_280 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_280 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar15 = *(int **)(iStack_480 + (int)piVar11 * 4);
              piStack_280 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piStack_29c,0);
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_280 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_3f4,iVar4,0);
              if (piVar15 == (int *)0x0) goto LAB_000ca09c;
              piStack_280 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piVar15,0);
              piVar6 = piStack_29c;
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_280 = (int *)0xffffffff;
              piStack_474 = piVar11;
              piStack_470 = piVar15;
              UnityEngine.Transform::get_position(&uStack_400,iVar4,0);
              piStack_280 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piVar6,0);
              piVar5 = piStack_29c;
              piVar13 = piVar6;
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_280 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_40c,iVar4,0);
              piVar13 = (int *)0x0;
              piStack_280 = (int *)0xffffffff;
              piStack_4c0 = piStack_3f8;
              piStack_4bc = (int *)uStack_40c;
              piStack_4b8 = (int *)uStack_408;
              piStack_4b4 = (int *)uStack_404;
              piStack_4b0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_418,0,uStack_400,uStack_3fc);
              piVar11 = piStack_410;
              piVar15 = piStack_414;
              piStack_280 = (int *)0xffffffff;
              piStack_4c0 = piStack_418;
              piStack_4bc = piStack_414;
              piStack_4b8 = piStack_410;
              piStack_4b4 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_2cc,uStack_3f4,uStack_3f0,uStack_3ec);
              piStack_280 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piVar5,0);
              unaff_r8 = piVar5;
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_280 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_424,iVar4,0);
              piStack_280 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piStack_470,0);
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_280 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_430,iVar4,0);
              piStack_280 = (int *)0xffffffff;
              piStack_4c0 = piStack_41c;
              piStack_4bc = (int *)uStack_430;
              piStack_4b8 = (int *)uStack_42c;
              piStack_4b4 = (int *)uStack_428;
              piStack_4b0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_43c,0,uStack_424,uStack_420);
              uStack_2fc = uStack_434;
              uStack_304 = uStack_43c;
              uStack_300 = uStack_438;
              piStack_280 = (int *)0xffffffff;
              fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_304,0);
              piVar10 = piStack_2bc;
              piVar15 = piStack_2c0;
              uVar18 = uStack_2c4;
              uVar17 = uStack_2c8;
              uVar3 = uStack_2cc;
              iVar4 = *unaff_r10;
              piVar6 = piStack_2b8;
              if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
                piStack_47c = piStack_2b8;
                if (*(int *)(iVar4 + 0x60) == 0) {
                  piStack_280 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar4,0xffffffff,uStack_2c8,uStack_2c4);
                  iVar4 = *piStack_478;
                }
                unaff_r8 = piVar10;
                piVar6 = piStack_47c;
              }
              iVar4 = *(int *)(iVar4 + 0x50);
              piStack_4b0 = (int *)SQRT(fVar9);
              piStack_280 = (int *)0xffffffff;
              uStack_4a8 = 0;
              piStack_4b4 = &iStack_2f8;
              piVar13 = (int *)0x1;
              piStack_4c0 = piVar15;
              piStack_4bc = piVar10;
              piVar10 = (int *)0xffffffff;
              piVar11 = (int *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar4 + 4) & 0x1f));
              piVar15 = (int *)(1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | (uint)piVar11);
              uStack_4ac = 1 << (*(uint *)(iVar4 + 0x40) & 0x1f) | (uint)piVar15;
              piStack_4b8 = piVar6;
              iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar17,uVar18);
              unaff_r10 = piStack_478;
              if (iVar4 == 1) {
                piStack_280 = (int *)0xffffffff;
                iVar4 = UnityEngine.RaycastHit::get_collider(&iStack_2f8,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_280 = (int *)0xffffffff;
                iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_280 = (int *)0xffffffff;
                piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
                iVar4 = *unaff_r10;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  piStack_280 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar4 = *unaff_r10;
                }
                if (piVar13 == *(int **)(*(int *)(iVar4 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_280 = (int *)0xffffffff;
                iVar4 = UnityEngine.RaycastHit::get_collider(&iStack_2f8,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_280 = (int *)0xffffffff;
                iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_280 = (int *)0xffffffff;
                piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
                iVar4 = *unaff_r10;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  piStack_280 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar4 = *unaff_r10;
                }
                if (piVar13 == *(int **)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_488 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_488 + 0x60) == 0)) {
                  piStack_280 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_280 = (int *)0xffffffff;
                piVar15 = (int *)Enemy::GetEnemyByCollider(0,piStack_470,0);
                if (piVar15 == (int *)0x0) goto LAB_000ca09c;
                piStack_280 = (int *)0xffffffff;
                iVar4 = UnityEngine.Object::get_name(piVar15,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_280 = (int *)0xffffffff;
                iVar4 = System.String::StartsWith(iVar4,*puStack_48c,0);
                if (iVar4 == 1) {
                  if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_490 + 0x60) == 0)) {
                    piStack_280 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_280 = (int *)0xffffffff;
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_000ca09c;
                  piStack_280 = (int *)0xffffffff;
                  piVar13 = (int *)GameApp::GetGameWorld(iVar4,0);
                  piStack_280 = (int *)0xffffffff;
                  uVar3 = UnityEngine.Object::get_name(piVar15,0);
                  if (piVar13 == (int *)0x0) goto LAB_000ca09c;
                  piStack_280 = (int *)0xffffffff;
                  piVar15 = (int *)GameWorld::GetEnemyByID(piVar13,uVar3,0);
                  if (piVar15 != (int *)0x0) {
                    if (piStack_29c[0x30] == 0) goto LAB_000ca09c;
                    piStack_280 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_2a4,8);
                    piStack_280 = (int *)0xffffffff;
                    iVar4 = (*(code *)*puStack_2a0)(uStack_2a4,piVar15);
                    if (iVar4 == 0) {
                      piStack_280 = (int *)0xffffffff;
                      iVar4 = Enemy::GetTransform(piVar15,0);
                      if (iVar4 == 0) goto LAB_000ca09c;
                      piStack_470 = piStack_290;
                      piStack_280 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_448,iVar4,0);
                      piStack_280 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_454,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_280 = (int *)0xffffffff;
                      piStack_4c0 = piStack_44c;
                      piStack_4bc = (int *)0x40000000;
                      piStack_4b8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_460,0,uStack_454,uStack_450);
                      piVar13 = piStack_458;
                      piVar11 = piStack_45c;
                      piStack_280 = (int *)0xffffffff;
                      piStack_4c0 = piStack_440;
                      piStack_4bc = piStack_460;
                      piStack_4b8 = piStack_45c;
                      piStack_4b4 = piStack_458;
                      piStack_4b0 = (int *)0x0;
                      piVar10 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_46c,0,uStack_448,uStack_444);
                      piStack_494[2] = iStack_464;
                      *piStack_494 = iStack_46c;
                      piStack_494[1] = iStack_468;
                      piStack_280 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar15,piStack_470,0);
                      if (piStack_29c[0x30] == 0) goto LAB_000ca09c;
                      piStack_280 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_29c[0x30],piVar15,*puStack_498);
                    }
                  }
                }
                else {
                  piStack_280 = (int *)0xffffffff;
                  piVar13 = (int *)UnityEngine.GameObject::get_layer(piVar15,0);
                  iVar4 = *unaff_r10;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    piStack_280 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar4 = *unaff_r10;
                  }
                  if (piVar13 == *(int **)(*(int *)(iVar4 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_490 + 0x60) == 0)) {
                      piStack_280 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_280 = (int *)0xffffffff;
                    iVar4 = GameApp::GetInstance(0,0);
                    if (iVar4 == 0) goto LAB_000ca09c;
                    piStack_280 = (int *)0xffffffff;
                    iVar4 = GameApp::GetGameMode(iVar4,0);
                    if (iVar4 == 0) goto LAB_000ca09c;
                    piStack_280 = (int *)0xffffffff;
                    iVar4 = GameMode::get_ModePlay(iVar4,0);
                    if ((iVar4 == 9) && ((char)piStack_29c[0x1d] != '\0')) {
                      piStack_280 = (int *)0xffffffff;
                      uVar3 = UnityEngine.Object::get_name(piVar15,0);
                      piStack_280 = (int *)0xffffffff;
                      piVar13 = (int *)CMIGift::GetIdByName(0,uVar3,0);
                      piVar15 = (int *)(int)(short)piStack_29c[0x1c];
                      piVar11 = (int *)(uint)*(byte *)(piStack_29c + 0x11);
                      piStack_280 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_49c);
                      piStack_280 = (int *)0xffffffff;
                      piStack_4bc = (int *)0x0;
                      piStack_4c0 = piVar11;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar15,piVar13,0);
                      if (((*(byte *)(*piStack_490 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_490 + 0x60) == 0)) {
                        piStack_280 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_280 = (int *)0xffffffff;
                      iVar4 = GameApp::GetInstance(0,0);
                      if (iVar4 == 0) goto LAB_000ca09c;
                      piStack_280 = (int *)0xffffffff;
                      iVar4 = GameApp::GetNetworkManager(iVar4,0);
                      if (iVar4 == 0) goto LAB_000ca09c;
                      piStack_280 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar4,unaff_r8,0);
                    }
                  }
                }
              }
              piVar11 = (int *)((int)piStack_474 + 1);
            }
            piStack_280 = (int *)0xffffffff;
            DoVSDamage(piStack_29c);
LAB_000ca068:
            uVar3 = __Unwind_SjLj_Unregister(auStack_284);
            return uVar3;
          }
        }
        goto LAB_000ca09c;
      }
      piVar13 = (int *)0xffffffff;
      piStack_280 = (int *)0xffffffff;
      piVar11 = (int *)AudioManager::GetInstance(0,0);
      piVar8 = piVar15;
      piVar6 = unaff_r10;
      piVar5 = piVar10;
      if (piStack_29c[0x31] != 0) {
        piStack_280 = (int *)0xffffffff;
        piVar15 = (int *)Weapon::get_ExplodeSoundName(piStack_29c[0x31],0);
        piStack_280 = (int *)0xffffffff;
        iVar4 = UnityEngine.Component::get_transform(piStack_29c,0);
        if (iVar4 == 0) goto LAB_000ca09c;
        piVar13 = (int *)0xffffffff;
        piStack_280 = (int *)0xffffffff;
        piVar5 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_3dc,iVar4,0);
        piVar8 = piVar15;
        if (piVar11 != (int *)0x0) {
          piStack_280 = (int *)0xffffffff;
          piStack_4c0 = piStack_3d4;
          piStack_4bc = (int *)0x0;
          AudioManager::PlaySoundAt(piVar11,piVar15,uStack_3dc,uStack_3d8);
          unaff_r10 = piStack_3d4;
          piVar10 = piVar5;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (piVar10 == (int *)0x0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_280 = (int *)0xffffffff;
    iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
    piVar6 = unaff_r10;
    piVar5 = piVar10;
    if (iVar4 == 0) goto LAB_000ca0a6;
    piStack_280 = (int *)0xffffffff;
    piVar13 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
    piVar11 = (int *)PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      piStack_280 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar4 = *piVar11;
    }
    if (piVar13 == *(int **)(*(int *)(iVar4 + 0x50) + 4)) {
LAB_000c919c:
      piVar11 = (int *)0xffffffff;
      piStack_280 = (int *)0xffffffff;
      iVar4 = ReflectBackForTime(piStack_29c);
      if (iVar4 != 0) goto LAB_000ca068;
      piStack_280 = (int *)0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_470,0);
      unaff_r10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar6;
      }
      unaff_r8 = piVar10;
      if (piStack_29c[0xc] != 0) {
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_354,piStack_29c[0xc],0);
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_364,0,0);
        piStack_280 = (int *)0xffffffff;
        piStack_4c0 = piStack_34c;
        piStack_4bc = piStack_364;
        piStack_4b8 = piStack_360;
        piStack_4b4 = piStack_35c;
        piStack_4b0 = piStack_358;
        uStack_4ac = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_354,uStack_350);
        piStack_280 = (int *)0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(piStack_29c,0);
        piStack_280 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar3,0);
        unaff_r10 = (int *)0x1;
        *(undefined1 *)(piStack_29c + 0x32) = 1;
        piVar11 = piStack_34c;
        piVar15 = piStack_35c;
        piVar13 = piStack_358;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar15 = (int *)0xffffffff;
    piStack_280 = (int *)0xffffffff;
    iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
    if (iVar4 != 0) {
      piStack_280 = (int *)0xffffffff;
      piStack_474 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
      iVar4 = *piVar11;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        piStack_280 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar4 = *piVar11;
      }
      piVar15 = (int *)0xffffffff;
      piVar13 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar4 + 0x50) + 0x10);
      piStack_280 = (int *)0xffffffff;
      iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar4 != 0) {
        piStack_280 = (int *)0xffffffff;
        iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
        piVar13 = (int *)(uint)(iVar4 == *(int *)(*(int *)(*piVar11 + 0x50) + 8));
        if (piVar13 == (int *)0x0 && piStack_474 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_280 = piVar15;
  func_0x00e899f0();
  piStack_280 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_280 = (int *)0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  uStack_4c4 = 0xca0cf;
  piStack_4e0 = unaff_r8;
  piStack_4dc = piVar6;
  piStack_4d8 = piVar5;
  piStack_4d4 = piVar11;
  piStack_4d0 = piVar15;
  piStack_4cc = piVar13;
  pppuStack_4c8 = &ppuStack_1f8;
  if (cRam0141cad0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar3;
  }
  uStack_520 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_51c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_518 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4f8 = 0;
  uStack_514 = 0;
  uStack_524 = 0;
  uStack_4e4 = 0;
  uStack_530 = 0;
  uStack_4e8 = 0;
  uStack_528 = 0;
  uStack_510 = uStack_520;
  uStack_50c = uStack_51c;
  uStack_508 = uStack_518;
  uStack_504 = uStack_520;
  uStack_500 = uStack_51c;
  uStack_4fc = uStack_518;
  uStack_4f4 = uStack_520;
  uStack_4f0 = uStack_51c;
  uStack_4ec = uStack_518;
  iVar7 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar7 != 0) {
    UnityEngine.Transform::get_position(&uStack_53c,iVar7,0);
    puStack_5a0 = (undefined8 *)(iVar4 + 0x48);
    uStack_5bc = *(undefined4 *)puStack_5a0;
    uStack_5b8 = *(undefined4 *)(iVar4 + 0x4c);
    uStack_5b4 = *(undefined4 *)(iVar4 + 0x50);
    puStack_5b0 = (undefined4 *)0x0;
    iStack_598 = iVar4;
    UnityEngine.Ray::_ctor(&uStack_4f8,uStack_53c,uStack_538,uStack_534);
    uVar22 = uStack_4e4;
    uVar19 = uStack_4ec;
    uVar18 = uStack_4f0;
    uVar17 = uStack_4f4;
    uVar3 = uStack_4f8;
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    uVar12 = uStack_4e8;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      uStack_59c = uStack_4e8;
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c(iVar4,0,uStack_4f4,uStack_4f0);
        iVar4 = *(int *)puVar1;
      }
      uVar12 = uStack_59c;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    uStack_5bc = uVar19;
    uStack_5b4 = uVar22;
    uStack_5a8 = 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar4 + 8) & 0x1f);
    puStack_5b0 = &uStack_524;
    uStack_5ac = 0x40000000;
    uStack_5a4 = 0;
    uStack_5b8 = uVar12;
    iVar7 = UnityEngine.Physics::Raycast(0,uVar3,uVar17,uVar18);
    iVar4 = iStack_598;
    if (iVar7 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_548,&uStack_524,0);
    uStack_5bc = uStack_548;
    uStack_5b8 = uStack_544;
    uStack_5b4 = uStack_540;
    puStack_5b0 = (undefined4 *)0x0;
    fVar9 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                              *(undefined4 *)(iVar4 + 0x50));
    if (fRam000ca3d0 <= fVar9) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x78) <= *(int *)(iVar4 + 0x7c)) {
      return 0;
    }
    uStack_5bc = *(undefined4 *)(iVar4 + 0x50);
    uStack_5b8 = uStack_548;
    uStack_5b4 = uStack_544;
    puStack_5b0 = (undefined4 *)uStack_540;
    uStack_5ac = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_554,0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
    uStack_528 = uStack_54c;
    uStack_530 = uStack_554;
    UnityEngine.Vector3::get_normalized(&uStack_560,&uStack_530,0);
    *(undefined4 *)(puStack_5a0 + 1) = uStack_558;
    *puStack_5a0 = uStack_560;
    iVar7 = *(int *)(iVar4 + 0x30);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position(&uStack_56c,iVar7,0);
      uStack_5bc = *(undefined4 *)(iVar4 + 0x50);
      uStack_5b8 = 0x40000000;
      uStack_5b4 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_578,0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
      uStack_5bc = uStack_564;
      uStack_5b8 = uStack_578;
      uStack_5b4 = uStack_574;
      puStack_5b0 = (undefined4 *)uStack_570;
      uStack_5ac = 0;
      UnityEngine.Vector3::op_Addition(&uStack_584,0,uStack_56c,uStack_568);
      uStack_5bc = 0;
      UnityEngine.Transform::LookAt(iVar7,uStack_584,uStack_580,uStack_57c);
      uVar3 = UnityEngine.Random::Range(0,1,5,0);
      iVar7 = AudioManager::GetInstance(0,0);
      uStack_588 = uVar3;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_588);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar3,0);
      if ((*(int *)(iVar4 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_594,*(int *)(iVar4 + 0x30),0), iVar7 != 0)) {
        uStack_5bc = uStack_58c;
        uStack_5b8 = 0;
        AudioManager::PlaySoundAt(iVar7,uVar3,uStack_594,uStack_590);
        *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_670 = func_0x00e899f0();
  cVar2 = cRam0141cad8;
  uStack_5c0 = 0xca3d1;
  pppppuStack_634 = &ppppuStack_5c4;
  puStack_62c = (undefined1 *)&uStack_800;
  iStack_638 = iRam000caf88 + 0xca410;
  puStack_63c = PTR____gxx_personality_sj0_0127c070;
  iStack_630 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_620 = unaff_d8;
  ppppuStack_5c4 = &pppuStack_4c8;
  __Unwind_SjLj_Register(auStack_654,iStack_630,iStack_638,extraout_r3_01);
  if (cVar2 == '\0') {
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    puStack_650 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141cad8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_6e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6dc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6d8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6a0 = 0;
  puVar16 = &uStack_690;
  iStack_6b8 = 0;
  uStack_6a4 = 0;
  uStack_6f0 = 0;
  uStack_6a8 = 0;
  uStack_6e8 = 0;
  uStack_6d4 = 0;
  uStack_690 = 0;
  uStack_6e4 = 0;
  uStack_6d0 = uStack_6e0;
  uStack_6cc = uStack_6dc;
  uStack_6c8 = uStack_6d8;
  uStack_6c4 = uStack_6e0;
  uStack_6c0 = uStack_6dc;
  uStack_6bc = uStack_6d8;
  uStack_6b4 = uStack_6e0;
  uStack_6b0 = uStack_6dc;
  uStack_6ac = uStack_6d8;
  uStack_69c = uStack_6e0;
  uStack_698 = uStack_6dc;
  uStack_694 = uStack_6d8;
  uStack_68c = uStack_6e0;
  uStack_688 = uStack_6dc;
  uStack_684 = uStack_6d8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_650 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_650 = (undefined4 *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_000caf5c:
    puStack_650 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_650 = (undefined4 *)0xffffffff;
    iStack_66c = GameApp::GetGameWorld(iVar4,0);
    if (iStack_66c != 0) {
      puStack_650 = (undefined4 *)0xffffffff;
      uStack_668 = GameWorld::GetPlayer(iStack_66c,0);
      puStack_650 = (undefined4 *)0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        puStack_650 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) goto LAB_000caf62;
        puStack_650 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::IsVSMode(iVar4,0);
        if ((iVar4 != 1) || (*(char *)(iStack_670 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar3 = __Unwind_SjLj_Unregister(auStack_654);
          return uVar3;
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_650 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_650 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          piStack_7bc = (int *)puVar1;
          puStack_650 = (undefined4 *)0xffffffff;
          iVar4 = GameApp::GetGameWorld(iVar4,0);
          if (iVar4 == 0) goto LAB_000caf62;
          puStack_650 = (undefined4 *)0xffffffff;
          iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
          if (iVar4 != 0) {
            puStack_650 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_700,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_690 = uStack_700;
            uStack_68c = uStack_6fc;
            uStack_688 = uStack_6f8;
            uStack_684 = uStack_6f4;
            puStack_7ac = (undefined4 *)PTR_DAT_0127cacc;
            puStack_7b4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_7b8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_79c = (undefined4 *)PTR_DAT_0127d178;
            puStack_7a0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_7a4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_7a8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_7c0 = (undefined4 *)PTR_DAT_0127d368;
            puStack_7c4 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_7c8 = (int *)PTR_DAT_0127cc1c;
            puStack_7cc = (undefined4 *)PTR_DAT_0127cc34;
            iStack_7b0 = 0;
            iVar4 = 0;
LAB_000caea2:
            puStack_650 = (undefined4 *)0x41;
            iStack_664 = iVar4;
            iStack_658 = iVar4;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_690,*puStack_7ac);
            if (iVar4 == 1) {
              iStack_658 = iStack_664;
              puStack_650 = (undefined4 *)0x42;
              iStack_660 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_690,*puStack_7b4);
              iVar4 = *(int *)(iStack_670 + 0xbc);
              if (iVar4 == 0) {
                iStack_65c = iStack_664;
                puStack_650 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar4 = extraout_r1;
              }
              iStack_658 = iStack_664;
              puStack_650 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_710,iVar4,*puStack_7b8);
              uStack_6a0 = uStack_710;
              uStack_69c = uStack_70c;
              uStack_698 = uStack_708;
              uStack_694 = uStack_704;
              do {
                puStack_650 = (undefined4 *)0x7;
                iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_6a0,*puStack_79c);
                if (iVar4 != 1) {
                  iStack_798 = 0;
                  break;
                }
                puStack_650 = (undefined4 *)0x8;
                iStack_798 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_6a0,*puStack_7a0);
                if (iStack_660 == 0) {
                  puStack_650 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_650 = (undefined4 *)0x4;
                uVar3 = Player::GetUserID(iStack_660,0);
                uVar21 = CONCAT44(iStack_798,uVar3);
                if (iStack_798 == 0) {
                  puStack_650 = (undefined4 *)0x5;
                  uVar21 = func_0x00e899f0();
                }
              } while ((int)uVar21 != *(int *)((int)((ulonglong)uVar21 >> 0x20) + 8));
              iStack_794 = 0xad;
              uStack_720 = uStack_6a0;
              uStack_71c = uStack_69c;
              uStack_718 = uStack_698;
              uStack_714 = uStack_694;
              iStack_658 = 0xad;
              puStack_650 = (undefined4 *)0x9;
              iVar7 = func_0x00e91990(*puStack_7a4);
              iVar4 = iStack_794;
              if (iVar7 == 0) {
                iStack_65c = iStack_794;
                puStack_650 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
              }
              puStack_650 = (undefined4 *)0xb;
              iStack_658 = iVar4;
              func_0x00e97d9c(&uStack_680,0,*puStack_7a8);
              iStack_658 = iStack_794;
              puStack_650 = (undefined4 *)0xc;
              (*(code *)*puStack_67c)(uStack_680);
              if (iStack_794 == 0xad) {
                iVar4 = 0;
              }
              else {
                iVar4 = iStack_794;
                if (iStack_7b0 != 0) {
                  iStack_65c = iStack_794;
                  puStack_650 = (undefined4 *)0xd;
                  func_0x00085808(iStack_7b0);
                  iVar4 = extraout_r2;
                }
              }
              if (iStack_798 != 0) goto code_r0x000ca94a;
              iVar7 = iStack_670;
              if (iStack_660 == 0) {
                puStack_650 = (undefined4 *)0xe;
                iStack_65c = iVar4;
                iVar7 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              iStack_798 = *(int *)(iVar7 + 0xbc);
              puStack_650 = (undefined4 *)0xf;
              iStack_794 = iVar4;
              iStack_658 = iVar4;
              uStack_7d0 = Player::GetUserID(iStack_660,0);
              iStack_658 = iStack_794;
              puStack_650 = (undefined4 *)0x10;
              uStack_7d4 = UnityEngine.Time::get_time(0,0);
              iStack_658 = iStack_794;
              puStack_650 = (undefined4 *)0x11;
              uStack_7d8 = func_0x00e919f4(*puStack_7c0);
              iStack_658 = iStack_794;
              puStack_650 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_7d8,0);
              iVar4 = iStack_794;
              *(undefined4 *)(uStack_7d8 + 8) = uStack_7d0;
              *(uint *)(uStack_7d8 + 0xc) = uStack_7d4;
              uVar14 = uStack_7d8;
              iVar7 = iStack_798;
              uVar20 = uStack_7d4;
              if (iStack_798 == 0) {
                iStack_65c = iStack_794;
                puStack_650 = (undefined4 *)0x13;
                uVar20 = func_0x00e899f0();
                uVar14 = extraout_r1_01;
                iVar7 = extraout_r3_02;
              }
              iStack_658 = iVar4;
              puStack_650 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar20,iVar7,uVar14,*puStack_7c4);
              goto LAB_000ca9ea;
            }
            puVar16 = (undefined4 *)0xffffffff;
            uStack_790 = uStack_690;
            uStack_78c = uStack_68c;
            uStack_788 = uStack_688;
            uStack_784 = uStack_684;
            puStack_650 = (undefined4 *)0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar4 != 0) {
              puStack_650 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_678,0,*puStack_7a8);
              puStack_650 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_674)(uStack_678);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_650 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_650 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_650 = puVar16;
  func_0x00e899f0();
  puStack_650 = (undefined4 *)0xffffffff;
  uVar3 = func_0x00085808(iStack_7b0);
  return uVar3;
code_r0x000ca94a:
  puStack_650 = (undefined4 *)0x15;
  iStack_794 = iVar4;
  iStack_658 = iVar4;
  iVar7 = PenerateHitInfo::CouldHit(iStack_798);
  iVar4 = iStack_794;
  if (iVar7 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_7bc + 0xad) & 1) != 0) && (*(int *)(*piStack_7bc + 0x60) == 0)) {
      puStack_650 = (undefined4 *)0x16;
      iStack_658 = iStack_794;
      func_0x00e97f1c();
    }
    puStack_650 = (undefined4 *)0x17;
    iStack_658 = iStack_794;
    iVar4 = GameApp::GetInstance(0,0);
    uVar21 = CONCAT44(iStack_794,iVar4);
    if (iVar4 == 0) {
      iStack_65c = iStack_794;
      puStack_650 = (undefined4 *)0x18;
      uVar21 = func_0x00e899f0();
    }
    iStack_658 = (int)((ulonglong)uVar21 >> 0x20);
    puStack_650 = (undefined4 *)0x19;
    iVar4 = GameApp::GetGameMode((int)uVar21,0);
    uVar21 = CONCAT44(iStack_794,iVar4);
    if (iVar4 == 0) {
      iStack_65c = iStack_794;
      puStack_650 = (undefined4 *)0x1a;
      uVar21 = func_0x00e899f0();
    }
    iStack_658 = (int)((ulonglong)uVar21 >> 0x20);
    puStack_650 = (undefined4 *)0x1b;
    iVar4 = GameMode::IsTeamMode((int)uVar21,0);
    if (iVar4 == 1) {
      iVar4 = iStack_794;
      if (iStack_660 == 0) {
        iStack_65c = iStack_794;
        puStack_650 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      puStack_650 = (undefined4 *)0x1d;
      iStack_658 = iVar4;
      uVar3 = Player::GetUserID(iStack_660,0);
      iStack_658 = iStack_794;
      puStack_650 = (undefined4 *)0x1e;
      iVar7 = GameWorld::GetRemotePlayerByUserID(iStack_66c,uVar3,0);
      iVar4 = iStack_794;
      if (iVar7 == 0) goto LAB_000caea2;
      iStack_658 = iStack_794;
      puStack_650 = (undefined4 *)0x1f;
      iVar7 = Player::IsSameTeam(iVar7,uStack_668,0);
      iVar4 = iStack_794;
      if (iVar7 != 0) goto LAB_000caea2;
    }
    if (iStack_660 == 0) {
      puStack_650 = (undefined4 *)0x20;
      iStack_65c = iStack_794;
      func_0x00e899f0();
      iStack_794 = extraout_r1_02;
    }
    puStack_650 = (undefined4 *)0x21;
    iStack_658 = iStack_794;
    iVar4 = Player::GetTransform(iStack_660,0);
    uVar21 = CONCAT44(iVar4,iStack_794);
    if (iVar4 == 0) {
      iStack_65c = iStack_794;
      puStack_650 = (undefined4 *)0x22;
      uVar21 = func_0x00e899f0();
    }
    iStack_658 = (int)uVar21;
    puStack_650 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_72c,(int)((ulonglong)uVar21 >> 0x20),0);
    iStack_658 = iStack_794;
    uStack_734 = 0;
    uStack_738 = 0;
    uStack_730 = 0;
    puStack_650 = (undefined4 *)0x24;
    uStack_800 = 0;
    UnityEngine.Vector3::_ctor(&uStack_738,0,0x3f800000,0);
    iStack_658 = iStack_794;
    puStack_650 = (undefined4 *)0x25;
    uStack_800 = uStack_724;
    uStack_7fc = uStack_738;
    uStack_7f8 = uStack_734;
    puStack_7f4 = (undefined4 *)uStack_730;
    uStack_7f0 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_744,0,uStack_72c,uStack_728);
    iStack_798 = iStack_744;
    uStack_7d0 = uStack_740;
    uStack_7d4 = uStack_73c;
    iVar4 = *(int *)(iStack_670 + 0x30);
    iVar7 = iStack_794;
    if (iVar4 == 0) {
      iStack_65c = iStack_794;
      puStack_650 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar4 = extraout_r1_04;
      iVar7 = extraout_r2_01;
    }
    puStack_650 = (undefined4 *)0x27;
    iStack_658 = iVar7;
    UnityEngine.Transform::get_position(&uStack_750,iVar4,0);
    iStack_658 = iStack_794;
    puStack_650 = (undefined4 *)0x28;
    uStack_800 = uStack_7d4;
    uStack_7fc = uStack_750;
    uStack_7f8 = uStack_74c;
    puStack_7f4 = puStack_748;
    uStack_7f0 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_75c,0,iStack_798,uStack_7d0);
    uStack_6e8 = uStack_754;
    uStack_6f0 = uStack_75c;
    iStack_658 = iStack_794;
    puStack_650 = (undefined4 *)0x29;
    fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_6f0,0);
    uVar21 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_670 + 0x58));
    uVar21 = FloatVectorMult(uVar21,uVar21,2,0x20);
    iVar4 = iStack_794;
    if (fVar9 < (float)uVar21) {
      iVar4 = *(int *)(iStack_670 + 0x30);
      iVar7 = iStack_794;
      if (iVar4 == 0) {
        iStack_65c = iStack_794;
        puStack_650 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
        iVar7 = extraout_r2_02;
      }
      puStack_650 = (undefined4 *)0x2b;
      iStack_658 = iVar7;
      UnityEngine.Transform::get_position(&uStack_768,iVar4,0);
      iVar4 = *(int *)(iStack_670 + 0x30);
      iVar7 = iStack_794;
      if (iVar4 == 0) {
        iStack_65c = iStack_794;
        puStack_650 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
        iVar7 = extraout_r2_03;
      }
      puStack_650 = (undefined4 *)0x2d;
      iStack_658 = iVar7;
      UnityEngine.Transform::get_position(&uStack_774,iVar4,0);
      iStack_658 = iStack_794;
      puStack_650 = (undefined4 *)0x2e;
      uStack_800 = uStack_7d4;
      uStack_7fc = uStack_774;
      uStack_7f8 = uStack_770;
      puStack_7f4 = (undefined4 *)uStack_76c;
      uStack_7f0 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_780,0,iStack_798,uStack_7d0);
      iStack_658 = iStack_794;
      puStack_650 = (undefined4 *)0x2f;
      uStack_800 = uStack_780;
      uStack_7fc = uStack_77c;
      uStack_7f8 = uStack_778;
      puStack_7f4 = (undefined4 *)0x0;
      uVar19 = UnityEngine.Ray::_ctor(&iStack_6b8,uStack_768,uStack_764,uStack_760);
      uVar22 = *(undefined4 *)(iStack_670 + 0x58);
      iVar7 = *piStack_7c8;
      iVar4 = iStack_6b8;
      uVar14 = uStack_6b0;
      uVar20 = uStack_6ac;
      uVar3 = uStack_6a8;
      uVar17 = uStack_6a4;
      uVar18 = uStack_6b4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        iStack_798 = iStack_6b8;
        uStack_7e0 = uStack_6a4;
        uStack_7dc = uStack_6a8;
        uStack_7d8 = uStack_6ac;
        uStack_7d4 = uStack_6b0;
        uStack_7d0 = uStack_6b4;
        iStack_658 = iStack_794;
        puStack_650 = (undefined4 *)0x30;
        uVar19 = func_0x00e97f1c();
        iVar7 = *piStack_7c8;
        iVar4 = iStack_798;
        uVar14 = uStack_7d4;
        uVar20 = uStack_7d8;
        uVar3 = uStack_7dc;
        uVar17 = uStack_7e0;
        uVar18 = uStack_7d0;
      }
      puStack_7f4 = &uStack_6e4;
      iVar7 = *(int *)(iVar7 + 0x50);
      puStack_650 = (undefined4 *)0x31;
      uStack_7e8 = 0;
      uStack_7ec = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f);
      uStack_800 = uVar20;
      uStack_7fc = uVar3;
      uStack_7f8 = uVar17;
      uStack_7f0 = uVar22;
      iStack_658 = iStack_794;
      iVar7 = UnityEngine.Physics::Raycast(uVar19,0,iVar4,uVar18,uVar14);
      iVar4 = iStack_794;
      if (iVar7 == 1) {
        iStack_658 = iStack_794;
        puStack_650 = (undefined4 *)0x32;
        iVar4 = UnityEngine.RaycastHit::get_collider(&uStack_6e4,0);
        uVar21 = CONCAT44(iStack_794,iVar4);
        if (iVar4 == 0) {
          iStack_65c = iStack_794;
          puStack_650 = (undefined4 *)0x33;
          uVar21 = func_0x00e899f0();
        }
        iStack_658 = (int)((ulonglong)uVar21 >> 0x20);
        puStack_650 = (undefined4 *)0x34;
        iVar4 = UnityEngine.Component::get_gameObject((int)uVar21,0);
        uVar21 = CONCAT44(iStack_794,iVar4);
        if (iVar4 == 0) {
          iStack_65c = iStack_794;
          puStack_650 = (undefined4 *)0x35;
          uVar21 = func_0x00e899f0();
        }
        iStack_658 = (int)((ulonglong)uVar21 >> 0x20);
        puStack_650 = (undefined4 *)0x36;
        iStack_798 = UnityEngine.GameObject::get_layer((int)uVar21,0);
        iVar7 = *piStack_7c8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          iStack_658 = iStack_794;
          puStack_650 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar7 = *piStack_7c8;
        }
        iVar4 = iStack_794;
        if (iStack_798 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
          uStack_7d0 = *(undefined4 *)(iStack_670 + 0x70);
          puStack_650 = (undefined4 *)0x38;
          iStack_658 = iStack_794;
          uStack_7d4 = Player::GetUserID(iStack_660,0);
          uStack_7d8 = *(uint *)(iStack_670 + 0x44);
          iStack_658 = iStack_794;
          puStack_650 = (undefined4 *)0x39;
          iStack_798 = func_0x00e919f4(*puStack_7cc);
          iStack_658 = iStack_794;
          puStack_650 = (undefined4 *)0x3a;
          uStack_800 = uStack_7d8 & 0xff;
          uStack_7fc = 0;
          PlayerHitPlayerRequest::_ctor(iStack_798,(int)(short)uStack_7d0,uStack_7d4,0);
          if (((*(byte *)(*piStack_7bc + 0xad) & 1) != 0) && (*(int *)(*piStack_7bc + 0x60) == 0)) {
            iStack_658 = iStack_794;
            puStack_650 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_650 = (undefined4 *)0x3c;
          iStack_658 = iStack_794;
          iVar4 = GameApp::GetInstance(0,0);
          uVar21 = CONCAT44(iStack_794,iVar4);
          if (iVar4 == 0) {
            iStack_65c = iStack_794;
            puStack_650 = (undefined4 *)0x3d;
            uVar21 = func_0x00e899f0();
          }
          iStack_658 = (int)((ulonglong)uVar21 >> 0x20);
          puStack_650 = (undefined4 *)0x3e;
          iVar4 = GameApp::GetNetworkManager((int)uVar21,0);
          uVar21 = CONCAT44(iStack_794,iVar4);
          if (iVar4 == 0) {
            iStack_65c = iStack_794;
            puStack_650 = (undefined4 *)0x3f;
            uVar21 = func_0x00e899f0();
          }
          iStack_658 = (int)((ulonglong)uVar21 >> 0x20);
          puStack_650 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar21,iStack_798,0);
          iVar4 = iStack_794;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__DoGiftDamage (ProjectileScript_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0xc46f4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::DoGiftDamage(int param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  int *piVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *unaff_r8;
  int *unaff_r10;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  undefined4 extraout_s3;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined8 unaff_d8;
  uint uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 *puStack_6f4;
  undefined4 uStack_6f0;
  uint uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  uint uStack_6d8;
  uint uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 *puStack_6cc;
  int *piStack_6c8;
  undefined4 *puStack_6c4;
  undefined4 *puStack_6c0;
  int *piStack_6bc;
  undefined4 *puStack_6b8;
  undefined4 *puStack_6b4;
  int iStack_6b0;
  undefined4 *puStack_6ac;
  undefined4 *puStack_6a8;
  undefined4 *puStack_6a4;
  undefined4 *puStack_6a0;
  undefined4 *puStack_69c;
  int iStack_698;
  int iStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  uint uStack_688;
  uint uStack_684;
  uint uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined8 uStack_65c;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 *puStack_648;
  int iStack_644;
  undefined4 uStack_640;
  uint uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  uint uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  uint uStack_618;
  uint uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  uint uStack_608;
  uint uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  uint uStack_5f8;
  uint uStack_5f4;
  undefined8 uStack_5f0;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  uint uStack_5dc;
  uint uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  uint uStack_5cc;
  uint uStack_5c8;
  undefined4 uStack_5c4;
  uint uStack_5c0;
  uint uStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  uint uStack_5b0;
  uint uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  uint uStack_598;
  uint uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  uint uStack_588;
  uint uStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  undefined4 uStack_578;
  undefined4 *puStack_574;
  int iStack_570;
  int iStack_56c;
  undefined4 uStack_568;
  int iStack_564;
  int iStack_560;
  int iStack_55c;
  int iStack_558;
  undefined1 auStack_554 [4];
  undefined4 *puStack_550;
  undefined *puStack_53c;
  int iStack_538;
  undefined1 ****ppppuStack_534;
  int iStack_530;
  undefined1 *puStack_52c;
  undefined8 uStack_520;
  undefined1 ***pppuStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  undefined4 uStack_4a4;
  undefined8 *puStack_4a0;
  undefined4 uStack_49c;
  int iStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined8 uStack_460;
  undefined4 uStack_458;
  undefined8 uStack_454;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined8 uStack_430;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  int *piStack_3e0;
  int *piStack_3dc;
  int *piStack_3d8;
  int *piStack_3d4;
  int *piStack_3d0;
  int *piStack_3cc;
  undefined1 **ppuStack_3c8;
  undefined4 uStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  int *piStack_3b8;
  int *piStack_3b4;
  int *piStack_3b0;
  uint uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  int *piStack_394;
  int *piStack_390;
  undefined4 *puStack_38c;
  int *piStack_388;
  int iStack_384;
  int iStack_380;
  int *piStack_37c;
  int *piStack_378;
  int *piStack_374;
  int *piStack_370;
  int iStack_36c;
  int iStack_368;
  int iStack_364;
  int *piStack_360;
  int *piStack_35c;
  int *piStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  int *piStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  int *piStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  int *piStack_318;
  int *piStack_314;
  int *piStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  int iStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  int *piStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  int *piStack_2a4;
  int iStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  int *piStack_284;
  int *piStack_280;
  int *piStack_27c;
  int *piStack_278;
  int *piStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  int *piStack_268;
  int *piStack_264;
  int *piStack_260;
  int *piStack_25c;
  int *piStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  int *piStack_24c;
  int *piStack_248;
  int *piStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int *piStack_230;
  int *piStack_22c;
  int *piStack_228;
  int *piStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  int aiStack_210 [3];
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int *piStack_19c;
  int iStack_198;
  char cStack_194;
  int *piStack_190;
  int *piStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  int *piStack_180;
  undefined *puStack_16c;
  int iStack_168;
  undefined1 **ppuStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = (undefined1 *)&piStack_f0;
  iStack_78 = iRam000c8b34 + 0xc8730;
  uVar13 = (uint)bRam0141cadc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000c8b38 | 1) + 0xc8744;
  iStack_9c = param_1;
  iStack_98 = param_2;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    bRam0141cadc = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar16 = &iStack_b4;
  iStack_b4 = 0;
  piStack_e4 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e97f1c();
  }
  piStack_90 = (int *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b06:
    piStack_90 = (int *)0xffffffff;
    func_0x00e899f0();
LAB_000c8b10:
    piStack_90 = piVar16;
    func_0x00e899f0();
    piStack_90 = (int *)0xffffffff;
    func_0x00085808(unaff_r8);
    piStack_90 = (int *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    piStack_90 = (int *)0xffffffff;
    GameApp::GetGameWorld(iVar4,0);
    if (iStack_98 == 0) goto LAB_000c8acc;
    if (*(int *)(iStack_9c + 0xbc) == 0) goto LAB_000c8b06;
    piStack_90 = (int *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&iStack_c4,*(int *)(iStack_9c + 0xbc),*(undefined4 *)PTR_DAT_0127d270);
    iStack_b4 = iStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d178;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1c4;
    do {
      piStack_90 = (int *)0x3;
      iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&iStack_b4,*puStack_e0);
      if (iVar4 != 1) {
        uVar13 = 0;
        break;
      }
      piStack_90 = (int *)0x4;
      uStack_d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                            (&iStack_b4,*puStack_dc);
      piStack_90 = (int *)0x1;
      iVar4 = CMIGift::GetId(iStack_98,0);
      uVar13 = uStack_d8;
      if (uStack_d8 == 0) {
        piStack_90 = (int *)0x2;
        iVar4 = func_0x00e899f0();
      }
    } while (iVar4 != *(int *)(uVar13 + 8));
    unaff_r10 = (int *)0x1;
    unaff_r8 = (int *)0x0;
    piVar16 = (int *)0xffffffff;
    iStack_d4 = iStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    uStack_c8 = uStack_a8;
    piStack_90 = (int *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    if (iVar4 == 0) goto LAB_000c8b10;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (uVar13 == 0) {
      piVar16 = (int *)0xffffffff;
      iVar4 = *(int *)(iStack_9c + 0xbc);
      piStack_90 = (int *)0xffffffff;
      unaff_r8 = (int *)CMIGift::GetId(iStack_98,0);
      piStack_90 = (int *)0xffffffff;
      uVar3 = UnityEngine.Time::get_time(0,0);
      piStack_90 = (int *)0xffffffff;
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
      piStack_90 = (int *)0xffffffff;
      System.Object::_ctor(uVar13,0);
      *(int **)(uVar13 + 8) = unaff_r8;
      *(undefined4 *)(uVar13 + 0xc) = uVar3;
      if (iVar4 == 0) goto LAB_000c8b10;
      piStack_90 = (int *)0xffffffff;
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                (iVar4,uVar13,*(undefined4 *)PTR_DAT_0127d26c);
    }
    else {
      piStack_90 = (int *)0xffffffff;
      iVar4 = PenerateHitInfo::CouldHit(uVar13);
      if (iVar4 != 1) goto LAB_000c8acc;
    }
    unaff_r8 = (int *)0xffffffff;
    uVar13 = (uint)*(short *)(iStack_9c + 0x70);
    piStack_90 = (int *)0xffffffff;
    piVar16 = (int *)CMIGift::GetId(iStack_98,0);
    unaff_r10 = (int *)(uint)*(byte *)(iStack_9c + 0x44);
    piStack_90 = (int *)0xffffffff;
    uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    piStack_90 = (int *)0xffffffff;
    uStack_ec = 0;
    piStack_f0 = unaff_r10;
    PlayerHitItemRequest::_ctor(uVar3,uVar13,piVar16,0);
    if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000c8b06;
    uVar13 = 0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar4 = GameApp::GetNetworkManager(iVar4,0);
    if (iVar4 != 0) {
      piStack_90 = (int *)0xffffffff;
      NetworkManager::SendRequest(iVar4,uVar3,0);
LAB_000c8acc:
      uVar3 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar3;
    }
  }
  piStack_90 = (int *)uVar13;
  piStack_19c = (int *)func_0x00e899f0();
  cVar2 = cRam0141cac8;
  piVar10 = (int *)(extraout_r3 * 0x10);
  uStack_f4 = 0xc8b33;
  puStack_15c = (undefined1 *)&piStack_3c0;
  piVar14 = (int *)0x141cac8;
  iStack_168 = _DAT_000c9758 + 0xc8b80;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (_DAT_000c975c | 1) + 0xc8b90;
  ppuStack_164 = &puStack_f8;
  puStack_f8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar2 == '\0') {
    piVar16 = (int *)0xffffffff;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar3;
    piStack_180 = (int *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    cRam0141cac8 = '\x01';
  }
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_1ec = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_1b4 = 0;
  uStack_1cc = 0;
  piStack_1b8 = (int *)0x0;
  uStack_1e8 = 0;
  uStack_200 = 0;
  uStack_204 = 0;
  piStack_1bc = (int *)0x0;
  iStack_1f8 = 0;
  uStack_1fc = 0;
  uStack_1e4 = uStack_1f4;
  uStack_1e0 = uStack_1f0;
  piStack_1dc = piStack_1ec;
  uStack_1d8 = uStack_1f4;
  uStack_1d4 = uStack_1f0;
  piStack_1d0 = piStack_1ec;
  uStack_1c8 = uStack_1f4;
  uStack_1c4 = uStack_1f0;
  piStack_1c0 = piStack_1ec;
  uStack_1b0 = uStack_1f4;
  uStack_1ac = uStack_1f0;
  piStack_1a8 = piStack_1ec;
  if ((char)piStack_19c[0x32] != '\0') goto LAB_000ca068;
  piVar6 = unaff_r10;
  piVar5 = piVar10;
  if (piStack_19c[0x11] == 10 || piStack_19c[0x11] == 0x28) {
    piVar11 = (int *)0xffffffff;
    piStack_180 = (int *)0xffffffff;
    piVar14 = (int *)0x0;
    iVar4 = UnityEngine.Component::get_transform(piStack_19c,0);
    if (iVar4 != 0) {
      piStack_180 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_210,iVar4,0);
      piVar16 = piStack_19c;
      piStack_19c[0x16] = aiStack_210[0];
      piStack_180 = (int *)0xffffffff;
      piStack_3c0 = (int *)0x0;
      iVar4 = UnityEngine.Mathf::Clamp(aiStack_210[0],0,aiStack_210[0],0x40a00000,0x41200000);
      piVar16[0x16] = iVar4;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_180 = piVar11;
    func_0x00e899f0();
    piVar8 = piVar14;
LAB_000ca0ac:
    piVar14 = piVar8;
    piStack_180 = piVar16;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_390 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_180 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar11 = (int *)0xffffffff;
    piStack_180 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000ca0a6;
    piStack_180 = (int *)0xffffffff;
    iStack_198 = GameApp::GetGameWorld(iVar4,0);
    if (iStack_198 == 0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_180 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_198,0);
    piStack_180 = (int *)0xffffffff;
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_000ca0a6;
    piStack_180 = (int *)0xffffffff;
    iVar4 = GameApp::GetGameMode(iVar4,0);
    if (iVar4 == 0) {
LAB_000ca09c:
      piStack_180 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar6 = unaff_r10;
      piVar5 = piVar10;
      goto LAB_000ca0a6;
    }
    piStack_180 = (int *)0xffffffff;
    iVar4 = GameMode::IsVSMode(iVar4,0);
    if ((iVar4 == 1) && ((char)piStack_19c[0x1d] != '\0')) {
      if (piVar10 == (int *)0x0) goto LAB_000ca09c;
      piVar11 = (int *)0xffffffff;
      piStack_180 = (int *)0xffffffff;
      iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar4 == 0) goto LAB_000ca0a6;
      piStack_180 = (int *)0xffffffff;
      piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
      piVar11 = (int *)PTR_DAT_0127cc1c;
      iVar4 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        piStack_180 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar4 = *piVar11;
      }
      if (piVar14 == *(int **)(*(int *)(iVar4 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar4 = piStack_19c[0x11];
    if (iVar4 == 3 || iVar4 == 0xe) {
      piStack_370 = *(int **)PTR_DAT_0127d534;
    }
    else {
      piStack_370 = (int *)PTR_DAT_0127d4b4;
      if (iVar4 == 0x13) {
        piStack_370 = (int *)PTR_DAT_0127d504;
      }
      if (iVar4 == 0x15) {
        piStack_370 = (int *)PTR_DAT_0127d508;
      }
      piStack_370 = (int *)*piStack_370;
      if (iVar4 == 0x10) {
        piStack_180 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        unaff_r10 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar6;
        }
        unaff_r8 = piVar10;
        if (piStack_19c[0xc] == 0) goto LAB_000ca09c;
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_21c,piStack_19c[0xc],0);
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_22c,0,0);
        piStack_180 = (int *)0xffffffff;
        piStack_3c0 = piStack_214;
        piStack_3bc = piStack_22c;
        piStack_3b8 = piStack_228;
        piStack_3b4 = piStack_224;
        piStack_3b0 = piStack_220;
        uStack_3ac = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_21c,uStack_218);
        piVar11 = piStack_224;
        piVar14 = piStack_214;
        piVar16 = piStack_220;
      }
    }
    if (*(char *)((int)piStack_19c + 0x77) != '\0') {
      if (piVar10 != (int *)0x0) {
        piVar11 = (int *)0xffffffff;
        piStack_180 = (int *)0xffffffff;
        iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar6 = unaff_r10;
        if (iVar4 == 0) goto LAB_000ca0a6;
        piStack_180 = (int *)0xffffffff;
        piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
        piVar11 = (int *)PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          piStack_180 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *piVar11;
        }
        if (piVar16 != *(int **)(*(int *)(iVar4 + 0x50) + 4)) {
          piVar14 = (int *)0xffffffff;
          piStack_180 = (int *)0xffffffff;
          iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
          unaff_r8 = piVar10;
          if (iVar4 != 0) {
            piStack_180 = (int *)0xffffffff;
            piVar5 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
            iVar4 = *piVar11;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              piStack_180 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar4 = *piVar11;
            }
            piVar14 = (int *)0xffffffff;
            unaff_r10 = (int *)0x0;
            piVar16 = *(int **)(*(int *)(iVar4 + 0x50) + 0x10);
            piStack_180 = (int *)0xffffffff;
            iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
            piVar6 = unaff_r10;
            if (iVar4 != 0) {
              piStack_180 = (int *)0xffffffff;
              iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
              if (iVar4 != *(int *)(*(int *)(*piVar11 + 0x50) + 8) && piVar5 != piVar16)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar11 = (int *)0xffffffff;
        piStack_180 = (int *)0xffffffff;
        iVar4 = ReflectBack(piStack_19c);
        if (iVar4 != 0) goto LAB_000ca068;
        piStack_180 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_370,0);
        unaff_r10 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar6;
        }
        unaff_r8 = piVar10;
        if (piStack_19c[0xc] != 0) {
          piStack_180 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_238,piStack_19c[0xc],0);
          piStack_180 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_248,0,0);
          piStack_180 = (int *)0xffffffff;
          piStack_3c0 = piStack_230;
          piStack_3bc = piStack_248;
          piStack_3b8 = piStack_244;
          piStack_3b4 = piStack_240;
          piStack_3b0 = piStack_23c;
          uStack_3ac = 0;
          UnityEngine.Object::Instantiate(0,unaff_r10,uStack_238,uStack_234);
          piStack_180 = (int *)0xffffffff;
          uVar3 = UnityEngine.Component::get_gameObject(piStack_19c,0);
          piStack_180 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar3,0);
          unaff_r10 = (int *)0x1;
          *(undefined1 *)(piStack_19c + 0x32) = 1;
          piVar11 = piStack_230;
          piVar14 = piStack_240;
          piVar16 = piStack_23c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (int *)0x0;
LAB_000c90c0:
    if (piStack_19c[0x1e] == 0) {
LAB_000c9248:
      cStack_194 = (char)unaff_r10;
      if (*(char *)((int)piStack_19c + 0x76) == '\0') {
        piStack_180 = (int *)0xffffffff;
        piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_370,0);
        unaff_r10 = (int *)0x0;
        if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar6;
        }
        unaff_r8 = piVar10;
        if (piStack_19c[0xc] == 0) goto LAB_000ca09c;
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_270,piStack_19c[0xc],0);
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_280,0,0);
        piStack_180 = (int *)0xffffffff;
        piStack_3c0 = piStack_268;
        piStack_3bc = piStack_280;
        piStack_3b8 = piStack_27c;
        piStack_3b4 = piStack_278;
        piStack_3b0 = piStack_274;
        uStack_3ac = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_270,uStack_26c);
        piStack_180 = (int *)0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(piStack_19c,0);
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar3,0);
        *(undefined1 *)(piStack_19c + 0x32) = 1;
      }
      else if (*(char *)((int)piStack_19c + 0x77) == '\0') {
        if (piVar10 == (int *)0x0) goto LAB_000ca09c;
        piVar11 = (int *)0xffffffff;
        piStack_180 = (int *)0xffffffff;
        iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
        piVar6 = unaff_r10;
        piVar5 = piVar10;
        if (iVar4 == 0) goto LAB_000ca0a6;
        piStack_180 = (int *)0xffffffff;
        piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
        piVar16 = (int *)PTR_DAT_0127cc1c;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          piStack_180 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar4 = *piVar16;
        }
        if (piVar14 != *(int **)(*(int *)(iVar4 + 0x50) + 4)) {
          piVar11 = (int *)0xffffffff;
          piStack_180 = (int *)0xffffffff;
          iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
          if (iVar4 == 0) goto LAB_000ca0a6;
          piStack_180 = (int *)0xffffffff;
          piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
          iVar4 = *piVar16;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_180 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar16;
          }
          if (piVar14 != *(int **)(*(int *)(iVar4 + 0x50) + 0x10)) {
            piVar11 = (int *)0xffffffff;
            piStack_180 = (int *)0xffffffff;
            iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
            if (iVar4 == 0) goto LAB_000ca0a6;
            piStack_180 = (int *)0xffffffff;
            iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
            iVar7 = *piVar16;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              piStack_180 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar7 = *piVar16;
            }
            if (iVar4 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_180 = (int *)0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(piStack_19c,0);
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar3,0);
        *(undefined1 *)(piStack_19c + 0x32) = 1;
      }
LAB_000c94be:
      piVar16 = (int *)0xffffffff;
      piStack_180 = (int *)0xffffffff;
      piVar11 = (int *)0x0;
      piVar8 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_180 = (int *)0xffffffff;
      piStack_190 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_180 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_190,0);
      unaff_r8 = &iStack_1b4;
      piVar6 = unaff_r10;
      piVar5 = piVar10;
      if (piStack_190 == (int *)0x0) goto LAB_000ca0ac;
      piStack_190[5] = piStack_19c[0x1c];
      piVar11 = (int *)(uint)((int)piVar8 < 0x50);
      *(bool *)(piStack_190 + 10) = (int)piVar8 < 0x50;
      *(char *)((int)piStack_190 + 0x29) = (char)piStack_19c[0x1d];
      piStack_190[6] = piStack_19c[0x11];
      piVar14 = piVar8;
      if (*(char *)((int)piStack_19c + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_180 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar11 = (int *)0xffffffff;
        piStack_180 = (int *)0xffffffff;
        piStack_18c = (int *)Enemy::GetEnemyByCollider(0,piVar10,0);
        if (piStack_18c == (int *)0x0) goto LAB_000ca0a6;
        piStack_180 = (int *)0xffffffff;
        iVar4 = UnityEngine.Object::get_name(piStack_18c,0);
        if (iVar4 == 0) goto LAB_000ca09c;
        piVar10 = (int *)0xffffffff;
        piStack_180 = (int *)0xffffffff;
        iVar4 = System.String::StartsWith(iVar4,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar4 == 1) {
          if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) && (*(int *)(*piStack_390 + 0x60) == 0)) {
            piStack_180 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar16 = (int *)0xffffffff;
          piStack_180 = (int *)0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          piVar14 = piStack_18c;
          piVar5 = piVar10;
          if (iVar4 == 0) goto LAB_000ca0ac;
          piStack_180 = (int *)0xffffffff;
          piVar11 = (int *)GameApp::GetGameWorld(iVar4,0);
          piStack_180 = (int *)0xffffffff;
          uVar3 = UnityEngine.Object::get_name(piVar14,0);
          if (piVar11 != (int *)0x0) {
            piStack_180 = (int *)0xffffffff;
            iStack_188 = GameWorld::GetEnemyByID(piVar11,uVar3,0);
            if (iStack_188 == 0) goto LAB_000c9850;
            if (piStack_19c[0x2f] != 0) {
              piVar11 = &iStack_290;
              piStack_180 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar11,piStack_19c[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_1b4 = iStack_290;
              uStack_1b0 = uStack_28c;
              uStack_1ac = uStack_288;
              piStack_1a8 = piStack_284;
              piStack_378 = (int *)PTR_DAT_0127d178;
              piStack_374 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_180 = (int *)0x3;
                iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&iStack_1b4,*piStack_378);
                if (iVar4 != 1) {
                  piVar8 = (int *)0x0;
                  break;
                }
                piStack_180 = (int *)0x4;
                piStack_370 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_1b4,*piStack_374);
                piStack_180 = (int *)0x1;
                iVar4 = Enemy::get_EnemyID(iStack_188,0);
                piVar8 = piStack_370;
                if (piStack_370 == (int *)0x0) {
                  piStack_180 = (int *)0x2;
                  iVar4 = func_0x00e899f0();
                }
              } while (iVar4 != piVar8[2]);
              piVar6 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              piVar16 = (int *)0xffffffff;
              iStack_2a0 = iStack_1b4;
              uStack_29c = uStack_1b0;
              uStack_298 = uStack_1ac;
              piStack_294 = piStack_1a8;
              piStack_180 = (int *)0xffffffff;
              iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar4 != 0) {
                piStack_180 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_180 = (int *)0xffffffff;
                (*(code *)*puStack_1a0)(uStack_1a4);
                piVar11 = (int *)0x1;
                if (piVar8 == (int *)0x0) {
                  piVar16 = (int *)0xffffffff;
                  piVar11 = (int *)piStack_19c[0x2f];
                  piStack_180 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_188,0);
                  piStack_180 = (int *)0xffffffff;
                  piVar5 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_180 = (int *)0xffffffff;
                  piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_180 = (int *)0xffffffff;
                  System.Object::_ctor(piVar8,0);
                  piVar8[2] = (int)unaff_r8;
                  piVar8[3] = (int)piVar5;
                  if (piVar11 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_180 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar11,piVar8,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_180 = (int *)0xffffffff;
                  iVar4 = PenerateHitInfo::CouldHit(piVar8);
                  unaff_r10 = piVar6;
                  if (iVar4 != 1) goto LAB_000c9850;
                }
                piVar16 = (int *)0xffffffff;
                piVar14 = (int *)0xffffffff;
                piStack_180 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar4 = Enemy::GetTransform(iStack_188,0);
                unaff_r10 = piStack_190;
                piVar5 = (int *)0xffffffff;
                if (iVar4 == 0) goto LAB_000ca0b2;
                piStack_180 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_2ac,iVar4,0);
                piStack_180 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_2b8,0,0);
                piStack_180 = (int *)0xffffffff;
                piStack_3c0 = piStack_2b0;
                piStack_3bc = (int *)0x40000000;
                piStack_3b8 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_2c4,0,uStack_2b8,uStack_2b4);
                piStack_180 = (int *)0xffffffff;
                piStack_3c0 = piStack_2a4;
                piStack_3bc = piStack_2c4;
                piStack_3b8 = piStack_2c0;
                piStack_3b4 = piStack_2bc;
                piStack_3b0 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_2d0,0,uStack_2ac,uStack_2a8);
                piStack_190[9] = iStack_2c8;
                piStack_190[7] = iStack_2d0;
                piStack_190[8] = iStack_2cc;
                piStack_180 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_188,unaff_r10,0);
                piVar16 = piStack_2c0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          piVar10 = (int *)0xffffffff;
          piStack_180 = (int *)0xffffffff;
          iVar4 = UnityEngine.GameObject::get_layer(piStack_18c,0);
          piVar14 = (int *)PTR_DAT_0127cc1c;
          iVar7 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            piStack_180 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar7 = *piVar14;
          }
          if (iVar4 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
            piStack_180 = (int *)0xffffffff;
            uVar3 = UnityEngine.Object::get_name(piStack_18c,0);
            piStack_180 = (int *)0xffffffff;
            uVar3 = System.Int32::Parse(0,uVar3,0);
            piStack_180 = (int *)0xffffffff;
            iVar4 = GameWorld::GetRemotePlayerByUserID(iStack_198,uVar3,0);
            if (iVar4 != 0) {
              piStack_180 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_19c);
            }
          }
          piStack_180 = (int *)0xffffffff;
          piVar11 = (int *)UnityEngine.GameObject::get_layer(piStack_18c,0);
          iVar4 = *piVar14;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_180 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar4 = *piVar14;
          }
          if (piVar11 != *(int **)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) && (*(int *)(*piStack_390 + 0x60) == 0)) {
            piStack_180 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar11 = (int *)0xffffffff;
          piStack_180 = (int *)0xffffffff;
          iVar4 = GameApp::GetInstance(0,0);
          piVar6 = unaff_r10;
          piVar5 = piVar10;
          if (iVar4 == 0) goto LAB_000ca0a6;
          piStack_180 = (int *)0xffffffff;
          iVar4 = GameApp::GetGameMode(iVar4,0);
          if (iVar4 != 0) {
            piStack_180 = (int *)0xffffffff;
            iVar4 = GameMode::get_ModePlay(iVar4,0);
            if ((iVar4 == 9) && ((char)piStack_19c[0x1d] != '\0')) {
              piVar14 = (int *)0xffffffff;
              piStack_180 = (int *)0xffffffff;
              uVar3 = UnityEngine.Object::get_name(piStack_18c,0);
              piStack_180 = (int *)0xffffffff;
              piVar11 = (int *)CMIGift::GetIdByName(0,uVar3,0);
              if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_390 + 0x60) == 0)) {
                piStack_180 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_180 = (int *)0xffffffff;
              iVar4 = GameApp::GetInstance(0,0);
              if (iVar4 == 0) goto LAB_000ca09c;
              piVar14 = (int *)0xffffffff;
              piStack_180 = (int *)0xffffffff;
              iVar4 = GameApp::GetGameWorld(iVar4,0);
              if (iVar4 == 0) goto LAB_000ca0b2;
              piStack_180 = (int *)0xffffffff;
              iVar4 = GameWorld::GetGiftWithId(iVar4,piVar11,0);
              if (iVar4 != 0) {
                piStack_180 = (int *)0xffffffff;
                DoGiftDamage(piStack_19c);
              }
            }
LAB_000c99be:
            if (cStack_194 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_19c[0x31] == 0) {
LAB_000c9a36:
        if (piStack_19c[0xc] != 0) {
          piStack_180 = (int *)0xffffffff;
          piVar14 = (int *)0x0;
          uVar3 = UnityEngine.Transform::get_position(&uStack_2e8,piStack_19c[0xc],0);
          unaff_r10 = (int *)PTR_DAT_0127cc1c;
          piStack_378 = (int *)PTR_DAT_0127cc1c;
          iVar4 = *(int *)PTR_DAT_0127cc1c;
          piVar6 = (int *)piStack_19c[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar6);
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            piStack_180 = (int *)0xffffffff;
            uVar3 = func_0x00e97f1c();
            iVar4 = *unaff_r10;
          }
          piStack_180 = (int *)0xffffffff;
          piVar16 = (int *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0xc) & 0x1f));
          piVar11 = (int *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 0x40) & 0x1f) | (uint)piVar16);
          piStack_3b8 = (int *)0x0;
          piStack_3c0 = piVar6;
          piStack_3bc = piVar11;
          iStack_384 = UnityEngine.Physics::OverlapSphere(uVar3,0,uStack_2e8,uStack_2e4,uStack_2e0);
          if (iStack_384 != 0) {
            iStack_380 = iStack_384 + 0x10;
            piStack_394 = piStack_190 + 7;
            piVar11 = (int *)0x0;
            piStack_388 = (int *)PTR_DAT_0127cac4;
            puStack_38c = (undefined4 *)PTR_DAT_0127cf98;
            puStack_398 = (undefined4 *)PTR_DAT_0127d268;
            puStack_39c = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              piVar10 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_384 + 0xc) <= (int)piVar11) break;
              if (*(int **)(iStack_384 + 0xc) <= piVar11) {
                piStack_180 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_180 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar14 = *(int **)(iStack_380 + (int)piVar11 * 4);
              piStack_180 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piStack_19c,0);
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_180 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_2f4,iVar4,0);
              if (piVar14 == (int *)0x0) goto LAB_000ca09c;
              piStack_180 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piVar14,0);
              piVar6 = piStack_19c;
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_180 = (int *)0xffffffff;
              piStack_374 = piVar11;
              piStack_370 = piVar14;
              UnityEngine.Transform::get_position(&uStack_300,iVar4,0);
              piStack_180 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piVar6,0);
              piVar5 = piStack_19c;
              piVar16 = piVar6;
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_180 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_30c,iVar4,0);
              piVar16 = (int *)0x0;
              piStack_180 = (int *)0xffffffff;
              piStack_3c0 = piStack_2f8;
              piStack_3bc = (int *)uStack_30c;
              piStack_3b8 = (int *)uStack_308;
              piStack_3b4 = (int *)uStack_304;
              piStack_3b0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_318,0,uStack_300,uStack_2fc);
              piVar11 = piStack_310;
              piVar14 = piStack_314;
              piStack_180 = (int *)0xffffffff;
              piStack_3c0 = piStack_318;
              piStack_3bc = piStack_314;
              piStack_3b8 = piStack_310;
              piStack_3b4 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_1cc,uStack_2f4,uStack_2f0,uStack_2ec);
              piStack_180 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piVar5,0);
              unaff_r8 = piVar5;
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_180 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_324,iVar4,0);
              piStack_180 = (int *)0xffffffff;
              iVar4 = UnityEngine.Component::get_transform(piStack_370,0);
              if (iVar4 == 0) goto LAB_000ca09c;
              piStack_180 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_330,iVar4,0);
              piStack_180 = (int *)0xffffffff;
              piStack_3c0 = piStack_31c;
              piStack_3bc = (int *)uStack_330;
              piStack_3b8 = (int *)uStack_32c;
              piStack_3b4 = (int *)uStack_328;
              piStack_3b0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_33c,0,uStack_324,uStack_320);
              uStack_1fc = uStack_334;
              uStack_204 = uStack_33c;
              uStack_200 = uStack_338;
              piStack_180 = (int *)0xffffffff;
              fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_204,0);
              piVar10 = piStack_1bc;
              piVar14 = piStack_1c0;
              uVar18 = uStack_1c4;
              uVar17 = uStack_1c8;
              uVar3 = uStack_1cc;
              iVar4 = *unaff_r10;
              piVar6 = piStack_1b8;
              if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
                piStack_37c = piStack_1b8;
                if (*(int *)(iVar4 + 0x60) == 0) {
                  piStack_180 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar4,0xffffffff,uStack_1c8,uStack_1c4);
                  iVar4 = *piStack_378;
                }
                unaff_r8 = piVar10;
                piVar6 = piStack_37c;
              }
              iVar4 = *(int *)(iVar4 + 0x50);
              piStack_3b0 = (int *)SQRT(fVar9);
              piStack_180 = (int *)0xffffffff;
              uStack_3a8 = 0;
              piStack_3b4 = &iStack_1f8;
              piVar16 = (int *)0x1;
              piStack_3c0 = piVar14;
              piStack_3bc = piVar10;
              piVar10 = (int *)0xffffffff;
              piVar11 = (int *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar4 + 4) & 0x1f));
              piVar14 = (int *)(1 << (*(uint *)(iVar4 + 0xc) & 0x1f) | (uint)piVar11);
              uStack_3ac = 1 << (*(uint *)(iVar4 + 0x40) & 0x1f) | (uint)piVar14;
              piStack_3b8 = piVar6;
              iVar4 = UnityEngine.Physics::Raycast(0,uVar3,uVar17,uVar18);
              unaff_r10 = piStack_378;
              if (iVar4 == 1) {
                piStack_180 = (int *)0xffffffff;
                iVar4 = UnityEngine.RaycastHit::get_collider(&iStack_1f8,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_180 = (int *)0xffffffff;
                iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_180 = (int *)0xffffffff;
                piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
                iVar4 = *unaff_r10;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  piStack_180 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar4 = *unaff_r10;
                }
                if (piVar16 == *(int **)(*(int *)(iVar4 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_180 = (int *)0xffffffff;
                iVar4 = UnityEngine.RaycastHit::get_collider(&iStack_1f8,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_180 = (int *)0xffffffff;
                iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_180 = (int *)0xffffffff;
                piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
                iVar4 = *unaff_r10;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  piStack_180 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar4 = *unaff_r10;
                }
                if (piVar16 == *(int **)(*(int *)(iVar4 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_388 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_388 + 0x60) == 0)) {
                  piStack_180 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_180 = (int *)0xffffffff;
                piVar14 = (int *)Enemy::GetEnemyByCollider(0,piStack_370,0);
                if (piVar14 == (int *)0x0) goto LAB_000ca09c;
                piStack_180 = (int *)0xffffffff;
                iVar4 = UnityEngine.Object::get_name(piVar14,0);
                if (iVar4 == 0) goto LAB_000ca09c;
                piStack_180 = (int *)0xffffffff;
                iVar4 = System.String::StartsWith(iVar4,*puStack_38c,0);
                if (iVar4 == 1) {
                  if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_390 + 0x60) == 0)) {
                    piStack_180 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_180 = (int *)0xffffffff;
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 == 0) goto LAB_000ca09c;
                  piStack_180 = (int *)0xffffffff;
                  piVar16 = (int *)GameApp::GetGameWorld(iVar4,0);
                  piStack_180 = (int *)0xffffffff;
                  uVar3 = UnityEngine.Object::get_name(piVar14,0);
                  if (piVar16 == (int *)0x0) goto LAB_000ca09c;
                  piStack_180 = (int *)0xffffffff;
                  piVar14 = (int *)GameWorld::GetEnemyByID(piVar16,uVar3,0);
                  if (piVar14 != (int *)0x0) {
                    if (piStack_19c[0x30] == 0) goto LAB_000ca09c;
                    piStack_180 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_1a4,8);
                    piStack_180 = (int *)0xffffffff;
                    iVar4 = (*(code *)*puStack_1a0)(uStack_1a4,piVar14);
                    if (iVar4 == 0) {
                      piStack_180 = (int *)0xffffffff;
                      iVar4 = Enemy::GetTransform(piVar14,0);
                      if (iVar4 == 0) goto LAB_000ca09c;
                      piStack_370 = piStack_190;
                      piStack_180 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_348,iVar4,0);
                      piStack_180 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_354,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_180 = (int *)0xffffffff;
                      piStack_3c0 = piStack_34c;
                      piStack_3bc = (int *)0x40000000;
                      piStack_3b8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_360,0,uStack_354,uStack_350);
                      piVar16 = piStack_358;
                      piVar11 = piStack_35c;
                      piStack_180 = (int *)0xffffffff;
                      piStack_3c0 = piStack_340;
                      piStack_3bc = piStack_360;
                      piStack_3b8 = piStack_35c;
                      piStack_3b4 = piStack_358;
                      piStack_3b0 = (int *)0x0;
                      piVar10 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_36c,0,uStack_348,uStack_344);
                      piStack_394[2] = iStack_364;
                      *piStack_394 = iStack_36c;
                      piStack_394[1] = iStack_368;
                      piStack_180 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar14,piStack_370,0);
                      if (piStack_19c[0x30] == 0) goto LAB_000ca09c;
                      piStack_180 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_19c[0x30],piVar14,*puStack_398);
                    }
                  }
                }
                else {
                  piStack_180 = (int *)0xffffffff;
                  piVar16 = (int *)UnityEngine.GameObject::get_layer(piVar14,0);
                  iVar4 = *unaff_r10;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    piStack_180 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar4 = *unaff_r10;
                  }
                  if (piVar16 == *(int **)(*(int *)(iVar4 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_390 + 0x60) == 0)) {
                      piStack_180 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_180 = (int *)0xffffffff;
                    iVar4 = GameApp::GetInstance(0,0);
                    if (iVar4 == 0) goto LAB_000ca09c;
                    piStack_180 = (int *)0xffffffff;
                    iVar4 = GameApp::GetGameMode(iVar4,0);
                    if (iVar4 == 0) goto LAB_000ca09c;
                    piStack_180 = (int *)0xffffffff;
                    iVar4 = GameMode::get_ModePlay(iVar4,0);
                    if ((iVar4 == 9) && ((char)piStack_19c[0x1d] != '\0')) {
                      piStack_180 = (int *)0xffffffff;
                      uVar3 = UnityEngine.Object::get_name(piVar14,0);
                      piStack_180 = (int *)0xffffffff;
                      piVar16 = (int *)CMIGift::GetIdByName(0,uVar3,0);
                      piVar14 = (int *)(int)(short)piStack_19c[0x1c];
                      piVar11 = (int *)(uint)*(byte *)(piStack_19c + 0x11);
                      piStack_180 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_39c);
                      piStack_180 = (int *)0xffffffff;
                      piStack_3bc = (int *)0x0;
                      piStack_3c0 = piVar11;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar14,piVar16,0);
                      if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_390 + 0x60) == 0)) {
                        piStack_180 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_180 = (int *)0xffffffff;
                      iVar4 = GameApp::GetInstance(0,0);
                      if (iVar4 == 0) goto LAB_000ca09c;
                      piStack_180 = (int *)0xffffffff;
                      iVar4 = GameApp::GetNetworkManager(iVar4,0);
                      if (iVar4 == 0) goto LAB_000ca09c;
                      piStack_180 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar4,unaff_r8,0);
                    }
                  }
                }
              }
              piVar11 = (int *)((int)piStack_374 + 1);
            }
            piStack_180 = (int *)0xffffffff;
            DoVSDamage(piStack_19c);
LAB_000ca068:
            uVar3 = __Unwind_SjLj_Unregister(auStack_184);
            return uVar3;
          }
        }
        goto LAB_000ca09c;
      }
      piVar16 = (int *)0xffffffff;
      piStack_180 = (int *)0xffffffff;
      piVar11 = (int *)AudioManager::GetInstance(0,0);
      piVar8 = piVar14;
      piVar6 = unaff_r10;
      piVar5 = piVar10;
      if (piStack_19c[0x31] != 0) {
        piStack_180 = (int *)0xffffffff;
        piVar14 = (int *)Weapon::get_ExplodeSoundName(piStack_19c[0x31],0);
        piStack_180 = (int *)0xffffffff;
        iVar4 = UnityEngine.Component::get_transform(piStack_19c,0);
        if (iVar4 == 0) goto LAB_000ca09c;
        piVar16 = (int *)0xffffffff;
        piStack_180 = (int *)0xffffffff;
        piVar5 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_2dc,iVar4,0);
        piVar8 = piVar14;
        if (piVar11 != (int *)0x0) {
          piStack_180 = (int *)0xffffffff;
          piStack_3c0 = piStack_2d4;
          piStack_3bc = (int *)0x0;
          AudioManager::PlaySoundAt(piVar11,piVar14,uStack_2dc,uStack_2d8);
          unaff_r10 = piStack_2d4;
          piVar10 = piVar5;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (piVar10 == (int *)0x0) goto LAB_000ca09c;
    piVar11 = (int *)0xffffffff;
    piStack_180 = (int *)0xffffffff;
    iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
    piVar6 = unaff_r10;
    piVar5 = piVar10;
    if (iVar4 == 0) goto LAB_000ca0a6;
    piStack_180 = (int *)0xffffffff;
    piVar16 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
    piVar11 = (int *)PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      piStack_180 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar4 = *piVar11;
    }
    if (piVar16 == *(int **)(*(int *)(iVar4 + 0x50) + 4)) {
LAB_000c919c:
      piVar11 = (int *)0xffffffff;
      piStack_180 = (int *)0xffffffff;
      iVar4 = ReflectBackForTime(piStack_19c);
      if (iVar4 != 0) goto LAB_000ca068;
      piStack_180 = (int *)0xffffffff;
      piVar6 = (int *)UnityEngine.Resources::Load(0,piStack_370,0);
      unaff_r10 = (int *)0x0;
      if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar6;
      }
      unaff_r8 = piVar10;
      if (piStack_19c[0xc] != 0) {
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_254,piStack_19c[0xc],0);
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_264,0,0);
        piStack_180 = (int *)0xffffffff;
        piStack_3c0 = piStack_24c;
        piStack_3bc = piStack_264;
        piStack_3b8 = piStack_260;
        piStack_3b4 = piStack_25c;
        piStack_3b0 = piStack_258;
        uStack_3ac = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_254,uStack_250);
        piStack_180 = (int *)0xffffffff;
        uVar3 = UnityEngine.Component::get_gameObject(piStack_19c,0);
        piStack_180 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar3,0);
        unaff_r10 = (int *)0x1;
        *(undefined1 *)(piStack_19c + 0x32) = 1;
        piVar11 = piStack_24c;
        piVar14 = piStack_25c;
        piVar16 = piStack_258;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar14 = (int *)0xffffffff;
    piStack_180 = (int *)0xffffffff;
    iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
    if (iVar4 != 0) {
      piStack_180 = (int *)0xffffffff;
      piStack_374 = (int *)UnityEngine.GameObject::get_layer(iVar4,0);
      iVar4 = *piVar11;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        piStack_180 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar4 = *piVar11;
      }
      piVar14 = (int *)0xffffffff;
      piVar16 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar4 + 0x50) + 0x10);
      piStack_180 = (int *)0xffffffff;
      iVar4 = UnityEngine.Component::get_gameObject(piVar10,0);
      if (iVar4 != 0) {
        piStack_180 = (int *)0xffffffff;
        iVar4 = UnityEngine.GameObject::get_layer(iVar4,0);
        piVar16 = (int *)(uint)(iVar4 == *(int *)(*(int *)(*piVar11 + 0x50) + 8));
        if (piVar16 == (int *)0x0 && piStack_374 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_180 = piVar14;
  func_0x00e899f0();
  piStack_180 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_180 = (int *)0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  uStack_3c4 = 0xca0cf;
  piStack_3e0 = unaff_r8;
  piStack_3dc = piVar6;
  piStack_3d8 = piVar5;
  piStack_3d4 = piVar11;
  piStack_3d0 = piVar14;
  piStack_3cc = piVar16;
  ppuStack_3c8 = &puStack_f8;
  if (cRam0141cad0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar3;
  }
  uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_41c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_418 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3f8 = 0;
  uStack_414 = 0;
  uStack_424 = 0;
  uStack_3e4 = 0;
  uStack_430 = 0;
  uStack_3e8 = 0;
  uStack_428 = 0;
  uStack_410 = uStack_420;
  uStack_40c = uStack_41c;
  uStack_408 = uStack_418;
  uStack_404 = uStack_420;
  uStack_400 = uStack_41c;
  uStack_3fc = uStack_418;
  uStack_3f4 = uStack_420;
  uStack_3f0 = uStack_41c;
  uStack_3ec = uStack_418;
  iVar7 = UnityEngine.Component::get_transform(iVar4,0);
  if (iVar7 != 0) {
    UnityEngine.Transform::get_position(&uStack_43c,iVar7,0);
    puStack_4a0 = (undefined8 *)(iVar4 + 0x48);
    uStack_4bc = *(undefined4 *)puStack_4a0;
    uStack_4b8 = *(undefined4 *)(iVar4 + 0x4c);
    uStack_4b4 = *(undefined4 *)(iVar4 + 0x50);
    puStack_4b0 = (undefined4 *)0x0;
    iStack_498 = iVar4;
    UnityEngine.Ray::_ctor(&uStack_3f8,uStack_43c,uStack_438,uStack_434);
    uVar22 = uStack_3e4;
    uVar19 = uStack_3ec;
    uVar18 = uStack_3f0;
    uVar17 = uStack_3f4;
    uVar3 = uStack_3f8;
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    uVar12 = uStack_3e8;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      uStack_49c = uStack_3e8;
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c(iVar4,0,uStack_3f4,uStack_3f0);
        iVar4 = *(int *)puVar1;
      }
      uVar12 = uStack_49c;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    uStack_4bc = uVar19;
    uStack_4b4 = uVar22;
    uStack_4a8 = 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar4 + 8) & 0x1f);
    puStack_4b0 = &uStack_424;
    uStack_4ac = 0x40000000;
    uStack_4a4 = 0;
    uStack_4b8 = uVar12;
    iVar7 = UnityEngine.Physics::Raycast(0,uVar3,uVar17,uVar18);
    iVar4 = iStack_498;
    if (iVar7 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_448,&uStack_424,0);
    uStack_4bc = uStack_448;
    uStack_4b8 = uStack_444;
    uStack_4b4 = uStack_440;
    puStack_4b0 = (undefined4 *)0x0;
    fVar9 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                              *(undefined4 *)(iVar4 + 0x50));
    if (fRam000ca3d0 <= fVar9) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x78) <= *(int *)(iVar4 + 0x7c)) {
      return 0;
    }
    uStack_4bc = *(undefined4 *)(iVar4 + 0x50);
    uStack_4b8 = uStack_448;
    uStack_4b4 = uStack_444;
    puStack_4b0 = (undefined4 *)uStack_440;
    uStack_4ac = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_454,0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
    uStack_428 = uStack_44c;
    uStack_430 = uStack_454;
    UnityEngine.Vector3::get_normalized(&uStack_460,&uStack_430,0);
    *(undefined4 *)(puStack_4a0 + 1) = uStack_458;
    *puStack_4a0 = uStack_460;
    iVar7 = *(int *)(iVar4 + 0x30);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position(&uStack_46c,iVar7,0);
      uStack_4bc = *(undefined4 *)(iVar4 + 0x50);
      uStack_4b8 = 0x40000000;
      uStack_4b4 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_478,0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
      uStack_4bc = uStack_464;
      uStack_4b8 = uStack_478;
      uStack_4b4 = uStack_474;
      puStack_4b0 = (undefined4 *)uStack_470;
      uStack_4ac = 0;
      UnityEngine.Vector3::op_Addition(&uStack_484,0,uStack_46c,uStack_468);
      uStack_4bc = 0;
      UnityEngine.Transform::LookAt(iVar7,uStack_484,uStack_480,uStack_47c);
      uVar3 = UnityEngine.Random::Range(0,1,5,0);
      iVar7 = AudioManager::GetInstance(0,0);
      uStack_488 = uVar3;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_488);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar3,0);
      if ((*(int *)(iVar4 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_494,*(int *)(iVar4 + 0x30),0), iVar7 != 0)) {
        uStack_4bc = uStack_48c;
        uStack_4b8 = 0;
        AudioManager::PlaySoundAt(iVar7,uVar3,uStack_494,uStack_490);
        *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_570 = func_0x00e899f0();
  cVar2 = cRam0141cad8;
  uStack_4c0 = 0xca3d1;
  ppppuStack_534 = &pppuStack_4c4;
  puStack_52c = (undefined1 *)&uStack_700;
  iStack_538 = iRam000caf88 + 0xca410;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  iStack_530 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_520 = unaff_d8;
  pppuStack_4c4 = &ppuStack_3c8;
  __Unwind_SjLj_Register(auStack_554,iStack_530,iStack_538,extraout_r3_00);
  if (cVar2 == '\0') {
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141cad8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_5e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5dc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5d8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5a0 = 0;
  puVar15 = &uStack_590;
  iStack_5b8 = 0;
  uStack_5a4 = 0;
  uStack_5f0 = 0;
  uStack_5a8 = 0;
  uStack_5e8 = 0;
  uStack_5d4 = 0;
  uStack_590 = 0;
  uStack_5e4 = 0;
  uStack_5d0 = uStack_5e0;
  uStack_5cc = uStack_5dc;
  uStack_5c8 = uStack_5d8;
  uStack_5c4 = uStack_5e0;
  uStack_5c0 = uStack_5dc;
  uStack_5bc = uStack_5d8;
  uStack_5b4 = uStack_5e0;
  uStack_5b0 = uStack_5dc;
  uStack_5ac = uStack_5d8;
  uStack_59c = uStack_5e0;
  uStack_598 = uStack_5dc;
  uStack_594 = uStack_5d8;
  uStack_58c = uStack_5e0;
  uStack_588 = uStack_5dc;
  uStack_584 = uStack_5d8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_550 = (undefined4 *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_000caf5c:
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_550 = (undefined4 *)0xffffffff;
    iStack_56c = GameApp::GetGameWorld(iVar4,0);
    if (iStack_56c != 0) {
      puStack_550 = (undefined4 *)0xffffffff;
      uStack_568 = GameWorld::GetPlayer(iStack_56c,0);
      puStack_550 = (undefined4 *)0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        puStack_550 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) goto LAB_000caf62;
        puStack_550 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::IsVSMode(iVar4,0);
        if ((iVar4 != 1) || (*(char *)(iStack_570 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar3 = __Unwind_SjLj_Unregister(auStack_554);
          return uVar3;
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_550 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_550 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          piStack_6bc = (int *)puVar1;
          puStack_550 = (undefined4 *)0xffffffff;
          iVar4 = GameApp::GetGameWorld(iVar4,0);
          if (iVar4 == 0) goto LAB_000caf62;
          puStack_550 = (undefined4 *)0xffffffff;
          iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
          if (iVar4 != 0) {
            puStack_550 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_600,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_590 = uStack_600;
            uStack_58c = uStack_5fc;
            uStack_588 = uStack_5f8;
            uStack_584 = uStack_5f4;
            puStack_6ac = (undefined4 *)PTR_DAT_0127cacc;
            puStack_6b4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_6b8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_69c = (undefined4 *)PTR_DAT_0127d178;
            puStack_6a0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_6a4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_6a8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_6c0 = (undefined4 *)PTR_DAT_0127d368;
            puStack_6c4 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_6c8 = (int *)PTR_DAT_0127cc1c;
            puStack_6cc = (undefined4 *)PTR_DAT_0127cc34;
            iStack_6b0 = 0;
            iVar4 = 0;
LAB_000caea2:
            puStack_550 = (undefined4 *)0x41;
            iStack_564 = iVar4;
            iStack_558 = iVar4;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_590,*puStack_6ac);
            if (iVar4 == 1) {
              iStack_558 = iStack_564;
              puStack_550 = (undefined4 *)0x42;
              iStack_560 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_590,*puStack_6b4);
              iVar4 = *(int *)(iStack_570 + 0xbc);
              if (iVar4 == 0) {
                iStack_55c = iStack_564;
                puStack_550 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar4 = extraout_r1;
              }
              iStack_558 = iStack_564;
              puStack_550 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_610,iVar4,*puStack_6b8);
              uStack_5a0 = uStack_610;
              uStack_59c = uStack_60c;
              uStack_598 = uStack_608;
              uStack_594 = uStack_604;
              do {
                puStack_550 = (undefined4 *)0x7;
                iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_5a0,*puStack_69c);
                if (iVar4 != 1) {
                  iStack_698 = 0;
                  break;
                }
                puStack_550 = (undefined4 *)0x8;
                iStack_698 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_5a0,*puStack_6a0);
                if (iStack_560 == 0) {
                  puStack_550 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_550 = (undefined4 *)0x4;
                uVar3 = Player::GetUserID(iStack_560,0);
                uVar21 = CONCAT44(iStack_698,uVar3);
                if (iStack_698 == 0) {
                  puStack_550 = (undefined4 *)0x5;
                  uVar21 = func_0x00e899f0();
                }
              } while ((int)uVar21 != *(int *)((int)((ulonglong)uVar21 >> 0x20) + 8));
              iStack_694 = 0xad;
              uStack_620 = uStack_5a0;
              uStack_61c = uStack_59c;
              uStack_618 = uStack_598;
              uStack_614 = uStack_594;
              iStack_558 = 0xad;
              puStack_550 = (undefined4 *)0x9;
              iVar7 = func_0x00e91990(*puStack_6a4);
              iVar4 = iStack_694;
              if (iVar7 == 0) {
                iStack_55c = iStack_694;
                puStack_550 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
              }
              puStack_550 = (undefined4 *)0xb;
              iStack_558 = iVar4;
              func_0x00e97d9c(&uStack_580,0,*puStack_6a8);
              iStack_558 = iStack_694;
              puStack_550 = (undefined4 *)0xc;
              (*(code *)*puStack_57c)(uStack_580);
              if (iStack_694 == 0xad) {
                iVar4 = 0;
              }
              else {
                iVar4 = iStack_694;
                if (iStack_6b0 != 0) {
                  iStack_55c = iStack_694;
                  puStack_550 = (undefined4 *)0xd;
                  func_0x00085808(iStack_6b0);
                  iVar4 = extraout_r2;
                }
              }
              if (iStack_698 != 0) goto code_r0x000ca94a;
              iVar7 = iStack_570;
              if (iStack_560 == 0) {
                puStack_550 = (undefined4 *)0xe;
                iStack_55c = iVar4;
                iVar7 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              iStack_698 = *(int *)(iVar7 + 0xbc);
              puStack_550 = (undefined4 *)0xf;
              iStack_694 = iVar4;
              iStack_558 = iVar4;
              uStack_6d0 = Player::GetUserID(iStack_560,0);
              iStack_558 = iStack_694;
              puStack_550 = (undefined4 *)0x10;
              uStack_6d4 = UnityEngine.Time::get_time(0,0);
              iStack_558 = iStack_694;
              puStack_550 = (undefined4 *)0x11;
              uStack_6d8 = func_0x00e919f4(*puStack_6c0);
              iStack_558 = iStack_694;
              puStack_550 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_6d8,0);
              iVar4 = iStack_694;
              *(undefined4 *)(uStack_6d8 + 8) = uStack_6d0;
              *(uint *)(uStack_6d8 + 0xc) = uStack_6d4;
              uVar13 = uStack_6d8;
              iVar7 = iStack_698;
              uVar20 = uStack_6d4;
              if (iStack_698 == 0) {
                iStack_55c = iStack_694;
                puStack_550 = (undefined4 *)0x13;
                uVar20 = func_0x00e899f0();
                uVar13 = extraout_r1_01;
                iVar7 = extraout_r3_01;
              }
              iStack_558 = iVar4;
              puStack_550 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar20,iVar7,uVar13,*puStack_6c4);
              goto LAB_000ca9ea;
            }
            puVar15 = (undefined4 *)0xffffffff;
            uStack_690 = uStack_590;
            uStack_68c = uStack_58c;
            uStack_688 = uStack_588;
            uStack_684 = uStack_584;
            puStack_550 = (undefined4 *)0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar4 != 0) {
              puStack_550 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_578,0,*puStack_6a8);
              puStack_550 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_574)(uStack_578);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_550 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_550 = puVar15;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  uVar3 = func_0x00085808(iStack_6b0);
  return uVar3;
code_r0x000ca94a:
  puStack_550 = (undefined4 *)0x15;
  iStack_694 = iVar4;
  iStack_558 = iVar4;
  iVar7 = PenerateHitInfo::CouldHit(iStack_698);
  iVar4 = iStack_694;
  if (iVar7 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_6bc + 0xad) & 1) != 0) && (*(int *)(*piStack_6bc + 0x60) == 0)) {
      puStack_550 = (undefined4 *)0x16;
      iStack_558 = iStack_694;
      func_0x00e97f1c();
    }
    puStack_550 = (undefined4 *)0x17;
    iStack_558 = iStack_694;
    iVar4 = GameApp::GetInstance(0,0);
    uVar21 = CONCAT44(iStack_694,iVar4);
    if (iVar4 == 0) {
      iStack_55c = iStack_694;
      puStack_550 = (undefined4 *)0x18;
      uVar21 = func_0x00e899f0();
    }
    iStack_558 = (int)((ulonglong)uVar21 >> 0x20);
    puStack_550 = (undefined4 *)0x19;
    iVar4 = GameApp::GetGameMode((int)uVar21,0);
    uVar21 = CONCAT44(iStack_694,iVar4);
    if (iVar4 == 0) {
      iStack_55c = iStack_694;
      puStack_550 = (undefined4 *)0x1a;
      uVar21 = func_0x00e899f0();
    }
    iStack_558 = (int)((ulonglong)uVar21 >> 0x20);
    puStack_550 = (undefined4 *)0x1b;
    iVar4 = GameMode::IsTeamMode((int)uVar21,0);
    if (iVar4 == 1) {
      iVar4 = iStack_694;
      if (iStack_560 == 0) {
        iStack_55c = iStack_694;
        puStack_550 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      puStack_550 = (undefined4 *)0x1d;
      iStack_558 = iVar4;
      uVar3 = Player::GetUserID(iStack_560,0);
      iStack_558 = iStack_694;
      puStack_550 = (undefined4 *)0x1e;
      iVar7 = GameWorld::GetRemotePlayerByUserID(iStack_56c,uVar3,0);
      iVar4 = iStack_694;
      if (iVar7 == 0) goto LAB_000caea2;
      iStack_558 = iStack_694;
      puStack_550 = (undefined4 *)0x1f;
      iVar7 = Player::IsSameTeam(iVar7,uStack_568,0);
      iVar4 = iStack_694;
      if (iVar7 != 0) goto LAB_000caea2;
    }
    if (iStack_560 == 0) {
      puStack_550 = (undefined4 *)0x20;
      iStack_55c = iStack_694;
      func_0x00e899f0();
      iStack_694 = extraout_r1_02;
    }
    puStack_550 = (undefined4 *)0x21;
    iStack_558 = iStack_694;
    iVar4 = Player::GetTransform(iStack_560,0);
    uVar21 = CONCAT44(iVar4,iStack_694);
    if (iVar4 == 0) {
      iStack_55c = iStack_694;
      puStack_550 = (undefined4 *)0x22;
      uVar21 = func_0x00e899f0();
    }
    iStack_558 = (int)uVar21;
    puStack_550 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_62c,(int)((ulonglong)uVar21 >> 0x20),0);
    iStack_558 = iStack_694;
    uStack_634 = 0;
    uStack_638 = 0;
    uStack_630 = 0;
    puStack_550 = (undefined4 *)0x24;
    uStack_700 = 0;
    UnityEngine.Vector3::_ctor(&uStack_638,0,0x3f800000,0);
    iStack_558 = iStack_694;
    puStack_550 = (undefined4 *)0x25;
    uStack_700 = uStack_624;
    uStack_6fc = uStack_638;
    uStack_6f8 = uStack_634;
    puStack_6f4 = (undefined4 *)uStack_630;
    uStack_6f0 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_644,0,uStack_62c,uStack_628);
    iStack_698 = iStack_644;
    uStack_6d0 = uStack_640;
    uStack_6d4 = uStack_63c;
    iVar4 = *(int *)(iStack_570 + 0x30);
    iVar7 = iStack_694;
    if (iVar4 == 0) {
      iStack_55c = iStack_694;
      puStack_550 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar4 = extraout_r1_04;
      iVar7 = extraout_r2_01;
    }
    puStack_550 = (undefined4 *)0x27;
    iStack_558 = iVar7;
    UnityEngine.Transform::get_position(&uStack_650,iVar4,0);
    iStack_558 = iStack_694;
    puStack_550 = (undefined4 *)0x28;
    uStack_700 = uStack_6d4;
    uStack_6fc = uStack_650;
    uStack_6f8 = uStack_64c;
    puStack_6f4 = puStack_648;
    uStack_6f0 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_65c,0,iStack_698,uStack_6d0);
    uStack_5e8 = uStack_654;
    uStack_5f0 = uStack_65c;
    iStack_558 = iStack_694;
    puStack_550 = (undefined4 *)0x29;
    fVar9 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_5f0,0);
    uVar21 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_570 + 0x58));
    uVar21 = FloatVectorMult(uVar21,uVar21,2,0x20);
    iVar4 = iStack_694;
    if (fVar9 < (float)uVar21) {
      iVar4 = *(int *)(iStack_570 + 0x30);
      iVar7 = iStack_694;
      if (iVar4 == 0) {
        iStack_55c = iStack_694;
        puStack_550 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
        iVar7 = extraout_r2_02;
      }
      puStack_550 = (undefined4 *)0x2b;
      iStack_558 = iVar7;
      UnityEngine.Transform::get_position(&uStack_668,iVar4,0);
      iVar4 = *(int *)(iStack_570 + 0x30);
      iVar7 = iStack_694;
      if (iVar4 == 0) {
        iStack_55c = iStack_694;
        puStack_550 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
        iVar7 = extraout_r2_03;
      }
      puStack_550 = (undefined4 *)0x2d;
      iStack_558 = iVar7;
      UnityEngine.Transform::get_position(&uStack_674,iVar4,0);
      iStack_558 = iStack_694;
      puStack_550 = (undefined4 *)0x2e;
      uStack_700 = uStack_6d4;
      uStack_6fc = uStack_674;
      uStack_6f8 = uStack_670;
      puStack_6f4 = (undefined4 *)uStack_66c;
      uStack_6f0 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_680,0,iStack_698,uStack_6d0);
      iStack_558 = iStack_694;
      puStack_550 = (undefined4 *)0x2f;
      uStack_700 = uStack_680;
      uStack_6fc = uStack_67c;
      uStack_6f8 = uStack_678;
      puStack_6f4 = (undefined4 *)0x0;
      uVar19 = UnityEngine.Ray::_ctor(&iStack_5b8,uStack_668,uStack_664,uStack_660);
      uVar22 = *(undefined4 *)(iStack_570 + 0x58);
      iVar7 = *piStack_6c8;
      iVar4 = iStack_5b8;
      uVar13 = uStack_5b0;
      uVar20 = uStack_5ac;
      uVar3 = uStack_5a8;
      uVar17 = uStack_5a4;
      uVar18 = uStack_5b4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        iStack_698 = iStack_5b8;
        uStack_6e0 = uStack_5a4;
        uStack_6dc = uStack_5a8;
        uStack_6d8 = uStack_5ac;
        uStack_6d4 = uStack_5b0;
        uStack_6d0 = uStack_5b4;
        iStack_558 = iStack_694;
        puStack_550 = (undefined4 *)0x30;
        uVar19 = func_0x00e97f1c();
        iVar7 = *piStack_6c8;
        iVar4 = iStack_698;
        uVar13 = uStack_6d4;
        uVar20 = uStack_6d8;
        uVar3 = uStack_6dc;
        uVar17 = uStack_6e0;
        uVar18 = uStack_6d0;
      }
      puStack_6f4 = &uStack_5e4;
      iVar7 = *(int *)(iVar7 + 0x50);
      puStack_550 = (undefined4 *)0x31;
      uStack_6e8 = 0;
      uStack_6ec = 1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar7 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f);
      uStack_700 = uVar20;
      uStack_6fc = uVar3;
      uStack_6f8 = uVar17;
      uStack_6f0 = uVar22;
      iStack_558 = iStack_694;
      iVar7 = UnityEngine.Physics::Raycast(uVar19,0,iVar4,uVar18,uVar13);
      iVar4 = iStack_694;
      if (iVar7 == 1) {
        iStack_558 = iStack_694;
        puStack_550 = (undefined4 *)0x32;
        iVar4 = UnityEngine.RaycastHit::get_collider(&uStack_5e4,0);
        uVar21 = CONCAT44(iStack_694,iVar4);
        if (iVar4 == 0) {
          iStack_55c = iStack_694;
          puStack_550 = (undefined4 *)0x33;
          uVar21 = func_0x00e899f0();
        }
        iStack_558 = (int)((ulonglong)uVar21 >> 0x20);
        puStack_550 = (undefined4 *)0x34;
        iVar4 = UnityEngine.Component::get_gameObject((int)uVar21,0);
        uVar21 = CONCAT44(iStack_694,iVar4);
        if (iVar4 == 0) {
          iStack_55c = iStack_694;
          puStack_550 = (undefined4 *)0x35;
          uVar21 = func_0x00e899f0();
        }
        iStack_558 = (int)((ulonglong)uVar21 >> 0x20);
        puStack_550 = (undefined4 *)0x36;
        iStack_698 = UnityEngine.GameObject::get_layer((int)uVar21,0);
        iVar7 = *piStack_6c8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          iStack_558 = iStack_694;
          puStack_550 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar7 = *piStack_6c8;
        }
        iVar4 = iStack_694;
        if (iStack_698 == *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
          uStack_6d0 = *(undefined4 *)(iStack_570 + 0x70);
          puStack_550 = (undefined4 *)0x38;
          iStack_558 = iStack_694;
          uStack_6d4 = Player::GetUserID(iStack_560,0);
          uStack_6d8 = *(uint *)(iStack_570 + 0x44);
          iStack_558 = iStack_694;
          puStack_550 = (undefined4 *)0x39;
          iStack_698 = func_0x00e919f4(*puStack_6cc);
          iStack_558 = iStack_694;
          puStack_550 = (undefined4 *)0x3a;
          uStack_700 = uStack_6d8 & 0xff;
          uStack_6fc = 0;
          PlayerHitPlayerRequest::_ctor(iStack_698,(int)(short)uStack_6d0,uStack_6d4,0);
          if (((*(byte *)(*piStack_6bc + 0xad) & 1) != 0) && (*(int *)(*piStack_6bc + 0x60) == 0)) {
            iStack_558 = iStack_694;
            puStack_550 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_550 = (undefined4 *)0x3c;
          iStack_558 = iStack_694;
          iVar4 = GameApp::GetInstance(0,0);
          uVar21 = CONCAT44(iStack_694,iVar4);
          if (iVar4 == 0) {
            iStack_55c = iStack_694;
            puStack_550 = (undefined4 *)0x3d;
            uVar21 = func_0x00e899f0();
          }
          iStack_558 = (int)((ulonglong)uVar21 >> 0x20);
          puStack_550 = (undefined4 *)0x3e;
          iVar4 = GameApp::GetNetworkManager((int)uVar21,0);
          uVar21 = CONCAT44(iStack_694,iVar4);
          if (iVar4 == 0) {
            iStack_55c = iStack_694;
            puStack_550 = (undefined4 *)0x3f;
            uVar21 = func_0x00e899f0();
          }
          iStack_558 = (int)((ulonglong)uVar21 >> 0x20);
          puStack_550 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar21,iStack_698,0);
          iVar4 = iStack_694;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__OnTriggerEnter (ProjectileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc4b3c

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::OnTriggerEnter(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  int extraout_r1;
  uint uVar11;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r10;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 extraout_s3;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined8 unaff_d8;
  uint uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 *puStack_604;
  undefined4 uStack_600;
  uint uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  uint uStack_5e8;
  uint uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 *puStack_5dc;
  int *piStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 *puStack_5d0;
  int *piStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  int iStack_5c0;
  undefined4 *puStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 *puStack_5ac;
  int iStack_5a8;
  int iStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  uint uStack_598;
  uint uStack_594;
  uint uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined8 uStack_56c;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 *puStack_558;
  int iStack_554;
  undefined4 uStack_550;
  uint uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  uint uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  uint uStack_528;
  uint uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  uint uStack_518;
  uint uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  uint uStack_508;
  uint uStack_504;
  undefined8 uStack_500;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  uint uStack_4ec;
  uint uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  uint uStack_4dc;
  uint uStack_4d8;
  undefined4 uStack_4d4;
  uint uStack_4d0;
  uint uStack_4cc;
  int iStack_4c8;
  undefined4 uStack_4c4;
  uint uStack_4c0;
  uint uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  uint uStack_498;
  uint uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  int iStack_480;
  int iStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  int iStack_470;
  int iStack_46c;
  int iStack_468;
  undefined1 auStack_464 [4];
  undefined4 *puStack_460;
  undefined *puStack_44c;
  int iStack_448;
  undefined1 ***pppuStack_444;
  int iStack_440;
  undefined1 *puStack_43c;
  undefined8 uStack_430;
  undefined1 **ppuStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  undefined8 *puStack_3b0;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined4 uStack_368;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  int *piStack_2f0;
  int *piStack_2ec;
  int *piStack_2e8;
  int *piStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  undefined1 *puStack_2d8;
  undefined4 uStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  int *piStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *puStack_2ac;
  undefined4 *puStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  undefined4 *puStack_29c;
  int *piStack_298;
  int iStack_294;
  int iStack_290;
  int *piStack_28c;
  int *piStack_288;
  int *piStack_284;
  int *piStack_280;
  int iStack_27c;
  int iStack_278;
  int iStack_274;
  int *piStack_270;
  int *piStack_26c;
  int *piStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int *piStack_228;
  int *piStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  int *piStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  int *piStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int *piStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  int aiStack_120 [3];
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int *piStack_ac;
  int iStack_a8;
  char cStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int *piStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141cac8;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&piStack_2d0;
  piVar14 = (int *)0x141cac8;
  iStack_78 = _DAT_000c9758 + 0xc8b80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000c975c | 1) + 0xc8b90;
  piStack_ac = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    unaff_r6 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x618);
    *(undefined4 *)PTR_DAT_0127d4b4 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x62c);
    *(undefined4 *)PTR_DAT_0127d504 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x62d);
    *(undefined4 *)PTR_DAT_0127d508 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar4;
    piStack_90 = (int *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
    cRam0141cac8 = '\x01';
  }
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_fc = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_c4 = 0;
  uStack_dc = 0;
  piStack_c8 = (int *)0x0;
  uStack_f8 = 0;
  uStack_110 = 0;
  uStack_114 = 0;
  piStack_cc = (int *)0x0;
  iStack_108 = 0;
  uStack_10c = 0;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  piStack_ec = piStack_fc;
  uStack_e8 = uStack_104;
  uStack_e4 = uStack_100;
  piStack_e0 = piStack_fc;
  uStack_d8 = uStack_104;
  uStack_d4 = uStack_100;
  piStack_d0 = piStack_fc;
  uStack_c0 = uStack_104;
  uStack_bc = uStack_100;
  piStack_b8 = piStack_fc;
  if ((char)piStack_ac[0x32] != '\0') goto LAB_000ca068;
  piVar7 = unaff_r10;
  piVar6 = param_2;
  if (piStack_ac[0x11] == 10 || piStack_ac[0x11] == 0x28) {
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    piVar14 = (int *)0x0;
    iVar5 = UnityEngine.Component::get_transform(piStack_ac,0);
    if (iVar5 != 0) {
      piStack_90 = (int *)0xffffffff;
      UnityEngine.Transform::get_localScale(aiStack_120,iVar5,0);
      unaff_r6 = piStack_ac;
      piStack_ac[0x16] = aiStack_120[0];
      piStack_90 = (int *)0xffffffff;
      piStack_2d0 = (int *)0x0;
      iVar5 = UnityEngine.Mathf::Clamp(aiStack_120[0],0,aiStack_120[0],0x40a00000,0x41200000);
      unaff_r6[0x16] = iVar5;
      goto LAB_000c8e24;
    }
LAB_000ca0a6:
    piStack_90 = piVar12;
    func_0x00e899f0();
    piVar9 = piVar14;
LAB_000ca0ac:
    piVar14 = piVar9;
    piStack_90 = unaff_r6;
    func_0x00e899f0();
  }
  else {
LAB_000c8e24:
    piStack_2a0 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
    }
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_000ca0a6;
    piStack_90 = (int *)0xffffffff;
    iStack_a8 = GameApp::GetGameWorld(iVar5,0);
    if (iStack_a8 == 0) goto LAB_000ca09c;
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    GameWorld::GetPlayer(iStack_a8,0);
    piStack_90 = (int *)0xffffffff;
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_000ca0a6;
    piStack_90 = (int *)0xffffffff;
    iVar5 = GameApp::GetGameMode(iVar5,0);
    if (iVar5 == 0) {
LAB_000ca09c:
      piStack_90 = (int *)0xffffffff;
      func_0x00e899f0();
      piVar7 = unaff_r10;
      piVar6 = param_2;
      goto LAB_000ca0a6;
    }
    piStack_90 = (int *)0xffffffff;
    iVar5 = GameMode::IsVSMode(iVar5,0);
    if ((iVar5 == 1) && ((char)piStack_ac[0x1d] != '\0')) {
      if (param_2 == (int *)0x0) goto LAB_000ca09c;
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar5 == 0) goto LAB_000ca0a6;
      piStack_90 = (int *)0xffffffff;
      piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
      piVar12 = (int *)PTR_DAT_0127cc1c;
      iVar5 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar5 = *piVar12;
      }
      if (piVar14 == *(int **)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_000ca068;
    }
    iVar5 = piStack_ac[0x11];
    if (iVar5 == 3 || iVar5 == 0xe) {
      piStack_280 = *(int **)PTR_DAT_0127d534;
    }
    else {
      piStack_280 = (int *)PTR_DAT_0127d4b4;
      if (iVar5 == 0x13) {
        piStack_280 = (int *)PTR_DAT_0127d504;
      }
      if (iVar5 == 0x15) {
        piStack_280 = (int *)PTR_DAT_0127d508;
      }
      piStack_280 = (int *)*piStack_280;
      if (iVar5 == 0x10) {
        piStack_90 = (int *)0xffffffff;
        piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127d530,0);
        unaff_r10 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar7;
        }
        unaff_r8 = param_2;
        if (piStack_ac[0xc] == 0) goto LAB_000ca09c;
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_12c,piStack_ac[0xc],0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_13c,0,0);
        piStack_90 = (int *)0xffffffff;
        piStack_2d0 = piStack_124;
        piStack_2cc = piStack_13c;
        piStack_2c8 = piStack_138;
        piStack_2c4 = piStack_134;
        piStack_2c0 = piStack_130;
        uStack_2bc = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_12c,uStack_128);
        piVar12 = piStack_134;
        piVar14 = piStack_124;
        unaff_r6 = piStack_130;
      }
    }
    if (*(char *)((int)piStack_ac + 0x77) != '\0') {
      if (param_2 != (int *)0x0) {
        piVar12 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
        piVar7 = unaff_r10;
        if (iVar5 == 0) goto LAB_000ca0a6;
        piStack_90 = (int *)0xffffffff;
        unaff_r6 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
        piVar12 = (int *)PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar5 = *piVar12;
        }
        if (unaff_r6 != *(int **)(*(int *)(iVar5 + 0x50) + 4)) {
          piVar14 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
          unaff_r8 = param_2;
          if (iVar5 != 0) {
            piStack_90 = (int *)0xffffffff;
            piVar6 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
            iVar5 = *piVar12;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar5 = *piVar12;
            }
            piVar14 = (int *)0xffffffff;
            unaff_r10 = (int *)0x0;
            unaff_r6 = *(int **)(*(int *)(iVar5 + 0x50) + 0x10);
            piStack_90 = (int *)0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
            piVar7 = unaff_r10;
            if (iVar5 != 0) {
              piStack_90 = (int *)0xffffffff;
              iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
              if (iVar5 != *(int *)(*(int *)(*piVar12 + 0x50) + 8) && piVar6 != unaff_r6)
              goto LAB_000c90c0;
              goto LAB_000c900e;
            }
          }
          goto LAB_000ca0b2;
        }
LAB_000c900e:
        piVar12 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        iVar5 = ReflectBack(piStack_ac);
        if (iVar5 != 0) goto LAB_000ca068;
        piStack_90 = (int *)0xffffffff;
        piVar7 = (int *)UnityEngine.Resources::Load(0,piStack_280,0);
        unaff_r10 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar7;
        }
        unaff_r8 = param_2;
        if (piStack_ac[0xc] != 0) {
          piStack_90 = (int *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_148,piStack_ac[0xc],0);
          piStack_90 = (int *)0xffffffff;
          UnityEngine.Quaternion::get_identity(&piStack_158,0,0);
          piStack_90 = (int *)0xffffffff;
          piStack_2d0 = piStack_140;
          piStack_2cc = piStack_158;
          piStack_2c8 = piStack_154;
          piStack_2c4 = piStack_150;
          piStack_2c0 = piStack_14c;
          uStack_2bc = 0;
          UnityEngine.Object::Instantiate(0,unaff_r10,uStack_148,uStack_144);
          piStack_90 = (int *)0xffffffff;
          uVar4 = UnityEngine.Component::get_gameObject(piStack_ac,0);
          piStack_90 = (int *)0xffffffff;
          UnityEngine.Object::DestroyObject(0,uVar4,0);
          unaff_r10 = (int *)0x1;
          *(undefined1 *)(piStack_ac + 0x32) = 1;
          piVar12 = piStack_140;
          piVar14 = piStack_150;
          unaff_r6 = piStack_14c;
          goto LAB_000c90c0;
        }
      }
      goto LAB_000ca09c;
    }
    unaff_r10 = (int *)0x0;
LAB_000c90c0:
    if (piStack_ac[0x1e] == 0) {
LAB_000c9248:
      cStack_a4 = (char)unaff_r10;
      if (*(char *)((int)piStack_ac + 0x76) == '\0') {
        piStack_90 = (int *)0xffffffff;
        piVar7 = (int *)UnityEngine.Resources::Load(0,piStack_280,0);
        unaff_r10 = (int *)0x0;
        if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
          unaff_r10 = piVar7;
        }
        unaff_r8 = param_2;
        if (piStack_ac[0xc] == 0) goto LAB_000ca09c;
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_180,piStack_ac[0xc],0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_190,0,0);
        piStack_90 = (int *)0xffffffff;
        piStack_2d0 = piStack_178;
        piStack_2cc = piStack_190;
        piStack_2c8 = piStack_18c;
        piStack_2c4 = piStack_188;
        piStack_2c0 = piStack_184;
        uStack_2bc = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_180,uStack_17c);
        piStack_90 = (int *)0xffffffff;
        uVar4 = UnityEngine.Component::get_gameObject(piStack_ac,0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar4,0);
        *(undefined1 *)(piStack_ac + 0x32) = 1;
      }
      else if (*(char *)((int)piStack_ac + 0x77) == '\0') {
        if (param_2 == (int *)0x0) goto LAB_000ca09c;
        piVar12 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
        piVar7 = unaff_r10;
        piVar6 = param_2;
        if (iVar5 == 0) goto LAB_000ca0a6;
        piStack_90 = (int *)0xffffffff;
        piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
        unaff_r6 = (int *)PTR_DAT_0127cc1c;
        iVar5 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
          iVar5 = *unaff_r6;
        }
        if (piVar14 != *(int **)(*(int *)(iVar5 + 0x50) + 4)) {
          piVar12 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
          if (iVar5 == 0) goto LAB_000ca0a6;
          piStack_90 = (int *)0xffffffff;
          piVar14 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
          iVar5 = *unaff_r6;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar5 = *unaff_r6;
          }
          if (piVar14 != *(int **)(*(int *)(iVar5 + 0x50) + 0x10)) {
            piVar12 = (int *)0xffffffff;
            piStack_90 = (int *)0xffffffff;
            iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
            if (iVar5 == 0) goto LAB_000ca0a6;
            piStack_90 = (int *)0xffffffff;
            iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
            iVar8 = *unaff_r6;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              piStack_90 = (int *)0xffffffff;
              func_0x00e97f1c();
              iVar8 = *unaff_r6;
            }
            if (iVar5 != *(int *)(*(int *)(iVar8 + 0x50) + 8)) goto LAB_000c94be;
          }
        }
        piStack_90 = (int *)0xffffffff;
        uVar4 = UnityEngine.Component::get_gameObject(piStack_ac,0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar4,0);
        *(undefined1 *)(piStack_ac + 0x32) = 1;
      }
LAB_000c94be:
      unaff_r6 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      piVar12 = (int *)0x0;
      piVar9 = (int *)UnityEngine.Random::Range(0,0,100,0);
      piStack_90 = (int *)0xffffffff;
      piStack_a0 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      piStack_90 = (int *)0xffffffff;
      DamageProperty::_ctor(piStack_a0,0);
      unaff_r8 = &iStack_c4;
      piVar7 = unaff_r10;
      piVar6 = param_2;
      if (piStack_a0 == (int *)0x0) goto LAB_000ca0ac;
      piStack_a0[5] = piStack_ac[0x1c];
      piVar12 = (int *)(uint)((int)piVar9 < 0x50);
      *(bool *)(piStack_a0 + 10) = (int)piVar9 < 0x50;
      *(char *)((int)piStack_a0 + 0x29) = (char)piStack_ac[0x1d];
      piStack_a0[6] = piStack_ac[0x11];
      piVar14 = piVar9;
      if (*(char *)((int)piStack_ac + 0x76) != '\0') {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          piStack_90 = (int *)0xffffffff;
          func_0x00e97f1c();
        }
        piVar12 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        piStack_9c = (int *)Enemy::GetEnemyByCollider(0,param_2,0);
        if (piStack_9c == (int *)0x0) goto LAB_000ca0a6;
        piStack_90 = (int *)0xffffffff;
        iVar5 = UnityEngine.Object::get_name(piStack_9c,0);
        if (iVar5 == 0) goto LAB_000ca09c;
        param_2 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        iVar5 = System.String::StartsWith(iVar5,*(undefined4 *)PTR_DAT_0127cf98,0);
        if (iVar5 == 1) {
          if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a0 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r6 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          iVar5 = GameApp::GetInstance(0,0);
          piVar14 = piStack_9c;
          piVar6 = param_2;
          if (iVar5 == 0) goto LAB_000ca0ac;
          piStack_90 = (int *)0xffffffff;
          piVar12 = (int *)GameApp::GetGameWorld(iVar5,0);
          piStack_90 = (int *)0xffffffff;
          uVar4 = UnityEngine.Object::get_name(piVar14,0);
          if (piVar12 != (int *)0x0) {
            piStack_90 = (int *)0xffffffff;
            iStack_98 = GameWorld::GetEnemyByID(piVar12,uVar4,0);
            if (iStack_98 == 0) goto LAB_000c9850;
            if (piStack_ac[0x2f] != 0) {
              piVar12 = &iStack_1a0;
              piStack_90 = (int *)0xffffffff;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (piVar12,piStack_ac[0x2f],*(undefined4 *)PTR_DAT_0127d270);
              iStack_c4 = iStack_1a0;
              uStack_c0 = uStack_19c;
              uStack_bc = uStack_198;
              piStack_b8 = piStack_194;
              piStack_288 = (int *)PTR_DAT_0127d178;
              piStack_284 = (int *)PTR_DAT_0127d1c4;
              do {
                piStack_90 = (int *)0x3;
                iVar5 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&iStack_c4,*piStack_288);
                if (iVar5 != 1) {
                  piVar9 = (int *)0x0;
                  break;
                }
                piStack_90 = (int *)0x4;
                piStack_280 = (int *)System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>
                                     ::get_Current(&iStack_c4,*piStack_284);
                piStack_90 = (int *)0x1;
                iVar5 = Enemy::get_EnemyID(iStack_98,0);
                piVar9 = piStack_280;
                if (piStack_280 == (int *)0x0) {
                  piStack_90 = (int *)0x2;
                  iVar5 = func_0x00e899f0();
                }
              } while (iVar5 != piVar9[2]);
              piVar7 = (int *)0x1;
              unaff_r8 = (int *)0x0;
              unaff_r6 = (int *)0xffffffff;
              iStack_1b0 = iStack_c4;
              uStack_1ac = uStack_c0;
              uStack_1a8 = uStack_bc;
              piStack_1a4 = piStack_b8;
              piStack_90 = (int *)0xffffffff;
              iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
              if (iVar5 != 0) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
                piStack_90 = (int *)0xffffffff;
                (*(code *)*puStack_b0)(uStack_b4);
                piVar12 = (int *)0x1;
                if (piVar9 == (int *)0x0) {
                  unaff_r6 = (int *)0xffffffff;
                  piVar12 = (int *)piStack_ac[0x2f];
                  piStack_90 = (int *)0xffffffff;
                  unaff_r8 = (int *)Enemy::get_EnemyID(iStack_98,0);
                  piStack_90 = (int *)0xffffffff;
                  piVar6 = (int *)UnityEngine.Time::get_time(0,0);
                  piStack_90 = (int *)0xffffffff;
                  piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
                  piStack_90 = (int *)0xffffffff;
                  System.Object::_ctor(piVar9,0);
                  piVar9[2] = (int)unaff_r8;
                  piVar9[3] = (int)piVar6;
                  if (piVar12 == (int *)0x0) goto LAB_000ca0ac;
                  piStack_90 = (int *)0xffffffff;
                  System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                            (piVar12,piVar9,*(undefined4 *)PTR_DAT_0127d26c);
                }
                else {
                  piStack_90 = (int *)0xffffffff;
                  iVar5 = PenerateHitInfo::CouldHit(piVar9);
                  unaff_r10 = piVar7;
                  if (iVar5 != 1) goto LAB_000c9850;
                }
                unaff_r6 = (int *)0xffffffff;
                piVar14 = (int *)0xffffffff;
                piStack_90 = (int *)0xffffffff;
                unaff_r8 = (int *)0x0;
                iVar5 = Enemy::GetTransform(iStack_98,0);
                unaff_r10 = piStack_a0;
                piVar6 = (int *)0xffffffff;
                if (iVar5 == 0) goto LAB_000ca0b2;
                piStack_90 = (int *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_1bc,iVar5,0);
                piStack_90 = (int *)0xffffffff;
                UnityEngine.Vector3::get_up(&uStack_1c8,0,0);
                piStack_90 = (int *)0xffffffff;
                piStack_2d0 = piStack_1c0;
                piStack_2cc = (int *)0x40000000;
                piStack_2c8 = (int *)0x0;
                UnityEngine.Vector3::op_Multiply(&piStack_1d4,0,uStack_1c8,uStack_1c4);
                piStack_90 = (int *)0xffffffff;
                piStack_2d0 = piStack_1b4;
                piStack_2cc = piStack_1d4;
                piStack_2c8 = piStack_1d0;
                piStack_2c4 = piStack_1cc;
                piStack_2c0 = (int *)0x0;
                UnityEngine.Vector3::op_Addition(&iStack_1e0,0,uStack_1bc,uStack_1b8);
                piStack_a0[9] = iStack_1d8;
                piStack_a0[7] = iStack_1e0;
                piStack_a0[8] = iStack_1dc;
                piStack_90 = (int *)0xffffffff;
                Enemy::HitEnemy(iStack_98,unaff_r10,0);
                unaff_r6 = piStack_1d0;
                goto LAB_000c9850;
              }
              goto LAB_000ca0ac;
            }
          }
        }
        else {
LAB_000c9850:
          param_2 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          iVar5 = UnityEngine.GameObject::get_layer(piStack_9c,0);
          piVar14 = (int *)PTR_DAT_0127cc1c;
          iVar8 = *(int *)PTR_DAT_0127cc1c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar8 = *piVar14;
          }
          if (iVar5 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
            piStack_90 = (int *)0xffffffff;
            uVar4 = UnityEngine.Object::get_name(piStack_9c,0);
            piStack_90 = (int *)0xffffffff;
            uVar4 = System.Int32::Parse(0,uVar4,0);
            piStack_90 = (int *)0xffffffff;
            iVar5 = GameWorld::GetRemotePlayerByUserID(iStack_a8,uVar4,0);
            if (iVar5 != 0) {
              piStack_90 = (int *)0xffffffff;
              DoPenetrateDamage(piStack_ac);
            }
          }
          piStack_90 = (int *)0xffffffff;
          piVar12 = (int *)UnityEngine.GameObject::get_layer(piStack_9c,0);
          iVar5 = *piVar14;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
            iVar5 = *piVar14;
          }
          if (piVar12 != *(int **)(*(int *)(iVar5 + 0x50) + 0x40)) goto LAB_000c99be;
          if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2a0 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            func_0x00e97f1c();
          }
          piVar12 = (int *)0xffffffff;
          piStack_90 = (int *)0xffffffff;
          iVar5 = GameApp::GetInstance(0,0);
          piVar7 = unaff_r10;
          piVar6 = param_2;
          if (iVar5 == 0) goto LAB_000ca0a6;
          piStack_90 = (int *)0xffffffff;
          iVar5 = GameApp::GetGameMode(iVar5,0);
          if (iVar5 != 0) {
            piStack_90 = (int *)0xffffffff;
            iVar5 = GameMode::get_ModePlay(iVar5,0);
            if ((iVar5 == 9) && ((char)piStack_ac[0x1d] != '\0')) {
              piVar14 = (int *)0xffffffff;
              piStack_90 = (int *)0xffffffff;
              uVar4 = UnityEngine.Object::get_name(piStack_9c,0);
              piStack_90 = (int *)0xffffffff;
              piVar12 = (int *)CMIGift::GetIdByName(0,uVar4,0);
              if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) &&
                 (*(int *)(*piStack_2a0 + 0x60) == 0)) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e97f1c();
              }
              piStack_90 = (int *)0xffffffff;
              iVar5 = GameApp::GetInstance(0,0);
              if (iVar5 == 0) goto LAB_000ca09c;
              piVar14 = (int *)0xffffffff;
              piStack_90 = (int *)0xffffffff;
              iVar5 = GameApp::GetGameWorld(iVar5,0);
              if (iVar5 == 0) goto LAB_000ca0b2;
              piStack_90 = (int *)0xffffffff;
              iVar5 = GameWorld::GetGiftWithId(iVar5,piVar12,0);
              if (iVar5 != 0) {
                piStack_90 = (int *)0xffffffff;
                DoGiftDamage(piStack_ac);
              }
            }
LAB_000c99be:
            if (cStack_a4 != '\x01') goto LAB_000ca068;
            goto LAB_000c99c8;
          }
        }
        goto LAB_000ca09c;
      }
LAB_000c99c8:
      if (piStack_ac[0x31] == 0) {
LAB_000c9a36:
        if (piStack_ac[0xc] != 0) {
          piStack_90 = (int *)0xffffffff;
          piVar14 = (int *)0x0;
          uVar4 = UnityEngine.Transform::get_position(&uStack_1f8,piStack_ac[0xc],0);
          unaff_r10 = (int *)PTR_DAT_0127cc1c;
          piStack_288 = (int *)PTR_DAT_0127cc1c;
          iVar5 = *(int *)PTR_DAT_0127cc1c;
          piVar7 = (int *)piStack_ac[0x16];
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),piVar7);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            piStack_90 = (int *)0xffffffff;
            uVar4 = func_0x00e97f1c();
            iVar5 = *unaff_r10;
          }
          piStack_90 = (int *)0xffffffff;
          unaff_r6 = (int *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0xc) & 0x1f));
          piVar12 = (int *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0x40) & 0x1f) | (uint)unaff_r6)
          ;
          piStack_2c8 = (int *)0x0;
          piStack_2d0 = piVar7;
          piStack_2cc = piVar12;
          iStack_294 = UnityEngine.Physics::OverlapSphere(uVar4,0,uStack_1f8,uStack_1f4,uStack_1f0);
          if (iStack_294 != 0) {
            iStack_290 = iStack_294 + 0x10;
            piStack_2a4 = piStack_a0 + 7;
            piVar12 = (int *)0x0;
            piStack_298 = (int *)PTR_DAT_0127cac4;
            puStack_29c = (undefined4 *)PTR_DAT_0127cf98;
            puStack_2a8 = (undefined4 *)PTR_DAT_0127d268;
            puStack_2ac = (undefined4 *)PTR_DAT_0127d374;
            while( true ) {
              param_2 = (int *)0xffffffff;
              if ((int)*(int **)(iStack_294 + 0xc) <= (int)piVar12) break;
              if (*(int **)(iStack_294 + 0xc) <= piVar12) {
                piStack_90 = (int *)0xffffffff;
                func_0x00e89b48();
                piStack_90 = (int *)0xffffffff;
                func_0x00e89944();
              }
              piVar14 = *(int **)(iStack_290 + (int)piVar12 * 4);
              piStack_90 = (int *)0xffffffff;
              iVar5 = UnityEngine.Component::get_transform(piStack_ac,0);
              if (iVar5 == 0) goto LAB_000ca09c;
              piStack_90 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_204,iVar5,0);
              if (piVar14 == (int *)0x0) goto LAB_000ca09c;
              piStack_90 = (int *)0xffffffff;
              iVar5 = UnityEngine.Component::get_transform(piVar14,0);
              piVar7 = piStack_ac;
              if (iVar5 == 0) goto LAB_000ca09c;
              piStack_90 = (int *)0xffffffff;
              piStack_284 = piVar12;
              piStack_280 = piVar14;
              UnityEngine.Transform::get_position(&uStack_210,iVar5,0);
              piStack_90 = (int *)0xffffffff;
              iVar5 = UnityEngine.Component::get_transform(piVar7,0);
              piVar6 = piStack_ac;
              unaff_r6 = piVar7;
              if (iVar5 == 0) goto LAB_000ca09c;
              piStack_90 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_21c,iVar5,0);
              unaff_r6 = (int *)0x0;
              piStack_90 = (int *)0xffffffff;
              piStack_2d0 = piStack_208;
              piStack_2cc = (int *)uStack_21c;
              piStack_2c8 = (int *)uStack_218;
              piStack_2c4 = (int *)uStack_214;
              piStack_2c0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&piStack_228,0,uStack_210,uStack_20c);
              piVar12 = piStack_220;
              piVar14 = piStack_224;
              piStack_90 = (int *)0xffffffff;
              piStack_2d0 = piStack_228;
              piStack_2cc = piStack_224;
              piStack_2c8 = piStack_220;
              piStack_2c4 = (int *)0x0;
              UnityEngine.Ray::_ctor(&uStack_dc,uStack_204,uStack_200,uStack_1fc);
              piStack_90 = (int *)0xffffffff;
              iVar5 = UnityEngine.Component::get_transform(piVar6,0);
              unaff_r8 = piVar6;
              if (iVar5 == 0) goto LAB_000ca09c;
              piStack_90 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_234,iVar5,0);
              piStack_90 = (int *)0xffffffff;
              iVar5 = UnityEngine.Component::get_transform(piStack_280,0);
              if (iVar5 == 0) goto LAB_000ca09c;
              piStack_90 = (int *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_240,iVar5,0);
              piStack_90 = (int *)0xffffffff;
              piStack_2d0 = piStack_22c;
              piStack_2cc = (int *)uStack_240;
              piStack_2c8 = (int *)uStack_23c;
              piStack_2c4 = (int *)uStack_238;
              piStack_2c0 = (int *)0x0;
              UnityEngine.Vector3::op_Subtraction(&uStack_24c,0,uStack_234,uStack_230);
              uStack_10c = uStack_244;
              uStack_114 = uStack_24c;
              uStack_110 = uStack_248;
              piStack_90 = (int *)0xffffffff;
              fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_114,0);
              piVar7 = piStack_cc;
              piVar14 = piStack_d0;
              uVar17 = uStack_d4;
              uVar16 = uStack_d8;
              uVar4 = uStack_dc;
              iVar5 = *unaff_r10;
              piVar6 = piStack_c8;
              if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
                piStack_28c = piStack_c8;
                if (*(int *)(iVar5 + 0x60) == 0) {
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e97f1c(iVar5,0xffffffff,uStack_d8,uStack_d4);
                  iVar5 = *piStack_288;
                }
                unaff_r8 = piVar7;
                piVar6 = piStack_28c;
              }
              iVar5 = *(int *)(iVar5 + 0x50);
              piStack_2c0 = (int *)SQRT(fVar10);
              piStack_90 = (int *)0xffffffff;
              uStack_2b8 = 0;
              piStack_2c4 = &iStack_108;
              unaff_r6 = (int *)0x1;
              piStack_2d0 = piVar14;
              piStack_2cc = piVar7;
              param_2 = (int *)0xffffffff;
              piVar12 = (int *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar5 + 4) & 0x1f));
              piVar14 = (int *)(1 << (*(uint *)(iVar5 + 0xc) & 0x1f) | (uint)piVar12);
              uStack_2bc = 1 << (*(uint *)(iVar5 + 0x40) & 0x1f) | (uint)piVar14;
              piStack_2c8 = piVar6;
              iVar5 = UnityEngine.Physics::Raycast(0,uVar4,uVar16,uVar17);
              unaff_r10 = piStack_288;
              if (iVar5 == 1) {
                piStack_90 = (int *)0xffffffff;
                iVar5 = UnityEngine.RaycastHit::get_collider(&iStack_108,0);
                if (iVar5 == 0) goto LAB_000ca09c;
                piStack_90 = (int *)0xffffffff;
                iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
                if (iVar5 == 0) goto LAB_000ca09c;
                piStack_90 = (int *)0xffffffff;
                unaff_r6 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
                iVar5 = *unaff_r10;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar5 = *unaff_r10;
                }
                if (unaff_r6 == *(int **)(*(int *)(iVar5 + 0x50) + 0xc)) goto LAB_000c9db2;
                piStack_90 = (int *)0xffffffff;
                iVar5 = UnityEngine.RaycastHit::get_collider(&iStack_108,0);
                if (iVar5 == 0) goto LAB_000ca09c;
                piStack_90 = (int *)0xffffffff;
                iVar5 = UnityEngine.Component::get_gameObject(iVar5,0);
                if (iVar5 == 0) goto LAB_000ca09c;
                piStack_90 = (int *)0xffffffff;
                unaff_r6 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
                iVar5 = *unaff_r10;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e97f1c();
                  iVar5 = *unaff_r10;
                }
                if (unaff_r6 == *(int **)(*(int *)(iVar5 + 0x50) + 0x40)) goto LAB_000c9db2;
              }
              else {
LAB_000c9db2:
                if (((*(byte *)(*piStack_298 + 0xad) & 1) != 0) &&
                   (*(int *)(*piStack_298 + 0x60) == 0)) {
                  piStack_90 = (int *)0xffffffff;
                  func_0x00e97f1c();
                }
                piStack_90 = (int *)0xffffffff;
                piVar14 = (int *)Enemy::GetEnemyByCollider(0,piStack_280,0);
                if (piVar14 == (int *)0x0) goto LAB_000ca09c;
                piStack_90 = (int *)0xffffffff;
                iVar5 = UnityEngine.Object::get_name(piVar14,0);
                if (iVar5 == 0) goto LAB_000ca09c;
                piStack_90 = (int *)0xffffffff;
                iVar5 = System.String::StartsWith(iVar5,*puStack_29c,0);
                if (iVar5 == 1) {
                  if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_2a0 + 0x60) == 0)) {
                    piStack_90 = (int *)0xffffffff;
                    func_0x00e97f1c();
                  }
                  piStack_90 = (int *)0xffffffff;
                  iVar5 = GameApp::GetInstance(0,0);
                  if (iVar5 == 0) goto LAB_000ca09c;
                  piStack_90 = (int *)0xffffffff;
                  unaff_r6 = (int *)GameApp::GetGameWorld(iVar5,0);
                  piStack_90 = (int *)0xffffffff;
                  uVar4 = UnityEngine.Object::get_name(piVar14,0);
                  if (unaff_r6 == (int *)0x0) goto LAB_000ca09c;
                  piStack_90 = (int *)0xffffffff;
                  piVar14 = (int *)GameWorld::GetEnemyByID(unaff_r6,uVar4,0);
                  if (piVar14 != (int *)0x0) {
                    if (piStack_ac[0x30] == 0) goto LAB_000ca09c;
                    piStack_90 = (int *)0xffffffff;
                    func_0x00e97d5c(&uStack_b4,8);
                    piStack_90 = (int *)0xffffffff;
                    iVar5 = (*(code *)*puStack_b0)(uStack_b4,piVar14);
                    if (iVar5 == 0) {
                      piStack_90 = (int *)0xffffffff;
                      iVar5 = Enemy::GetTransform(piVar14,0);
                      if (iVar5 == 0) goto LAB_000ca09c;
                      piStack_280 = piStack_a0;
                      piStack_90 = (int *)0xffffffff;
                      UnityEngine.Transform::get_position(&uStack_258,iVar5,0);
                      piStack_90 = (int *)0xffffffff;
                      UnityEngine.Vector3::get_up(&uStack_264,0,0);
                      unaff_r8 = (int *)0xffffffff;
                      piStack_90 = (int *)0xffffffff;
                      piStack_2d0 = piStack_25c;
                      piStack_2cc = (int *)0x40000000;
                      piStack_2c8 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&piStack_270,0,uStack_264,uStack_260);
                      unaff_r6 = piStack_268;
                      piVar12 = piStack_26c;
                      piStack_90 = (int *)0xffffffff;
                      piStack_2d0 = piStack_250;
                      piStack_2cc = piStack_270;
                      piStack_2c8 = piStack_26c;
                      piStack_2c4 = piStack_268;
                      piStack_2c0 = (int *)0x0;
                      param_2 = (int *)0xffffffff;
                      UnityEngine.Vector3::op_Addition(&iStack_27c,0,uStack_258,uStack_254);
                      piStack_2a4[2] = iStack_274;
                      *piStack_2a4 = iStack_27c;
                      piStack_2a4[1] = iStack_278;
                      piStack_90 = (int *)0xffffffff;
                      Enemy::HitEnemy(piVar14,piStack_280,0);
                      if (piStack_ac[0x30] == 0) goto LAB_000ca09c;
                      piStack_90 = (int *)0xffffffff;
                      System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                (piStack_ac[0x30],piVar14,*puStack_2a8);
                    }
                  }
                }
                else {
                  piStack_90 = (int *)0xffffffff;
                  unaff_r6 = (int *)UnityEngine.GameObject::get_layer(piVar14,0);
                  iVar5 = *unaff_r10;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    piStack_90 = (int *)0xffffffff;
                    func_0x00e97f1c();
                    iVar5 = *unaff_r10;
                  }
                  if (unaff_r6 == *(int **)(*(int *)(iVar5 + 0x50) + 0x40)) {
                    if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStack_2a0 + 0x60) == 0)) {
                      piStack_90 = (int *)0xffffffff;
                      func_0x00e97f1c();
                    }
                    piStack_90 = (int *)0xffffffff;
                    iVar5 = GameApp::GetInstance(0,0);
                    if (iVar5 == 0) goto LAB_000ca09c;
                    piStack_90 = (int *)0xffffffff;
                    iVar5 = GameApp::GetGameMode(iVar5,0);
                    if (iVar5 == 0) goto LAB_000ca09c;
                    piStack_90 = (int *)0xffffffff;
                    iVar5 = GameMode::get_ModePlay(iVar5,0);
                    if ((iVar5 == 9) && ((char)piStack_ac[0x1d] != '\0')) {
                      piStack_90 = (int *)0xffffffff;
                      uVar4 = UnityEngine.Object::get_name(piVar14,0);
                      piStack_90 = (int *)0xffffffff;
                      unaff_r6 = (int *)CMIGift::GetIdByName(0,uVar4,0);
                      piVar14 = (int *)(int)(short)piStack_ac[0x1c];
                      piVar12 = (int *)(uint)*(byte *)(piStack_ac + 0x11);
                      piStack_90 = (int *)0xffffffff;
                      unaff_r8 = (int *)func_0x00e919f4(*puStack_2ac);
                      piStack_90 = (int *)0xffffffff;
                      piStack_2cc = (int *)0x0;
                      piStack_2d0 = piVar12;
                      PlayerHitItemRequest::_ctor(unaff_r8,piVar14,unaff_r6,0);
                      if (((*(byte *)(*piStack_2a0 + 0xad) & 1) != 0) &&
                         (*(int *)(*piStack_2a0 + 0x60) == 0)) {
                        piStack_90 = (int *)0xffffffff;
                        func_0x00e97f1c();
                      }
                      piStack_90 = (int *)0xffffffff;
                      iVar5 = GameApp::GetInstance(0,0);
                      if (iVar5 == 0) goto LAB_000ca09c;
                      piStack_90 = (int *)0xffffffff;
                      iVar5 = GameApp::GetNetworkManager(iVar5,0);
                      if (iVar5 == 0) goto LAB_000ca09c;
                      piStack_90 = (int *)0xffffffff;
                      NetworkManager::SendRequest(iVar5,unaff_r8,0);
                    }
                  }
                }
              }
              piVar12 = (int *)((int)piStack_284 + 1);
            }
            piStack_90 = (int *)0xffffffff;
            DoVSDamage(piStack_ac);
LAB_000ca068:
            uVar4 = __Unwind_SjLj_Unregister(auStack_94);
            return uVar4;
          }
        }
        goto LAB_000ca09c;
      }
      unaff_r6 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      piVar12 = (int *)AudioManager::GetInstance(0,0);
      piVar9 = piVar14;
      piVar7 = unaff_r10;
      piVar6 = param_2;
      if (piStack_ac[0x31] != 0) {
        piStack_90 = (int *)0xffffffff;
        piVar14 = (int *)Weapon::get_ExplodeSoundName(piStack_ac[0x31],0);
        piStack_90 = (int *)0xffffffff;
        iVar5 = UnityEngine.Component::get_transform(piStack_ac,0);
        if (iVar5 == 0) goto LAB_000ca09c;
        unaff_r6 = (int *)0xffffffff;
        piStack_90 = (int *)0xffffffff;
        piVar6 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_1ec,iVar5,0);
        piVar9 = piVar14;
        if (piVar12 != (int *)0x0) {
          piStack_90 = (int *)0xffffffff;
          piStack_2d0 = piStack_1e4;
          piStack_2cc = (int *)0x0;
          AudioManager::PlaySoundAt(piVar12,piVar14,uStack_1ec,uStack_1e8);
          unaff_r10 = piStack_1e4;
          param_2 = piVar6;
          goto LAB_000c9a36;
        }
      }
      goto LAB_000ca0ac;
    }
    if (param_2 == (int *)0x0) goto LAB_000ca09c;
    piVar12 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
    piVar7 = unaff_r10;
    piVar6 = param_2;
    if (iVar5 == 0) goto LAB_000ca0a6;
    piStack_90 = (int *)0xffffffff;
    unaff_r6 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
    piVar12 = (int *)PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      piStack_90 = (int *)0xffffffff;
      func_0x00e97f1c();
      iVar5 = *piVar12;
    }
    if (unaff_r6 == *(int **)(*(int *)(iVar5 + 0x50) + 4)) {
LAB_000c919c:
      piVar12 = (int *)0xffffffff;
      piStack_90 = (int *)0xffffffff;
      iVar5 = ReflectBackForTime(piStack_ac);
      if (iVar5 != 0) goto LAB_000ca068;
      piStack_90 = (int *)0xffffffff;
      piVar7 = (int *)UnityEngine.Resources::Load(0,piStack_280,0);
      unaff_r10 = (int *)0x0;
      if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
        unaff_r10 = piVar7;
      }
      unaff_r8 = param_2;
      if (piStack_ac[0xc] != 0) {
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Transform::get_position(&uStack_164,piStack_ac[0xc],0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Quaternion::get_identity(&piStack_174,0,0);
        piStack_90 = (int *)0xffffffff;
        piStack_2d0 = piStack_15c;
        piStack_2cc = piStack_174;
        piStack_2c8 = piStack_170;
        piStack_2c4 = piStack_16c;
        piStack_2c0 = piStack_168;
        uStack_2bc = 0;
        UnityEngine.Object::Instantiate(0,unaff_r10,uStack_164,uStack_160);
        piStack_90 = (int *)0xffffffff;
        uVar4 = UnityEngine.Component::get_gameObject(piStack_ac,0);
        piStack_90 = (int *)0xffffffff;
        UnityEngine.Object::DestroyObject(0,uVar4,0);
        unaff_r10 = (int *)0x1;
        *(undefined1 *)(piStack_ac + 0x32) = 1;
        piVar12 = piStack_15c;
        piVar14 = piStack_16c;
        unaff_r6 = piStack_168;
        goto LAB_000c9248;
      }
      goto LAB_000ca09c;
    }
    piVar14 = (int *)0xffffffff;
    piStack_90 = (int *)0xffffffff;
    iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
    if (iVar5 != 0) {
      piStack_90 = (int *)0xffffffff;
      piStack_284 = (int *)UnityEngine.GameObject::get_layer(iVar5,0);
      iVar5 = *piVar12;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97f1c();
        iVar5 = *piVar12;
      }
      piVar14 = (int *)0xffffffff;
      unaff_r6 = (int *)0x0;
      unaff_r8 = *(int **)(*(int *)(iVar5 + 0x50) + 0x10);
      piStack_90 = (int *)0xffffffff;
      iVar5 = UnityEngine.Component::get_gameObject(param_2,0);
      if (iVar5 != 0) {
        piStack_90 = (int *)0xffffffff;
        iVar5 = UnityEngine.GameObject::get_layer(iVar5,0);
        unaff_r6 = (int *)(uint)(iVar5 == *(int *)(*(int *)(*piVar12 + 0x50) + 8));
        if (unaff_r6 == (int *)0x0 && piStack_284 != unaff_r8) goto LAB_000c9248;
        goto LAB_000c919c;
      }
    }
  }
LAB_000ca0b2:
  piStack_90 = piVar14;
  func_0x00e899f0();
  piStack_90 = (int *)0xffffffff;
  func_0x00085808(unaff_r8);
  piStack_90 = (int *)0xffffffff;
  iVar5 = __Unwind_SjLj_Resume();
  uStack_2d4 = 0xca0cf;
  piStack_2f0 = unaff_r8;
  piStack_2ec = piVar7;
  piStack_2e8 = piVar6;
  piStack_2e4 = piVar12;
  piStack_2e0 = piVar14;
  piStack_2dc = unaff_r6;
  puStack_2d8 = puVar1;
  if (cRam0141cad0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar4;
  }
  uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_308 = 0;
  uStack_324 = 0;
  uStack_334 = 0;
  uStack_2f4 = 0;
  uStack_340 = 0;
  uStack_2f8 = 0;
  uStack_338 = 0;
  uStack_320 = uStack_330;
  uStack_31c = uStack_32c;
  uStack_318 = uStack_328;
  uStack_314 = uStack_330;
  uStack_310 = uStack_32c;
  uStack_30c = uStack_328;
  uStack_304 = uStack_330;
  uStack_300 = uStack_32c;
  uStack_2fc = uStack_328;
  iVar8 = UnityEngine.Component::get_transform(iVar5,0);
  if (iVar8 != 0) {
    UnityEngine.Transform::get_position(&uStack_34c,iVar8,0);
    puStack_3b0 = (undefined8 *)(iVar5 + 0x48);
    uStack_3cc = *(undefined4 *)puStack_3b0;
    uStack_3c8 = *(undefined4 *)(iVar5 + 0x4c);
    uStack_3c4 = *(undefined4 *)(iVar5 + 0x50);
    puStack_3c0 = (undefined4 *)0x0;
    iStack_3a8 = iVar5;
    UnityEngine.Ray::_ctor(&uStack_308,uStack_34c,uStack_348,uStack_344);
    uVar21 = uStack_2f4;
    uVar18 = uStack_2fc;
    uVar17 = uStack_300;
    uVar16 = uStack_304;
    uVar4 = uStack_308;
    puVar2 = PTR_DAT_0127cc1c;
    iVar5 = *(int *)PTR_DAT_0127cc1c;
    uVar13 = uStack_2f8;
    if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
      uStack_3ac = uStack_2f8;
      if (*(int *)(iVar5 + 0x60) == 0) {
        func_0x00e97f1c(iVar5,0,uStack_304,uStack_300);
        iVar5 = *(int *)puVar2;
      }
      uVar13 = uStack_3ac;
    }
    iVar5 = *(int *)(iVar5 + 0x50);
    uStack_3cc = uVar18;
    uStack_3c4 = uVar21;
    uStack_3b8 = 1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                 1 << (*(uint *)(iVar5 + 8) & 0x1f);
    puStack_3c0 = &uStack_334;
    uStack_3bc = 0x40000000;
    uStack_3b4 = 0;
    uStack_3c8 = uVar13;
    iVar8 = UnityEngine.Physics::Raycast(0,uVar4,uVar16,uVar17);
    iVar5 = iStack_3a8;
    if (iVar8 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_358,&uStack_334,0);
    uStack_3cc = uStack_358;
    uStack_3c8 = uStack_354;
    uStack_3c4 = uStack_350;
    puStack_3c0 = (undefined4 *)0x0;
    fVar10 = (float)UnityEngine.Vector3::Angle
                              (0,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c),
                               *(undefined4 *)(iVar5 + 0x50));
    if (fRam000ca3d0 <= fVar10) {
      return 0;
    }
    if (*(int *)(iVar5 + 0x78) <= *(int *)(iVar5 + 0x7c)) {
      return 0;
    }
    uStack_3cc = *(undefined4 *)(iVar5 + 0x50);
    uStack_3c8 = uStack_358;
    uStack_3c4 = uStack_354;
    puStack_3c0 = (undefined4 *)uStack_350;
    uStack_3bc = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_364,0,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c));
    uStack_338 = uStack_35c;
    uStack_340 = uStack_364;
    UnityEngine.Vector3::get_normalized(&uStack_370,&uStack_340,0);
    *(undefined4 *)(puStack_3b0 + 1) = uStack_368;
    *puStack_3b0 = uStack_370;
    iVar8 = *(int *)(iVar5 + 0x30);
    if (iVar8 != 0) {
      UnityEngine.Transform::get_position(&uStack_37c,iVar8,0);
      uStack_3cc = *(undefined4 *)(iVar5 + 0x50);
      uStack_3c8 = 0x40000000;
      uStack_3c4 = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_388,0,*(undefined4 *)(iVar5 + 0x48),*(undefined4 *)(iVar5 + 0x4c));
      uStack_3cc = uStack_374;
      uStack_3c8 = uStack_388;
      uStack_3c4 = uStack_384;
      puStack_3c0 = (undefined4 *)uStack_380;
      uStack_3bc = 0;
      UnityEngine.Vector3::op_Addition(&uStack_394,0,uStack_37c,uStack_378);
      uStack_3cc = 0;
      UnityEngine.Transform::LookAt(iVar8,uStack_394,uStack_390,uStack_38c);
      uVar4 = UnityEngine.Random::Range(0,1,5,0);
      iVar8 = AudioManager::GetInstance(0,0);
      uStack_398 = uVar4;
      uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_398);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar4,0);
      if ((*(int *)(iVar5 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_3a4,*(int *)(iVar5 + 0x30),0), iVar8 != 0)) {
        uStack_3cc = uStack_39c;
        uStack_3c8 = 0;
        AudioManager::PlaySoundAt(iVar8,uVar4,uStack_3a4,uStack_3a0);
        *(int *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_480 = func_0x00e899f0();
  cVar3 = cRam0141cad8;
  uStack_3d0 = 0xca3d1;
  pppuStack_444 = &ppuStack_3d4;
  puStack_43c = (undefined1 *)&uStack_610;
  iStack_448 = iRam000caf88 + 0xca410;
  puStack_44c = PTR____gxx_personality_sj0_0127c070;
  iStack_440 = (_DAT_000caf8c | 1) + 0xca424;
  uStack_430 = unaff_d8;
  ppuStack_3d4 = &puStack_2d8;
  __Unwind_SjLj_Register(auStack_464,iStack_440,iStack_448,extraout_r3);
  if (cVar3 == '\0') {
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar4;
    puStack_460 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141cad8 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4ec = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4e8 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4b0 = 0;
  puVar15 = &uStack_4a0;
  iStack_4c8 = 0;
  uStack_4b4 = 0;
  uStack_500 = 0;
  uStack_4b8 = 0;
  uStack_4f8 = 0;
  uStack_4e4 = 0;
  uStack_4a0 = 0;
  uStack_4f4 = 0;
  uStack_4e0 = uStack_4f0;
  uStack_4dc = uStack_4ec;
  uStack_4d8 = uStack_4e8;
  uStack_4d4 = uStack_4f0;
  uStack_4d0 = uStack_4ec;
  uStack_4cc = uStack_4e8;
  uStack_4c4 = uStack_4f0;
  uStack_4c0 = uStack_4ec;
  uStack_4bc = uStack_4e8;
  uStack_4ac = uStack_4f0;
  uStack_4a8 = uStack_4ec;
  uStack_4a4 = uStack_4e8;
  uStack_49c = uStack_4f0;
  uStack_498 = uStack_4ec;
  uStack_494 = uStack_4e8;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_460 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_460 = (undefined4 *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_000caf5c:
    puStack_460 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_460 = (undefined4 *)0xffffffff;
    iStack_47c = GameApp::GetGameWorld(iVar5,0);
    if (iStack_47c != 0) {
      puStack_460 = (undefined4 *)0xffffffff;
      uStack_478 = GameWorld::GetPlayer(iStack_47c,0);
      puStack_460 = (undefined4 *)0xffffffff;
      iVar5 = GameApp::GetInstance(0,0);
      if (iVar5 != 0) {
        puStack_460 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetGameMode(iVar5,0);
        if (iVar5 == 0) goto LAB_000caf62;
        puStack_460 = (undefined4 *)0xffffffff;
        iVar5 = GameMode::IsVSMode(iVar5,0);
        if ((iVar5 != 1) || (*(char *)(iStack_480 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar4 = __Unwind_SjLj_Unregister(auStack_464);
          return uVar4;
        }
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          puStack_460 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_460 = (undefined4 *)0xffffffff;
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          piStack_5cc = (int *)puVar2;
          puStack_460 = (undefined4 *)0xffffffff;
          iVar5 = GameApp::GetGameWorld(iVar5,0);
          if (iVar5 == 0) goto LAB_000caf62;
          puStack_460 = (undefined4 *)0xffffffff;
          iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
          if (iVar5 != 0) {
            puStack_460 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_510,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_4a0 = uStack_510;
            uStack_49c = uStack_50c;
            uStack_498 = uStack_508;
            uStack_494 = uStack_504;
            puStack_5bc = (undefined4 *)PTR_DAT_0127cacc;
            puStack_5c4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_5c8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_5ac = (undefined4 *)PTR_DAT_0127d178;
            puStack_5b0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_5b4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_5b8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_5d0 = (undefined4 *)PTR_DAT_0127d368;
            puStack_5d4 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_5d8 = (int *)PTR_DAT_0127cc1c;
            puStack_5dc = (undefined4 *)PTR_DAT_0127cc34;
            iStack_5c0 = 0;
            iVar5 = 0;
LAB_000caea2:
            puStack_460 = (undefined4 *)0x41;
            iStack_474 = iVar5;
            iStack_468 = iVar5;
            iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_4a0,*puStack_5bc);
            if (iVar5 == 1) {
              iStack_468 = iStack_474;
              puStack_460 = (undefined4 *)0x42;
              iStack_470 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_4a0,*puStack_5c4);
              iVar5 = *(int *)(iStack_480 + 0xbc);
              if (iVar5 == 0) {
                iStack_46c = iStack_474;
                puStack_460 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar5 = extraout_r1;
              }
              iStack_468 = iStack_474;
              puStack_460 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_520,iVar5,*puStack_5c8);
              uStack_4b0 = uStack_520;
              uStack_4ac = uStack_51c;
              uStack_4a8 = uStack_518;
              uStack_4a4 = uStack_514;
              do {
                puStack_460 = (undefined4 *)0x7;
                iVar5 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_4b0,*puStack_5ac);
                if (iVar5 != 1) {
                  iStack_5a8 = 0;
                  break;
                }
                puStack_460 = (undefined4 *)0x8;
                iStack_5a8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_4b0,*puStack_5b0);
                if (iStack_470 == 0) {
                  puStack_460 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_460 = (undefined4 *)0x4;
                uVar4 = Player::GetUserID(iStack_470,0);
                uVar20 = CONCAT44(iStack_5a8,uVar4);
                if (iStack_5a8 == 0) {
                  puStack_460 = (undefined4 *)0x5;
                  uVar20 = func_0x00e899f0();
                }
              } while ((int)uVar20 != *(int *)((int)((ulonglong)uVar20 >> 0x20) + 8));
              iStack_5a4 = 0xad;
              uStack_530 = uStack_4b0;
              uStack_52c = uStack_4ac;
              uStack_528 = uStack_4a8;
              uStack_524 = uStack_4a4;
              iStack_468 = 0xad;
              puStack_460 = (undefined4 *)0x9;
              iVar8 = func_0x00e91990(*puStack_5b4);
              iVar5 = iStack_5a4;
              if (iVar8 == 0) {
                iStack_46c = iStack_5a4;
                puStack_460 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar5 = extraout_r1_00;
              }
              puStack_460 = (undefined4 *)0xb;
              iStack_468 = iVar5;
              func_0x00e97d9c(&uStack_490,0,*puStack_5b8);
              iStack_468 = iStack_5a4;
              puStack_460 = (undefined4 *)0xc;
              (*(code *)*puStack_48c)(uStack_490);
              if (iStack_5a4 == 0xad) {
                iVar5 = 0;
              }
              else {
                iVar5 = iStack_5a4;
                if (iStack_5c0 != 0) {
                  iStack_46c = iStack_5a4;
                  puStack_460 = (undefined4 *)0xd;
                  func_0x00085808(iStack_5c0);
                  iVar5 = extraout_r2;
                }
              }
              if (iStack_5a8 != 0) goto code_r0x000ca94a;
              iVar8 = iStack_480;
              if (iStack_470 == 0) {
                puStack_460 = (undefined4 *)0xe;
                iStack_46c = iVar5;
                iVar8 = func_0x00e899f0();
                iVar5 = extraout_r2_00;
              }
              iStack_5a8 = *(int *)(iVar8 + 0xbc);
              puStack_460 = (undefined4 *)0xf;
              iStack_5a4 = iVar5;
              iStack_468 = iVar5;
              uStack_5e0 = Player::GetUserID(iStack_470,0);
              iStack_468 = iStack_5a4;
              puStack_460 = (undefined4 *)0x10;
              uStack_5e4 = UnityEngine.Time::get_time(0,0);
              iStack_468 = iStack_5a4;
              puStack_460 = (undefined4 *)0x11;
              uStack_5e8 = func_0x00e919f4(*puStack_5d0);
              iStack_468 = iStack_5a4;
              puStack_460 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_5e8,0);
              iVar5 = iStack_5a4;
              *(undefined4 *)(uStack_5e8 + 8) = uStack_5e0;
              *(uint *)(uStack_5e8 + 0xc) = uStack_5e4;
              uVar11 = uStack_5e8;
              iVar8 = iStack_5a8;
              uVar19 = uStack_5e4;
              if (iStack_5a8 == 0) {
                iStack_46c = iStack_5a4;
                puStack_460 = (undefined4 *)0x13;
                uVar19 = func_0x00e899f0();
                uVar11 = extraout_r1_01;
                iVar8 = extraout_r3_00;
              }
              iStack_468 = iVar5;
              puStack_460 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar19,iVar8,uVar11,*puStack_5d4);
              goto LAB_000ca9ea;
            }
            puVar15 = (undefined4 *)0xffffffff;
            uStack_5a0 = uStack_4a0;
            uStack_59c = uStack_49c;
            uStack_598 = uStack_498;
            uStack_594 = uStack_494;
            puStack_460 = (undefined4 *)0xffffffff;
            iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar5 != 0) {
              puStack_460 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_488,0,*puStack_5b8);
              puStack_460 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_484)(uStack_488);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_460 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_460 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_460 = puVar15;
  func_0x00e899f0();
  puStack_460 = (undefined4 *)0xffffffff;
  uVar4 = func_0x00085808(iStack_5c0);
  return uVar4;
code_r0x000ca94a:
  puStack_460 = (undefined4 *)0x15;
  iStack_5a4 = iVar5;
  iStack_468 = iVar5;
  iVar8 = PenerateHitInfo::CouldHit(iStack_5a8);
  iVar5 = iStack_5a4;
  if (iVar8 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_5cc + 0xad) & 1) != 0) && (*(int *)(*piStack_5cc + 0x60) == 0)) {
      puStack_460 = (undefined4 *)0x16;
      iStack_468 = iStack_5a4;
      func_0x00e97f1c();
    }
    puStack_460 = (undefined4 *)0x17;
    iStack_468 = iStack_5a4;
    iVar5 = GameApp::GetInstance(0,0);
    uVar20 = CONCAT44(iStack_5a4,iVar5);
    if (iVar5 == 0) {
      iStack_46c = iStack_5a4;
      puStack_460 = (undefined4 *)0x18;
      uVar20 = func_0x00e899f0();
    }
    iStack_468 = (int)((ulonglong)uVar20 >> 0x20);
    puStack_460 = (undefined4 *)0x19;
    iVar5 = GameApp::GetGameMode((int)uVar20,0);
    uVar20 = CONCAT44(iStack_5a4,iVar5);
    if (iVar5 == 0) {
      iStack_46c = iStack_5a4;
      puStack_460 = (undefined4 *)0x1a;
      uVar20 = func_0x00e899f0();
    }
    iStack_468 = (int)((ulonglong)uVar20 >> 0x20);
    puStack_460 = (undefined4 *)0x1b;
    iVar5 = GameMode::IsTeamMode((int)uVar20,0);
    if (iVar5 == 1) {
      iVar5 = iStack_5a4;
      if (iStack_470 == 0) {
        iStack_46c = iStack_5a4;
        puStack_460 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar5 = extraout_r1_03;
      }
      puStack_460 = (undefined4 *)0x1d;
      iStack_468 = iVar5;
      uVar4 = Player::GetUserID(iStack_470,0);
      iStack_468 = iStack_5a4;
      puStack_460 = (undefined4 *)0x1e;
      iVar8 = GameWorld::GetRemotePlayerByUserID(iStack_47c,uVar4,0);
      iVar5 = iStack_5a4;
      if (iVar8 == 0) goto LAB_000caea2;
      iStack_468 = iStack_5a4;
      puStack_460 = (undefined4 *)0x1f;
      iVar8 = Player::IsSameTeam(iVar8,uStack_478,0);
      iVar5 = iStack_5a4;
      if (iVar8 != 0) goto LAB_000caea2;
    }
    if (iStack_470 == 0) {
      puStack_460 = (undefined4 *)0x20;
      iStack_46c = iStack_5a4;
      func_0x00e899f0();
      iStack_5a4 = extraout_r1_02;
    }
    puStack_460 = (undefined4 *)0x21;
    iStack_468 = iStack_5a4;
    iVar5 = Player::GetTransform(iStack_470,0);
    uVar20 = CONCAT44(iVar5,iStack_5a4);
    if (iVar5 == 0) {
      iStack_46c = iStack_5a4;
      puStack_460 = (undefined4 *)0x22;
      uVar20 = func_0x00e899f0();
    }
    iStack_468 = (int)uVar20;
    puStack_460 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_53c,(int)((ulonglong)uVar20 >> 0x20),0);
    iStack_468 = iStack_5a4;
    uStack_544 = 0;
    uStack_548 = 0;
    uStack_540 = 0;
    puStack_460 = (undefined4 *)0x24;
    uStack_610 = 0;
    UnityEngine.Vector3::_ctor(&uStack_548,0,0x3f800000,0);
    iStack_468 = iStack_5a4;
    puStack_460 = (undefined4 *)0x25;
    uStack_610 = uStack_534;
    uStack_60c = uStack_548;
    uStack_608 = uStack_544;
    puStack_604 = (undefined4 *)uStack_540;
    uStack_600 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_554,0,uStack_53c,uStack_538);
    iStack_5a8 = iStack_554;
    uStack_5e0 = uStack_550;
    uStack_5e4 = uStack_54c;
    iVar5 = *(int *)(iStack_480 + 0x30);
    iVar8 = iStack_5a4;
    if (iVar5 == 0) {
      iStack_46c = iStack_5a4;
      puStack_460 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar5 = extraout_r1_04;
      iVar8 = extraout_r2_01;
    }
    puStack_460 = (undefined4 *)0x27;
    iStack_468 = iVar8;
    UnityEngine.Transform::get_position(&uStack_560,iVar5,0);
    iStack_468 = iStack_5a4;
    puStack_460 = (undefined4 *)0x28;
    uStack_610 = uStack_5e4;
    uStack_60c = uStack_560;
    uStack_608 = uStack_55c;
    puStack_604 = puStack_558;
    uStack_600 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_56c,0,iStack_5a8,uStack_5e0);
    uStack_4f8 = uStack_564;
    uStack_500 = uStack_56c;
    iStack_468 = iStack_5a4;
    puStack_460 = (undefined4 *)0x29;
    fVar10 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_500,0);
    uVar20 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_480 + 0x58));
    uVar20 = FloatVectorMult(uVar20,uVar20,2,0x20);
    iVar5 = iStack_5a4;
    if (fVar10 < (float)uVar20) {
      iVar5 = *(int *)(iStack_480 + 0x30);
      iVar8 = iStack_5a4;
      if (iVar5 == 0) {
        iStack_46c = iStack_5a4;
        puStack_460 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar5 = extraout_r1_05;
        iVar8 = extraout_r2_02;
      }
      puStack_460 = (undefined4 *)0x2b;
      iStack_468 = iVar8;
      UnityEngine.Transform::get_position(&uStack_578,iVar5,0);
      iVar5 = *(int *)(iStack_480 + 0x30);
      iVar8 = iStack_5a4;
      if (iVar5 == 0) {
        iStack_46c = iStack_5a4;
        puStack_460 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar5 = extraout_r1_06;
        iVar8 = extraout_r2_03;
      }
      puStack_460 = (undefined4 *)0x2d;
      iStack_468 = iVar8;
      UnityEngine.Transform::get_position(&uStack_584,iVar5,0);
      iStack_468 = iStack_5a4;
      puStack_460 = (undefined4 *)0x2e;
      uStack_610 = uStack_5e4;
      uStack_60c = uStack_584;
      uStack_608 = uStack_580;
      puStack_604 = (undefined4 *)uStack_57c;
      uStack_600 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_590,0,iStack_5a8,uStack_5e0);
      iStack_468 = iStack_5a4;
      puStack_460 = (undefined4 *)0x2f;
      uStack_610 = uStack_590;
      uStack_60c = uStack_58c;
      uStack_608 = uStack_588;
      puStack_604 = (undefined4 *)0x0;
      uVar18 = UnityEngine.Ray::_ctor(&iStack_4c8,uStack_578,uStack_574,uStack_570);
      uVar21 = *(undefined4 *)(iStack_480 + 0x58);
      iVar8 = *piStack_5d8;
      iVar5 = iStack_4c8;
      uVar11 = uStack_4c0;
      uVar19 = uStack_4bc;
      uVar4 = uStack_4b8;
      uVar16 = uStack_4b4;
      uVar17 = uStack_4c4;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        iStack_5a8 = iStack_4c8;
        uStack_5f0 = uStack_4b4;
        uStack_5ec = uStack_4b8;
        uStack_5e8 = uStack_4bc;
        uStack_5e4 = uStack_4c0;
        uStack_5e0 = uStack_4c4;
        iStack_468 = iStack_5a4;
        puStack_460 = (undefined4 *)0x30;
        uVar18 = func_0x00e97f1c();
        iVar8 = *piStack_5d8;
        iVar5 = iStack_5a8;
        uVar11 = uStack_5e4;
        uVar19 = uStack_5e8;
        uVar4 = uStack_5ec;
        uVar16 = uStack_5f0;
        uVar17 = uStack_5e0;
      }
      puStack_604 = &uStack_4f4;
      iVar8 = *(int *)(iVar8 + 0x50);
      puStack_460 = (undefined4 *)0x31;
      uStack_5f8 = 0;
      uStack_5fc = 1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f);
      uStack_610 = uVar19;
      uStack_60c = uVar4;
      uStack_608 = uVar16;
      uStack_600 = uVar21;
      iStack_468 = iStack_5a4;
      iVar8 = UnityEngine.Physics::Raycast(uVar18,0,iVar5,uVar17,uVar11);
      iVar5 = iStack_5a4;
      if (iVar8 == 1) {
        iStack_468 = iStack_5a4;
        puStack_460 = (undefined4 *)0x32;
        iVar5 = UnityEngine.RaycastHit::get_collider(&uStack_4f4,0);
        uVar20 = CONCAT44(iStack_5a4,iVar5);
        if (iVar5 == 0) {
          iStack_46c = iStack_5a4;
          puStack_460 = (undefined4 *)0x33;
          uVar20 = func_0x00e899f0();
        }
        iStack_468 = (int)((ulonglong)uVar20 >> 0x20);
        puStack_460 = (undefined4 *)0x34;
        iVar5 = UnityEngine.Component::get_gameObject((int)uVar20,0);
        uVar20 = CONCAT44(iStack_5a4,iVar5);
        if (iVar5 == 0) {
          iStack_46c = iStack_5a4;
          puStack_460 = (undefined4 *)0x35;
          uVar20 = func_0x00e899f0();
        }
        iStack_468 = (int)((ulonglong)uVar20 >> 0x20);
        puStack_460 = (undefined4 *)0x36;
        iStack_5a8 = UnityEngine.GameObject::get_layer((int)uVar20,0);
        iVar8 = *piStack_5d8;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          iStack_468 = iStack_5a4;
          puStack_460 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar8 = *piStack_5d8;
        }
        iVar5 = iStack_5a4;
        if (iStack_5a8 == *(int *)(*(int *)(iVar8 + 0x50) + 0x24)) {
          uStack_5e0 = *(undefined4 *)(iStack_480 + 0x70);
          puStack_460 = (undefined4 *)0x38;
          iStack_468 = iStack_5a4;
          uStack_5e4 = Player::GetUserID(iStack_470,0);
          uStack_5e8 = *(uint *)(iStack_480 + 0x44);
          iStack_468 = iStack_5a4;
          puStack_460 = (undefined4 *)0x39;
          iStack_5a8 = func_0x00e919f4(*puStack_5dc);
          iStack_468 = iStack_5a4;
          puStack_460 = (undefined4 *)0x3a;
          uStack_610 = uStack_5e8 & 0xff;
          uStack_60c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_5a8,(int)(short)uStack_5e0,uStack_5e4,0);
          if (((*(byte *)(*piStack_5cc + 0xad) & 1) != 0) && (*(int *)(*piStack_5cc + 0x60) == 0)) {
            iStack_468 = iStack_5a4;
            puStack_460 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_460 = (undefined4 *)0x3c;
          iStack_468 = iStack_5a4;
          iVar5 = GameApp::GetInstance(0,0);
          uVar20 = CONCAT44(iStack_5a4,iVar5);
          if (iVar5 == 0) {
            iStack_46c = iStack_5a4;
            puStack_460 = (undefined4 *)0x3d;
            uVar20 = func_0x00e899f0();
          }
          iStack_468 = (int)((ulonglong)uVar20 >> 0x20);
          puStack_460 = (undefined4 *)0x3e;
          iVar5 = GameApp::GetNetworkManager((int)uVar20,0);
          uVar20 = CONCAT44(iStack_5a4,iVar5);
          if (iVar5 == 0) {
            iStack_46c = iStack_5a4;
            puStack_460 = (undefined4 *)0x3f;
            uVar20 = func_0x00e899f0();
          }
          iStack_468 = (int)((ulonglong)uVar20 >> 0x20);
          puStack_460 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar20,iStack_5a8,0);
          iVar5 = iStack_5a4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// bool ProjectileScript__ReflectBackForTime (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc60d0

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ProjectileScript::ReflectBackForTime(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int extraout_r1;
  uint uVar7;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r3;
  int extraout_r3_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 extraout_s3;
  undefined8 uVar14;
  undefined4 uVar15;
  uint uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  uint uStack_314;
  undefined4 uStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  undefined4 *puStack_304;
  undefined4 *puStack_300;
  int *piStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 *puStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  int iStack_2d8;
  int iStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  uint uStack_2c8;
  uint uStack_2c4;
  uint uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *puStack_288;
  int iStack_284;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  uint uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  uint uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  uint uStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint uStack_21c;
  uint uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 *puStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int aiStack_104 [5];
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cad0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x62e);
    cRam0141cad0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d50c = uVar3;
  }
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_54 = 0;
  uStack_64 = 0;
  uStack_24 = 0;
  uStack_70 = 0;
  uStack_28 = 0;
  uStack_68 = 0;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_48 = uStack_58;
  uStack_44 = uStack_60;
  uStack_40 = uStack_5c;
  uStack_3c = uStack_58;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  iVar4 = UnityEngine.Component::get_transform(param_1,0);
  if (iVar4 != 0) {
    UnityEngine.Transform::get_position(&uStack_7c,iVar4,0);
    puStack_e0 = (undefined8 *)(param_1 + 0x48);
    aiStack_104[2] = *(int *)puStack_e0;
    aiStack_104[3] = *(undefined4 *)(param_1 + 0x4c);
    aiStack_104[4] = *(undefined4 *)(param_1 + 0x50);
    puStack_f0 = (undefined4 *)0x0;
    iStack_d8 = param_1;
    UnityEngine.Ray::_ctor(&uStack_38,uStack_7c,uStack_78,uStack_74);
    uVar15 = uStack_24;
    uVar12 = uStack_2c;
    uVar11 = uStack_30;
    uVar10 = uStack_34;
    uVar3 = uStack_38;
    puVar1 = PTR_DAT_0127cc1c;
    iVar4 = *(int *)PTR_DAT_0127cc1c;
    uVar8 = uStack_28;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      uStack_dc = uStack_28;
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c(iVar4,0,uStack_34,uStack_30);
        iVar4 = *(int *)puVar1;
      }
      uVar8 = uStack_dc;
    }
    iVar4 = *(int *)(iVar4 + 0x50);
    aiStack_104[2] = uVar12;
    aiStack_104[4] = uVar15;
    uStack_e8 = 1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                1 << (*(uint *)(iVar4 + 8) & 0x1f);
    puStack_f0 = &uStack_64;
    uStack_ec = 0x40000000;
    uStack_e4 = 0;
    aiStack_104[3] = uVar8;
    iVar5 = UnityEngine.Physics::Raycast(0,uVar3,uVar10,uVar11);
    iVar4 = iStack_d8;
    if (iVar5 != 1) {
      return 0;
    }
    UnityEngine.RaycastHit::get_normal(&uStack_88,&uStack_64,0);
    aiStack_104[2] = uStack_88;
    aiStack_104[3] = uStack_84;
    aiStack_104[4] = uStack_80;
    puStack_f0 = (undefined4 *)0x0;
    fVar6 = (float)UnityEngine.Vector3::Angle
                             (0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                              *(undefined4 *)(iVar4 + 0x50));
    if (fRam000ca3d0 <= fVar6) {
      return 0;
    }
    if (*(int *)(iVar4 + 0x78) <= *(int *)(iVar4 + 0x7c)) {
      return 0;
    }
    aiStack_104[2] = *(undefined4 *)(iVar4 + 0x50);
    aiStack_104[3] = uStack_88;
    aiStack_104[4] = uStack_84;
    puStack_f0 = (undefined4 *)uStack_80;
    uStack_ec = 0;
    UnityEngine.Vector3::Reflect
              (&uStack_94,0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
    uStack_68 = uStack_8c;
    uStack_70 = uStack_94;
    UnityEngine.Vector3::get_normalized(&uStack_a0,&uStack_70,0);
    *(undefined4 *)(puStack_e0 + 1) = uStack_98;
    *puStack_e0 = uStack_a0;
    iVar5 = *(int *)(iVar4 + 0x30);
    if (iVar5 != 0) {
      UnityEngine.Transform::get_position(&uStack_ac,iVar5,0);
      aiStack_104[2] = *(undefined4 *)(iVar4 + 0x50);
      aiStack_104[3] = 0x40000000;
      aiStack_104[4] = 0;
      UnityEngine.Vector3::op_Multiply
                (&uStack_b8,0,*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c));
      aiStack_104[2] = uStack_a4;
      aiStack_104[3] = uStack_b8;
      aiStack_104[4] = uStack_b4;
      puStack_f0 = (undefined4 *)uStack_b0;
      uStack_ec = 0;
      UnityEngine.Vector3::op_Addition(&uStack_c4,0,uStack_ac,uStack_a8);
      aiStack_104[2] = 0;
      UnityEngine.Transform::LookAt(iVar5,uStack_c4,uStack_c0,uStack_bc);
      uVar3 = UnityEngine.Random::Range(0,1,5,0);
      iVar5 = AudioManager::GetInstance(0,0);
      uStack_c8 = uVar3;
      uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d50c,uVar3,0);
      if ((*(int *)(iVar4 + 0x30) != 0) &&
         (UnityEngine.Transform::get_position(&uStack_d4,*(int *)(iVar4 + 0x30),0), iVar5 != 0)) {
        aiStack_104[2] = uStack_cc;
        aiStack_104[3] = 0;
        AudioManager::PlaySoundAt(iVar5,uVar3,uStack_d4,uStack_d0);
        *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + 1;
        return 1;
      }
    }
  }
  iStack_1b0 = func_0x00e899f0();
  cVar2 = cRam0141cad8;
  aiStack_104[1] = 0xca3d1;
  piStack_174 = aiStack_104;
  puStack_16c = (undefined1 *)&uStack_340;
  iStack_178 = iRam000caf88 + 0xca410;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (_DAT_000caf8c | 1) + 0xca424;
  aiStack_104[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_194,iStack_170,iStack_178,extraout_r3);
  if (cVar2 == '\0') {
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141cad8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_21c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_218 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1e0 = 0;
  puVar9 = &uStack_1d0;
  iStack_1f8 = 0;
  uStack_1e4 = 0;
  uStack_230 = 0;
  uStack_1e8 = 0;
  uStack_228 = 0;
  uStack_214 = 0;
  uStack_1d0 = 0;
  uStack_224 = 0;
  uStack_210 = uStack_220;
  uStack_20c = uStack_21c;
  uStack_208 = uStack_218;
  uStack_204 = uStack_220;
  uStack_200 = uStack_21c;
  uStack_1fc = uStack_218;
  uStack_1f4 = uStack_220;
  uStack_1f0 = uStack_21c;
  uStack_1ec = uStack_218;
  uStack_1dc = uStack_220;
  uStack_1d8 = uStack_21c;
  uStack_1d4 = uStack_218;
  uStack_1cc = uStack_220;
  uStack_1c8 = uStack_21c;
  uStack_1c4 = uStack_218;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_190 = (undefined4 *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_000caf5c:
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_190 = (undefined4 *)0xffffffff;
    iStack_1ac = GameApp::GetGameWorld(iVar4,0);
    if (iStack_1ac != 0) {
      puStack_190 = (undefined4 *)0xffffffff;
      uStack_1a8 = GameWorld::GetPlayer(iStack_1ac,0);
      puStack_190 = (undefined4 *)0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        puStack_190 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) goto LAB_000caf62;
        puStack_190 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::IsVSMode(iVar4,0);
        if ((iVar4 != 1) || (*(char *)(iStack_1b0 + 0x74) == '\0')) {
LAB_000caf3a:
          uVar3 = __Unwind_SjLj_Unregister(auStack_194);
          return uVar3;
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_190 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_190 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          piStack_2fc = (int *)puVar1;
          puStack_190 = (undefined4 *)0xffffffff;
          iVar4 = GameApp::GetGameWorld(iVar4,0);
          if (iVar4 == 0) goto LAB_000caf62;
          puStack_190 = (undefined4 *)0xffffffff;
          iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
          if (iVar4 != 0) {
            puStack_190 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_240,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_1d0 = uStack_240;
            uStack_1cc = uStack_23c;
            uStack_1c8 = uStack_238;
            uStack_1c4 = uStack_234;
            puStack_2ec = (undefined4 *)PTR_DAT_0127cacc;
            puStack_2f4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_2f8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_2dc = (undefined4 *)PTR_DAT_0127d178;
            puStack_2e0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_2e4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_2e8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_300 = (undefined4 *)PTR_DAT_0127d368;
            puStack_304 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_308 = (int *)PTR_DAT_0127cc1c;
            puStack_30c = (undefined4 *)PTR_DAT_0127cc34;
            iStack_2f0 = 0;
            iVar4 = 0;
LAB_000caea2:
            puStack_190 = (undefined4 *)0x41;
            iStack_1a4 = iVar4;
            iStack_198 = iVar4;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_1d0,*puStack_2ec);
            if (iVar4 == 1) {
              iStack_198 = iStack_1a4;
              puStack_190 = (undefined4 *)0x42;
              iStack_1a0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_1d0,*puStack_2f4);
              iVar4 = *(int *)(iStack_1b0 + 0xbc);
              if (iVar4 == 0) {
                iStack_19c = iStack_1a4;
                puStack_190 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar4 = extraout_r1;
              }
              iStack_198 = iStack_1a4;
              puStack_190 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_250,iVar4,*puStack_2f8);
              uStack_1e0 = uStack_250;
              uStack_1dc = uStack_24c;
              uStack_1d8 = uStack_248;
              uStack_1d4 = uStack_244;
              do {
                puStack_190 = (undefined4 *)0x7;
                iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_1e0,*puStack_2dc);
                if (iVar4 != 1) {
                  iStack_2d8 = 0;
                  break;
                }
                puStack_190 = (undefined4 *)0x8;
                iStack_2d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_1e0,*puStack_2e0);
                if (iStack_1a0 == 0) {
                  puStack_190 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_190 = (undefined4 *)0x4;
                uVar3 = Player::GetUserID(iStack_1a0,0);
                uVar14 = CONCAT44(iStack_2d8,uVar3);
                if (iStack_2d8 == 0) {
                  puStack_190 = (undefined4 *)0x5;
                  uVar14 = func_0x00e899f0();
                }
              } while ((int)uVar14 != *(int *)((int)((ulonglong)uVar14 >> 0x20) + 8));
              iStack_2d4 = 0xad;
              uStack_260 = uStack_1e0;
              uStack_25c = uStack_1dc;
              uStack_258 = uStack_1d8;
              uStack_254 = uStack_1d4;
              iStack_198 = 0xad;
              puStack_190 = (undefined4 *)0x9;
              iVar5 = func_0x00e91990(*puStack_2e4);
              iVar4 = iStack_2d4;
              if (iVar5 == 0) {
                iStack_19c = iStack_2d4;
                puStack_190 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
              }
              puStack_190 = (undefined4 *)0xb;
              iStack_198 = iVar4;
              func_0x00e97d9c(&uStack_1c0,0,*puStack_2e8);
              iStack_198 = iStack_2d4;
              puStack_190 = (undefined4 *)0xc;
              (*(code *)*puStack_1bc)(uStack_1c0);
              if (iStack_2d4 == 0xad) {
                iVar4 = 0;
              }
              else {
                iVar4 = iStack_2d4;
                if (iStack_2f0 != 0) {
                  iStack_19c = iStack_2d4;
                  puStack_190 = (undefined4 *)0xd;
                  func_0x00085808(iStack_2f0);
                  iVar4 = extraout_r2;
                }
              }
              if (iStack_2d8 != 0) goto code_r0x000ca94a;
              iVar5 = iStack_1b0;
              if (iStack_1a0 == 0) {
                puStack_190 = (undefined4 *)0xe;
                iStack_19c = iVar4;
                iVar5 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              iStack_2d8 = *(int *)(iVar5 + 0xbc);
              puStack_190 = (undefined4 *)0xf;
              iStack_2d4 = iVar4;
              iStack_198 = iVar4;
              uStack_310 = Player::GetUserID(iStack_1a0,0);
              iStack_198 = iStack_2d4;
              puStack_190 = (undefined4 *)0x10;
              uStack_314 = UnityEngine.Time::get_time(0,0);
              iStack_198 = iStack_2d4;
              puStack_190 = (undefined4 *)0x11;
              uStack_318 = func_0x00e919f4(*puStack_300);
              iStack_198 = iStack_2d4;
              puStack_190 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_318,0);
              iVar4 = iStack_2d4;
              *(undefined4 *)(uStack_318 + 8) = uStack_310;
              *(uint *)(uStack_318 + 0xc) = uStack_314;
              uVar7 = uStack_318;
              iVar5 = iStack_2d8;
              uVar13 = uStack_314;
              if (iStack_2d8 == 0) {
                iStack_19c = iStack_2d4;
                puStack_190 = (undefined4 *)0x13;
                uVar13 = func_0x00e899f0();
                uVar7 = extraout_r1_01;
                iVar5 = extraout_r3_00;
              }
              iStack_198 = iVar4;
              puStack_190 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar13,iVar5,uVar7,*puStack_304);
              goto LAB_000ca9ea;
            }
            puVar9 = (undefined4 *)0xffffffff;
            uStack_2d0 = uStack_1d0;
            uStack_2cc = uStack_1cc;
            uStack_2c8 = uStack_1c8;
            uStack_2c4 = uStack_1c4;
            puStack_190 = (undefined4 *)0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar4 != 0) {
              puStack_190 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_1b8,0,*puStack_2e8);
              puStack_190 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_1b4)(uStack_1b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_190 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_190 = puVar9;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  uVar3 = func_0x00085808(iStack_2f0);
  return uVar3;
code_r0x000ca94a:
  puStack_190 = (undefined4 *)0x15;
  iStack_2d4 = iVar4;
  iStack_198 = iVar4;
  iVar5 = PenerateHitInfo::CouldHit(iStack_2d8);
  iVar4 = iStack_2d4;
  if (iVar5 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
      puStack_190 = (undefined4 *)0x16;
      iStack_198 = iStack_2d4;
      func_0x00e97f1c();
    }
    puStack_190 = (undefined4 *)0x17;
    iStack_198 = iStack_2d4;
    iVar4 = GameApp::GetInstance(0,0);
    uVar14 = CONCAT44(iStack_2d4,iVar4);
    if (iVar4 == 0) {
      iStack_19c = iStack_2d4;
      puStack_190 = (undefined4 *)0x18;
      uVar14 = func_0x00e899f0();
    }
    iStack_198 = (int)((ulonglong)uVar14 >> 0x20);
    puStack_190 = (undefined4 *)0x19;
    iVar4 = GameApp::GetGameMode((int)uVar14,0);
    uVar14 = CONCAT44(iStack_2d4,iVar4);
    if (iVar4 == 0) {
      iStack_19c = iStack_2d4;
      puStack_190 = (undefined4 *)0x1a;
      uVar14 = func_0x00e899f0();
    }
    iStack_198 = (int)((ulonglong)uVar14 >> 0x20);
    puStack_190 = (undefined4 *)0x1b;
    iVar4 = GameMode::IsTeamMode((int)uVar14,0);
    if (iVar4 == 1) {
      iVar4 = iStack_2d4;
      if (iStack_1a0 == 0) {
        iStack_19c = iStack_2d4;
        puStack_190 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      puStack_190 = (undefined4 *)0x1d;
      iStack_198 = iVar4;
      uVar3 = Player::GetUserID(iStack_1a0,0);
      iStack_198 = iStack_2d4;
      puStack_190 = (undefined4 *)0x1e;
      iVar5 = GameWorld::GetRemotePlayerByUserID(iStack_1ac,uVar3,0);
      iVar4 = iStack_2d4;
      if (iVar5 == 0) goto LAB_000caea2;
      iStack_198 = iStack_2d4;
      puStack_190 = (undefined4 *)0x1f;
      iVar5 = Player::IsSameTeam(iVar5,uStack_1a8,0);
      iVar4 = iStack_2d4;
      if (iVar5 != 0) goto LAB_000caea2;
    }
    if (iStack_1a0 == 0) {
      puStack_190 = (undefined4 *)0x20;
      iStack_19c = iStack_2d4;
      func_0x00e899f0();
      iStack_2d4 = extraout_r1_02;
    }
    puStack_190 = (undefined4 *)0x21;
    iStack_198 = iStack_2d4;
    iVar4 = Player::GetTransform(iStack_1a0,0);
    uVar14 = CONCAT44(iVar4,iStack_2d4);
    if (iVar4 == 0) {
      iStack_19c = iStack_2d4;
      puStack_190 = (undefined4 *)0x22;
      uVar14 = func_0x00e899f0();
    }
    iStack_198 = (int)uVar14;
    puStack_190 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_26c,(int)((ulonglong)uVar14 >> 0x20),0);
    iStack_198 = iStack_2d4;
    uStack_274 = 0;
    uStack_278 = 0;
    uStack_270 = 0;
    puStack_190 = (undefined4 *)0x24;
    uStack_340 = 0;
    UnityEngine.Vector3::_ctor(&uStack_278,0,0x3f800000,0);
    iStack_198 = iStack_2d4;
    puStack_190 = (undefined4 *)0x25;
    uStack_340 = uStack_264;
    uStack_33c = uStack_278;
    uStack_338 = uStack_274;
    puStack_334 = (undefined4 *)uStack_270;
    uStack_330 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_284,0,uStack_26c,uStack_268);
    iStack_2d8 = iStack_284;
    uStack_310 = uStack_280;
    uStack_314 = uStack_27c;
    iVar4 = *(int *)(iStack_1b0 + 0x30);
    iVar5 = iStack_2d4;
    if (iVar4 == 0) {
      iStack_19c = iStack_2d4;
      puStack_190 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar4 = extraout_r1_04;
      iVar5 = extraout_r2_01;
    }
    puStack_190 = (undefined4 *)0x27;
    iStack_198 = iVar5;
    UnityEngine.Transform::get_position(&uStack_290,iVar4,0);
    iStack_198 = iStack_2d4;
    puStack_190 = (undefined4 *)0x28;
    uStack_340 = uStack_314;
    uStack_33c = uStack_290;
    uStack_338 = uStack_28c;
    puStack_334 = puStack_288;
    uStack_330 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_29c,0,iStack_2d8,uStack_310);
    uStack_228 = uStack_294;
    uStack_230 = uStack_29c;
    iStack_198 = iStack_2d4;
    puStack_190 = (undefined4 *)0x29;
    fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_230,0);
    uVar14 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_1b0 + 0x58));
    uVar14 = FloatVectorMult(uVar14,uVar14,2,0x20);
    iVar4 = iStack_2d4;
    if (fVar6 < (float)uVar14) {
      iVar4 = *(int *)(iStack_1b0 + 0x30);
      iVar5 = iStack_2d4;
      if (iVar4 == 0) {
        iStack_19c = iStack_2d4;
        puStack_190 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
        iVar5 = extraout_r2_02;
      }
      puStack_190 = (undefined4 *)0x2b;
      iStack_198 = iVar5;
      UnityEngine.Transform::get_position(&uStack_2a8,iVar4,0);
      iVar4 = *(int *)(iStack_1b0 + 0x30);
      iVar5 = iStack_2d4;
      if (iVar4 == 0) {
        iStack_19c = iStack_2d4;
        puStack_190 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
        iVar5 = extraout_r2_03;
      }
      puStack_190 = (undefined4 *)0x2d;
      iStack_198 = iVar5;
      UnityEngine.Transform::get_position(&uStack_2b4,iVar4,0);
      iStack_198 = iStack_2d4;
      puStack_190 = (undefined4 *)0x2e;
      uStack_340 = uStack_314;
      uStack_33c = uStack_2b4;
      uStack_338 = uStack_2b0;
      puStack_334 = (undefined4 *)uStack_2ac;
      uStack_330 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_2c0,0,iStack_2d8,uStack_310);
      iStack_198 = iStack_2d4;
      puStack_190 = (undefined4 *)0x2f;
      uStack_340 = uStack_2c0;
      uStack_33c = uStack_2bc;
      uStack_338 = uStack_2b8;
      puStack_334 = (undefined4 *)0x0;
      uVar12 = UnityEngine.Ray::_ctor(&iStack_1f8,uStack_2a8,uStack_2a4,uStack_2a0);
      uVar15 = *(undefined4 *)(iStack_1b0 + 0x58);
      iVar5 = *piStack_308;
      iVar4 = iStack_1f8;
      uVar7 = uStack_1f0;
      uVar13 = uStack_1ec;
      uVar3 = uStack_1e8;
      uVar10 = uStack_1e4;
      uVar11 = uStack_1f4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iStack_2d8 = iStack_1f8;
        uStack_320 = uStack_1e4;
        uStack_31c = uStack_1e8;
        uStack_318 = uStack_1ec;
        uStack_314 = uStack_1f0;
        uStack_310 = uStack_1f4;
        iStack_198 = iStack_2d4;
        puStack_190 = (undefined4 *)0x30;
        uVar12 = func_0x00e97f1c();
        iVar5 = *piStack_308;
        iVar4 = iStack_2d8;
        uVar7 = uStack_314;
        uVar13 = uStack_318;
        uVar3 = uStack_31c;
        uVar10 = uStack_320;
        uVar11 = uStack_310;
      }
      puStack_334 = &uStack_224;
      iVar5 = *(int *)(iVar5 + 0x50);
      puStack_190 = (undefined4 *)0x31;
      uStack_328 = 0;
      uStack_32c = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f);
      uStack_340 = uVar13;
      uStack_33c = uVar3;
      uStack_338 = uVar10;
      uStack_330 = uVar15;
      iStack_198 = iStack_2d4;
      iVar5 = UnityEngine.Physics::Raycast(uVar12,0,iVar4,uVar11,uVar7);
      iVar4 = iStack_2d4;
      if (iVar5 == 1) {
        iStack_198 = iStack_2d4;
        puStack_190 = (undefined4 *)0x32;
        iVar4 = UnityEngine.RaycastHit::get_collider(&uStack_224,0);
        uVar14 = CONCAT44(iStack_2d4,iVar4);
        if (iVar4 == 0) {
          iStack_19c = iStack_2d4;
          puStack_190 = (undefined4 *)0x33;
          uVar14 = func_0x00e899f0();
        }
        iStack_198 = (int)((ulonglong)uVar14 >> 0x20);
        puStack_190 = (undefined4 *)0x34;
        iVar4 = UnityEngine.Component::get_gameObject((int)uVar14,0);
        uVar14 = CONCAT44(iStack_2d4,iVar4);
        if (iVar4 == 0) {
          iStack_19c = iStack_2d4;
          puStack_190 = (undefined4 *)0x35;
          uVar14 = func_0x00e899f0();
        }
        iStack_198 = (int)((ulonglong)uVar14 >> 0x20);
        puStack_190 = (undefined4 *)0x36;
        iStack_2d8 = UnityEngine.GameObject::get_layer((int)uVar14,0);
        iVar5 = *piStack_308;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          iStack_198 = iStack_2d4;
          puStack_190 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar5 = *piStack_308;
        }
        iVar4 = iStack_2d4;
        if (iStack_2d8 == *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
          uStack_310 = *(undefined4 *)(iStack_1b0 + 0x70);
          puStack_190 = (undefined4 *)0x38;
          iStack_198 = iStack_2d4;
          uStack_314 = Player::GetUserID(iStack_1a0,0);
          uStack_318 = *(uint *)(iStack_1b0 + 0x44);
          iStack_198 = iStack_2d4;
          puStack_190 = (undefined4 *)0x39;
          iStack_2d8 = func_0x00e919f4(*puStack_30c);
          iStack_198 = iStack_2d4;
          puStack_190 = (undefined4 *)0x3a;
          uStack_340 = uStack_318 & 0xff;
          uStack_33c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_2d8,(int)(short)uStack_310,uStack_314,0);
          if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
            iStack_198 = iStack_2d4;
            puStack_190 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_190 = (undefined4 *)0x3c;
          iStack_198 = iStack_2d4;
          iVar4 = GameApp::GetInstance(0,0);
          uVar14 = CONCAT44(iStack_2d4,iVar4);
          if (iVar4 == 0) {
            iStack_19c = iStack_2d4;
            puStack_190 = (undefined4 *)0x3d;
            uVar14 = func_0x00e899f0();
          }
          iStack_198 = (int)((ulonglong)uVar14 >> 0x20);
          puStack_190 = (undefined4 *)0x3e;
          iVar4 = GameApp::GetNetworkManager((int)uVar14,0);
          uVar14 = CONCAT44(iStack_2d4,iVar4);
          if (iVar4 == 0) {
            iStack_19c = iStack_2d4;
            puStack_190 = (undefined4 *)0x3f;
            uVar14 = func_0x00e899f0();
          }
          iStack_198 = (int)((ulonglong)uVar14 >> 0x20);
          puStack_190 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar14,iStack_2d8,0);
          iVar4 = iStack_2d4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



// void ProjectileScript__DoVSDamage (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0xc63d4

/* WARNING: Removing unreachable block (ram,0x000caf34) */
/* WARNING: Removing unreachable block (ram,0x000caf36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ProjectileScript::DoVSDamage(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int extraout_r1;
  uint uVar7;
  int extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 extraout_s3;
  undefined8 uVar13;
  undefined4 uVar14;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 *puStack_234;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  uint uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  int *piStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  int iStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  uint uStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  uint uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141cad8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_240;
  iStack_78 = iRam000caf88 + 0xca410;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_000caf8c | 1) + 0xca424;
  iStack_b0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141cad8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_11c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_118 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  puVar8 = &uStack_d0;
  iStack_f8 = 0;
  uStack_e4 = 0;
  uStack_130 = 0;
  uStack_e8 = 0;
  uStack_128 = 0;
  uStack_114 = 0;
  uStack_d0 = 0;
  uStack_124 = 0;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  uStack_108 = uStack_118;
  uStack_104 = uStack_120;
  uStack_100 = uStack_11c;
  uStack_fc = uStack_118;
  uStack_f4 = uStack_120;
  uStack_f0 = uStack_11c;
  uStack_ec = uStack_118;
  uStack_dc = uStack_120;
  uStack_d8 = uStack_11c;
  uStack_d4 = uStack_118;
  uStack_cc = uStack_120;
  uStack_c8 = uStack_11c;
  uStack_c4 = uStack_118;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_000caf5c:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    iStack_ac = GameApp::GetGameWorld(iVar4,0);
    if (iStack_ac != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      uStack_a8 = GameWorld::GetPlayer(iStack_ac,0);
      puStack_90 = (undefined4 *)0xffffffff;
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetGameMode(iVar4,0);
        if (iVar4 == 0) goto LAB_000caf62;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar4 = GameMode::IsVSMode(iVar4,0);
        if ((iVar4 != 1) || (*(char *)(iStack_b0 + 0x74) == '\0')) {
LAB_000caf3a:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        iVar4 = GameApp::GetInstance(0,0);
        if (iVar4 != 0) {
          piStack_1fc = (int *)puVar1;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar4 = GameApp::GetGameWorld(iVar4,0);
          if (iVar4 == 0) goto LAB_000caf62;
          puStack_90 = (undefined4 *)0xffffffff;
          iVar4 = GameWorld::GetRemotePlayers(iVar4,0);
          if (iVar4 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (&uStack_140,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
            uStack_d0 = uStack_140;
            uStack_cc = uStack_13c;
            uStack_c8 = uStack_138;
            uStack_c4 = uStack_134;
            puStack_1ec = (undefined4 *)PTR_DAT_0127cacc;
            puStack_1f4 = (undefined4 *)PTR_DAT_0127cae0;
            puStack_1f8 = (undefined4 *)PTR_DAT_0127d270;
            puStack_1dc = (undefined4 *)PTR_DAT_0127d178;
            puStack_1e0 = (undefined4 *)PTR_DAT_0127d1c4;
            puStack_1e4 = (undefined4 *)PTR_DAT_0127d210;
            puStack_1e8 = (undefined4 *)PTR_DAT_0127c314;
            puStack_200 = (undefined4 *)PTR_DAT_0127d368;
            puStack_204 = (undefined4 *)PTR_DAT_0127d26c;
            piStack_208 = (int *)PTR_DAT_0127cc1c;
            puStack_20c = (undefined4 *)PTR_DAT_0127cc34;
            iStack_1f0 = 0;
            iVar4 = 0;
LAB_000caea2:
            puStack_90 = (undefined4 *)0x41;
            iStack_a4 = iVar4;
            iStack_98 = iVar4;
            iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_d0,*puStack_1ec);
            if (iVar4 == 1) {
              iStack_98 = iStack_a4;
              puStack_90 = (undefined4 *)0x42;
              iStack_a0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_d0,*puStack_1f4);
              iVar4 = *(int *)(iStack_b0 + 0xbc);
              if (iVar4 == 0) {
                iStack_9c = iStack_a4;
                puStack_90 = (undefined4 *)0x1;
                func_0x00e899f0();
                iVar4 = extraout_r1;
              }
              iStack_98 = iStack_a4;
              puStack_90 = (undefined4 *)0x2;
              System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                        (&uStack_150,iVar4,*puStack_1f8);
              uStack_e0 = uStack_150;
              uStack_dc = uStack_14c;
              uStack_d8 = uStack_148;
              uStack_d4 = uStack_144;
              do {
                puStack_90 = (undefined4 *)0x7;
                iVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                                  (&uStack_e0,*puStack_1dc);
                if (iVar4 != 1) {
                  iStack_1d8 = 0;
                  break;
                }
                puStack_90 = (undefined4 *)0x8;
                iStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::
                             get_Current(&uStack_e0,*puStack_1e0);
                if (iStack_a0 == 0) {
                  puStack_90 = (undefined4 *)0x3;
                  func_0x00e899f0();
                }
                puStack_90 = (undefined4 *)0x4;
                uVar3 = Player::GetUserID(iStack_a0,0);
                uVar13 = CONCAT44(iStack_1d8,uVar3);
                if (iStack_1d8 == 0) {
                  puStack_90 = (undefined4 *)0x5;
                  uVar13 = func_0x00e899f0();
                }
              } while ((int)uVar13 != *(int *)((int)((ulonglong)uVar13 >> 0x20) + 8));
              iStack_1d4 = 0xad;
              uStack_160 = uStack_e0;
              uStack_15c = uStack_dc;
              uStack_158 = uStack_d8;
              uStack_154 = uStack_d4;
              iStack_98 = 0xad;
              puStack_90 = (undefined4 *)0x9;
              iVar5 = func_0x00e91990(*puStack_1e4);
              iVar4 = iStack_1d4;
              if (iVar5 == 0) {
                iStack_9c = iStack_1d4;
                puStack_90 = (undefined4 *)0xa;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
              }
              puStack_90 = (undefined4 *)0xb;
              iStack_98 = iVar4;
              func_0x00e97d9c(&uStack_c0,0,*puStack_1e8);
              iStack_98 = iStack_1d4;
              puStack_90 = (undefined4 *)0xc;
              (*(code *)*puStack_bc)(uStack_c0);
              if (iStack_1d4 == 0xad) {
                iVar4 = 0;
              }
              else {
                iVar4 = iStack_1d4;
                if (iStack_1f0 != 0) {
                  iStack_9c = iStack_1d4;
                  puStack_90 = (undefined4 *)0xd;
                  func_0x00085808(iStack_1f0);
                  iVar4 = extraout_r2;
                }
              }
              if (iStack_1d8 != 0) goto code_r0x000ca94a;
              iVar5 = iStack_b0;
              if (iStack_a0 == 0) {
                puStack_90 = (undefined4 *)0xe;
                iStack_9c = iVar4;
                iVar5 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              iStack_1d8 = *(int *)(iVar5 + 0xbc);
              puStack_90 = (undefined4 *)0xf;
              iStack_1d4 = iVar4;
              iStack_98 = iVar4;
              uStack_210 = Player::GetUserID(iStack_a0,0);
              iStack_98 = iStack_1d4;
              puStack_90 = (undefined4 *)0x10;
              uStack_214 = UnityEngine.Time::get_time(0,0);
              iStack_98 = iStack_1d4;
              puStack_90 = (undefined4 *)0x11;
              uStack_218 = func_0x00e919f4(*puStack_200);
              iStack_98 = iStack_1d4;
              puStack_90 = (undefined4 *)0x12;
              System.Object::_ctor(uStack_218,0);
              iVar4 = iStack_1d4;
              *(undefined4 *)(uStack_218 + 8) = uStack_210;
              *(uint *)(uStack_218 + 0xc) = uStack_214;
              uVar7 = uStack_218;
              iVar5 = iStack_1d8;
              uVar12 = uStack_214;
              if (iStack_1d8 == 0) {
                iStack_9c = iStack_1d4;
                puStack_90 = (undefined4 *)0x13;
                uVar12 = func_0x00e899f0();
                uVar7 = extraout_r1_01;
                iVar5 = extraout_r3;
              }
              iStack_98 = iVar4;
              puStack_90 = (undefined4 *)0x14;
              System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                        (uVar12,iVar5,uVar7,*puStack_204);
              goto LAB_000ca9ea;
            }
            puVar8 = (undefined4 *)0xffffffff;
            uStack_1d0 = uStack_d0;
            uStack_1cc = uStack_cc;
            uStack_1c8 = uStack_c8;
            uStack_1c4 = uStack_c4;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
            if (iVar4 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d9c(&uStack_b8,0,*puStack_1e8);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_b4)(uStack_b8);
              goto LAB_000caf3a;
            }
            goto LAB_000caf76;
          }
        }
      }
      goto LAB_000caf5c;
    }
  }
LAB_000caf62:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_000caf76:
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00085808(iStack_1f0);
  return;
code_r0x000ca94a:
  puStack_90 = (undefined4 *)0x15;
  iStack_1d4 = iVar4;
  iStack_98 = iVar4;
  iVar5 = PenerateHitInfo::CouldHit(iStack_1d8);
  iVar4 = iStack_1d4;
  if (iVar5 == 1) {
LAB_000ca9ea:
    if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0x16;
      iStack_98 = iStack_1d4;
      func_0x00e97f1c();
    }
    puStack_90 = (undefined4 *)0x17;
    iStack_98 = iStack_1d4;
    iVar4 = GameApp::GetInstance(0,0);
    uVar13 = CONCAT44(iStack_1d4,iVar4);
    if (iVar4 == 0) {
      iStack_9c = iStack_1d4;
      puStack_90 = (undefined4 *)0x18;
      uVar13 = func_0x00e899f0();
    }
    iStack_98 = (int)((ulonglong)uVar13 >> 0x20);
    puStack_90 = (undefined4 *)0x19;
    iVar4 = GameApp::GetGameMode((int)uVar13,0);
    uVar13 = CONCAT44(iStack_1d4,iVar4);
    if (iVar4 == 0) {
      iStack_9c = iStack_1d4;
      puStack_90 = (undefined4 *)0x1a;
      uVar13 = func_0x00e899f0();
    }
    iStack_98 = (int)((ulonglong)uVar13 >> 0x20);
    puStack_90 = (undefined4 *)0x1b;
    iVar4 = GameMode::IsTeamMode((int)uVar13,0);
    if (iVar4 == 1) {
      iVar4 = iStack_1d4;
      if (iStack_a0 == 0) {
        iStack_9c = iStack_1d4;
        puStack_90 = (undefined4 *)0x1c;
        func_0x00e899f0();
        iVar4 = extraout_r1_03;
      }
      puStack_90 = (undefined4 *)0x1d;
      iStack_98 = iVar4;
      uVar3 = Player::GetUserID(iStack_a0,0);
      iStack_98 = iStack_1d4;
      puStack_90 = (undefined4 *)0x1e;
      iVar5 = GameWorld::GetRemotePlayerByUserID(iStack_ac,uVar3,0);
      iVar4 = iStack_1d4;
      if (iVar5 == 0) goto LAB_000caea2;
      iStack_98 = iStack_1d4;
      puStack_90 = (undefined4 *)0x1f;
      iVar5 = Player::IsSameTeam(iVar5,uStack_a8,0);
      iVar4 = iStack_1d4;
      if (iVar5 != 0) goto LAB_000caea2;
    }
    if (iStack_a0 == 0) {
      puStack_90 = (undefined4 *)0x20;
      iStack_9c = iStack_1d4;
      func_0x00e899f0();
      iStack_1d4 = extraout_r1_02;
    }
    puStack_90 = (undefined4 *)0x21;
    iStack_98 = iStack_1d4;
    iVar4 = Player::GetTransform(iStack_a0,0);
    uVar13 = CONCAT44(iVar4,iStack_1d4);
    if (iVar4 == 0) {
      iStack_9c = iStack_1d4;
      puStack_90 = (undefined4 *)0x22;
      uVar13 = func_0x00e899f0();
    }
    iStack_98 = (int)uVar13;
    puStack_90 = (undefined4 *)0x23;
    UnityEngine.Transform::get_position(&uStack_16c,(int)((ulonglong)uVar13 >> 0x20),0);
    iStack_98 = iStack_1d4;
    uStack_174 = 0;
    uStack_178 = 0;
    uStack_170 = 0;
    puStack_90 = (undefined4 *)0x24;
    uStack_240 = 0;
    UnityEngine.Vector3::_ctor(&uStack_178,0,0x3f800000,0);
    iStack_98 = iStack_1d4;
    puStack_90 = (undefined4 *)0x25;
    uStack_240 = uStack_164;
    uStack_23c = uStack_178;
    uStack_238 = uStack_174;
    puStack_234 = (undefined4 *)uStack_170;
    uStack_230 = 0;
    UnityEngine.Vector3::op_Addition(&iStack_184,0,uStack_16c,uStack_168);
    iStack_1d8 = iStack_184;
    uStack_210 = uStack_180;
    uStack_214 = uStack_17c;
    iVar4 = *(int *)(iStack_b0 + 0x30);
    iVar5 = iStack_1d4;
    if (iVar4 == 0) {
      iStack_9c = iStack_1d4;
      puStack_90 = (undefined4 *)0x26;
      func_0x00e899f0();
      iVar4 = extraout_r1_04;
      iVar5 = extraout_r2_01;
    }
    puStack_90 = (undefined4 *)0x27;
    iStack_98 = iVar5;
    UnityEngine.Transform::get_position(&uStack_190,iVar4,0);
    iStack_98 = iStack_1d4;
    puStack_90 = (undefined4 *)0x28;
    uStack_240 = uStack_214;
    uStack_23c = uStack_190;
    uStack_238 = uStack_18c;
    puStack_234 = puStack_188;
    uStack_230 = 0;
    UnityEngine.Vector3::op_Subtraction(&uStack_19c,0,iStack_1d8,uStack_210);
    uStack_128 = uStack_194;
    uStack_130 = uStack_19c;
    iStack_98 = iStack_1d4;
    puStack_90 = (undefined4 *)0x29;
    fVar6 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_130,0);
    uVar13 = CONCAT44(extraout_s3,*(undefined4 *)(iStack_b0 + 0x58));
    uVar13 = FloatVectorMult(uVar13,uVar13,2,0x20);
    iVar4 = iStack_1d4;
    if (fVar6 < (float)uVar13) {
      iVar4 = *(int *)(iStack_b0 + 0x30);
      iVar5 = iStack_1d4;
      if (iVar4 == 0) {
        iStack_9c = iStack_1d4;
        puStack_90 = (undefined4 *)0x2a;
        func_0x00e899f0();
        iVar4 = extraout_r1_05;
        iVar5 = extraout_r2_02;
      }
      puStack_90 = (undefined4 *)0x2b;
      iStack_98 = iVar5;
      UnityEngine.Transform::get_position(&uStack_1a8,iVar4,0);
      iVar4 = *(int *)(iStack_b0 + 0x30);
      iVar5 = iStack_1d4;
      if (iVar4 == 0) {
        iStack_9c = iStack_1d4;
        puStack_90 = (undefined4 *)0x2c;
        func_0x00e899f0();
        iVar4 = extraout_r1_06;
        iVar5 = extraout_r2_03;
      }
      puStack_90 = (undefined4 *)0x2d;
      iStack_98 = iVar5;
      UnityEngine.Transform::get_position(&uStack_1b4,iVar4,0);
      iStack_98 = iStack_1d4;
      puStack_90 = (undefined4 *)0x2e;
      uStack_240 = uStack_214;
      uStack_23c = uStack_1b4;
      uStack_238 = uStack_1b0;
      puStack_234 = (undefined4 *)uStack_1ac;
      uStack_230 = 0;
      UnityEngine.Vector3::op_Subtraction(&uStack_1c0,0,iStack_1d8,uStack_210);
      iStack_98 = iStack_1d4;
      puStack_90 = (undefined4 *)0x2f;
      uStack_240 = uStack_1c0;
      uStack_23c = uStack_1bc;
      uStack_238 = uStack_1b8;
      puStack_234 = (undefined4 *)0x0;
      uVar11 = UnityEngine.Ray::_ctor(&iStack_f8,uStack_1a8,uStack_1a4,uStack_1a0);
      uVar14 = *(undefined4 *)(iStack_b0 + 0x58);
      iVar5 = *piStack_208;
      iVar4 = iStack_f8;
      uVar7 = uStack_f0;
      uVar12 = uStack_ec;
      uVar3 = uStack_e8;
      uVar9 = uStack_e4;
      uVar10 = uStack_f4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iStack_1d8 = iStack_f8;
        uStack_220 = uStack_e4;
        uStack_21c = uStack_e8;
        uStack_218 = uStack_ec;
        uStack_214 = uStack_f0;
        uStack_210 = uStack_f4;
        iStack_98 = iStack_1d4;
        puStack_90 = (undefined4 *)0x30;
        uVar11 = func_0x00e97f1c();
        iVar5 = *piStack_208;
        iVar4 = iStack_1d8;
        uVar7 = uStack_214;
        uVar12 = uStack_218;
        uVar3 = uStack_21c;
        uVar9 = uStack_220;
        uVar10 = uStack_210;
      }
      puStack_234 = &uStack_124;
      iVar5 = *(int *)(iVar5 + 0x50);
      puStack_90 = (undefined4 *)0x31;
      uStack_228 = 0;
      uStack_22c = 1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                   1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                   1 << (*(uint *)(iVar5 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar5 + 4) & 0x1f);
      uStack_240 = uVar12;
      uStack_23c = uVar3;
      uStack_238 = uVar9;
      uStack_230 = uVar14;
      iStack_98 = iStack_1d4;
      iVar5 = UnityEngine.Physics::Raycast(uVar11,0,iVar4,uVar10,uVar7);
      iVar4 = iStack_1d4;
      if (iVar5 == 1) {
        iStack_98 = iStack_1d4;
        puStack_90 = (undefined4 *)0x32;
        iVar4 = UnityEngine.RaycastHit::get_collider(&uStack_124,0);
        uVar13 = CONCAT44(iStack_1d4,iVar4);
        if (iVar4 == 0) {
          iStack_9c = iStack_1d4;
          puStack_90 = (undefined4 *)0x33;
          uVar13 = func_0x00e899f0();
        }
        iStack_98 = (int)((ulonglong)uVar13 >> 0x20);
        puStack_90 = (undefined4 *)0x34;
        iVar4 = UnityEngine.Component::get_gameObject((int)uVar13,0);
        uVar13 = CONCAT44(iStack_1d4,iVar4);
        if (iVar4 == 0) {
          iStack_9c = iStack_1d4;
          puStack_90 = (undefined4 *)0x35;
          uVar13 = func_0x00e899f0();
        }
        iStack_98 = (int)((ulonglong)uVar13 >> 0x20);
        puStack_90 = (undefined4 *)0x36;
        iStack_1d8 = UnityEngine.GameObject::get_layer((int)uVar13,0);
        iVar5 = *piStack_208;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          iStack_98 = iStack_1d4;
          puStack_90 = (undefined4 *)0x37;
          func_0x00e97f1c();
          iVar5 = *piStack_208;
        }
        iVar4 = iStack_1d4;
        if (iStack_1d8 == *(int *)(*(int *)(iVar5 + 0x50) + 0x24)) {
          uStack_210 = *(undefined4 *)(iStack_b0 + 0x70);
          puStack_90 = (undefined4 *)0x38;
          iStack_98 = iStack_1d4;
          uStack_214 = Player::GetUserID(iStack_a0,0);
          uStack_218 = *(uint *)(iStack_b0 + 0x44);
          iStack_98 = iStack_1d4;
          puStack_90 = (undefined4 *)0x39;
          iStack_1d8 = func_0x00e919f4(*puStack_20c);
          iStack_98 = iStack_1d4;
          puStack_90 = (undefined4 *)0x3a;
          uStack_240 = uStack_218 & 0xff;
          uStack_23c = 0;
          PlayerHitPlayerRequest::_ctor(iStack_1d8,(int)(short)uStack_210,uStack_214,0);
          if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
            iStack_98 = iStack_1d4;
            puStack_90 = (undefined4 *)0x3b;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined4 *)0x3c;
          iStack_98 = iStack_1d4;
          iVar4 = GameApp::GetInstance(0,0);
          uVar13 = CONCAT44(iStack_1d4,iVar4);
          if (iVar4 == 0) {
            iStack_9c = iStack_1d4;
            puStack_90 = (undefined4 *)0x3d;
            uVar13 = func_0x00e899f0();
          }
          iStack_98 = (int)((ulonglong)uVar13 >> 0x20);
          puStack_90 = (undefined4 *)0x3e;
          iVar4 = GameApp::GetNetworkManager((int)uVar13,0);
          uVar13 = CONCAT44(iStack_1d4,iVar4);
          if (iVar4 == 0) {
            iStack_9c = iStack_1d4;
            puStack_90 = (undefined4 *)0x3f;
            uVar13 = func_0x00e899f0();
          }
          iStack_98 = (int)((ulonglong)uVar13 >> 0x20);
          puStack_90 = (undefined4 *)0x40;
          NetworkManager::SendRequest((int)uVar13,iStack_1d8,0);
          iVar4 = iStack_1d4;
        }
      }
    }
  }
  goto LAB_000caea2;
}



