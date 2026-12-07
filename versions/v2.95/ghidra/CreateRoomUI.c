// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CreateRoomUI___ctor (CreateRoomUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1c5050

void CreateRoomUI::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141e2c0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar1;
    cRam0141e2c0 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127d2e4);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  UIPanelX::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



// void CreateRoomUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1c50d4
// decompile failed: Exception while decompiling 001c90d4: Response buffer size exceeded for: starwarfare


// void CreateRoomUI__Create (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c54b8

void CreateRoomUI::Create(int *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  longlong *plVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  char cVar25;
  undefined1 uVar26;
  int iVar27;
  int extraout_r1;
  uint uVar28;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int *piVar29;
  int iVar30;
  undefined4 *puVar31;
  int *unaff_r5;
  int *piVar32;
  int *piVar33;
  undefined *puVar34;
  undefined4 *puVar35;
  int *piVar36;
  longlong *plVar37;
  undefined4 *puVar38;
  int *unaff_r8;
  int *piVar39;
  int *unaff_r10;
  undefined4 *puVar40;
  int *unaff_r11;
  undefined8 uVar41;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined1 in_q4 [16];
  undefined1 auVar42 [16];
  undefined4 uVar43;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar44;
  undefined8 unaff_d14;
  undefined8 uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  longlong lVar48;
  undefined4 uStack_ef8;
  undefined4 *puStack_ef4;
  int iStack_ef0;
  int iStack_eec;
  undefined4 *******pppppppuStack_ee8;
  int iStack_ee4;
  int iStack_ee0;
  undefined4 *puStack_edc;
  undefined4 *******pppppppuStack_ed8;
  undefined4 uStack_ed4;
  undefined4 uStack_ed0;
  undefined4 uStack_ecc;
  int iStack_ec0;
  undefined4 uStack_ebc;
  undefined4 uStack_eb8;
  undefined4 uStack_eb4;
  undefined4 uStack_eb0;
  undefined4 uStack_eac;
  undefined4 uStack_ea8;
  undefined4 uStack_ea4;
  undefined4 uStack_ea0;
  undefined4 uStack_e9c;
  undefined4 uStack_e98;
  undefined4 uStack_e94;
  undefined4 uStack_e90;
  undefined4 uStack_e8c;
  undefined4 uStack_e88;
  undefined4 uStack_e84;
  undefined4 uStack_e80;
  undefined4 uStack_e7c;
  undefined4 uStack_e78;
  undefined4 *puStack_e74;
  undefined8 uStack_e70;
  undefined8 uStack_e68;
  undefined8 uStack_e60;
  undefined8 uStack_e58;
  undefined8 uStack_e50;
  undefined8 uStack_e3c;
  undefined4 *puStack_e34;
  undefined4 *puStack_e30;
  undefined4 *puStack_e2c;
  uint uStack_e28;
  undefined4 *puStack_e24;
  undefined4 *puStack_e20;
  undefined4 *******pppppppuStack_e1c;
  undefined4 uStack_e18;
  undefined4 *puStack_e14;
  undefined4 uStack_e10;
  undefined4 *puStack_e0c;
  undefined4 *puStack_e08;
  undefined4 uStack_e04;
  int *piStack_dfc;
  int *piStack_df8;
  int *piStack_df4;
  undefined4 *puStack_df0;
  undefined4 *puStack_dec;
  int iStack_de8;
  undefined4 *puStack_de4;
  undefined4 *puStack_de0;
  undefined4 uStack_ddc;
  undefined4 uStack_dd8;
  undefined4 *puStack_dd4;
  undefined4 *puStack_dd0;
  undefined4 uStack_dcc;
  undefined4 uStack_dc8;
  undefined4 uStack_dc4;
  undefined4 *puStack_dc0;
  undefined4 uStack_dbc;
  undefined4 uStack_db8;
  undefined4 uStack_db4;
  undefined4 *puStack_db0;
  undefined4 uStack_dac;
  undefined4 uStack_da8;
  undefined4 uStack_da4;
  undefined4 *puStack_da0;
  undefined4 *puStack_d9c;
  undefined4 uStack_d98;
  undefined4 *puStack_d94;
  undefined4 *puStack_d90;
  undefined4 uStack_d8c;
  undefined4 uStack_d88;
  undefined4 *puStack_d84;
  undefined4 *puStack_d80;
  undefined4 uStack_d7c;
  undefined4 *puStack_d78;
  undefined4 *puStack_d74;
  undefined4 *puStack_d70;
  undefined4 *puStack_d6c;
  int iStack_d68;
  undefined4 *puStack_d64;
  longlong *plStack_d60;
  undefined4 *******pppppppuStack_d5c;
  undefined4 uStack_d58;
  int iStack_d54;
  int iStack_d50;
  longlong *plStack_d4c;
  undefined4 *******pppppppuStack_d48;
  undefined4 uStack_d44;
  undefined4 uStack_d40;
  undefined4 uStack_d3c;
  undefined4 uStack_d38;
  undefined4 uStack_d34;
  undefined4 uStack_d30;
  undefined4 uStack_d20;
  undefined4 uStack_d1c;
  undefined4 uStack_d18;
  undefined4 uStack_d14;
  longlong lStack_d10;
  undefined8 uStack_d08;
  undefined4 uStack_d00;
  uint uStack_cfc;
  undefined4 uStack_cf8;
  undefined4 uStack_cf4;
  undefined4 uStack_cf0;
  uint uStack_cec;
  undefined4 uStack_ce8;
  undefined4 uStack_ce4;
  undefined4 uStack_ce0;
  uint uStack_cdc;
  undefined4 uStack_cd8;
  undefined4 uStack_cd4;
  longlong lStack_cd0;
  undefined8 uStack_cc8;
  undefined4 uStack_cc0;
  uint uStack_cbc;
  undefined4 uStack_cb8;
  undefined4 uStack_cb4;
  undefined4 uStack_cb0;
  uint uStack_cac;
  undefined4 uStack_ca8;
  undefined4 uStack_ca4;
  undefined4 uStack_ca0;
  uint uStack_c9c;
  undefined4 uStack_c98;
  undefined4 uStack_c94;
  undefined8 uStack_c90;
  undefined8 uStack_c88;
  undefined8 uStack_c80;
  undefined4 *puStack_c6c;
  undefined4 uStack_c68;
  uint uStack_c64;
  undefined4 *puStack_c60;
  int iStack_c5c;
  longlong *plStack_c58;
  int ******ppppppiStack_c54;
  undefined4 uStack_c50;
  uint uStack_c4c;
  undefined4 uStack_c48;
  longlong *plStack_c44;
  undefined4 uStack_c40;
  undefined4 uStack_c3c;
  uint uStack_c2c;
  uint uStack_c28;
  undefined4 *puStack_c24;
  int iStack_c20;
  longlong *plStack_c1c;
  undefined4 *puStack_c18;
  int *piStack_c14;
  int iStack_c10;
  longlong *plStack_c0c;
  uint uStack_c08;
  undefined4 uStack_c04;
  undefined4 uStack_c00;
  undefined4 uStack_bfc;
  uint uStack_bf8;
  undefined4 uStack_bf4;
  undefined4 uStack_bf0;
  undefined4 uStack_bec;
  undefined4 uStack_be8;
  undefined4 uStack_be4;
  uint uStack_be0;
  undefined4 uStack_bdc;
  undefined4 uStack_bd8;
  undefined4 uStack_bd4;
  undefined4 uStack_bd0;
  undefined4 uStack_bcc;
  undefined4 uStack_bc8;
  undefined4 uStack_bc4;
  uint uStack_bc0;
  undefined4 uStack_bbc;
  undefined4 uStack_bb8;
  undefined4 uStack_bb4;
  undefined4 uStack_bb0;
  undefined4 uStack_bac;
  undefined4 uStack_ba8;
  undefined4 uStack_ba4;
  undefined4 uStack_ba0;
  undefined4 uStack_b9c;
  undefined4 uStack_b98;
  undefined4 uStack_b94;
  undefined4 uStack_b90;
  undefined4 uStack_b8c;
  undefined4 *puStack_b88;
  undefined8 uStack_b84;
  undefined4 *puStack_b7c;
  undefined4 uStack_b78;
  undefined4 uStack_b74;
  undefined4 uStack_b70;
  uint uStack_b6c;
  longlong *plStack_b68;
  int *****pppppiStack_b64;
  undefined4 uStack_b60;
  uint uStack_b5c;
  undefined4 uStack_b58;
  undefined4 uStack_b54;
  undefined4 uStack_b50;
  undefined4 uStack_b4c;
  undefined4 uStack_b40;
  uint uStack_b3c;
  undefined4 *puStack_b38;
  int *piStack_b34;
  int iStack_b30;
  uint uStack_b2c;
  undefined4 *puStack_b28;
  int *piStack_b24;
  undefined4 *puStack_b20;
  undefined4 uStack_b1c;
  int iStack_b18;
  int iStack_b14;
  undefined4 uStack_b10;
  undefined4 uStack_b0c;
  undefined4 uStack_b08;
  uint uStack_b04;
  undefined4 uStack_b00;
  undefined4 uStack_afc;
  undefined4 uStack_af8;
  undefined4 uStack_af4;
  undefined4 uStack_af0;
  uint uStack_aec;
  undefined4 uStack_ae8;
  undefined4 uStack_ae4;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  undefined4 uStack_ad8;
  undefined4 uStack_ad4;
  undefined4 uStack_ad0;
  uint uStack_acc;
  undefined4 uStack_ac8;
  undefined4 uStack_ac4;
  undefined4 uStack_ac0;
  undefined4 uStack_abc;
  undefined4 uStack_ab8;
  undefined4 uStack_ab4;
  undefined4 uStack_ab0;
  undefined4 uStack_aac;
  undefined4 uStack_aa8;
  undefined4 uStack_aa4;
  undefined4 uStack_aa0;
  undefined4 uStack_a9c;
  undefined4 uStack_a98;
  undefined4 *puStack_a94;
  undefined8 uStack_a90;
  int iStack_a88;
  undefined4 *puStack_a84;
  undefined4 uStack_a80;
  undefined4 *puStack_a7c;
  undefined4 *puStack_a78;
  undefined4 uStack_a74;
  int ****ppppiStack_a70;
  undefined4 uStack_a6c;
  uint uStack_a68;
  undefined4 uStack_a64;
  undefined4 *puStack_a60;
  undefined4 uStack_a5c;
  undefined4 uStack_a58;
  uint uStack_a48;
  int iStack_a44;
  undefined4 *puStack_a40;
  int iStack_a3c;
  undefined4 *puStack_a38;
  undefined4 *puStack_a34;
  int *piStack_a30;
  int iStack_a2c;
  undefined4 *puStack_a28;
  uint uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined4 uStack_a18;
  uint uStack_a14;
  undefined4 uStack_a10;
  undefined4 uStack_a0c;
  undefined4 uStack_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  uint uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined4 uStack_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  uint uStack_9dc;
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
  undefined4 uStack_9b0;
  undefined4 uStack_9ac;
  undefined4 uStack_9a8;
  undefined4 *puStack_9a4;
  undefined8 uStack_9a0;
  int iStack_998;
  undefined4 *puStack_994;
  undefined4 uStack_990;
  undefined4 *puStack_98c;
  undefined4 *puStack_988;
  undefined4 uStack_984;
  int ***pppiStack_980;
  undefined4 uStack_97c;
  uint uStack_978;
  undefined4 uStack_974;
  undefined4 *puStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  uint uStack_958;
  int iStack_954;
  undefined4 *puStack_950;
  int iStack_94c;
  undefined4 *puStack_948;
  undefined4 *puStack_944;
  int *piStack_940;
  int iStack_93c;
  undefined4 *puStack_938;
  uint uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  uint uStack_924;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined4 uStack_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  uint uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  undefined4 uStack_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  uint uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  undefined8 uStack_8b0;
  int *piStack_8a8;
  int *piStack_8a4;
  int *piStack_8a0;
  undefined4 *puStack_89c;
  int *piStack_898;
  int *piStack_894;
  int **ppiStack_890;
  undefined4 uStack_88c;
  uint uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 *puStack_874;
  int *piStack_870;
  uint uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  uint uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  int iStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  int iStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 uStack_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined4 uStack_7f8;
  undefined4 uStack_7f4;
  undefined4 uStack_7f0;
  int iStack_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  int iStack_7dc;
  undefined4 uStack_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined4 *puStack_7c8;
  int *piStack_7c4;
  int *piStack_7c0;
  int *piStack_7bc;
  int iStack_7b8;
  undefined *puStack_7b4;
  undefined *puStack_7b0;
  int *piStack_7ac;
  undefined4 uStack_7a8;
  int *piStack_7a4;
  int *piStack_7a0;
  int *piStack_79c;
  int aiStack_798 [2];
  int *piStack_790;
  int *piStack_78c;
  int *piStack_788;
  int *piStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  int *piStack_730;
  int *piStack_72c;
  int *piStack_728;
  undefined4 *puStack_724;
  int *piStack_720;
  undefined4 *puStack_71c;
  int *piStack_718;
  undefined4 *puStack_714;
  int *piStack_710;
  int *piStack_70c;
  int *piStack_708;
  int *piStack_704;
  int *piStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  int *piStack_6f0;
  int iStack_6ec;
  int iStack_6e8;
  int iStack_6e4;
  int iStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  int *piStack_6d4;
  int *piStack_6d0;
  undefined1 auStack_6cc [16];
  undefined4 uStack_6bc;
  int *piStack_6b8;
  int *piStack_6b4;
  int *piStack_6b0;
  undefined4 uStack_6ac;
  int *piStack_6a8;
  int *piStack_6a4;
  int *piStack_6a0;
  int iStack_69c;
  int *piStack_698;
  int *piStack_694;
  int *piStack_690;
  int iStack_68c;
  int *piStack_688;
  int *piStack_684;
  int *piStack_680;
  int iStack_67c;
  int *piStack_678;
  int *piStack_674;
  int *piStack_670;
  undefined4 uStack_66c;
  int *piStack_668;
  int *piStack_664;
  int *piStack_660;
  undefined4 uStack_65c;
  int *piStack_658;
  int *piStack_654;
  int *piStack_650;
  int iStack_64c;
  int *piStack_648;
  int *piStack_644;
  int *piStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  int *piStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  int *piStack_620;
  undefined1 auStack_61c [16];
  int iStack_60c;
  int *piStack_608;
  int *piStack_604;
  int *piStack_600;
  int iStack_5fc;
  int *piStack_5f8;
  int *piStack_5f4;
  int *piStack_5f0;
  undefined4 uStack_5ec;
  int *piStack_5e8;
  int *piStack_5e4;
  int *piStack_5e0;
  int iStack_5dc;
  int *piStack_5d8;
  int *piStack_5d4;
  int *piStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  int *piStack_5c0;
  int iStack_5bc;
  int *piStack_5b8;
  int *piStack_5b4;
  int *piStack_5b0;
  undefined4 uStack_5ac;
  int *piStack_5a8;
  int *piStack_5a4;
  int *piStack_5a0;
  undefined4 uStack_59c;
  int *piStack_598;
  int *piStack_594;
  int *piStack_590;
  int iStack_58c;
  int *piStack_588;
  int *piStack_584;
  int *piStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  int *piStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  int *piStack_560;
  undefined1 auStack_55c [16];
  int iStack_54c;
  int *piStack_548;
  int *piStack_544;
  int *piStack_540;
  int iStack_53c;
  int *piStack_538;
  int *piStack_534;
  int *piStack_530;
  undefined4 uStack_52c;
  int *piStack_528;
  int *piStack_524;
  int *piStack_520;
  int iStack_51c;
  int *piStack_518;
  int *piStack_514;
  int *piStack_510;
  int iStack_50c;
  int *piStack_508;
  int *piStack_504;
  int *piStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  int *piStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  int *piStack_4e0;
  undefined4 uStack_4dc;
  int *piStack_4d8;
  int *piStack_4d4;
  int *piStack_4d0;
  undefined4 uStack_4cc;
  int *piStack_4c8;
  int *piStack_4c4;
  int *piStack_4c0;
  undefined4 uStack_4bc;
  int *piStack_4b8;
  int *piStack_4b4;
  int *piStack_4b0;
  undefined4 uStack_4ac;
  int *piStack_4a8;
  int *piStack_4a4;
  int *piStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  int *piStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  int *piStack_480;
  undefined1 auStack_47c [16];
  undefined4 uStack_46c;
  int *piStack_468;
  int *piStack_464;
  int *piStack_460;
  undefined4 uStack_45c;
  int *piStack_458;
  int *piStack_454;
  int *piStack_450;
  undefined4 uStack_44c;
  int *piStack_448;
  int *piStack_444;
  int *piStack_440;
  int iStack_43c;
  int *piStack_438;
  int *piStack_434;
  int *piStack_430;
  undefined4 uStack_42c;
  int *piStack_428;
  int *piStack_424;
  int *piStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int *piStack_410;
  undefined8 uStack_40c;
  undefined8 uStack_404;
  int iStack_3fc;
  int *piStack_3f8;
  int *piStack_3f4;
  int *piStack_3f0;
  int aiStack_3ec [4];
  undefined4 uStack_3dc;
  int *piStack_3d8;
  int *piStack_3d4;
  int *piStack_3d0;
  undefined4 uStack_3cc;
  int *piStack_3c8;
  int *piStack_3c4;
  int *piStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  int *piStack_3b0;
  undefined4 uStack_3ac;
  int *piStack_3a8;
  int *piStack_3a4;
  int *piStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int *piStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  int *piStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  int *piStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  int *piStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  int *piStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  int iStack_344;
  int *piStack_340;
  int *piStack_33c;
  int *piStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  int *piStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  int *piStack_310;
  undefined8 uStack_30c;
  undefined8 uStack_304;
  int iStack_2fc;
  longlong lStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  int *piStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  int *piStack_2d0;
  int *piStack_2cc;
  int iStack_2c8;
  int *piStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  int iStack_2b8;
  int *piStack_2b4;
  int *piStack_2b0;
  int *piStack_2ac;
  int iStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  int *piStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  int *piStack_284;
  int *piStack_280;
  int *piStack_27c;
  int iStack_278;
  int *piStack_274;
  int *piStack_270;
  int *piStack_26c;
  longlong lStack_268;
  undefined8 uStack_260;
  int iStack_258;
  int *piStack_254;
  int *piStack_250;
  int *piStack_24c;
  int iStack_248;
  int *piStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  int *piStack_230;
  int *piStack_22c;
  int iStack_228;
  int *piStack_224;
  int *piStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  int *piStack_210;
  int *piStack_20c;
  undefined4 uStack_208;
  int *piStack_204;
  int *piStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  int iStack_1d8;
  int *piStack_1d4;
  int *piStack_1d0;
  int *piStack_1cc;
  int iStack_1c8;
  int *piStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  int *piStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  int *piStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  longlong lStack_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int iStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piStack_11c;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int iStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  int iStack_78;
  int *piStack_74;
  int *piStack_70;
  int *piStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  uStack_60 = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  piVar29 = (int *)0x141e2c8;
  if (cRam0141e2c8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x314);
    *(undefined4 *)PTR_DAT_0127e800 = uVar9;
    uVar9 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37b);
    *(undefined4 *)PTR_DAT_0127ef74 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar9;
    uVar9 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37f);
    *(undefined4 *)PTR_DAT_0127efc4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x380);
    *(undefined4 *)PTR_DAT_0127efc8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x381);
    *(undefined4 *)PTR_DAT_0127efa4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0x382);
    *(undefined4 *)PTR_DAT_0127d3b8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49e);
    *(undefined4 *)PTR_DAT_0127f05c = uVar9;
    cRam0141e2c8 = '\x01';
  }
  piStack_2e4 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piStack_2e0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piStack_2dc = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_78 = 0;
  uStack_88 = 0;
  iStack_98 = 0;
  piStack_a8 = (int *)0x0;
  iStack_b8 = 0;
  iStack_c8 = 0;
  iStack_d8 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_108 = 0;
  lStack_118 = ZEXT48(piStack_2e4) << 0x20;
  uStack_110 = CONCAT44(piStack_2dc,piStack_2e0);
  iStack_128 = 0;
  uStack_138 = 0;
  uStack_148 = 0;
  uStack_158 = 0;
  lStack_168 = ZEXT48(piStack_2e4) << 0x20;
  uStack_160 = CONCAT44(piStack_2dc,piStack_2e0);
  uStack_178 = 0;
  uStack_188 = 0;
  uStack_198 = 0;
  uStack_1a8 = 0;
  uStack_1b8 = 0;
  iStack_1c8 = 0;
  iStack_1d8 = 0;
  lStack_1e8 = ZEXT48(piStack_2e4) << 0x20;
  uStack_1e0 = CONCAT44(piStack_2dc,piStack_2e0);
  iStack_1f8 = 0;
  uStack_208 = 0;
  uStack_218 = 0;
  iStack_228 = 0;
  uStack_238 = 0;
  iStack_248 = 0;
  iStack_258 = 0;
  lStack_268 = ZEXT48(piStack_2e4) << 0x20;
  uStack_260 = CONCAT44(piStack_2dc,piStack_2e0);
  iStack_278 = 0;
  uStack_288 = 0;
  uStack_298 = 0;
  iStack_2a8 = 0;
  iStack_2b8 = 0;
  iStack_2c8 = 0;
  uStack_2d8 = 0;
  uStack_2e8 = 0;
  lStack_2f8 = ZEXT48(piStack_2e4) << 0x20;
  uStack_2f0 = CONCAT44(piStack_2dc,piStack_2e0);
  piStack_2d4 = piStack_2e4;
  piStack_2d0 = piStack_2e0;
  piStack_2cc = piStack_2dc;
  piStack_2c4 = piStack_2e4;
  piStack_2c0 = piStack_2e0;
  piStack_2bc = piStack_2dc;
  piStack_2b4 = piStack_2e4;
  piStack_2b0 = piStack_2e0;
  piStack_2ac = piStack_2dc;
  piStack_2a4 = piStack_2e4;
  piStack_2a0 = piStack_2e0;
  piStack_29c = piStack_2dc;
  piStack_294 = piStack_2e4;
  piStack_290 = piStack_2e0;
  piStack_28c = piStack_2dc;
  piStack_284 = piStack_2e4;
  piStack_280 = piStack_2e0;
  piStack_27c = piStack_2dc;
  piStack_274 = piStack_2e4;
  piStack_270 = piStack_2e0;
  piStack_26c = piStack_2dc;
  piStack_254 = piStack_2e4;
  piStack_250 = piStack_2e0;
  piStack_24c = piStack_2dc;
  piStack_244 = piStack_2e4;
  piStack_240 = piStack_2e0;
  piStack_23c = piStack_2dc;
  piStack_234 = piStack_2e4;
  piStack_230 = piStack_2e0;
  piStack_22c = piStack_2dc;
  piStack_224 = piStack_2e4;
  piStack_220 = piStack_2e0;
  piStack_21c = piStack_2dc;
  piStack_214 = piStack_2e4;
  piStack_210 = piStack_2e0;
  piStack_20c = piStack_2dc;
  piStack_204 = piStack_2e4;
  piStack_200 = piStack_2e0;
  piStack_1fc = piStack_2dc;
  piStack_1f4 = piStack_2e4;
  piStack_1f0 = piStack_2e0;
  piStack_1ec = piStack_2dc;
  piStack_1d4 = piStack_2e4;
  piStack_1d0 = piStack_2e0;
  piStack_1cc = piStack_2dc;
  piStack_1c4 = piStack_2e4;
  piStack_1c0 = piStack_2e0;
  piStack_1bc = piStack_2dc;
  piStack_1b4 = piStack_2e4;
  piStack_1b0 = piStack_2e0;
  piStack_1ac = piStack_2dc;
  piStack_1a4 = piStack_2e4;
  piStack_1a0 = piStack_2e0;
  piStack_19c = piStack_2dc;
  piStack_194 = piStack_2e4;
  piStack_190 = piStack_2e0;
  piStack_18c = piStack_2dc;
  piStack_184 = piStack_2e4;
  piStack_180 = piStack_2e0;
  piStack_17c = piStack_2dc;
  piStack_174 = piStack_2e4;
  piStack_170 = piStack_2e0;
  piStack_16c = piStack_2dc;
  piStack_154 = piStack_2e4;
  piStack_150 = piStack_2e0;
  piStack_14c = piStack_2dc;
  piStack_144 = piStack_2e4;
  piStack_140 = piStack_2e0;
  piStack_13c = piStack_2dc;
  piStack_134 = piStack_2e4;
  piStack_130 = piStack_2e0;
  piStack_12c = piStack_2dc;
  piStack_124 = piStack_2e4;
  piStack_120 = piStack_2e0;
  piStack_11c = piStack_2dc;
  piStack_104 = piStack_2e4;
  piStack_100 = piStack_2e0;
  piStack_fc = piStack_2dc;
  piStack_f4 = piStack_2e4;
  piStack_f0 = piStack_2e0;
  piStack_ec = piStack_2dc;
  piStack_e4 = piStack_2e4;
  piStack_e0 = piStack_2e0;
  piStack_dc = piStack_2dc;
  piStack_d4 = piStack_2e4;
  piStack_d0 = piStack_2e0;
  piStack_cc = piStack_2dc;
  piStack_c4 = piStack_2e4;
  piStack_c0 = piStack_2e0;
  piStack_bc = piStack_2dc;
  piStack_b4 = piStack_2e4;
  piStack_b0 = piStack_2e0;
  piStack_ac = piStack_2dc;
  piStack_a4 = piStack_2e4;
  piStack_a0 = piStack_2e0;
  piStack_9c = piStack_2dc;
  piStack_94 = piStack_2e4;
  piStack_90 = piStack_2e0;
  piStack_8c = piStack_2dc;
  piStack_84 = piStack_2e4;
  piStack_80 = piStack_2e0;
  piStack_7c = piStack_2dc;
  piStack_74 = piStack_2e4;
  piStack_70 = piStack_2e0;
  piStack_6c = piStack_2dc;
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    piVar29 = *(int **)(iVar10 + 0x1c);
  }
  piVar39 = unaff_r10;
  if (iVar10 == 0 || piVar29 == (int *)0x0) {
LAB_001cba96:
    func_0x00e899f0();
    piVar36 = piVar29;
    piVar33 = unaff_r8;
    piVar32 = unaff_r11;
  }
  else {
    if ((uint)piVar29[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (int *)piVar29[9];
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      piVar29 = *(int **)(iVar10 + 0x1c);
    }
    piVar36 = piVar29;
    piVar33 = unaff_r8;
    piVar32 = unaff_r11;
    if (iVar10 != 0 && piVar29 != (int *)0x0) {
      if ((uint)piVar29[3] < 0xf) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r5 = (int *)piVar29[0x12];
      piStack_72c = (int *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      piVar29 = param_1;
      piVar36 = param_1;
      piVar39 = unaff_r11;
      if (iVar10 == 0) {
LAB_001cba02:
        func_0x00e899f0();
        unaff_r11 = piVar39;
LAB_001cba06:
        func_0x00e899f0();
LAB_001cba0a:
        func_0x00e899f0();
LAB_001cba0e:
        func_0x00e899f0();
        piVar39 = unaff_r8;
LAB_001cba12:
        func_0x00e899f0();
LAB_001cba16:
        func_0x00e899f0();
LAB_001cba1a:
        func_0x00e899f0();
LAB_001cba1e:
        func_0x00e899f0();
LAB_001cba22:
        piVar33 = unaff_r5;
        func_0x00e899f0();
LAB_001cba26:
        func_0x00e899f0();
LAB_001cba2a:
        func_0x00e899f0();
        piVar32 = piVar33;
LAB_001cba2e:
        func_0x00e899f0();
LAB_001cba32:
        func_0x00e899f0();
LAB_001cba36:
        func_0x00e899f0();
        piVar33 = piVar32;
LAB_001cba3a:
        func_0x00e899f0();
LAB_001cba3e:
        func_0x00e899f0();
        param_1 = piVar36;
LAB_001cba42:
        func_0x00e899f0();
LAB_001cba46:
        unaff_r5 = piVar33;
        func_0x00e899f0();
LAB_001cba4a:
        func_0x00e899f0();
        piVar11 = param_1;
LAB_001cba4e:
        param_1 = unaff_r11;
        func_0x00e899f0();
LAB_001cba52:
        func_0x00e899f0();
      }
      else {
        piVar36 = (int *)0x0;
        iVar10 = GameApp::GetGameMode(iVar10,0);
        if (iVar10 == 0) goto LAB_001cba02;
        piStack_720 = unaff_r5;
        iVar10 = GameMode::get_ModePlay(iVar10,0);
        param_1[0x34] = iVar10;
        ReviseNetStage(param_1);
        iStack_2fc = param_1[0x34];
        uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,&iStack_2fc);
        UnityEngine.Debug::Log(0,uVar9,0);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
        UIBlock::_ctor(iVar10,0);
        param_1[0x10] = iVar10;
        uVar9 = UnityEngine.Screen::get_width(0,0);
        unaff_d10 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        uVar9 = UnityEngine.Screen::get_height(0,0);
        uVar41 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        piStack_78c = (int *)0x0;
        uStack_30c = 0;
        uStack_304 = 0;
        piStack_790 = (int *)uVar41;
        UnityEngine.Rect::_ctor(piStack_790,&uStack_30c,0,0,(int)unaff_d10);
        piVar29 = (int *)0x0;
        unaff_r5 = param_1;
        if (iVar10 == 0) goto LAB_001cba06;
        unaff_r11 = (int *)0x0;
        unaff_r10 = uStack_304._4_4_;
        piStack_790 = uStack_304._4_4_;
        piStack_78c = (int *)0x0;
        UIControl::set_Rect(iVar10,(undefined4)uStack_30c,uStack_30c._4_4_,(undefined4)uStack_304);
        iVar10 = param_1[0x10];
        func_0x00e97d5c(&iStack_68,0xf,param_1);
        (*(code *)*puStack_64)(iStack_68,iVar10);
        puStack_714 = (undefined4 *)PTR_DAT_0127d3a0;
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar10,0);
        param_1[0x11] = iVar10;
        piVar29 = (int *)0x0;
        piVar36 = param_1;
        if (iVar10 == 0) goto LAB_001cba06;
        piStack_790 = (int *)0x0;
        UIImage::AddObject(iVar10,unaff_r8,0,0);
        iVar10 = param_1[0x11];
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba0a;
        unaff_r11 = (int *)0x0;
        UIImage::GetObjectRect(&uStack_31c,iVar10,0);
        piStack_790 = piStack_310;
        piStack_78c = (int *)0x0;
        UIImage::set_Rect(iVar10,uStack_31c,uStack_318,uStack_314);
        iVar30 = param_1[0x11];
        piStack_730 = (int *)PTR_DAT_0127ccd8;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *piStack_730;
        }
        uStack_320 = 0;
        uStack_324 = 0;
        UnityEngine.Vector2::_ctor
                  (&uStack_324,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 8),
                   *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc),0);
        piVar29 = (int *)0x0;
        unaff_r10 = piStack_310;
        if (iVar30 == 0) goto LAB_001cba0a;
        unaff_r11 = (int *)0x0;
        UIImage::SetSize(iVar30,uStack_324,uStack_320,0);
        uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_32c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piStack_328 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        piVar29 = (int *)param_1[0x11];
        uStack_334 = 0;
        piStack_790 = (int *)0x3f666666;
        piStack_78c = (int *)0x0;
        UnityEngine.Color::_ctor(&uStack_334,0x3f800000,0x3f800000,0x3f800000);
        piVar39 = piStack_328;
        unaff_r10 = (int *)0x3f666666;
        if (piVar29 == (int *)0x0) goto LAB_001cba0e;
        piStack_790 = piStack_328;
        piStack_78c = (int *)0x0;
        UIImage::SetColor(piVar29,uStack_334,uStack_330,uStack_32c);
        unaff_r5 = unaff_r8;
        unaff_r10 = piVar39;
        if (unaff_r8 == (int *)0x0) goto LAB_001cba0e;
        unaff_r11 = (int *)0x0;
        piStack_790 = (int *)0x1;
        piStack_78c = (int *)0x0;
        UnitUI::GetModulePositionRect(&iStack_344,unaff_r8,0,0);
        iStack_78 = iStack_344;
        piStack_74 = piStack_340;
        piStack_70 = piStack_33c;
        piStack_6c = piStack_338;
        piVar29 = (int *)func_0x00e919f4(*puStack_714);
        UIImage::_ctor(piVar29,0);
        param_1[0x13] = (int)piVar29;
        piVar39 = unaff_r8;
        unaff_r10 = (int *)0x1;
        if (piVar29 == (int *)0x0) goto LAB_001cba12;
        piStack_790 = (int *)0x0;
        UIImage::AddObject(piVar29,unaff_r8,0,2);
        unaff_r10 = unaff_r8;
        if (param_1[0x13] == 0) goto LAB_001cba12;
        unaff_r11 = (int *)0x0;
        piStack_790 = piStack_6c;
        piStack_78c = (int *)0x0;
        UIImage::set_Rect(param_1[0x13],iStack_78,piStack_74,piStack_70);
        unaff_r5 = &iStack_78;
        iVar10 = param_1[0x13];
        piVar36 = (int *)UnityEngine.Rect::get_width(unaff_r5,0);
        uVar9 = UnityEngine.Rect::get_height(unaff_r5,0);
        uStack_348 = 0;
        uStack_34c = 0;
        UnityEngine.Vector2::_ctor(&uStack_34c,piVar36,uVar9,0);
        piVar29 = (int *)0x0;
        piVar39 = param_1;
        if (iVar10 == 0) goto LAB_001cba16;
        UIImage::SetSize(iVar10,uStack_34c,uStack_348,0);
        iVar10 = func_0x00e919f4(*puStack_714);
        UIImage::_ctor(iVar10,0);
        param_1[0x12] = iVar10;
        unaff_r5 = (int *)PTR_DAT_0127ed14;
        iVar30 = *(int *)PTR_DAT_0127ed14;
        if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar30 = *unaff_r5;
        }
        piStack_728 = unaff_r5;
        piVar29 = (int *)0x0;
        piVar36 = param_1;
        piVar39 = unaff_r8;
        if (iVar10 == 0) goto LAB_001cba16;
        unaff_r5 = (int *)0x0;
        piStack_790 = (int *)(uint)(byte)(*(undefined1 **)(iVar30 + 0x50))[1];
        piStack_78c = (int *)0x0;
        UIImage::AddObject(iVar10,unaff_r8,0,**(undefined1 **)(iVar30 + 0x50));
        iVar10 = param_1[0x12];
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba1a;
        UIImage::GetObjectRect(&uStack_35c,iVar10,0);
        piStack_790 = piStack_350;
        piStack_78c = (int *)0x0;
        UIImage::set_Rect(iVar10,uStack_35c,uStack_358,uStack_354);
        unaff_r5 = (int *)PTR_DAT_0127d890;
        piVar29 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
        UIClickButton::_ctor(piVar29,0);
        param_1[0x14] = (int)piVar29;
        if (piVar29 == (int *)0x0) goto LAB_001cba1a;
        unaff_r11 = (int *)0x0;
        unaff_r10 = (int *)0x1f;
        piStack_790 = (int *)0x1f;
        piStack_78c = (int *)0x0;
        UIButtonBase::AddObject(piVar29,0,unaff_r8,0);
        if (param_1[0x14] == 0) goto LAB_001cba1e;
        piStack_790 = (int *)0x1f;
        piStack_78c = (int *)0x0;
        UIButtonBase::AddObject(param_1[0x14],1,unaff_r8,0);
        piVar29 = (int *)param_1[0x14];
        if (piVar29 == (int *)0x0) goto LAB_001cba1e;
        unaff_r11 = (int *)0x0;
        UIButtonBase::GetObjectRect(&uStack_36c,piVar29,0,0);
        piStack_790 = piStack_360;
        piStack_78c = (int *)0x0;
        UIClickButton::set_Rect(piVar29,uStack_36c,uStack_368,uStack_364);
        unaff_r10 = piStack_360;
        if (param_1[0x14] == 0) goto LAB_001cba22;
        unaff_r11 = (int *)0x0;
        UIControl::set_Visible(param_1[0x14],0,0);
        piStack_700 = unaff_r5;
        piVar29 = (int *)func_0x00e919f4(*unaff_r5);
        UIClickButton::_ctor(piVar29,0);
        piVar33 = piStack_728;
        param_1[0x16] = (int)piVar29;
        if (piVar29 == (int *)0x0) goto LAB_001cba22;
        unaff_r10 = *(int **)(*(int *)(*piStack_728 + 0x50) + 0xc);
        piStack_78c = (int *)0x0;
        piStack_790 = unaff_r10;
        UIButtonBase::AddObject(piVar29,0,unaff_r8,0);
        if (param_1[0x16] == 0) goto LAB_001cba26;
        unaff_r11 = (int *)0x0;
        unaff_r10 = *(int **)(*(int *)(*piVar33 + 0x50) + 0x10);
        piStack_78c = (int *)0x0;
        piStack_790 = unaff_r10;
        UIButtonBase::AddObject(param_1[0x16],1,unaff_r8,0);
        if (param_1[0x16] == 0) goto LAB_001cba26;
        unaff_r10 = *(int **)(*(int *)(*piVar33 + 0x50) + 0xc);
        piStack_78c = (int *)0x0;
        piStack_790 = unaff_r10;
        UIButtonBase::AddObject(param_1[0x16],2,unaff_r8,0);
        iVar10 = param_1[0x16];
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba2a;
        unaff_r11 = (int *)0x0;
        UIButtonBase::GetObjectRect(&uStack_37c,iVar10,0,0);
        piStack_790 = piStack_370;
        piStack_78c = (int *)0x0;
        UIClickButton::set_Rect(iVar10,uStack_37c,uStack_378,uStack_374);
        piVar29 = (int *)func_0x00e919f4(*piStack_700);
        UIClickButton::_ctor(piVar29,0);
        param_1[0x15] = (int)piVar29;
        unaff_r10 = piStack_370;
        if (piVar29 == (int *)0x0) goto LAB_001cba2a;
        unaff_r10 = *(int **)(*(int *)(*piVar33 + 0x50) + 4);
        piStack_78c = (int *)0x0;
        piStack_790 = unaff_r10;
        UIButtonBase::AddObject(piVar29,0,unaff_r8,0);
        piVar32 = piVar33;
        if (param_1[0x15] == 0) goto LAB_001cba2e;
        unaff_r10 = (int *)0x0;
        piVar29 = *(int **)(*(int *)(*piVar33 + 0x50) + 8);
        piStack_78c = (int *)0x0;
        piStack_790 = piVar29;
        UIButtonBase::AddObject(param_1[0x15],1,unaff_r8,0);
        if (param_1[0x15] == 0) goto LAB_001cba2e;
        piStack_790 = *(int **)(*(int *)(*piVar33 + 0x50) + 4);
        piStack_78c = (int *)0x0;
        UIButtonBase::AddObject(param_1[0x15],2,unaff_r8,0);
        iVar10 = param_1[0x15];
        piVar29 = (int *)0x0;
        unaff_r11 = piVar33;
        if (iVar10 == 0) goto LAB_001cba32;
        piVar32 = (int *)0x0;
        UIButtonBase::GetObjectRect(&uStack_38c,iVar10,0,0);
        piStack_790 = piStack_380;
        piStack_78c = (int *)0x0;
        UIClickButton::set_Rect(iVar10,uStack_38c,uStack_388,uStack_384);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efd8);
        UISliderTab::_ctor(iVar10,0);
        param_1[0x33] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba32;
        UISliderTab::Create(iVar10,0);
        InitVSMode(param_1);
        unaff_r10 = (int *)PTR_DAT_0127ef74;
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef74);
        UIComboBox::_ctor(iVar10,0);
        param_1[0x18] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba36;
        UIComboBox::Create(iVar10,unaff_r8,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x14),0);
        unaff_r11 = piStack_730;
        ResetUIGameSubModeForVS
                  (param_1,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x14),
                   *(undefined4 *)(*(int *)(*piStack_730 + 0x50) + 0x74));
        iVar10 = func_0x00e919f4(*unaff_r10);
        UIComboBox::_ctor(iVar10,0);
        param_1[0x17] = iVar10;
        piVar29 = (int *)0x0;
        piVar32 = piVar33;
        if (iVar10 == 0) goto LAB_001cba36;
        UIComboBox::Create(iVar10,unaff_r8,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x24),0);
        ResetUIGameSubModeForCoop
                  (param_1,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x24),
                   *(undefined4 *)(*(int *)(*unaff_r11 + 0x50) + 0x70));
        iVar10 = func_0x00e919f4(*unaff_r10);
        UIComboBox::_ctor(iVar10,0);
        param_1[0x19] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba3a;
        UIComboBox::Create(iVar10,unaff_r8,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x18),0);
        ResetUIPlayerNum(param_1,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x18));
        iVar10 = func_0x00e919f4(*unaff_r10);
        UIComboBox::_ctor(iVar10,0);
        param_1[0x1a] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba3a;
        UIComboBox::Create(iVar10,unaff_r8,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x1c),0);
        ResetUIWinConditionCmb
                  (param_1,*(undefined4 *)(*(int *)(*piVar33 + 0x50) + 0x1c),
                   *(undefined4 *)(*(int *)(*unaff_r11 + 0x50) + 0x94));
        iVar10 = func_0x00e919f4(*unaff_r10);
        UIComboBox::_ctor(iVar10,0);
        param_1[0x1b] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba3e;
        iVar30 = *piVar33;
        piVar33 = (int *)0x0;
        UIComboBox::Create(iVar10,unaff_r8,*(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x20),0);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
        UITextImage::_ctor(iVar10,0);
        param_1[0x1e] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba3e;
        piStack_790 = (int *)0x0;
        UIImage::AddObject(iVar10,unaff_r8,3,7);
        piVar29 = (int *)param_1[0x1e];
        if (piVar29 == (int *)0x0) goto LAB_001cba42;
        piVar33 = (int *)0x0;
        UIImage::GetObjectRect(&uStack_39c,piVar29,0);
        piStack_790 = piStack_390;
        piStack_78c = (int *)0x0;
        UITextImage::set_Rect(piVar29,uStack_39c,uStack_398,uStack_394);
        if (param_1[0x1e] == 0) goto LAB_001cba42;
        piStack_718 = unaff_r8;
        UITextImage::SetTextOffset(param_1[0x1e],0x41900000,0xc1200000,0);
        iVar10 = param_1[0x1e];
        piVar29 = (int *)0x0;
        unaff_r10 = param_1;
        if (iVar10 == 0) goto LAB_001cba46;
        iVar30 = *(int *)(*unaff_r11 + 0x50);
        piStack_700 = *(int **)(iVar30 + 0x114);
        piVar33 = *(int **)(iVar30 + 0x118);
        unaff_r11 = *(int **)(iVar30 + 0x11c);
        piVar39 = *(int **)(iVar30 + 0x120);
        UITextImage::get_Rect(&uStack_3ac,iVar10,0);
        uStack_e8 = uStack_3ac;
        piStack_e4 = piStack_3a8;
        piStack_e0 = piStack_3a4;
        piStack_dc = piStack_3a0;
        uStack_780 = UnityEngine.Rect::get_width(&uStack_e8,0);
        piStack_784 = (int *)0x0;
        uStack_77c = 0;
        piStack_790 = piVar33;
        piStack_78c = unaff_r11;
        piStack_788 = piVar39;
        UITextImage::SetText
                  (iVar10,*(undefined4 *)PTR_DAT_0127d408,*(undefined4 *)PTR_DAT_0127f05c,
                   piStack_700);
        iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efd4);
        UISliderSwitch::_ctor(iVar10,0);
        unaff_r5 = piStack_718;
        param_1[0x1f] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba46;
        piVar39 = (int *)0x0;
        UISliderSwitch::Create(iVar10,piStack_718,0);
        InitbalanceSwitch(param_1);
        InitModePanel(param_1);
        iVar10 = func_0x00e919f4(*puStack_714);
        UIImage::_ctor(iVar10,0);
        param_1[0x2a] = iVar10;
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba4a;
        piStack_790 = (int *)0x0;
        UIImage::AddObject(iVar10,unaff_r5,0,*(undefined4 *)(*(int *)(*piStack_728 + 0x50) + 0x2c));
        iVar10 = param_1[0x2a];
        piVar29 = (int *)0x0;
        if (iVar10 == 0) goto LAB_001cba4a;
        UIImage::GetObjectRect(&uStack_3bc,iVar10,0);
        piStack_790 = piStack_3b0;
        piStack_78c = (int *)0x0;
        UIImage::set_Rect(iVar10,uStack_3bc,uStack_3b8,uStack_3b4);
        *(undefined1 *)(param_1 + 0x32) = 0;
        piVar29 = (int *)func_0x00e919f4(*puStack_714);
        UIImage::_ctor(piVar29,0);
        param_1[0x29] = (int)piVar29;
        piVar11 = param_1;
        unaff_r11 = (int *)0x0;
        if (piVar29 == (int *)0x0) goto LAB_001cba4e;
        piStack_790 = (int *)0x0;
        UIImage::AddObject(piVar29,unaff_r5,0,0x3a);
        piVar39 = (int *)param_1[0x29];
        if (piVar39 == (int *)0x0) goto LAB_001cba4e;
        UIImage::GetObjectRect(&uStack_3cc,piVar39,0);
        uStack_f8 = uStack_3cc;
        piStack_f4 = piStack_3c8;
        piStack_f0 = piStack_3c4;
        piStack_ec = piStack_3c0;
        piVar29 = (int *)UnityEngine.Rect::get_x(&uStack_f8,0);
        if (param_1[0x29] == 0) goto LAB_001cba52;
        UIImage::GetObjectRect(&uStack_3dc,param_1[0x29],0);
        uStack_108 = uStack_3dc;
        piStack_104 = piStack_3d8;
        piStack_100 = piStack_3d4;
        piStack_fc = piStack_3d0;
        piVar11 = (int *)UnityEngine.Rect::get_y(&uStack_108,0);
        if (param_1[0x29] == 0) goto LAB_001cba52;
        unaff_r5 = aiStack_3ec;
        unaff_r10 = (int *)0x0;
        UIImage::GetObjectRect(unaff_r5,param_1[0x29],0);
        lStack_118 = aiStack_3ec._0_8_;
        uStack_110 = aiStack_3ec._8_8_;
        uVar9 = UnityEngine.Rect::get_width(&lStack_118,0);
        if (param_1[0x29] != 0) {
          uVar41 = CONCAT44(piVar29,piVar29);
          piVar29 = &iStack_3fc;
          unaff_d14 = CONCAT44(uVar9,uVar9);
          UIImage::GetObjectRect(piVar29,param_1[0x29],0);
          unaff_d11 = 0x41f0000041f00000;
          unaff_d10 = FloatVectorAdd(uVar41,0xc1700000c1700000,2);
          uVar44 = FloatVectorAdd(unaff_d14,0x41f0000041f00000,2);
          iStack_128 = iStack_3fc;
          piStack_124 = piStack_3f8;
          piStack_120 = piStack_3f4;
          piStack_11c = piStack_3f0;
          unaff_d12 = FloatVectorAdd(CONCAT44(piVar11,piVar11),0xc1700000c1700000,2);
          uVar9 = UnityEngine.Rect::get_height(&iStack_128,0);
          piStack_78c = (int *)0x0;
          uVar41 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x41f0000041f00000,2);
          uStack_40c = 0;
          uStack_404 = 0;
          piStack_790 = (int *)uVar41;
          UnityEngine.Rect::_ctor(piStack_790,&uStack_40c,(int)unaff_d10,(int)unaff_d12,(int)uVar44)
          ;
          unaff_r10 = uStack_404._4_4_;
          piStack_790 = uStack_404._4_4_;
          piStack_78c = (int *)0x0;
          UIImage::set_Rect(piVar39,(undefined4)uStack_40c,uStack_40c._4_4_,(undefined4)uStack_404);
          if (param_1[0x29] != 0) {
            UIControl::set_Enable(param_1[0x29],1,0);
            uVar9 = *(undefined4 *)PTR_DAT_0127ef94;
            func_0x00e87108(uVar9);
            piVar33 = (int *)0x4;
            piVar29 = (int *)func_0x00e860a0(uVar9,4);
            param_1[0x2c] = (int)piVar29;
            piStack_710 = param_1;
            while( true ) {
              piVar36 = (int *)func_0x00e919f4(*puStack_714);
              UIImage::_ctor(piVar36,0);
              unaff_r8 = param_1;
              piVar39 = param_1;
              if (piVar29 == (int *)0x0) break;
              piVar11 = piVar33 + -1;
              if ((int *)piVar29[3] <= piVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              piVar32 = param_1;
              if (piVar36 != (int *)0x0) {
                iVar10 = func_0x00e87760(*(undefined4 *)(*piVar29 + 0x18),*piVar36);
                unaff_r5 = piVar11;
                if (iVar10 == 0) goto LAB_001cb9ea;
              }
              piVar29[(int)piVar33] = (int)piVar36;
              piVar29 = (int *)param_1[0x2c];
              if (piVar29 == (int *)0x0) goto LAB_001cb992;
              if ((int *)piVar29[3] <= piVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              piVar14 = piVar29 + (int)piVar33;
              if (*piVar14 == 0) goto LAB_001cb992;
              piVar29 = piVar33 + 0xe;
              piStack_790 = (int *)0x0;
              UIImage::AddObject(*piVar14,piStack_718,0,piVar29);
              unaff_r5 = (int *)param_1[0x2c];
              if (unaff_r5 == (int *)0x0) goto LAB_001cb9e6;
              unaff_r8 = piVar33 + -1;
              piVar36 = unaff_r5;
              if ((int *)unaff_r5[3] <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
                piVar36 = (int *)param_1[0x2c];
                if (piVar36 == (int *)0x0) goto LAB_001cb9e6;
              }
              if ((int *)piVar36[3] <= unaff_r8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (piVar36[(int)piVar33] == 0) goto LAB_001cb996;
              UIImage::GetObjectRect(&uStack_41c,piVar36[(int)piVar33],0);
              if (unaff_r5[(int)piVar33] == 0) goto LAB_001cb996;
              piStack_790 = piStack_410;
              piStack_78c = (int *)0x0;
              UIImage::set_Rect(unaff_r5[(int)piVar33],uStack_41c,uStack_418,uStack_414);
              if (3 < (int)((int)piVar33 - 3U)) {
                uVar9 = *(undefined4 *)PTR_DAT_0127efc4;
                func_0x00e87108(uVar9);
                iVar10 = func_0x00e860a0(uVar9,4);
                param_1[0x2b] = iVar10;
                piStack_790 = (int *)0x0;
                piStack_78c = (int *)0x0;
                UnitUI::GetModulePositionRect(&uStack_42c,piStack_718,0,1);
                unaff_d10 = 0x3f0000003f000000;
                unaff_r5 = (int *)0x0;
                uStack_88 = uStack_42c;
                piStack_84 = piStack_428;
                piStack_80 = piStack_424;
                piStack_7c = piStack_420;
                unaff_d11 = 0x41a0000041a00000;
                in_q4._8_8_ = 0x4120000041200000;
                in_q4._0_8_ = 0xc1200000c1200000;
                puStack_724 = (undefined4 *)PTR_DAT_0127efc8;
                puStack_71c = (undefined4 *)PTR_DAT_0127efa4;
                unaff_r8 = param_1;
                goto LAB_001ca31a;
              }
              piVar29 = (int *)param_1[0x2c];
              piVar33 = (int *)((int)piVar33 + 1);
            }
            goto LAB_001cb99a;
          }
        }
      }
      func_0x00e899f0();
      goto LAB_001cba5a;
    }
  }
  func_0x00e899f0();
  goto LAB_001cba9e;
LAB_001ca31a:
  do {
    piVar36 = (int *)0x0;
    param_1 = (int *)unaff_r8[0x2b];
    piVar29 = (int *)func_0x00e919f4(*puStack_724);
    UISliderNum::_ctor(piVar29,0);
    piVar32 = unaff_r8;
    if (param_1 == (int *)0x0) goto LAB_001cb9f2;
    if ((int *)param_1[3] <= unaff_r5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29 != (int *)0x0) {
      iVar10 = func_0x00e87760(*(undefined4 *)(*param_1 + 0x18),*piVar29);
      piVar33 = param_1;
      if (iVar10 == 0) goto LAB_001cb9ea;
    }
    param_1[(int)(unaff_r5 + 1)] = (int)piVar29;
    piVar29 = (int *)unaff_r8[0x2b];
    piVar33 = unaff_r5;
    piVar39 = unaff_r8;
    piStack_700 = unaff_r5;
    if (piVar29 == (int *)0x0) goto LAB_001cb99a;
    if ((int *)piVar29[3] <= unaff_r5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar11 = unaff_r5;
    if (piVar29[(int)(unaff_r5 + 1)] == 0) {
LAB_001cb98a:
      func_0x00e899f0();
      goto LAB_001cb98e;
    }
    piStack_790 = (int *)0x0;
    piVar39 = (int *)0x0;
    UISliderNum::Create(piVar29[(int)(unaff_r5 + 1)],piStack_718,1,0);
    param_1 = unaff_r5;
    do {
      piVar36 = (int *)0x0;
      piVar11 = (int *)func_0x00e919f4(*puStack_71c);
      UISliderNum.UINumIcon::_ctor(piVar11,0);
      piVar29 = (int *)func_0x00e919f4(*puStack_714);
      UIImage::_ctor(piVar29,0);
      if (piVar11 != (int *)0x0) {
        piVar11[0xf] = (int)piVar29;
      }
      unaff_r5 = piVar11;
      if (piVar11 == (int *)0x0 || piVar29 == (int *)0x0) goto LAB_001cb9fe;
      if (piVar39 == (int *)0x0) {
        piVar33 = (int *)0xa;
      }
      else {
        piVar33 = piVar39;
      }
      piStack_790 = (int *)0x0;
      piStack_704 = piVar39;
      UIImage::AddObject(piVar29,piStack_718,1,piVar33);
      piVar32 = unaff_r8;
      piVar33 = param_1;
      piVar39 = unaff_r8;
      if (piVar11[0xf] == 0) goto LAB_001cb98a;
      UIImage::GetObjectRect(&iStack_43c,piVar11[0xf],0);
      iStack_98 = iStack_43c;
      piStack_94 = piStack_438;
      piStack_90 = piStack_434;
      piStack_8c = piStack_430;
      piVar29 = (int *)unaff_r8[0x2c];
      unaff_r5 = unaff_r8;
      if (piVar29 == (int *)0x0) {
LAB_001cb972:
        func_0x00e899f0();
LAB_001cb976:
        func_0x00e899f0();
LAB_001cb97a:
        func_0x00e899f0();
LAB_001cb97e:
        func_0x00e899f0();
        piVar33 = param_1;
LAB_001cb982:
        func_0x00e899f0();
LAB_001cb986:
        func_0x00e899f0();
        piVar32 = unaff_r5;
        goto LAB_001cb98a;
      }
      unaff_r5 = (int *)piVar11[0xf];
      if ((int *)piVar29[3] <= param_1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb972;
      UIImage::get_Rect(&uStack_44c,piVar29[(int)(param_1 + 1)],0);
      uStack_138 = uStack_44c;
      piStack_134 = piStack_448;
      piStack_130 = piStack_444;
      piStack_12c = piStack_440;
      piVar33 = (int *)UnityEngine.Rect::get_x(&uStack_138,0);
      piVar29 = (int *)unaff_r8[0x2c];
      piVar36 = piVar33;
      if (piVar29 == (int *)0x0) goto LAB_001cb976;
      if ((int *)piVar29[3] <= param_1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb976;
      piStack_70c = piVar11;
      piStack_708 = unaff_r5;
      UIImage::get_Rect(&uStack_45c,piVar29[(int)(param_1 + 1)],0);
      uStack_148 = uStack_45c;
      piStack_144 = piStack_458;
      piStack_140 = piStack_454;
      piStack_13c = piStack_450;
      unaff_r5 = (int *)UnityEngine.Rect::get_width(&uStack_148,0);
      piVar29 = (int *)UnityEngine.Rect::get_width(&iStack_98,0);
      piVar11 = (int *)unaff_r8[0x2c];
      piVar36 = unaff_r8;
      param_1 = piVar33;
      if (piVar11 == (int *)0x0) goto LAB_001cb97a;
      if ((int *)piVar11[3] <= piStack_700) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar11[(int)(piStack_700 + 1)] == 0) goto LAB_001cb97a;
      UIImage::get_Rect(&uStack_46c,piVar11[(int)(piStack_700 + 1)],0);
      uStack_158 = uStack_46c;
      piStack_154 = piStack_468;
      piStack_150 = piStack_464;
      piStack_14c = piStack_460;
      piVar11 = (int *)UnityEngine.Rect::get_y(&uStack_158,0);
      piVar36 = (int *)unaff_r8[0x2c];
      if (piVar36 == (int *)0x0) goto LAB_001cb97e;
      if ((int *)piVar36[3] <= piStack_700) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (piVar36[(int)(piStack_700 + 1)] == 0) goto LAB_001cb97e;
      unaff_d14 = CONCAT44(piVar11,piVar11);
      UIImage::get_Rect(auStack_47c,piVar36[(int)(piStack_700 + 1)],0);
      uVar41 = FloatVectorSub(CONCAT44(unaff_r5,unaff_r5),CONCAT44(piVar29,piVar29),2,0x20);
      lStack_168 = auStack_47c._0_8_;
      uStack_160 = auStack_47c._8_8_;
      uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
      uVar9 = UnityEngine.Rect::get_height(&lStack_168,0);
      piVar11 = &iStack_98;
      uVar12 = UnityEngine.Rect::get_height(piVar11,0);
      uVar44 = FloatVectorSub(CONCAT44(uVar9,uVar9),CONCAT44(uVar12,uVar12),2,0x20);
      unaff_d12 = FloatVectorAdd(CONCAT44(piVar33,piVar33),uVar41,2);
      uVar41 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
      uVar41 = FloatVectorAdd(unaff_d14,uVar41,2);
      piVar29 = (int *)UnityEngine.Rect::get_width(piVar11,0);
      unaff_r5 = (int *)UnityEngine.Rect::get_height(piVar11,0);
      uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piStack_480 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar36 = (int *)0x0;
      uStack_48c = 0;
      piStack_78c = (int *)0x0;
      piStack_790 = unaff_r5;
      UnityEngine.Rect::_ctor(&uStack_48c,(int)unaff_d12,(int)uVar41,piVar29);
      piVar32 = piStack_480;
      if (piStack_708 == (int *)0x0) goto LAB_001cb982;
      piStack_790 = piStack_480;
      piStack_78c = (int *)0x0;
      UIImage::set_Rect(piStack_708,uStack_48c,uStack_488,uStack_484);
      piVar11 = piStack_70c;
      UIControl::set_Visible(piStack_70c,0,0);
      UIControl::set_Enable(piVar11,0,0);
      piVar29 = piVar32;
      if (piVar11[0xf] == 0) goto LAB_001cb982;
      UIImage::get_Rect(&uStack_49c,piVar11[0xf],0);
      piStack_790 = piStack_490;
      piStack_78c = (int *)0x0;
      UISliderNum.UINumIcon::set_Rect(piVar11,uStack_49c,uStack_498,uStack_494);
      param_1 = piStack_700;
      unaff_r5 = piStack_710;
      piVar29 = (int *)piStack_710[0x2b];
      if (piVar29 == (int *)0x0) goto LAB_001cb986;
      if ((int *)piVar29[3] <= piStack_700) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar33 = param_1;
      if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb986;
      func_0x00e97d5c(&iStack_68,0x11);
      (*(code *)*puStack_64)(iStack_68,piVar11);
      piVar39 = (int *)((int)piStack_704 + 1);
      unaff_r8 = unaff_r5;
    } while ((int)piVar39 < 10);
    unaff_r8 = (int *)unaff_r5[0x2b];
    if (unaff_r8 == (int *)0x0) goto LAB_001cb99e;
    if ((int *)unaff_r8[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar29 = (int *)unaff_r5[0x2c];
    if (piVar29 == (int *)0x0) goto LAB_001cb99e;
    if ((int *)piVar29[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb9a2;
    UIImage::get_Rect(&uStack_4ac,piVar29[(int)(param_1 + 1)],0);
    uStack_178 = uStack_4ac;
    piStack_174 = piStack_4a8;
    piStack_170 = piStack_4a4;
    piStack_16c = piStack_4a0;
    piVar33 = (int *)UnityEngine.Rect::get_x(&uStack_178,0);
    piVar29 = (int *)unaff_r5[0x2c];
    if (piVar29 == (int *)0x0) goto LAB_001cb9a2;
    if ((int *)piVar29[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb9a6;
    UIImage::get_Rect(&uStack_4bc,piVar29[(int)(param_1 + 1)],0);
    uStack_188 = uStack_4bc;
    piStack_184 = piStack_4b8;
    piStack_180 = piStack_4b4;
    piStack_17c = piStack_4b0;
    piVar39 = (int *)UnityEngine.Rect::get_y(&uStack_188,0);
    piVar29 = (int *)piStack_710[0x2c];
    if (piVar29 == (int *)0x0) goto LAB_001cb9a6;
    if ((int *)piVar29[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb9aa;
    UIImage::get_Rect(&uStack_4cc,piVar29[(int)(param_1 + 1)],0);
    uStack_198 = uStack_4cc;
    piStack_194 = piStack_4c8;
    piStack_190 = piStack_4c4;
    piStack_18c = piStack_4c0;
    piVar29 = (int *)UnityEngine.Rect::get_width(&uStack_198,0);
    unaff_r5 = (int *)piStack_710[0x2c];
    if (unaff_r5 == (int *)0x0) goto LAB_001cb9aa;
    if ((int *)unaff_r5[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (unaff_r5[(int)(param_1 + 1)] == 0) goto LAB_001cb9ae;
    UIImage::get_Rect(&uStack_4dc,unaff_r5[(int)(param_1 + 1)],0);
    uStack_1a8 = uStack_4dc;
    piStack_1a4 = piStack_4d8;
    piStack_1a0 = piStack_4d4;
    piStack_19c = piStack_4d0;
    piVar36 = (int *)UnityEngine.Rect::get_height(&uStack_1a8,0);
    unaff_r5 = param_1;
    if (unaff_r8[(int)(param_1 + 1)] == 0) goto LAB_001cb9ae;
    piStack_78c = (int *)0x0;
    piStack_790 = piVar36;
    UISliderNum::SetClipRect(piVar36,unaff_r8[(int)(param_1 + 1)],piVar33,piVar39,piVar29);
    uVar9 = UnityEngine.Rect::get_height(&uStack_88,0);
    piVar39 = piStack_710;
    piVar29 = (int *)piStack_710[0x2b];
    if (piVar29 == (int *)0x0) goto LAB_001cb9b2;
    if ((int *)piVar29[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb9b2;
    unaff_r8 = (int *)UnityEngine.Rect::get_x(piVar29[(int)(param_1 + 1)] + 0x44,0);
    piVar29 = (int *)piVar39[0x2b];
    piVar11 = param_1;
    if (piVar29 == (int *)0x0) goto LAB_001cb9b6;
    if ((int *)piVar29[3] <= param_1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(param_1 + 1)] == 0) goto LAB_001cb9b6;
    piVar33 = (int *)UnityEngine.Rect::get_y(piVar29[(int)(param_1 + 1)] + 0x44,0);
    piVar29 = (int *)piVar39[0x2b];
    if (piVar29 == (int *)0x0) goto LAB_001cb9ba;
    piVar11 = (int *)0x0;
    if ((int *)piVar29[3] <= piStack_700) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(piStack_700 + 1)] == 0) goto LAB_001cb9ba;
    unaff_r5 = (int *)UnityEngine.Rect::get_width(piVar29[(int)(piStack_700 + 1)] + 0x44,0);
    piVar29 = (int *)piVar39[0x2b];
    piVar32 = piVar39;
    if (piVar29 == (int *)0x0) goto LAB_001cb9be;
    if ((int *)piVar29[3] <= piStack_700) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[(int)(piStack_700 + 1)] == 0) goto LAB_001cb9be;
    unaff_d12 = FloatVectorAdd(CONCAT44(unaff_r5,unaff_r5),0x41a0000041a00000,2);
    uVar44 = FloatVectorAdd(CONCAT44(piVar33,piVar33),in_q4._0_8_,2);
    unaff_d14 = FloatVectorAdd(CONCAT44(unaff_r8,unaff_r8),in_q4._0_8_,2);
    uVar12 = UnityEngine.Rect::get_height(piVar29[(int)(piStack_700 + 1)] + 0x44,0);
    piStack_78c = (int *)0x0;
    uVar41 = FloatVectorAdd(CONCAT44(uVar12,uVar12),0x41a0000041a00000,2);
    piStack_790 = (int *)uVar41;
    UnityEngine.Rect::_ctor(piStack_790,&piStack_a8,(int)unaff_d14,(int)uVar44,(int)unaff_d12);
    piVar29 = (int *)piVar39[0x2b];
    if (piVar29 == (int *)0x0) goto LAB_001cb9c2;
    if ((int *)piVar29[3] <= piStack_700) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    piVar36 = piStack_a4;
    if (piVar29[(int)(piStack_700 + 1)] == 0) goto LAB_001cb9c2;
    uVar41 = FloatVectorAdd(CONCAT44(uVar9,uVar9),0x40a0000040a00000,2);
    piStack_790 = piStack_a8;
    piStack_78c = piStack_a4;
    piStack_788 = piStack_a0;
    uVar44 = FloatVectorMult(uVar41,in_q4._8_8_,2,0x20);
    piStack_784 = piStack_9c;
    uStack_780 = 1;
    uStack_77c = 0;
    UISliderNum::SetScroller(piVar29[(int)(piStack_700 + 1)],0,(int)uVar44,(int)uVar41);
    piVar33 = piStack_700;
    piVar29 = (int *)piVar39[0x2b];
    unaff_r5 = piVar36;
    piVar36 = piVar11;
    unaff_r8 = piVar39;
    if (piVar29 == (int *)0x0) goto LAB_001cb9c6;
    if ((int *)piVar29[3] <= piStack_700) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = piVar33;
    if (piVar29[(int)(piVar33 + 1)] == 0) goto LAB_001cb9c6;
    UISliderNum::SetSelection(piVar29[(int)(piVar33 + 1)],0,0);
    unaff_r5 = (int *)((int)piVar33 + 1);
  } while ((int)unaff_r5 < 4);
  iVar10 = func_0x00e919f4(*puStack_714);
  UIImage::_ctor(iVar10,0);
  piVar39[0x2d] = iVar10;
  if (((*(byte *)(*piStack_728 + 0xad) & 1) != 0) && (*(int *)(*piStack_728 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piVar29 = (int *)0x0;
  param_1 = piVar39;
  if (iVar10 == 0) {
LAB_001cb9f2:
    func_0x00e899f0();
LAB_001cb9f6:
    func_0x00e899f0();
    piVar39 = piVar32;
LAB_001cb9fa:
    func_0x00e899f0();
LAB_001cb9fe:
    func_0x00e899f0();
    unaff_r10 = param_1;
    goto LAB_001cba02;
  }
  unaff_r5 = (int *)0x0;
  piStack_790 = (int *)0x0;
  UIImage::AddObject(iVar10,piStack_718,0,*(undefined4 *)(*(int *)(*piStack_728 + 0x50) + 0x30));
  iVar10 = piVar39[0x2d];
  piVar29 = (int *)0x0;
  unaff_r10 = piVar39;
  if (iVar10 == 0) {
LAB_001cba5a:
    func_0x00e899f0();
    unaff_r8 = piVar39;
    piVar39 = param_1;
LAB_001cba5e:
    piVar32 = piVar39;
    func_0x00e899f0();
LAB_001cba62:
    func_0x00e899f0();
    piVar39 = unaff_r10;
LAB_001cba66:
    func_0x00e899f0();
LAB_001cba6a:
    func_0x00e899f0();
LAB_001cba6e:
    func_0x00e899f0();
LAB_001cba72:
    func_0x00e899f0();
LAB_001cba76:
    func_0x00e899f0();
    param_1 = piVar39;
LAB_001cba7a:
    piVar36 = piVar11;
    func_0x00e899f0();
LAB_001cba7e:
    func_0x00e899f0();
LAB_001cba82:
    func_0x00e899f0();
    piVar39 = param_1;
LAB_001cba86:
    func_0x00e899f0();
LAB_001cba8a:
    param_1 = piVar36;
    func_0x00e899f0();
    unaff_r11 = piVar32;
LAB_001cba8e:
    func_0x00e899f0();
LAB_001cba92:
    func_0x00e899f0();
    goto LAB_001cba96;
  }
  UIImage::GetObjectRect(&uStack_4ec,iVar10,0);
  piStack_790 = piStack_4e0;
  piStack_78c = (int *)0x0;
  UIImage::set_Rect(iVar10,uStack_4ec,uStack_4e8,uStack_4e4);
  iVar10 = func_0x00e919f4(*puStack_714);
  UIImage::_ctor(iVar10,0);
  piVar39[0x2e] = iVar10;
  piVar29 = (int *)0x0;
  if (iVar10 == 0) goto LAB_001cba5a;
  unaff_r5 = (int *)0x0;
  piStack_790 = (int *)0x0;
  UIImage::AddObject(iVar10,piStack_718,0,0x46);
  iVar10 = piVar39[0x2e];
  piVar29 = (int *)0x0;
  if (iVar10 == 0) goto LAB_001cba5e;
  UIImage::GetObjectRect(&uStack_4fc,iVar10,0);
  piStack_790 = piStack_4f0;
  piStack_78c = (int *)0x0;
  UIImage::set_Rect(iVar10,uStack_4fc,uStack_4f8,uStack_4f4);
  piVar29 = (int *)func_0x00e919f4(*puStack_724);
  UISliderNum::_ctor(piVar29,0);
  piVar32 = piStack_720;
  piVar39[0x30] = (int)piVar29;
  if (piVar29 == (int *)0x0) goto LAB_001cba5e;
  unaff_r5 = (int *)0x0;
  piStack_790 = (int *)0x0;
  unaff_r8 = (int *)0x15;
  UISliderNum::Create(piVar29,piStack_720,0,0x15);
  if (piVar32 == (int *)0x0) goto LAB_001cba62;
  piVar29 = &iStack_50c;
  piStack_790 = (int *)0x15;
  piStack_78c = (int *)0x0;
  UnitUI::GetModulePositionRect(piVar29,piVar32,0,0);
  iStack_b8 = iStack_50c;
  piStack_b4 = piStack_508;
  piStack_b0 = piStack_504;
  piStack_ac = piStack_500;
  if (((*(byte *)(*piStack_72c + 0xad) & 1) != 0) && (*(int *)(*piStack_72c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 == 0) goto LAB_001cba62;
  iVar10 = GameApp::GetUserState(iVar10,0);
  if (iVar10 == 0) goto LAB_001cba66;
  piVar11 = (int *)0x0;
  piStack_700 = (int *)UserState::GetRankList(iVar10,0);
  if (piStack_700 == (int *)0x0) goto LAB_001cba66;
  unaff_d10 = 0x3f0000003f000000;
  unaff_r8 = (int *)0x0;
  while( true ) {
    param_1 = (int *)0x0;
    func_0x00e97d5c(&iStack_68,0x14,piStack_700);
    iVar10 = (*(code *)*puStack_64)(iStack_68);
    if (iVar10 <= (int)unaff_r8) break;
    unaff_r5 = (int *)func_0x00e919f4(*puStack_71c);
    UISliderNum.UINumIcon::_ctor(unaff_r5,0);
    piVar29 = (int *)func_0x00e919f4(*puStack_714);
    UIImage::_ctor(piVar29,0);
    if (unaff_r5 != (int *)0x0) {
      unaff_r5[0xf] = (int)piVar29;
    }
    unaff_r11 = piVar32;
    if (unaff_r5 == (int *)0x0 || piVar29 == (int *)0x0) goto LAB_001cba92;
    piStack_790 = (int *)0x0;
    piVar36 = (int *)((int)unaff_r8 + 0x15);
    UIImage::AddObject(piVar29,piVar32,0,piVar36);
    if (unaff_r5[0xf] == 0) goto LAB_001cb9ca;
    piVar29 = &iStack_51c;
    UIImage::GetObjectRect(piVar29,unaff_r5[0xf],0);
    unaff_r8 = piStack_710;
    iStack_c8 = iStack_51c;
    piStack_c4 = piStack_518;
    piStack_c0 = piStack_514;
    piStack_bc = piStack_510;
    if (piStack_710[0x2e] == 0) goto LAB_001cb9ca;
    piStack_704 = (int *)unaff_r5[0xf];
    piStack_708 = piVar36;
    UIImage::get_Rect(&uStack_52c,piStack_710[0x2e],0);
    uStack_1b8 = uStack_52c;
    piStack_1b4 = piStack_528;
    piStack_1b0 = piStack_524;
    piStack_1ac = piStack_520;
    piVar29 = (int *)UnityEngine.Rect::get_x(&uStack_1b8,0);
    if (unaff_r8[0x2e] == 0) goto LAB_001cb9ce;
    piVar36 = &iStack_53c;
    UIImage::get_Rect(piVar36,unaff_r8[0x2e],0);
    iStack_1c8 = iStack_53c;
    piStack_1c4 = piStack_538;
    piStack_1c0 = piStack_534;
    piStack_1bc = piStack_530;
    piVar39 = (int *)UnityEngine.Rect::get_width(&iStack_1c8,0);
    piVar32 = (int *)UnityEngine.Rect::get_width(&iStack_c8,0);
    if (unaff_r8[0x2e] == 0) goto LAB_001cb9ce;
    piVar36 = &iStack_54c;
    UIImage::get_Rect(piVar36,unaff_r8[0x2e],0);
    iStack_1d8 = iStack_54c;
    piStack_1d4 = piStack_548;
    piStack_1d0 = piStack_544;
    piStack_1cc = piStack_540;
    uVar9 = UnityEngine.Rect::get_y(&iStack_1d8,0);
    param_1 = piVar39;
    if (unaff_r8[0x2e] == 0) goto LAB_001cb9d2;
    UIImage::get_Rect(auStack_55c,unaff_r8[0x2e],0);
    uVar41 = FloatVectorSub(CONCAT44(piVar39,piVar39),CONCAT44(piVar32,piVar32),2,0x20);
    lStack_1e8 = auStack_55c._0_8_;
    uStack_1e0 = auStack_55c._8_8_;
    unaff_d14 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    uVar12 = UnityEngine.Rect::get_height(&lStack_1e8,0);
    uVar13 = UnityEngine.Rect::get_height(&iStack_c8,0);
    uVar41 = FloatVectorSub(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2,0x20);
    unaff_d12 = FloatVectorAdd(CONCAT44(piVar29,piVar29),unaff_d14,2);
    uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
    unaff_d11 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar41,2);
    piVar29 = (int *)UnityEngine.Rect::get_width(&iStack_c8,0);
    unaff_r8 = (int *)UnityEngine.Rect::get_height(&iStack_c8,0);
    uStack_568 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piStack_560 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar36 = (int *)0x0;
    uStack_56c = 0;
    piStack_78c = (int *)0x0;
    piStack_790 = unaff_r8;
    UnityEngine.Rect::_ctor(&uStack_56c,(int)unaff_d12,(int)unaff_d11,piVar29);
    if (piStack_704 == (int *)0x0) goto LAB_001cb9d2;
    piStack_790 = piStack_560;
    piStack_78c = (int *)0x0;
    UIImage::set_Rect(piStack_704,uStack_56c,uStack_568,uStack_564);
    UIControl::set_Visible(unaff_r5,0,0);
    UIControl::set_Enable(unaff_r5,0,0);
    piVar32 = piStack_720;
    if (unaff_r5[0xf] == 0) {
LAB_001cacaa:
      func_0x00e899f0();
      break;
    }
    UIImage::get_Rect(&uStack_57c,unaff_r5[0xf],0);
    piStack_790 = piStack_570;
    piStack_78c = (int *)0x0;
    UISliderNum.UINumIcon::set_Rect(unaff_r5,uStack_57c,uStack_578,uStack_574);
    if (piStack_710[0x30] == 0) goto LAB_001cacaa;
    func_0x00e97d5c(&iStack_68,0x11);
    (*(code *)*puStack_64)(iStack_68,unaff_r5);
    unaff_r8 = piStack_708 + -5;
  }
  piVar33 = piStack_710;
  piVar29 = &iStack_68;
  piVar11 = piVar33;
  if (piStack_710[0x2e] == 0) goto LAB_001cba6a;
  piVar29 = &iStack_58c;
  unaff_r5 = (int *)piStack_710[0x30];
  UIImage::get_Rect(piVar29,piStack_710[0x2e],0);
  iStack_1f8 = iStack_58c;
  piStack_1f4 = piStack_588;
  piStack_1f0 = piStack_584;
  piStack_1ec = piStack_580;
  piVar36 = (int *)UnityEngine.Rect::get_x(&iStack_1f8,0);
  if (piVar33[0x2e] == 0) goto LAB_001cba6a;
  piStack_704 = piVar36;
  UIImage::get_Rect(&uStack_59c,piVar33[0x2e],0);
  uStack_208 = uStack_59c;
  piStack_204 = piStack_598;
  piStack_200 = piStack_594;
  piStack_1fc = piStack_590;
  piVar39 = (int *)UnityEngine.Rect::get_y(&uStack_208,0);
  piVar29 = piVar33;
  if (piVar33[0x2e] == 0) goto LAB_001cba6e;
  piStack_720 = piVar32;
  UIImage::get_Rect(&uStack_5ac,piVar33[0x2e],0);
  uStack_218 = uStack_5ac;
  piStack_214 = piStack_5a8;
  piStack_210 = piStack_5a4;
  piStack_20c = piStack_5a0;
  piVar11 = (int *)UnityEngine.Rect::get_width(&uStack_218,0);
  unaff_r8 = piVar33;
  if (piVar33[0x2e] == 0) goto LAB_001cba6e;
  piVar29 = &iStack_5bc;
  piVar32 = (int *)0x0;
  UIImage::get_Rect(piVar29,piVar33[0x2e],0);
  iStack_228 = iStack_5bc;
  piStack_224 = piStack_5b8;
  piStack_220 = piStack_5b4;
  piStack_21c = piStack_5b0;
  piVar36 = (int *)UnityEngine.Rect::get_height(&iStack_228,0);
  if (unaff_r5 == (int *)0x0) goto LAB_001cba72;
  piStack_78c = (int *)0x0;
  piStack_790 = piVar36;
  UISliderNum::SetClipRect(piVar36,unaff_r5,piStack_704,piVar39,piVar11);
  unaff_r5 = (int *)UnityEngine.Rect::get_height(&iStack_b8,0);
  piVar39 = (int *)piVar33[0x30];
  func_0x00e97d5c(&iStack_68,0x14,piStack_700);
  unaff_d10 = 0x40a0000040a00000;
  unaff_d12 = CONCAT44(unaff_r5,unaff_r5);
  iVar10 = (*(code *)*puStack_64)(iStack_68);
  iVar30 = piVar33[0x30];
  if (iVar30 == 0) goto LAB_001cba72;
  piVar32 = &iStack_d8;
  if (piVar39 == (int *)0x0) goto LAB_001cba76;
  unaff_d10 = FloatVectorAdd(unaff_d12,0x40a0000040a00000,2);
  piVar11 = *(int **)(iVar30 + 0x48);
  piStack_790 = *(int **)(iVar30 + 0x44);
  uVar41 = FixedToFP(CONCAT44(iVar10 + -1,iVar10 + -1),0,0,0,0x20);
  unaff_r5 = *(int **)(iVar30 + 0x4c);
  piStack_784 = *(int **)(iVar30 + 0x50);
  uVar41 = FloatVectorMult(unaff_d10,uVar41,2,0x20);
  uStack_780 = 0;
  uStack_77c = 0;
  piStack_78c = piVar11;
  piStack_788 = unaff_r5;
  UISliderNum::SetScroller(piVar39,0,(int)uVar41,(int)unaff_d10);
  piVar36 = piStack_710;
  piVar29 = piStack_710;
  if (piStack_710[0x30] == 0) goto LAB_001cba76;
  UISliderNum::SetSelection(piStack_710[0x30],0,0);
  unaff_r5 = (int *)piVar36[0x30];
  if (((*(byte *)(*piStack_72c + 0xad) & 1) != 0) && (*(int *)(*piStack_72c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  piVar29 = piVar36;
  param_1 = piVar39;
  if (iVar10 == 0) goto LAB_001cba7a;
  iVar10 = GameApp::GetUserState(iVar10,0);
  if (iVar10 == 0) goto LAB_001cba7a;
  iVar10 = UserState::GetRank(iVar10,0);
  param_1 = piVar36;
  if (iVar10 != 0 && unaff_r5 != (int *)0x0) {
    unaff_r8 = (int *)0x0;
    uVar41 = FixedToFP((ulonglong)CONCAT14(*(byte *)(iVar10 + 0x10),(uint)*(byte *)(iVar10 + 0x10)),
                       0,1,0,0x20);
    uVar41 = FloatVectorMult(unaff_d10,uVar41,2,0x20);
    uVar41 = FPToFixed(uVar41,0,0,3,0x20);
    UISliderNum::SetRangePos(unaff_r5,0,(int)uVar41,0);
    iVar10 = func_0x00e919f4(*puStack_714);
    UIImage::_ctor(iVar10,0);
    piVar36[0x2f] = iVar10;
    piVar29 = (int *)0x0;
    param_1 = piVar39;
    if (iVar10 == 0) goto LAB_001cba7e;
    piStack_790 = (int *)0x0;
    UIImage::AddObject(iVar10,piStack_718,0,0x47);
    iVar10 = piVar36[0x2f];
    piVar29 = (int *)0x0;
    param_1 = piVar36;
    if (iVar10 == 0) goto LAB_001cba7e;
    unaff_r8 = (int *)0x0;
    UIImage::GetObjectRect(&uStack_5cc,iVar10,0);
    piStack_790 = piStack_5c0;
    piStack_78c = (int *)0x0;
    UIImage::set_Rect(iVar10,uStack_5cc,uStack_5c8,uStack_5c4);
    iVar10 = func_0x00e919f4(*puStack_724);
    UISliderNum::_ctor(iVar10,0);
    piVar36[0x31] = iVar10;
    piVar29 = (int *)0x0;
    if (iVar10 == 0) goto LAB_001cb9f6;
    piStack_790 = (int *)0x0;
    UISliderNum::Create(iVar10,piStack_720,0,0x15);
    unaff_d10 = 0x3f0000003f000000;
    unaff_r5 = (int *)0x0;
    while( true ) {
      piVar29 = &iStack_68;
      unaff_r8 = (int *)0x0;
      func_0x00e97d5c(piVar29,0x14,piStack_700);
      iVar10 = (*(code *)*puStack_64)(iStack_68);
      piVar39 = piVar32;
      if (iVar10 <= (int)unaff_r5) break;
      piVar36 = (int *)func_0x00e919f4(*puStack_71c);
      UISliderNum.UINumIcon::_ctor(piVar36,0);
      piVar29 = (int *)func_0x00e919f4(*puStack_714);
      UIImage::_ctor(piVar29,0);
      if (piVar36 == (int *)0x0) goto LAB_001cb9f6;
      piVar36[0xf] = (int)piVar29;
      if (piVar29 == (int *)0x0) goto LAB_001cb9d6;
      unaff_r5 = (int *)((int)unaff_r5 + 0x15);
      piStack_790 = (int *)0x0;
      UIImage::AddObject(piVar29,piStack_720,0,unaff_r5);
      if (piVar36[0xf] == 0) goto LAB_001cb9d6;
      piVar29 = &iStack_5dc;
      UIImage::GetObjectRect(piVar29,piVar36[0xf],0);
      iStack_d8 = iStack_5dc;
      piStack_d4 = piStack_5d8;
      piStack_d0 = piStack_5d4;
      piStack_cc = piStack_5d0;
      if (param_1[0x2f] == 0) goto LAB_001cb9da;
      piStack_704 = (int *)piVar36[0xf];
      piStack_70c = unaff_r5;
      piStack_708 = piVar36;
      UIImage::get_Rect(&uStack_5ec,param_1[0x2f],0);
      uStack_238 = uStack_5ec;
      piStack_234 = piStack_5e8;
      piStack_230 = piStack_5e4;
      piStack_22c = piStack_5e0;
      piVar29 = (int *)UnityEngine.Rect::get_x(&uStack_238,0);
      if (param_1[0x2f] == 0) goto LAB_001cb9da;
      UIImage::get_Rect(&iStack_5fc,param_1[0x2f],0);
      iStack_248 = iStack_5fc;
      piStack_244 = piStack_5f8;
      piStack_240 = piStack_5f4;
      piStack_23c = piStack_5f0;
      unaff_r5 = (int *)UnityEngine.Rect::get_width(&iStack_248,0);
      piVar39 = (int *)UnityEngine.Rect::get_width(piVar32,0);
      piVar36 = &iStack_5fc;
      unaff_r8 = piVar32;
      if (param_1[0x2f] == 0) goto LAB_001cb9de;
      UIImage::get_Rect(&iStack_60c,param_1[0x2f],0);
      iStack_258 = iStack_60c;
      piStack_254 = piStack_608;
      piStack_250 = piStack_604;
      piStack_24c = piStack_600;
      uVar9 = UnityEngine.Rect::get_y(&iStack_258,0);
      piVar36 = &iStack_60c;
      if (param_1[0x2f] == 0) goto LAB_001cb9de;
      UIImage::get_Rect(auStack_61c,param_1[0x2f],0);
      uVar41 = FloatVectorSub(CONCAT44(unaff_r5,unaff_r5),CONCAT44(piVar39,piVar39),2,0x20);
      lStack_268 = auStack_61c._0_8_;
      uStack_260 = auStack_61c._8_8_;
      unaff_d14 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
      uVar12 = UnityEngine.Rect::get_height(&lStack_268,0);
      uVar13 = UnityEngine.Rect::get_height(piVar32,0);
      uVar41 = FloatVectorSub(CONCAT44(uVar12,uVar12),CONCAT44(uVar13,uVar13),2,0x20);
      unaff_d12 = FloatVectorAdd(CONCAT44(piVar29,piVar29),unaff_d14,2);
      uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
      unaff_d11 = FloatVectorAdd(CONCAT44(uVar9,uVar9),uVar41,2);
      piVar29 = (int *)UnityEngine.Rect::get_width(piVar32,0);
      param_1 = (int *)UnityEngine.Rect::get_height(piVar32,0);
      uStack_628 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_624 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piStack_620 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      unaff_r8 = (int *)0x0;
      uStack_62c = 0;
      piStack_78c = (int *)0x0;
      piStack_790 = param_1;
      UnityEngine.Rect::_ctor(&uStack_62c,(int)unaff_d12,(int)unaff_d11,piVar29);
      if (piStack_704 == (int *)0x0) goto LAB_001cb9e2;
      piStack_790 = piStack_620;
      piStack_78c = (int *)0x0;
      UIImage::set_Rect(piStack_704,uStack_62c,uStack_628,uStack_624);
      piVar39 = piStack_708;
      UIControl::set_Visible(piStack_708,0,0);
      UIControl::set_Enable(piVar39,0,0);
      piVar29 = &iStack_68;
      if (piVar39[0xf] == 0) goto LAB_001cb9e2;
      UIImage::get_Rect(&uStack_63c,piVar39[0xf],0);
      piStack_790 = piStack_630;
      piStack_78c = (int *)0x0;
      UISliderNum.UINumIcon::set_Rect(piVar39,uStack_63c,uStack_638,uStack_634);
      param_1 = piStack_710;
      piVar36 = piVar32;
      if (piStack_710[0x31] == 0) goto LAB_001cb9fa;
      func_0x00e97d5c(piVar29,0x11);
      (*(code *)*puStack_64)(iStack_68,piVar39);
      unaff_r5 = piStack_70c + -5;
    }
    if (param_1[0x2f] == 0) goto LAB_001cb9fa;
    unaff_r5 = (int *)param_1[0x31];
    UIImage::get_Rect(&iStack_64c,param_1[0x2f],0);
    iStack_278 = iStack_64c;
    piStack_274 = piStack_648;
    piStack_270 = piStack_644;
    piStack_26c = piStack_640;
    piVar39 = (int *)UnityEngine.Rect::get_x(&iStack_278,0);
    piVar29 = &iStack_64c;
    if (param_1[0x2f] == 0) goto LAB_001cba82;
    piStack_704 = piVar39;
    UIImage::get_Rect(&uStack_65c,param_1[0x2f],0);
    uStack_288 = uStack_65c;
    piStack_284 = piStack_658;
    piStack_280 = piStack_654;
    piStack_27c = piStack_650;
    piVar32 = (int *)UnityEngine.Rect::get_y(&uStack_288,0);
    piVar29 = param_1;
    if (param_1[0x2f] == 0) goto LAB_001cba82;
    UIImage::get_Rect(&uStack_66c,param_1[0x2f],0);
    uStack_298 = uStack_66c;
    piStack_294 = piStack_668;
    piStack_290 = piStack_664;
    piStack_28c = piStack_660;
    piVar36 = (int *)UnityEngine.Rect::get_width(&uStack_298,0);
    unaff_r8 = param_1;
    piVar39 = param_1;
    if (param_1[0x2f] == 0) goto LAB_001cba86;
    piVar29 = &iStack_67c;
    piVar39 = (int *)0x0;
    UIImage::get_Rect(piVar29,param_1[0x2f],0);
    iStack_2a8 = iStack_67c;
    piStack_2a4 = piStack_678;
    piStack_2a0 = piStack_674;
    piStack_29c = piStack_670;
    piVar33 = (int *)UnityEngine.Rect::get_height(&iStack_2a8,0);
    if (unaff_r5 == (int *)0x0) goto LAB_001cba86;
    piStack_78c = (int *)0x0;
    piStack_790 = piVar33;
    UISliderNum::SetClipRect(piVar33,unaff_r5,piStack_704,piVar32,piVar36);
    unaff_r5 = (int *)UnityEngine.Rect::get_height(&iStack_b8,0);
    unaff_r8 = (int *)param_1[0x31];
    func_0x00e97d5c(&iStack_68,0x14,piStack_700);
    unaff_d10 = 0x40a0000040a00000;
    unaff_d12 = CONCAT44(unaff_r5,unaff_r5);
    iVar10 = (*(code *)*puStack_64)(iStack_68);
    unaff_r11 = piStack_730;
    iVar30 = param_1[0x31];
    piVar29 = param_1;
    piVar39 = param_1;
    if (iVar30 == 0) goto LAB_001cba8a;
    piVar32 = piStack_730;
    if (unaff_r8 == (int *)0x0) goto LAB_001cba8a;
    unaff_d10 = FloatVectorAdd(unaff_d12,0x40a0000040a00000,2);
    piStack_78c = *(int **)(iVar30 + 0x48);
    piStack_790 = *(int **)(iVar30 + 0x44);
    uVar41 = FixedToFP(CONCAT44(iVar10 + -1,iVar10 + -1),0,0,0,0x20);
    unaff_r5 = *(int **)(iVar30 + 0x4c);
    piStack_784 = *(int **)(iVar30 + 0x50);
    uVar41 = FloatVectorMult(unaff_d10,uVar41,2,0x20);
    uStack_780 = 0;
    uStack_77c = 0;
    piStack_788 = unaff_r5;
    UISliderNum::SetScroller(unaff_r8,0,(int)uVar41,(int)unaff_d10);
    piVar29 = (int *)param_1[0x31];
    func_0x00e97d5c(&iStack_68,0x14,piStack_700);
    iVar10 = (*(code *)*puStack_64)(iStack_68);
    if (piVar29 != (int *)0x0) {
      UISliderNum::SetSelection(piVar29,iVar10 + -1,0);
      unaff_r5 = (int *)param_1[0x31];
      if (((*(byte *)(*piStack_72c + 0xad) & 1) != 0) && (*(int *)(*piStack_72c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar10 = GameApp::GetUserState(iVar10,0);
        piVar11 = unaff_r5;
        piVar36 = param_1;
        piVar32 = unaff_r8;
        piVar33 = param_1;
        piVar39 = unaff_r11;
        if ((iVar10 != 0) &&
           (iVar10 = UserState::GetRank(iVar10,0), iVar10 != 0 && unaff_r5 != (int *)0x0)) {
          uVar41 = FixedToFP((ulonglong)
                             CONCAT14(*(byte *)(iVar10 + 0x10),(uint)*(byte *)(iVar10 + 0x10)),0,1,0
                             ,0x20);
          uVar41 = FloatVectorMult(unaff_d10,uVar41,2,0x20);
          uVar41 = FPToFixed(uVar41,0,0,3,0x20);
          UISliderNum::SetRangePos(unaff_r5,(int)uVar41,10000,0);
          if (param_1[0x14] != 0) {
            piVar29 = &iStack_68c;
            UIClickButton::get_Rect(piVar29,param_1[0x14],0);
            iStack_2b8 = iStack_68c;
            piStack_2b4 = piStack_688;
            piStack_2b0 = piStack_684;
            piStack_2ac = piStack_680;
            piVar14 = (int *)UnityEngine.Rect::get_x(&iStack_2b8,0);
            iVar10 = *unaff_r11;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *unaff_r11;
            }
            piVar11 = &iStack_2c8;
            piVar32 = piVar14;
            if (param_1[0x14] != 0) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc));
              UIClickButton::get_Rect(&iStack_69c,param_1[0x14],0);
              iStack_2c8 = iStack_69c;
              piStack_2c4 = piStack_698;
              piStack_2c0 = piStack_694;
              piStack_2bc = piStack_690;
              piVar29 = (int *)UnityEngine.Rect::get_y(&iStack_2c8,0);
              if (param_1[0x14] != 0) {
                UIClickButton::get_Rect(&uStack_6ac,param_1[0x14],0);
                uStack_2d8 = uStack_6ac;
                piStack_2d4 = piStack_6a8;
                piStack_2d0 = piStack_6a4;
                piStack_2cc = piStack_6a0;
                piVar11 = (int *)UnityEngine.Rect::get_height(&uStack_2d8,0);
                piVar32 = param_1;
                piVar39 = piVar14;
                if (param_1[0x14] != 0) {
                  UIClickButton::get_Rect(&uStack_6bc,param_1[0x14],0);
                  uStack_2e8 = uStack_6bc;
                  piStack_2e4 = piStack_6b8;
                  piStack_2e0 = piStack_6b4;
                  piStack_2dc = piStack_6b0;
                  piVar36 = (int *)UnityEngine.Rect::get_width(&uStack_2e8,0);
                  if (param_1[0x14] != 0) {
                    unaff_d12 = CONCAT44(piVar29,piVar29);
                    unaff_d14 = CONCAT44(piVar11,piVar11);
                    UIClickButton::get_Rect(auStack_6cc,param_1[0x14],0);
                    uVar41 = FloatVectorSub(unaff_d10,unaff_d12,2,0x20);
                    lStack_2f8 = auStack_6cc._0_8_;
                    uStack_2f0 = auStack_6cc._8_8_;
                    unaff_d10 = FloatVectorSub(uVar41,unaff_d14,2,0x20);
                    piVar33 = (int *)UnityEngine.Rect::get_height(&lStack_2f8,0);
                    uStack_6d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    piStack_6d4 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                    piStack_6d0 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                    uStack_6dc = 0;
                    piStack_78c = (int *)0x0;
                    piStack_790 = piVar33;
                    UnityEngine.Rect::_ctor(&uStack_6dc,piVar14,(int)unaff_d10,piVar36);
                    piStack_790 = piStack_6d4;
                    piStack_78c = piStack_6d0;
                    piStack_788 = (int *)0x0;
                    UIConstant::GetRectForScreenAdaptived(&iStack_6ec,0,uStack_6dc,uStack_6d8);
                    param_1[0x20] = iStack_6ec;
                    param_1[0x21] = iStack_6e8;
                    param_1[0x22] = iStack_6e4;
                    param_1[0x23] = iStack_6e0;
                    iVar10 = param_1[0x11];
                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                    (*(code *)*puStack_64)(iStack_68,iVar10);
                    iVar10 = param_1[0x12];
                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                    (*(code *)*puStack_64)(iStack_68,iVar10);
                    iVar10 = param_1[0x13];
                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                    (*(code *)*puStack_64)(iStack_68,iVar10);
                    piVar29 = (int *)param_1[0x14];
                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                    (*(code *)*puStack_64)(iStack_68,piVar29);
                    iVar10 = GameApp::GetInstance(0,0);
                    piVar36 = param_1;
                    if (iVar10 != 0) {
                      iVar10 = GameApp::GetUserState(iVar10,0);
                      piVar32 = piStack_718;
                      if (iVar10 != 0) {
                        piVar29 = (int *)UserState::GetNetStage(iVar10,0);
                        *(char *)(param_1 + 0x28) = (char)piVar29;
                        piVar11 = (int *)PTR_DAT_0127cb44;
                        iVar10 = *(int *)PTR_DAT_0127cb44;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *piVar11;
                        }
                        if (*(int *)(*(int *)(iVar10 + 0x50) + 100) <= (int)piVar29)
                        goto LAB_001cb5a2;
                        if (((*(byte *)(*piStack_72c + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_72c + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar10 = GameApp::GetInstance(0,0);
                        if (iVar10 != 0) {
                          iVar10 = GameApp::GetUserState(iVar10,0);
                          if (iVar10 != 0) {
                            piVar14 = (int *)UserState::GetStageState(iVar10,0);
                            if (piVar14 != (int *)0x0) {
                              if (*(char *)((int)piVar14 +
                                           (uint)*(byte *)(param_1 + 0x28) *
                                           *(int *)(*piVar14 + 0x80) * *(int *)(piVar14[2] + 8) +
                                           0x10) == '\0') {
                                *(undefined1 *)(param_1 + 0x28) = 0;
                                if (((*(byte *)(*piStack_72c + 0xad) & 1) != 0) &&
                                   (*(int *)(*piStack_72c + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar10 = GameApp::GetInstance(0,0);
                                if (iVar10 != 0) {
                                  iVar10 = GameApp::GetUserState(iVar10,0);
                                  if (iVar10 != 0) {
                                    UserState::SetNetStage(iVar10,(char)param_1[0x28],0);
                                    goto LAB_001cb5a2;
                                  }
                                }
                              }
                              else {
LAB_001cb5a2:
                                iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b8);
                                UISliderNetStage::_ctor(iVar10,0);
                                param_1[0x24] = iVar10;
                                piVar29 = (int *)0x0;
                                if (iVar10 != 0) {
                                  UISliderNetStage::Create(iVar10,piVar32,0);
                                  ResetUIStage(param_1);
                                  piVar32 = &iStack_68;
                                  iVar10 = param_1[0x24];
                                  func_0x00e97d5c(piVar32,0xf,param_1);
                                  (*(code *)*puStack_64)(iStack_68,iVar10);
                                  piVar36 = (int *)func_0x00e919f4(*puStack_714);
                                  UIImage::_ctor(piVar36,0);
                                  piVar29 = (int *)0x0;
                                  piVar39 = (int *)0x0;
                                  do {
                                    piVar11 = param_1;
                                    if (piVar36 == (int *)0x0) goto LAB_001cb98e;
                                    piStack_790 = (int *)0x0;
                                    UIImage::AddObject(piVar36,piStack_718,0,0x5e);
                                    UIImage::GetObjectRect(&uStack_6fc,piVar36,0);
                                    piVar33 = piStack_6f0;
                                    piStack_790 = piStack_6f0;
                                    piStack_78c = (int *)0x0;
                                    UIImage::set_Rect(piVar36,uStack_6fc,uStack_6f8,uStack_6f4);
                                    if (param_1[0x25] == 0) goto LAB_001cb98e;
                                    func_0x00e97d5c(piVar32,0x16);
                                    (*(code *)*puStack_64)(iStack_68,piVar36);
                                    func_0x00e97d5c(piVar32,0xf,param_1);
                                    (*(code *)*puStack_64)(iStack_68,piVar36);
                                    piVar36 = (int *)func_0x00e919f4(*puStack_714);
                                    UIImage::_ctor(piVar36,0);
                                    piVar29 = (int *)((int)piVar29 + 1);
                                  } while ((int)piVar29 < 10);
                                  param_1[0x26] = (int)piVar36;
                                  if (piVar36 != (int *)0x0) {
                                    piStack_790 = (int *)0x0;
                                    UIImage::AddObject(piVar36,piStack_718,0,0x5f);
                                    iVar10 = param_1[0x26];
                                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                                    (*(code *)*puStack_64)(iStack_68,iVar10);
                                    ResetPageNav(param_1);
                                    iVar10 = param_1[0x2a];
                                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                                    (*(code *)*puStack_64)(iStack_68,iVar10);
                                    piVar29 = (int *)param_1[0x29];
                                    func_0x00e97d5c(&iStack_68,0xf,param_1);
                                    (*(code *)*puStack_64)(iStack_68,piVar29);
                                    iVar10 = param_1[0x2b];
                                    piVar39 = (int *)0x0;
                                    piVar36 = param_1;
                                    if (iVar10 != 0) {
                                      piVar33 = (int *)(iVar10 + 0x10);
                                      piVar32 = &iStack_68;
                                      for (piVar29 = (int *)0x0;
                                          (int)piVar29 < (int)*(int **)(iVar10 + 0xc);
                                          piVar29 = (int *)((int)piVar29 + 1)) {
                                        if (*(int **)(iVar10 + 0xc) <= piVar29) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        piVar11 = (int *)piVar33[(int)piVar29];
                                        func_0x00e97d5c(piVar32,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,piVar11);
                                      }
                                      iVar10 = param_1[0x2c];
                                      piVar39 = (int *)0x0;
                                      if (iVar10 != 0) {
                                        for (uVar28 = 0; (int)uVar28 < (int)*(uint *)(iVar10 + 0xc);
                                            uVar28 = uVar28 + 1) {
                                          if (*(uint *)(iVar10 + 0xc) <= uVar28) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          uVar9 = *(undefined4 *)(iVar10 + 0x10 + uVar28 * 4);
                                          func_0x00e97d5c(&iStack_68,0xf,param_1);
                                          (*(code *)*puStack_64)(iStack_68,uVar9);
                                        }
                                        iVar10 = param_1[0x2d];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x30];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x2e];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x31];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x2f];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x33];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x1e];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x1f];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x1a];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x1b];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x19];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x18];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x17];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x16];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        iVar10 = param_1[0x15];
                                        func_0x00e97d5c(&iStack_68,0xf,param_1);
                                        (*(code *)*puStack_64)(iStack_68,iVar10);
                                        UIPanelX::SetUIHandler(param_1,param_1,0);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_001cb98e:
        func_0x00e899f0();
LAB_001cb992:
        func_0x00e899f0();
        unaff_r5 = piVar11;
        unaff_r8 = piVar32;
LAB_001cb996:
        func_0x00e899f0();
LAB_001cb99a:
        func_0x00e899f0();
LAB_001cb99e:
        param_1 = piVar36;
        func_0x00e899f0();
LAB_001cb9a2:
        func_0x00e899f0();
LAB_001cb9a6:
        func_0x00e899f0();
LAB_001cb9aa:
        func_0x00e899f0();
LAB_001cb9ae:
        func_0x00e899f0();
LAB_001cb9b2:
        func_0x00e899f0();
        piVar11 = param_1;
LAB_001cb9b6:
        func_0x00e899f0();
LAB_001cb9ba:
        func_0x00e899f0();
        piVar32 = piVar39;
LAB_001cb9be:
        piVar39 = piVar33;
        func_0x00e899f0();
LAB_001cb9c2:
        func_0x00e899f0();
        piVar36 = piVar11;
LAB_001cb9c6:
        func_0x00e899f0();
LAB_001cb9ca:
        func_0x00e899f0();
LAB_001cb9ce:
        func_0x00e899f0();
        param_1 = piVar39;
LAB_001cb9d2:
        func_0x00e899f0();
LAB_001cb9d6:
        func_0x00e899f0();
        piVar39 = piVar32;
LAB_001cb9da:
        func_0x00e899f0();
LAB_001cb9de:
        piVar32 = piVar36;
        func_0x00e899f0();
LAB_001cb9e2:
        func_0x00e899f0();
        piVar36 = piVar32;
        piVar33 = param_1;
        piVar32 = piVar39;
LAB_001cb9e6:
        func_0x00e899f0();
LAB_001cb9ea:
        param_1 = piVar33;
        func_0x00e89c8c();
        func_0x001c50f0();
        goto LAB_001cb9f2;
      }
    }
    goto LAB_001cba8e;
  }
LAB_001cba9e:
  puVar15 = (undefined *)func_0x00e899f0();
  aiStack_798[1] = 0x1cbaa3;
  iVar10 = 0x141e2e8;
  piStack_7a4 = piVar36;
  piStack_7a0 = unaff_r5;
  piStack_79c = param_1;
  aiStack_798[0] = (int)register0x00000054 + -8;
  if (cRam0141e2e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e2e8 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar30 = GameApp::GetInstance(0,0);
  puVar34 = puVar15;
  if ((iVar30 != 0) && (iVar30 = GameApp::GetUserState(iVar30,0), iVar30 != 0)) {
    iVar10 = UserState::GetNetStage(iVar30,0);
    puVar34 = PTR_DAT_0127cb44;
    if (*(int *)(puVar15 + 0xd0) == 2) {
      iVar30 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar30 = *(int *)puVar34;
      }
      iVar27 = *(int *)(iVar30 + 0x50);
      if (iVar10 < *(int *)(iVar27 + 0x60)) {
        if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar27 = *(int *)(*(int *)puVar34 + 0x50);
        }
        if (*(int *)(iVar27 + 100) <= iVar10) {
          return;
        }
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar30 = GameApp::GetInstance(0,0);
      if (iVar30 != 0) {
        iVar27 = GameApp::GetUserState(iVar30,0);
        if (((*(byte *)(*(int *)puVar34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = 0;
        if (iVar27 != 0) {
          cVar25 = *(char *)(*(int *)(*(int *)puVar34 + 0x50) + 100);
          goto code_r0x00167f28;
        }
      }
    }
    else if (*(int *)(puVar15 + 0xd0) == 1) {
      iVar30 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar30 = *(int *)puVar34;
      }
      if (iVar10 < *(int *)(*(int *)(iVar30 + 0x50) + 100)) {
        return;
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar30 = GameApp::GetInstance(0,0);
      if ((iVar30 != 0) && (iVar27 = GameApp::GetUserState(iVar30,0), iVar27 != 0)) {
        cVar25 = '\0';
code_r0x00167f28:
        *(char *)(iVar27 + 0x52) = cVar25;
        return;
      }
    }
    else {
      iVar30 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar30 = *(int *)puVar34;
      }
      if (*(int *)(*(int *)(iVar30 + 0x50) + 0x60) + *(int *)(*(int *)(iVar30 + 0x50) + 100) <=
          iVar10) {
        return;
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar30 = GameApp::GetInstance(0,0);
      if (iVar30 != 0) {
        iVar27 = GameApp::GetUserState(iVar30,0);
        iVar30 = *(int *)puVar34;
        if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar30 = *(int *)puVar34;
        }
        iVar10 = 0;
        if (iVar27 != 0) {
          cVar25 = (char)*(undefined4 *)(*(int *)(iVar30 + 0x50) + 0x60) +
                   (char)*(undefined4 *)(*(int *)(iVar30 + 0x50) + 100);
          goto code_r0x00167f28;
        }
      }
    }
  }
  piVar29 = (int *)func_0x00e899f0();
  uStack_7a8 = 0x1cbcaf;
  puStack_7b0 = puVar7;
  puVar31 = (undefined4 *)0x141e2e4;
  piStack_7c4 = piVar33;
  piStack_7c0 = piVar39;
  piStack_7bc = piVar32;
  iStack_7b8 = iVar10;
  puStack_7b4 = puVar34;
  piStack_7ac = aiStack_798;
  if (cRam0141e2e4 == '\0') {
    uVar9 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e2e4 = '\x01';
  }
  uStack_808 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_804 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_800 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_7ec = 0;
  uStack_7fc = 0;
  uStack_80c = 0;
  iStack_7dc = 0;
  uStack_7f8 = uStack_808;
  uStack_7f4 = uStack_804;
  uStack_7f0 = uStack_800;
  uStack_7e8 = uStack_808;
  uStack_7e4 = uStack_804;
  uStack_7e0 = uStack_800;
  uStack_7d8 = uStack_808;
  uStack_7d4 = uStack_804;
  uStack_7d0 = uStack_800;
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    puVar31 = *(undefined4 **)(iVar10 + 0x1c);
  }
  piVar36 = &iStack_7dc;
  if (iVar10 != 0 && puVar31 != (undefined4 *)0x0) {
    if ((uint)puVar31[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (piVar29[0x33] != 0) {
      piVar32 = (int *)puVar31[9];
      puVar31 = (undefined4 *)0x0;
      UISliderTab::Clear(piVar29[0x33],0);
      if (piVar29[0x33] != 0) {
        uStack_888 = 0;
        UISliderTab::SetBackground(piVar29[0x33],piVar32,0,0x48);
        piVar39 = &iStack_7dc;
        if (piVar29[0x33] != 0) {
          uStack_888 = 0;
          UISliderTab::SetSlider(piVar29[0x33],piVar32,0,0x4d);
          piVar33 = (int *)piVar29[0x33];
          iVar10 = extraout_r1;
          if (piVar33 != (int *)0x0) {
            iVar10 = piVar33[0x15];
          }
          if (piVar33 != (int *)0x0 && iVar10 != 0) {
            piVar36 = &iStack_81c;
            UIImage::get_Rect(piVar36,iVar10,0);
            iStack_7dc = iStack_81c;
            uStack_7d8 = uStack_818;
            uStack_7d4 = uStack_814;
            uStack_7d0 = uStack_810;
            uVar41 = UnityEngine.Rect::get_x(&iStack_7dc,0);
            iVar10 = (int)((ulonglong)uVar41 >> 0x20);
            puVar31 = (undefined4 *)uVar41;
            iVar30 = piVar29[0x33];
            if (iVar30 != 0) {
              iVar10 = *(int *)(iVar30 + 0x54);
            }
            if (iVar30 != 0 && iVar10 != 0) {
              piVar36 = &iStack_82c;
              UIImage::get_Rect(piVar36,iVar10,0);
              iStack_7ec = iStack_82c;
              uStack_7e8 = uStack_828;
              uStack_7e4 = uStack_824;
              uStack_7e0 = uStack_820;
              puVar16 = (undefined4 *)UnityEngine.Rect::get_y(&iStack_7ec,0);
              iVar30 = piVar29[0x33];
              iVar10 = 0;
              if (iVar30 != 0) {
                iVar10 = *(int *)(iVar30 + 0x54);
              }
              if (iVar30 != 0 && iVar10 != 0) {
                puStack_874 = puVar16;
                UIImage::get_Rect(&uStack_83c,iVar10,0);
                uStack_7fc = uStack_83c;
                uStack_7f8 = uStack_838;
                uStack_7f4 = uStack_834;
                uStack_7f0 = uStack_830;
                uVar41 = UnityEngine.Rect::get_width(&uStack_7fc,0);
                iVar10 = (int)((ulonglong)uVar41 >> 0x20);
                piVar36 = (int *)uVar41;
                iVar30 = piVar29[0x33];
                if (iVar30 != 0) {
                  iVar10 = *(int *)(iVar30 + 0x54);
                  piStack_870 = piVar29;
                }
                if (iVar30 != 0 && iVar10 != 0) {
                  piVar29 = (int *)0x0;
                  UIImage::get_Rect(&uStack_84c,iVar10,0);
                  uStack_80c = uStack_84c;
                  uStack_808 = uStack_848;
                  uStack_804 = uStack_844;
                  uStack_800 = uStack_840;
                  uStack_888 = UnityEngine.Rect::get_height(&uStack_80c,0);
                  uStack_884 = 0;
                  UISliderTab::SetClipRect(piVar33,puVar31,puStack_874,piVar36);
                  puVar31 = (undefined4 *)PTR_DAT_0127ed14;
                  piVar33 = (int *)PTR_DAT_0127ccd8;
                  piVar39 = (int *)0x0;
                  puStack_874 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar10 = *piVar33;
                    uVar28 = (uint)*(byte *)(iVar10 + 0xad);
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                       (uVar28 = *(uint *)(iVar10 + 0x60), uVar28 == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *piVar33;
                      uVar28 = extraout_r1_00;
                    }
                    piVar36 = piStack_870;
                    if ((int)(uint)*(byte *)(*(int *)(iVar10 + 0x50) + 0x78) <= (int)piVar39) break;
                    piVar36 = (int *)func_0x00e919f4(*puStack_874);
                    UITab::_ctor(piVar36,0);
                    iVar10 = *puVar31;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *puVar31;
                    }
                    piVar11 = *(int **)(*(int *)(iVar10 + 0x50) + 0x34);
                    if (piVar11 == (int *)0x0 || piVar36 == (int *)0x0) goto LAB_001cc03e;
                    uStack_888 = (uint)*(byte *)((int)piVar11 +
                                                *(int *)(piVar11[2] + 8) * (int)piVar39 *
                                                *(int *)(*piVar11 + 0x80) + 0x10);
                    uStack_884 = 0;
                    UITab::AddObject(piVar36,0,piVar32,0);
                    piVar11 = *(int **)(*(int *)(*puVar31 + 0x50) + 0x34);
                    if (piVar11 == (int *)0x0) goto LAB_001cc03e;
                    uStack_888 = (uint)*(byte *)((int)piVar11 +
                                                (*(int *)(piVar11[2] + 8) * (int)piVar39 + 1) *
                                                *(int *)(*piVar11 + 0x80) + 0x10);
                    uStack_884 = 0;
                    UITab::AddObject(piVar36,1,piVar32,0);
                    UITab::GetObjectRect(&uStack_85c,piVar36,0,0);
                    uStack_888 = uStack_850;
                    uStack_884 = 0;
                    UITab::set_Rect(piVar36,uStack_85c,uStack_858,uStack_854);
                    UIControl::set_Enable(piVar36,0,0);
                    if (piStack_870[0x33] == 0) goto LAB_001cc03e;
                    func_0x00e97d5c(&uStack_7cc,0x11);
                    (*(code *)*puStack_7c8)(uStack_7cc,piVar36);
                    piVar39 = (int *)((int)piVar39 + 1);
                  }
                  puVar31 = (undefined4 *)piStack_870[0x33];
                  if (puVar31 != (undefined4 *)0x0) {
                    uVar28 = puVar31[0x15];
                  }
                  if (puVar31 != (undefined4 *)0x0 && uVar28 != 0) {
                    piVar29 = (int *)0x0;
                    UIImage::get_Rect(&uStack_86c,uVar28,0);
                    uStack_888 = uStack_86c;
                    uStack_884 = uStack_868;
                    uStack_880 = uStack_864;
                    uStack_87c = uStack_860;
                    uStack_878 = 0;
                    UISliderTab::SetScroller(puVar31,0,0x43250000,0x43250000);
                    iVar30 = piVar36[0x33];
                    iVar10 = 0;
                    if (iVar30 != 0) {
                      iVar10 = *(int *)(iVar30 + 0x3c);
                    }
                    if (iVar30 != 0 && iVar10 != 0) {
                      UIScroller::set_DeltaTime(iVar10,0x3c83126f,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                        iVar10 = GameMode::IsVSMode(iVar10,piVar36[0x34],0);
                        if (piVar36[0x33] != 0) {
                          UISliderTab::SetSelection(piVar36[0x33],iVar10 != 1,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc03e:
  uVar46 = func_0x00e899f0();
  puVar35 = (undefined4 *)(uVar46 >> 0x20);
  uVar28 = (uint)uVar46;
  uStack_88c = 0x1cc043;
  uStack_8b0 = in_q4._0_8_;
  puVar16 = (undefined4 *)0x141e2f0;
  uStack_958 = uVar28;
  iStack_954 = extraout_r2;
  piStack_8a8 = piVar33;
  piStack_8a4 = piVar39;
  piStack_8a0 = piVar32;
  puStack_89c = puVar31;
  piStack_898 = piVar29;
  piStack_894 = piVar36;
  ppiStack_890 = &piStack_7ac;
  if (cRam0141e2f0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f0 = '\x01';
  }
  uStack_8d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_8c8 = 0;
  uStack_8d8 = 0;
  iVar10 = extraout_r2;
  puVar40 = &uStack_8c8;
  uStack_8c4 = uStack_8d4;
  uStack_8c0 = uStack_8d0;
  uStack_8bc = uStack_8cc;
  if (*(int *)(uVar28 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(uVar28 + 0x60),0);
    iVar30 = Res2DManager::GetInstance(0,0);
    if (iVar30 != 0) {
      puVar16 = *(undefined4 **)(iVar30 + 0x1c);
    }
    if (iVar30 != 0 && puVar16 != (undefined4 *)0x0) {
      if ((uint)puVar16[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        uVar17 = puVar35[3];
        puVar31 = (undefined4 *)puVar16[9];
        if (uVar17 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = puVar35[3];
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar31 != (undefined4 *)0x0) {
          puVar16 = &uStack_8e8;
          uStack_978 = (uint)*(byte *)((int)puVar35 + 0x12);
          uStack_974 = 0;
          UnitUI::GetModulePositionRect(puVar16,puVar31,0,*(undefined1 *)((int)puVar35 + 0x11));
          uStack_8c8 = uStack_8e8;
          uStack_8c4 = uStack_8e4;
          uStack_8c0 = uStack_8e0;
          uStack_8bc = uStack_8dc;
          uVar9 = UnityEngine.Rect::get_y(&uStack_8c8,0);
          if (extraout_r2 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            puStack_948 = puVar31;
            uVar9 = UnityEngine.Rect::get_height(&uStack_8c8,0);
            puVar31 = *(undefined4 **)(uVar28 + 0x60);
            uVar41 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
            uVar41 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar41,2,0x20);
            uVar41 = FloatVectorSub(in_q4._0_8_,uVar41,2,0x20);
            if (10.0 <= (float)uVar41) {
              uStack_934 = UnityEngine.Rect::get_x(&uStack_8c8,0);
              iStack_93c = UnityEngine.Rect::get_y(&uStack_8c8,0);
              puVar16 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_8c8,0);
              puStack_938 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_8c8,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_8c8,0);
              puVar40 = puVar35;
              uVar46 = CONCAT44(&uStack_8c8,uVar28);
              if (puVar31 != (undefined4 *)0x0) {
                uVar44 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_974 = 0;
                uVar41 = FloatVectorMult(CONCAT44(puVar16,puVar16),uVar44,2,0x20);
                uVar41 = FloatVectorSub(CONCAT44(iStack_93c,iStack_93c),uVar41,2,0x20);
                uVar44 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar44,2,0x20);
                uStack_978 = (uint)uVar44;
                UIComboBox::SetClipRect(uStack_978,puVar31,uStack_934,(int)uVar41,puStack_938);
                puVar31 = puVar35;
LAB_001cc286:
                iStack_94c = extraout_r2 + 0x10;
                uVar17 = 0;
                puStack_944 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_940 = (int *)PTR_DAT_0127ccd8;
                puStack_950 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar16 = *(undefined4 **)(uVar28 + 0x60);
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar17) break;
                  uStack_934 = uVar17;
                  puVar40 = (undefined4 *)func_0x00e919f4(*puStack_944);
                  UIComboBox.UIItemIcon::_ctor(puVar40,puVar16,0);
                  uVar46 = (ulonglong)uVar28;
                  if (puVar40 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uVar17 = puVar31[3];
                  iVar30 = puVar40[0xf];
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = puVar31[3];
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar16 = (undefined4 *)0x0;
                  uVar46 = (ulonglong)uVar28;
                  if (iVar30 == 0) goto LAB_001cc4d4;
                  uStack_978 = 0;
                  UIImage::AddObject(iVar30,puStack_948,*(undefined1 *)((int)puVar31 + 0x11),
                                     *(undefined1 *)((int)puVar31 + 0x13));
                  puVar16 = (undefined4 *)puVar40[0xf];
                  uVar46 = (ulonglong)uVar28;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  UIImage::GetObjectRect(&uStack_8f8,puVar16,0);
                  uStack_978 = uStack_8ec;
                  uStack_974 = 0;
                  UIImage::set_Rect(puVar16,uStack_8f8,uStack_8f4,uStack_8f0);
                  iStack_93c = puVar40[0x10];
                  if (*(uint *)(iVar10 + 0xc) <= uStack_934) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar30 = *piStack_940;
                  puStack_938 = puVar31;
                  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar30 = *piStack_940;
                  }
                  uVar46 = (ulonglong)uVar28;
                  if (puVar40[0xf] == 0) goto LAB_001cc4d4;
                  iVar30 = *(int *)(iVar30 + 0x50);
                  puVar16 = &uStack_908;
                  iVar10 = *(int *)(iVar30 + 0xf4);
                  uVar17 = *(uint *)(iVar30 + 0xf8);
                  uVar12 = *(undefined4 *)(iVar30 + 0xfc);
                  puVar31 = *(undefined4 **)(iVar30 + 0x100);
                  UIImage::get_Rect(puVar16,puVar40[0xf],0);
                  uStack_8d8 = uStack_908;
                  uStack_8d4 = uStack_904;
                  uStack_8d0 = uStack_900;
                  uStack_8cc = uStack_8fc;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_8d8,0);
                  uVar46 = CONCAT44(uVar17,uVar12);
                  if (iStack_93c == 0) goto LAB_001cc4d4;
                  uStack_968 = 0;
                  uStack_978 = uVar17;
                  uStack_974 = uVar12;
                  puStack_970 = puVar31;
                  uStack_96c = uVar9;
                  FrUIText::Set(uVar9,iStack_93c,*puStack_950,
                                *(undefined4 *)(iStack_94c + uStack_934 * 4),iVar10);
                  uVar46 = CONCAT44(uVar17,uVar12);
                  if (puVar40[0x10] == 0) goto LAB_001cc4d4;
                  FrUIText::set_AlignStyle(puVar40[0x10],3,0);
                  iVar10 = iStack_954;
                  uVar28 = uStack_958;
                  uVar46 = CONCAT44(uVar17,uStack_958);
                  if (puVar40[0xf] == 0) goto LAB_001cc4d4;
                  puVar16 = (undefined4 *)puVar40[0x10];
                  UIImage::get_Rect(&uStack_918,puVar40[0xf],0);
                  puVar31 = puStack_938;
                  uVar46 = (ulonglong)uVar28;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uStack_978 = uStack_90c;
                  uStack_974 = 0;
                  FrUIText::set_Rect(puVar16,uStack_918,uStack_914,uStack_910);
                  iVar30 = *(int *)(uVar28 + 0x60);
                  uVar46 = (ulonglong)uVar28;
                  if (iVar30 == 0) goto LAB_001cc4d4;
                  uStack_978 = *(uint *)(iVar30 + 0x68);
                  uStack_974 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar40,*(undefined4 *)(iVar30 + 0x5c),*(undefined4 *)(iVar30 + 0x60),
                             *(undefined4 *)(iVar30 + 100));
                  UIControl::set_Visible(puVar40,0,0);
                  UIControl::set_Enable(puVar40,0,0);
                  uStack_91c = 0;
                  uStack_920 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_920,0xc1a00000,0,0);
                  puVar40[0x11] = uStack_920;
                  puVar40[0x12] = uStack_91c;
                  uVar46 = (ulonglong)uVar28;
                  if (puVar40[0xf] == 0) goto LAB_001cc4d4;
                  UIImage::get_Rect(&uStack_930,puVar40[0xf],0);
                  uStack_978 = uStack_924;
                  uStack_974 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar40,uStack_930,uStack_92c,uStack_928);
                  uVar46 = (ulonglong)uVar28;
                  if (*(int *)(uVar28 + 0x60) == 0) goto LAB_001cc4d4;
                  func_0x00e97d5c(&uStack_8b8,0x11);
                  (*(code *)*puStack_8b4)(uStack_8b8,puVar40);
                  uVar17 = uStack_934 + 1;
                }
                uVar46 = (ulonglong)uVar28;
                if (puVar16 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar16,0,0);
                  uVar46 = (ulonglong)uVar28;
                  if (*(int *)(uVar28 + 0x60) != 0) {
                    UIControl::set_Enable(*(int *)(uVar28 + 0x60),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_938 = puVar35;
              if (puVar31 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar31,0,0);
                puVar31 = &uStack_8c8;
                puVar40 = *(undefined4 **)(uVar28 + 0x60);
                uStack_934 = UnityEngine.Rect::get_x(puVar31,0);
                uVar9 = UnityEngine.Rect::get_y(puVar31,0);
                puVar16 = (undefined4 *)UnityEngine.Rect::get_height(puVar31,0);
                iStack_93c = UnityEngine.Rect::get_width(puVar31,0);
                uVar12 = UnityEngine.Rect::get_height(puVar31,0);
                uVar46 = CONCAT44(uVar9,uVar28);
                if (puVar40 != (undefined4 *)0x0) {
                  uVar41 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(puVar16,puVar16),2);
                  uStack_974 = 0;
                  uVar44 = FixedToFP(CONCAT44((int)((ulonglong)uVar41 >> 0x20),
                                              *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                  uVar44 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar44,2,0x20);
                  uStack_978 = (uint)uVar44;
                  UIComboBox::SetClipRect(uStack_978,puVar40,uStack_934,(int)uVar41,iStack_93c);
                  puVar31 = puStack_938;
                  goto LAB_001cc286;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc4d4:
  uVar47 = func_0x00e899f0();
  puVar22 = (undefined4 *)(uVar47 >> 0x20);
  uVar28 = (uint)uVar47;
  uStack_97c = 0x1cc4d9;
  uStack_9a0 = in_q4._0_8_;
  puVar35 = (undefined4 *)0x141e2ec;
  uStack_a48 = uVar28;
  iStack_a44 = extraout_r2_00;
  iStack_998 = iVar10;
  puStack_994 = puVar40;
  puStack_98c = puVar31;
  puStack_988 = puVar16;
  pppiStack_980 = &ppiStack_890;
  if (cRam0141e2ec == '\0') {
    uStack_990 = (int)uVar46;
    uStack_984 = (int)(uVar46 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar46 = CONCAT44(uStack_984,uStack_990);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2ec = '\x01';
  }
  uStack_984 = (undefined4)(uVar46 >> 0x20);
  uStack_990 = (undefined4)uVar46;
  uStack_9c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_9c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_9bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9b8 = 0;
  uStack_9c8 = 0;
  iVar10 = extraout_r2_00;
  puVar16 = &uStack_9b8;
  uStack_9b4 = uStack_9c4;
  uStack_9b0 = uStack_9c0;
  uStack_9ac = uStack_9bc;
  if (*(int *)(uVar28 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(uVar28 + 0x5c),0);
    iVar30 = Res2DManager::GetInstance(0,0);
    uVar46 = CONCAT44(uStack_984,uStack_990);
    if (iVar30 != 0) {
      puVar35 = *(undefined4 **)(iVar30 + 0x1c);
    }
    if (iVar30 != 0 && puVar35 != (undefined4 *)0x0) {
      if ((uint)puVar35[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar46 = CONCAT44(uStack_984,uStack_990);
      if (puVar22 != (undefined4 *)0x0) {
        uVar17 = puVar22[3];
        puVar31 = (undefined4 *)puVar35[9];
        if (uVar17 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = puVar22[3];
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar46 = CONCAT44(uStack_984,uStack_990);
        if (puVar31 != (undefined4 *)0x0) {
          puVar35 = &uStack_9d8;
          uStack_a68 = (uint)*(byte *)((int)puVar22 + 0x12);
          uStack_a64 = 0;
          UnitUI::GetModulePositionRect(puVar35,puVar31,0,*(undefined1 *)((int)puVar22 + 0x11));
          uStack_9b8 = uStack_9d8;
          uStack_9b4 = uStack_9d4;
          uStack_9b0 = uStack_9d0;
          uStack_9ac = uStack_9cc;
          uVar9 = UnityEngine.Rect::get_y(&uStack_9b8,0);
          uVar46 = CONCAT44(uStack_984,uStack_990);
          if (extraout_r2_00 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            puStack_a38 = puVar31;
            uVar9 = UnityEngine.Rect::get_height(&uStack_9b8,0);
            uVar46 = CONCAT44(uStack_984,uStack_990);
            puVar31 = *(undefined4 **)(uVar28 + 0x5c);
            uVar41 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar41 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar41,2,0x20);
            uVar41 = FloatVectorSub(in_q4._0_8_,uVar41,2,0x20);
            if (10.0 <= (float)uVar41) {
              uStack_a24 = UnityEngine.Rect::get_x(&uStack_9b8,0);
              iStack_a2c = UnityEngine.Rect::get_y(&uStack_9b8,0);
              puVar35 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_9b8,0);
              puStack_a28 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_9b8,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_9b8,0);
              uVar46 = CONCAT44(uStack_984,uStack_990);
              puVar16 = puVar22;
              uVar47 = CONCAT44(&uStack_9b8,uVar28);
              if (puVar31 != (undefined4 *)0x0) {
                uVar44 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_a64 = 0;
                uVar41 = FloatVectorMult(CONCAT44(puVar35,puVar35),uVar44,2,0x20);
                uVar41 = FloatVectorSub(CONCAT44(iStack_a2c,iStack_a2c),uVar41,2,0x20);
                uVar44 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar44,2,0x20);
                uStack_a68 = (uint)uVar44;
                UIComboBox::SetClipRect(uStack_a68,puVar31,uStack_a24,(int)uVar41,puStack_a28);
                puVar31 = puVar22;
LAB_001cc71a:
                iStack_a3c = extraout_r2_00 + 0x10;
                uVar17 = 0;
                puStack_a34 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_a30 = (int *)PTR_DAT_0127ccd8;
                puStack_a40 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  puVar35 = *(undefined4 **)(uVar28 + 0x5c);
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar17) break;
                  uStack_a24 = uVar17;
                  puVar16 = (undefined4 *)func_0x00e919f4(*puStack_a34);
                  UIComboBox.UIItemIcon::_ctor(puVar16,puVar35,0);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = (ulonglong)uVar28;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_001cc968;
                  uVar17 = puVar31[3];
                  iVar30 = puVar16[0xf];
                  if (uVar17 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar17 = puVar31[3];
                  }
                  if (uVar17 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  puVar35 = (undefined4 *)0x0;
                  uVar47 = (ulonglong)uVar28;
                  if (iVar30 == 0) goto LAB_001cc968;
                  uStack_a68 = 0;
                  UIImage::AddObject(iVar30,puStack_a38,*(undefined1 *)((int)puVar31 + 0x11),
                                     *(undefined1 *)((int)puVar31 + 0x13));
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  puVar35 = (undefined4 *)puVar16[0xf];
                  uVar47 = (ulonglong)uVar28;
                  if (puVar35 == (undefined4 *)0x0) goto LAB_001cc968;
                  UIImage::GetObjectRect(&uStack_9e8,puVar35,0);
                  uStack_a68 = uStack_9dc;
                  uStack_a64 = 0;
                  UIImage::set_Rect(puVar35,uStack_9e8,uStack_9e4,uStack_9e0);
                  iStack_a2c = puVar16[0x10];
                  if (*(uint *)(iVar10 + 0xc) <= uStack_a24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar30 = *piStack_a30;
                  puStack_a28 = puVar31;
                  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar30 = *piStack_a30;
                  }
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = (ulonglong)uVar28;
                  if (puVar16[0xf] == 0) goto LAB_001cc968;
                  iVar30 = *(int *)(iVar30 + 0x50);
                  puVar35 = &uStack_9f8;
                  iVar10 = *(int *)(iVar30 + 0xf4);
                  uVar17 = *(uint *)(iVar30 + 0xf8);
                  uVar12 = *(undefined4 *)(iVar30 + 0xfc);
                  puVar31 = *(undefined4 **)(iVar30 + 0x100);
                  UIImage::get_Rect(puVar35,puVar16[0xf],0);
                  uStack_9c8 = uStack_9f8;
                  uStack_9c4 = uStack_9f4;
                  uStack_9c0 = uStack_9f0;
                  uStack_9bc = uStack_9ec;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_9c8,0);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = CONCAT44(uVar17,uVar12);
                  if (iStack_a2c == 0) goto LAB_001cc968;
                  uStack_a58 = 0;
                  uStack_a68 = uVar17;
                  uStack_a64 = uVar12;
                  puStack_a60 = puVar31;
                  uStack_a5c = uVar9;
                  FrUIText::Set(uVar9,iStack_a2c,*puStack_a40,
                                *(undefined4 *)(iStack_a3c + uStack_a24 * 4),iVar10);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = CONCAT44(uVar17,uVar12);
                  if (puVar16[0x10] == 0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(puVar16[0x10],3,0);
                  iVar10 = iStack_a44;
                  uVar28 = uStack_a48;
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = CONCAT44(uVar17,uStack_a48);
                  if (puVar16[0xf] == 0) goto LAB_001cc968;
                  puVar35 = (undefined4 *)puVar16[0x10];
                  UIImage::get_Rect(&uStack_a08,puVar16[0xf],0);
                  puVar31 = puStack_a28;
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = (ulonglong)uVar28;
                  if (puVar35 == (undefined4 *)0x0) goto LAB_001cc968;
                  uStack_a68 = uStack_9fc;
                  uStack_a64 = 0;
                  FrUIText::set_Rect(puVar35,uStack_a08,uStack_a04,uStack_a00);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  iVar30 = *(int *)(uVar28 + 0x60);
                  uVar47 = (ulonglong)uVar28;
                  if (iVar30 == 0) goto LAB_001cc968;
                  uStack_a68 = *(uint *)(iVar30 + 0x68);
                  uStack_a64 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar16,*(undefined4 *)(iVar30 + 0x5c),*(undefined4 *)(iVar30 + 0x60),
                             *(undefined4 *)(iVar30 + 100));
                  UIControl::set_Visible(puVar16,0,0);
                  UIControl::set_Enable(puVar16,0,0);
                  uStack_a0c = 0;
                  uStack_a10 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_a10,0xc1a00000,0,0);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  puVar16[0x11] = uStack_a10;
                  puVar16[0x12] = uStack_a0c;
                  uVar47 = (ulonglong)uVar28;
                  if (puVar16[0xf] == 0) goto LAB_001cc968;
                  UIImage::get_Rect(&uStack_a20,puVar16[0xf],0);
                  uStack_a68 = uStack_a14;
                  uStack_a64 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar16,uStack_a20,uStack_a1c,uStack_a18);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = (ulonglong)uVar28;
                  if (*(int *)(uVar28 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&uStack_9a8,0x11);
                  (*(code *)*puStack_9a4)(uStack_9a8,puVar16);
                  uVar17 = uStack_a24 + 1;
                }
                uVar47 = (ulonglong)uVar28;
                if (puVar35 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar35,0,0);
                  uVar46 = CONCAT44(uStack_984,uStack_990);
                  uVar47 = (ulonglong)uVar28;
                  if (*(int *)(uVar28 + 0x5c) != 0) {
                    UIControl::set_Enable(*(int *)(uVar28 + 0x5c),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_a28 = puVar22;
              if (puVar31 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar31,0,0);
                puVar31 = &uStack_9b8;
                puVar16 = *(undefined4 **)(uVar28 + 0x5c);
                uStack_a24 = UnityEngine.Rect::get_x(puVar31,0);
                uVar9 = UnityEngine.Rect::get_y(puVar31,0);
                puVar35 = (undefined4 *)UnityEngine.Rect::get_height(puVar31,0);
                iStack_a2c = UnityEngine.Rect::get_width(puVar31,0);
                uVar12 = UnityEngine.Rect::get_height(puVar31,0);
                uVar46 = CONCAT44(uStack_984,uStack_990);
                uVar47 = CONCAT44(uVar9,uVar28);
                if (puVar16 != (undefined4 *)0x0) {
                  uVar41 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(puVar35,puVar35),2);
                  uStack_a64 = 0;
                  uVar44 = FixedToFP(CONCAT44((int)((ulonglong)uVar41 >> 0x20),
                                              *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                  uVar44 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar44,2,0x20);
                  uStack_a68 = (uint)uVar44;
                  UIComboBox::SetClipRect(uStack_a68,puVar16,uStack_a24,(int)uVar41,iStack_a2c);
                  puVar31 = puStack_a28;
                  goto LAB_001cc71a;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uStack_984 = (undefined4)(uVar46 >> 0x20);
  uStack_990 = (undefined4)uVar46;
  uVar41 = func_0x00e899f0();
  iVar30 = (int)((ulonglong)uVar41 >> 0x20);
  uVar17 = (uint)uVar41;
  uStack_a6c = 0x1cc96d;
  uStack_a90 = in_q4._0_8_;
  uVar28 = 0x141e2f4;
  iStack_a88 = iVar10;
  puStack_a84 = puVar16;
  puStack_a7c = puVar31;
  puStack_a78 = puVar35;
  ppppiStack_a70 = &pppiStack_980;
  uVar46 = uVar47;
  if (cRam0141e2f4 == '\0') {
    uStack_a80 = (int)uVar47;
    uStack_a74 = (int)(uVar47 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar46 = CONCAT44(uStack_a74,uStack_a80);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f4 = '\x01';
  }
  uStack_a74 = (undefined4)(uVar46 >> 0x20);
  uStack_a80 = (undefined4)uVar46;
  uStack_ab4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ab0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_aac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar31 = &uStack_aa8;
  uStack_aa8 = 0;
  uStack_ab8 = 0;
  uStack_aa4 = uStack_ab4;
  uStack_aa0 = uStack_ab0;
  uStack_a9c = uStack_aac;
  uVar44 = uVar41;
  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
  if (*(int *)(uVar17 + 100) != 0) {
    UIComboBox::Clear(*(int *)(uVar17 + 100),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    uVar46 = CONCAT44(uStack_a74,uStack_a80);
    if (iVar10 != 0) {
      uVar28 = *(uint *)(iVar10 + 0x1c);
    }
    uVar45 = CONCAT44(uStack_b40,uStack_b3c);
    if (iVar10 != 0 && uVar28 != 0) {
      if (*(uint *)(uVar28 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar46 = CONCAT44(uStack_a74,uStack_a80);
      uVar45 = CONCAT44(uStack_b40,uStack_b3c);
      if (iVar30 != 0) {
        uVar18 = *(uint *)(iVar30 + 0xc);
        uVar28 = *(uint *)(uVar28 + 0x24);
        if (uVar18 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar18 = *(uint *)(iVar30 + 0xc);
        }
        if (uVar18 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar46 = CONCAT44(uStack_a74,uStack_a80);
        uVar45 = CONCAT44(uStack_b40,uStack_b3c);
        if (uVar28 != 0) {
          uStack_b5c = (uint)*(byte *)(iVar30 + 0x12);
          uStack_b58 = 0;
          UnitUI::GetModulePositionRect(&uStack_ac8,uVar28,0,*(undefined1 *)(iVar30 + 0x11));
          uStack_aa8 = uStack_ac8;
          uStack_aa4 = uStack_ac4;
          uStack_aa0 = uStack_ac0;
          uStack_a9c = uStack_abc;
          piStack_b24 = (int *)PTR_DAT_0127ccd8;
          iVar10 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *piStack_b24;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x88);
          uVar9 = UnityEngine.Rect::get_y(&uStack_aa8,0);
          uVar46 = CONCAT44(uStack_a74,uStack_a80);
          uVar47 = CONCAT44(iVar10,(int)uVar47);
          uVar45 = CONCAT44(uStack_b40,uStack_b3c);
          if (iVar10 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            uVar9 = UnityEngine.Rect::get_height(&uStack_aa8,0);
            uVar46 = CONCAT44(uStack_a74,uStack_a80);
            iVar27 = *(int *)(uVar17 + 100);
            uVar45 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar10 + 0xc)),0,0,0,0x20);
            uVar45 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar45,2,0x20);
            uVar45 = FloatVectorSub(in_q4._0_8_,uVar45,2,0x20);
            uStack_b2c = uVar28;
            iStack_b14 = iVar10;
            if (10.0 <= (float)uVar45) {
              iStack_b18 = UnityEngine.Rect::get_x(&uStack_aa8,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_aa8,0);
              puVar31 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_aa8,0);
              uStack_b1c = UnityEngine.Rect::get_width(&uStack_aa8,0);
              uVar12 = UnityEngine.Rect::get_height(&uStack_aa8,0);
              uVar45 = CONCAT44(uStack_b40,uStack_b3c);
              uVar46 = CONCAT44(uStack_a74,uStack_a80);
              uVar28 = uVar17;
              uVar47 = CONCAT44(uVar9,iVar27);
              uVar44 = CONCAT44(iVar30,&uStack_aa8);
              if (iVar27 != 0) {
                uVar45 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iStack_b14 + 0xc)),0,0,0,
                                   0x20);
                uVar44 = FloatVectorMult(CONCAT44(puVar31,puVar31),uVar45,2,0x20);
                uVar44 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar44,2,0x20);
                uVar9 = (undefined4)uVar44;
                uVar44 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar45,2,0x20);
                uStack_b5c = (uint)uVar44;
LAB_001ccbc4:
                iVar10 = iStack_b14;
                puVar16 = &uStack_aa8;
                uStack_b58 = 0;
                UIComboBox::SetClipRect(uStack_b5c,iVar27,iStack_b18,uVar9,uStack_b1c);
                iStack_b30 = iVar10 + 0x10;
                puVar31 = (undefined4 *)0x0;
                puStack_b28 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b34 = (int *)PTR_DAT_0127ca98;
                puStack_b38 = (undefined4 *)PTR_DAT_0127d408;
                uVar45 = uVar41;
                while( true ) {
                  uStack_b40 = (undefined4)((ulonglong)uVar45 >> 0x20);
                  uStack_b3c = (uint)uVar45;
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  iVar10 = (int)((ulonglong)uVar41 >> 0x20);
                  uVar28 = (uint)uVar41;
                  uVar17 = *(uint *)(uVar28 + 100);
                  if (*(int *)(iStack_b14 + 0xc) <= (int)puVar31) break;
                  puVar16 = (undefined4 *)func_0x00e919f4(*puStack_b28);
                  UIComboBox.UIItemIcon::_ctor(puVar16,uVar17,0);
                  uVar18 = uStack_b2c;
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = CONCAT44(iVar10,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  if (puVar16 == (undefined4 *)0x0) goto LAB_001cce40;
                  uVar28 = *(uint *)(iVar10 + 0xc);
                  iVar30 = puVar16[0xf];
                  if (uVar28 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar28 = *(uint *)(iVar10 + 0xc);
                  }
                  if (uVar28 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar28 = uVar18;
                  uVar47 = 0;
                  uVar44 = CONCAT44(iVar10,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  if (iVar30 == 0) goto LAB_001cce40;
                  uStack_b5c = 0;
                  UIImage::AddObject(iVar30,uVar18,*(undefined1 *)(iVar10 + 0x11),
                                     *(undefined1 *)(iVar10 + 0x13));
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar17 = puVar16[0xf];
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = CONCAT44(iVar10,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  if (uVar17 == 0) goto LAB_001cce40;
                  UIImage::GetObjectRect(&uStack_ad8,uVar17,0);
                  uStack_b5c = uStack_acc;
                  uStack_b58 = 0;
                  UIImage::set_Rect(uVar17,uStack_ad8,uStack_ad4,uStack_ad0);
                  iStack_b18 = puVar16[0x10];
                  if (*(undefined4 **)(iStack_b14 + 0xc) <= puVar31) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_b34 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_b34 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_b20 = puVar31;
                  uStack_b1c = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_b30 + (int)puVar31 * 4),0);
                  iVar30 = *piStack_b24;
                  if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar30 = *piStack_b24;
                  }
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = CONCAT44(iVar10,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  if (puVar16[0xf] == 0) goto LAB_001cce40;
                  iVar10 = *(int *)(iVar30 + 0x50);
                  puVar31 = *(undefined4 **)(iVar10 + 0xf4);
                  uVar28 = *(uint *)(iVar10 + 0xf8);
                  uVar12 = *(undefined4 *)(iVar10 + 0xfc);
                  uVar13 = *(undefined4 *)(iVar10 + 0x100);
                  UIImage::get_Rect(&uStack_ae8,puVar16[0xf],0);
                  uStack_ab8 = uStack_ae8;
                  uStack_ab4 = uStack_ae4;
                  uStack_ab0 = uStack_ae0;
                  uStack_aac = uStack_adc;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_ab8,0);
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar47 = CONCAT44(&uStack_ae8,uVar13);
                  uVar44 = CONCAT44(uVar12,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  if (iStack_b18 == 0) goto LAB_001cce40;
                  uStack_b4c = 0;
                  uStack_b5c = uVar28;
                  uStack_b58 = uVar12;
                  uStack_b54 = uVar13;
                  uStack_b50 = uVar9;
                  FrUIText::Set(uVar9,iStack_b18,*puStack_b38,uStack_b1c,puVar31);
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar47 = CONCAT44(&uStack_ae8,uVar13);
                  uVar44 = CONCAT44(uVar12,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  if (puVar16[0x10] == 0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(puVar16[0x10],3,0);
                  uVar28 = uStack_b3c;
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar41 = CONCAT44(uStack_b40,uStack_b3c);
                  uVar5 = CONCAT44(uStack_b40,puVar16);
                  uVar4 = CONCAT44(uStack_b40,puVar16);
                  uVar3 = CONCAT44(uStack_b40,puVar16);
                  uVar2 = CONCAT44(uStack_b40,puVar16);
                  uVar47 = CONCAT44(&uStack_ae8,uVar13);
                  uVar44 = CONCAT44(uStack_b40,puVar16);
                  uVar45 = uVar41;
                  if (puVar16[0xf] == 0) goto LAB_001cce40;
                  uVar17 = puVar16[0x10];
                  UIImage::get_Rect(&uStack_af8,puVar16[0xf],0);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = uVar2;
                  if (uVar17 == 0) goto LAB_001cce40;
                  uStack_b5c = uStack_aec;
                  uStack_b58 = 0;
                  FrUIText::set_Rect(uVar17,uStack_af8,uStack_af4,uStack_af0);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  iVar10 = *(int *)(uVar28 + 100);
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = uVar3;
                  if (iVar10 == 0) goto LAB_001cce40;
                  uStack_b5c = *(uint *)(iVar10 + 0x68);
                  uStack_b58 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar16,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar16,0,0);
                  UIControl::set_Enable(puVar16,0,0);
                  uStack_afc = 0;
                  uStack_b00 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_b00,0xc1a00000,0,0);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  puVar16[0x11] = uStack_b00;
                  puVar16[0x12] = uStack_afc;
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = uVar4;
                  if (puVar16[0xf] == 0) goto LAB_001cce40;
                  UIImage::get_Rect(&uStack_b10,puVar16[0xf],0);
                  uStack_b5c = uStack_b04;
                  uStack_b58 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar16,uStack_b10,uStack_b0c,uStack_b08);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  uVar46 = CONCAT44(uStack_a74,uStack_a80);
                  uVar47 = (ulonglong)uVar17 << 0x20;
                  uVar44 = uVar5;
                  if (*(int *)(uVar28 + 100) == 0) goto LAB_001cce40;
                  func_0x00e97d5c(&uStack_a98,0x11);
                  (*(code *)*puStack_a94)(uStack_a98,puVar16);
                  uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                  puVar31 = (undefined4 *)((int)puStack_b20 + 1);
                }
                uVar47 = (ulonglong)uVar17 << 0x20;
                uVar44 = CONCAT44(iVar10,puVar16);
                if (uVar17 != 0) {
                  UIComboBox::SetSelection(uVar17,*(int *)(iStack_b14 + 0xc) + -1,0);
                  return;
                }
              }
            }
            else {
              uVar47 = CONCAT44(iVar10,iVar27);
              uVar45 = CONCAT44(uStack_b40,uStack_b3c);
              if (iVar27 != 0) {
                UIComboBox::SetComboBox(iVar27,0,0);
                iVar27 = *(int *)(uVar17 + 100);
                iStack_b18 = UnityEngine.Rect::get_x(&uStack_aa8,0);
                uVar18 = UnityEngine.Rect::get_y(&uStack_aa8,0);
                puVar31 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_aa8,0);
                uStack_b1c = UnityEngine.Rect::get_width(&uStack_aa8,0);
                uVar12 = UnityEngine.Rect::get_height(&uStack_aa8,0);
                uVar46 = CONCAT44(uStack_a74,uStack_a80);
                uVar28 = uVar17;
                uVar47 = (ulonglong)uVar18 << 0x20;
                uVar44 = CONCAT44(iVar30,&uStack_aa8);
                uVar45 = CONCAT44(uStack_b40,uStack_b3c);
                if (iVar27 != 0) {
                  uVar44 = FloatVectorAdd(CONCAT44(uVar18,uVar18),CONCAT44(puVar31,puVar31),2);
                  uVar9 = (undefined4)uVar44;
                  uVar44 = FixedToFP(CONCAT44((int)((ulonglong)uVar44 >> 0x20),
                                              *(undefined4 *)(iStack_b14 + 0xc)),0,0,0,0x20);
                  uVar44 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar44,2,0x20);
                  uStack_b5c = (uint)uVar44;
                  goto LAB_001ccbc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uStack_b40 = (undefined4)((ulonglong)uVar45 >> 0x20);
  uStack_b3c = (uint)uVar45;
  uStack_a74 = (undefined4)(uVar46 >> 0x20);
  uStack_a80 = (undefined4)uVar46;
  plVar37 = (longlong *)(uVar47 >> 0x20);
  lVar48 = func_0x00e899f0();
  uVar17 = (uint)((ulonglong)lVar48 >> 0x20);
  plVar19 = (longlong *)lVar48;
  uStack_b60 = 0x1cce45;
  uStack_b84 = in_q4._0_8_;
  puVar16 = (undefined4 *)0x141e2f8;
  uStack_c2c = extraout_r2_01;
  uStack_c28 = uVar17;
  puStack_b7c = puVar31;
  uStack_b6c = uVar28;
  pppppiStack_b64 = &ppppiStack_a70;
  if (cRam0141e2f8 == '\0') {
    uStack_b78 = (int)uVar44;
    uStack_b74 = (int)uVar47;
    uStack_b70 = (int)((ulonglong)uVar44 >> 0x20);
    plStack_b68 = plVar37;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar47 = CONCAT44(plStack_b68,uStack_b74);
    uVar44 = CONCAT44(uStack_b70,uStack_b78);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f8 = '\x01';
  }
  plStack_b68 = (longlong *)(uVar47 >> 0x20);
  uStack_b74 = (undefined4)uVar47;
  uStack_b70 = (undefined4)((ulonglong)uVar44 >> 0x20);
  uStack_b78 = (undefined4)uVar44;
  uStack_ba8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ba4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ba0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar31 = &uStack_b9c;
  uStack_b9c = 0;
  uStack_bac = 0;
  uVar28 = extraout_r2_01;
  uStack_b98 = uStack_ba8;
  uStack_b94 = uStack_ba4;
  uStack_b90 = uStack_ba0;
  if ((int)plVar19[0xd] != 0) {
    UIComboBox::Clear((int)plVar19[0xd],0);
    iVar10 = Res2DManager::GetInstance(0,0);
    uVar47 = CONCAT44(plStack_b68,uStack_b74);
    uVar44 = CONCAT44(uStack_b70,uStack_b78);
    if (iVar10 != 0) {
      puVar16 = *(undefined4 **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && puVar16 != (undefined4 *)0x0) {
      if ((uint)puVar16[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar47 = CONCAT44(plStack_b68,uStack_b74);
      uVar44 = CONCAT44(uStack_b70,uStack_b78);
      if (uVar17 != 0) {
        uVar18 = *(uint *)(uVar17 + 0xc);
        plVar37 = (longlong *)puVar16[9];
        if (uVar18 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar18 = *(uint *)(uVar17 + 0xc);
        }
        if (uVar18 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar47 = CONCAT44(plStack_b68,uStack_b74);
        uVar44 = CONCAT44(uStack_b70,uStack_b78);
        if (plVar37 != (longlong *)0x0) {
          puVar16 = &uStack_bbc;
          uStack_c4c = (uint)*(byte *)(uVar17 + 0x12);
          uStack_c48 = 0;
          UnitUI::GetModulePositionRect(puVar16,plVar37,0,*(undefined1 *)(uVar17 + 0x11));
          uStack_b9c = uStack_bbc;
          uStack_b98 = uStack_bb8;
          uStack_b94 = uStack_bb4;
          uStack_b90 = uStack_bb0;
          uVar9 = UnityEngine.Rect::get_y(puVar31,0);
          uVar47 = CONCAT44(plStack_b68,uStack_b74);
          uVar44 = CONCAT44(uStack_b70,uStack_b78);
          if (extraout_r2_01 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            uVar9 = UnityEngine.Rect::get_height(&uStack_b9c,0);
            uVar47 = CONCAT44(plStack_b68,uStack_b74);
            uVar44 = CONCAT44(uStack_b70,uStack_b78);
            puVar31 = *(undefined4 **)(plVar19 + 0xd);
            uVar41 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar41 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar41,2,0x20);
            uVar41 = FloatVectorSub(in_q4._0_8_,uVar41,2,0x20);
            plStack_c1c = plVar37;
            if (10.0 <= (float)uVar41) {
              uStack_c08 = UnityEngine.Rect::get_x(&uStack_b9c,0);
              iStack_c10 = UnityEngine.Rect::get_y(&uStack_b9c,0);
              puVar16 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_b9c,0);
              plStack_c0c = (longlong *)UnityEngine.Rect::get_width(&uStack_b9c,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_b9c,0);
              uVar47 = CONCAT44(plStack_b68,uStack_b74);
              uVar44 = CONCAT44(uStack_b70,uStack_b78);
              plVar37 = plVar19;
              lVar48 = CONCAT44(uVar17,&uStack_b9c);
              if (puVar31 != (undefined4 *)0x0) {
                uVar44 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_01 + 0xc)),0,
                                   0,0,0x20);
                uStack_c48 = 0;
                uVar41 = FloatVectorMult(CONCAT44(puVar16,puVar16),uVar44,2,0x20);
                uVar41 = FloatVectorSub(CONCAT44(iStack_c10,iStack_c10),uVar41,2,0x20);
                uVar44 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar44,2,0x20);
                uStack_c4c = (uint)uVar44;
                UIComboBox::SetClipRect(uStack_c4c,puVar31,uStack_c08,(int)uVar41,plStack_c0c);
LAB_001cd092:
                iStack_c20 = extraout_r2_01 + 0x10;
                uVar18 = 0;
                puStack_c18 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_c14 = (int *)PTR_DAT_0127ccd8;
                puStack_c24 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  puVar16 = *(undefined4 **)(plVar37 + 0xd);
                  if (*(int *)(uVar28 + 0xc) <= (int)uVar18) break;
                  uStack_c08 = uVar18;
                  puVar31 = (undefined4 *)func_0x00e919f4(*puStack_c18);
                  UIComboBox.UIItemIcon::_ctor(puVar31,puVar16,0);
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (puVar31 == (undefined4 *)0x0) goto LAB_001cd2d6;
                  uVar18 = *(uint *)(uVar17 + 0xc);
                  iVar10 = puVar31[0xf];
                  if (uVar18 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar18 = *(uint *)(uVar17 + 0xc);
                  }
                  if (uVar18 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  puVar16 = (undefined4 *)0x0;
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (iVar10 == 0) goto LAB_001cd2d6;
                  uStack_c4c = 0;
                  UIImage::AddObject(iVar10,plStack_c1c,*(undefined1 *)(uVar17 + 0x11),
                                     *(undefined1 *)(uVar17 + 0x13));
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  puVar16 = (undefined4 *)puVar31[0xf];
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_bcc,puVar16,0);
                  uStack_c4c = uStack_bc0;
                  uStack_c48 = 0;
                  UIImage::set_Rect(puVar16,uStack_bcc,uStack_bc8,uStack_bc4);
                  iStack_c10 = puVar31[0x10];
                  if (*(uint *)(uVar28 + 0xc) <= uStack_c08) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *piStack_c14;
                  plStack_c0c = plVar37;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_c14;
                  }
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (puVar31[0xf] == 0) goto LAB_001cd2d6;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  puVar16 = &uStack_bdc;
                  uVar13 = *(undefined4 *)(iVar10 + 0xf4);
                  uVar28 = *(uint *)(iVar10 + 0xf8);
                  uVar12 = *(undefined4 *)(iVar10 + 0xfc);
                  plVar37 = *(longlong **)(iVar10 + 0x100);
                  UIImage::get_Rect(puVar16,puVar31[0xf],0);
                  uStack_bac = uStack_bdc;
                  uStack_ba8 = uStack_bd8;
                  uStack_ba4 = uStack_bd4;
                  uStack_ba0 = uStack_bd0;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_bac,0);
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = CONCAT44(uVar13,uVar12);
                  if (iStack_c10 == 0) goto LAB_001cd2d6;
                  uStack_c3c = 0;
                  uStack_c4c = uVar28;
                  uStack_c48 = uVar12;
                  plStack_c44 = plVar37;
                  uStack_c40 = uVar9;
                  FrUIText::Set(uVar9,iStack_c10,*puStack_c24,
                                *(undefined4 *)(iStack_c20 + uStack_c08 * 4),uVar13);
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = CONCAT44(uVar13,uVar12);
                  if (puVar31[0x10] == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(puVar31[0x10],3,0);
                  uVar17 = uStack_c28;
                  uVar28 = uStack_c2c;
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = CONCAT44(uStack_c28,uVar12);
                  if (puVar31[0xf] == 0) goto LAB_001cd2d6;
                  puVar16 = (undefined4 *)puVar31[0x10];
                  UIImage::get_Rect(&uStack_bec,puVar31[0xf],0);
                  plVar37 = plStack_c0c;
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (puVar16 == (undefined4 *)0x0) goto LAB_001cd2d6;
                  uStack_c4c = uStack_be0;
                  uStack_c48 = 0;
                  FrUIText::set_Rect(puVar16,uStack_bec,uStack_be8,uStack_be4);
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  iVar10 = (int)plVar37[0xd];
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (iVar10 == 0) goto LAB_001cd2d6;
                  uStack_c4c = *(uint *)(iVar10 + 0x68);
                  uStack_c48 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar31,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar31,0,0);
                  UIControl::set_Enable(puVar31,0,0);
                  uStack_bf0 = 0;
                  uStack_bf4 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_bf4,0xc1700000,0,0);
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  puVar31[0x11] = uStack_bf4;
                  puVar31[0x12] = uStack_bf0;
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if (puVar31[0xf] == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_c04,puVar31[0xf],0);
                  uStack_c4c = uStack_bf8;
                  uStack_c48 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar31,uStack_c04,uStack_c00,uStack_bfc);
                  uVar47 = CONCAT44(plStack_b68,uStack_b74);
                  uVar44 = CONCAT44(uStack_b70,uStack_b78);
                  lVar48 = (ulonglong)uVar17 << 0x20;
                  if ((int)plVar37[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_b8c,0x11);
                  (*(code *)*puStack_b88)(uStack_b8c,puVar31);
                  uVar18 = uStack_c08 + 1;
                }
                lVar48 = (ulonglong)uVar17 << 0x20;
                if (puVar16 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar16,0,0);
                  return;
                }
              }
            }
            else if (puVar31 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar31,0,0);
              puVar31 = &uStack_b9c;
              lVar6 = plVar19[0xd];
              plStack_c0c = plVar19;
              uStack_c08 = UnityEngine.Rect::get_x(puVar31,0);
              uVar9 = UnityEngine.Rect::get_y(puVar31,0);
              puVar16 = (undefined4 *)UnityEngine.Rect::get_height(puVar31,0);
              iStack_c10 = UnityEngine.Rect::get_width(puVar31,0);
              uVar12 = UnityEngine.Rect::get_height(puVar31,0);
              uVar47 = CONCAT44(plStack_b68,uStack_b74);
              uVar44 = CONCAT44(uStack_b70,uStack_b78);
              plVar37 = (longlong *)0x0;
              lVar48 = CONCAT44(uVar17,uVar9);
              if ((int)lVar6 != 0) {
                uVar41 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(puVar16,puVar16),2);
                uStack_c48 = 0;
                uVar44 = FixedToFP(CONCAT44((int)((ulonglong)uVar41 >> 0x20),
                                            *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
                uVar44 = FloatVectorMult(CONCAT44(uVar12,uVar12),uVar44,2,0x20);
                uStack_c4c = (uint)uVar44;
                UIComboBox::SetClipRect(uStack_c4c,(int)lVar6,uStack_c08,(int)uVar41,iStack_c10);
                plVar37 = plStack_c0c;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  plStack_b68 = (longlong *)(uVar47 >> 0x20);
  uStack_b74 = (undefined4)uVar47;
  uStack_b70 = (undefined4)((ulonglong)uVar44 >> 0x20);
  uStack_b78 = (undefined4)uVar44;
  iVar10 = (int)lVar48;
  iVar30 = func_0x00e899f0();
  uStack_c50 = 0x1cd2db;
  uStack_c90 = in_q4._0_8_;
  uStack_c88 = in_q4._8_8_;
  uStack_cbc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cb8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cb4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar35 = &uStack_ca0;
  puVar22 = &uStack_cb0;
  puVar40 = &uStack_cc0;
  lStack_cd0 = (ulonglong)uStack_cbc << 0x20;
  uStack_cc8 = CONCAT44(uStack_cb4,uStack_cb8);
  uStack_ca0 = 0;
  uStack_cb0 = 0;
  uStack_cc0 = 0;
  uStack_cac = uStack_cbc;
  uStack_ca8 = uStack_cb8;
  uStack_ca4 = uStack_cb4;
  uStack_c9c = uStack_cbc;
  uStack_c98 = uStack_cb8;
  uStack_c94 = uStack_cb4;
  uStack_c80 = unaff_d10;
  puStack_c6c = puVar31;
  uStack_c68 = (int)((ulonglong)lVar48 >> 0x20);
  uStack_c64 = uVar28;
  puStack_c60 = puVar16;
  iStack_c5c = iVar10;
  plStack_c58 = plVar37;
  ppppppiStack_c54 = &pppppiStack_b64;
  iVar27 = Res2DManager::GetInstance(0,0);
  if (iVar27 != 0) {
    iVar10 = *(int *)(iVar27 + 0x1c);
  }
  if (iVar27 != 0 && iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar30 + 0x7c) != 0) {
      iVar10 = *(int *)(iVar10 + 0x24);
      plVar37 = (longlong *)0x0;
      uStack_d40 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar30 + 0x7c),iVar10,3,9);
      if (*(int *)(iVar30 + 0x7c) != 0) {
        uStack_d40 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar30 + 0x7c),iVar10,3,8);
        iVar10 = *(int *)(iVar30 + 0x7c);
        iVar27 = extraout_r1_01;
        if (iVar10 != 0) {
          iVar27 = *(int *)(iVar10 + 0x54);
        }
        if (iVar10 != 0 && iVar27 != 0) {
          plVar37 = (longlong *)&uStack_ce0;
          UIImage::get_Rect(plVar37,iVar27,0);
          uStack_ca0 = uStack_ce0;
          uStack_c9c = uStack_cdc;
          uStack_c98 = uStack_cd8;
          uStack_c94 = uStack_cd4;
          uVar41 = UnityEngine.Rect::get_x(puVar35,0);
          iVar27 = (int)((ulonglong)uVar41 >> 0x20);
          puVar35 = (undefined4 *)uVar41;
          iVar20 = *(int *)(iVar30 + 0x7c);
          if (iVar20 != 0) {
            iVar27 = *(int *)(iVar20 + 0x54);
          }
          if (iVar20 != 0 && iVar27 != 0) {
            plVar37 = (longlong *)&uStack_cf0;
            UIImage::get_Rect(plVar37,iVar27,0);
            uStack_cb0 = uStack_cf0;
            uStack_cac = uStack_cec;
            uStack_ca8 = uStack_ce8;
            uStack_ca4 = uStack_ce4;
            uVar41 = UnityEngine.Rect::get_y(puVar22,0);
            iVar27 = (int)((ulonglong)uVar41 >> 0x20);
            puVar22 = (undefined4 *)uVar41;
            iVar20 = *(int *)(iVar30 + 0x7c);
            if (iVar20 != 0) {
              iVar27 = *(int *)(iVar20 + 0x54);
            }
            if (iVar20 != 0 && iVar27 != 0) {
              plVar37 = (longlong *)&uStack_d00;
              UIImage::get_Rect(plVar37,iVar27,0);
              uStack_cc0 = uStack_d00;
              uStack_cbc = uStack_cfc;
              uStack_cb8 = uStack_cf8;
              uStack_cb4 = uStack_cf4;
              uVar9 = UnityEngine.Rect::get_width(puVar40,0);
              iVar20 = *(int *)(iVar30 + 0x7c);
              iVar27 = 0;
              if (iVar20 != 0) {
                iVar27 = *(int *)(iVar20 + 0x54);
              }
              if (iVar20 != 0 && iVar27 != 0) {
                plVar37 = &lStack_d10;
                unaff_d10 = CONCAT44(uVar9,uVar9);
                auVar42._8_8_ = in_q4._8_8_;
                auVar42._4_4_ = puVar35;
                auVar42._0_4_ = puVar35;
                puVar35 = (undefined4 *)0x0;
                UIImage::get_Rect(plVar37,iVar27,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar42._0_8_,0x3f8000003f800000,2);
                lStack_cd0 = lStack_d10;
                uStack_cc8 = uStack_d08;
                uStack_d40 = UnityEngine.Rect::get_height(&lStack_cd0,0);
                uStack_d3c = 0;
                UISliderSwitch::SetClipRect(iVar10,in_q4._0_4_,puVar22,in_q4._8_4_);
                iVar10 = *(int *)(iVar30 + 0x7c);
                iVar27 = extraout_r1_02;
                if (iVar10 != 0) {
                  iVar27 = *(int *)(iVar10 + 0x54);
                }
                if (iVar10 != 0 && iVar27 != 0) {
                  plVar37 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_d20,iVar27,0);
                  uStack_d40 = uStack_d20;
                  uStack_d3c = uStack_d1c;
                  uStack_d38 = uStack_d18;
                  uStack_d34 = uStack_d14;
                  uStack_d30 = 0;
                  UISliderSwitch::SetScroller(iVar10,0,0x42860000,0x42860000);
                  if (*(int *)(iVar30 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar30 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar27 = func_0x00e899f0();
  uStack_d44 = 0x1cd48d;
  puVar31 = (undefined4 *)0x141e2e0;
  iStack_d54 = iVar30;
  iStack_d50 = iVar10;
  plStack_d4c = plVar37;
  pppppppuStack_d48 = &ppppppiStack_c54;
  if (cRam0141e2e0 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
    iVar10 = GameMode::IsCoopMode(iVar10,*(undefined4 *)(iVar27 + 0xd0),0);
    if (iVar10 == 1) {
      if (*(int *)(iVar27 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar27 + 0x5c),1,0);
        if (*(int *)(iVar27 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar27 + 0x5c),1,0);
          if (*(int *)(iVar27 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar27 + 100),1,0);
            if (*(int *)(iVar27 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar27 + 100),1,0);
              if (*(int *)(iVar27 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar27 + 0x60),0,0);
                if (*(int *)(iVar27 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar27 + 0x60),0,0);
                  if (*(int *)(iVar27 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar27 + 0x60),3,0);
                    if (*(int *)(iVar27 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar27 + 0x68),0,0);
                      if (*(int *)(iVar27 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar27 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar27 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar27 + 0x7c),0,0);
                          iVar10 = *(int *)(iVar27 + 0x78);
                          if (iVar10 != 0) {
                            uVar26 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar10 + 0x20) = uVar26;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar27 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar27 + 0x60),1,0);
      if (*(int *)(iVar27 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar27 + 0x60),1,0);
        if (*(int *)(iVar27 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar27 + 0x5c),0,0);
          if (*(int *)(iVar27 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar27 + 0x5c),0,0);
            if (*(int *)(iVar27 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar27 + 0x5c),3,0);
              if (*(int *)(iVar27 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar27 + 100),0,0);
                if (*(int *)(iVar27 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar27 + 100),0,0);
                  if (*(int *)(iVar27 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar27 + 100),3,0);
                    if (*(int *)(iVar27 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar27 + 0x68),1,0);
                      if (*(int *)(iVar27 + 0x6c) != 0) {
                        puVar31 = (undefined4 *)0x1;
                        UIControl::set_Visible(*(int *)(iVar27 + 0x6c),1,0);
                        if ((*(uint *)(iVar27 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar27 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar27 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar27 + 0x68),0,0);
                            iVar10 = *(int *)(iVar27 + 0x68);
                            if (iVar10 != 0) {
                              uVar9 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar10 = *(int *)(iVar27 + 0x68);
                          if (iVar10 != 0) {
                            uVar9 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar10,uVar9,0);
                            if (*(int *)(iVar27 + 0x68) != 0) {
                              iVar10 = UIComboBox::GetSelectIndex(*(int *)(iVar27 + 0x68),0);
                              puVar15 = PTR_DAT_0127ed14;
                              iVar30 = *(int *)PTR_DAT_0127ed14;
                              if (iVar10 == 0) {
                                if (((*(ushort *)(iVar30 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar30 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar30 = *(int *)puVar15;
                                }
                                plVar37 = (longlong *)PTR_DAT_0127ccd8;
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                puVar31 = *(undefined4 **)(*(int *)(iVar30 + 0x50) + 0x20);
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar10 = *(int *)plVar37;
                                }
                                uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar30 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar30 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar30 = *(int *)puVar15;
                                }
                                plVar37 = (longlong *)PTR_DAT_0127ccd8;
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                puVar31 = *(undefined4 **)(*(int *)(iVar30 + 0x50) + 0x20);
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar10 = *(int *)plVar37;
                                }
                                uVar9 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar27,puVar31,uVar9);
                              if ((9 < *(uint *)(iVar27 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar27 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar27 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar27 + 0x7c),1,0);
                                iVar10 = *(int *)(iVar27 + 0x78);
                                if (iVar10 != 0) {
                                  uVar26 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar21 = (undefined4 *)func_0x00e899f0();
  uStack_d58 = 0x1cd799;
  puVar16 = (undefined4 *)0x141e2cc;
  puStack_dec = puVar21;
  puStack_d74 = puVar35;
  puStack_d70 = puVar40;
  puStack_d6c = puVar22;
  iStack_d68 = iVar27;
  puStack_d64 = puVar31;
  plStack_d60 = plVar37;
  pppppppuStack_d5c = &pppppppuStack_d48;
  if (cRam0141e2cc == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e2cc = '\x01';
  }
  uStack_d98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_d94 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puStack_d90 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8c = 0;
  puStack_d9c = (undefined4 *)0x0;
  puVar38 = puVar21;
  uStack_d88 = uStack_d98;
  puStack_d84 = puStack_d94;
  puStack_d80 = puStack_d90;
  if (puVar21[0x24] != 0) {
    UISliderNetStage::Clear(puVar21[0x24],0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      puVar16 = *(undefined4 **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && puVar16 != (undefined4 *)0x0) {
      if ((uint)puVar16[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar16 = (undefined4 *)puVar16[9];
      puVar21[0x27] = 0;
      puVar31 = (undefined4 *)PTR_DAT_0127cb44;
      puStack_de0 = puVar16;
      if (puVar21[0x34] == 2) {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar31;
        }
        piVar29 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
        iVar10 = *piVar29;
      }
      else {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (puVar21[0x34] == 1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *puVar31;
          }
          piVar29 = (int *)(*(int *)(iVar10 + 0x50) + 100);
          iVar10 = *piVar29;
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *puVar31;
          }
          piVar29 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
          iVar10 = *piVar29;
        }
      }
      puVar21[0x27] = iVar10;
      puVar15 = PTR_DAT_0127d3a0;
      iStack_de8 = *piVar29;
      if (0 < iStack_de8) {
        puVar16 = (undefined4 *)0x0;
        puStack_df0 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_df4 = (int *)PTR_DAT_0127cb44;
        piStack_dfc = (int *)PTR_DAT_0127cb14;
        piStack_df8 = (int *)PTR_DAT_0127ccd8;
        do {
          puVar31 = (undefined4 *)0x0;
          puVar22 = (undefined4 *)func_0x00e919f4(*puStack_df0);
          UISliderNetStage.UIStageIcon::_ctor(puVar22,0);
          puVar35 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar15);
          UIImage::_ctor(puVar35,0);
          puVar38 = puVar21;
          puVar40 = (undefined4 *)puVar15;
          if (puVar22 == (undefined4 *)0x0) goto LAB_001cdd18;
          puVar22[0x11] = puVar35;
          puVar38 = (undefined4 *)puVar21[0x34];
          puStack_de4 = puVar16;
          puVar23 = (undefined4 *)___modsi3(puVar16,puVar21[0x27]);
          puVar16 = puVar23;
          if (puVar38 == (undefined4 *)0x1) {
            if (puVar35 == (undefined4 *)0x0) goto LAB_001cdd18;
            uVar9 = 4;
          }
          else if (puVar38 == (undefined4 *)0x2) {
            if (puVar35 == (undefined4 *)0x0) goto LAB_001cdd18;
            uVar9 = 5;
          }
          else {
            if (puVar35 == (undefined4 *)0x0) goto LAB_001cdd18;
            uVar9 = 6;
          }
          puStack_e14 = (undefined4 *)0x0;
          UIImage::AddObject(puVar35,puStack_de0,uVar9,puVar23);
          iVar10 = puVar22[0x11];
          puVar38 = (undefined4 *)0x0;
          puVar35 = (undefined4 *)puVar15;
          if (iVar10 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_dac,iVar10,0);
          puVar40 = (undefined4 *)0x0;
          puStack_e14 = puStack_da0;
          uStack_e10 = 0;
          UIImage::set_Rect(iVar10,uStack_dac,uStack_da8,uStack_da4);
          iVar10 = func_0x00e919f4(*(undefined4 *)puVar15);
          UIImage::_ctor(iVar10,0);
          puVar22[0xf] = iVar10;
          puVar31 = puVar23;
          puVar38 = (undefined4 *)0x0;
          if (iVar10 == 0) goto LAB_001cdd18;
          puStack_e14 = (undefined4 *)0x0;
          UIImage::AddObject(iVar10,puStack_de0,0,0x60);
          puVar16 = puStack_de4;
          iVar10 = puVar22[0xf];
          puVar38 = (undefined4 *)0x0;
          if (iVar10 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_dbc,iVar10,0);
          puStack_e14 = puStack_db0;
          uStack_e10 = 0;
          UIImage::set_Rect(iVar10,uStack_dbc,uStack_db8,uStack_db4);
          puVar21 = puStack_dec;
          *(undefined1 *)(puVar22 + 0x10) = 0;
          iVar10 = puStack_dec[0x34];
          puVar38 = puVar21;
          if (iVar10 == 1) {
            iVar10 = *piStack_df4;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *piStack_df4;
            }
            if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) <= (int)puVar23) {
LAB_001cdace:
              iVar10 = puVar21[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_dfc + 0xad) & 1) != 0) && (*(int *)(*piStack_dfc + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 == 0) goto LAB_001cdd18;
            iVar10 = GameApp::GetUserState(iVar10,0);
            if (iVar10 == 0) goto LAB_001cdd18;
            piVar29 = (int *)UserState::GetStageState(iVar10,0);
            if (piVar29 == (int *)0x0) goto LAB_001cdd18;
            if (*(char *)((int)piVar29 +
                         (int)puVar23 * *(int *)(*piVar29 + 0x80) * *(int *)(piVar29[2] + 8) + 0x10)
                != '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(puVar22 + 0x10) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar10 == 9) {
              iVar10 = *piStack_df8;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *piStack_df8;
              }
              iVar10 = IsUnlockMapForVS(*(int *)(iVar10 + 0x50),puVar23,
                                        *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xb8));
              if (iVar10 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(puVar22,puVar23,0);
          if (puVar22[0x11] == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_dcc,puVar22[0x11],0);
          puStack_e14 = puStack_dc0;
          uStack_e10 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(puVar22,uStack_dcc,uStack_dc8,uStack_dc4);
          puVar31 = &uStack_d7c;
          func_0x00e97d5c(puVar31,0xe,puVar22);
          (*(code *)*puStack_d78)(uStack_d7c);
          if (puVar21[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(puVar31,0x11);
          (*(code *)*puStack_d78)(uStack_d7c,puVar22);
          puVar16 = (undefined4 *)((int)puVar16 + 1);
        } while ((int)puVar16 < iStack_de8);
      }
      puVar38 = puVar21;
      puVar22 = puVar21;
      if (puStack_de0 != (undefined4 *)0x0) {
        puStack_e14 = (undefined4 *)0x2c;
        uStack_e10 = 0;
        UnitUI::GetModulePositionRect(&uStack_ddc,puStack_de0,0,0);
        uStack_d8c = uStack_ddc;
        uStack_d88 = uStack_dd8;
        puStack_d84 = puStack_dd4;
        puStack_d80 = puStack_dd0;
        puVar35 = (undefined4 *)UnityEngine.Rect::get_x(&uStack_d8c,0);
        puVar38 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_d8c,0);
        puVar31 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_d8c,0);
        puVar40 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_d8c,0);
        uStack_e10 = 0;
        puStack_e14 = puVar40;
        UnityEngine.Rect::_ctor(&puStack_d9c,puVar35,puVar38,puVar31);
        puVar23 = puStack_d90;
        puVar16 = puVar21;
        if (puVar21[0x24] != 0) {
          puStack_e14 = puStack_d90;
          uStack_e10 = 0;
          UISliderNetStage::SetClipRect(puVar21[0x24],puStack_d9c,uStack_d98,puStack_d94);
          puVar8 = puStack_d94;
          puVar38 = (undefined4 *)0x0;
          puVar40 = puVar23;
          if (puVar21[0x24] != 0) {
            uVar41 = FixedToFP(CONCAT44(iStack_de8,iStack_de8),0,0,0,0x20);
            puStack_e14 = puStack_d9c;
            uStack_e10 = uStack_d98;
            puStack_e0c = puStack_d94;
            uVar41 = FloatVectorMult(uVar41,CONCAT44(extraout_s1_07,uRam001cdd1c),2,0x20);
            puStack_e08 = puStack_d90;
            uStack_e04 = 0;
            UISliderNetStage::SetScroller(puVar21[0x24],0,(int)uVar41,0x43340000);
            puVar38 = (undefined4 *)PTR_DAT_0127cb44;
            iVar10 = puVar21[0x34];
            puVar31 = puVar21;
            if (iVar10 == 9) {
              iVar10 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *puVar38;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              iVar27 = *(int *)(iVar10 + 0x60);
              iVar30 = *(int *)(iVar10 + 100);
              bVar1 = ((char)iVar30 + (char)iVar27 + (char)*(undefined4 *)(iVar10 + 0x5c)) - 1;
              *(byte *)(puVar21 + 0x28) = bVar1;
              iVar10 = puVar21[0x24];
              puVar16 = puVar38;
              puVar38 = puVar8;
              if (iVar10 != 0) {
                puVar15 = (undefined *)(((uint)bVar1 - iVar27) - iVar30);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 2) {
              bVar1 = *(byte *)(puVar21 + 0x28);
              iVar10 = puVar21[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar16 = (undefined4 *)0x0;
              puVar31 = (undefined4 *)(uint)bVar1;
              if (iVar10 != 0) {
                puVar15 = (undefined *)
                          ((int)(uint)bVar1 - *(int *)(*(int *)(*puVar38 + 0x50) + 100));
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 1) {
              iVar10 = puVar21[0x24];
              puVar38 = puVar8;
              if (iVar10 != 0) {
                puVar15 = (undefined *)(uint)*(byte *)(puVar21 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar21 + 0x28);
              iVar10 = puVar21[0x24];
              iVar30 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar30 + 0xad) & 1) != 0) && (*(int *)(iVar30 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar30 = *puVar38;
              }
              puVar16 = (undefined4 *)0x0;
              puVar31 = (undefined4 *)(uint)bVar1;
              if (iVar10 != 0) {
                puVar15 = (undefined *)
                          ((int)(uint)bVar1 +
                          (-*(int *)(*(int *)(iVar30 + 0x50) + 100) -
                          *(int *)(*(int *)(iVar30 + 0x50) + 0x60)));
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar10,puVar15,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar30 = func_0x00e899f0();
  uStack_e28 = (uint)puVar16 | (uint)puVar38;
  uStack_e18 = 0x1cdd1d;
  uStack_e70 = in_q4._0_8_;
  uStack_e68 = in_q4._8_8_;
  iVar10 = 0x141e2d4;
  uStack_e60 = unaff_d10;
  uStack_e58 = unaff_d11;
  uStack_e50 = unaff_d12;
  uStack_e3c = unaff_d14;
  puStack_e34 = puVar35;
  puStack_e30 = puVar40;
  puStack_e2c = puVar22;
  puStack_e24 = puVar31;
  puStack_e20 = puVar38;
  pppppppuStack_e1c = &pppppppuStack_d5c;
  if (cRam0141e2d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e2d4 = '\x01';
  }
  uVar9 = 0;
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar43 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e88 = 0;
  uStack_e84 = uVar12;
  uStack_e80 = uVar13;
  uStack_e7c = uVar43;
  iVar27 = Res2DManager::GetInstance(0,0);
  if (iVar27 != 0) {
    iVar10 = *(int *)(iVar27 + 0x1c);
  }
  iVar20 = iVar30;
  puVar31 = &uStack_e88;
  if (iVar27 != 0 && iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar38 = (undefined4 *)PTR_DAT_0127cb44;
    iVar27 = *(int *)(iVar10 + 0x24);
    if (*(int *)(iVar30 + 0xd0) == 2) {
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *puVar38;
      }
      piVar29 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
    }
    else {
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar30 + 0xd0) == 1) {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar38;
        }
        piVar29 = (int *)(*(int *)(iVar10 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar38;
        }
        piVar29 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
      }
    }
    iVar10 = 0;
    if (iVar27 != 0) {
      iStack_ec0 = *piVar29;
      uStack_ed0 = 0x5f;
      uStack_ecc = 0;
      UnitUI::GetModulePositionRect(&uStack_e98,iVar27,0,0);
      uStack_e88 = uStack_e98;
      uStack_e84 = uStack_e94;
      uStack_e80 = uStack_e90;
      uStack_e7c = uStack_e8c;
      iVar10 = UnityEngine.Rect::get_y(&uStack_e88,0);
      uVar24 = UnityEngine.Rect::get_height(&uStack_e88,0);
      puVar38 = &uStack_e98;
      if (*(int *)(iVar30 + 0x94) != 0) {
        uVar41 = CONCAT44(iVar10,iVar10);
        iVar27 = iStack_ec0 * 0x20 + -0x20;
        uVar44 = FloatVectorMult(CONCAT44(uVar24,uVar24),0x3f0000003f000000,2,0x20);
        iVar10 = 0;
        uVar45 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
        uVar41 = FloatVectorAdd(uVar41,uVar44,2);
        uVar44 = FloatVectorMult(uVar45,0x3f0000003f000000,2,0x20);
        uVar41 = FloatVectorSub(uVar41,uVar44,2,0x20);
        do {
          func_0x00e97d5c(&uStack_e78,0x14);
          iVar27 = (*(code *)*puStack_e74)(uStack_e78);
          if (iVar27 <= iVar10) {
            puVar31 = *(undefined4 **)(iVar30 + 0x94);
            puVar38 = *(undefined4 **)(iVar30 + 0x98);
            iVar10 = ConvertToUIIndex(iVar30,*(undefined1 *)(iVar30 + 0xa0));
            iVar20 = iVar30;
            if (puVar31 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_e78,0x1f,puVar31);
              iVar27 = (*(code *)*puStack_e74)(uStack_e78,iVar10);
              if (iVar27 != 0) {
                UIImage::get_Rect(&uStack_eb8,iVar27,0);
                if (puVar38 != (undefined4 *)0x0) {
                  uStack_ed0 = uStack_eac;
                  uStack_ecc = 0;
                  UIImage::set_Rect(puVar38,uStack_eb8,uStack_eb4,uStack_eb0);
                  return;
                }
              }
            }
            break;
          }
          iVar20 = iVar30;
          puVar38 = &uStack_e78;
          if (*(int *)(iVar30 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_e78,0x1f);
          iVar27 = (*(code *)*puStack_e74)(uStack_e78,iVar10);
          uStack_ebc = UnityEngine.Rect::get_x(&uStack_e88,0);
          uVar24 = UnityEngine.Rect::get_height(&uStack_e88,0);
          uVar44 = FloatVectorMult(CONCAT44(uVar24,uVar24),0xbf000000bf000000,2,0x20);
          uVar44 = FloatVectorAdd(uVar41,uVar44,2);
          uVar24 = UnityEngine.Rect::get_width(&uStack_e88,0);
          uStack_ed0 = UnityEngine.Rect::get_height(&uStack_e88,0);
          uStack_ecc = 0;
          uStack_ea8 = uVar9;
          uStack_ea4 = uVar12;
          uStack_ea0 = uVar13;
          uStack_e9c = uVar43;
          UnityEngine.Rect::_ctor(&uStack_ea8,uStack_ebc,(int)uVar44,uVar24);
          iVar20 = 0;
          puVar38 = (undefined4 *)0x0;
          puVar31 = &uStack_e78;
          if (iVar27 == 0) break;
          uStack_ed0 = uStack_e9c;
          uStack_ecc = 0;
          UIImage::set_Rect(iVar27,uStack_ea8,uStack_ea4,uStack_ea0);
          iVar20 = iVar30;
          if (*(int *)(iVar30 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_e78,0x1f);
          iVar27 = (*(code *)*puStack_e74)(uStack_e78,iVar10);
          puVar38 = &uStack_e78;
          if (iVar27 == 0) break;
          uVar41 = FloatVectorAdd(uVar41,0x4200000042000000,2);
          UIControl::set_Visible(iVar27,iVar10 < iStack_ec0,0);
          iVar10 = iVar10 + 1;
        } while (*(int *)(iVar30 + 0x94) != 0);
      }
    }
  }
  iVar30 = func_0x00e899f0();
  uStack_ed4 = 0x1cdfcb;
  pppppppuStack_ee8 = (undefined4 *******)puVar31;
  iStack_ee4 = iVar10;
  iStack_ee0 = iVar20;
  puStack_edc = puVar38;
  pppppppuStack_ed8 = &pppppppuStack_e1c;
  if (*(int *)(iVar30 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar30 + 0x60),0);
    if (*(int *)(iVar30 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar30 + 0x5c),0);
      if (*(int *)(iVar30 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar30 + 100),0);
        if (*(int *)(iVar30 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar30 + 0x68),0);
          if (*(int *)(iVar30 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar30 + 0x6c),0);
            if (*(int *)(iVar30 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar30 + 0xc0),0);
              if (*(int *)(iVar30 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar30 + 0xc4),0);
                iVar10 = *(int *)(iVar30 + 0xac);
                if (iVar10 != 0) {
                  for (uVar28 = 0; (int)uVar28 < (int)*(uint *)(iVar10 + 0xc); uVar28 = uVar28 + 1)
                  {
                    if (*(uint *)(iVar10 + 0xc) <= uVar28) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar27 = *(int *)(iVar10 + 0x10 + uVar28 * 4);
                    if (iVar27 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar27,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar10 = iStack_ee4;
  iVar27 = iStack_ee0;
  if (*(int *)(iVar30 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_ee0,0x1f);
    (*(code *)*puStack_edc)(iStack_ee0);
    return;
  }
  uVar41 = func_0x00e899f0(iVar30,0);
  iVar30 = (int)((ulonglong)uVar41 >> 0x20);
  iStack_ee4 = 0x8927f;
  iStack_ef0 = iVar10;
  iStack_eec = iVar27;
  pppppppuStack_ee8 = &pppppppuStack_ed8;
  if ((iVar30 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar30,(int)uVar41), *(int *)((int)uVar41 + 0x3c) == 0)) {
    iVar10 = func_0x00e899f0();
    UIControl::set_Visible(iVar10,1,0);
    *(undefined1 *)(iVar10 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_ef8,0x16);
  (*(code *)*puStack_ef4)(uStack_ef8,iVar30);
  return;
}



// void CreateRoomUI__ReviseNetStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c7aa4

void CreateRoomUI::ReviseNetStage(int param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  longlong *plVar19;
  longlong *plVar20;
  int iVar21;
  undefined4 uVar22;
  char cVar23;
  undefined1 uVar24;
  int iVar25;
  int extraout_r1;
  uint uVar26;
  uint extraout_r1_00;
  undefined4 *puVar27;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *puVar28;
  longlong *plVar29;
  undefined *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar30;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined1 in_q4 [16];
  undefined1 auVar31 [16];
  undefined4 uVar32;
  undefined8 unaff_d10;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  undefined4 uStack_768;
  undefined4 *puStack_764;
  int iStack_760;
  int iStack_75c;
  undefined4 *******pppppppuStack_758;
  int iStack_754;
  int iStack_750;
  undefined4 *puStack_74c;
  undefined4 *******pppppppuStack_748;
  undefined4 uStack_744;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  int iStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 *puStack_6e4;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined4 *******pppppppuStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 *puStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  int *piStack_66c;
  int *piStack_668;
  int *piStack_664;
  undefined4 *puStack_660;
  undefined4 *puStack_65c;
  int iStack_658;
  int iStack_654;
  int iStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 *puStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 *puStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 *puStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 *puStack_5dc;
  int iStack_5d8;
  undefined4 uStack_5d4;
  longlong *plStack_5d0;
  undefined4 *******pppppppuStack_5cc;
  undefined4 uStack_5c8;
  int iStack_5c4;
  longlong *plStack_5c0;
  longlong *plStack_5bc;
  int ******ppppppiStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  longlong lStack_580;
  undefined8 uStack_578;
  undefined4 uStack_570;
  uint uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  uint uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  uint uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  longlong lStack_540;
  undefined8 uStack_538;
  undefined4 uStack_530;
  uint uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  uint uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  uint uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  int ******ppppppiStack_4c4;
  undefined4 uStack_4c0;
  uint uStack_4bc;
  longlong *plStack_4b8;
  longlong *plStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  int iStack_49c;
  int iStack_498;
  undefined4 *puStack_494;
  int iStack_490;
  longlong *plStack_48c;
  undefined4 *puStack_488;
  int *piStack_484;
  int iStack_480;
  longlong *plStack_47c;
  uint uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  uint uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  uint uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  uint uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined8 uStack_40c;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined8 uStack_3f4;
  undefined4 *puStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  uint uStack_3dc;
  longlong *plStack_3d8;
  int *****pppppiStack_3d4;
  undefined4 uStack_3d0;
  uint uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b0;
  uint uStack_3ac;
  undefined4 *puStack_3a8;
  int *piStack_3a4;
  int iStack_3a0;
  uint uStack_39c;
  undefined4 *puStack_398;
  int *piStack_394;
  undefined4 *puStack_390;
  undefined4 uStack_38c;
  int iStack_388;
  int iStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  uint uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  uint uStack_33c;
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
  undefined4 *puStack_304;
  undefined8 uStack_300;
  int iStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  int ****ppppiStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2b8;
  int iStack_2b4;
  undefined4 *puStack_2b0;
  int iStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 *puStack_2a4;
  int *piStack_2a0;
  int iStack_29c;
  undefined4 *puStack_298;
  uint uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  uint uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  uint uStack_24c;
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
  undefined4 uStack_218;
  undefined4 *puStack_214;
  undefined8 uStack_210;
  int iStack_208;
  undefined4 *puStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  int ***pppiStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1c8;
  int iStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  int *piStack_1b0;
  int iStack_1ac;
  undefined4 *puStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  uint uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined8 uStack_120;
  undefined *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  int **ppiStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e2e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e2e8 = '\x01';
  }
  puVar7 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
    iVar10 = UserState::GetNetStage(iVar10,0);
    puVar8 = PTR_DAT_0127cb44;
    if (*(int *)(param_1 + 0xd0) == 2) {
      iVar11 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar8;
      }
      iVar25 = *(int *)(iVar11 + 0x50);
      if (iVar10 < *(int *)(iVar25 + 0x60)) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar25 = *(int *)(*(int *)puVar8 + 0x50);
        }
        if (*(int *)(iVar25 + 100) <= iVar10) {
          return;
        }
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar11 = GameApp::GetUserState(iVar10,0);
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (iVar11 != 0) {
          cVar23 = *(char *)(*(int *)(*(int *)puVar8 + 0x50) + 100);
          goto UserState_SetNetStage;
        }
      }
    }
    else if (*(int *)(param_1 + 0xd0) == 1) {
      iVar11 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar8;
      }
      if (iVar10 < *(int *)(*(int *)(iVar11 + 0x50) + 100)) {
        return;
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 != 0) && (iVar11 = GameApp::GetUserState(iVar10,0), iVar11 != 0)) {
        cVar23 = '\0';
UserState_SetNetStage:
        *(char *)(iVar11 + 0x52) = cVar23;
        return;
      }
    }
    else {
      iVar11 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar8;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x60) + *(int *)(*(int *)(iVar11 + 0x50) + 100) <=
          iVar10) {
        return;
      }
      if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar11 = GameApp::GetUserState(iVar10,0);
        iVar10 = *(int *)puVar8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar8;
        }
        if (iVar11 != 0) {
          cVar23 = (char)*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x60) +
                   (char)*(undefined4 *)(*(int *)(iVar10 + 0x50) + 100);
          goto UserState_SetNetStage;
        }
      }
    }
  }
  puVar12 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x1cbcaf;
  puVar28 = (undefined4 *)0x141e2e4;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e2e4 == '\0') {
    uVar9 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e2e4 = '\x01';
  }
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5c = 0;
  uStack_6c = 0;
  uStack_7c = 0;
  uStack_4c = 0;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_60 = uStack_70;
  uStack_58 = uStack_78;
  uStack_54 = uStack_74;
  uStack_50 = uStack_70;
  uStack_48 = uStack_78;
  uStack_44 = uStack_74;
  uStack_40 = uStack_70;
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    puVar28 = *(undefined4 **)(iVar10 + 0x1c);
  }
  puVar14 = &uStack_4c;
  if (iVar10 != 0 && puVar28 != (undefined4 *)0x0) {
    if ((uint)puVar28[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar12[0x33] != 0) {
      unaff_r11 = puVar28[9];
      puVar28 = (undefined4 *)0x0;
      UISliderTab::Clear(puVar12[0x33],0);
      if (puVar12[0x33] != 0) {
        uStack_f8 = 0;
        UISliderTab::SetBackground(puVar12[0x33],unaff_r11,0,0x48);
        unaff_r10 = &uStack_4c;
        if (puVar12[0x33] != 0) {
          uStack_f8 = 0;
          UISliderTab::SetSlider(puVar12[0x33],unaff_r11,0,0x4d);
          unaff_r8 = (undefined *)puVar12[0x33];
          iVar10 = extraout_r1;
          if (unaff_r8 != (undefined *)0x0) {
            iVar10 = *(int *)(unaff_r8 + 0x54);
          }
          if (unaff_r8 != (undefined *)0x0 && iVar10 != 0) {
            puVar14 = &uStack_8c;
            UIImage::get_Rect(puVar14,iVar10,0);
            uStack_4c = uStack_8c;
            uStack_48 = uStack_88;
            uStack_44 = uStack_84;
            uStack_40 = uStack_80;
            uVar35 = UnityEngine.Rect::get_x(&uStack_4c,0);
            iVar10 = (int)((ulonglong)uVar35 >> 0x20);
            puVar28 = (undefined4 *)uVar35;
            iVar11 = puVar12[0x33];
            if (iVar11 != 0) {
              iVar10 = *(int *)(iVar11 + 0x54);
            }
            if (iVar11 != 0 && iVar10 != 0) {
              puVar14 = &uStack_9c;
              UIImage::get_Rect(puVar14,iVar10,0);
              uStack_5c = uStack_9c;
              uStack_58 = uStack_98;
              uStack_54 = uStack_94;
              uStack_50 = uStack_90;
              puVar13 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_5c,0);
              iVar11 = puVar12[0x33];
              iVar10 = 0;
              if (iVar11 != 0) {
                iVar10 = *(int *)(iVar11 + 0x54);
              }
              if (iVar11 != 0 && iVar10 != 0) {
                puStack_e4 = puVar13;
                UIImage::get_Rect(&uStack_ac,iVar10,0);
                uStack_6c = uStack_ac;
                uStack_68 = uStack_a8;
                uStack_64 = uStack_a4;
                uStack_60 = uStack_a0;
                uVar35 = UnityEngine.Rect::get_width(&uStack_6c,0);
                iVar10 = (int)((ulonglong)uVar35 >> 0x20);
                puVar14 = (undefined4 *)uVar35;
                iVar11 = puVar12[0x33];
                if (iVar11 != 0) {
                  iVar10 = *(int *)(iVar11 + 0x54);
                  puStack_e0 = puVar12;
                }
                if (iVar11 != 0 && iVar10 != 0) {
                  puVar12 = (undefined4 *)0x0;
                  UIImage::get_Rect(&uStack_bc,iVar10,0);
                  uStack_7c = uStack_bc;
                  uStack_78 = uStack_b8;
                  uStack_74 = uStack_b4;
                  uStack_70 = uStack_b0;
                  uStack_f8 = UnityEngine.Rect::get_height(&uStack_7c,0);
                  uStack_f4 = 0;
                  UISliderTab::SetClipRect(unaff_r8,puVar28,puStack_e4,puVar14);
                  puVar28 = (undefined4 *)PTR_DAT_0127ed14;
                  unaff_r8 = PTR_DAT_0127ccd8;
                  unaff_r10 = (undefined4 *)0x0;
                  puStack_e4 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar10 = *(int *)unaff_r8;
                    uVar26 = (uint)*(byte *)(iVar10 + 0xad);
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                       (uVar26 = *(uint *)(iVar10 + 0x60), uVar26 == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)unaff_r8;
                      uVar26 = extraout_r1_00;
                    }
                    puVar14 = puStack_e0;
                    if ((int)(uint)*(byte *)(*(int *)(iVar10 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    puVar14 = (undefined4 *)func_0x00e919f4(*puStack_e4);
                    UITab::_ctor(puVar14,0);
                    iVar10 = *puVar28;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *puVar28;
                    }
                    piVar15 = *(int **)(*(int *)(iVar10 + 0x50) + 0x34);
                    if (piVar15 == (int *)0x0 || puVar14 == (undefined4 *)0x0) goto LAB_001cc03e;
                    uStack_f8 = (uint)*(byte *)((int)piVar15 +
                                               *(int *)(piVar15[2] + 8) * (int)unaff_r10 *
                                               *(int *)(*piVar15 + 0x80) + 0x10);
                    uStack_f4 = 0;
                    UITab::AddObject(puVar14,0,unaff_r11,0);
                    piVar15 = *(int **)(*(int *)(*puVar28 + 0x50) + 0x34);
                    if (piVar15 == (int *)0x0) goto LAB_001cc03e;
                    uStack_f8 = (uint)*(byte *)((int)piVar15 +
                                               (*(int *)(piVar15[2] + 8) * (int)unaff_r10 + 1) *
                                               *(int *)(*piVar15 + 0x80) + 0x10);
                    uStack_f4 = 0;
                    UITab::AddObject(puVar14,1,unaff_r11,0);
                    UITab::GetObjectRect(&uStack_cc,puVar14,0,0);
                    uStack_f8 = uStack_c0;
                    uStack_f4 = 0;
                    UITab::set_Rect(puVar14,uStack_cc,uStack_c8,uStack_c4);
                    UIControl::set_Enable(puVar14,0,0);
                    if (puStack_e0[0x33] == 0) goto LAB_001cc03e;
                    func_0x00e97d5c(&uStack_3c,0x11);
                    (*(code *)*puStack_38)(uStack_3c,puVar14);
                    unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
                  }
                  puVar28 = (undefined4 *)puStack_e0[0x33];
                  if (puVar28 != (undefined4 *)0x0) {
                    uVar26 = puVar28[0x15];
                  }
                  if (puVar28 != (undefined4 *)0x0 && uVar26 != 0) {
                    puVar12 = (undefined4 *)0x0;
                    UIImage::get_Rect(&uStack_dc,uVar26,0);
                    uStack_f8 = uStack_dc;
                    uStack_f4 = uStack_d8;
                    uStack_f0 = uStack_d4;
                    uStack_ec = uStack_d0;
                    uStack_e8 = 0;
                    UISliderTab::SetScroller(puVar28,0,0x43250000,0x43250000);
                    iVar11 = puVar14[0x33];
                    iVar10 = 0;
                    if (iVar11 != 0) {
                      iVar10 = *(int *)(iVar11 + 0x3c);
                    }
                    if (iVar11 != 0 && iVar10 != 0) {
                      UIScroller::set_DeltaTime(iVar10,0x3c83126f,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = GameApp::GetInstance(0,0);
                      if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
                        iVar10 = GameMode::IsVSMode(iVar10,puVar14[0x34],0);
                        if (puVar14[0x33] != 0) {
                          UISliderTab::SetSelection(puVar14[0x33],iVar10 != 1,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc03e:
  uVar36 = func_0x00e899f0();
  puVar27 = (undefined4 *)(uVar36 >> 0x20);
  uVar26 = (uint)uVar36;
  uStack_fc = 0x1cc043;
  uStack_120 = in_q4._0_8_;
  puVar13 = (undefined4 *)0x141e2f0;
  uStack_1c8 = uVar26;
  iStack_1c4 = extraout_r2;
  puStack_118 = unaff_r8;
  puStack_114 = unaff_r10;
  uStack_110 = unaff_r11;
  puStack_10c = puVar28;
  puStack_108 = puVar12;
  puStack_104 = puVar14;
  ppiStack_100 = &piStack_1c;
  if (cRam0141e2f0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f0 = '\x01';
  }
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_138 = 0;
  uStack_148 = 0;
  iVar10 = extraout_r2;
  puVar12 = &uStack_138;
  uStack_134 = uStack_144;
  uStack_130 = uStack_140;
  uStack_12c = uStack_13c;
  if (*(int *)(uVar26 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(uVar26 + 0x60),0);
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      puVar13 = *(undefined4 **)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && puVar13 != (undefined4 *)0x0) {
      if ((uint)puVar13[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar27 != (undefined4 *)0x0) {
        uVar16 = puVar27[3];
        puVar28 = (undefined4 *)puVar13[9];
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = puVar27[3];
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar28 != (undefined4 *)0x0) {
          puVar13 = &uStack_158;
          uStack_1e8 = (uint)*(byte *)((int)puVar27 + 0x12);
          uStack_1e4 = 0;
          UnitUI::GetModulePositionRect(puVar13,puVar28,0,*(undefined1 *)((int)puVar27 + 0x11));
          uStack_138 = uStack_158;
          uStack_134 = uStack_154;
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uVar9 = UnityEngine.Rect::get_y(&uStack_138,0);
          if (extraout_r2 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            puStack_1b8 = puVar28;
            uVar9 = UnityEngine.Rect::get_height(&uStack_138,0);
            puVar28 = *(undefined4 **)(uVar26 + 0x60);
            uVar35 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
            uVar35 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar35,2,0x20);
            uVar35 = FloatVectorSub(in_q4._0_8_,uVar35,2,0x20);
            if (10.0 <= (float)uVar35) {
              uStack_1a4 = UnityEngine.Rect::get_x(&uStack_138,0);
              iStack_1ac = UnityEngine.Rect::get_y(&uStack_138,0);
              puVar13 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_138,0);
              puStack_1a8 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_138,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_138,0);
              puVar12 = puVar27;
              uVar36 = CONCAT44(&uStack_138,uVar26);
              if (puVar28 != (undefined4 *)0x0) {
                uVar33 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_1e4 = 0;
                uVar35 = FloatVectorMult(CONCAT44(puVar13,puVar13),uVar33,2,0x20);
                uVar35 = FloatVectorSub(CONCAT44(iStack_1ac,iStack_1ac),uVar35,2,0x20);
                uVar33 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
                uStack_1e8 = (uint)uVar33;
                UIComboBox::SetClipRect(uStack_1e8,puVar28,uStack_1a4,(int)uVar35,puStack_1a8);
                puVar28 = puVar27;
LAB_001cc286:
                iStack_1bc = extraout_r2 + 0x10;
                uVar16 = 0;
                puStack_1b4 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_1b0 = (int *)PTR_DAT_0127ccd8;
                puStack_1c0 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar13 = *(undefined4 **)(uVar26 + 0x60);
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar16) break;
                  uStack_1a4 = uVar16;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_1b4);
                  UIComboBox.UIItemIcon::_ctor(puVar12,puVar13,0);
                  uVar36 = (ulonglong)uVar26;
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uVar16 = puVar28[3];
                  iVar11 = puVar12[0xf];
                  if (uVar16 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar16 = puVar28[3];
                  }
                  if (uVar16 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar13 = (undefined4 *)0x0;
                  uVar36 = (ulonglong)uVar26;
                  if (iVar11 == 0) goto LAB_001cc4d4;
                  uStack_1e8 = 0;
                  UIImage::AddObject(iVar11,puStack_1b8,*(undefined1 *)((int)puVar28 + 0x11),
                                     *(undefined1 *)((int)puVar28 + 0x13));
                  puVar13 = (undefined4 *)puVar12[0xf];
                  uVar36 = (ulonglong)uVar26;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  UIImage::GetObjectRect(&uStack_168,puVar13,0);
                  uStack_1e8 = uStack_15c;
                  uStack_1e4 = 0;
                  UIImage::set_Rect(puVar13,uStack_168,uStack_164,uStack_160);
                  iStack_1ac = puVar12[0x10];
                  if (*(uint *)(iVar10 + 0xc) <= uStack_1a4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *piStack_1b0;
                  puStack_1a8 = puVar28;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *piStack_1b0;
                  }
                  uVar36 = (ulonglong)uVar26;
                  if (puVar12[0xf] == 0) goto LAB_001cc4d4;
                  iVar11 = *(int *)(iVar11 + 0x50);
                  puVar13 = &uStack_178;
                  iVar10 = *(int *)(iVar11 + 0xf4);
                  uVar16 = *(uint *)(iVar11 + 0xf8);
                  uVar17 = *(undefined4 *)(iVar11 + 0xfc);
                  puVar28 = *(undefined4 **)(iVar11 + 0x100);
                  UIImage::get_Rect(puVar13,puVar12[0xf],0);
                  uStack_148 = uStack_178;
                  uStack_144 = uStack_174;
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_148,0);
                  uVar36 = CONCAT44(uVar16,uVar17);
                  if (iStack_1ac == 0) goto LAB_001cc4d4;
                  uStack_1d8 = 0;
                  uStack_1e8 = uVar16;
                  uStack_1e4 = uVar17;
                  puStack_1e0 = puVar28;
                  uStack_1dc = uVar9;
                  FrUIText::Set(uVar9,iStack_1ac,*puStack_1c0,
                                *(undefined4 *)(iStack_1bc + uStack_1a4 * 4),iVar10);
                  uVar36 = CONCAT44(uVar16,uVar17);
                  if (puVar12[0x10] == 0) goto LAB_001cc4d4;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  iVar10 = iStack_1c4;
                  uVar26 = uStack_1c8;
                  uVar36 = CONCAT44(uVar16,uStack_1c8);
                  if (puVar12[0xf] == 0) goto LAB_001cc4d4;
                  puVar13 = (undefined4 *)puVar12[0x10];
                  UIImage::get_Rect(&uStack_188,puVar12[0xf],0);
                  puVar28 = puStack_1a8;
                  uVar36 = (ulonglong)uVar26;
                  if (puVar13 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uStack_1e8 = uStack_17c;
                  uStack_1e4 = 0;
                  FrUIText::set_Rect(puVar13,uStack_188,uStack_184,uStack_180);
                  iVar11 = *(int *)(uVar26 + 0x60);
                  uVar36 = (ulonglong)uVar26;
                  if (iVar11 == 0) goto LAB_001cc4d4;
                  uStack_1e8 = *(uint *)(iVar11 + 0x68);
                  uStack_1e4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar11 + 0x5c),*(undefined4 *)(iVar11 + 0x60),
                             *(undefined4 *)(iVar11 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_18c = 0;
                  uStack_190 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_190,0xc1a00000,0,0);
                  puVar12[0x11] = uStack_190;
                  puVar12[0x12] = uStack_18c;
                  uVar36 = (ulonglong)uVar26;
                  if (puVar12[0xf] == 0) goto LAB_001cc4d4;
                  UIImage::get_Rect(&uStack_1a0,puVar12[0xf],0);
                  uStack_1e8 = uStack_194;
                  uStack_1e4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_1a0,uStack_19c,uStack_198);
                  uVar36 = (ulonglong)uVar26;
                  if (*(int *)(uVar26 + 0x60) == 0) goto LAB_001cc4d4;
                  func_0x00e97d5c(&uStack_128,0x11);
                  (*(code *)*puStack_124)(uStack_128,puVar12);
                  uVar16 = uStack_1a4 + 1;
                }
                uVar36 = (ulonglong)uVar26;
                if (puVar13 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar13,0,0);
                  uVar36 = (ulonglong)uVar26;
                  if (*(int *)(uVar26 + 0x60) != 0) {
                    UIControl::set_Enable(*(int *)(uVar26 + 0x60),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_1a8 = puVar27;
              if (puVar28 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar28,0,0);
                puVar28 = &uStack_138;
                puVar12 = *(undefined4 **)(uVar26 + 0x60);
                uStack_1a4 = UnityEngine.Rect::get_x(puVar28,0);
                uVar9 = UnityEngine.Rect::get_y(puVar28,0);
                puVar13 = (undefined4 *)UnityEngine.Rect::get_height(puVar28,0);
                iStack_1ac = UnityEngine.Rect::get_width(puVar28,0);
                uVar17 = UnityEngine.Rect::get_height(puVar28,0);
                uVar36 = CONCAT44(uVar9,uVar26);
                if (puVar12 != (undefined4 *)0x0) {
                  uVar35 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(puVar13,puVar13),2);
                  uStack_1e4 = 0;
                  uVar33 = FixedToFP(CONCAT44((int)((ulonglong)uVar35 >> 0x20),
                                              *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                  uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar33,2,0x20);
                  uStack_1e8 = (uint)uVar33;
                  UIComboBox::SetClipRect(uStack_1e8,puVar12,uStack_1a4,(int)uVar35,iStack_1ac);
                  puVar28 = puStack_1a8;
                  goto LAB_001cc286;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc4d4:
  uVar37 = func_0x00e899f0();
  puVar27 = (undefined4 *)(uVar37 >> 0x20);
  uVar26 = (uint)uVar37;
  uStack_1ec = 0x1cc4d9;
  uStack_210 = in_q4._0_8_;
  puVar14 = (undefined4 *)0x141e2ec;
  uStack_2b8 = uVar26;
  iStack_2b4 = extraout_r2_00;
  iStack_208 = iVar10;
  puStack_204 = puVar12;
  puStack_1fc = puVar28;
  puStack_1f8 = puVar13;
  pppiStack_1f0 = &ppiStack_100;
  if (cRam0141e2ec == '\0') {
    uStack_200 = (int)uVar36;
    uStack_1f4 = (int)(uVar36 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar36 = CONCAT44(uStack_1f4,uStack_200);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2ec = '\x01';
  }
  uStack_1f4 = (undefined4)(uVar36 >> 0x20);
  uStack_200 = (undefined4)uVar36;
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_228 = 0;
  uStack_238 = 0;
  iVar10 = extraout_r2_00;
  puVar12 = &uStack_228;
  uStack_224 = uStack_234;
  uStack_220 = uStack_230;
  uStack_21c = uStack_22c;
  if (*(int *)(uVar26 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(uVar26 + 0x5c),0);
    iVar11 = Res2DManager::GetInstance(0,0);
    uVar36 = CONCAT44(uStack_1f4,uStack_200);
    if (iVar11 != 0) {
      puVar14 = *(undefined4 **)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && puVar14 != (undefined4 *)0x0) {
      if ((uint)puVar14[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar36 = CONCAT44(uStack_1f4,uStack_200);
      if (puVar27 != (undefined4 *)0x0) {
        uVar16 = puVar27[3];
        puVar28 = (undefined4 *)puVar14[9];
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = puVar27[3];
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar36 = CONCAT44(uStack_1f4,uStack_200);
        if (puVar28 != (undefined4 *)0x0) {
          puVar14 = &uStack_248;
          uStack_2d8 = (uint)*(byte *)((int)puVar27 + 0x12);
          uStack_2d4 = 0;
          UnitUI::GetModulePositionRect(puVar14,puVar28,0,*(undefined1 *)((int)puVar27 + 0x11));
          uStack_228 = uStack_248;
          uStack_224 = uStack_244;
          uStack_220 = uStack_240;
          uStack_21c = uStack_23c;
          uVar9 = UnityEngine.Rect::get_y(&uStack_228,0);
          uVar36 = CONCAT44(uStack_1f4,uStack_200);
          if (extraout_r2_00 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            puStack_2a8 = puVar28;
            uVar9 = UnityEngine.Rect::get_height(&uStack_228,0);
            uVar36 = CONCAT44(uStack_1f4,uStack_200);
            puVar28 = *(undefined4 **)(uVar26 + 0x5c);
            uVar35 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar35 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar35,2,0x20);
            uVar35 = FloatVectorSub(in_q4._0_8_,uVar35,2,0x20);
            if (10.0 <= (float)uVar35) {
              uStack_294 = UnityEngine.Rect::get_x(&uStack_228,0);
              iStack_29c = UnityEngine.Rect::get_y(&uStack_228,0);
              puVar14 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_228,0);
              puStack_298 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_228,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_228,0);
              uVar36 = CONCAT44(uStack_1f4,uStack_200);
              puVar12 = puVar27;
              uVar37 = CONCAT44(&uStack_228,uVar26);
              if (puVar28 != (undefined4 *)0x0) {
                uVar33 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_2d4 = 0;
                uVar35 = FloatVectorMult(CONCAT44(puVar14,puVar14),uVar33,2,0x20);
                uVar35 = FloatVectorSub(CONCAT44(iStack_29c,iStack_29c),uVar35,2,0x20);
                uVar33 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
                uStack_2d8 = (uint)uVar33;
                UIComboBox::SetClipRect(uStack_2d8,puVar28,uStack_294,(int)uVar35,puStack_298);
                puVar28 = puVar27;
LAB_001cc71a:
                iStack_2ac = extraout_r2_00 + 0x10;
                uVar16 = 0;
                puStack_2a4 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_2a0 = (int *)PTR_DAT_0127ccd8;
                puStack_2b0 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  puVar14 = *(undefined4 **)(uVar26 + 0x5c);
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar16) break;
                  uStack_294 = uVar16;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_2a4);
                  UIComboBox.UIItemIcon::_ctor(puVar12,puVar14,0);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = (ulonglong)uVar26;
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cc968;
                  uVar16 = puVar28[3];
                  iVar11 = puVar12[0xf];
                  if (uVar16 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar16 = puVar28[3];
                  }
                  if (uVar16 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  puVar14 = (undefined4 *)0x0;
                  uVar37 = (ulonglong)uVar26;
                  if (iVar11 == 0) goto LAB_001cc968;
                  uStack_2d8 = 0;
                  UIImage::AddObject(iVar11,puStack_2a8,*(undefined1 *)((int)puVar28 + 0x11),
                                     *(undefined1 *)((int)puVar28 + 0x13));
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  puVar14 = (undefined4 *)puVar12[0xf];
                  uVar37 = (ulonglong)uVar26;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_001cc968;
                  UIImage::GetObjectRect(&uStack_258,puVar14,0);
                  uStack_2d8 = uStack_24c;
                  uStack_2d4 = 0;
                  UIImage::set_Rect(puVar14,uStack_258,uStack_254,uStack_250);
                  iStack_29c = puVar12[0x10];
                  if (*(uint *)(iVar10 + 0xc) <= uStack_294) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar11 = *piStack_2a0;
                  puStack_298 = puVar28;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *piStack_2a0;
                  }
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = (ulonglong)uVar26;
                  if (puVar12[0xf] == 0) goto LAB_001cc968;
                  iVar11 = *(int *)(iVar11 + 0x50);
                  puVar14 = &uStack_268;
                  iVar10 = *(int *)(iVar11 + 0xf4);
                  uVar16 = *(uint *)(iVar11 + 0xf8);
                  uVar17 = *(undefined4 *)(iVar11 + 0xfc);
                  puVar28 = *(undefined4 **)(iVar11 + 0x100);
                  UIImage::get_Rect(puVar14,puVar12[0xf],0);
                  uStack_238 = uStack_268;
                  uStack_234 = uStack_264;
                  uStack_230 = uStack_260;
                  uStack_22c = uStack_25c;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_238,0);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = CONCAT44(uVar16,uVar17);
                  if (iStack_29c == 0) goto LAB_001cc968;
                  uStack_2c8 = 0;
                  uStack_2d8 = uVar16;
                  uStack_2d4 = uVar17;
                  puStack_2d0 = puVar28;
                  uStack_2cc = uVar9;
                  FrUIText::Set(uVar9,iStack_29c,*puStack_2b0,
                                *(undefined4 *)(iStack_2ac + uStack_294 * 4),iVar10);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = CONCAT44(uVar16,uVar17);
                  if (puVar12[0x10] == 0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  iVar10 = iStack_2b4;
                  uVar26 = uStack_2b8;
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = CONCAT44(uVar16,uStack_2b8);
                  if (puVar12[0xf] == 0) goto LAB_001cc968;
                  puVar14 = (undefined4 *)puVar12[0x10];
                  UIImage::get_Rect(&uStack_278,puVar12[0xf],0);
                  puVar28 = puStack_298;
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = (ulonglong)uVar26;
                  if (puVar14 == (undefined4 *)0x0) goto LAB_001cc968;
                  uStack_2d8 = uStack_26c;
                  uStack_2d4 = 0;
                  FrUIText::set_Rect(puVar14,uStack_278,uStack_274,uStack_270);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  iVar11 = *(int *)(uVar26 + 0x60);
                  uVar37 = (ulonglong)uVar26;
                  if (iVar11 == 0) goto LAB_001cc968;
                  uStack_2d8 = *(uint *)(iVar11 + 0x68);
                  uStack_2d4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar11 + 0x5c),*(undefined4 *)(iVar11 + 0x60),
                             *(undefined4 *)(iVar11 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_27c = 0;
                  uStack_280 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_280,0xc1a00000,0,0);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  puVar12[0x11] = uStack_280;
                  puVar12[0x12] = uStack_27c;
                  uVar37 = (ulonglong)uVar26;
                  if (puVar12[0xf] == 0) goto LAB_001cc968;
                  UIImage::get_Rect(&uStack_290,puVar12[0xf],0);
                  uStack_2d8 = uStack_284;
                  uStack_2d4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_290,uStack_28c,uStack_288);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = (ulonglong)uVar26;
                  if (*(int *)(uVar26 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&uStack_218,0x11);
                  (*(code *)*puStack_214)(uStack_218,puVar12);
                  uVar16 = uStack_294 + 1;
                }
                uVar37 = (ulonglong)uVar26;
                if (puVar14 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar14,0,0);
                  uVar36 = CONCAT44(uStack_1f4,uStack_200);
                  uVar37 = (ulonglong)uVar26;
                  if (*(int *)(uVar26 + 0x5c) != 0) {
                    UIControl::set_Enable(*(int *)(uVar26 + 0x5c),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_298 = puVar27;
              if (puVar28 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar28,0,0);
                puVar28 = &uStack_228;
                puVar12 = *(undefined4 **)(uVar26 + 0x5c);
                uStack_294 = UnityEngine.Rect::get_x(puVar28,0);
                uVar9 = UnityEngine.Rect::get_y(puVar28,0);
                puVar14 = (undefined4 *)UnityEngine.Rect::get_height(puVar28,0);
                iStack_29c = UnityEngine.Rect::get_width(puVar28,0);
                uVar17 = UnityEngine.Rect::get_height(puVar28,0);
                uVar36 = CONCAT44(uStack_1f4,uStack_200);
                uVar37 = CONCAT44(uVar9,uVar26);
                if (puVar12 != (undefined4 *)0x0) {
                  uVar35 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(puVar14,puVar14),2);
                  uStack_2d4 = 0;
                  uVar33 = FixedToFP(CONCAT44((int)((ulonglong)uVar35 >> 0x20),
                                              *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                  uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar33,2,0x20);
                  uStack_2d8 = (uint)uVar33;
                  UIComboBox::SetClipRect(uStack_2d8,puVar12,uStack_294,(int)uVar35,iStack_29c);
                  puVar28 = puStack_298;
                  goto LAB_001cc71a;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uStack_1f4 = (undefined4)(uVar36 >> 0x20);
  uStack_200 = (undefined4)uVar36;
  uVar35 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar35 >> 0x20);
  uVar16 = (uint)uVar35;
  uStack_2dc = 0x1cc96d;
  uStack_300 = in_q4._0_8_;
  uVar26 = 0x141e2f4;
  iStack_2f8 = iVar10;
  puStack_2f4 = puVar12;
  puStack_2ec = puVar28;
  puStack_2e8 = puVar14;
  ppppiStack_2e0 = &pppiStack_1f0;
  uVar36 = uVar37;
  if (cRam0141e2f4 == '\0') {
    uStack_2f0 = (int)uVar37;
    uStack_2e4 = (int)(uVar37 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f4 = '\x01';
  }
  uStack_2e4 = (undefined4)(uVar36 >> 0x20);
  uStack_2f0 = (undefined4)uVar36;
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar28 = &uStack_318;
  uStack_318 = 0;
  uStack_328 = 0;
  uStack_314 = uStack_324;
  uStack_310 = uStack_320;
  uStack_30c = uStack_31c;
  uVar33 = uVar35;
  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
  if (*(int *)(uVar16 + 100) != 0) {
    UIComboBox::Clear(*(int *)(uVar16 + 100),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
    if (iVar10 != 0) {
      uVar26 = *(uint *)(iVar10 + 0x1c);
    }
    uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
    if (iVar10 != 0 && uVar26 != 0) {
      if (*(uint *)(uVar26 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
      uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
      if (iVar11 != 0) {
        uVar18 = *(uint *)(iVar11 + 0xc);
        uVar26 = *(uint *)(uVar26 + 0x24);
        if (uVar18 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar18 = *(uint *)(iVar11 + 0xc);
        }
        if (uVar18 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
        uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
        if (uVar26 != 0) {
          uStack_3cc = (uint)*(byte *)(iVar11 + 0x12);
          uStack_3c8 = 0;
          UnitUI::GetModulePositionRect(&uStack_338,uVar26,0,*(undefined1 *)(iVar11 + 0x11));
          uStack_318 = uStack_338;
          uStack_314 = uStack_334;
          uStack_310 = uStack_330;
          uStack_30c = uStack_32c;
          piStack_394 = (int *)PTR_DAT_0127ccd8;
          iVar10 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *piStack_394;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x88);
          uVar9 = UnityEngine.Rect::get_y(&uStack_318,0);
          uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
          uVar37 = CONCAT44(iVar10,(int)uVar37);
          uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
          if (iVar10 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            uVar9 = UnityEngine.Rect::get_height(&uStack_318,0);
            uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
            iVar25 = *(int *)(uVar16 + 100);
            uVar34 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar10 + 0xc)),0,0,0,0x20);
            uVar34 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar34,2,0x20);
            uVar34 = FloatVectorSub(in_q4._0_8_,uVar34,2,0x20);
            uStack_39c = uVar26;
            iStack_384 = iVar10;
            if (10.0 <= (float)uVar34) {
              iStack_388 = UnityEngine.Rect::get_x(&uStack_318,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_318,0);
              puVar28 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_318,0);
              uStack_38c = UnityEngine.Rect::get_width(&uStack_318,0);
              uVar17 = UnityEngine.Rect::get_height(&uStack_318,0);
              uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
              uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
              uVar26 = uVar16;
              uVar37 = CONCAT44(uVar9,iVar25);
              uVar33 = CONCAT44(iVar11,&uStack_318);
              if (iVar25 != 0) {
                uVar34 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iStack_384 + 0xc)),0,0,0,
                                   0x20);
                uVar33 = FloatVectorMult(CONCAT44(puVar28,puVar28),uVar34,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
                uVar9 = (undefined4)uVar33;
                uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar34,2,0x20);
                uStack_3cc = (uint)uVar33;
LAB_001ccbc4:
                iVar10 = iStack_384;
                puVar12 = &uStack_318;
                uStack_3c8 = 0;
                UIComboBox::SetClipRect(uStack_3cc,iVar25,iStack_388,uVar9,uStack_38c);
                iStack_3a0 = iVar10 + 0x10;
                puVar28 = (undefined4 *)0x0;
                puStack_398 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_3a4 = (int *)PTR_DAT_0127ca98;
                puStack_3a8 = (undefined4 *)PTR_DAT_0127d408;
                uVar34 = uVar35;
                while( true ) {
                  uStack_3b0 = (undefined4)((ulonglong)uVar34 >> 0x20);
                  uStack_3ac = (uint)uVar34;
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  iVar10 = (int)((ulonglong)uVar35 >> 0x20);
                  uVar26 = (uint)uVar35;
                  uVar16 = *(uint *)(uVar26 + 100);
                  if (*(int *)(iStack_384 + 0xc) <= (int)puVar28) break;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_398);
                  UIComboBox.UIItemIcon::_ctor(puVar12,uVar16,0);
                  uVar18 = uStack_39c;
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cce40;
                  uVar26 = *(uint *)(iVar10 + 0xc);
                  iVar11 = puVar12[0xf];
                  if (uVar26 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar26 = *(uint *)(iVar10 + 0xc);
                  }
                  if (uVar26 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar26 = uVar18;
                  uVar37 = 0;
                  uVar33 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  if (iVar11 == 0) goto LAB_001cce40;
                  uStack_3cc = 0;
                  UIImage::AddObject(iVar11,uVar18,*(undefined1 *)(iVar10 + 0x11),
                                     *(undefined1 *)(iVar10 + 0x13));
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar16 = puVar12[0xf];
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  if (uVar16 == 0) goto LAB_001cce40;
                  UIImage::GetObjectRect(&uStack_348,uVar16,0);
                  uStack_3cc = uStack_33c;
                  uStack_3c8 = 0;
                  UIImage::set_Rect(uVar16,uStack_348,uStack_344,uStack_340);
                  iStack_388 = puVar12[0x10];
                  if (*(undefined4 **)(iStack_384 + 0xc) <= puVar28) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_3a4 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_3a4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_390 = puVar28;
                  uStack_38c = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_3a0 + (int)puVar28 * 4),0);
                  iVar11 = *piStack_394;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *piStack_394;
                  }
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  iVar10 = *(int *)(iVar11 + 0x50);
                  puVar28 = *(undefined4 **)(iVar10 + 0xf4);
                  uVar26 = *(uint *)(iVar10 + 0xf8);
                  uVar17 = *(undefined4 *)(iVar10 + 0xfc);
                  uVar30 = *(undefined4 *)(iVar10 + 0x100);
                  UIImage::get_Rect(&uStack_358,puVar12[0xf],0);
                  uStack_328 = uStack_358;
                  uStack_324 = uStack_354;
                  uStack_320 = uStack_350;
                  uStack_31c = uStack_34c;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_328,0);
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar37 = CONCAT44(&uStack_358,uVar30);
                  uVar33 = CONCAT44(uVar17,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  if (iStack_388 == 0) goto LAB_001cce40;
                  uStack_3bc = 0;
                  uStack_3cc = uVar26;
                  uStack_3c8 = uVar17;
                  uStack_3c4 = uVar30;
                  uStack_3c0 = uVar9;
                  FrUIText::Set(uVar9,iStack_388,*puStack_3a8,uStack_38c,puVar28);
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar37 = CONCAT44(&uStack_358,uVar30);
                  uVar33 = CONCAT44(uVar17,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  if (puVar12[0x10] == 0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  uVar26 = uStack_3ac;
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar35 = CONCAT44(uStack_3b0,uStack_3ac);
                  uVar5 = CONCAT44(uStack_3b0,puVar12);
                  uVar4 = CONCAT44(uStack_3b0,puVar12);
                  uVar3 = CONCAT44(uStack_3b0,puVar12);
                  uVar2 = CONCAT44(uStack_3b0,puVar12);
                  uVar37 = CONCAT44(&uStack_358,uVar30);
                  uVar33 = CONCAT44(uStack_3b0,puVar12);
                  uVar34 = uVar35;
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  uVar16 = puVar12[0x10];
                  UIImage::get_Rect(&uStack_368,puVar12[0xf],0);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = uVar2;
                  if (uVar16 == 0) goto LAB_001cce40;
                  uStack_3cc = uStack_35c;
                  uStack_3c8 = 0;
                  FrUIText::set_Rect(uVar16,uStack_368,uStack_364,uStack_360);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  iVar10 = *(int *)(uVar26 + 100);
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = uVar3;
                  if (iVar10 == 0) goto LAB_001cce40;
                  uStack_3cc = *(uint *)(iVar10 + 0x68);
                  uStack_3c8 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_36c = 0;
                  uStack_370 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_370,0xc1a00000,0,0);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  puVar12[0x11] = uStack_370;
                  puVar12[0x12] = uStack_36c;
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = uVar4;
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  UIImage::get_Rect(&uStack_380,puVar12[0xf],0);
                  uStack_3cc = uStack_374;
                  uStack_3c8 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_380,uStack_37c,uStack_378);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                  uVar37 = (ulonglong)uVar16 << 0x20;
                  uVar33 = uVar5;
                  if (*(int *)(uVar26 + 100) == 0) goto LAB_001cce40;
                  func_0x00e97d5c(&uStack_308,0x11);
                  (*(code *)*puStack_304)(uStack_308,puVar12);
                  uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                  puVar28 = (undefined4 *)((int)puStack_390 + 1);
                }
                uVar37 = (ulonglong)uVar16 << 0x20;
                uVar33 = CONCAT44(iVar10,puVar12);
                if (uVar16 != 0) {
                  UIComboBox::SetSelection(uVar16,*(int *)(iStack_384 + 0xc) + -1,0);
                  return;
                }
              }
            }
            else {
              uVar37 = CONCAT44(iVar10,iVar25);
              uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
              if (iVar25 != 0) {
                UIComboBox::SetComboBox(iVar25,0,0);
                iVar25 = *(int *)(uVar16 + 100);
                iStack_388 = UnityEngine.Rect::get_x(&uStack_318,0);
                uVar18 = UnityEngine.Rect::get_y(&uStack_318,0);
                puVar28 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_318,0);
                uStack_38c = UnityEngine.Rect::get_width(&uStack_318,0);
                uVar17 = UnityEngine.Rect::get_height(&uStack_318,0);
                uVar36 = CONCAT44(uStack_2e4,uStack_2f0);
                uVar26 = uVar16;
                uVar37 = (ulonglong)uVar18 << 0x20;
                uVar33 = CONCAT44(iVar11,&uStack_318);
                uVar34 = CONCAT44(uStack_3b0,uStack_3ac);
                if (iVar25 != 0) {
                  uVar33 = FloatVectorAdd(CONCAT44(uVar18,uVar18),CONCAT44(puVar28,puVar28),2);
                  uVar9 = (undefined4)uVar33;
                  uVar33 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                              *(undefined4 *)(iStack_384 + 0xc)),0,0,0,0x20);
                  uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar33,2,0x20);
                  uStack_3cc = (uint)uVar33;
                  goto LAB_001ccbc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uStack_3b0 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_3ac = (uint)uVar34;
  uStack_2e4 = (undefined4)(uVar36 >> 0x20);
  uStack_2f0 = (undefined4)uVar36;
  plVar29 = (longlong *)(uVar37 >> 0x20);
  uVar35 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar35 >> 0x20);
  plVar19 = (longlong *)uVar35;
  uStack_3d0 = 0x1cce45;
  uStack_3f4 = in_q4._0_8_;
  iVar10 = 0x141e2f8;
  iStack_49c = extraout_r2_01;
  iStack_498 = iVar11;
  puStack_3ec = puVar28;
  uStack_3dc = uVar26;
  pppppiStack_3d4 = &ppppiStack_2e0;
  if (cRam0141e2f8 == '\0') {
    uStack_3e8 = (int)uVar33;
    uStack_3e4 = (int)uVar37;
    uStack_3e0 = (int)((ulonglong)uVar33 >> 0x20);
    plStack_3d8 = plVar29;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
    uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f8 = '\x01';
  }
  plStack_3d8 = (longlong *)(uVar37 >> 0x20);
  uStack_3e4 = (undefined4)uVar37;
  uStack_3e0 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uStack_3e8 = (undefined4)uVar33;
  uStack_418 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_414 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_410 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40c._0_4_ = 0;
  uStack_41c = 0;
  plVar20 = plVar19;
  uStack_40c._4_4_ = uStack_418;
  uStack_404 = uStack_414;
  uStack_400 = uStack_410;
  if ((int)plVar19[0xd] != 0) {
    UIComboBox::Clear((int)plVar19[0xd],0);
    iVar25 = Res2DManager::GetInstance(0,0);
    uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
    uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
    if (iVar25 != 0) {
      iVar10 = *(int *)(iVar25 + 0x1c);
    }
    if (iVar25 != 0 && iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
      uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
      if (iVar11 != 0) {
        uVar26 = *(uint *)(iVar11 + 0xc);
        plVar29 = *(longlong **)(iVar10 + 0x24);
        if (uVar26 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar26 = *(uint *)(iVar11 + 0xc);
        }
        if (uVar26 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
        uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
        if (plVar29 != (longlong *)0x0) {
          uStack_4bc = (uint)*(byte *)(iVar11 + 0x12);
          plStack_4b8 = (longlong *)0x0;
          UnitUI::GetModulePositionRect(&uStack_42c,plVar29,0,*(undefined1 *)(iVar11 + 0x11));
          uStack_40c._0_4_ = uStack_42c;
          uStack_40c._4_4_ = uStack_428;
          uStack_404 = uStack_424;
          uStack_400 = uStack_420;
          uVar9 = UnityEngine.Rect::get_y(&uStack_40c,0);
          uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
          uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
          if (extraout_r2_01 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            uVar9 = UnityEngine.Rect::get_height(&uStack_40c,0);
            uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
            uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
            iVar10 = (int)plVar19[0xd];
            uVar35 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar35 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar35,2,0x20);
            uVar35 = FloatVectorSub(in_q4._0_8_,uVar35,2,0x20);
            plStack_48c = plVar29;
            if (10.0 <= (float)uVar35) {
              plVar20 = &uStack_40c;
              uStack_478 = UnityEngine.Rect::get_x(plVar20,0);
              iStack_480 = UnityEngine.Rect::get_y(plVar20,0);
              uVar9 = UnityEngine.Rect::get_height(plVar20,0);
              plStack_47c = (longlong *)UnityEngine.Rect::get_width(plVar20,0);
              uVar17 = UnityEngine.Rect::get_height(plVar20,0);
              uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
              uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
              plVar29 = plVar19;
              if (iVar10 != 0) {
                uVar33 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_01 + 0xc)),0,
                                   0,0,0x20);
                plStack_4b8 = (longlong *)0x0;
                uVar35 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
                uVar35 = FloatVectorSub(CONCAT44(iStack_480,iStack_480),uVar35,2,0x20);
                uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar33,2,0x20);
                uStack_4bc = (uint)uVar33;
                UIComboBox::SetClipRect(uStack_4bc,iVar10,uStack_478,(int)uVar35,plStack_47c);
LAB_001cd092:
                iStack_490 = extraout_r2_01 + 0x10;
                uVar26 = 0;
                puStack_488 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_484 = (int *)PTR_DAT_0127ccd8;
                puStack_494 = (undefined4 *)PTR_DAT_0127d408;
                iVar10 = extraout_r2_01;
                while( true ) {
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  plVar20 = (longlong *)0x0;
                  iVar25 = (int)plVar29[0xd];
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar26) break;
                  uStack_478 = uVar26;
                  iVar21 = func_0x00e919f4(*puStack_488);
                  UIComboBox.UIItemIcon::_ctor(iVar21,iVar25,0);
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if (iVar21 == 0) goto LAB_001cd2d6;
                  uVar26 = *(uint *)(iVar11 + 0xc);
                  iVar25 = *(int *)(iVar21 + 0x3c);
                  if (uVar26 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar26 = *(uint *)(iVar11 + 0xc);
                  }
                  if (uVar26 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if (iVar25 == 0) goto LAB_001cd2d6;
                  uStack_4bc = 0;
                  UIImage::AddObject(iVar25,plStack_48c,*(undefined1 *)(iVar11 + 0x11),
                                     *(undefined1 *)(iVar11 + 0x13));
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  iVar11 = *(int *)(iVar21 + 0x3c);
                  if (iVar11 == 0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_43c,iVar11,0);
                  uStack_4bc = uStack_430;
                  plStack_4b8 = (longlong *)0x0;
                  UIImage::set_Rect(iVar11,uStack_43c,uStack_438,uStack_434);
                  iStack_480 = *(int *)(iVar21 + 0x40);
                  if (*(uint *)(iVar10 + 0xc) <= uStack_478) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *piStack_484;
                  plStack_47c = plVar29;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_484;
                  }
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar17 = *(undefined4 *)(iVar10 + 0xf4);
                  uVar26 = *(uint *)(iVar10 + 0xf8);
                  plVar20 = *(longlong **)(iVar10 + 0xfc);
                  plVar29 = *(longlong **)(iVar10 + 0x100);
                  UIImage::get_Rect(&uStack_44c,*(int *)(iVar21 + 0x3c),0);
                  uStack_41c = uStack_44c;
                  uStack_418 = uStack_448;
                  uStack_414 = uStack_444;
                  uStack_410 = uStack_440;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_41c,0);
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if (iStack_480 == 0) goto LAB_001cd2d6;
                  uStack_4ac = 0;
                  uStack_4bc = uVar26;
                  plStack_4b8 = plVar20;
                  plStack_4b4 = plVar29;
                  uStack_4b0 = uVar9;
                  FrUIText::Set(uVar9,iStack_480,*puStack_494,
                                *(undefined4 *)(iStack_490 + uStack_478 * 4),uVar17);
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if (*(int *)(iVar21 + 0x40) == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(*(int *)(iVar21 + 0x40),3,0);
                  iVar11 = iStack_498;
                  iVar10 = iStack_49c;
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar25 = *(int *)(iVar21 + 0x40);
                  UIImage::get_Rect(&uStack_45c,*(int *)(iVar21 + 0x3c),0);
                  plVar29 = plStack_47c;
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  plVar20 = (longlong *)0x0;
                  if (iVar25 == 0) goto LAB_001cd2d6;
                  uStack_4bc = uStack_450;
                  plStack_4b8 = (longlong *)0x0;
                  FrUIText::set_Rect(iVar25,uStack_45c,uStack_458,uStack_454);
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  iVar25 = (int)plVar29[0xd];
                  if (iVar25 == 0) goto LAB_001cd2d6;
                  uStack_4bc = *(uint *)(iVar25 + 0x68);
                  plStack_4b8 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (iVar21,*(undefined4 *)(iVar25 + 0x5c),*(undefined4 *)(iVar25 + 0x60),
                             *(undefined4 *)(iVar25 + 100));
                  UIControl::set_Visible(iVar21,0,0);
                  UIControl::set_Enable(iVar21,0,0);
                  uStack_460 = 0;
                  uStack_464 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_464,0xc1700000,0,0);
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  *(undefined4 *)(iVar21 + 0x44) = uStack_464;
                  *(undefined4 *)(iVar21 + 0x48) = uStack_460;
                  if (*(int *)(iVar21 + 0x3c) == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_474,*(int *)(iVar21 + 0x3c),0);
                  uStack_4bc = uStack_468;
                  plStack_4b8 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(iVar21,uStack_474,uStack_470,uStack_46c);
                  uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
                  uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
                  if ((int)plVar29[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_3fc,0x11);
                  (*(code *)*puStack_3f8)(uStack_3fc,iVar21);
                  uVar26 = uStack_478 + 1;
                }
                if (iVar25 != 0) {
                  UIComboBox::SetSelection(iVar25,0,0);
                  return;
                }
              }
            }
            else if (iVar10 != 0) {
              UIComboBox::SetComboBox(iVar10,0,0);
              lVar6 = plVar19[0xd];
              plStack_47c = plVar19;
              uStack_478 = UnityEngine.Rect::get_x(&uStack_40c,0);
              plVar20 = (longlong *)UnityEngine.Rect::get_y(&uStack_40c,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_40c,0);
              iStack_480 = UnityEngine.Rect::get_width(&uStack_40c,0);
              uVar17 = UnityEngine.Rect::get_height(&uStack_40c,0);
              uVar37 = CONCAT44(plStack_3d8,uStack_3e4);
              uVar33 = CONCAT44(uStack_3e0,uStack_3e8);
              plVar29 = (longlong *)0x0;
              if ((int)lVar6 != 0) {
                uVar35 = FloatVectorAdd(CONCAT44(plVar20,plVar20),CONCAT44(uVar9,uVar9),2);
                plStack_4b8 = (longlong *)0x0;
                uVar33 = FixedToFP(CONCAT44((int)((ulonglong)uVar35 >> 0x20),
                                            *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
                uVar33 = FloatVectorMult(CONCAT44(uVar17,uVar17),uVar33,2,0x20);
                uStack_4bc = (uint)uVar33;
                UIComboBox::SetClipRect(uStack_4bc,(int)lVar6,uStack_478,(int)uVar35,iStack_480);
                plVar29 = plStack_47c;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  plStack_3d8 = (longlong *)(uVar37 >> 0x20);
  uStack_3e4 = (undefined4)uVar37;
  uStack_3e0 = (undefined4)((ulonglong)uVar33 >> 0x20);
  uStack_3e8 = (undefined4)uVar33;
  iVar10 = func_0x00e899f0();
  uStack_4c0 = 0x1cd2db;
  uStack_500 = in_q4._0_8_;
  uStack_4f8 = in_q4._8_8_;
  uStack_52c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_528 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_524 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar28 = &uStack_510;
  puVar12 = &uStack_520;
  lStack_540 = (ulonglong)uStack_52c << 0x20;
  uStack_538 = CONCAT44(uStack_524,uStack_528);
  uStack_510 = 0;
  uStack_520 = 0;
  uStack_530 = 0;
  uStack_51c = uStack_52c;
  uStack_518 = uStack_528;
  uStack_514 = uStack_524;
  uStack_50c = uStack_52c;
  uStack_508 = uStack_528;
  uStack_504 = uStack_524;
  ppppppiStack_4c4 = &pppppiStack_3d4;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    plVar20 = *(longlong **)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && plVar20 != (longlong *)0x0) {
    if (*(uint *)((int)plVar20 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar10 + 0x7c) != 0) {
      plVar20 = *(longlong **)((int)plVar20 + 0x24);
      plVar29 = (longlong *)0x0;
      uStack_5b0 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar10 + 0x7c),plVar20,3,9);
      if (*(int *)(iVar10 + 0x7c) != 0) {
        uStack_5b0 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar10 + 0x7c),plVar20,3,8);
        plVar20 = *(longlong **)(iVar10 + 0x7c);
        iVar11 = extraout_r1_01;
        if (plVar20 != (longlong *)0x0) {
          iVar11 = *(int *)((int)plVar20 + 0x54);
        }
        if (plVar20 != (longlong *)0x0 && iVar11 != 0) {
          plVar29 = (longlong *)&uStack_550;
          UIImage::get_Rect(plVar29,iVar11,0);
          uStack_510 = uStack_550;
          uStack_50c = uStack_54c;
          uStack_508 = uStack_548;
          uStack_504 = uStack_544;
          uVar35 = UnityEngine.Rect::get_x(puVar28,0);
          iVar11 = (int)((ulonglong)uVar35 >> 0x20);
          puVar28 = (undefined4 *)uVar35;
          iVar25 = *(int *)(iVar10 + 0x7c);
          if (iVar25 != 0) {
            iVar11 = *(int *)(iVar25 + 0x54);
          }
          if (iVar25 != 0 && iVar11 != 0) {
            plVar29 = (longlong *)&uStack_560;
            UIImage::get_Rect(plVar29,iVar11,0);
            uStack_520 = uStack_560;
            uStack_51c = uStack_55c;
            uStack_518 = uStack_558;
            uStack_514 = uStack_554;
            uVar35 = UnityEngine.Rect::get_y(puVar12,0);
            iVar11 = (int)((ulonglong)uVar35 >> 0x20);
            puVar12 = (undefined4 *)uVar35;
            iVar25 = *(int *)(iVar10 + 0x7c);
            if (iVar25 != 0) {
              iVar11 = *(int *)(iVar25 + 0x54);
            }
            if (iVar25 != 0 && iVar11 != 0) {
              plVar29 = (longlong *)&uStack_570;
              UIImage::get_Rect(plVar29,iVar11,0);
              uStack_530 = uStack_570;
              uStack_52c = uStack_56c;
              uStack_528 = uStack_568;
              uStack_524 = uStack_564;
              uVar9 = UnityEngine.Rect::get_width(&uStack_530,0);
              iVar25 = *(int *)(iVar10 + 0x7c);
              iVar11 = 0;
              if (iVar25 != 0) {
                iVar11 = *(int *)(iVar25 + 0x54);
              }
              if (iVar25 != 0 && iVar11 != 0) {
                plVar29 = &lStack_580;
                unaff_d10 = CONCAT44(uVar9,uVar9);
                auVar31._8_8_ = in_q4._8_8_;
                auVar31._4_4_ = puVar28;
                auVar31._0_4_ = puVar28;
                puVar28 = (undefined4 *)0x0;
                UIImage::get_Rect(plVar29,iVar11,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar31._0_8_,0x3f8000003f800000,2);
                lStack_540 = lStack_580;
                uStack_538 = uStack_578;
                uStack_5b0 = UnityEngine.Rect::get_height(&lStack_540,0);
                uStack_5ac = 0;
                UISliderSwitch::SetClipRect(plVar20,in_q4._0_4_,puVar12,in_q4._8_4_);
                plVar20 = *(longlong **)(iVar10 + 0x7c);
                iVar11 = extraout_r1_02;
                if (plVar20 != (longlong *)0x0) {
                  iVar11 = *(int *)((int)plVar20 + 0x54);
                }
                if (plVar20 != (longlong *)0x0 && iVar11 != 0) {
                  plVar29 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_590,iVar11,0);
                  uStack_5b0 = uStack_590;
                  uStack_5ac = uStack_58c;
                  uStack_5a8 = uStack_588;
                  uStack_5a4 = uStack_584;
                  uStack_5a0 = 0;
                  UISliderSwitch::SetScroller(plVar20,0,0x42860000,0x42860000);
                  if (*(int *)(iVar10 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar10 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_5b4 = 0x1cd48d;
  uVar9 = 0x141e2e0;
  iStack_5c4 = iVar10;
  plStack_5c0 = plVar20;
  plStack_5bc = plVar29;
  ppppppiStack_5b8 = (int ******)&ppppppiStack_4c4;
  if (cRam0141e2e0 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
    iVar10 = GameMode::IsCoopMode(iVar10,*(undefined4 *)(iVar11 + 0xd0),0);
    if (iVar10 == 1) {
      if (*(int *)(iVar11 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar11 + 0x5c),1,0);
        if (*(int *)(iVar11 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar11 + 0x5c),1,0);
          if (*(int *)(iVar11 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar11 + 100),1,0);
            if (*(int *)(iVar11 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar11 + 100),1,0);
              if (*(int *)(iVar11 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar11 + 0x60),0,0);
                if (*(int *)(iVar11 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar11 + 0x60),0,0);
                  if (*(int *)(iVar11 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar11 + 0x60),3,0);
                    if (*(int *)(iVar11 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar11 + 0x68),0,0);
                      if (*(int *)(iVar11 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar11 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar11 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar11 + 0x7c),0,0);
                          iVar10 = *(int *)(iVar11 + 0x78);
                          if (iVar10 != 0) {
                            uVar24 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar10 + 0x20) = uVar24;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar11 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar11 + 0x60),1,0);
      if (*(int *)(iVar11 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar11 + 0x60),1,0);
        if (*(int *)(iVar11 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar11 + 0x5c),0,0);
          if (*(int *)(iVar11 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar11 + 0x5c),0,0);
            if (*(int *)(iVar11 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar11 + 0x5c),3,0);
              if (*(int *)(iVar11 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar11 + 100),0,0);
                if (*(int *)(iVar11 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar11 + 100),0,0);
                  if (*(int *)(iVar11 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar11 + 100),3,0);
                    if (*(int *)(iVar11 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar11 + 0x68),1,0);
                      if (*(int *)(iVar11 + 0x6c) != 0) {
                        uVar9 = 1;
                        UIControl::set_Visible(*(int *)(iVar11 + 0x6c),1,0);
                        if ((*(uint *)(iVar11 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar11 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar11 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar11 + 0x68),0,0);
                            iVar10 = *(int *)(iVar11 + 0x68);
                            if (iVar10 != 0) {
                              uVar17 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar10 = *(int *)(iVar11 + 0x68);
                          if (iVar10 != 0) {
                            uVar17 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar10,uVar17,0);
                            if (*(int *)(iVar11 + 0x68) != 0) {
                              iVar10 = UIComboBox::GetSelectIndex(*(int *)(iVar11 + 0x68),0);
                              puVar7 = PTR_DAT_0127ed14;
                              iVar25 = *(int *)PTR_DAT_0127ed14;
                              if (iVar10 == 0) {
                                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar25 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar25 = *(int *)puVar7;
                                }
                                plVar29 = (longlong *)PTR_DAT_0127ccd8;
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                uVar9 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x20);
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar10 = *(int *)plVar29;
                                }
                                uVar17 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar25 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar25 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar25 = *(int *)puVar7;
                                }
                                plVar29 = (longlong *)PTR_DAT_0127ccd8;
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                uVar9 = *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0x20);
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar10 = *(int *)plVar29;
                                }
                                uVar17 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar11,uVar9,uVar17);
                              if ((9 < *(uint *)(iVar11 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar11 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar11 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar11 + 0x7c),1,0);
                                iVar10 = *(int *)(iVar11 + 0x78);
                                if (iVar10 != 0) {
                                  uVar24 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar14 = (undefined4 *)func_0x00e899f0();
  uStack_5c8 = 0x1cd799;
  iVar10 = 0x141e2cc;
  puStack_65c = puVar14;
  puStack_5e4 = puVar28;
  puStack_5e0 = &uStack_530;
  puStack_5dc = puVar12;
  iStack_5d8 = iVar11;
  uStack_5d4 = uVar9;
  plStack_5d0 = plVar29;
  pppppppuStack_5cc = &ppppppiStack_5b8;
  if (cRam0141e2cc == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e2cc = '\x01';
  }
  uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_604 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_600 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5fc = 0;
  uStack_60c = 0;
  puVar28 = puVar14;
  uStack_5f8 = uStack_608;
  puStack_5f4 = puStack_604;
  uStack_5f0 = uStack_600;
  if (puVar14[0x24] != 0) {
    UISliderNetStage::Clear(puVar14[0x24],0);
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_650 = *(int *)(iVar10 + 0x24);
      puVar14[0x27] = 0;
      puVar7 = PTR_DAT_0127cb44;
      if (puVar14[0x34] == 2) {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar7;
        }
        piVar15 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
        iVar10 = *piVar15;
      }
      else {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (puVar14[0x34] == 1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar7;
          }
          piVar15 = (int *)(*(int *)(iVar10 + 0x50) + 100);
          iVar10 = *piVar15;
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar7;
          }
          piVar15 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
          iVar10 = *piVar15;
        }
      }
      puVar14[0x27] = iVar10;
      puVar7 = PTR_DAT_0127d3a0;
      iStack_658 = *piVar15;
      if (0 < iStack_658) {
        iVar10 = 0;
        puStack_660 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_664 = (int *)PTR_DAT_0127cb44;
        piStack_66c = (int *)PTR_DAT_0127cb14;
        piStack_668 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar11 = func_0x00e919f4(*puStack_660);
          UISliderNetStage.UIStageIcon::_ctor(iVar11,0);
          iVar25 = func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor(iVar25,0);
          puVar28 = puVar14;
          if (iVar11 == 0) goto LAB_001cdd18;
          *(int *)(iVar11 + 0x44) = iVar25;
          puVar28 = (undefined4 *)puVar14[0x34];
          iStack_654 = iVar10;
          iVar21 = ___modsi3(iVar10,puVar14[0x27]);
          if (puVar28 == (undefined4 *)0x1) {
            if (iVar25 == 0) goto LAB_001cdd18;
            uVar9 = 4;
          }
          else if (puVar28 == (undefined4 *)0x2) {
            if (iVar25 == 0) goto LAB_001cdd18;
            uVar9 = 5;
          }
          else {
            if (iVar25 == 0) goto LAB_001cdd18;
            uVar9 = 6;
          }
          uStack_684 = 0;
          UIImage::AddObject(iVar25,iStack_650,uVar9,iVar21);
          iVar10 = *(int *)(iVar11 + 0x44);
          puVar28 = (undefined4 *)0x0;
          if (iVar10 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_61c,iVar10,0);
          uStack_684 = uStack_610;
          uStack_680 = 0;
          UIImage::set_Rect(iVar10,uStack_61c,uStack_618,uStack_614);
          iVar10 = func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor(iVar10,0);
          *(int *)(iVar11 + 0x3c) = iVar10;
          puVar28 = (undefined4 *)0x0;
          if (iVar10 == 0) goto LAB_001cdd18;
          uStack_684 = 0;
          UIImage::AddObject(iVar10,iStack_650,0,0x60);
          iVar10 = iStack_654;
          iVar25 = *(int *)(iVar11 + 0x3c);
          puVar28 = (undefined4 *)0x0;
          if (iVar25 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_62c,iVar25,0);
          uStack_684 = uStack_620;
          uStack_680 = 0;
          UIImage::set_Rect(iVar25,uStack_62c,uStack_628,uStack_624);
          puVar14 = puStack_65c;
          *(undefined1 *)(iVar11 + 0x40) = 0;
          iVar25 = puStack_65c[0x34];
          puVar28 = puVar14;
          if (iVar25 == 1) {
            iVar25 = *piStack_664;
            if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar25 = *piStack_664;
            }
            if (*(int *)(*(int *)(iVar25 + 0x50) + 0x50) <= iVar21) {
LAB_001cdace:
              iVar25 = puVar14[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_66c + 0xad) & 1) != 0) && (*(int *)(*piStack_66c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar25 = GameApp::GetInstance(0,0);
            if (((iVar25 == 0) || (iVar25 = GameApp::GetUserState(iVar25,0), iVar25 == 0)) ||
               (piVar15 = (int *)UserState::GetStageState(iVar25,0), piVar15 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar15 +
                         iVar21 * *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar11 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar25 == 9) {
              iVar25 = *piStack_668;
              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar25 = *piStack_668;
              }
              iVar25 = IsUnlockMapForVS(*(int *)(iVar25 + 0x50),iVar21,
                                        *(undefined4 *)(*(int *)(iVar25 + 0x50) + 0xb8));
              if (iVar25 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar11,iVar21,0);
          if (*(int *)(iVar11 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_63c,*(int *)(iVar11 + 0x44),0);
          uStack_684 = uStack_630;
          uStack_680 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar11,uStack_63c,uStack_638,uStack_634);
          func_0x00e97d5c(&uStack_5ec,0xe,iVar11);
          (*(code *)*puStack_5e8)(uStack_5ec);
          if (puVar14[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_5ec,0x11);
          (*(code *)*puStack_5e8)(uStack_5ec,iVar11);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iStack_658);
      }
      puVar28 = puVar14;
      if (iStack_650 != 0) {
        uStack_684 = 0x2c;
        uStack_680 = 0;
        UnitUI::GetModulePositionRect(&uStack_64c,iStack_650,0,0);
        uStack_5fc = uStack_64c;
        uStack_5f8 = uStack_648;
        puStack_5f4 = puStack_644;
        uStack_5f0 = uStack_640;
        uVar9 = UnityEngine.Rect::get_x(&uStack_5fc,0);
        puVar28 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_5fc,0);
        uVar17 = UnityEngine.Rect::get_width(&uStack_5fc,0);
        uStack_684 = UnityEngine.Rect::get_height(&uStack_5fc,0);
        uStack_680 = 0;
        UnityEngine.Rect::_ctor(&uStack_60c,uVar9,puVar28,uVar17);
        if (puVar14[0x24] != 0) {
          uStack_684 = uStack_600;
          uStack_680 = 0;
          UISliderNetStage::SetClipRect(puVar14[0x24],uStack_60c,uStack_608,puStack_604);
          puVar12 = puStack_604;
          puVar28 = (undefined4 *)0x0;
          if (puVar14[0x24] != 0) {
            uVar35 = FixedToFP(CONCAT44(iStack_658,iStack_658),0,0,0,0x20);
            uStack_684 = uStack_60c;
            uStack_680 = uStack_608;
            puStack_67c = puStack_604;
            uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_07,uRam001cdd1c),2,0x20);
            uStack_678 = uStack_600;
            uStack_674 = 0;
            UISliderNetStage::SetScroller(puVar14[0x24],0,(int)uVar35,0x43340000);
            puVar28 = (undefined4 *)PTR_DAT_0127cb44;
            iVar10 = puVar14[0x34];
            if (iVar10 == 9) {
              iVar10 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *puVar28;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              iVar25 = *(int *)(iVar10 + 0x60);
              iVar11 = *(int *)(iVar10 + 100);
              bVar1 = ((char)iVar11 + (char)iVar25 + (char)*(undefined4 *)(iVar10 + 0x5c)) - 1;
              *(byte *)(puVar14 + 0x28) = bVar1;
              iVar10 = puVar14[0x24];
              puVar28 = puVar12;
              if (iVar10 != 0) {
                uVar26 = ((uint)bVar1 - iVar25) - iVar11;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 2) {
              bVar1 = *(byte *)(puVar14 + 0x28);
              iVar10 = puVar14[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar10 != 0) {
                uVar26 = (uint)bVar1 - *(int *)(*(int *)(*puVar28 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 1) {
              iVar10 = puVar14[0x24];
              puVar28 = puVar12;
              if (iVar10 != 0) {
                uVar26 = (uint)*(byte *)(puVar14 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar14 + 0x28);
              iVar10 = puVar14[0x24];
              iVar11 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *puVar28;
              }
              if (iVar10 != 0) {
                uVar26 = ((uint)bVar1 - *(int *)(*(int *)(iVar11 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar11 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar10,uVar26,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar11 = func_0x00e899f0();
  uStack_688 = 0x1cdd1d;
  uStack_6e0 = in_q4._0_8_;
  uStack_6d8 = in_q4._8_8_;
  iVar10 = 0x141e2d4;
  uStack_6d0 = unaff_d10;
  pppppppuStack_68c = &pppppppuStack_5cc;
  if (cRam0141e2d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e2d4 = '\x01';
  }
  uVar9 = 0;
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar32 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6f8 = 0;
  uStack_6f4 = uVar17;
  uStack_6f0 = uVar30;
  uStack_6ec = uVar32;
  iVar25 = Res2DManager::GetInstance(0,0);
  if (iVar25 != 0) {
    iVar10 = *(int *)(iVar25 + 0x1c);
  }
  iVar21 = iVar11;
  puVar12 = &uStack_6f8;
  if (iVar25 != 0 && iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar28 = (undefined4 *)PTR_DAT_0127cb44;
    iVar25 = *(int *)(iVar10 + 0x24);
    if (*(int *)(iVar11 + 0xd0) == 2) {
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *puVar28;
      }
      piVar15 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
    }
    else {
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar11 + 0xd0) == 1) {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar28;
        }
        piVar15 = (int *)(*(int *)(iVar10 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar28;
        }
        piVar15 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
      }
    }
    iVar10 = 0;
    if (iVar25 != 0) {
      iStack_730 = *piVar15;
      uStack_740 = 0x5f;
      uStack_73c = 0;
      UnitUI::GetModulePositionRect(&uStack_708,iVar25,0,0);
      uStack_6f8 = uStack_708;
      uStack_6f4 = uStack_704;
      uStack_6f0 = uStack_700;
      uStack_6ec = uStack_6fc;
      iVar10 = UnityEngine.Rect::get_y(&uStack_6f8,0);
      uVar22 = UnityEngine.Rect::get_height(&uStack_6f8,0);
      puVar28 = &uStack_708;
      if (*(int *)(iVar11 + 0x94) != 0) {
        uVar35 = CONCAT44(iVar10,iVar10);
        iVar25 = iStack_730 * 0x20 + -0x20;
        uVar33 = FloatVectorMult(CONCAT44(uVar22,uVar22),0x3f0000003f000000,2,0x20);
        iVar10 = 0;
        uVar34 = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
        uVar35 = FloatVectorAdd(uVar35,uVar33,2);
        uVar33 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
        uVar35 = FloatVectorSub(uVar35,uVar33,2,0x20);
        do {
          func_0x00e97d5c(&uStack_6e8,0x14);
          iVar25 = (*(code *)*puStack_6e4)(uStack_6e8);
          if (iVar25 <= iVar10) {
            puVar12 = *(undefined4 **)(iVar11 + 0x94);
            puVar28 = *(undefined4 **)(iVar11 + 0x98);
            iVar10 = ConvertToUIIndex(iVar11,*(undefined1 *)(iVar11 + 0xa0));
            iVar21 = iVar11;
            if (puVar12 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_6e8,0x1f,puVar12);
              iVar25 = (*(code *)*puStack_6e4)(uStack_6e8,iVar10);
              if (iVar25 != 0) {
                UIImage::get_Rect(&uStack_728,iVar25,0);
                if (puVar28 != (undefined4 *)0x0) {
                  uStack_740 = uStack_71c;
                  uStack_73c = 0;
                  UIImage::set_Rect(puVar28,uStack_728,uStack_724,uStack_720);
                  return;
                }
              }
            }
            break;
          }
          iVar21 = iVar11;
          puVar28 = &uStack_6e8;
          if (*(int *)(iVar11 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_6e8,0x1f);
          iVar25 = (*(code *)*puStack_6e4)(uStack_6e8,iVar10);
          uStack_72c = UnityEngine.Rect::get_x(&uStack_6f8,0);
          uVar22 = UnityEngine.Rect::get_height(&uStack_6f8,0);
          uVar33 = FloatVectorMult(CONCAT44(uVar22,uVar22),0xbf000000bf000000,2,0x20);
          uVar33 = FloatVectorAdd(uVar35,uVar33,2);
          uVar22 = UnityEngine.Rect::get_width(&uStack_6f8,0);
          uStack_740 = UnityEngine.Rect::get_height(&uStack_6f8,0);
          uStack_73c = 0;
          uStack_718 = uVar9;
          uStack_714 = uVar17;
          uStack_710 = uVar30;
          uStack_70c = uVar32;
          UnityEngine.Rect::_ctor(&uStack_718,uStack_72c,(int)uVar33,uVar22);
          iVar21 = 0;
          puVar28 = (undefined4 *)0x0;
          puVar12 = &uStack_6e8;
          if (iVar25 == 0) break;
          uStack_740 = uStack_70c;
          uStack_73c = 0;
          UIImage::set_Rect(iVar25,uStack_718,uStack_714,uStack_710);
          iVar21 = iVar11;
          if (*(int *)(iVar11 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_6e8,0x1f);
          iVar25 = (*(code *)*puStack_6e4)(uStack_6e8,iVar10);
          puVar28 = &uStack_6e8;
          if (iVar25 == 0) break;
          uVar35 = FloatVectorAdd(uVar35,0x4200000042000000,2);
          UIControl::set_Visible(iVar25,iVar10 < iStack_730,0);
          iVar10 = iVar10 + 1;
        } while (*(int *)(iVar11 + 0x94) != 0);
      }
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_744 = 0x1cdfcb;
  pppppppuStack_758 = (undefined4 *******)puVar12;
  iStack_754 = iVar10;
  iStack_750 = iVar21;
  puStack_74c = puVar28;
  pppppppuStack_748 = &pppppppuStack_68c;
  if (*(int *)(iVar11 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar11 + 0x60),0);
    if (*(int *)(iVar11 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar11 + 0x5c),0);
      if (*(int *)(iVar11 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar11 + 100),0);
        if (*(int *)(iVar11 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar11 + 0x68),0);
          if (*(int *)(iVar11 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar11 + 0x6c),0);
            if (*(int *)(iVar11 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar11 + 0xc0),0);
              if (*(int *)(iVar11 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar11 + 0xc4),0);
                iVar10 = *(int *)(iVar11 + 0xac);
                if (iVar10 != 0) {
                  for (uVar26 = 0; (int)uVar26 < (int)*(uint *)(iVar10 + 0xc); uVar26 = uVar26 + 1)
                  {
                    if (*(uint *)(iVar10 + 0xc) <= uVar26) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar25 = *(int *)(iVar10 + 0x10 + uVar26 * 4);
                    if (iVar25 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar25,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar10 = iStack_754;
  iVar25 = iStack_750;
  if (*(int *)(iVar11 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_750,0x1f);
    (*(code *)*puStack_74c)(iStack_750);
    return;
  }
  uVar35 = func_0x00e899f0(iVar11,0);
  iVar11 = (int)((ulonglong)uVar35 >> 0x20);
  iStack_754 = 0x8927f;
  iStack_760 = iVar10;
  iStack_75c = iVar25;
  pppppppuStack_758 = &pppppppuStack_748;
  if ((iVar11 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar11,(int)uVar35), *(int *)((int)uVar35 + 0x3c) == 0)) {
    iVar10 = func_0x00e899f0();
    UIControl::set_Visible(iVar10,1,0);
    *(undefined1 *)(iVar10 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_768,0x16);
  (*(code *)*puStack_764)(uStack_768,iVar11);
  return;
}



// void CreateRoomUI__InitVSMode (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c7cb0

void CreateRoomUI::InitVSMode(undefined4 *param_1)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  longlong *plVar17;
  longlong *plVar18;
  int iVar19;
  undefined4 uVar20;
  undefined1 uVar21;
  int extraout_r1;
  uint uVar22;
  uint extraout_r1_00;
  undefined4 *puVar23;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *puVar24;
  undefined4 *puVar25;
  longlong *plVar26;
  undefined *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  int iVar27;
  undefined4 uVar28;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined1 in_q4 [16];
  undefined1 auVar29 [16];
  undefined4 uVar30;
  undefined8 unaff_d10;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  undefined4 uStack_748;
  undefined4 *puStack_744;
  int iStack_740;
  int iStack_73c;
  undefined4 *****pppppuStack_738;
  int iStack_734;
  int iStack_730;
  undefined4 *puStack_72c;
  undefined4 *****pppppuStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  int iStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 *puStack_6c4;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined4 *****pppppuStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 *puStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  int *piStack_64c;
  int *piStack_648;
  int *piStack_644;
  undefined4 *puStack_640;
  undefined4 *puStack_63c;
  int iStack_638;
  int iStack_634;
  int iStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 *puStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 *puStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 *puStack_5c0;
  undefined4 *puStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  longlong *plStack_5b0;
  undefined4 *****pppppuStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  longlong *plStack_5a0;
  longlong *plStack_59c;
  undefined4 *****pppppuStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  longlong lStack_560;
  undefined8 uStack_558;
  undefined4 uStack_550;
  uint uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  uint uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  uint uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  longlong lStack_520;
  undefined8 uStack_518;
  undefined4 uStack_510;
  uint uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  uint uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  uint uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  int ****ppppiStack_4b0;
  undefined4 uStack_4ac;
  uint uStack_4a8;
  longlong *plStack_4a4;
  longlong *plStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  int iStack_488;
  int iStack_484;
  undefined4 *puStack_480;
  int iStack_47c;
  longlong *plStack_478;
  undefined4 *puStack_474;
  int *piStack_470;
  int iStack_46c;
  longlong *plStack_468;
  uint uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  uint uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  uint uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  uint uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined8 uStack_3e0;
  undefined4 *puStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  uint uStack_3c8;
  longlong *plStack_3c4;
  int ***pppiStack_3c0;
  undefined4 uStack_3bc;
  uint uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_39c;
  uint uStack_398;
  undefined4 *puStack_394;
  int *piStack_390;
  int iStack_38c;
  uint uStack_388;
  undefined4 *puStack_384;
  int *piStack_380;
  undefined4 *puStack_37c;
  undefined4 uStack_378;
  int iStack_374;
  int iStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  uint uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  uint uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  uint uStack_328;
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
  undefined4 *puStack_2f0;
  undefined8 uStack_2ec;
  int iStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  int **ppiStack_2cc;
  undefined4 uStack_2c8;
  uint uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2a4;
  int iStack_2a0;
  undefined4 *puStack_29c;
  int iStack_298;
  undefined4 *puStack_294;
  undefined4 *puStack_290;
  int *piStack_28c;
  int iStack_288;
  undefined4 *puStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  uint uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  uint uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  undefined8 uStack_1fc;
  int iStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1b4;
  int iStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  int *piStack_19c;
  int iStack_198;
  undefined4 *puStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined8 uStack_10c;
  undefined *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int aiStack_ec [5];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  
  puVar24 = (undefined4 *)0x141e2e4;
  if (cRam0141e2e4 == '\0') {
    uVar8 = func_0x00e8e7f8(900);
    *(undefined4 *)PTR_DAT_0127efe8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141e2e4 = '\x01';
  }
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_38 = 0;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_64;
  uStack_40 = uStack_60;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    puVar24 = *(undefined4 **)(iVar9 + 0x1c);
  }
  puVar12 = &uStack_38;
  if (iVar9 != 0 && puVar24 != (undefined4 *)0x0) {
    if ((uint)puVar24[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_1[0x33] != 0) {
      unaff_r11 = puVar24[9];
      puVar24 = (undefined4 *)0x0;
      UISliderTab::Clear(param_1[0x33],0);
      if (param_1[0x33] != 0) {
        aiStack_ec[2] = 0;
        UISliderTab::SetBackground(param_1[0x33],unaff_r11,0,0x48);
        unaff_r10 = &uStack_38;
        if (param_1[0x33] != 0) {
          aiStack_ec[2] = 0;
          UISliderTab::SetSlider(param_1[0x33],unaff_r11,0,0x4d);
          unaff_r8 = (undefined *)param_1[0x33];
          iVar9 = extraout_r1;
          if (unaff_r8 != (undefined *)0x0) {
            iVar9 = *(int *)(unaff_r8 + 0x54);
          }
          if (unaff_r8 != (undefined *)0x0 && iVar9 != 0) {
            puVar12 = &uStack_78;
            UIImage::get_Rect(puVar12,iVar9,0);
            uStack_38 = uStack_78;
            uStack_34 = uStack_74;
            uStack_30 = uStack_70;
            uStack_2c = uStack_6c;
            uVar33 = UnityEngine.Rect::get_x(&uStack_38,0);
            iVar9 = (int)((ulonglong)uVar33 >> 0x20);
            puVar24 = (undefined4 *)uVar33;
            iVar10 = param_1[0x33];
            if (iVar10 != 0) {
              iVar9 = *(int *)(iVar10 + 0x54);
            }
            if (iVar10 != 0 && iVar9 != 0) {
              puVar12 = &uStack_88;
              UIImage::get_Rect(puVar12,iVar9,0);
              uStack_48 = uStack_88;
              uStack_44 = uStack_84;
              uStack_40 = uStack_80;
              uStack_3c = uStack_7c;
              puVar11 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_48,0);
              iVar10 = param_1[0x33];
              iVar9 = 0;
              if (iVar10 != 0) {
                iVar9 = *(int *)(iVar10 + 0x54);
              }
              if (iVar10 != 0 && iVar9 != 0) {
                puStack_d0 = puVar11;
                UIImage::get_Rect(&uStack_98,iVar9,0);
                uStack_58 = uStack_98;
                uStack_54 = uStack_94;
                uStack_50 = uStack_90;
                uStack_4c = uStack_8c;
                uVar33 = UnityEngine.Rect::get_width(&uStack_58,0);
                iVar9 = (int)((ulonglong)uVar33 >> 0x20);
                puVar12 = (undefined4 *)uVar33;
                iVar10 = param_1[0x33];
                if (iVar10 != 0) {
                  iVar9 = *(int *)(iVar10 + 0x54);
                  puStack_cc = param_1;
                }
                if (iVar10 != 0 && iVar9 != 0) {
                  param_1 = (undefined4 *)0x0;
                  UIImage::get_Rect(&uStack_a8,iVar9,0);
                  uStack_68 = uStack_a8;
                  uStack_64 = uStack_a4;
                  uStack_60 = uStack_a0;
                  uStack_5c = uStack_9c;
                  aiStack_ec[2] = UnityEngine.Rect::get_height(&uStack_68,0);
                  aiStack_ec[3] = 0;
                  UISliderTab::SetClipRect(unaff_r8,puVar24,puStack_d0,puVar12);
                  puVar24 = (undefined4 *)PTR_DAT_0127ed14;
                  unaff_r8 = PTR_DAT_0127ccd8;
                  unaff_r10 = (undefined4 *)0x0;
                  puStack_d0 = (undefined4 *)PTR_DAT_0127efe8;
                  while( true ) {
                    iVar9 = *(int *)unaff_r8;
                    uVar22 = (uint)*(byte *)(iVar9 + 0xad);
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                       (uVar22 = *(uint *)(iVar9 + 0x60), uVar22 == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)unaff_r8;
                      uVar22 = extraout_r1_00;
                    }
                    puVar12 = puStack_cc;
                    if ((int)(uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x78) <= (int)unaff_r10)
                    break;
                    puVar12 = (undefined4 *)func_0x00e919f4(*puStack_d0);
                    UITab::_ctor(puVar12,0);
                    iVar9 = *puVar24;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *puVar24;
                    }
                    piVar13 = *(int **)(*(int *)(iVar9 + 0x50) + 0x34);
                    if (piVar13 == (int *)0x0 || puVar12 == (undefined4 *)0x0) goto LAB_001cc03e;
                    aiStack_ec[2] =
                         (int)*(byte *)((int)piVar13 +
                                       *(int *)(piVar13[2] + 8) * (int)unaff_r10 *
                                       *(int *)(*piVar13 + 0x80) + 0x10);
                    aiStack_ec[3] = 0;
                    UITab::AddObject(puVar12,0,unaff_r11,0);
                    piVar13 = *(int **)(*(int *)(*puVar24 + 0x50) + 0x34);
                    if (piVar13 == (int *)0x0) goto LAB_001cc03e;
                    aiStack_ec[2] =
                         (int)*(byte *)((int)piVar13 +
                                       (*(int *)(piVar13[2] + 8) * (int)unaff_r10 + 1) *
                                       *(int *)(*piVar13 + 0x80) + 0x10);
                    aiStack_ec[3] = 0;
                    UITab::AddObject(puVar12,1,unaff_r11,0);
                    UITab::GetObjectRect(&uStack_b8,puVar12,0,0);
                    aiStack_ec[2] = uStack_ac;
                    aiStack_ec[3] = 0;
                    UITab::set_Rect(puVar12,uStack_b8,uStack_b4,uStack_b0);
                    UIControl::set_Enable(puVar12,0,0);
                    if (puStack_cc[0x33] == 0) goto LAB_001cc03e;
                    func_0x00e97d5c(&uStack_28,0x11);
                    (*(code *)*uStack_24)(uStack_28,puVar12);
                    unaff_r10 = (undefined4 *)((int)unaff_r10 + 1);
                  }
                  puVar24 = (undefined4 *)puStack_cc[0x33];
                  if (puVar24 != (undefined4 *)0x0) {
                    uVar22 = puVar24[0x15];
                  }
                  if (puVar24 != (undefined4 *)0x0 && uVar22 != 0) {
                    param_1 = (undefined4 *)0x0;
                    UIImage::get_Rect(&uStack_c8,uVar22,0);
                    aiStack_ec[2] = uStack_c8;
                    aiStack_ec[3] = uStack_c4;
                    aiStack_ec[4] = uStack_c0;
                    uStack_d8 = uStack_bc;
                    uStack_d4 = 0;
                    UISliderTab::SetScroller(puVar24,0,0x43250000,0x43250000);
                    iVar10 = puVar12[0x33];
                    iVar9 = 0;
                    if (iVar10 != 0) {
                      iVar9 = *(int *)(iVar10 + 0x3c);
                    }
                    if (iVar10 != 0 && iVar9 != 0) {
                      UIScroller::set_DeltaTime(iVar9,0x3c83126f,0);
                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar9 = GameApp::GetInstance(0,0);
                      if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
                        iVar9 = GameMode::IsVSMode(iVar9,puVar12[0x34],0);
                        if (puVar12[0x33] != 0) {
                          UISliderTab::SetSelection(puVar12[0x33],iVar9 != 1,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc03e:
  uVar34 = func_0x00e899f0();
  puVar25 = (undefined4 *)(uVar34 >> 0x20);
  uVar22 = (uint)uVar34;
  aiStack_ec[1] = 0x1cc043;
  uStack_10c = in_q4._0_8_;
  puVar11 = (undefined4 *)0x141e2f0;
  uStack_1b4 = uVar22;
  iStack_1b0 = extraout_r2;
  puStack_104 = unaff_r8;
  puStack_100 = unaff_r10;
  uStack_fc = unaff_r11;
  puStack_f8 = puVar24;
  puStack_f4 = param_1;
  puStack_f0 = puVar12;
  aiStack_ec[0] = (int)register0x00000054 + -8;
  if (cRam0141e2f0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f0 = '\x01';
  }
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_124 = 0;
  uStack_134 = 0;
  iVar9 = extraout_r2;
  puVar12 = &uStack_124;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  if (*(int *)(uVar22 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(uVar22 + 0x60),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      puVar11 = *(undefined4 **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && puVar11 != (undefined4 *)0x0) {
      if ((uint)puVar11[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar25 != (undefined4 *)0x0) {
        uVar14 = puVar25[3];
        puVar24 = (undefined4 *)puVar11[9];
        if (uVar14 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = puVar25[3];
        }
        if (uVar14 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar24 != (undefined4 *)0x0) {
          puVar11 = &uStack_144;
          uStack_1d4 = (uint)*(byte *)((int)puVar25 + 0x12);
          uStack_1d0 = 0;
          UnitUI::GetModulePositionRect(puVar11,puVar24,0,*(undefined1 *)((int)puVar25 + 0x11));
          uStack_124 = uStack_144;
          uStack_120 = uStack_140;
          uStack_11c = uStack_13c;
          uStack_118 = uStack_138;
          uVar8 = UnityEngine.Rect::get_y(&uStack_124,0);
          if (extraout_r2 != 0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            puStack_1a4 = puVar24;
            uVar8 = UnityEngine.Rect::get_height(&uStack_124,0);
            puVar24 = *(undefined4 **)(uVar22 + 0x60);
            uVar33 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar33,2,0x20);
            uVar33 = FloatVectorSub(in_q4._0_8_,uVar33,2,0x20);
            if (10.0 <= (float)uVar33) {
              uStack_190 = UnityEngine.Rect::get_x(&uStack_124,0);
              iStack_198 = UnityEngine.Rect::get_y(&uStack_124,0);
              puVar11 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_124,0);
              puStack_194 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_124,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_124,0);
              puVar12 = puVar25;
              uVar34 = CONCAT44(&uStack_124,uVar22);
              if (puVar24 != (undefined4 *)0x0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_1d0 = 0;
                uVar33 = FloatVectorMult(CONCAT44(puVar11,puVar11),uVar31,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_198,iStack_198),uVar33,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
                uStack_1d4 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_1d4,puVar24,uStack_190,(int)uVar33,puStack_194);
                puVar24 = puVar25;
LAB_001cc286:
                iStack_1a8 = extraout_r2 + 0x10;
                uVar14 = 0;
                puStack_1a0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_19c = (int *)PTR_DAT_0127ccd8;
                puStack_1ac = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar11 = *(undefined4 **)(uVar22 + 0x60);
                  if (*(int *)(iVar9 + 0xc) <= (int)uVar14) break;
                  uStack_190 = uVar14;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_1a0);
                  UIComboBox.UIItemIcon::_ctor(puVar12,puVar11,0);
                  uVar34 = (ulonglong)uVar22;
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uVar14 = puVar24[3];
                  iVar10 = puVar12[0xf];
                  if (uVar14 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar14 = puVar24[3];
                  }
                  if (uVar14 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar11 = (undefined4 *)0x0;
                  uVar34 = (ulonglong)uVar22;
                  if (iVar10 == 0) goto LAB_001cc4d4;
                  uStack_1d4 = 0;
                  UIImage::AddObject(iVar10,puStack_1a4,*(undefined1 *)((int)puVar24 + 0x11),
                                     *(undefined1 *)((int)puVar24 + 0x13));
                  puVar11 = (undefined4 *)puVar12[0xf];
                  uVar34 = (ulonglong)uVar22;
                  if (puVar11 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  UIImage::GetObjectRect(&uStack_154,puVar11,0);
                  uStack_1d4 = uStack_148;
                  uStack_1d0 = 0;
                  UIImage::set_Rect(puVar11,uStack_154,uStack_150,uStack_14c);
                  iStack_198 = puVar12[0x10];
                  if (*(uint *)(iVar9 + 0xc) <= uStack_190) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *piStack_19c;
                  puStack_194 = puVar24;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_19c;
                  }
                  uVar34 = (ulonglong)uVar22;
                  if (puVar12[0xf] == 0) goto LAB_001cc4d4;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  puVar11 = &uStack_164;
                  iVar9 = *(int *)(iVar10 + 0xf4);
                  uVar14 = *(uint *)(iVar10 + 0xf8);
                  uVar15 = *(undefined4 *)(iVar10 + 0xfc);
                  puVar24 = *(undefined4 **)(iVar10 + 0x100);
                  UIImage::get_Rect(puVar11,puVar12[0xf],0);
                  uStack_134 = uStack_164;
                  uStack_130 = uStack_160;
                  uStack_12c = uStack_15c;
                  uStack_128 = uStack_158;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_134,0);
                  uVar34 = CONCAT44(uVar14,uVar15);
                  if (iStack_198 == 0) goto LAB_001cc4d4;
                  uStack_1c4 = 0;
                  uStack_1d4 = uVar14;
                  uStack_1d0 = uVar15;
                  puStack_1cc = puVar24;
                  uStack_1c8 = uVar8;
                  FrUIText::Set(uVar8,iStack_198,*puStack_1ac,
                                *(undefined4 *)(iStack_1a8 + uStack_190 * 4),iVar9);
                  uVar34 = CONCAT44(uVar14,uVar15);
                  if (puVar12[0x10] == 0) goto LAB_001cc4d4;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  iVar9 = iStack_1b0;
                  uVar22 = uStack_1b4;
                  uVar34 = CONCAT44(uVar14,uStack_1b4);
                  if (puVar12[0xf] == 0) goto LAB_001cc4d4;
                  puVar11 = (undefined4 *)puVar12[0x10];
                  UIImage::get_Rect(&uStack_174,puVar12[0xf],0);
                  puVar24 = puStack_194;
                  uVar34 = (ulonglong)uVar22;
                  if (puVar11 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uStack_1d4 = uStack_168;
                  uStack_1d0 = 0;
                  FrUIText::set_Rect(puVar11,uStack_174,uStack_170,uStack_16c);
                  iVar10 = *(int *)(uVar22 + 0x60);
                  uVar34 = (ulonglong)uVar22;
                  if (iVar10 == 0) goto LAB_001cc4d4;
                  uStack_1d4 = *(uint *)(iVar10 + 0x68);
                  uStack_1d0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_178 = 0;
                  uStack_17c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_17c,0xc1a00000,0,0);
                  puVar12[0x11] = uStack_17c;
                  puVar12[0x12] = uStack_178;
                  uVar34 = (ulonglong)uVar22;
                  if (puVar12[0xf] == 0) goto LAB_001cc4d4;
                  UIImage::get_Rect(&uStack_18c,puVar12[0xf],0);
                  uStack_1d4 = uStack_180;
                  uStack_1d0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_18c,uStack_188,uStack_184);
                  uVar34 = (ulonglong)uVar22;
                  if (*(int *)(uVar22 + 0x60) == 0) goto LAB_001cc4d4;
                  func_0x00e97d5c(&uStack_114,0x11);
                  (*(code *)*puStack_110)(uStack_114,puVar12);
                  uVar14 = uStack_190 + 1;
                }
                uVar34 = (ulonglong)uVar22;
                if (puVar11 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar11,0,0);
                  uVar34 = (ulonglong)uVar22;
                  if (*(int *)(uVar22 + 0x60) != 0) {
                    UIControl::set_Enable(*(int *)(uVar22 + 0x60),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_194 = puVar25;
              if (puVar24 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar24,0,0);
                puVar24 = &uStack_124;
                puVar12 = *(undefined4 **)(uVar22 + 0x60);
                uStack_190 = UnityEngine.Rect::get_x(puVar24,0);
                uVar8 = UnityEngine.Rect::get_y(puVar24,0);
                puVar11 = (undefined4 *)UnityEngine.Rect::get_height(puVar24,0);
                iStack_198 = UnityEngine.Rect::get_width(puVar24,0);
                uVar15 = UnityEngine.Rect::get_height(puVar24,0);
                uVar34 = CONCAT44(uVar8,uVar22);
                if (puVar12 != (undefined4 *)0x0) {
                  uVar33 = FloatVectorAdd(CONCAT44(uVar8,uVar8),CONCAT44(puVar11,puVar11),2);
                  uStack_1d0 = 0;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                              *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar31,2,0x20);
                  uStack_1d4 = (uint)uVar31;
                  UIComboBox::SetClipRect(uStack_1d4,puVar12,uStack_190,(int)uVar33,iStack_198);
                  puVar24 = puStack_194;
                  goto LAB_001cc286;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc4d4:
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined4 *)(uVar35 >> 0x20);
  uVar22 = (uint)uVar35;
  uStack_1d8 = 0x1cc4d9;
  uStack_1fc = in_q4._0_8_;
  puVar25 = (undefined4 *)0x141e2ec;
  uStack_2a4 = uVar22;
  iStack_2a0 = extraout_r2_00;
  iStack_1f4 = iVar9;
  puStack_1f0 = puVar12;
  puStack_1e8 = puVar24;
  puStack_1e4 = puVar11;
  piStack_1dc = aiStack_ec;
  if (cRam0141e2ec == '\0') {
    uStack_1ec = (int)uVar34;
    uStack_1e0 = (int)(uVar34 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2ec = '\x01';
  }
  uStack_1e0 = (undefined4)(uVar34 >> 0x20);
  uStack_1ec = (undefined4)uVar34;
  uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_218 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_214 = 0;
  uStack_224 = 0;
  iVar9 = extraout_r2_00;
  puVar12 = &uStack_214;
  uStack_210 = uStack_220;
  uStack_20c = uStack_21c;
  uStack_208 = uStack_218;
  if (*(int *)(uVar22 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(uVar22 + 0x5c),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
    if (iVar10 != 0) {
      puVar25 = *(undefined4 **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && puVar25 != (undefined4 *)0x0) {
      if ((uint)puVar25[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
      if (puVar23 != (undefined4 *)0x0) {
        uVar14 = puVar23[3];
        puVar24 = (undefined4 *)puVar25[9];
        if (uVar14 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = puVar23[3];
        }
        if (uVar14 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
        if (puVar24 != (undefined4 *)0x0) {
          puVar25 = &uStack_234;
          uStack_2c4 = (uint)*(byte *)((int)puVar23 + 0x12);
          uStack_2c0 = 0;
          UnitUI::GetModulePositionRect(puVar25,puVar24,0,*(undefined1 *)((int)puVar23 + 0x11));
          uStack_214 = uStack_234;
          uStack_210 = uStack_230;
          uStack_20c = uStack_22c;
          uStack_208 = uStack_228;
          uVar8 = UnityEngine.Rect::get_y(&uStack_214,0);
          uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
          if (extraout_r2_00 != 0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            puStack_294 = puVar24;
            uVar8 = UnityEngine.Rect::get_height(&uStack_214,0);
            uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
            puVar24 = *(undefined4 **)(uVar22 + 0x5c);
            uVar33 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar33,2,0x20);
            uVar33 = FloatVectorSub(in_q4._0_8_,uVar33,2,0x20);
            if (10.0 <= (float)uVar33) {
              uStack_280 = UnityEngine.Rect::get_x(&uStack_214,0);
              iStack_288 = UnityEngine.Rect::get_y(&uStack_214,0);
              puVar25 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_214,0);
              puStack_284 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_214,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_214,0);
              uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
              puVar12 = puVar23;
              uVar35 = CONCAT44(&uStack_214,uVar22);
              if (puVar24 != (undefined4 *)0x0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                uStack_2c0 = 0;
                uVar33 = FloatVectorMult(CONCAT44(puVar25,puVar25),uVar31,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_288,iStack_288),uVar33,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
                uStack_2c4 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_2c4,puVar24,uStack_280,(int)uVar33,puStack_284);
                puVar24 = puVar23;
LAB_001cc71a:
                iStack_298 = extraout_r2_00 + 0x10;
                uVar14 = 0;
                puStack_290 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_28c = (int *)PTR_DAT_0127ccd8;
                puStack_29c = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  puVar25 = *(undefined4 **)(uVar22 + 0x5c);
                  if (*(int *)(iVar9 + 0xc) <= (int)uVar14) break;
                  uStack_280 = uVar14;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_290);
                  UIComboBox.UIItemIcon::_ctor(puVar12,puVar25,0);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = (ulonglong)uVar22;
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cc968;
                  uVar14 = puVar24[3];
                  iVar10 = puVar12[0xf];
                  if (uVar14 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar14 = puVar24[3];
                  }
                  if (uVar14 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  puVar25 = (undefined4 *)0x0;
                  uVar35 = (ulonglong)uVar22;
                  if (iVar10 == 0) goto LAB_001cc968;
                  uStack_2c4 = 0;
                  UIImage::AddObject(iVar10,puStack_294,*(undefined1 *)((int)puVar24 + 0x11),
                                     *(undefined1 *)((int)puVar24 + 0x13));
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  puVar25 = (undefined4 *)puVar12[0xf];
                  uVar35 = (ulonglong)uVar22;
                  if (puVar25 == (undefined4 *)0x0) goto LAB_001cc968;
                  UIImage::GetObjectRect(&uStack_244,puVar25,0);
                  uStack_2c4 = uStack_238;
                  uStack_2c0 = 0;
                  UIImage::set_Rect(puVar25,uStack_244,uStack_240,uStack_23c);
                  iStack_288 = puVar12[0x10];
                  if (*(uint *)(iVar9 + 0xc) <= uStack_280) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *piStack_28c;
                  puStack_284 = puVar24;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_28c;
                  }
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = (ulonglong)uVar22;
                  if (puVar12[0xf] == 0) goto LAB_001cc968;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  puVar25 = &uStack_254;
                  iVar9 = *(int *)(iVar10 + 0xf4);
                  uVar14 = *(uint *)(iVar10 + 0xf8);
                  uVar15 = *(undefined4 *)(iVar10 + 0xfc);
                  puVar24 = *(undefined4 **)(iVar10 + 0x100);
                  UIImage::get_Rect(puVar25,puVar12[0xf],0);
                  uStack_224 = uStack_254;
                  uStack_220 = uStack_250;
                  uStack_21c = uStack_24c;
                  uStack_218 = uStack_248;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_224,0);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = CONCAT44(uVar14,uVar15);
                  if (iStack_288 == 0) goto LAB_001cc968;
                  uStack_2b4 = 0;
                  uStack_2c4 = uVar14;
                  uStack_2c0 = uVar15;
                  puStack_2bc = puVar24;
                  uStack_2b8 = uVar8;
                  FrUIText::Set(uVar8,iStack_288,*puStack_29c,
                                *(undefined4 *)(iStack_298 + uStack_280 * 4),iVar9);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = CONCAT44(uVar14,uVar15);
                  if (puVar12[0x10] == 0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  iVar9 = iStack_2a0;
                  uVar22 = uStack_2a4;
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = CONCAT44(uVar14,uStack_2a4);
                  if (puVar12[0xf] == 0) goto LAB_001cc968;
                  puVar25 = (undefined4 *)puVar12[0x10];
                  UIImage::get_Rect(&uStack_264,puVar12[0xf],0);
                  puVar24 = puStack_284;
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = (ulonglong)uVar22;
                  if (puVar25 == (undefined4 *)0x0) goto LAB_001cc968;
                  uStack_2c4 = uStack_258;
                  uStack_2c0 = 0;
                  FrUIText::set_Rect(puVar25,uStack_264,uStack_260,uStack_25c);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  iVar10 = *(int *)(uVar22 + 0x60);
                  uVar35 = (ulonglong)uVar22;
                  if (iVar10 == 0) goto LAB_001cc968;
                  uStack_2c4 = *(uint *)(iVar10 + 0x68);
                  uStack_2c0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_268 = 0;
                  uStack_26c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_26c,0xc1a00000,0,0);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  puVar12[0x11] = uStack_26c;
                  puVar12[0x12] = uStack_268;
                  uVar35 = (ulonglong)uVar22;
                  if (puVar12[0xf] == 0) goto LAB_001cc968;
                  UIImage::get_Rect(&uStack_27c,puVar12[0xf],0);
                  uStack_2c4 = uStack_270;
                  uStack_2c0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_27c,uStack_278,uStack_274);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = (ulonglong)uVar22;
                  if (*(int *)(uVar22 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&uStack_204,0x11);
                  (*(code *)*puStack_200)(uStack_204,puVar12);
                  uVar14 = uStack_280 + 1;
                }
                uVar35 = (ulonglong)uVar22;
                if (puVar25 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar25,0,0);
                  uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                  uVar35 = (ulonglong)uVar22;
                  if (*(int *)(uVar22 + 0x5c) != 0) {
                    UIControl::set_Enable(*(int *)(uVar22 + 0x5c),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_284 = puVar23;
              if (puVar24 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(puVar24,0,0);
                puVar24 = &uStack_214;
                puVar12 = *(undefined4 **)(uVar22 + 0x5c);
                uStack_280 = UnityEngine.Rect::get_x(puVar24,0);
                uVar8 = UnityEngine.Rect::get_y(puVar24,0);
                puVar25 = (undefined4 *)UnityEngine.Rect::get_height(puVar24,0);
                iStack_288 = UnityEngine.Rect::get_width(puVar24,0);
                uVar15 = UnityEngine.Rect::get_height(puVar24,0);
                uVar34 = CONCAT44(uStack_1e0,uStack_1ec);
                uVar35 = CONCAT44(uVar8,uVar22);
                if (puVar12 != (undefined4 *)0x0) {
                  uVar33 = FloatVectorAdd(CONCAT44(uVar8,uVar8),CONCAT44(puVar25,puVar25),2);
                  uStack_2c0 = 0;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                              *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar31,2,0x20);
                  uStack_2c4 = (uint)uVar31;
                  UIComboBox::SetClipRect(uStack_2c4,puVar12,uStack_280,(int)uVar33,iStack_288);
                  puVar24 = puStack_284;
                  goto LAB_001cc71a;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uStack_1e0 = (undefined4)(uVar34 >> 0x20);
  uStack_1ec = (undefined4)uVar34;
  uVar33 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar33 >> 0x20);
  uVar14 = (uint)uVar33;
  uStack_2c8 = 0x1cc96d;
  uStack_2ec = in_q4._0_8_;
  uVar22 = 0x141e2f4;
  iStack_2e4 = iVar9;
  puStack_2e0 = puVar12;
  puStack_2d8 = puVar24;
  puStack_2d4 = puVar25;
  ppiStack_2cc = &piStack_1dc;
  uVar34 = uVar35;
  if (cRam0141e2f4 == '\0') {
    uStack_2dc = (int)uVar35;
    uStack_2d0 = (int)(uVar35 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f4 = '\x01';
  }
  uStack_2d0 = (undefined4)(uVar34 >> 0x20);
  uStack_2dc = (undefined4)uVar34;
  uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_304;
  uStack_304 = 0;
  uStack_314 = 0;
  uStack_300 = uStack_310;
  uStack_2fc = uStack_30c;
  uStack_2f8 = uStack_308;
  uVar31 = uVar33;
  uVar32 = CONCAT44(uStack_39c,uStack_398);
  if (*(int *)(uVar14 + 100) != 0) {
    UIComboBox::Clear(*(int *)(uVar14 + 100),0);
    iVar9 = Res2DManager::GetInstance(0,0);
    uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
    if (iVar9 != 0) {
      uVar22 = *(uint *)(iVar9 + 0x1c);
    }
    uVar32 = CONCAT44(uStack_39c,uStack_398);
    if (iVar9 != 0 && uVar22 != 0) {
      if (*(uint *)(uVar22 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
      uVar32 = CONCAT44(uStack_39c,uStack_398);
      if (iVar10 != 0) {
        uVar16 = *(uint *)(iVar10 + 0xc);
        uVar22 = *(uint *)(uVar22 + 0x24);
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = *(uint *)(iVar10 + 0xc);
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
        uVar32 = CONCAT44(uStack_39c,uStack_398);
        if (uVar22 != 0) {
          uStack_3b8 = (uint)*(byte *)(iVar10 + 0x12);
          uStack_3b4 = 0;
          UnitUI::GetModulePositionRect(&uStack_324,uVar22,0,*(undefined1 *)(iVar10 + 0x11));
          uStack_304 = uStack_324;
          uStack_300 = uStack_320;
          uStack_2fc = uStack_31c;
          uStack_2f8 = uStack_318;
          piStack_380 = (int *)PTR_DAT_0127ccd8;
          iVar9 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *piStack_380;
          }
          iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 0x88);
          uVar8 = UnityEngine.Rect::get_y(&uStack_304,0);
          uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
          uVar35 = CONCAT44(iVar9,(int)uVar35);
          uVar32 = CONCAT44(uStack_39c,uStack_398);
          if (iVar9 != 0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            uVar8 = UnityEngine.Rect::get_height(&uStack_304,0);
            uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
            iVar27 = *(int *)(uVar14 + 100);
            uVar32 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar9 + 0xc)),0,0,0,0x20);
            uVar32 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar32,2,0x20);
            uVar32 = FloatVectorSub(in_q4._0_8_,uVar32,2,0x20);
            uStack_388 = uVar22;
            iStack_370 = iVar9;
            if (10.0 <= (float)uVar32) {
              iStack_374 = UnityEngine.Rect::get_x(&uStack_304,0);
              uVar8 = UnityEngine.Rect::get_y(&uStack_304,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_304,0);
              uStack_378 = UnityEngine.Rect::get_width(&uStack_304,0);
              uVar15 = UnityEngine.Rect::get_height(&uStack_304,0);
              uVar32 = CONCAT44(uStack_39c,uStack_398);
              uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
              uVar22 = uVar14;
              uVar35 = CONCAT44(uVar8,iVar27);
              uVar31 = CONCAT44(iVar10,&uStack_304);
              if (iVar27 != 0) {
                uVar32 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iStack_370 + 0xc)),0,0,0,
                                   0x20);
                uVar31 = FloatVectorMult(CONCAT44(puVar24,puVar24),uVar32,2,0x20);
                uVar31 = FloatVectorSub(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
                uVar8 = (undefined4)uVar31;
                uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar32,2,0x20);
                uStack_3b8 = (uint)uVar31;
LAB_001ccbc4:
                iVar9 = iStack_370;
                puVar12 = &uStack_304;
                uStack_3b4 = 0;
                UIComboBox::SetClipRect(uStack_3b8,iVar27,iStack_374,uVar8,uStack_378);
                iStack_38c = iVar9 + 0x10;
                puVar24 = (undefined4 *)0x0;
                puStack_384 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_390 = (int *)PTR_DAT_0127ca98;
                puStack_394 = (undefined4 *)PTR_DAT_0127d408;
                uVar32 = uVar33;
                while( true ) {
                  uStack_39c = (undefined4)((ulonglong)uVar32 >> 0x20);
                  uStack_398 = (uint)uVar32;
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  iVar9 = (int)((ulonglong)uVar33 >> 0x20);
                  uVar22 = (uint)uVar33;
                  uVar14 = *(uint *)(uVar22 + 100);
                  if (*(int *)(iStack_370 + 0xc) <= (int)puVar24) break;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_384);
                  UIComboBox.UIItemIcon::_ctor(puVar12,uVar14,0);
                  uVar16 = uStack_388;
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = CONCAT44(iVar9,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cce40;
                  uVar22 = *(uint *)(iVar9 + 0xc);
                  iVar10 = puVar12[0xf];
                  if (uVar22 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar22 = *(uint *)(iVar9 + 0xc);
                  }
                  if (uVar22 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar22 = uVar16;
                  uVar35 = 0;
                  uVar31 = CONCAT44(iVar9,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  if (iVar10 == 0) goto LAB_001cce40;
                  uStack_3b8 = 0;
                  UIImage::AddObject(iVar10,uVar16,*(undefined1 *)(iVar9 + 0x11),
                                     *(undefined1 *)(iVar9 + 0x13));
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar14 = puVar12[0xf];
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = CONCAT44(iVar9,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  if (uVar14 == 0) goto LAB_001cce40;
                  UIImage::GetObjectRect(&uStack_334,uVar14,0);
                  uStack_3b8 = uStack_328;
                  uStack_3b4 = 0;
                  UIImage::set_Rect(uVar14,uStack_334,uStack_330,uStack_32c);
                  iStack_374 = puVar12[0x10];
                  if (*(undefined4 **)(iStack_370 + 0xc) <= puVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_390 + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_390 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_37c = puVar24;
                  uStack_378 = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_38c + (int)puVar24 * 4),0);
                  iVar10 = *piStack_380;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_380;
                  }
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = CONCAT44(iVar9,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  iVar9 = *(int *)(iVar10 + 0x50);
                  puVar24 = *(undefined4 **)(iVar9 + 0xf4);
                  uVar22 = *(uint *)(iVar9 + 0xf8);
                  uVar15 = *(undefined4 *)(iVar9 + 0xfc);
                  uVar28 = *(undefined4 *)(iVar9 + 0x100);
                  UIImage::get_Rect(&uStack_344,puVar12[0xf],0);
                  uStack_314 = uStack_344;
                  uStack_310 = uStack_340;
                  uStack_30c = uStack_33c;
                  uStack_308 = uStack_338;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_314,0);
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar35 = CONCAT44(&uStack_344,uVar28);
                  uVar31 = CONCAT44(uVar15,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  if (iStack_374 == 0) goto LAB_001cce40;
                  uStack_3a8 = 0;
                  uStack_3b8 = uVar22;
                  uStack_3b4 = uVar15;
                  uStack_3b0 = uVar28;
                  uStack_3ac = uVar8;
                  FrUIText::Set(uVar8,iStack_374,*puStack_394,uStack_378,puVar24);
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar35 = CONCAT44(&uStack_344,uVar28);
                  uVar31 = CONCAT44(uVar15,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  if (puVar12[0x10] == 0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  uVar22 = uStack_398;
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar33 = CONCAT44(uStack_39c,uStack_398);
                  uVar5 = CONCAT44(uStack_39c,puVar12);
                  uVar4 = CONCAT44(uStack_39c,puVar12);
                  uVar3 = CONCAT44(uStack_39c,puVar12);
                  uVar2 = CONCAT44(uStack_39c,puVar12);
                  uVar35 = CONCAT44(&uStack_344,uVar28);
                  uVar31 = CONCAT44(uStack_39c,puVar12);
                  uVar32 = uVar33;
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  uVar14 = puVar12[0x10];
                  UIImage::get_Rect(&uStack_354,puVar12[0xf],0);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = uVar2;
                  if (uVar14 == 0) goto LAB_001cce40;
                  uStack_3b8 = uStack_348;
                  uStack_3b4 = 0;
                  FrUIText::set_Rect(uVar14,uStack_354,uStack_350,uStack_34c);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  iVar9 = *(int *)(uVar22 + 100);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = uVar3;
                  if (iVar9 == 0) goto LAB_001cce40;
                  uStack_3b8 = *(uint *)(iVar9 + 0x68);
                  uStack_3b4 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                             *(undefined4 *)(iVar9 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_358 = 0;
                  uStack_35c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_35c,0xc1a00000,0,0);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  puVar12[0x11] = uStack_35c;
                  puVar12[0x12] = uStack_358;
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = uVar4;
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  UIImage::get_Rect(&uStack_36c,puVar12[0xf],0);
                  uStack_3b8 = uStack_360;
                  uStack_3b4 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_36c,uStack_368,uStack_364);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar31 = uVar5;
                  if (*(int *)(uVar22 + 100) == 0) goto LAB_001cce40;
                  func_0x00e97d5c(&uStack_2f4,0x11);
                  (*(code *)*puStack_2f0)(uStack_2f4,puVar12);
                  uVar32 = CONCAT44(uStack_39c,uStack_398);
                  puVar24 = (undefined4 *)((int)puStack_37c + 1);
                }
                uVar35 = (ulonglong)uVar14 << 0x20;
                uVar31 = CONCAT44(iVar9,puVar12);
                if (uVar14 != 0) {
                  UIComboBox::SetSelection(uVar14,*(int *)(iStack_370 + 0xc) + -1,0);
                  return;
                }
              }
            }
            else {
              uVar35 = CONCAT44(iVar9,iVar27);
              uVar32 = CONCAT44(uStack_39c,uStack_398);
              if (iVar27 != 0) {
                UIComboBox::SetComboBox(iVar27,0,0);
                iVar27 = *(int *)(uVar14 + 100);
                iStack_374 = UnityEngine.Rect::get_x(&uStack_304,0);
                uVar16 = UnityEngine.Rect::get_y(&uStack_304,0);
                puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_304,0);
                uStack_378 = UnityEngine.Rect::get_width(&uStack_304,0);
                uVar15 = UnityEngine.Rect::get_height(&uStack_304,0);
                uVar34 = CONCAT44(uStack_2d0,uStack_2dc);
                uVar22 = uVar14;
                uVar35 = (ulonglong)uVar16 << 0x20;
                uVar31 = CONCAT44(iVar10,&uStack_304);
                uVar32 = CONCAT44(uStack_39c,uStack_398);
                if (iVar27 != 0) {
                  uVar31 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(puVar24,puVar24),2);
                  uVar8 = (undefined4)uVar31;
                  uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar31 >> 0x20),
                                              *(undefined4 *)(iStack_370 + 0xc)),0,0,0,0x20);
                  uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar31,2,0x20);
                  uStack_3b8 = (uint)uVar31;
                  goto LAB_001ccbc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uStack_39c = (undefined4)((ulonglong)uVar32 >> 0x20);
  uStack_398 = (uint)uVar32;
  uStack_2d0 = (undefined4)(uVar34 >> 0x20);
  uStack_2dc = (undefined4)uVar34;
  plVar26 = (longlong *)(uVar35 >> 0x20);
  uVar33 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar33 >> 0x20);
  plVar17 = (longlong *)uVar33;
  uStack_3bc = 0x1cce45;
  uStack_3e0 = in_q4._0_8_;
  iVar9 = 0x141e2f8;
  iStack_488 = extraout_r2_01;
  iStack_484 = iVar10;
  puStack_3d8 = puVar24;
  uStack_3c8 = uVar22;
  pppiStack_3c0 = &ppiStack_2cc;
  if (cRam0141e2f8 == '\0') {
    uStack_3d4 = (int)uVar31;
    uStack_3d0 = (int)uVar35;
    uStack_3cc = (int)((ulonglong)uVar31 >> 0x20);
    plStack_3c4 = plVar26;
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
    uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f8 = '\x01';
  }
  plStack_3c4 = (longlong *)(uVar35 >> 0x20);
  uStack_3d0 = (undefined4)uVar35;
  uStack_3cc = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3d4 = (undefined4)uVar31;
  uStack_404 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3f8._0_4_ = 0;
  uStack_408 = 0;
  plVar18 = plVar17;
  uStack_3f8._4_4_ = uStack_404;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  if ((int)plVar17[0xd] != 0) {
    UIComboBox::Clear((int)plVar17[0xd],0);
    iVar27 = Res2DManager::GetInstance(0,0);
    uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
    uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
    if (iVar27 != 0) {
      iVar9 = *(int *)(iVar27 + 0x1c);
    }
    if (iVar27 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
      uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
      if (iVar10 != 0) {
        uVar22 = *(uint *)(iVar10 + 0xc);
        plVar26 = *(longlong **)(iVar9 + 0x24);
        if (uVar22 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar22 = *(uint *)(iVar10 + 0xc);
        }
        if (uVar22 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
        uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
        if (plVar26 != (longlong *)0x0) {
          uStack_4a8 = (uint)*(byte *)(iVar10 + 0x12);
          plStack_4a4 = (longlong *)0x0;
          UnitUI::GetModulePositionRect(&uStack_418,plVar26,0,*(undefined1 *)(iVar10 + 0x11));
          uStack_3f8._0_4_ = uStack_418;
          uStack_3f8._4_4_ = uStack_414;
          uStack_3f0 = uStack_410;
          uStack_3ec = uStack_40c;
          uVar8 = UnityEngine.Rect::get_y(&uStack_3f8,0);
          uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
          uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
          if (extraout_r2_01 != 0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            uVar8 = UnityEngine.Rect::get_height(&uStack_3f8,0);
            uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
            uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
            iVar9 = (int)plVar17[0xd];
            uVar33 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar33,2,0x20);
            uVar33 = FloatVectorSub(in_q4._0_8_,uVar33,2,0x20);
            plStack_478 = plVar26;
            if (10.0 <= (float)uVar33) {
              plVar18 = &uStack_3f8;
              uStack_464 = UnityEngine.Rect::get_x(plVar18,0);
              iStack_46c = UnityEngine.Rect::get_y(plVar18,0);
              uVar8 = UnityEngine.Rect::get_height(plVar18,0);
              plStack_468 = (longlong *)UnityEngine.Rect::get_width(plVar18,0);
              uVar15 = UnityEngine.Rect::get_height(plVar18,0);
              uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
              uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
              plVar26 = plVar17;
              if (iVar9 != 0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_01 + 0xc)),0,
                                   0,0,0x20);
                plStack_4a4 = (longlong *)0x0;
                uVar33 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_46c,iStack_46c),uVar33,2,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar31,2,0x20);
                uStack_4a8 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_4a8,iVar9,uStack_464,(int)uVar33,plStack_468);
LAB_001cd092:
                iStack_47c = extraout_r2_01 + 0x10;
                uVar22 = 0;
                puStack_474 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_470 = (int *)PTR_DAT_0127ccd8;
                puStack_480 = (undefined4 *)PTR_DAT_0127d408;
                iVar9 = extraout_r2_01;
                while( true ) {
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  plVar18 = (longlong *)0x0;
                  iVar27 = (int)plVar26[0xd];
                  if (*(int *)(iVar9 + 0xc) <= (int)uVar22) break;
                  uStack_464 = uVar22;
                  iVar19 = func_0x00e919f4(*puStack_474);
                  UIComboBox.UIItemIcon::_ctor(iVar19,iVar27,0);
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if (iVar19 == 0) goto LAB_001cd2d6;
                  uVar22 = *(uint *)(iVar10 + 0xc);
                  iVar27 = *(int *)(iVar19 + 0x3c);
                  if (uVar22 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar22 = *(uint *)(iVar10 + 0xc);
                  }
                  if (uVar22 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if (iVar27 == 0) goto LAB_001cd2d6;
                  uStack_4a8 = 0;
                  UIImage::AddObject(iVar27,plStack_478,*(undefined1 *)(iVar10 + 0x11),
                                     *(undefined1 *)(iVar10 + 0x13));
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  iVar10 = *(int *)(iVar19 + 0x3c);
                  if (iVar10 == 0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_428,iVar10,0);
                  uStack_4a8 = uStack_41c;
                  plStack_4a4 = (longlong *)0x0;
                  UIImage::set_Rect(iVar10,uStack_428,uStack_424,uStack_420);
                  iStack_46c = *(int *)(iVar19 + 0x40);
                  if (*(uint *)(iVar9 + 0xc) <= uStack_464) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *piStack_470;
                  plStack_468 = plVar26;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_470;
                  }
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  uVar15 = *(undefined4 *)(iVar9 + 0xf4);
                  uVar22 = *(uint *)(iVar9 + 0xf8);
                  plVar18 = *(longlong **)(iVar9 + 0xfc);
                  plVar26 = *(longlong **)(iVar9 + 0x100);
                  UIImage::get_Rect(&uStack_438,*(int *)(iVar19 + 0x3c),0);
                  uStack_408 = uStack_438;
                  uStack_404 = uStack_434;
                  uStack_400 = uStack_430;
                  uStack_3fc = uStack_42c;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_408,0);
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if (iStack_46c == 0) goto LAB_001cd2d6;
                  uStack_498 = 0;
                  uStack_4a8 = uVar22;
                  plStack_4a4 = plVar18;
                  plStack_4a0 = plVar26;
                  uStack_49c = uVar8;
                  FrUIText::Set(uVar8,iStack_46c,*puStack_480,
                                *(undefined4 *)(iStack_47c + uStack_464 * 4),uVar15);
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if (*(int *)(iVar19 + 0x40) == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(*(int *)(iVar19 + 0x40),3,0);
                  iVar10 = iStack_484;
                  iVar9 = iStack_488;
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar27 = *(int *)(iVar19 + 0x40);
                  UIImage::get_Rect(&uStack_448,*(int *)(iVar19 + 0x3c),0);
                  plVar26 = plStack_468;
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  plVar18 = (longlong *)0x0;
                  if (iVar27 == 0) goto LAB_001cd2d6;
                  uStack_4a8 = uStack_43c;
                  plStack_4a4 = (longlong *)0x0;
                  FrUIText::set_Rect(iVar27,uStack_448,uStack_444,uStack_440);
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  iVar27 = (int)plVar26[0xd];
                  if (iVar27 == 0) goto LAB_001cd2d6;
                  uStack_4a8 = *(uint *)(iVar27 + 0x68);
                  plStack_4a4 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (iVar19,*(undefined4 *)(iVar27 + 0x5c),*(undefined4 *)(iVar27 + 0x60),
                             *(undefined4 *)(iVar27 + 100));
                  UIControl::set_Visible(iVar19,0,0);
                  UIControl::set_Enable(iVar19,0,0);
                  uStack_44c = 0;
                  uStack_450 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_450,0xc1700000,0,0);
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  *(undefined4 *)(iVar19 + 0x44) = uStack_450;
                  *(undefined4 *)(iVar19 + 0x48) = uStack_44c;
                  if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_460,*(int *)(iVar19 + 0x3c),0);
                  uStack_4a8 = uStack_454;
                  plStack_4a4 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(iVar19,uStack_460,uStack_45c,uStack_458);
                  uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
                  uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
                  if ((int)plVar26[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_3e8,0x11);
                  (*(code *)*puStack_3e4)(uStack_3e8,iVar19);
                  uVar22 = uStack_464 + 1;
                }
                if (iVar27 != 0) {
                  UIComboBox::SetSelection(iVar27,0,0);
                  return;
                }
              }
            }
            else if (iVar9 != 0) {
              UIComboBox::SetComboBox(iVar9,0,0);
              lVar6 = plVar17[0xd];
              plStack_468 = plVar17;
              uStack_464 = UnityEngine.Rect::get_x(&uStack_3f8,0);
              plVar18 = (longlong *)UnityEngine.Rect::get_y(&uStack_3f8,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_3f8,0);
              iStack_46c = UnityEngine.Rect::get_width(&uStack_3f8,0);
              uVar15 = UnityEngine.Rect::get_height(&uStack_3f8,0);
              uVar35 = CONCAT44(plStack_3c4,uStack_3d0);
              uVar31 = CONCAT44(uStack_3cc,uStack_3d4);
              plVar26 = (longlong *)0x0;
              if ((int)lVar6 != 0) {
                uVar33 = FloatVectorAdd(CONCAT44(plVar18,plVar18),CONCAT44(uVar8,uVar8),2);
                plStack_4a4 = (longlong *)0x0;
                uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                            *(undefined4 *)(extraout_r2_01 + 0xc)),0,0,0,0x20);
                uVar31 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar31,2,0x20);
                uStack_4a8 = (uint)uVar31;
                UIComboBox::SetClipRect(uStack_4a8,(int)lVar6,uStack_464,(int)uVar33,iStack_46c);
                plVar26 = plStack_468;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  plStack_3c4 = (longlong *)(uVar35 >> 0x20);
  uStack_3d0 = (undefined4)uVar35;
  uStack_3cc = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_3d4 = (undefined4)uVar31;
  iVar9 = func_0x00e899f0();
  uStack_4ac = 0x1cd2db;
  uStack_4e0 = in_q4._0_8_;
  uStack_4d8 = in_q4._8_8_;
  uStack_50c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_508 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_504 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_4f0;
  puVar12 = &uStack_500;
  lStack_520 = (ulonglong)uStack_50c << 0x20;
  uStack_518 = CONCAT44(uStack_504,uStack_508);
  uStack_4f0 = 0;
  uStack_500 = 0;
  uStack_510 = 0;
  uStack_4fc = uStack_50c;
  uStack_4f8 = uStack_508;
  uStack_4f4 = uStack_504;
  uStack_4ec = uStack_50c;
  uStack_4e8 = uStack_508;
  uStack_4e4 = uStack_504;
  ppppiStack_4b0 = &pppiStack_3c0;
  iVar10 = Res2DManager::GetInstance(0,0);
  if (iVar10 != 0) {
    plVar18 = *(longlong **)(iVar10 + 0x1c);
  }
  if (iVar10 != 0 && plVar18 != (longlong *)0x0) {
    if (*(uint *)((int)plVar18 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x7c) != 0) {
      plVar18 = *(longlong **)((int)plVar18 + 0x24);
      plVar26 = (longlong *)0x0;
      uStack_590 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar9 + 0x7c),plVar18,3,9);
      if (*(int *)(iVar9 + 0x7c) != 0) {
        uStack_590 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar9 + 0x7c),plVar18,3,8);
        plVar18 = *(longlong **)(iVar9 + 0x7c);
        iVar10 = extraout_r1_01;
        if (plVar18 != (longlong *)0x0) {
          iVar10 = *(int *)((int)plVar18 + 0x54);
        }
        if (plVar18 != (longlong *)0x0 && iVar10 != 0) {
          plVar26 = (longlong *)&uStack_530;
          UIImage::get_Rect(plVar26,iVar10,0);
          uStack_4f0 = uStack_530;
          uStack_4ec = uStack_52c;
          uStack_4e8 = uStack_528;
          uStack_4e4 = uStack_524;
          uVar33 = UnityEngine.Rect::get_x(puVar24,0);
          iVar10 = (int)((ulonglong)uVar33 >> 0x20);
          puVar24 = (undefined4 *)uVar33;
          iVar27 = *(int *)(iVar9 + 0x7c);
          if (iVar27 != 0) {
            iVar10 = *(int *)(iVar27 + 0x54);
          }
          if (iVar27 != 0 && iVar10 != 0) {
            plVar26 = (longlong *)&uStack_540;
            UIImage::get_Rect(plVar26,iVar10,0);
            uStack_500 = uStack_540;
            uStack_4fc = uStack_53c;
            uStack_4f8 = uStack_538;
            uStack_4f4 = uStack_534;
            uVar33 = UnityEngine.Rect::get_y(puVar12,0);
            iVar10 = (int)((ulonglong)uVar33 >> 0x20);
            puVar12 = (undefined4 *)uVar33;
            iVar27 = *(int *)(iVar9 + 0x7c);
            if (iVar27 != 0) {
              iVar10 = *(int *)(iVar27 + 0x54);
            }
            if (iVar27 != 0 && iVar10 != 0) {
              plVar26 = (longlong *)&uStack_550;
              UIImage::get_Rect(plVar26,iVar10,0);
              uStack_510 = uStack_550;
              uStack_50c = uStack_54c;
              uStack_508 = uStack_548;
              uStack_504 = uStack_544;
              uVar8 = UnityEngine.Rect::get_width(&uStack_510,0);
              iVar27 = *(int *)(iVar9 + 0x7c);
              iVar10 = 0;
              if (iVar27 != 0) {
                iVar10 = *(int *)(iVar27 + 0x54);
              }
              if (iVar27 != 0 && iVar10 != 0) {
                plVar26 = &lStack_560;
                unaff_d10 = CONCAT44(uVar8,uVar8);
                auVar29._8_8_ = in_q4._8_8_;
                auVar29._4_4_ = puVar24;
                auVar29._0_4_ = puVar24;
                puVar24 = (undefined4 *)0x0;
                UIImage::get_Rect(plVar26,iVar10,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar29._0_8_,0x3f8000003f800000,2);
                lStack_520 = lStack_560;
                uStack_518 = uStack_558;
                uStack_590 = UnityEngine.Rect::get_height(&lStack_520,0);
                uStack_58c = 0;
                UISliderSwitch::SetClipRect(plVar18,in_q4._0_4_,puVar12,in_q4._8_4_);
                plVar18 = *(longlong **)(iVar9 + 0x7c);
                iVar10 = extraout_r1_02;
                if (plVar18 != (longlong *)0x0) {
                  iVar10 = *(int *)((int)plVar18 + 0x54);
                }
                if (plVar18 != (longlong *)0x0 && iVar10 != 0) {
                  plVar26 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_570,iVar10,0);
                  uStack_590 = uStack_570;
                  uStack_58c = uStack_56c;
                  uStack_588 = uStack_568;
                  uStack_584 = uStack_564;
                  uStack_580 = 0;
                  UISliderSwitch::SetScroller(plVar18,0,0x42860000,0x42860000);
                  if (*(int *)(iVar9 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar9 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_594 = 0x1cd48d;
  uVar8 = 0x141e2e0;
  iStack_5a4 = iVar9;
  plStack_5a0 = plVar18;
  plStack_59c = plVar26;
  pppppuStack_598 = &ppppiStack_4b0;
  if (cRam0141e2e0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsCoopMode(iVar9,*(undefined4 *)(iVar10 + 0xd0),0);
    if (iVar9 == 1) {
      if (*(int *)(iVar10 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar10 + 0x5c),1,0);
        if (*(int *)(iVar10 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar10 + 0x5c),1,0);
          if (*(int *)(iVar10 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar10 + 100),1,0);
            if (*(int *)(iVar10 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar10 + 100),1,0);
              if (*(int *)(iVar10 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar10 + 0x60),0,0);
                if (*(int *)(iVar10 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar10 + 0x60),0,0);
                  if (*(int *)(iVar10 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar10 + 0x60),3,0);
                    if (*(int *)(iVar10 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar10 + 0x68),0,0);
                      if (*(int *)(iVar10 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar10 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar10 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar10 + 0x7c),0,0);
                          iVar9 = *(int *)(iVar10 + 0x78);
                          if (iVar9 != 0) {
                            uVar21 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar9 + 0x20) = uVar21;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar10 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar10 + 0x60),1,0);
      if (*(int *)(iVar10 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar10 + 0x60),1,0);
        if (*(int *)(iVar10 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar10 + 0x5c),0,0);
          if (*(int *)(iVar10 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar10 + 0x5c),0,0);
            if (*(int *)(iVar10 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar10 + 0x5c),3,0);
              if (*(int *)(iVar10 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar10 + 100),0,0);
                if (*(int *)(iVar10 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar10 + 100),0,0);
                  if (*(int *)(iVar10 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar10 + 100),3,0);
                    if (*(int *)(iVar10 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar10 + 0x68),1,0);
                      if (*(int *)(iVar10 + 0x6c) != 0) {
                        uVar8 = 1;
                        UIControl::set_Visible(*(int *)(iVar10 + 0x6c),1,0);
                        if ((*(uint *)(iVar10 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar10 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar10 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar10 + 0x68),0,0);
                            iVar9 = *(int *)(iVar10 + 0x68);
                            if (iVar9 != 0) {
                              uVar15 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar9 = *(int *)(iVar10 + 0x68);
                          if (iVar9 != 0) {
                            uVar15 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar9,uVar15,0);
                            if (*(int *)(iVar10 + 0x68) != 0) {
                              iVar9 = UIComboBox::GetSelectIndex(*(int *)(iVar10 + 0x68),0);
                              puVar7 = PTR_DAT_0127ed14;
                              iVar27 = *(int *)PTR_DAT_0127ed14;
                              if (iVar9 == 0) {
                                if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar27 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar27 = *(int *)puVar7;
                                }
                                plVar26 = (longlong *)PTR_DAT_0127ccd8;
                                iVar9 = *(int *)PTR_DAT_0127ccd8;
                                uVar8 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 0x20);
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)plVar26;
                                }
                                uVar15 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar27 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar27 = *(int *)puVar7;
                                }
                                plVar26 = (longlong *)PTR_DAT_0127ccd8;
                                iVar9 = *(int *)PTR_DAT_0127ccd8;
                                uVar8 = *(undefined4 *)(*(int *)(iVar27 + 0x50) + 0x20);
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)plVar26;
                                }
                                uVar15 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar10,uVar8,uVar15);
                              if ((9 < *(uint *)(iVar10 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar10 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar10 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar10 + 0x7c),1,0);
                                iVar9 = *(int *)(iVar10 + 0x78);
                                if (iVar9 != 0) {
                                  uVar21 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar11 = (undefined4 *)func_0x00e899f0();
  uStack_5a8 = 0x1cd799;
  iVar9 = 0x141e2cc;
  puStack_63c = puVar11;
  puStack_5c4 = puVar24;
  puStack_5c0 = &uStack_510;
  puStack_5bc = puVar12;
  iStack_5b8 = iVar10;
  uStack_5b4 = uVar8;
  plStack_5b0 = plVar26;
  pppppuStack_5ac = &pppppuStack_598;
  if (cRam0141e2cc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2cc = '\x01';
  }
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_5e4 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5dc = 0;
  uStack_5ec = 0;
  puVar24 = puVar11;
  uStack_5d8 = uStack_5e8;
  puStack_5d4 = puStack_5e4;
  uStack_5d0 = uStack_5e0;
  if (puVar11[0x24] != 0) {
    UISliderNetStage::Clear(puVar11[0x24],0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      iVar9 = *(int *)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_630 = *(int *)(iVar9 + 0x24);
      puVar11[0x27] = 0;
      puVar7 = PTR_DAT_0127cb44;
      if (puVar11[0x34] == 2) {
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar7;
        }
        piVar13 = (int *)(*(int *)(iVar9 + 0x50) + 0x60);
        iVar9 = *piVar13;
      }
      else {
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (puVar11[0x34] == 1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          piVar13 = (int *)(*(int *)(iVar9 + 0x50) + 100);
          iVar9 = *piVar13;
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          piVar13 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
          iVar9 = *piVar13;
        }
      }
      puVar11[0x27] = iVar9;
      puVar7 = PTR_DAT_0127d3a0;
      iStack_638 = *piVar13;
      if (0 < iStack_638) {
        iVar9 = 0;
        puStack_640 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_644 = (int *)PTR_DAT_0127cb44;
        piStack_64c = (int *)PTR_DAT_0127cb14;
        piStack_648 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar10 = func_0x00e919f4(*puStack_640);
          UISliderNetStage.UIStageIcon::_ctor(iVar10,0);
          iVar27 = func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor(iVar27,0);
          puVar24 = puVar11;
          if (iVar10 == 0) goto LAB_001cdd18;
          *(int *)(iVar10 + 0x44) = iVar27;
          puVar24 = (undefined4 *)puVar11[0x34];
          iStack_634 = iVar9;
          iVar19 = ___modsi3(iVar9,puVar11[0x27]);
          if (puVar24 == (undefined4 *)0x1) {
            if (iVar27 == 0) goto LAB_001cdd18;
            uVar8 = 4;
          }
          else if (puVar24 == (undefined4 *)0x2) {
            if (iVar27 == 0) goto LAB_001cdd18;
            uVar8 = 5;
          }
          else {
            if (iVar27 == 0) goto LAB_001cdd18;
            uVar8 = 6;
          }
          uStack_664 = 0;
          UIImage::AddObject(iVar27,iStack_630,uVar8,iVar19);
          iVar9 = *(int *)(iVar10 + 0x44);
          puVar24 = (undefined4 *)0x0;
          if (iVar9 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_5fc,iVar9,0);
          uStack_664 = uStack_5f0;
          uStack_660 = 0;
          UIImage::set_Rect(iVar9,uStack_5fc,uStack_5f8,uStack_5f4);
          iVar9 = func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor(iVar9,0);
          *(int *)(iVar10 + 0x3c) = iVar9;
          puVar24 = (undefined4 *)0x0;
          if (iVar9 == 0) goto LAB_001cdd18;
          uStack_664 = 0;
          UIImage::AddObject(iVar9,iStack_630,0,0x60);
          iVar9 = iStack_634;
          iVar27 = *(int *)(iVar10 + 0x3c);
          puVar24 = (undefined4 *)0x0;
          if (iVar27 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_60c,iVar27,0);
          uStack_664 = uStack_600;
          uStack_660 = 0;
          UIImage::set_Rect(iVar27,uStack_60c,uStack_608,uStack_604);
          puVar11 = puStack_63c;
          *(undefined1 *)(iVar10 + 0x40) = 0;
          iVar27 = puStack_63c[0x34];
          puVar24 = puVar11;
          if (iVar27 == 1) {
            iVar27 = *piStack_644;
            if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *piStack_644;
            }
            if (*(int *)(*(int *)(iVar27 + 0x50) + 0x50) <= iVar19) {
LAB_001cdace:
              iVar27 = puVar11[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_64c + 0xad) & 1) != 0) && (*(int *)(*piStack_64c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar27 = GameApp::GetInstance(0,0);
            if (((iVar27 == 0) || (iVar27 = GameApp::GetUserState(iVar27,0), iVar27 == 0)) ||
               (piVar13 = (int *)UserState::GetStageState(iVar27,0), piVar13 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar13 +
                         iVar19 * *(int *)(*piVar13 + 0x80) * *(int *)(piVar13[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar10 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar27 == 9) {
              iVar27 = *piStack_648;
              if (((*(byte *)(iVar27 + 0xad) & 1) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar27 = *piStack_648;
              }
              iVar27 = IsUnlockMapForVS(*(int *)(iVar27 + 0x50),iVar19,
                                        *(undefined4 *)(*(int *)(iVar27 + 0x50) + 0xb8));
              if (iVar27 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar10,iVar19,0);
          if (*(int *)(iVar10 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_61c,*(int *)(iVar10 + 0x44),0);
          uStack_664 = uStack_610;
          uStack_660 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar10,uStack_61c,uStack_618,uStack_614);
          func_0x00e97d5c(&uStack_5cc,0xe,iVar10);
          (*(code *)*puStack_5c8)(uStack_5cc);
          if (puVar11[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_5cc,0x11);
          (*(code *)*puStack_5c8)(uStack_5cc,iVar10);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iStack_638);
      }
      puVar24 = puVar11;
      if (iStack_630 != 0) {
        uStack_664 = 0x2c;
        uStack_660 = 0;
        UnitUI::GetModulePositionRect(&uStack_62c,iStack_630,0,0);
        uStack_5dc = uStack_62c;
        uStack_5d8 = uStack_628;
        puStack_5d4 = puStack_624;
        uStack_5d0 = uStack_620;
        uVar8 = UnityEngine.Rect::get_x(&uStack_5dc,0);
        puVar24 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_5dc,0);
        uVar15 = UnityEngine.Rect::get_width(&uStack_5dc,0);
        uStack_664 = UnityEngine.Rect::get_height(&uStack_5dc,0);
        uStack_660 = 0;
        UnityEngine.Rect::_ctor(&uStack_5ec,uVar8,puVar24,uVar15);
        if (puVar11[0x24] != 0) {
          uStack_664 = uStack_5e0;
          uStack_660 = 0;
          UISliderNetStage::SetClipRect(puVar11[0x24],uStack_5ec,uStack_5e8,puStack_5e4);
          puVar12 = puStack_5e4;
          puVar24 = (undefined4 *)0x0;
          if (puVar11[0x24] != 0) {
            uVar33 = FixedToFP(CONCAT44(iStack_638,iStack_638),0,0,0,0x20);
            uStack_664 = uStack_5ec;
            uStack_660 = uStack_5e8;
            puStack_65c = puStack_5e4;
            uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,uRam001cdd1c),2,0x20);
            uStack_658 = uStack_5e0;
            uStack_654 = 0;
            UISliderNetStage::SetScroller(puVar11[0x24],0,(int)uVar33,0x43340000);
            puVar24 = (undefined4 *)PTR_DAT_0127cb44;
            iVar9 = puVar11[0x34];
            if (iVar9 == 9) {
              iVar9 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *puVar24;
              }
              iVar9 = *(int *)(iVar9 + 0x50);
              iVar27 = *(int *)(iVar9 + 0x60);
              iVar10 = *(int *)(iVar9 + 100);
              bVar1 = ((char)iVar10 + (char)iVar27 + (char)*(undefined4 *)(iVar9 + 0x5c)) - 1;
              *(byte *)(puVar11 + 0x28) = bVar1;
              iVar9 = puVar11[0x24];
              puVar24 = puVar12;
              if (iVar9 != 0) {
                uVar22 = ((uint)bVar1 - iVar27) - iVar10;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar9 == 2) {
              bVar1 = *(byte *)(puVar11 + 0x28);
              iVar9 = puVar11[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar9 != 0) {
                uVar22 = (uint)bVar1 - *(int *)(*(int *)(*puVar24 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar9 == 1) {
              iVar9 = puVar11[0x24];
              puVar24 = puVar12;
              if (iVar9 != 0) {
                uVar22 = (uint)*(byte *)(puVar11 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar11 + 0x28);
              iVar9 = puVar11[0x24];
              iVar10 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *puVar24;
              }
              if (iVar9 != 0) {
                uVar22 = ((uint)bVar1 - *(int *)(*(int *)(iVar10 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar10 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar9,uVar22,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar10 = func_0x00e899f0();
  uStack_668 = 0x1cdd1d;
  uStack_6c0 = in_q4._0_8_;
  uStack_6b8 = in_q4._8_8_;
  iVar9 = 0x141e2d4;
  uStack_6b0 = unaff_d10;
  pppppuStack_66c = &pppppuStack_5ac;
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  uVar8 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6d8 = 0;
  uStack_6d4 = uVar15;
  uStack_6d0 = uVar28;
  uStack_6cc = uVar30;
  iVar27 = Res2DManager::GetInstance(0,0);
  if (iVar27 != 0) {
    iVar9 = *(int *)(iVar27 + 0x1c);
  }
  iVar19 = iVar10;
  puVar12 = &uStack_6d8;
  if (iVar27 != 0 && iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar24 = (undefined4 *)PTR_DAT_0127cb44;
    iVar27 = *(int *)(iVar9 + 0x24);
    if (*(int *)(iVar10 + 0xd0) == 2) {
      iVar9 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *puVar24;
      }
      piVar13 = (int *)(*(int *)(iVar9 + 0x50) + 0x60);
    }
    else {
      iVar9 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar10 + 0xd0) == 1) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *puVar24;
        }
        piVar13 = (int *)(*(int *)(iVar9 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *puVar24;
        }
        piVar13 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
      }
    }
    iVar9 = 0;
    if (iVar27 != 0) {
      iStack_710 = *piVar13;
      uStack_720 = 0x5f;
      uStack_71c = 0;
      UnitUI::GetModulePositionRect(&uStack_6e8,iVar27,0,0);
      uStack_6d8 = uStack_6e8;
      uStack_6d4 = uStack_6e4;
      uStack_6d0 = uStack_6e0;
      uStack_6cc = uStack_6dc;
      iVar9 = UnityEngine.Rect::get_y(&uStack_6d8,0);
      uVar20 = UnityEngine.Rect::get_height(&uStack_6d8,0);
      puVar24 = &uStack_6e8;
      if (*(int *)(iVar10 + 0x94) != 0) {
        uVar33 = CONCAT44(iVar9,iVar9);
        iVar27 = iStack_710 * 0x20 + -0x20;
        uVar31 = FloatVectorMult(CONCAT44(uVar20,uVar20),0x3f0000003f000000,2,0x20);
        iVar9 = 0;
        uVar32 = FixedToFP(CONCAT44(iVar27,iVar27),0,0,0,0x20);
        uVar33 = FloatVectorAdd(uVar33,uVar31,2);
        uVar31 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
        uVar33 = FloatVectorSub(uVar33,uVar31,2,0x20);
        do {
          func_0x00e97d5c(&uStack_6c8,0x14);
          iVar27 = (*(code *)*puStack_6c4)(uStack_6c8);
          if (iVar27 <= iVar9) {
            puVar12 = *(undefined4 **)(iVar10 + 0x94);
            puVar24 = *(undefined4 **)(iVar10 + 0x98);
            iVar9 = ConvertToUIIndex(iVar10,*(undefined1 *)(iVar10 + 0xa0));
            iVar19 = iVar10;
            if (puVar12 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_6c8,0x1f,puVar12);
              iVar27 = (*(code *)*puStack_6c4)(uStack_6c8,iVar9);
              if (iVar27 != 0) {
                UIImage::get_Rect(&uStack_708,iVar27,0);
                if (puVar24 != (undefined4 *)0x0) {
                  uStack_720 = uStack_6fc;
                  uStack_71c = 0;
                  UIImage::set_Rect(puVar24,uStack_708,uStack_704,uStack_700);
                  return;
                }
              }
            }
            break;
          }
          iVar19 = iVar10;
          puVar24 = &uStack_6c8;
          if (*(int *)(iVar10 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_6c8,0x1f);
          iVar27 = (*(code *)*puStack_6c4)(uStack_6c8,iVar9);
          uStack_70c = UnityEngine.Rect::get_x(&uStack_6d8,0);
          uVar20 = UnityEngine.Rect::get_height(&uStack_6d8,0);
          uVar31 = FloatVectorMult(CONCAT44(uVar20,uVar20),0xbf000000bf000000,2,0x20);
          uVar31 = FloatVectorAdd(uVar33,uVar31,2);
          uVar20 = UnityEngine.Rect::get_width(&uStack_6d8,0);
          uStack_720 = UnityEngine.Rect::get_height(&uStack_6d8,0);
          uStack_71c = 0;
          uStack_6f8 = uVar8;
          uStack_6f4 = uVar15;
          uStack_6f0 = uVar28;
          uStack_6ec = uVar30;
          UnityEngine.Rect::_ctor(&uStack_6f8,uStack_70c,(int)uVar31,uVar20);
          iVar19 = 0;
          puVar24 = (undefined4 *)0x0;
          puVar12 = &uStack_6c8;
          if (iVar27 == 0) break;
          uStack_720 = uStack_6ec;
          uStack_71c = 0;
          UIImage::set_Rect(iVar27,uStack_6f8,uStack_6f4,uStack_6f0);
          iVar19 = iVar10;
          if (*(int *)(iVar10 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_6c8,0x1f);
          iVar27 = (*(code *)*puStack_6c4)(uStack_6c8,iVar9);
          puVar24 = &uStack_6c8;
          if (iVar27 == 0) break;
          uVar33 = FloatVectorAdd(uVar33,0x4200000042000000,2);
          UIControl::set_Visible(iVar27,iVar9 < iStack_710,0);
          iVar9 = iVar9 + 1;
        } while (*(int *)(iVar10 + 0x94) != 0);
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_724 = 0x1cdfcb;
  pppppuStack_738 = (undefined4 *****)puVar12;
  iStack_734 = iVar9;
  iStack_730 = iVar19;
  puStack_72c = puVar24;
  pppppuStack_728 = &pppppuStack_66c;
  if (*(int *)(iVar10 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar10 + 0x60),0);
    if (*(int *)(iVar10 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar10 + 0x5c),0);
      if (*(int *)(iVar10 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar10 + 100),0);
        if (*(int *)(iVar10 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar10 + 0x68),0);
          if (*(int *)(iVar10 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar10 + 0x6c),0);
            if (*(int *)(iVar10 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar10 + 0xc0),0);
              if (*(int *)(iVar10 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar10 + 0xc4),0);
                iVar9 = *(int *)(iVar10 + 0xac);
                if (iVar9 != 0) {
                  for (uVar22 = 0; (int)uVar22 < (int)*(uint *)(iVar9 + 0xc); uVar22 = uVar22 + 1) {
                    if (*(uint *)(iVar9 + 0xc) <= uVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar27 = *(int *)(iVar9 + 0x10 + uVar22 * 4);
                    if (iVar27 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar27,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar9 = iStack_734;
  iVar27 = iStack_730;
  if (*(int *)(iVar10 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_730,0x1f);
    (*(code *)*puStack_72c)(iStack_730);
    return;
  }
  uVar33 = func_0x00e899f0(iVar10,0);
  iVar10 = (int)((ulonglong)uVar33 >> 0x20);
  iStack_734 = 0x8927f;
  iStack_740 = iVar9;
  iStack_73c = iVar27;
  pppppuStack_738 = &pppppuStack_728;
  if ((iVar10 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar10,(int)uVar33), *(int *)((int)uVar33 + 0x3c) == 0)) {
    iVar9 = func_0x00e899f0();
    UIControl::set_Visible(iVar9,1,0);
    *(undefined1 *)(iVar9 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_748,0x16);
  (*(code *)*puStack_744)(uStack_748,iVar10);
  return;
}



// void CreateRoomUI__ResetUIGameSubModeForVS (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1c8044

void CreateRoomUI::ResetUIGameSubModeForVS(int param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  longlong *plVar17;
  longlong *plVar18;
  int iVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  undefined4 *puVar23;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *unaff_r4;
  undefined4 *puVar24;
  undefined4 *puVar25;
  longlong *plVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined4 uVar29;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined1 in_q4 [16];
  undefined1 auVar30 [16];
  undefined4 uVar31;
  undefined8 unaff_d10;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined4 uStack_668;
  undefined4 *puStack_664;
  int iStack_660;
  int iStack_65c;
  undefined4 *****pppppuStack_658;
  int iStack_654;
  int iStack_650;
  undefined4 *puStack_64c;
  undefined4 *****pppppuStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  int iStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 *puStack_5e4;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined4 *****pppppuStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  int *piStack_56c;
  int *piStack_568;
  int *piStack_564;
  undefined4 *puStack_560;
  undefined4 *puStack_55c;
  int iStack_558;
  int iStack_554;
  int iStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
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
  undefined4 *puStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 *puStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  longlong *plStack_4d0;
  undefined4 *****pppppuStack_4cc;
  undefined4 uStack_4c8;
  int iStack_4c4;
  longlong *plStack_4c0;
  longlong *plStack_4bc;
  int ****ppppiStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  longlong lStack_480;
  undefined8 uStack_478;
  undefined4 uStack_470;
  uint uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  uint uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  uint uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  longlong lStack_440;
  undefined8 uStack_438;
  undefined4 uStack_430;
  uint uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  uint uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  uint uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  int ***pppiStack_3cc;
  undefined4 uStack_3c8;
  uint uStack_3c4;
  longlong *plStack_3c0;
  longlong *plStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3a4;
  int iStack_3a0;
  undefined4 *puStack_39c;
  int iStack_398;
  longlong *plStack_394;
  undefined4 *puStack_390;
  int *piStack_38c;
  int iStack_388;
  longlong *plStack_384;
  uint uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  uint uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  uint uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined8 uStack_314;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined8 uStack_2fc;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  uint uStack_2e4;
  longlong *plStack_2e0;
  int **ppiStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2b8;
  uint uStack_2b4;
  undefined4 *puStack_2b0;
  int *piStack_2ac;
  int iStack_2a8;
  uint uStack_2a4;
  undefined4 *puStack_2a0;
  int *piStack_29c;
  undefined4 *puStack_298;
  undefined4 uStack_294;
  int iStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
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
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  uint uStack_244;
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
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined8 uStack_208;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1c0;
  int iStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
  undefined4 *puStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int aiStack_f8 [2];
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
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
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  puVar24 = (undefined4 *)0x141e2f0;
  iStack_d0 = param_1;
  iStack_cc = param_3;
  if (cRam0141e2f0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f0 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  puVar12 = param_2;
  puVar27 = &uStack_40;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (*(int *)(param_1 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(param_1 + 0x60),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      puVar24 = *(undefined4 **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && puVar24 != (undefined4 *)0x0) {
      if ((uint)puVar24[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != (undefined4 *)0x0) {
        uVar11 = param_2[3];
        unaff_r4 = (undefined4 *)puVar24[9];
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = param_2[3];
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r4 != (undefined4 *)0x0) {
          puVar24 = &uStack_60;
          puStack_f0 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0x12);
          iStack_ec = 0;
          UnitUI::GetModulePositionRect(puVar24,unaff_r4,0,*(undefined1 *)((int)param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar9 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (param_3 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            puStack_c0 = unaff_r4;
            uVar9 = UnityEngine.Rect::get_height(&uStack_40,0);
            unaff_r4 = *(undefined4 **)(param_1 + 0x60);
            uVar33 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
            uVar33 = FloatVectorSub(in_q4._0_8_,uVar33,2,0x20);
            if (10.0 <= (float)uVar33) {
              puVar12 = &uStack_40;
              uStack_ac = UnityEngine.Rect::get_x(puVar12,0);
              iStack_b4 = UnityEngine.Rect::get_y(puVar12,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(puVar12,0);
              puStack_b0 = (undefined4 *)UnityEngine.Rect::get_width(puVar12,0);
              uVar9 = UnityEngine.Rect::get_height(puVar12,0);
              puVar27 = param_2;
              if (unaff_r4 != (undefined4 *)0x0) {
                uVar32 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,
                                   0x20);
                iStack_ec = 0;
                uVar33 = FloatVectorMult(CONCAT44(puVar24,puVar24),uVar32,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_b4,iStack_b4),uVar33,2,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar32,2,0x20);
                puStack_f0 = (undefined4 *)uVar32;
                UIComboBox::SetClipRect(puStack_f0,unaff_r4,uStack_ac,(int)uVar33,puStack_b0);
                unaff_r4 = param_2;
LAB_001cc286:
                iStack_c4 = param_3 + 0x10;
                uVar11 = 0;
                puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b8 = (int *)PTR_DAT_0127ccd8;
                puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar12 = (undefined4 *)0x0;
                  puVar24 = *(undefined4 **)(param_1 + 0x60);
                  if (*(int *)(param_3 + 0xc) <= (int)uVar11) break;
                  uStack_ac = uVar11;
                  puVar27 = (undefined4 *)func_0x00e919f4(*puStack_bc);
                  UIComboBox.UIItemIcon::_ctor(puVar27,puVar24,0);
                  if (puVar27 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  uVar11 = unaff_r4[3];
                  iVar10 = puVar27[0xf];
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = unaff_r4[3];
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar24 = (undefined4 *)0x0;
                  if (iVar10 == 0) goto LAB_001cc4d4;
                  puStack_f0 = (undefined4 *)0x0;
                  UIImage::AddObject(iVar10,puStack_c0,*(undefined1 *)((int)unaff_r4 + 0x11),
                                     *(undefined1 *)((int)unaff_r4 + 0x13));
                  puVar24 = (undefined4 *)puVar27[0xf];
                  if (puVar24 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  UIImage::GetObjectRect(&uStack_70,puVar24,0);
                  puStack_f0 = puStack_64;
                  iStack_ec = 0;
                  UIImage::set_Rect(puVar24,uStack_70,uStack_6c,uStack_68);
                  iStack_b4 = puVar27[0x10];
                  if (*(uint *)(param_3 + 0xc) <= uStack_ac) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *piStack_b8;
                  puStack_b0 = unaff_r4;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_b8;
                  }
                  if (puVar27[0xf] == 0) goto LAB_001cc4d4;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  puVar24 = &uStack_80;
                  param_3 = *(int *)(iVar10 + 0xf4);
                  puVar12 = *(undefined4 **)(iVar10 + 0xf8);
                  param_1 = *(int *)(iVar10 + 0xfc);
                  unaff_r4 = *(undefined4 **)(iVar10 + 0x100);
                  UIImage::get_Rect(puVar24,puVar27[0xf],0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b4 == 0) goto LAB_001cc4d4;
                  uStack_e0 = 0;
                  puStack_f0 = puVar12;
                  iStack_ec = param_1;
                  puStack_e8 = unaff_r4;
                  uStack_e4 = uVar9;
                  FrUIText::Set(uVar9,iStack_b4,*puStack_c8,
                                *(undefined4 *)(iStack_c4 + uStack_ac * 4),param_3);
                  if (puVar27[0x10] == 0) goto LAB_001cc4d4;
                  FrUIText::set_AlignStyle(puVar27[0x10],3,0);
                  param_3 = iStack_cc;
                  param_1 = iStack_d0;
                  if (puVar27[0xf] == 0) goto LAB_001cc4d4;
                  puVar24 = (undefined4 *)puVar27[0x10];
                  UIImage::get_Rect(&uStack_90,puVar27[0xf],0);
                  unaff_r4 = puStack_b0;
                  puVar12 = (undefined4 *)0x0;
                  if (puVar24 == (undefined4 *)0x0) goto LAB_001cc4d4;
                  puStack_f0 = puStack_84;
                  iStack_ec = 0;
                  FrUIText::set_Rect(puVar24,uStack_90,uStack_8c,uStack_88);
                  iVar10 = *(int *)(param_1 + 0x60);
                  if (iVar10 == 0) goto LAB_001cc4d4;
                  puStack_f0 = *(undefined4 **)(iVar10 + 0x68);
                  iStack_ec = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar27,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar27,0,0);
                  UIControl::set_Enable(puVar27,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1a00000,0,0);
                  puVar27[0x11] = uStack_98;
                  puVar27[0x12] = uStack_94;
                  if (puVar27[0xf] == 0) goto LAB_001cc4d4;
                  UIImage::get_Rect(&uStack_a8,puVar27[0xf],0);
                  puStack_f0 = puStack_9c;
                  iStack_ec = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar27,uStack_a8,uStack_a4,uStack_a0);
                  if (*(int *)(param_1 + 0x60) == 0) goto LAB_001cc4d4;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*puStack_2c)(uStack_30,puVar27);
                  uVar11 = uStack_ac + 1;
                }
                if (puVar24 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar24,0,0);
                  if (*(int *)(param_1 + 0x60) != 0) {
                    UIControl::set_Enable(*(int *)(param_1 + 0x60),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_b0 = param_2;
              if (unaff_r4 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(unaff_r4,0,0);
                unaff_r4 = &uStack_40;
                puVar27 = *(undefined4 **)(param_1 + 0x60);
                uStack_ac = UnityEngine.Rect::get_x(unaff_r4,0);
                puVar12 = (undefined4 *)UnityEngine.Rect::get_y(unaff_r4,0);
                puVar24 = (undefined4 *)UnityEngine.Rect::get_height(unaff_r4,0);
                iStack_b4 = UnityEngine.Rect::get_width(unaff_r4,0);
                uVar9 = UnityEngine.Rect::get_height(unaff_r4,0);
                if (puVar27 != (undefined4 *)0x0) {
                  uVar33 = FloatVectorAdd(CONCAT44(puVar12,puVar12),CONCAT44(puVar24,puVar24),2);
                  iStack_ec = 0;
                  uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                              *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
                  uVar32 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar32,2,0x20);
                  puStack_f0 = (undefined4 *)uVar32;
                  UIComboBox::SetClipRect(puStack_f0,puVar27,uStack_ac,(int)uVar33,iStack_b4);
                  unaff_r4 = puStack_b0;
                  goto LAB_001cc286;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc4d4:
  uVar35 = func_0x00e899f0();
  puVar23 = (undefined4 *)(uVar35 >> 0x20);
  uVar11 = (uint)uVar35;
  aiStack_f8[1] = 0x1cc4d9;
  uStack_118 = in_q4._0_8_;
  puVar25 = (undefined4 *)0x141e2ec;
  uStack_1c0 = uVar11;
  iStack_1bc = extraout_r2;
  iStack_110 = param_3;
  puStack_10c = puVar27;
  iStack_108 = param_1;
  puStack_104 = unaff_r4;
  puStack_100 = puVar24;
  puStack_fc = puVar12;
  aiStack_f8[0] = (int)register0x00000054 + -8;
  if (cRam0141e2ec == '\0') {
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2ec = '\x01';
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_130 = 0;
  uStack_140 = 0;
  iVar10 = extraout_r2;
  puVar24 = &uStack_130;
  uStack_12c = uStack_13c;
  uStack_128 = uStack_138;
  uStack_124 = uStack_134;
  if (*(int *)(uVar11 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(uVar11 + 0x5c),0);
    iVar13 = Res2DManager::GetInstance(0,0);
    if (iVar13 != 0) {
      puVar25 = *(undefined4 **)(iVar13 + 0x1c);
    }
    if (iVar13 != 0 && puVar25 != (undefined4 *)0x0) {
      if ((uint)puVar25[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (puVar23 != (undefined4 *)0x0) {
        uVar14 = puVar23[3];
        unaff_r4 = (undefined4 *)puVar25[9];
        if (uVar14 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = puVar23[3];
        }
        if (uVar14 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r4 != (undefined4 *)0x0) {
          puVar25 = &uStack_150;
          uStack_1e0 = (uint)*(byte *)((int)puVar23 + 0x12);
          uStack_1dc = 0;
          UnitUI::GetModulePositionRect(puVar25,unaff_r4,0,*(undefined1 *)((int)puVar23 + 0x11));
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uStack_128 = uStack_148;
          uStack_124 = uStack_144;
          uVar9 = UnityEngine.Rect::get_y(&uStack_130,0);
          if (extraout_r2 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            puStack_1b0 = unaff_r4;
            uVar9 = UnityEngine.Rect::get_height(&uStack_130,0);
            unaff_r4 = *(undefined4 **)(uVar11 + 0x5c);
            uVar33 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
            uVar33 = FloatVectorSub(in_q4._0_8_,uVar33,2,0x20);
            if (10.0 <= (float)uVar33) {
              uStack_19c = UnityEngine.Rect::get_x(&uStack_130,0);
              iStack_1a4 = UnityEngine.Rect::get_y(&uStack_130,0);
              puVar25 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_130,0);
              puStack_1a0 = (undefined4 *)UnityEngine.Rect::get_width(&uStack_130,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_130,0);
              puVar24 = puVar23;
              uVar35 = CONCAT44(&uStack_130,uVar11);
              if (unaff_r4 != (undefined4 *)0x0) {
                uVar32 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                uStack_1dc = 0;
                uVar33 = FloatVectorMult(CONCAT44(puVar25,puVar25),uVar32,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_1a4,iStack_1a4),uVar33,2,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar32,2,0x20);
                uStack_1e0 = (uint)uVar32;
                UIComboBox::SetClipRect(uStack_1e0,unaff_r4,uStack_19c,(int)uVar33,puStack_1a0);
                unaff_r4 = puVar23;
LAB_001cc71a:
                iStack_1b4 = extraout_r2 + 0x10;
                uVar14 = 0;
                puStack_1ac = (undefined4 *)PTR_DAT_0127ef98;
                piStack_1a8 = (int *)PTR_DAT_0127ccd8;
                puStack_1b8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar25 = *(undefined4 **)(uVar11 + 0x5c);
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar14) break;
                  uStack_19c = uVar14;
                  puVar24 = (undefined4 *)func_0x00e919f4(*puStack_1ac);
                  UIComboBox.UIItemIcon::_ctor(puVar24,puVar25,0);
                  uVar35 = (ulonglong)uVar11;
                  if (puVar24 == (undefined4 *)0x0) goto LAB_001cc968;
                  uVar14 = unaff_r4[3];
                  iVar13 = puVar24[0xf];
                  if (uVar14 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar14 = unaff_r4[3];
                  }
                  if (uVar14 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar25 = (undefined4 *)0x0;
                  uVar35 = (ulonglong)uVar11;
                  if (iVar13 == 0) goto LAB_001cc968;
                  uStack_1e0 = 0;
                  UIImage::AddObject(iVar13,puStack_1b0,*(undefined1 *)((int)unaff_r4 + 0x11),
                                     *(undefined1 *)((int)unaff_r4 + 0x13));
                  puVar25 = (undefined4 *)puVar24[0xf];
                  uVar35 = (ulonglong)uVar11;
                  if (puVar25 == (undefined4 *)0x0) goto LAB_001cc968;
                  UIImage::GetObjectRect(&uStack_160,puVar25,0);
                  uStack_1e0 = uStack_154;
                  uStack_1dc = 0;
                  UIImage::set_Rect(puVar25,uStack_160,uStack_15c,uStack_158);
                  iStack_1a4 = puVar24[0x10];
                  if (*(uint *)(iVar10 + 0xc) <= uStack_19c) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar13 = *piStack_1a8;
                  puStack_1a0 = unaff_r4;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *piStack_1a8;
                  }
                  uVar35 = (ulonglong)uVar11;
                  if (puVar24[0xf] == 0) goto LAB_001cc968;
                  iVar13 = *(int *)(iVar13 + 0x50);
                  puVar25 = &uStack_170;
                  iVar10 = *(int *)(iVar13 + 0xf4);
                  uVar14 = *(uint *)(iVar13 + 0xf8);
                  uVar15 = *(undefined4 *)(iVar13 + 0xfc);
                  unaff_r4 = *(undefined4 **)(iVar13 + 0x100);
                  UIImage::get_Rect(puVar25,puVar24[0xf],0);
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  uStack_138 = uStack_168;
                  uStack_134 = uStack_164;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_140,0);
                  uVar35 = CONCAT44(uVar14,uVar15);
                  if (iStack_1a4 == 0) goto LAB_001cc968;
                  uStack_1d0 = 0;
                  uStack_1e0 = uVar14;
                  uStack_1dc = uVar15;
                  puStack_1d8 = unaff_r4;
                  uStack_1d4 = uVar9;
                  FrUIText::Set(uVar9,iStack_1a4,*puStack_1b8,
                                *(undefined4 *)(iStack_1b4 + uStack_19c * 4),iVar10);
                  uVar35 = CONCAT44(uVar14,uVar15);
                  if (puVar24[0x10] == 0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle(puVar24[0x10],3,0);
                  iVar10 = iStack_1bc;
                  uVar11 = uStack_1c0;
                  uVar35 = CONCAT44(uVar14,uStack_1c0);
                  if (puVar24[0xf] == 0) goto LAB_001cc968;
                  puVar25 = (undefined4 *)puVar24[0x10];
                  UIImage::get_Rect(&uStack_180,puVar24[0xf],0);
                  unaff_r4 = puStack_1a0;
                  uVar35 = (ulonglong)uVar11;
                  if (puVar25 == (undefined4 *)0x0) goto LAB_001cc968;
                  uStack_1e0 = uStack_174;
                  uStack_1dc = 0;
                  FrUIText::set_Rect(puVar25,uStack_180,uStack_17c,uStack_178);
                  iVar13 = *(int *)(uVar11 + 0x60);
                  uVar35 = (ulonglong)uVar11;
                  if (iVar13 == 0) goto LAB_001cc968;
                  uStack_1e0 = *(uint *)(iVar13 + 0x68);
                  uStack_1dc = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar24,*(undefined4 *)(iVar13 + 0x5c),*(undefined4 *)(iVar13 + 0x60),
                             *(undefined4 *)(iVar13 + 100));
                  UIControl::set_Visible(puVar24,0,0);
                  UIControl::set_Enable(puVar24,0,0);
                  uStack_184 = 0;
                  uStack_188 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_188,0xc1a00000,0,0);
                  puVar24[0x11] = uStack_188;
                  puVar24[0x12] = uStack_184;
                  uVar35 = (ulonglong)uVar11;
                  if (puVar24[0xf] == 0) goto LAB_001cc968;
                  UIImage::get_Rect(&uStack_198,puVar24[0xf],0);
                  uStack_1e0 = uStack_18c;
                  uStack_1dc = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar24,uStack_198,uStack_194,uStack_190);
                  uVar35 = (ulonglong)uVar11;
                  if (*(int *)(uVar11 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&uStack_120,0x11);
                  (*(code *)*puStack_11c)(uStack_120,puVar24);
                  uVar14 = uStack_19c + 1;
                }
                uVar35 = (ulonglong)uVar11;
                if (puVar25 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar25,0,0);
                  uVar35 = (ulonglong)uVar11;
                  if (*(int *)(uVar11 + 0x5c) != 0) {
                    UIControl::set_Enable(*(int *)(uVar11 + 0x5c),1,0);
                    return;
                  }
                }
              }
            }
            else {
              puStack_1a0 = puVar23;
              if (unaff_r4 != (undefined4 *)0x0) {
                UIComboBox::SetComboBox(unaff_r4,0,0);
                unaff_r4 = &uStack_130;
                puVar24 = *(undefined4 **)(uVar11 + 0x5c);
                uStack_19c = UnityEngine.Rect::get_x(unaff_r4,0);
                uVar9 = UnityEngine.Rect::get_y(unaff_r4,0);
                puVar25 = (undefined4 *)UnityEngine.Rect::get_height(unaff_r4,0);
                iStack_1a4 = UnityEngine.Rect::get_width(unaff_r4,0);
                uVar15 = UnityEngine.Rect::get_height(unaff_r4,0);
                uVar35 = CONCAT44(uVar9,uVar11);
                if (puVar24 != (undefined4 *)0x0) {
                  uVar33 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(puVar25,puVar25),2);
                  uStack_1dc = 0;
                  uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                              *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                  uVar32 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar32,2,0x20);
                  uStack_1e0 = (uint)uVar32;
                  UIComboBox::SetClipRect(uStack_1e0,puVar24,uStack_19c,(int)uVar33,iStack_1a4);
                  unaff_r4 = puStack_1a0;
                  goto LAB_001cc71a;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uVar33 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar33 >> 0x20);
  uVar14 = (uint)uVar33;
  uStack_1e4 = 0x1cc96d;
  uStack_208 = in_q4._0_8_;
  uVar11 = 0x141e2f4;
  iStack_200 = iVar10;
  puStack_1fc = puVar24;
  puStack_1f4 = unaff_r4;
  puStack_1f0 = puVar25;
  piStack_1e8 = aiStack_f8;
  uVar6 = uVar35;
  if (cRam0141e2f4 == '\0') {
    uStack_1f8 = (int)uVar35;
    uStack_1ec = (int)(uVar35 >> 0x20);
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f4 = '\x01';
  }
  uStack_1ec = (undefined4)(uVar6 >> 0x20);
  uStack_1f8 = (undefined4)uVar6;
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_220;
  uStack_220 = 0;
  uStack_230 = 0;
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  uStack_214 = uStack_224;
  uVar32 = uVar33;
  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
  if (*(int *)(uVar14 + 100) != 0) {
    UIComboBox::Clear(*(int *)(uVar14 + 100),0);
    iVar10 = Res2DManager::GetInstance(0,0);
    uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
    if (iVar10 != 0) {
      uVar11 = *(uint *)(iVar10 + 0x1c);
    }
    uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
    if (iVar10 != 0 && uVar11 != 0) {
      if (*(uint *)(uVar11 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
      uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
      if (iVar13 != 0) {
        uVar16 = *(uint *)(iVar13 + 0xc);
        uVar11 = *(uint *)(uVar11 + 0x24);
        if (uVar16 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar16 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar16 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
        uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
        if (uVar11 != 0) {
          uStack_2d4 = (uint)*(byte *)(iVar13 + 0x12);
          uStack_2d0 = 0;
          UnitUI::GetModulePositionRect(&uStack_240,uVar11,0,*(undefined1 *)(iVar13 + 0x11));
          uStack_220 = uStack_240;
          uStack_21c = uStack_23c;
          uStack_218 = uStack_238;
          uStack_214 = uStack_234;
          piStack_29c = (int *)PTR_DAT_0127ccd8;
          iVar10 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *piStack_29c;
          }
          iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 0x88);
          uVar9 = UnityEngine.Rect::get_y(&uStack_220,0);
          uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
          uVar35 = CONCAT44(iVar10,(int)uVar35);
          uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
          if (iVar10 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            uVar9 = UnityEngine.Rect::get_height(&uStack_220,0);
            uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
            iVar28 = *(int *)(uVar14 + 100);
            uVar34 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar10 + 0xc)),0,0,0,0x20);
            uVar34 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar34,2,0x20);
            uVar34 = FloatVectorSub(in_q4._0_8_,uVar34,2,0x20);
            uStack_2a4 = uVar11;
            iStack_28c = iVar10;
            if (10.0 <= (float)uVar34) {
              iStack_290 = UnityEngine.Rect::get_x(&uStack_220,0);
              uVar9 = UnityEngine.Rect::get_y(&uStack_220,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_220,0);
              uStack_294 = UnityEngine.Rect::get_width(&uStack_220,0);
              uVar15 = UnityEngine.Rect::get_height(&uStack_220,0);
              uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
              uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
              uVar11 = uVar14;
              uVar35 = CONCAT44(uVar9,iVar28);
              uVar32 = CONCAT44(iVar13,&uStack_220);
              if (iVar28 != 0) {
                uVar34 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(iStack_28c + 0xc)),0,0,0,
                                   0x20);
                uVar32 = FloatVectorMult(CONCAT44(puVar24,puVar24),uVar34,2,0x20);
                uVar32 = FloatVectorSub(CONCAT44(uVar9,uVar9),uVar32,2,0x20);
                uVar9 = (undefined4)uVar32;
                uVar32 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar34,2,0x20);
                uStack_2d4 = (uint)uVar32;
LAB_001ccbc4:
                iVar10 = iStack_28c;
                puVar12 = &uStack_220;
                uStack_2d0 = 0;
                UIComboBox::SetClipRect(uStack_2d4,iVar28,iStack_290,uVar9,uStack_294);
                iStack_2a8 = iVar10 + 0x10;
                puVar24 = (undefined4 *)0x0;
                puStack_2a0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_2ac = (int *)PTR_DAT_0127ca98;
                puStack_2b0 = (undefined4 *)PTR_DAT_0127d408;
                uVar34 = uVar33;
                while( true ) {
                  uStack_2b8 = (undefined4)((ulonglong)uVar34 >> 0x20);
                  uStack_2b4 = (uint)uVar34;
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  iVar10 = (int)((ulonglong)uVar33 >> 0x20);
                  uVar11 = (uint)uVar33;
                  uVar14 = *(uint *)(uVar11 + 100);
                  if (*(int *)(iStack_28c + 0xc) <= (int)puVar24) break;
                  puVar12 = (undefined4 *)func_0x00e919f4(*puStack_2a0);
                  UIComboBox.UIItemIcon::_ctor(puVar12,uVar14,0);
                  uVar16 = uStack_2a4;
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  if (puVar12 == (undefined4 *)0x0) goto LAB_001cce40;
                  uVar11 = *(uint *)(iVar10 + 0xc);
                  iVar13 = puVar12[0xf];
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)(iVar10 + 0xc);
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar11 = uVar16;
                  uVar35 = 0;
                  uVar32 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  if (iVar13 == 0) goto LAB_001cce40;
                  uStack_2d4 = 0;
                  UIImage::AddObject(iVar13,uVar16,*(undefined1 *)(iVar10 + 0x11),
                                     *(undefined1 *)(iVar10 + 0x13));
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar14 = puVar12[0xf];
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  if (uVar14 == 0) goto LAB_001cce40;
                  UIImage::GetObjectRect(&uStack_250,uVar14,0);
                  uStack_2d4 = uStack_244;
                  uStack_2d0 = 0;
                  UIImage::set_Rect(uVar14,uStack_250,uStack_24c,uStack_248);
                  iStack_290 = puVar12[0x10];
                  if (*(undefined4 **)(iStack_28c + 0xc) <= puVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_2ac + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_2ac + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_298 = puVar24;
                  uStack_294 = System.Convert::ToString
                                         (0,*(undefined4 *)(iStack_2a8 + (int)puVar24 * 4),0);
                  iVar13 = *piStack_29c;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *piStack_29c;
                  }
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = CONCAT44(iVar10,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  iVar10 = *(int *)(iVar13 + 0x50);
                  puVar24 = *(undefined4 **)(iVar10 + 0xf4);
                  uVar11 = *(uint *)(iVar10 + 0xf8);
                  uVar15 = *(undefined4 *)(iVar10 + 0xfc);
                  uVar29 = *(undefined4 *)(iVar10 + 0x100);
                  UIImage::get_Rect(&uStack_260,puVar12[0xf],0);
                  uStack_230 = uStack_260;
                  uStack_22c = uStack_25c;
                  uStack_228 = uStack_258;
                  uStack_224 = uStack_254;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_230,0);
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar35 = CONCAT44(&uStack_260,uVar29);
                  uVar32 = CONCAT44(uVar15,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  if (iStack_290 == 0) goto LAB_001cce40;
                  uStack_2c4 = 0;
                  uStack_2d4 = uVar11;
                  uStack_2d0 = uVar15;
                  uStack_2cc = uVar29;
                  uStack_2c8 = uVar9;
                  FrUIText::Set(uVar9,iStack_290,*puStack_2b0,uStack_294,puVar24);
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar35 = CONCAT44(&uStack_260,uVar29);
                  uVar32 = CONCAT44(uVar15,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  if (puVar12[0x10] == 0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(puVar12[0x10],3,0);
                  uVar11 = uStack_2b4;
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar33 = CONCAT44(uStack_2b8,uStack_2b4);
                  uVar5 = CONCAT44(uStack_2b8,puVar12);
                  uVar4 = CONCAT44(uStack_2b8,puVar12);
                  uVar3 = CONCAT44(uStack_2b8,puVar12);
                  uVar2 = CONCAT44(uStack_2b8,puVar12);
                  uVar35 = CONCAT44(&uStack_260,uVar29);
                  uVar32 = CONCAT44(uStack_2b8,puVar12);
                  uVar34 = uVar33;
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  uVar14 = puVar12[0x10];
                  UIImage::get_Rect(&uStack_270,puVar12[0xf],0);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = uVar2;
                  if (uVar14 == 0) goto LAB_001cce40;
                  uStack_2d4 = uStack_264;
                  uStack_2d0 = 0;
                  FrUIText::set_Rect(uVar14,uStack_270,uStack_26c,uStack_268);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  iVar10 = *(int *)(uVar11 + 100);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = uVar3;
                  if (iVar10 == 0) goto LAB_001cce40;
                  uStack_2d4 = *(uint *)(iVar10 + 0x68);
                  uStack_2d0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar12,*(undefined4 *)(iVar10 + 0x5c),*(undefined4 *)(iVar10 + 0x60),
                             *(undefined4 *)(iVar10 + 100));
                  UIControl::set_Visible(puVar12,0,0);
                  UIControl::set_Enable(puVar12,0,0);
                  uStack_274 = 0;
                  uStack_278 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_278,0xc1a00000,0,0);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  puVar12[0x11] = uStack_278;
                  puVar12[0x12] = uStack_274;
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = uVar4;
                  if (puVar12[0xf] == 0) goto LAB_001cce40;
                  UIImage::get_Rect(&uStack_288,puVar12[0xf],0);
                  uStack_2d4 = uStack_27c;
                  uStack_2d0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar12,uStack_288,uStack_284,uStack_280);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                  uVar35 = (ulonglong)uVar14 << 0x20;
                  uVar32 = uVar5;
                  if (*(int *)(uVar11 + 100) == 0) goto LAB_001cce40;
                  func_0x00e97d5c(&uStack_210,0x11);
                  (*(code *)*puStack_20c)(uStack_210,puVar12);
                  uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                  puVar24 = (undefined4 *)((int)puStack_298 + 1);
                }
                uVar35 = (ulonglong)uVar14 << 0x20;
                uVar32 = CONCAT44(iVar10,puVar12);
                if (uVar14 != 0) {
                  UIComboBox::SetSelection(uVar14,*(int *)(iStack_28c + 0xc) + -1,0);
                  return;
                }
              }
            }
            else {
              uVar35 = CONCAT44(iVar10,iVar28);
              uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
              if (iVar28 != 0) {
                UIComboBox::SetComboBox(iVar28,0,0);
                iVar28 = *(int *)(uVar14 + 100);
                iStack_290 = UnityEngine.Rect::get_x(&uStack_220,0);
                uVar16 = UnityEngine.Rect::get_y(&uStack_220,0);
                puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_220,0);
                uStack_294 = UnityEngine.Rect::get_width(&uStack_220,0);
                uVar15 = UnityEngine.Rect::get_height(&uStack_220,0);
                uVar6 = CONCAT44(uStack_1ec,uStack_1f8);
                uVar11 = uVar14;
                uVar35 = (ulonglong)uVar16 << 0x20;
                uVar32 = CONCAT44(iVar13,&uStack_220);
                uVar34 = CONCAT44(uStack_2b8,uStack_2b4);
                if (iVar28 != 0) {
                  uVar32 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(puVar24,puVar24),2);
                  uVar9 = (undefined4)uVar32;
                  uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                              *(undefined4 *)(iStack_28c + 0xc)),0,0,0,0x20);
                  uVar32 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar32,2,0x20);
                  uStack_2d4 = (uint)uVar32;
                  goto LAB_001ccbc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uStack_2b8 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_2b4 = (uint)uVar34;
  uStack_1ec = (undefined4)(uVar6 >> 0x20);
  uStack_1f8 = (undefined4)uVar6;
  plVar26 = (longlong *)(uVar35 >> 0x20);
  uVar33 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar33 >> 0x20);
  plVar17 = (longlong *)uVar33;
  uStack_2d8 = 0x1cce45;
  uStack_2fc = in_q4._0_8_;
  iVar10 = 0x141e2f8;
  iStack_3a4 = extraout_r2_00;
  iStack_3a0 = iVar13;
  puStack_2f4 = puVar24;
  uStack_2e4 = uVar11;
  ppiStack_2dc = &piStack_1e8;
  if (cRam0141e2f8 == '\0') {
    uStack_2f0 = (int)uVar32;
    uStack_2ec = (int)uVar35;
    uStack_2e8 = (int)((ulonglong)uVar32 >> 0x20);
    plStack_2e0 = plVar26;
    uVar9 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
    uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e2f8 = '\x01';
  }
  plStack_2e0 = (longlong *)(uVar35 >> 0x20);
  uStack_2ec = (undefined4)uVar35;
  uStack_2e8 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uStack_2f0 = (undefined4)uVar32;
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_314._0_4_ = 0;
  uStack_324 = 0;
  plVar18 = plVar17;
  uStack_314._4_4_ = uStack_320;
  uStack_30c = uStack_31c;
  uStack_308 = uStack_318;
  if ((int)plVar17[0xd] != 0) {
    UIComboBox::Clear((int)plVar17[0xd],0);
    iVar28 = Res2DManager::GetInstance(0,0);
    uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
    uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
    if (iVar28 != 0) {
      iVar10 = *(int *)(iVar28 + 0x1c);
    }
    if (iVar28 != 0 && iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
      uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
      if (iVar13 != 0) {
        uVar11 = *(uint *)(iVar13 + 0xc);
        plVar26 = *(longlong **)(iVar10 + 0x24);
        if (uVar11 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
        uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
        if (plVar26 != (longlong *)0x0) {
          uStack_3c4 = (uint)*(byte *)(iVar13 + 0x12);
          plStack_3c0 = (longlong *)0x0;
          UnitUI::GetModulePositionRect(&uStack_334,plVar26,0,*(undefined1 *)(iVar13 + 0x11));
          uStack_314._0_4_ = uStack_334;
          uStack_314._4_4_ = uStack_330;
          uStack_30c = uStack_32c;
          uStack_308 = uStack_328;
          uVar9 = UnityEngine.Rect::get_y(&uStack_314,0);
          uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
          uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
          if (extraout_r2_00 != 0) {
            in_q4._4_4_ = uVar9;
            in_q4._0_4_ = uVar9;
            uVar9 = UnityEngine.Rect::get_height(&uStack_314,0);
            uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
            uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
            iVar10 = (int)plVar17[0xd];
            uVar33 = FixedToFP(CONCAT44(extraout_s1_05,*(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,
                               0x20);
            uVar33 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar33,2,0x20);
            uVar33 = FloatVectorSub(in_q4._0_8_,uVar33,2,0x20);
            plStack_394 = plVar26;
            if (10.0 <= (float)uVar33) {
              plVar18 = &uStack_314;
              uStack_380 = UnityEngine.Rect::get_x(plVar18,0);
              iStack_388 = UnityEngine.Rect::get_y(plVar18,0);
              uVar9 = UnityEngine.Rect::get_height(plVar18,0);
              plStack_384 = (longlong *)UnityEngine.Rect::get_width(plVar18,0);
              uVar15 = UnityEngine.Rect::get_height(plVar18,0);
              uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
              uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
              plVar26 = plVar17;
              if (iVar10 != 0) {
                uVar32 = FixedToFP(CONCAT44(extraout_s1_06,*(undefined4 *)(extraout_r2_00 + 0xc)),0,
                                   0,0,0x20);
                plStack_3c0 = (longlong *)0x0;
                uVar33 = FloatVectorMult(CONCAT44(uVar9,uVar9),uVar32,2,0x20);
                uVar33 = FloatVectorSub(CONCAT44(iStack_388,iStack_388),uVar33,2,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar32,2,0x20);
                uStack_3c4 = (uint)uVar32;
                UIComboBox::SetClipRect(uStack_3c4,iVar10,uStack_380,(int)uVar33,plStack_384);
LAB_001cd092:
                iStack_398 = extraout_r2_00 + 0x10;
                uVar11 = 0;
                puStack_390 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_38c = (int *)PTR_DAT_0127ccd8;
                puStack_39c = (undefined4 *)PTR_DAT_0127d408;
                iVar10 = extraout_r2_00;
                while( true ) {
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  plVar18 = (longlong *)0x0;
                  iVar28 = (int)plVar26[0xd];
                  if (*(int *)(iVar10 + 0xc) <= (int)uVar11) break;
                  uStack_380 = uVar11;
                  iVar19 = func_0x00e919f4(*puStack_390);
                  UIComboBox.UIItemIcon::_ctor(iVar19,iVar28,0);
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if (iVar19 == 0) goto LAB_001cd2d6;
                  uVar11 = *(uint *)(iVar13 + 0xc);
                  iVar28 = *(int *)(iVar19 + 0x3c);
                  if (uVar11 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar11 = *(uint *)(iVar13 + 0xc);
                  }
                  if (uVar11 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if (iVar28 == 0) goto LAB_001cd2d6;
                  uStack_3c4 = 0;
                  UIImage::AddObject(iVar28,plStack_394,*(undefined1 *)(iVar13 + 0x11),
                                     *(undefined1 *)(iVar13 + 0x13));
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  iVar13 = *(int *)(iVar19 + 0x3c);
                  if (iVar13 == 0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_344,iVar13,0);
                  uStack_3c4 = uStack_338;
                  plStack_3c0 = (longlong *)0x0;
                  UIImage::set_Rect(iVar13,uStack_344,uStack_340,uStack_33c);
                  iStack_388 = *(int *)(iVar19 + 0x40);
                  if (*(uint *)(iVar10 + 0xc) <= uStack_380) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar10 = *piStack_38c;
                  plStack_384 = plVar26;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *piStack_38c;
                  }
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar10 = *(int *)(iVar10 + 0x50);
                  uVar15 = *(undefined4 *)(iVar10 + 0xf4);
                  uVar11 = *(uint *)(iVar10 + 0xf8);
                  plVar18 = *(longlong **)(iVar10 + 0xfc);
                  plVar26 = *(longlong **)(iVar10 + 0x100);
                  UIImage::get_Rect(&uStack_354,*(int *)(iVar19 + 0x3c),0);
                  uStack_324 = uStack_354;
                  uStack_320 = uStack_350;
                  uStack_31c = uStack_34c;
                  uStack_318 = uStack_348;
                  uVar9 = UnityEngine.Rect::get_width(&uStack_324,0);
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if (iStack_388 == 0) goto LAB_001cd2d6;
                  uStack_3b4 = 0;
                  uStack_3c4 = uVar11;
                  plStack_3c0 = plVar18;
                  plStack_3bc = plVar26;
                  uStack_3b8 = uVar9;
                  FrUIText::Set(uVar9,iStack_388,*puStack_39c,
                                *(undefined4 *)(iStack_398 + uStack_380 * 4),uVar15);
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if (*(int *)(iVar19 + 0x40) == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(*(int *)(iVar19 + 0x40),3,0);
                  iVar13 = iStack_3a0;
                  iVar10 = iStack_3a4;
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar28 = *(int *)(iVar19 + 0x40);
                  UIImage::get_Rect(&uStack_364,*(int *)(iVar19 + 0x3c),0);
                  plVar26 = plStack_384;
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  plVar18 = (longlong *)0x0;
                  if (iVar28 == 0) goto LAB_001cd2d6;
                  uStack_3c4 = uStack_358;
                  plStack_3c0 = (longlong *)0x0;
                  FrUIText::set_Rect(iVar28,uStack_364,uStack_360,uStack_35c);
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  iVar28 = (int)plVar26[0xd];
                  if (iVar28 == 0) goto LAB_001cd2d6;
                  uStack_3c4 = *(uint *)(iVar28 + 0x68);
                  plStack_3c0 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (iVar19,*(undefined4 *)(iVar28 + 0x5c),*(undefined4 *)(iVar28 + 0x60),
                             *(undefined4 *)(iVar28 + 100));
                  UIControl::set_Visible(iVar19,0,0);
                  UIControl::set_Enable(iVar19,0,0);
                  uStack_368 = 0;
                  uStack_36c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_36c,0xc1700000,0,0);
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  *(undefined4 *)(iVar19 + 0x44) = uStack_36c;
                  *(undefined4 *)(iVar19 + 0x48) = uStack_368;
                  if (*(int *)(iVar19 + 0x3c) == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_37c,*(int *)(iVar19 + 0x3c),0);
                  uStack_3c4 = uStack_370;
                  plStack_3c0 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(iVar19,uStack_37c,uStack_378,uStack_374);
                  uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
                  uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
                  if ((int)plVar26[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_304,0x11);
                  (*(code *)*puStack_300)(uStack_304,iVar19);
                  uVar11 = uStack_380 + 1;
                }
                if (iVar28 != 0) {
                  UIComboBox::SetSelection(iVar28,0,0);
                  return;
                }
              }
            }
            else if (iVar10 != 0) {
              UIComboBox::SetComboBox(iVar10,0,0);
              lVar7 = plVar17[0xd];
              plStack_384 = plVar17;
              uStack_380 = UnityEngine.Rect::get_x(&uStack_314,0);
              plVar18 = (longlong *)UnityEngine.Rect::get_y(&uStack_314,0);
              uVar9 = UnityEngine.Rect::get_height(&uStack_314,0);
              iStack_388 = UnityEngine.Rect::get_width(&uStack_314,0);
              uVar15 = UnityEngine.Rect::get_height(&uStack_314,0);
              uVar35 = CONCAT44(plStack_2e0,uStack_2ec);
              uVar32 = CONCAT44(uStack_2e8,uStack_2f0);
              plVar26 = (longlong *)0x0;
              if ((int)lVar7 != 0) {
                uVar33 = FloatVectorAdd(CONCAT44(plVar18,plVar18),CONCAT44(uVar9,uVar9),2);
                plStack_3c0 = (longlong *)0x0;
                uVar32 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),
                                            *(undefined4 *)(extraout_r2_00 + 0xc)),0,0,0,0x20);
                uVar32 = FloatVectorMult(CONCAT44(uVar15,uVar15),uVar32,2,0x20);
                uStack_3c4 = (uint)uVar32;
                UIComboBox::SetClipRect(uStack_3c4,(int)lVar7,uStack_380,(int)uVar33,iStack_388);
                plVar26 = plStack_384;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  plStack_2e0 = (longlong *)(uVar35 >> 0x20);
  uStack_2ec = (undefined4)uVar35;
  uStack_2e8 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uStack_2f0 = (undefined4)uVar32;
  iVar10 = func_0x00e899f0();
  uStack_3c8 = 0x1cd2db;
  uStack_400 = in_q4._0_8_;
  uStack_3f8 = in_q4._8_8_;
  uStack_42c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_428 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_410;
  puVar12 = &uStack_420;
  lStack_440 = (ulonglong)uStack_42c << 0x20;
  uStack_438 = CONCAT44(uStack_424,uStack_428);
  uStack_410 = 0;
  uStack_420 = 0;
  uStack_430 = 0;
  uStack_41c = uStack_42c;
  uStack_418 = uStack_428;
  uStack_414 = uStack_424;
  uStack_40c = uStack_42c;
  uStack_408 = uStack_428;
  uStack_404 = uStack_424;
  pppiStack_3cc = &ppiStack_2dc;
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    plVar18 = *(longlong **)(iVar13 + 0x1c);
  }
  if (iVar13 != 0 && plVar18 != (longlong *)0x0) {
    if (*(uint *)((int)plVar18 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar10 + 0x7c) != 0) {
      plVar18 = *(longlong **)((int)plVar18 + 0x24);
      plVar26 = (longlong *)0x0;
      uStack_4b0 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar10 + 0x7c),plVar18,3,9);
      if (*(int *)(iVar10 + 0x7c) != 0) {
        uStack_4b0 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar10 + 0x7c),plVar18,3,8);
        plVar18 = *(longlong **)(iVar10 + 0x7c);
        iVar13 = extraout_r1;
        if (plVar18 != (longlong *)0x0) {
          iVar13 = *(int *)((int)plVar18 + 0x54);
        }
        if (plVar18 != (longlong *)0x0 && iVar13 != 0) {
          plVar26 = (longlong *)&uStack_450;
          UIImage::get_Rect(plVar26,iVar13,0);
          uStack_410 = uStack_450;
          uStack_40c = uStack_44c;
          uStack_408 = uStack_448;
          uStack_404 = uStack_444;
          uVar33 = UnityEngine.Rect::get_x(puVar24,0);
          iVar13 = (int)((ulonglong)uVar33 >> 0x20);
          puVar24 = (undefined4 *)uVar33;
          iVar28 = *(int *)(iVar10 + 0x7c);
          if (iVar28 != 0) {
            iVar13 = *(int *)(iVar28 + 0x54);
          }
          if (iVar28 != 0 && iVar13 != 0) {
            plVar26 = (longlong *)&uStack_460;
            UIImage::get_Rect(plVar26,iVar13,0);
            uStack_420 = uStack_460;
            uStack_41c = uStack_45c;
            uStack_418 = uStack_458;
            uStack_414 = uStack_454;
            uVar33 = UnityEngine.Rect::get_y(puVar12,0);
            iVar13 = (int)((ulonglong)uVar33 >> 0x20);
            puVar12 = (undefined4 *)uVar33;
            iVar28 = *(int *)(iVar10 + 0x7c);
            if (iVar28 != 0) {
              iVar13 = *(int *)(iVar28 + 0x54);
            }
            if (iVar28 != 0 && iVar13 != 0) {
              plVar26 = (longlong *)&uStack_470;
              UIImage::get_Rect(plVar26,iVar13,0);
              uStack_430 = uStack_470;
              uStack_42c = uStack_46c;
              uStack_428 = uStack_468;
              uStack_424 = uStack_464;
              uVar9 = UnityEngine.Rect::get_width(&uStack_430,0);
              iVar28 = *(int *)(iVar10 + 0x7c);
              iVar13 = 0;
              if (iVar28 != 0) {
                iVar13 = *(int *)(iVar28 + 0x54);
              }
              if (iVar28 != 0 && iVar13 != 0) {
                plVar26 = &lStack_480;
                unaff_d10 = CONCAT44(uVar9,uVar9);
                auVar30._8_8_ = in_q4._8_8_;
                auVar30._4_4_ = puVar24;
                auVar30._0_4_ = puVar24;
                puVar24 = (undefined4 *)0x0;
                UIImage::get_Rect(plVar26,iVar13,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar30._0_8_,0x3f8000003f800000,2);
                lStack_440 = lStack_480;
                uStack_438 = uStack_478;
                uStack_4b0 = UnityEngine.Rect::get_height(&lStack_440,0);
                uStack_4ac = 0;
                UISliderSwitch::SetClipRect(plVar18,in_q4._0_4_,puVar12,in_q4._8_4_);
                plVar18 = *(longlong **)(iVar10 + 0x7c);
                iVar13 = extraout_r1_00;
                if (plVar18 != (longlong *)0x0) {
                  iVar13 = *(int *)((int)plVar18 + 0x54);
                }
                if (plVar18 != (longlong *)0x0 && iVar13 != 0) {
                  plVar26 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_490,iVar13,0);
                  uStack_4b0 = uStack_490;
                  uStack_4ac = uStack_48c;
                  uStack_4a8 = uStack_488;
                  uStack_4a4 = uStack_484;
                  uStack_4a0 = 0;
                  UISliderSwitch::SetScroller(plVar18,0,0x42860000,0x42860000);
                  if (*(int *)(iVar10 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar10 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStack_4b4 = 0x1cd48d;
  uVar9 = 0x141e2e0;
  iStack_4c4 = iVar10;
  plStack_4c0 = plVar18;
  plStack_4bc = plVar26;
  ppppiStack_4b8 = &pppiStack_3cc;
  if (cRam0141e2e0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if ((iVar10 != 0) && (iVar10 = GameApp::GetGameMode(iVar10,0), iVar10 != 0)) {
    iVar10 = GameMode::IsCoopMode(iVar10,*(undefined4 *)(iVar13 + 0xd0),0);
    if (iVar10 == 1) {
      if (*(int *)(iVar13 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar13 + 0x5c),1,0);
        if (*(int *)(iVar13 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar13 + 0x5c),1,0);
          if (*(int *)(iVar13 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar13 + 100),1,0);
            if (*(int *)(iVar13 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar13 + 100),1,0);
              if (*(int *)(iVar13 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar13 + 0x60),0,0);
                if (*(int *)(iVar13 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar13 + 0x60),0,0);
                  if (*(int *)(iVar13 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar13 + 0x60),3,0);
                    if (*(int *)(iVar13 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar13 + 0x68),0,0);
                      if (*(int *)(iVar13 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar13 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar13 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar13 + 0x7c),0,0);
                          iVar10 = *(int *)(iVar13 + 0x78);
                          if (iVar10 != 0) {
                            uVar22 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar10 + 0x20) = uVar22;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar13 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar13 + 0x60),1,0);
      if (*(int *)(iVar13 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar13 + 0x60),1,0);
        if (*(int *)(iVar13 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar13 + 0x5c),0,0);
          if (*(int *)(iVar13 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar13 + 0x5c),0,0);
            if (*(int *)(iVar13 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar13 + 0x5c),3,0);
              if (*(int *)(iVar13 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar13 + 100),0,0);
                if (*(int *)(iVar13 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar13 + 100),0,0);
                  if (*(int *)(iVar13 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar13 + 100),3,0);
                    if (*(int *)(iVar13 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar13 + 0x68),1,0);
                      if (*(int *)(iVar13 + 0x6c) != 0) {
                        uVar9 = 1;
                        UIControl::set_Visible(*(int *)(iVar13 + 0x6c),1,0);
                        if ((*(uint *)(iVar13 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar13 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar13 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar13 + 0x68),0,0);
                            iVar10 = *(int *)(iVar13 + 0x68);
                            if (iVar10 != 0) {
                              uVar15 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar10 = *(int *)(iVar13 + 0x68);
                          if (iVar10 != 0) {
                            uVar15 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar10,uVar15,0);
                            if (*(int *)(iVar13 + 0x68) != 0) {
                              iVar10 = UIComboBox::GetSelectIndex(*(int *)(iVar13 + 0x68),0);
                              puVar8 = PTR_DAT_0127ed14;
                              iVar28 = *(int *)PTR_DAT_0127ed14;
                              if (iVar10 == 0) {
                                if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar28 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar28 = *(int *)puVar8;
                                }
                                plVar26 = (longlong *)PTR_DAT_0127ccd8;
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                uVar9 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x20);
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar10 = *(int *)plVar26;
                                }
                                uVar15 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar28 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar28 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar28 = *(int *)puVar8;
                                }
                                plVar26 = (longlong *)PTR_DAT_0127ccd8;
                                iVar10 = *(int *)PTR_DAT_0127ccd8;
                                uVar9 = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x20);
                                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar10 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar10 = *(int *)plVar26;
                                }
                                uVar15 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar13,uVar9,uVar15);
                              if ((9 < *(uint *)(iVar13 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar13 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar13 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar13 + 0x7c),1,0);
                                iVar10 = *(int *)(iVar13 + 0x78);
                                if (iVar10 != 0) {
                                  uVar22 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar27 = (undefined4 *)func_0x00e899f0();
  uStack_4c8 = 0x1cd799;
  iVar10 = 0x141e2cc;
  puStack_55c = puVar27;
  puStack_4e4 = puVar24;
  puStack_4e0 = &uStack_430;
  puStack_4dc = puVar12;
  iStack_4d8 = iVar13;
  uStack_4d4 = uVar9;
  plStack_4d0 = plVar26;
  pppppuStack_4cc = &ppppiStack_4b8;
  if (cRam0141e2cc == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    cRam0141e2cc = '\x01';
  }
  uStack_508 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_504 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_500 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4fc = 0;
  uStack_50c = 0;
  puVar24 = puVar27;
  uStack_4f8 = uStack_508;
  puStack_4f4 = puStack_504;
  uStack_4f0 = uStack_500;
  if (puVar27[0x24] != 0) {
    UISliderNetStage::Clear(puVar27[0x24],0);
    iVar13 = Res2DManager::GetInstance(0,0);
    if (iVar13 != 0) {
      iVar10 = *(int *)(iVar13 + 0x1c);
    }
    if (iVar13 != 0 && iVar10 != 0) {
      if (*(uint *)(iVar10 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_550 = *(int *)(iVar10 + 0x24);
      puVar27[0x27] = 0;
      puVar8 = PTR_DAT_0127cb44;
      if (puVar27[0x34] == 2) {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar8;
        }
        piVar20 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
        iVar10 = *piVar20;
      }
      else {
        iVar10 = *(int *)PTR_DAT_0127cb44;
        if (puVar27[0x34] == 1) {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar8;
          }
          piVar20 = (int *)(*(int *)(iVar10 + 0x50) + 100);
          iVar10 = *piVar20;
        }
        else {
          if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar8;
          }
          piVar20 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
          iVar10 = *piVar20;
        }
      }
      puVar27[0x27] = iVar10;
      puVar8 = PTR_DAT_0127d3a0;
      iStack_558 = *piVar20;
      if (0 < iStack_558) {
        iVar10 = 0;
        puStack_560 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_564 = (int *)PTR_DAT_0127cb44;
        piStack_56c = (int *)PTR_DAT_0127cb14;
        piStack_568 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar13 = func_0x00e919f4(*puStack_560);
          UISliderNetStage.UIStageIcon::_ctor(iVar13,0);
          iVar28 = func_0x00e919f4(*(undefined4 *)puVar8);
          UIImage::_ctor(iVar28,0);
          puVar24 = puVar27;
          if (iVar13 == 0) goto LAB_001cdd18;
          *(int *)(iVar13 + 0x44) = iVar28;
          puVar24 = (undefined4 *)puVar27[0x34];
          iStack_554 = iVar10;
          iVar19 = ___modsi3(iVar10,puVar27[0x27]);
          if (puVar24 == (undefined4 *)0x1) {
            if (iVar28 == 0) goto LAB_001cdd18;
            uVar9 = 4;
          }
          else if (puVar24 == (undefined4 *)0x2) {
            if (iVar28 == 0) goto LAB_001cdd18;
            uVar9 = 5;
          }
          else {
            if (iVar28 == 0) goto LAB_001cdd18;
            uVar9 = 6;
          }
          uStack_584 = 0;
          UIImage::AddObject(iVar28,iStack_550,uVar9,iVar19);
          iVar10 = *(int *)(iVar13 + 0x44);
          puVar24 = (undefined4 *)0x0;
          if (iVar10 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_51c,iVar10,0);
          uStack_584 = uStack_510;
          uStack_580 = 0;
          UIImage::set_Rect(iVar10,uStack_51c,uStack_518,uStack_514);
          iVar10 = func_0x00e919f4(*(undefined4 *)puVar8);
          UIImage::_ctor(iVar10,0);
          *(int *)(iVar13 + 0x3c) = iVar10;
          puVar24 = (undefined4 *)0x0;
          if (iVar10 == 0) goto LAB_001cdd18;
          uStack_584 = 0;
          UIImage::AddObject(iVar10,iStack_550,0,0x60);
          iVar10 = iStack_554;
          iVar28 = *(int *)(iVar13 + 0x3c);
          puVar24 = (undefined4 *)0x0;
          if (iVar28 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_52c,iVar28,0);
          uStack_584 = uStack_520;
          uStack_580 = 0;
          UIImage::set_Rect(iVar28,uStack_52c,uStack_528,uStack_524);
          puVar27 = puStack_55c;
          *(undefined1 *)(iVar13 + 0x40) = 0;
          iVar28 = puStack_55c[0x34];
          puVar24 = puVar27;
          if (iVar28 == 1) {
            iVar28 = *piStack_564;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar28 = *piStack_564;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x50) <= iVar19) {
LAB_001cdace:
              iVar28 = puVar27[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_56c + 0xad) & 1) != 0) && (*(int *)(*piStack_56c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar28 = GameApp::GetInstance(0,0);
            if (((iVar28 == 0) || (iVar28 = GameApp::GetUserState(iVar28,0), iVar28 == 0)) ||
               (piVar20 = (int *)UserState::GetStageState(iVar28,0), piVar20 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar20 +
                         iVar19 * *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar13 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar28 == 9) {
              iVar28 = *piStack_568;
              if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar28 = *piStack_568;
              }
              iVar28 = IsUnlockMapForVS(*(int *)(iVar28 + 0x50),iVar19,
                                        *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0xb8));
              if (iVar28 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar13,iVar19,0);
          if (*(int *)(iVar13 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_53c,*(int *)(iVar13 + 0x44),0);
          uStack_584 = uStack_530;
          uStack_580 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar13,uStack_53c,uStack_538,uStack_534);
          func_0x00e97d5c(&uStack_4ec,0xe,iVar13);
          (*(code *)*puStack_4e8)(uStack_4ec);
          if (puVar27[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_4ec,0x11);
          (*(code *)*puStack_4e8)(uStack_4ec,iVar13);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iStack_558);
      }
      puVar24 = puVar27;
      if (iStack_550 != 0) {
        uStack_584 = 0x2c;
        uStack_580 = 0;
        UnitUI::GetModulePositionRect(&uStack_54c,iStack_550,0,0);
        uStack_4fc = uStack_54c;
        uStack_4f8 = uStack_548;
        puStack_4f4 = puStack_544;
        uStack_4f0 = uStack_540;
        uVar9 = UnityEngine.Rect::get_x(&uStack_4fc,0);
        puVar24 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_4fc,0);
        uVar15 = UnityEngine.Rect::get_width(&uStack_4fc,0);
        uStack_584 = UnityEngine.Rect::get_height(&uStack_4fc,0);
        uStack_580 = 0;
        UnityEngine.Rect::_ctor(&uStack_50c,uVar9,puVar24,uVar15);
        if (puVar27[0x24] != 0) {
          uStack_584 = uStack_500;
          uStack_580 = 0;
          UISliderNetStage::SetClipRect(puVar27[0x24],uStack_50c,uStack_508,puStack_504);
          puVar12 = puStack_504;
          puVar24 = (undefined4 *)0x0;
          if (puVar27[0x24] != 0) {
            uVar33 = FixedToFP(CONCAT44(iStack_558,iStack_558),0,0,0,0x20);
            uStack_584 = uStack_50c;
            uStack_580 = uStack_508;
            puStack_57c = puStack_504;
            uVar33 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_07,uRam001cdd1c),2,0x20);
            uStack_578 = uStack_500;
            uStack_574 = 0;
            UISliderNetStage::SetScroller(puVar27[0x24],0,(int)uVar33,0x43340000);
            puVar24 = (undefined4 *)PTR_DAT_0127cb44;
            iVar10 = puVar27[0x34];
            if (iVar10 == 9) {
              iVar10 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *puVar24;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              iVar28 = *(int *)(iVar10 + 0x60);
              iVar13 = *(int *)(iVar10 + 100);
              bVar1 = ((char)iVar13 + (char)iVar28 + (char)*(undefined4 *)(iVar10 + 0x5c)) - 1;
              *(byte *)(puVar27 + 0x28) = bVar1;
              iVar10 = puVar27[0x24];
              puVar24 = puVar12;
              if (iVar10 != 0) {
                uVar11 = ((uint)bVar1 - iVar28) - iVar13;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 2) {
              bVar1 = *(byte *)(puVar27 + 0x28);
              iVar10 = puVar27[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar10 != 0) {
                uVar11 = (uint)bVar1 - *(int *)(*(int *)(*puVar24 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar10 == 1) {
              iVar10 = puVar27[0x24];
              puVar24 = puVar12;
              if (iVar10 != 0) {
                uVar11 = (uint)*(byte *)(puVar27 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar27 + 0x28);
              iVar10 = puVar27[0x24];
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *puVar24;
              }
              if (iVar10 != 0) {
                uVar11 = ((uint)bVar1 - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar13 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar10,uVar11,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar13 = func_0x00e899f0();
  uStack_588 = 0x1cdd1d;
  uStack_5e0 = in_q4._0_8_;
  uStack_5d8 = in_q4._8_8_;
  iVar10 = 0x141e2d4;
  uStack_5d0 = unaff_d10;
  pppppuStack_58c = &pppppuStack_4cc;
  if (cRam0141e2d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    cRam0141e2d4 = '\x01';
  }
  uVar9 = 0;
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5f8 = 0;
  uStack_5f4 = uVar15;
  uStack_5f0 = uVar29;
  uStack_5ec = uVar31;
  iVar28 = Res2DManager::GetInstance(0,0);
  if (iVar28 != 0) {
    iVar10 = *(int *)(iVar28 + 0x1c);
  }
  iVar19 = iVar13;
  puVar12 = &uStack_5f8;
  if (iVar28 != 0 && iVar10 != 0) {
    if (*(uint *)(iVar10 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar24 = (undefined4 *)PTR_DAT_0127cb44;
    iVar28 = *(int *)(iVar10 + 0x24);
    if (*(int *)(iVar13 + 0xd0) == 2) {
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *puVar24;
      }
      piVar20 = (int *)(*(int *)(iVar10 + 0x50) + 0x60);
    }
    else {
      iVar10 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar13 + 0xd0) == 1) {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar24;
        }
        piVar20 = (int *)(*(int *)(iVar10 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *puVar24;
        }
        piVar20 = (int *)(*(int *)(iVar10 + 0x50) + 0x5c);
      }
    }
    iVar10 = 0;
    if (iVar28 != 0) {
      iStack_630 = *piVar20;
      uStack_640 = 0x5f;
      uStack_63c = 0;
      UnitUI::GetModulePositionRect(&uStack_608,iVar28,0,0);
      uStack_5f8 = uStack_608;
      uStack_5f4 = uStack_604;
      uStack_5f0 = uStack_600;
      uStack_5ec = uStack_5fc;
      iVar10 = UnityEngine.Rect::get_y(&uStack_5f8,0);
      uVar21 = UnityEngine.Rect::get_height(&uStack_5f8,0);
      puVar24 = &uStack_608;
      if (*(int *)(iVar13 + 0x94) != 0) {
        uVar33 = CONCAT44(iVar10,iVar10);
        iVar28 = iStack_630 * 0x20 + -0x20;
        uVar32 = FloatVectorMult(CONCAT44(uVar21,uVar21),0x3f0000003f000000,2,0x20);
        iVar10 = 0;
        uVar34 = FixedToFP(CONCAT44(iVar28,iVar28),0,0,0,0x20);
        uVar33 = FloatVectorAdd(uVar33,uVar32,2);
        uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
        uVar33 = FloatVectorSub(uVar33,uVar32,2,0x20);
        do {
          func_0x00e97d5c(&uStack_5e8,0x14);
          iVar28 = (*(code *)*puStack_5e4)(uStack_5e8);
          if (iVar28 <= iVar10) {
            puVar12 = *(undefined4 **)(iVar13 + 0x94);
            puVar24 = *(undefined4 **)(iVar13 + 0x98);
            iVar10 = ConvertToUIIndex(iVar13,*(undefined1 *)(iVar13 + 0xa0));
            iVar19 = iVar13;
            if (puVar12 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_5e8,0x1f,puVar12);
              iVar28 = (*(code *)*puStack_5e4)(uStack_5e8,iVar10);
              if (iVar28 != 0) {
                UIImage::get_Rect(&uStack_628,iVar28,0);
                if (puVar24 != (undefined4 *)0x0) {
                  uStack_640 = uStack_61c;
                  uStack_63c = 0;
                  UIImage::set_Rect(puVar24,uStack_628,uStack_624,uStack_620);
                  return;
                }
              }
            }
            break;
          }
          iVar19 = iVar13;
          puVar24 = &uStack_5e8;
          if (*(int *)(iVar13 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_5e8,0x1f);
          iVar28 = (*(code *)*puStack_5e4)(uStack_5e8,iVar10);
          uStack_62c = UnityEngine.Rect::get_x(&uStack_5f8,0);
          uVar21 = UnityEngine.Rect::get_height(&uStack_5f8,0);
          uVar32 = FloatVectorMult(CONCAT44(uVar21,uVar21),0xbf000000bf000000,2,0x20);
          uVar32 = FloatVectorAdd(uVar33,uVar32,2);
          uVar21 = UnityEngine.Rect::get_width(&uStack_5f8,0);
          uStack_640 = UnityEngine.Rect::get_height(&uStack_5f8,0);
          uStack_63c = 0;
          uStack_618 = uVar9;
          uStack_614 = uVar15;
          uStack_610 = uVar29;
          uStack_60c = uVar31;
          UnityEngine.Rect::_ctor(&uStack_618,uStack_62c,(int)uVar32,uVar21);
          iVar19 = 0;
          puVar24 = (undefined4 *)0x0;
          puVar12 = &uStack_5e8;
          if (iVar28 == 0) break;
          uStack_640 = uStack_60c;
          uStack_63c = 0;
          UIImage::set_Rect(iVar28,uStack_618,uStack_614,uStack_610);
          iVar19 = iVar13;
          if (*(int *)(iVar13 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_5e8,0x1f);
          iVar28 = (*(code *)*puStack_5e4)(uStack_5e8,iVar10);
          puVar24 = &uStack_5e8;
          if (iVar28 == 0) break;
          uVar33 = FloatVectorAdd(uVar33,0x4200000042000000,2);
          UIControl::set_Visible(iVar28,iVar10 < iStack_630,0);
          iVar10 = iVar10 + 1;
        } while (*(int *)(iVar13 + 0x94) != 0);
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStack_644 = 0x1cdfcb;
  pppppuStack_658 = (undefined4 *****)puVar12;
  iStack_654 = iVar10;
  iStack_650 = iVar19;
  puStack_64c = puVar24;
  pppppuStack_648 = &pppppuStack_58c;
  if (*(int *)(iVar13 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar13 + 0x60),0);
    if (*(int *)(iVar13 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar13 + 0x5c),0);
      if (*(int *)(iVar13 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar13 + 100),0);
        if (*(int *)(iVar13 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar13 + 0x68),0);
          if (*(int *)(iVar13 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar13 + 0x6c),0);
            if (*(int *)(iVar13 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar13 + 0xc0),0);
              if (*(int *)(iVar13 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar13 + 0xc4),0);
                iVar10 = *(int *)(iVar13 + 0xac);
                if (iVar10 != 0) {
                  for (uVar11 = 0; (int)uVar11 < (int)*(uint *)(iVar10 + 0xc); uVar11 = uVar11 + 1)
                  {
                    if (*(uint *)(iVar10 + 0xc) <= uVar11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar28 = *(int *)(iVar10 + 0x10 + uVar11 * 4);
                    if (iVar28 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar28,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar10 = iStack_654;
  iVar28 = iStack_650;
  if (*(int *)(iVar13 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_650,0x1f);
    (*(code *)*puStack_64c)(iStack_650);
    return;
  }
  uVar33 = func_0x00e899f0(iVar13,0);
  iVar13 = (int)((ulonglong)uVar33 >> 0x20);
  iStack_654 = 0x8927f;
  iStack_660 = iVar10;
  iStack_65c = iVar28;
  pppppuStack_658 = &pppppuStack_648;
  if ((iVar13 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar13,(int)uVar33), *(int *)((int)uVar33 + 0x3c) == 0)) {
    iVar10 = func_0x00e899f0();
    UIControl::set_Visible(iVar10,1,0);
    *(undefined1 *)(iVar10 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_668,0x16);
  (*(code *)*puStack_664)(uStack_668,iVar13);
  return;
}



// void CreateRoomUI__ResetUIGameSubModeForCoop (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1c84d8

void CreateRoomUI::ResetUIGameSubModeForCoop(int param_1,longlong *param_2,int param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  longlong *plVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  longlong *plVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined1 uVar22;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  longlong *unaff_r4;
  undefined4 uVar23;
  undefined4 *puVar24;
  longlong *plVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar27;
  undefined1 in_q4 [16];
  undefined1 auVar26 [16];
  undefined4 uVar28;
  undefined8 unaff_d10;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 uStack_578;
  undefined4 *puStack_574;
  int iStack_570;
  int iStack_56c;
  undefined4 ****ppppuStack_568;
  int iStack_564;
  int iStack_560;
  undefined4 *puStack_55c;
  undefined4 ****ppppuStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  int iStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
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
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined4 ****ppppuStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  int *piStack_47c;
  int *piStack_478;
  int *piStack_474;
  undefined4 *puStack_470;
  undefined4 *puStack_46c;
  int iStack_468;
  int iStack_464;
  int iStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 *puStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  longlong *plStack_3e0;
  undefined4 ****ppppuStack_3dc;
  undefined4 uStack_3d8;
  int iStack_3d4;
  longlong *plStack_3d0;
  longlong *plStack_3cc;
  int ***pppiStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  longlong lStack_390;
  undefined8 uStack_388;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  uint uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  longlong lStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  uint uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  uint uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  int **ppiStack_2dc;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  longlong *plStack_2d0;
  longlong *plStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2b4;
  int iStack_2b0;
  undefined4 *puStack_2ac;
  int iStack_2a8;
  longlong *plStack_2a4;
  undefined4 *puStack_2a0;
  int *piStack_29c;
  int iStack_298;
  longlong *plStack_294;
  uint uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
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
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  undefined8 uStack_20c;
  undefined4 *puStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  longlong *plStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined4 *puStack_1c0;
  int *piStack_1bc;
  longlong *plStack_1b8;
  uint uStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  longlong *plStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  longlong *plStack_10c;
  int iStack_108;
  longlong *plStack_104;
  undefined4 *puStack_100;
  longlong *plStack_fc;
  int aiStack_f8 [2];
  longlong *plStack_f0;
  int iStack_ec;
  longlong *plStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  longlong *plStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  longlong *plStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  longlong *plStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  longlong *plStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  longlong *plStack_64;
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
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  puVar24 = (undefined4 *)0x141e2ec;
  iStack_d0 = param_1;
  iStack_cc = param_3;
  if (cRam0141e2ec == '\0') {
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2ec = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  plVar11 = param_2;
  plVar25 = (longlong *)&uStack_40;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (*(int *)(param_1 + 0x5c) != 0) {
    UIComboBox::Clear(*(int *)(param_1 + 0x5c),0);
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      puVar24 = *(undefined4 **)(iVar9 + 0x1c);
    }
    if (iVar9 != 0 && puVar24 != (undefined4 *)0x0) {
      if ((uint)puVar24[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != (longlong *)0x0) {
        uVar10 = *(uint *)((int)param_2 + 0xc);
        unaff_r4 = (longlong *)puVar24[9];
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)((int)param_2 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r4 != (longlong *)0x0) {
          puVar24 = &uStack_60;
          plStack_f0 = (longlong *)(uint)*(byte *)((int)param_2 + 0x12);
          iStack_ec = 0;
          UnitUI::GetModulePositionRect(puVar24,unaff_r4,0,*(undefined1 *)((int)param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar8 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (param_3 != 0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            plStack_c0 = unaff_r4;
            uVar8 = UnityEngine.Rect::get_height(&uStack_40,0);
            unaff_r4 = *(longlong **)(param_1 + 0x5c);
            uVar30 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar30 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar30,2,0x20);
            uVar30 = FloatVectorSub(in_q4._0_8_,uVar30,2,0x20);
            if (10.0 <= (float)uVar30) {
              plVar11 = (longlong *)&uStack_40;
              uStack_ac = UnityEngine.Rect::get_x(plVar11,0);
              iStack_b4 = UnityEngine.Rect::get_y(plVar11,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(plVar11,0);
              plStack_b0 = (longlong *)UnityEngine.Rect::get_width(plVar11,0);
              uVar8 = UnityEngine.Rect::get_height(plVar11,0);
              plVar25 = param_2;
              if (unaff_r4 != (longlong *)0x0) {
                uVar29 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,
                                   0x20);
                iStack_ec = 0;
                uVar30 = FloatVectorMult(CONCAT44(puVar24,puVar24),uVar29,2,0x20);
                uVar30 = FloatVectorSub(CONCAT44(iStack_b4,iStack_b4),uVar30,2,0x20);
                uVar29 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar29,2,0x20);
                plStack_f0 = (longlong *)uVar29;
                UIComboBox::SetClipRect(plStack_f0,unaff_r4,uStack_ac,(int)uVar30,plStack_b0);
                unaff_r4 = param_2;
LAB_001cc71a:
                iStack_c4 = param_3 + 0x10;
                uVar10 = 0;
                puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b8 = (int *)PTR_DAT_0127ccd8;
                puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  plVar11 = (longlong *)0x0;
                  puVar24 = *(undefined4 **)(param_1 + 0x5c);
                  if (*(int *)(param_3 + 0xc) <= (int)uVar10) break;
                  uStack_ac = uVar10;
                  plVar25 = (longlong *)func_0x00e919f4(*puStack_bc);
                  UIComboBox.UIItemIcon::_ctor(plVar25,puVar24,0);
                  if (plVar25 == (longlong *)0x0) goto LAB_001cc968;
                  uVar10 = *(uint *)((int)unaff_r4 + 0xc);
                  iVar9 = *(int *)((int)plVar25 + 0x3c);
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)((int)unaff_r4 + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar24 = (undefined4 *)0x0;
                  if (iVar9 == 0) goto LAB_001cc968;
                  plStack_f0 = (longlong *)0x0;
                  UIImage::AddObject(iVar9,plStack_c0,*(undefined1 *)((int)unaff_r4 + 0x11),
                                     *(undefined1 *)((int)unaff_r4 + 0x13));
                  puVar24 = *(undefined4 **)((int)plVar25 + 0x3c);
                  if (puVar24 == (undefined4 *)0x0) goto LAB_001cc968;
                  UIImage::GetObjectRect(&uStack_70,puVar24,0);
                  plStack_f0 = plStack_64;
                  iStack_ec = 0;
                  UIImage::set_Rect(puVar24,uStack_70,uStack_6c,uStack_68);
                  iStack_b4 = (int)plVar25[8];
                  if (*(uint *)(param_3 + 0xc) <= uStack_ac) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *piStack_b8;
                  plStack_b0 = unaff_r4;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_b8;
                  }
                  if (*(int *)((int)plVar25 + 0x3c) == 0) goto LAB_001cc968;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  puVar24 = &uStack_80;
                  param_3 = *(int *)(iVar9 + 0xf4);
                  plVar11 = *(longlong **)(iVar9 + 0xf8);
                  param_1 = *(int *)(iVar9 + 0xfc);
                  unaff_r4 = *(longlong **)(iVar9 + 0x100);
                  UIImage::get_Rect(puVar24,*(int *)((int)plVar25 + 0x3c),0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b4 == 0) goto LAB_001cc968;
                  uStack_e0 = 0;
                  plStack_f0 = plVar11;
                  iStack_ec = param_1;
                  plStack_e8 = unaff_r4;
                  uStack_e4 = uVar8;
                  FrUIText::Set(uVar8,iStack_b4,*puStack_c8,
                                *(undefined4 *)(iStack_c4 + uStack_ac * 4),param_3);
                  if ((int)plVar25[8] == 0) goto LAB_001cc968;
                  FrUIText::set_AlignStyle((int)plVar25[8],3,0);
                  param_3 = iStack_cc;
                  param_1 = iStack_d0;
                  if (*(int *)((int)plVar25 + 0x3c) == 0) goto LAB_001cc968;
                  puVar24 = *(undefined4 **)(plVar25 + 8);
                  UIImage::get_Rect(&uStack_90,*(int *)((int)plVar25 + 0x3c),0);
                  unaff_r4 = plStack_b0;
                  plVar11 = (longlong *)0x0;
                  if (puVar24 == (undefined4 *)0x0) goto LAB_001cc968;
                  plStack_f0 = plStack_84;
                  iStack_ec = 0;
                  FrUIText::set_Rect(puVar24,uStack_90,uStack_8c,uStack_88);
                  iVar9 = *(int *)(param_1 + 0x60);
                  if (iVar9 == 0) goto LAB_001cc968;
                  plStack_f0 = *(longlong **)(iVar9 + 0x68);
                  iStack_ec = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (plVar25,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                             *(undefined4 *)(iVar9 + 100));
                  UIControl::set_Visible(plVar25,0,0);
                  UIControl::set_Enable(plVar25,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1a00000,0,0);
                  *(undefined4 *)((int)plVar25 + 0x44) = uStack_98;
                  *(undefined4 *)(plVar25 + 9) = uStack_94;
                  if (*(int *)((int)plVar25 + 0x3c) == 0) goto LAB_001cc968;
                  UIImage::get_Rect(&uStack_a8,*(int *)((int)plVar25 + 0x3c),0);
                  plStack_f0 = plStack_9c;
                  iStack_ec = 0;
                  UIComboBox.UIItemIcon::set_Rect(plVar25,uStack_a8,uStack_a4,uStack_a0);
                  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001cc968;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*puStack_2c)(uStack_30,plVar25);
                  uVar10 = uStack_ac + 1;
                }
                if (puVar24 != (undefined4 *)0x0) {
                  UIComboBox::SetSelection(puVar24,0,0);
                  if (*(int *)(param_1 + 0x5c) != 0) {
                    UIControl::set_Enable(*(int *)(param_1 + 0x5c),1,0);
                    return;
                  }
                }
              }
            }
            else {
              plStack_b0 = param_2;
              if (unaff_r4 != (longlong *)0x0) {
                UIComboBox::SetComboBox(unaff_r4,0,0);
                unaff_r4 = (longlong *)&uStack_40;
                plVar25 = *(longlong **)(param_1 + 0x5c);
                uStack_ac = UnityEngine.Rect::get_x(unaff_r4,0);
                plVar11 = (longlong *)UnityEngine.Rect::get_y(unaff_r4,0);
                puVar24 = (undefined4 *)UnityEngine.Rect::get_height(unaff_r4,0);
                iStack_b4 = UnityEngine.Rect::get_width(unaff_r4,0);
                uVar8 = UnityEngine.Rect::get_height(unaff_r4,0);
                if (plVar25 != (longlong *)0x0) {
                  uVar30 = FloatVectorAdd(CONCAT44(plVar11,plVar11),CONCAT44(puVar24,puVar24),2);
                  iStack_ec = 0;
                  uVar29 = FixedToFP(CONCAT44((int)((ulonglong)uVar30 >> 0x20),
                                              *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar29,2,0x20);
                  plStack_f0 = (longlong *)uVar29;
                  UIComboBox::SetClipRect(plStack_f0,plVar25,uStack_ac,(int)uVar30,iStack_b4);
                  unaff_r4 = plStack_b0;
                  goto LAB_001cc71a;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cc968:
  uVar30 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar30 >> 0x20);
  uVar12 = (uint)uVar30;
  aiStack_f8[1] = 0x1cc96d;
  uStack_118 = in_q4._0_8_;
  uVar10 = 0x141e2f4;
  iStack_110 = param_3;
  plStack_10c = plVar25;
  iStack_108 = param_1;
  plStack_104 = unaff_r4;
  puStack_100 = puVar24;
  plStack_fc = plVar11;
  aiStack_f8[0] = (int)register0x00000054 + -8;
  if (cRam0141e2f4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f4 = '\x01';
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_130;
  uStack_130 = 0;
  uStack_140 = 0;
  uStack_12c = uStack_13c;
  uStack_128 = uStack_138;
  uStack_124 = uStack_134;
  uVar29 = uVar30;
  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
  if (*(int *)(uVar12 + 100) != 0) {
    UIComboBox::Clear(*(int *)(uVar12 + 100),0);
    iVar13 = Res2DManager::GetInstance(0,0);
    if (iVar13 != 0) {
      uVar10 = *(uint *)(iVar13 + 0x1c);
    }
    uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
    if (iVar13 != 0 && uVar10 != 0) {
      if (*(uint *)(uVar10 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
      if (iVar9 != 0) {
        uVar14 = *(uint *)(iVar9 + 0xc);
        uVar10 = *(uint *)(uVar10 + 0x24);
        if (uVar14 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar14 = *(uint *)(iVar9 + 0xc);
        }
        if (uVar14 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
        if (uVar10 != 0) {
          uStack_1e4 = (uint)*(byte *)(iVar9 + 0x12);
          uStack_1e0 = 0;
          UnitUI::GetModulePositionRect(&uStack_150,uVar10,0,*(undefined1 *)(iVar9 + 0x11));
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uStack_128 = uStack_148;
          uStack_124 = uStack_144;
          piStack_1ac = (int *)PTR_DAT_0127ccd8;
          iVar13 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *piStack_1ac;
          }
          plVar11 = *(longlong **)(*(int *)(iVar13 + 0x50) + 0x88);
          uVar8 = UnityEngine.Rect::get_y(&uStack_130,0);
          uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
          if (plVar11 != (longlong *)0x0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            uVar8 = UnityEngine.Rect::get_height(&uStack_130,0);
            param_1 = *(int *)(uVar12 + 100);
            uVar31 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)((int)plVar11 + 0xc)),0,0,0,
                               0x20);
            uVar31 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
            uVar31 = FloatVectorSub(in_q4._0_8_,uVar31,2,0x20);
            uStack_1b4 = uVar10;
            plStack_19c = plVar11;
            if (10.0 <= (float)uVar31) {
              iStack_1a0 = UnityEngine.Rect::get_x(&uStack_130,0);
              plVar11 = (longlong *)UnityEngine.Rect::get_y(&uStack_130,0);
              puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_130,0);
              uStack_1a4 = UnityEngine.Rect::get_width(&uStack_130,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_130,0);
              uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
              uVar10 = uVar12;
              uVar29 = CONCAT44(iVar9,&uStack_130);
              if (param_1 != 0) {
                uVar31 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)((int)plStack_19c + 0xc)),
                                   0,0,0,0x20);
                uVar29 = FloatVectorMult(CONCAT44(puVar24,puVar24),uVar31,2,0x20);
                uVar29 = FloatVectorSub(CONCAT44(plVar11,plVar11),uVar29,2,0x20);
                uVar23 = (undefined4)uVar29;
                uVar29 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar31,2,0x20);
                uStack_1e4 = (uint)uVar29;
LAB_001ccbc4:
                plVar11 = plStack_19c;
                puVar15 = &uStack_130;
                uStack_1e0 = 0;
                UIComboBox::SetClipRect(uStack_1e4,param_1,iStack_1a0,uVar23,uStack_1a4);
                plStack_1b8 = plVar11 + 2;
                puVar24 = (undefined4 *)0x0;
                puStack_1b0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_1bc = (int *)PTR_DAT_0127ca98;
                puStack_1c0 = (undefined4 *)PTR_DAT_0127d408;
                uVar31 = uVar30;
                while( true ) {
                  uStack_1c8 = (undefined4)((ulonglong)uVar31 >> 0x20);
                  uStack_1c4 = (uint)uVar31;
                  iVar9 = (int)((ulonglong)uVar30 >> 0x20);
                  uVar10 = (uint)uVar30;
                  param_1 = 0;
                  plVar11 = *(longlong **)(uVar10 + 100);
                  if (*(int *)((int)plStack_19c + 0xc) <= (int)puVar24) break;
                  puVar15 = (undefined4 *)func_0x00e919f4(*puStack_1b0);
                  UIComboBox.UIItemIcon::_ctor(puVar15,plVar11,0);
                  uVar12 = uStack_1b4;
                  uVar29 = CONCAT44(iVar9,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar15 == (undefined4 *)0x0) goto LAB_001cce40;
                  uVar10 = *(uint *)(iVar9 + 0xc);
                  iVar13 = puVar15[0xf];
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)(iVar9 + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  plVar11 = (longlong *)0x0;
                  uVar10 = uVar12;
                  uVar29 = CONCAT44(iVar9,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (iVar13 == 0) goto LAB_001cce40;
                  uStack_1e4 = 0;
                  UIImage::AddObject(iVar13,uVar12,*(undefined1 *)(iVar9 + 0x11),
                                     *(undefined1 *)(iVar9 + 0x13));
                  plVar11 = (longlong *)puVar15[0xf];
                  uVar29 = CONCAT44(iVar9,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (plVar11 == (longlong *)0x0) goto LAB_001cce40;
                  UIImage::GetObjectRect(&uStack_160,plVar11,0);
                  uStack_1e4 = uStack_154;
                  uStack_1e0 = 0;
                  UIImage::set_Rect(plVar11,uStack_160,uStack_15c,uStack_158);
                  iStack_1a0 = puVar15[0x10];
                  if (*(undefined4 **)((int)plStack_19c + 0xc) <= puVar24) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_1bc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_1bc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_1a8 = puVar24;
                  uStack_1a4 = System.Convert::ToString
                                         (0,*(undefined4 *)((int)plStack_1b8 + (int)puVar24 * 4),0);
                  iVar13 = *piStack_1ac;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *piStack_1ac;
                  }
                  uVar29 = CONCAT44(iVar9,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar15[0xf] == 0) goto LAB_001cce40;
                  iVar9 = *(int *)(iVar13 + 0x50);
                  plVar11 = (longlong *)&uStack_170;
                  puVar24 = *(undefined4 **)(iVar9 + 0xf4);
                  uVar10 = *(uint *)(iVar9 + 0xf8);
                  uVar23 = *(undefined4 *)(iVar9 + 0xfc);
                  param_1 = *(int *)(iVar9 + 0x100);
                  UIImage::get_Rect(plVar11,puVar15[0xf],0);
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  uStack_138 = uStack_168;
                  uStack_134 = uStack_164;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_140,0);
                  uVar29 = CONCAT44(uVar23,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (iStack_1a0 == 0) goto LAB_001cce40;
                  uStack_1d4 = 0;
                  uStack_1e4 = uVar10;
                  uStack_1e0 = uVar23;
                  iStack_1dc = param_1;
                  uStack_1d8 = uVar8;
                  FrUIText::Set(uVar8,iStack_1a0,*puStack_1c0,uStack_1a4,puVar24);
                  uVar29 = CONCAT44(uVar23,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  if (puVar15[0x10] == 0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(puVar15[0x10],3,0);
                  uVar10 = uStack_1c4;
                  uVar30 = CONCAT44(uStack_1c8,uStack_1c4);
                  uVar5 = CONCAT44(uStack_1c8,puVar15);
                  uVar4 = CONCAT44(uStack_1c8,puVar15);
                  uVar3 = CONCAT44(uStack_1c8,puVar15);
                  uVar2 = CONCAT44(uStack_1c8,puVar15);
                  uVar29 = CONCAT44(uStack_1c8,puVar15);
                  uVar31 = uVar30;
                  if (puVar15[0xf] == 0) goto LAB_001cce40;
                  plVar11 = (longlong *)puVar15[0x10];
                  UIImage::get_Rect(&uStack_180,puVar15[0xf],0);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  param_1 = 0;
                  uVar29 = uVar2;
                  if (plVar11 == (longlong *)0x0) goto LAB_001cce40;
                  uStack_1e4 = uStack_174;
                  uStack_1e0 = 0;
                  FrUIText::set_Rect(plVar11,uStack_180,uStack_17c,uStack_178);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  iVar9 = *(int *)(uVar10 + 100);
                  uVar29 = uVar3;
                  if (iVar9 == 0) goto LAB_001cce40;
                  uStack_1e4 = *(uint *)(iVar9 + 0x68);
                  uStack_1e0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar15,*(undefined4 *)(iVar9 + 0x5c),*(undefined4 *)(iVar9 + 0x60),
                             *(undefined4 *)(iVar9 + 100));
                  UIControl::set_Visible(puVar15,0,0);
                  UIControl::set_Enable(puVar15,0,0);
                  uStack_184 = 0;
                  uStack_188 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_188,0xc1a00000,0,0);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  puVar15[0x11] = uStack_188;
                  puVar15[0x12] = uStack_184;
                  uVar29 = uVar4;
                  if (puVar15[0xf] == 0) goto LAB_001cce40;
                  UIImage::get_Rect(&uStack_198,puVar15[0xf],0);
                  uStack_1e4 = uStack_18c;
                  uStack_1e0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar15,uStack_198,uStack_194,uStack_190);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  uVar29 = uVar5;
                  if (*(int *)(uVar10 + 100) == 0) goto LAB_001cce40;
                  func_0x00e97d5c(&uStack_120,0x11);
                  (*(code *)*puStack_11c)(uStack_120,puVar15);
                  uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                  puVar24 = (undefined4 *)((int)puStack_1a8 + 1);
                }
                uVar29 = CONCAT44(iVar9,puVar15);
                if (plVar11 != (longlong *)0x0) {
                  UIComboBox::SetSelection(plVar11,*(int *)((int)plStack_19c + 0xc) + -1,0);
                  return;
                }
              }
            }
            else {
              uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
              if (param_1 != 0) {
                UIComboBox::SetComboBox(param_1,0,0);
                iVar13 = *(int *)(uVar12 + 100);
                iStack_1a0 = UnityEngine.Rect::get_x(&uStack_130,0);
                plVar11 = (longlong *)UnityEngine.Rect::get_y(&uStack_130,0);
                puVar24 = (undefined4 *)UnityEngine.Rect::get_height(&uStack_130,0);
                uStack_1a4 = UnityEngine.Rect::get_width(&uStack_130,0);
                uVar8 = UnityEngine.Rect::get_height(&uStack_130,0);
                param_1 = 0;
                uVar10 = uVar12;
                uVar29 = CONCAT44(iVar9,&uStack_130);
                uVar31 = CONCAT44(uStack_1c8,uStack_1c4);
                if (iVar13 != 0) {
                  uVar29 = FloatVectorAdd(CONCAT44(plVar11,plVar11),CONCAT44(puVar24,puVar24),2);
                  uVar23 = (undefined4)uVar29;
                  uVar29 = FixedToFP(CONCAT44((int)((ulonglong)uVar29 >> 0x20),
                                              *(undefined4 *)((int)plStack_19c + 0xc)),0,0,0,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar29,2,0x20);
                  uStack_1e4 = (uint)uVar29;
                  param_1 = iVar13;
                  goto LAB_001ccbc4;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uStack_1c8 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_1c4 = (uint)uVar31;
  uVar30 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar30 >> 0x20);
  plVar25 = (longlong *)uVar30;
  uStack_1e8 = 0x1cce45;
  uStack_20c = in_q4._0_8_;
  iVar9 = 0x141e2f8;
  iStack_2b4 = extraout_r2;
  iStack_2b0 = iVar13;
  puStack_204 = puVar24;
  iStack_1fc = param_1;
  uStack_1f4 = uVar10;
  plStack_1f0 = plVar11;
  piStack_1ec = aiStack_f8;
  if (cRam0141e2f8 == '\0') {
    uStack_200 = (int)uVar29;
    uStack_1f8 = (int)((ulonglong)uVar29 >> 0x20);
    uVar8 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    uVar29 = CONCAT44(uStack_1f8,uStack_200);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    cRam0141e2f8 = '\x01';
  }
  uStack_1f8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  uStack_200 = (undefined4)uVar29;
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_22c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_228 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_224 = 0;
  uStack_234 = 0;
  plVar17 = plVar25;
  uStack_220 = uStack_230;
  uStack_21c = uStack_22c;
  uStack_218 = uStack_228;
  if ((int)plVar25[0xd] != 0) {
    UIComboBox::Clear((int)plVar25[0xd],0);
    iVar16 = Res2DManager::GetInstance(0,0);
    uVar29 = CONCAT44(uStack_1f8,uStack_200);
    if (iVar16 != 0) {
      iVar9 = *(int *)(iVar16 + 0x1c);
    }
    if (iVar16 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar29 = CONCAT44(uStack_1f8,uStack_200);
      if (iVar13 != 0) {
        uVar10 = *(uint *)(iVar13 + 0xc);
        plVar11 = *(longlong **)(iVar9 + 0x24);
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)(iVar13 + 0xc);
        }
        if (uVar10 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar29 = CONCAT44(uStack_1f8,uStack_200);
        if (plVar11 != (longlong *)0x0) {
          uStack_2d4 = (uint)*(byte *)(iVar13 + 0x12);
          plStack_2d0 = (longlong *)0x0;
          UnitUI::GetModulePositionRect(&uStack_244,plVar11,0,*(undefined1 *)(iVar13 + 0x11));
          uStack_224 = uStack_244;
          uStack_220 = uStack_240;
          uStack_21c = uStack_23c;
          uStack_218 = uStack_238;
          uVar8 = UnityEngine.Rect::get_y(&uStack_224,0);
          uVar29 = CONCAT44(uStack_1f8,uStack_200);
          if (extraout_r2 != 0) {
            in_q4._4_4_ = uVar8;
            in_q4._0_4_ = uVar8;
            uVar8 = UnityEngine.Rect::get_height(&uStack_224,0);
            uVar29 = CONCAT44(uStack_1f8,uStack_200);
            iVar9 = (int)plVar25[0xd];
            uVar30 = FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar30 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar30,2,0x20);
            uVar30 = FloatVectorSub(in_q4._0_8_,uVar30,2,0x20);
            plStack_2a4 = plVar11;
            if (10.0 <= (float)uVar30) {
              plVar17 = (longlong *)&uStack_224;
              uStack_290 = UnityEngine.Rect::get_x(plVar17,0);
              iStack_298 = UnityEngine.Rect::get_y(plVar17,0);
              uVar8 = UnityEngine.Rect::get_height(plVar17,0);
              plStack_294 = (longlong *)UnityEngine.Rect::get_width(plVar17,0);
              uVar23 = UnityEngine.Rect::get_height(plVar17,0);
              uVar29 = CONCAT44(uStack_1f8,uStack_200);
              plVar11 = plVar25;
              if (iVar9 != 0) {
                uVar29 = FixedToFP(CONCAT44(extraout_s1_04,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                plStack_2d0 = (longlong *)0x0;
                uVar30 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar29,2,0x20);
                uVar30 = FloatVectorSub(CONCAT44(iStack_298,iStack_298),uVar30,2,0x20);
                uVar29 = FloatVectorMult(CONCAT44(uVar23,uVar23),uVar29,2,0x20);
                uStack_2d4 = (uint)uVar29;
                UIComboBox::SetClipRect(uStack_2d4,iVar9,uStack_290,(int)uVar30,plStack_294);
LAB_001cd092:
                iStack_2a8 = extraout_r2 + 0x10;
                uVar10 = 0;
                puStack_2a0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_29c = (int *)PTR_DAT_0127ccd8;
                puStack_2ac = (undefined4 *)PTR_DAT_0127d408;
                iVar9 = extraout_r2;
                while( true ) {
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  plVar17 = (longlong *)0x0;
                  iVar16 = (int)plVar11[0xd];
                  if (*(int *)(iVar9 + 0xc) <= (int)uVar10) break;
                  uStack_290 = uVar10;
                  iVar18 = func_0x00e919f4(*puStack_2a0);
                  UIComboBox.UIItemIcon::_ctor(iVar18,iVar16,0);
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if (iVar18 == 0) goto LAB_001cd2d6;
                  uVar10 = *(uint *)(iVar13 + 0xc);
                  iVar16 = *(int *)(iVar18 + 0x3c);
                  if (uVar10 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar10 = *(uint *)(iVar13 + 0xc);
                  }
                  if (uVar10 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if (iVar16 == 0) goto LAB_001cd2d6;
                  uStack_2d4 = 0;
                  UIImage::AddObject(iVar16,plStack_2a4,*(undefined1 *)(iVar13 + 0x11),
                                     *(undefined1 *)(iVar13 + 0x13));
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  iVar13 = *(int *)(iVar18 + 0x3c);
                  if (iVar13 == 0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_254,iVar13,0);
                  uStack_2d4 = uStack_248;
                  plStack_2d0 = (longlong *)0x0;
                  UIImage::set_Rect(iVar13,uStack_254,uStack_250,uStack_24c);
                  iStack_298 = *(int *)(iVar18 + 0x40);
                  if (*(uint *)(iVar9 + 0xc) <= uStack_290) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar9 = *piStack_29c;
                  plStack_294 = plVar11;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar9 = *piStack_29c;
                  }
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar9 = *(int *)(iVar9 + 0x50);
                  uVar23 = *(undefined4 *)(iVar9 + 0xf4);
                  uVar10 = *(uint *)(iVar9 + 0xf8);
                  plVar17 = *(longlong **)(iVar9 + 0xfc);
                  plVar11 = *(longlong **)(iVar9 + 0x100);
                  UIImage::get_Rect(&uStack_264,*(int *)(iVar18 + 0x3c),0);
                  uStack_234 = uStack_264;
                  uStack_230 = uStack_260;
                  uStack_22c = uStack_25c;
                  uStack_228 = uStack_258;
                  uVar8 = UnityEngine.Rect::get_width(&uStack_234,0);
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if (iStack_298 == 0) goto LAB_001cd2d6;
                  uStack_2c4 = 0;
                  uStack_2d4 = uVar10;
                  plStack_2d0 = plVar17;
                  plStack_2cc = plVar11;
                  uStack_2c8 = uVar8;
                  FrUIText::Set(uVar8,iStack_298,*puStack_2ac,
                                *(undefined4 *)(iStack_2a8 + uStack_290 * 4),uVar23);
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if (*(int *)(iVar18 + 0x40) == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(*(int *)(iVar18 + 0x40),3,0);
                  iVar13 = iStack_2b0;
                  iVar9 = iStack_2b4;
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar16 = *(int *)(iVar18 + 0x40);
                  UIImage::get_Rect(&uStack_274,*(int *)(iVar18 + 0x3c),0);
                  plVar11 = plStack_294;
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  plVar17 = (longlong *)0x0;
                  if (iVar16 == 0) goto LAB_001cd2d6;
                  uStack_2d4 = uStack_268;
                  plStack_2d0 = (longlong *)0x0;
                  FrUIText::set_Rect(iVar16,uStack_274,uStack_270,uStack_26c);
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  iVar16 = (int)plVar11[0xd];
                  if (iVar16 == 0) goto LAB_001cd2d6;
                  uStack_2d4 = *(uint *)(iVar16 + 0x68);
                  plStack_2d0 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (iVar18,*(undefined4 *)(iVar16 + 0x5c),*(undefined4 *)(iVar16 + 0x60),
                             *(undefined4 *)(iVar16 + 100));
                  UIControl::set_Visible(iVar18,0,0);
                  UIControl::set_Enable(iVar18,0,0);
                  uStack_278 = 0;
                  uStack_27c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_27c,0xc1700000,0,0);
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  *(undefined4 *)(iVar18 + 0x44) = uStack_27c;
                  *(undefined4 *)(iVar18 + 0x48) = uStack_278;
                  if (*(int *)(iVar18 + 0x3c) == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_28c,*(int *)(iVar18 + 0x3c),0);
                  uStack_2d4 = uStack_280;
                  plStack_2d0 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(iVar18,uStack_28c,uStack_288,uStack_284);
                  uVar29 = CONCAT44(uStack_1f8,uStack_200);
                  if ((int)plVar11[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_214,0x11);
                  (*(code *)*puStack_210)(uStack_214,iVar18);
                  uVar10 = uStack_290 + 1;
                }
                if (iVar16 != 0) {
                  UIComboBox::SetSelection(iVar16,0,0);
                  return;
                }
              }
            }
            else if (iVar9 != 0) {
              UIComboBox::SetComboBox(iVar9,0,0);
              lVar6 = plVar25[0xd];
              plStack_294 = plVar25;
              uStack_290 = UnityEngine.Rect::get_x(&uStack_224,0);
              plVar17 = (longlong *)UnityEngine.Rect::get_y(&uStack_224,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_224,0);
              iStack_298 = UnityEngine.Rect::get_width(&uStack_224,0);
              uVar23 = UnityEngine.Rect::get_height(&uStack_224,0);
              uVar29 = CONCAT44(uStack_1f8,uStack_200);
              plVar11 = (longlong *)0x0;
              if ((int)lVar6 != 0) {
                uVar30 = FloatVectorAdd(CONCAT44(plVar17,plVar17),CONCAT44(uVar8,uVar8),2);
                plStack_2d0 = (longlong *)0x0;
                uVar29 = FixedToFP(CONCAT44((int)((ulonglong)uVar30 >> 0x20),
                                            *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                uVar29 = FloatVectorMult(CONCAT44(uVar23,uVar23),uVar29,2,0x20);
                uStack_2d4 = (uint)uVar29;
                UIComboBox::SetClipRect(uStack_2d4,(int)lVar6,uStack_290,(int)uVar30,iStack_298);
                plVar11 = plStack_294;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  uStack_1f8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  uStack_200 = (undefined4)uVar29;
  iVar9 = func_0x00e899f0();
  uStack_2d8 = 0x1cd2db;
  uStack_310 = in_q4._0_8_;
  uStack_308 = in_q4._8_8_;
  uStack_33c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar24 = &uStack_320;
  puVar15 = &uStack_330;
  lStack_350 = (ulonglong)uStack_33c << 0x20;
  uStack_348 = CONCAT44(uStack_334,uStack_338);
  uStack_320 = 0;
  uStack_330 = 0;
  uStack_340 = 0;
  uStack_32c = uStack_33c;
  uStack_328 = uStack_338;
  uStack_324 = uStack_334;
  uStack_31c = uStack_33c;
  uStack_318 = uStack_338;
  uStack_314 = uStack_334;
  ppiStack_2dc = &piStack_1ec;
  iVar13 = Res2DManager::GetInstance(0,0);
  if (iVar13 != 0) {
    plVar17 = *(longlong **)(iVar13 + 0x1c);
  }
  if (iVar13 != 0 && plVar17 != (longlong *)0x0) {
    if (*(uint *)((int)plVar17 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar9 + 0x7c) != 0) {
      plVar17 = *(longlong **)((int)plVar17 + 0x24);
      plVar11 = (longlong *)0x0;
      uStack_3c0 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar9 + 0x7c),plVar17,3,9);
      if (*(int *)(iVar9 + 0x7c) != 0) {
        uStack_3c0 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar9 + 0x7c),plVar17,3,8);
        plVar17 = *(longlong **)(iVar9 + 0x7c);
        iVar13 = extraout_r1;
        if (plVar17 != (longlong *)0x0) {
          iVar13 = *(int *)((int)plVar17 + 0x54);
        }
        if (plVar17 != (longlong *)0x0 && iVar13 != 0) {
          plVar11 = (longlong *)&uStack_360;
          UIImage::get_Rect(plVar11,iVar13,0);
          uStack_320 = uStack_360;
          uStack_31c = uStack_35c;
          uStack_318 = uStack_358;
          uStack_314 = uStack_354;
          uVar30 = UnityEngine.Rect::get_x(puVar24,0);
          iVar13 = (int)((ulonglong)uVar30 >> 0x20);
          puVar24 = (undefined4 *)uVar30;
          iVar16 = *(int *)(iVar9 + 0x7c);
          if (iVar16 != 0) {
            iVar13 = *(int *)(iVar16 + 0x54);
          }
          if (iVar16 != 0 && iVar13 != 0) {
            plVar11 = (longlong *)&uStack_370;
            UIImage::get_Rect(plVar11,iVar13,0);
            uStack_330 = uStack_370;
            uStack_32c = uStack_36c;
            uStack_328 = uStack_368;
            uStack_324 = uStack_364;
            uVar30 = UnityEngine.Rect::get_y(puVar15,0);
            iVar13 = (int)((ulonglong)uVar30 >> 0x20);
            puVar15 = (undefined4 *)uVar30;
            iVar16 = *(int *)(iVar9 + 0x7c);
            if (iVar16 != 0) {
              iVar13 = *(int *)(iVar16 + 0x54);
            }
            if (iVar16 != 0 && iVar13 != 0) {
              plVar11 = (longlong *)&uStack_380;
              UIImage::get_Rect(plVar11,iVar13,0);
              uStack_340 = uStack_380;
              uStack_33c = uStack_37c;
              uStack_338 = uStack_378;
              uStack_334 = uStack_374;
              uVar8 = UnityEngine.Rect::get_width(&uStack_340,0);
              iVar16 = *(int *)(iVar9 + 0x7c);
              iVar13 = 0;
              if (iVar16 != 0) {
                iVar13 = *(int *)(iVar16 + 0x54);
              }
              if (iVar16 != 0 && iVar13 != 0) {
                plVar11 = &lStack_390;
                unaff_d10 = CONCAT44(uVar8,uVar8);
                auVar26._8_8_ = in_q4._8_8_;
                auVar26._4_4_ = puVar24;
                auVar26._0_4_ = puVar24;
                puVar24 = (undefined4 *)0x0;
                UIImage::get_Rect(plVar11,iVar13,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar26._0_8_,0x3f8000003f800000,2);
                lStack_350 = lStack_390;
                uStack_348 = uStack_388;
                uStack_3c0 = UnityEngine.Rect::get_height(&lStack_350,0);
                uStack_3bc = 0;
                UISliderSwitch::SetClipRect(plVar17,in_q4._0_4_,puVar15,in_q4._8_4_);
                plVar17 = *(longlong **)(iVar9 + 0x7c);
                iVar13 = extraout_r1_00;
                if (plVar17 != (longlong *)0x0) {
                  iVar13 = *(int *)((int)plVar17 + 0x54);
                }
                if (plVar17 != (longlong *)0x0 && iVar13 != 0) {
                  plVar11 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_3a0,iVar13,0);
                  uStack_3c0 = uStack_3a0;
                  uStack_3bc = uStack_39c;
                  uStack_3b8 = uStack_398;
                  uStack_3b4 = uStack_394;
                  uStack_3b0 = 0;
                  UISliderSwitch::SetScroller(plVar17,0,0x42860000,0x42860000);
                  if (*(int *)(iVar9 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar9 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStack_3c4 = 0x1cd48d;
  uVar8 = 0x141e2e0;
  iStack_3d4 = iVar9;
  plStack_3d0 = plVar17;
  plStack_3cc = plVar11;
  pppiStack_3c8 = &ppiStack_2dc;
  if (cRam0141e2e0 == '\0') {
    uVar23 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar23;
    uVar23 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar23;
    uVar23 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar23;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 != 0)) {
    iVar9 = GameMode::IsCoopMode(iVar9,*(undefined4 *)(iVar13 + 0xd0),0);
    if (iVar9 == 1) {
      if (*(int *)(iVar13 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar13 + 0x5c),1,0);
        if (*(int *)(iVar13 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar13 + 0x5c),1,0);
          if (*(int *)(iVar13 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar13 + 100),1,0);
            if (*(int *)(iVar13 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar13 + 100),1,0);
              if (*(int *)(iVar13 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar13 + 0x60),0,0);
                if (*(int *)(iVar13 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar13 + 0x60),0,0);
                  if (*(int *)(iVar13 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar13 + 0x60),3,0);
                    if (*(int *)(iVar13 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar13 + 0x68),0,0);
                      if (*(int *)(iVar13 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar13 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar13 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar13 + 0x7c),0,0);
                          iVar9 = *(int *)(iVar13 + 0x78);
                          if (iVar9 != 0) {
                            uVar22 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar9 + 0x20) = uVar22;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar13 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar13 + 0x60),1,0);
      if (*(int *)(iVar13 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar13 + 0x60),1,0);
        if (*(int *)(iVar13 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar13 + 0x5c),0,0);
          if (*(int *)(iVar13 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar13 + 0x5c),0,0);
            if (*(int *)(iVar13 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar13 + 0x5c),3,0);
              if (*(int *)(iVar13 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar13 + 100),0,0);
                if (*(int *)(iVar13 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar13 + 100),0,0);
                  if (*(int *)(iVar13 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar13 + 100),3,0);
                    if (*(int *)(iVar13 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar13 + 0x68),1,0);
                      if (*(int *)(iVar13 + 0x6c) != 0) {
                        uVar8 = 1;
                        UIControl::set_Visible(*(int *)(iVar13 + 0x6c),1,0);
                        if ((*(uint *)(iVar13 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar13 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar13 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar13 + 0x68),0,0);
                            iVar9 = *(int *)(iVar13 + 0x68);
                            if (iVar9 != 0) {
                              uVar23 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar9 = *(int *)(iVar13 + 0x68);
                          if (iVar9 != 0) {
                            uVar23 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar9,uVar23,0);
                            if (*(int *)(iVar13 + 0x68) != 0) {
                              iVar9 = UIComboBox::GetSelectIndex(*(int *)(iVar13 + 0x68),0);
                              puVar7 = PTR_DAT_0127ed14;
                              iVar16 = *(int *)PTR_DAT_0127ed14;
                              if (iVar9 == 0) {
                                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)puVar7;
                                }
                                plVar11 = (longlong *)PTR_DAT_0127ccd8;
                                iVar9 = *(int *)PTR_DAT_0127ccd8;
                                uVar8 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x20);
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)plVar11;
                                }
                                uVar23 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar16 = *(int *)puVar7;
                                }
                                plVar11 = (longlong *)PTR_DAT_0127ccd8;
                                iVar9 = *(int *)PTR_DAT_0127ccd8;
                                uVar8 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x20);
                                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)plVar11;
                                }
                                uVar23 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar13,uVar8,uVar23);
                              if ((9 < *(uint *)(iVar13 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar13 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar13 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar13 + 0x7c),1,0);
                                iVar9 = *(int *)(iVar13 + 0x78);
                                if (iVar9 != 0) {
                                  uVar22 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar19 = (undefined4 *)func_0x00e899f0();
  uStack_3d8 = 0x1cd799;
  iVar9 = 0x141e2cc;
  puStack_46c = puVar19;
  puStack_3f4 = puVar24;
  puStack_3f0 = &uStack_340;
  puStack_3ec = puVar15;
  iStack_3e8 = iVar13;
  uStack_3e4 = uVar8;
  plStack_3e0 = plVar11;
  ppppuStack_3dc = &pppiStack_3c8;
  if (cRam0141e2cc == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2cc = '\x01';
  }
  uStack_418 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_414 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_410 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40c = 0;
  uStack_41c = 0;
  puVar24 = puVar19;
  uStack_408 = uStack_418;
  puStack_404 = puStack_414;
  uStack_400 = uStack_410;
  if (puVar19[0x24] != 0) {
    UISliderNetStage::Clear(puVar19[0x24],0);
    iVar13 = Res2DManager::GetInstance(0,0);
    if (iVar13 != 0) {
      iVar9 = *(int *)(iVar13 + 0x1c);
    }
    if (iVar13 != 0 && iVar9 != 0) {
      if (*(uint *)(iVar9 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_460 = *(int *)(iVar9 + 0x24);
      puVar19[0x27] = 0;
      puVar7 = PTR_DAT_0127cb44;
      if (puVar19[0x34] == 2) {
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar7;
        }
        piVar20 = (int *)(*(int *)(iVar9 + 0x50) + 0x60);
        iVar9 = *piVar20;
      }
      else {
        iVar9 = *(int *)PTR_DAT_0127cb44;
        if (puVar19[0x34] == 1) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          piVar20 = (int *)(*(int *)(iVar9 + 0x50) + 100);
          iVar9 = *piVar20;
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar7;
          }
          piVar20 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
          iVar9 = *piVar20;
        }
      }
      puVar19[0x27] = iVar9;
      puVar7 = PTR_DAT_0127d3a0;
      iStack_468 = *piVar20;
      if (0 < iStack_468) {
        iVar9 = 0;
        puStack_470 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_474 = (int *)PTR_DAT_0127cb44;
        piStack_47c = (int *)PTR_DAT_0127cb14;
        piStack_478 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar13 = func_0x00e919f4(*puStack_470);
          UISliderNetStage.UIStageIcon::_ctor(iVar13,0);
          iVar16 = func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor(iVar16,0);
          puVar24 = puVar19;
          if (iVar13 == 0) goto LAB_001cdd18;
          *(int *)(iVar13 + 0x44) = iVar16;
          puVar24 = (undefined4 *)puVar19[0x34];
          iStack_464 = iVar9;
          iVar18 = ___modsi3(iVar9,puVar19[0x27]);
          if (puVar24 == (undefined4 *)0x1) {
            if (iVar16 == 0) goto LAB_001cdd18;
            uVar8 = 4;
          }
          else if (puVar24 == (undefined4 *)0x2) {
            if (iVar16 == 0) goto LAB_001cdd18;
            uVar8 = 5;
          }
          else {
            if (iVar16 == 0) goto LAB_001cdd18;
            uVar8 = 6;
          }
          uStack_494 = 0;
          UIImage::AddObject(iVar16,iStack_460,uVar8,iVar18);
          iVar9 = *(int *)(iVar13 + 0x44);
          puVar24 = (undefined4 *)0x0;
          if (iVar9 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_42c,iVar9,0);
          uStack_494 = uStack_420;
          uStack_490 = 0;
          UIImage::set_Rect(iVar9,uStack_42c,uStack_428,uStack_424);
          iVar9 = func_0x00e919f4(*(undefined4 *)puVar7);
          UIImage::_ctor(iVar9,0);
          *(int *)(iVar13 + 0x3c) = iVar9;
          puVar24 = (undefined4 *)0x0;
          if (iVar9 == 0) goto LAB_001cdd18;
          uStack_494 = 0;
          UIImage::AddObject(iVar9,iStack_460,0,0x60);
          iVar9 = iStack_464;
          iVar16 = *(int *)(iVar13 + 0x3c);
          puVar24 = (undefined4 *)0x0;
          if (iVar16 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_43c,iVar16,0);
          uStack_494 = uStack_430;
          uStack_490 = 0;
          UIImage::set_Rect(iVar16,uStack_43c,uStack_438,uStack_434);
          puVar19 = puStack_46c;
          *(undefined1 *)(iVar13 + 0x40) = 0;
          iVar16 = puStack_46c[0x34];
          puVar24 = puVar19;
          if (iVar16 == 1) {
            iVar16 = *piStack_474;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar16 = *piStack_474;
            }
            if (*(int *)(*(int *)(iVar16 + 0x50) + 0x50) <= iVar18) {
LAB_001cdace:
              iVar16 = puVar19[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_47c + 0xad) & 1) != 0) && (*(int *)(*piStack_47c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar16 = GameApp::GetInstance(0,0);
            if (((iVar16 == 0) || (iVar16 = GameApp::GetUserState(iVar16,0), iVar16 == 0)) ||
               (piVar20 = (int *)UserState::GetStageState(iVar16,0), piVar20 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar20 +
                         iVar18 * *(int *)(*piVar20 + 0x80) * *(int *)(piVar20[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar13 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar16 == 9) {
              iVar16 = *piStack_478;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar16 = *piStack_478;
              }
              iVar16 = IsUnlockMapForVS(*(int *)(iVar16 + 0x50),iVar18,
                                        *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0xb8));
              if (iVar16 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar13,iVar18,0);
          if (*(int *)(iVar13 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_44c,*(int *)(iVar13 + 0x44),0);
          uStack_494 = uStack_440;
          uStack_490 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar13,uStack_44c,uStack_448,uStack_444);
          func_0x00e97d5c(&uStack_3fc,0xe,iVar13);
          (*(code *)*puStack_3f8)(uStack_3fc);
          if (puVar19[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_3fc,0x11);
          (*(code *)*puStack_3f8)(uStack_3fc,iVar13);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iStack_468);
      }
      puVar24 = puVar19;
      if (iStack_460 != 0) {
        uStack_494 = 0x2c;
        uStack_490 = 0;
        UnitUI::GetModulePositionRect(&uStack_45c,iStack_460,0,0);
        uStack_40c = uStack_45c;
        uStack_408 = uStack_458;
        puStack_404 = puStack_454;
        uStack_400 = uStack_450;
        uVar8 = UnityEngine.Rect::get_x(&uStack_40c,0);
        puVar24 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_40c,0);
        uVar23 = UnityEngine.Rect::get_width(&uStack_40c,0);
        uStack_494 = UnityEngine.Rect::get_height(&uStack_40c,0);
        uStack_490 = 0;
        UnityEngine.Rect::_ctor(&uStack_41c,uVar8,puVar24,uVar23);
        if (puVar19[0x24] != 0) {
          uStack_494 = uStack_410;
          uStack_490 = 0;
          UISliderNetStage::SetClipRect(puVar19[0x24],uStack_41c,uStack_418,puStack_414);
          puVar15 = puStack_414;
          puVar24 = (undefined4 *)0x0;
          if (puVar19[0x24] != 0) {
            uVar30 = FixedToFP(CONCAT44(iStack_468,iStack_468),0,0,0,0x20);
            uStack_494 = uStack_41c;
            uStack_490 = uStack_418;
            puStack_48c = puStack_414;
            uVar30 = FloatVectorMult(uVar30,CONCAT44(extraout_s1_05,uRam001cdd1c),2,0x20);
            uStack_488 = uStack_410;
            uStack_484 = 0;
            UISliderNetStage::SetScroller(puVar19[0x24],0,(int)uVar30,0x43340000);
            puVar24 = (undefined4 *)PTR_DAT_0127cb44;
            iVar9 = puVar19[0x34];
            if (iVar9 == 9) {
              iVar9 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *puVar24;
              }
              iVar9 = *(int *)(iVar9 + 0x50);
              iVar16 = *(int *)(iVar9 + 0x60);
              iVar13 = *(int *)(iVar9 + 100);
              bVar1 = ((char)iVar13 + (char)iVar16 + (char)*(undefined4 *)(iVar9 + 0x5c)) - 1;
              *(byte *)(puVar19 + 0x28) = bVar1;
              iVar9 = puVar19[0x24];
              puVar24 = puVar15;
              if (iVar9 != 0) {
                uVar10 = ((uint)bVar1 - iVar16) - iVar13;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar9 == 2) {
              bVar1 = *(byte *)(puVar19 + 0x28);
              iVar9 = puVar19[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar9 != 0) {
                uVar10 = (uint)bVar1 - *(int *)(*(int *)(*puVar24 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar9 == 1) {
              iVar9 = puVar19[0x24];
              puVar24 = puVar15;
              if (iVar9 != 0) {
                uVar10 = (uint)*(byte *)(puVar19 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar19 + 0x28);
              iVar9 = puVar19[0x24];
              iVar13 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar13 = *puVar24;
              }
              if (iVar9 != 0) {
                uVar10 = ((uint)bVar1 - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar13 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar9,uVar10,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar13 = func_0x00e899f0();
  uStack_498 = 0x1cdd1d;
  uStack_4f0 = in_q4._0_8_;
  uStack_4e8 = in_q4._8_8_;
  iVar9 = 0x141e2d4;
  uStack_4e0 = unaff_d10;
  ppppuStack_49c = &ppppuStack_3dc;
  if (cRam0141e2d4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    cRam0141e2d4 = '\x01';
  }
  uVar8 = 0;
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_508 = 0;
  uStack_504 = uVar23;
  uStack_500 = uVar27;
  uStack_4fc = uVar28;
  iVar16 = Res2DManager::GetInstance(0,0);
  if (iVar16 != 0) {
    iVar9 = *(int *)(iVar16 + 0x1c);
  }
  iVar18 = iVar13;
  puVar15 = &uStack_508;
  if (iVar16 != 0 && iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar24 = (undefined4 *)PTR_DAT_0127cb44;
    iVar16 = *(int *)(iVar9 + 0x24);
    if (*(int *)(iVar13 + 0xd0) == 2) {
      iVar9 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *puVar24;
      }
      piVar20 = (int *)(*(int *)(iVar9 + 0x50) + 0x60);
    }
    else {
      iVar9 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar13 + 0xd0) == 1) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *puVar24;
        }
        piVar20 = (int *)(*(int *)(iVar9 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *puVar24;
        }
        piVar20 = (int *)(*(int *)(iVar9 + 0x50) + 0x5c);
      }
    }
    iVar9 = 0;
    if (iVar16 != 0) {
      iStack_540 = *piVar20;
      uStack_550 = 0x5f;
      uStack_54c = 0;
      UnitUI::GetModulePositionRect(&uStack_518,iVar16,0,0);
      uStack_508 = uStack_518;
      uStack_504 = uStack_514;
      uStack_500 = uStack_510;
      uStack_4fc = uStack_50c;
      iVar9 = UnityEngine.Rect::get_y(&uStack_508,0);
      uVar21 = UnityEngine.Rect::get_height(&uStack_508,0);
      puVar24 = &uStack_518;
      if (*(int *)(iVar13 + 0x94) != 0) {
        uVar30 = CONCAT44(iVar9,iVar9);
        iVar16 = iStack_540 * 0x20 + -0x20;
        uVar29 = FloatVectorMult(CONCAT44(uVar21,uVar21),0x3f0000003f000000,2,0x20);
        iVar9 = 0;
        uVar31 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
        uVar30 = FloatVectorAdd(uVar30,uVar29,2);
        uVar29 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
        uVar30 = FloatVectorSub(uVar30,uVar29,2,0x20);
        do {
          func_0x00e97d5c(&uStack_4f8,0x14);
          iVar16 = (*(code *)*puStack_4f4)(uStack_4f8);
          if (iVar16 <= iVar9) {
            puVar15 = *(undefined4 **)(iVar13 + 0x94);
            puVar24 = *(undefined4 **)(iVar13 + 0x98);
            iVar9 = ConvertToUIIndex(iVar13,*(undefined1 *)(iVar13 + 0xa0));
            iVar18 = iVar13;
            if (puVar15 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_4f8,0x1f,puVar15);
              iVar16 = (*(code *)*puStack_4f4)(uStack_4f8,iVar9);
              if (iVar16 != 0) {
                UIImage::get_Rect(&uStack_538,iVar16,0);
                if (puVar24 != (undefined4 *)0x0) {
                  uStack_550 = uStack_52c;
                  uStack_54c = 0;
                  UIImage::set_Rect(puVar24,uStack_538,uStack_534,uStack_530);
                  return;
                }
              }
            }
            break;
          }
          iVar18 = iVar13;
          puVar24 = &uStack_4f8;
          if (*(int *)(iVar13 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_4f8,0x1f);
          iVar16 = (*(code *)*puStack_4f4)(uStack_4f8,iVar9);
          uStack_53c = UnityEngine.Rect::get_x(&uStack_508,0);
          uVar21 = UnityEngine.Rect::get_height(&uStack_508,0);
          uVar29 = FloatVectorMult(CONCAT44(uVar21,uVar21),0xbf000000bf000000,2,0x20);
          uVar29 = FloatVectorAdd(uVar30,uVar29,2);
          uVar21 = UnityEngine.Rect::get_width(&uStack_508,0);
          uStack_550 = UnityEngine.Rect::get_height(&uStack_508,0);
          uStack_54c = 0;
          uStack_528 = uVar8;
          uStack_524 = uVar23;
          uStack_520 = uVar27;
          uStack_51c = uVar28;
          UnityEngine.Rect::_ctor(&uStack_528,uStack_53c,(int)uVar29,uVar21);
          iVar18 = 0;
          puVar24 = (undefined4 *)0x0;
          puVar15 = &uStack_4f8;
          if (iVar16 == 0) break;
          uStack_550 = uStack_51c;
          uStack_54c = 0;
          UIImage::set_Rect(iVar16,uStack_528,uStack_524,uStack_520);
          iVar18 = iVar13;
          if (*(int *)(iVar13 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_4f8,0x1f);
          iVar16 = (*(code *)*puStack_4f4)(uStack_4f8,iVar9);
          puVar24 = &uStack_4f8;
          if (iVar16 == 0) break;
          uVar30 = FloatVectorAdd(uVar30,0x4200000042000000,2);
          UIControl::set_Visible(iVar16,iVar9 < iStack_540,0);
          iVar9 = iVar9 + 1;
        } while (*(int *)(iVar13 + 0x94) != 0);
      }
    }
  }
  iVar13 = func_0x00e899f0();
  uStack_554 = 0x1cdfcb;
  ppppuStack_568 = (undefined4 ****)puVar15;
  iStack_564 = iVar9;
  iStack_560 = iVar18;
  puStack_55c = puVar24;
  ppppuStack_558 = &ppppuStack_49c;
  if (*(int *)(iVar13 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar13 + 0x60),0);
    if (*(int *)(iVar13 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar13 + 0x5c),0);
      if (*(int *)(iVar13 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar13 + 100),0);
        if (*(int *)(iVar13 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar13 + 0x68),0);
          if (*(int *)(iVar13 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar13 + 0x6c),0);
            if (*(int *)(iVar13 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar13 + 0xc0),0);
              if (*(int *)(iVar13 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar13 + 0xc4),0);
                iVar9 = *(int *)(iVar13 + 0xac);
                if (iVar9 != 0) {
                  for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar9 + 0xc); uVar10 = uVar10 + 1) {
                    if (*(uint *)(iVar9 + 0xc) <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar16 = *(int *)(iVar9 + 0x10 + uVar10 * 4);
                    if (iVar16 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar16,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar9 = iStack_564;
  iVar16 = iStack_560;
  if (*(int *)(iVar13 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_560,0x1f);
    (*(code *)*puStack_55c)(iStack_560);
    return;
  }
  uVar30 = func_0x00e899f0(iVar13,0);
  iVar13 = (int)((ulonglong)uVar30 >> 0x20);
  iStack_564 = 0x8927f;
  iStack_570 = iVar9;
  iStack_56c = iVar16;
  ppppuStack_568 = &ppppuStack_558;
  if ((iVar13 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar13,(int)uVar30), *(int *)((int)uVar30 + 0x3c) == 0)) {
    iVar9 = func_0x00e899f0();
    UIControl::set_Visible(iVar9,1,0);
    *(undefined1 *)(iVar9 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_578,0x16);
  (*(code *)*puStack_574)(uStack_578,iVar13);
  return;
}



// void CreateRoomUI__ResetUIPlayerNum (CreateRoomUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x1c896c

void CreateRoomUI::ResetUIPlayerNum(undefined4 *param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int iVar18;
  undefined4 *puVar19;
  longlong *unaff_r6;
  int unaff_r11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar21;
  undefined1 in_q4 [16];
  undefined1 auVar20 [16];
  undefined4 uVar22;
  undefined8 unaff_d10;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_488;
  undefined4 *puStack_484;
  int iStack_480;
  int iStack_47c;
  undefined4 ****ppppuStack_478;
  int iStack_474;
  int iStack_470;
  undefined4 *puStack_46c;
  undefined4 ****ppppuStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  int iStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined4 ****ppppuStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  int *piStack_38c;
  int *piStack_388;
  int *piStack_384;
  undefined4 *puStack_380;
  undefined4 *puStack_37c;
  int iStack_378;
  int iStack_374;
  int iStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 *puStack_308;
  undefined4 *puStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  longlong *plStack_2f0;
  int ***pppiStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  longlong *plStack_2e0;
  longlong *plStack_2dc;
  int **ppiStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  longlong lStack_2a0;
  undefined8 uStack_298;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  longlong lStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  uint uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  longlong *plStack_1e0;
  longlong *plStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  int iStack_1c4;
  int iStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b8;
  longlong *plStack_1b4;
  undefined4 *puStack_1b0;
  int *piStack_1ac;
  int iStack_1a8;
  longlong *plStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined8 uStack_11c;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  longlong *plStack_100;
  int aiStack_fc [2];
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  int *piStack_cc;
  longlong *plStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  longlong *plStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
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
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  puVar19 = (undefined4 *)0x141e2f4;
  if (cRam0141e2f4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar5;
    uVar5 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e2f4 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_40;
  uStack_40 = 0;
  uStack_50 = 0;
  puVar9 = param_1;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (param_1[0x19] != 0) {
    UIComboBox::Clear(param_1[0x19],0);
    iVar6 = Res2DManager::GetInstance(0,0);
    if (iVar6 != 0) {
      puVar19 = *(undefined4 **)(iVar6 + 0x1c);
    }
    if (iVar6 != 0 && puVar19 != (undefined4 *)0x0) {
      if ((uint)puVar19[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != 0) {
        uVar7 = *(uint *)(param_2 + 0xc);
        puVar19 = (undefined4 *)puVar19[9];
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)(param_2 + 0xc);
        }
        if (uVar7 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (puVar19 != (undefined4 *)0x0) {
          puStack_f4 = (undefined4 *)(uint)*(byte *)(param_2 + 0x12);
          iStack_f0 = 0;
          UnitUI::GetModulePositionRect(&uStack_60,puVar19,0,*(undefined1 *)(param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          piStack_bc = (int *)PTR_DAT_0127ccd8;
          iVar6 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *piStack_bc;
          }
          unaff_r6 = *(longlong **)(*(int *)(iVar6 + 0x50) + 0x88);
          uVar5 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (unaff_r6 != (longlong *)0x0) {
            in_q4._4_4_ = uVar5;
            in_q4._0_4_ = uVar5;
            uVar5 = UnityEngine.Rect::get_height(&uStack_40,0);
            unaff_r11 = param_1[0x19];
            uVar24 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)((int)unaff_r6 + 0xc)),0,0,0,0x20
                              );
            uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar24,2,0x20);
            uVar24 = FloatVectorSub(in_q4._0_8_,uVar24,2,0x20);
            puStack_c4 = puVar19;
            plStack_ac = unaff_r6;
            if (10.0 <= (float)uVar24) {
              puVar9 = &uStack_40;
              iStack_b0 = UnityEngine.Rect::get_x(puVar9,0);
              unaff_r6 = (longlong *)UnityEngine.Rect::get_y(puVar9,0);
              puVar8 = (undefined4 *)UnityEngine.Rect::get_height(puVar9,0);
              uStack_b4 = UnityEngine.Rect::get_width(puVar9,0);
              uVar5 = UnityEngine.Rect::get_height(puVar9,0);
              puVar19 = param_1;
              if (unaff_r11 != 0) {
                uVar23 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)((int)plStack_ac + 0xc)),0
                                   ,0,0,0x20);
                uVar24 = FloatVectorMult(CONCAT44(puVar8,puVar8),uVar23,2,0x20);
                uVar24 = FloatVectorSub(CONCAT44(unaff_r6,unaff_r6),uVar24,2,0x20);
                uVar13 = (undefined4)uVar24;
                uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar23,2,0x20);
                puStack_f4 = (undefined4 *)uVar24;
LAB_001ccbc4:
                plVar10 = plStack_ac;
                puVar9 = &uStack_40;
                iStack_f0 = 0;
                UIComboBox::SetClipRect(puStack_f4,unaff_r11,iStack_b0,uVar13,uStack_b4);
                plStack_c8 = plVar10 + 2;
                puVar8 = (undefined4 *)0x0;
                puStack_c0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_cc = (int *)PTR_DAT_0127ca98;
                puStack_d0 = (undefined4 *)PTR_DAT_0127d408;
                puVar19 = param_1;
                iStack_d8 = param_2;
                puStack_d4 = param_1;
                while( true ) {
                  unaff_r11 = 0;
                  unaff_r6 = (longlong *)puVar19[0x19];
                  if (*(int *)((int)plStack_ac + 0xc) <= (int)puVar8) break;
                  puVar9 = (undefined4 *)func_0x00e919f4(*puStack_c0);
                  UIComboBox.UIItemIcon::_ctor(puVar9,unaff_r6,0);
                  puVar4 = puStack_c4;
                  if (puVar9 == (undefined4 *)0x0) goto LAB_001cce40;
                  uVar7 = *(uint *)(param_2 + 0xc);
                  iVar6 = puVar9[0xf];
                  if (uVar7 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar7 = *(uint *)(param_2 + 0xc);
                  }
                  if (uVar7 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  unaff_r6 = (longlong *)0x0;
                  puVar19 = puVar4;
                  if (iVar6 == 0) goto LAB_001cce40;
                  puStack_f4 = (undefined4 *)0x0;
                  UIImage::AddObject(iVar6,puVar4,*(undefined1 *)(param_2 + 0x11),
                                     *(undefined1 *)(param_2 + 0x13));
                  unaff_r6 = (longlong *)puVar9[0xf];
                  if (unaff_r6 == (longlong *)0x0) goto LAB_001cce40;
                  UIImage::GetObjectRect(&uStack_70,unaff_r6,0);
                  puStack_f4 = puStack_64;
                  iStack_f0 = 0;
                  UIImage::set_Rect(unaff_r6,uStack_70,uStack_6c,uStack_68);
                  iStack_b0 = puVar9[0x10];
                  if (*(undefined4 **)((int)plStack_ac + 0xc) <= puVar8) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) &&
                     (*(int *)(*piStack_cc + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puStack_b8 = puVar8;
                  uStack_b4 = System.Convert::ToString
                                        (0,*(undefined4 *)((int)plStack_c8 + (int)puVar8 * 4),0);
                  iVar6 = *piStack_bc;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *piStack_bc;
                  }
                  if (puVar9[0xf] == 0) goto LAB_001cce40;
                  iVar6 = *(int *)(iVar6 + 0x50);
                  unaff_r6 = (longlong *)&uStack_80;
                  puVar8 = *(undefined4 **)(iVar6 + 0xf4);
                  puVar19 = *(undefined4 **)(iVar6 + 0xf8);
                  param_2 = *(int *)(iVar6 + 0xfc);
                  unaff_r11 = *(int *)(iVar6 + 0x100);
                  UIImage::get_Rect(unaff_r6,puVar9[0xf],0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar5 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b0 == 0) goto LAB_001cce40;
                  uStack_e4 = 0;
                  puStack_f4 = puVar19;
                  iStack_f0 = param_2;
                  iStack_ec = unaff_r11;
                  uStack_e8 = uVar5;
                  FrUIText::Set(uVar5,iStack_b0,*puStack_d0,uStack_b4,puVar8);
                  if (puVar9[0x10] == 0) goto LAB_001cce40;
                  FrUIText::set_AlignStyle(puVar9[0x10],3,0);
                  puVar19 = puStack_d4;
                  param_2 = iStack_d8;
                  if (puVar9[0xf] == 0) goto LAB_001cce40;
                  unaff_r6 = (longlong *)puVar9[0x10];
                  UIImage::get_Rect(&uStack_90,puVar9[0xf],0);
                  unaff_r11 = 0;
                  if (unaff_r6 == (longlong *)0x0) goto LAB_001cce40;
                  puStack_f4 = puStack_84;
                  iStack_f0 = 0;
                  FrUIText::set_Rect(unaff_r6,uStack_90,uStack_8c,uStack_88);
                  iVar6 = puVar19[0x19];
                  if (iVar6 == 0) goto LAB_001cce40;
                  puStack_f4 = *(undefined4 **)(iVar6 + 0x68);
                  iStack_f0 = 0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar9,*(undefined4 *)(iVar6 + 0x5c),*(undefined4 *)(iVar6 + 0x60),
                             *(undefined4 *)(iVar6 + 100));
                  UIControl::set_Visible(puVar9,0,0);
                  UIControl::set_Enable(puVar9,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1a00000,0,0);
                  puVar9[0x11] = uStack_98;
                  puVar9[0x12] = uStack_94;
                  if (puVar9[0xf] == 0) goto LAB_001cce40;
                  UIImage::get_Rect(&uStack_a8,puVar9[0xf],0);
                  puStack_f4 = puStack_9c;
                  iStack_f0 = 0;
                  UIComboBox.UIItemIcon::set_Rect(puVar9,uStack_a8,uStack_a4,uStack_a0);
                  if (puVar19[0x19] == 0) goto LAB_001cce40;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*puStack_2c)(uStack_30,puVar9);
                  puVar8 = (undefined4 *)((int)puStack_b8 + 1);
                }
                if (unaff_r6 != (longlong *)0x0) {
                  UIComboBox::SetSelection(unaff_r6,*(int *)((int)plStack_ac + 0xc) + -1,0);
                  return;
                }
              }
            }
            else if (unaff_r11 != 0) {
              UIComboBox::SetComboBox(unaff_r11,0,0);
              iVar6 = param_1[0x19];
              puVar9 = &uStack_40;
              iStack_b0 = UnityEngine.Rect::get_x(puVar9,0);
              unaff_r6 = (longlong *)UnityEngine.Rect::get_y(puVar9,0);
              puVar8 = (undefined4 *)UnityEngine.Rect::get_height(puVar9,0);
              uStack_b4 = UnityEngine.Rect::get_width(puVar9,0);
              uVar5 = UnityEngine.Rect::get_height(puVar9,0);
              unaff_r11 = 0;
              puVar19 = param_1;
              if (iVar6 != 0) {
                uVar24 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),CONCAT44(puVar8,puVar8),2);
                uVar13 = (undefined4)uVar24;
                uVar24 = FixedToFP(CONCAT44((int)((ulonglong)uVar24 >> 0x20),
                                            *(undefined4 *)((int)plStack_ac + 0xc)),0,0,0,0x20);
                uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar24,2,0x20);
                puStack_f4 = (undefined4 *)uVar24;
                unaff_r11 = iVar6;
                goto LAB_001ccbc4;
              }
            }
          }
        }
      }
    }
  }
LAB_001cce40:
  uVar24 = func_0x00e899f0();
  iVar18 = (int)((ulonglong)uVar24 >> 0x20);
  plVar10 = (longlong *)uVar24;
  aiStack_fc[1] = 0x1cce45;
  uStack_11c = in_q4._0_8_;
  iVar6 = 0x141e2f8;
  iStack_1c4 = extraout_r2;
  iStack_1c0 = iVar18;
  puStack_114 = puVar8;
  puStack_110 = puVar9;
  iStack_10c = unaff_r11;
  iStack_108 = param_2;
  puStack_104 = puVar19;
  plStack_100 = unaff_r6;
  aiStack_fc[0] = (int)register0x00000054 + -8;
  if (cRam0141e2f8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    cRam0141e2f8 = '\x01';
  }
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_134 = 0;
  uStack_144 = 0;
  plVar12 = plVar10;
  uStack_130 = uStack_140;
  uStack_12c = uStack_13c;
  uStack_128 = uStack_138;
  if ((int)plVar10[0xd] != 0) {
    UIComboBox::Clear((int)plVar10[0xd],0);
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      iVar6 = *(int *)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar18 != 0) {
        uVar7 = *(uint *)(iVar18 + 0xc);
        unaff_r6 = *(longlong **)(iVar6 + 0x24);
        if (uVar7 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = *(uint *)(iVar18 + 0xc);
        }
        if (uVar7 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r6 != (longlong *)0x0) {
          uStack_1e4 = (uint)*(byte *)(iVar18 + 0x12);
          plStack_1e0 = (longlong *)0x0;
          UnitUI::GetModulePositionRect(&uStack_154,unaff_r6,0,*(undefined1 *)(iVar18 + 0x11));
          uStack_134 = uStack_154;
          uStack_130 = uStack_150;
          uStack_12c = uStack_14c;
          uStack_128 = uStack_148;
          uVar5 = UnityEngine.Rect::get_y(&uStack_134,0);
          if (extraout_r2 != 0) {
            in_q4._4_4_ = uVar5;
            in_q4._0_4_ = uVar5;
            uVar5 = UnityEngine.Rect::get_height(&uStack_134,0);
            iVar6 = (int)plVar10[0xd];
            uVar24 = FixedToFP(CONCAT44(extraout_s1_01,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0,
                               0x20);
            uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar24,2,0x20);
            uVar24 = FloatVectorSub(in_q4._0_8_,uVar24,2,0x20);
            plStack_1b4 = unaff_r6;
            if (10.0 <= (float)uVar24) {
              plVar12 = (longlong *)&uStack_134;
              uStack_1a0 = UnityEngine.Rect::get_x(plVar12,0);
              iStack_1a8 = UnityEngine.Rect::get_y(plVar12,0);
              uVar5 = UnityEngine.Rect::get_height(plVar12,0);
              plStack_1a4 = (longlong *)UnityEngine.Rect::get_width(plVar12,0);
              uVar13 = UnityEngine.Rect::get_height(plVar12,0);
              unaff_r6 = plVar10;
              if (iVar6 != 0) {
                uVar23 = FixedToFP(CONCAT44(extraout_s1_02,*(undefined4 *)(extraout_r2 + 0xc)),0,0,0
                                   ,0x20);
                plStack_1e0 = (longlong *)0x0;
                uVar24 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar23,2,0x20);
                uVar24 = FloatVectorSub(CONCAT44(iStack_1a8,iStack_1a8),uVar24,2,0x20);
                uVar23 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar23,2,0x20);
                uStack_1e4 = (uint)uVar23;
                UIComboBox::SetClipRect(uStack_1e4,iVar6,uStack_1a0,(int)uVar24,plStack_1a4);
LAB_001cd092:
                iStack_1b8 = extraout_r2 + 0x10;
                uVar7 = 0;
                puStack_1b0 = (undefined4 *)PTR_DAT_0127ef98;
                piStack_1ac = (int *)PTR_DAT_0127ccd8;
                puStack_1bc = (undefined4 *)PTR_DAT_0127d408;
                iVar6 = extraout_r2;
                while( true ) {
                  plVar12 = (longlong *)0x0;
                  iVar11 = (int)unaff_r6[0xd];
                  if (*(int *)(iVar6 + 0xc) <= (int)uVar7) break;
                  uStack_1a0 = uVar7;
                  iVar14 = func_0x00e919f4(*puStack_1b0);
                  UIComboBox.UIItemIcon::_ctor(iVar14,iVar11,0);
                  if (iVar14 == 0) goto LAB_001cd2d6;
                  uVar7 = *(uint *)(iVar18 + 0xc);
                  iVar11 = *(int *)(iVar14 + 0x3c);
                  if (uVar7 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar7 = *(uint *)(iVar18 + 0xc);
                  }
                  if (uVar7 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (iVar11 == 0) goto LAB_001cd2d6;
                  uStack_1e4 = 0;
                  UIImage::AddObject(iVar11,plStack_1b4,*(undefined1 *)(iVar18 + 0x11),
                                     *(undefined1 *)(iVar18 + 0x13));
                  iVar18 = *(int *)(iVar14 + 0x3c);
                  if (iVar18 == 0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_164,iVar18,0);
                  uStack_1e4 = uStack_158;
                  plStack_1e0 = (longlong *)0x0;
                  UIImage::set_Rect(iVar18,uStack_164,uStack_160,uStack_15c);
                  iStack_1a8 = *(int *)(iVar14 + 0x40);
                  if (*(uint *)(iVar6 + 0xc) <= uStack_1a0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar6 = *piStack_1ac;
                  plStack_1a4 = unaff_r6;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar6 = *piStack_1ac;
                  }
                  if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar6 = *(int *)(iVar6 + 0x50);
                  uVar13 = *(undefined4 *)(iVar6 + 0xf4);
                  uVar7 = *(uint *)(iVar6 + 0xf8);
                  plVar12 = *(longlong **)(iVar6 + 0xfc);
                  unaff_r6 = *(longlong **)(iVar6 + 0x100);
                  UIImage::get_Rect(&uStack_174,*(int *)(iVar14 + 0x3c),0);
                  uStack_144 = uStack_174;
                  uStack_140 = uStack_170;
                  uStack_13c = uStack_16c;
                  uStack_138 = uStack_168;
                  uVar5 = UnityEngine.Rect::get_width(&uStack_144,0);
                  if (iStack_1a8 == 0) goto LAB_001cd2d6;
                  uStack_1d4 = 0;
                  uStack_1e4 = uVar7;
                  plStack_1e0 = plVar12;
                  plStack_1dc = unaff_r6;
                  uStack_1d8 = uVar5;
                  FrUIText::Set(uVar5,iStack_1a8,*puStack_1bc,
                                *(undefined4 *)(iStack_1b8 + uStack_1a0 * 4),uVar13);
                  if (*(int *)(iVar14 + 0x40) == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(*(int *)(iVar14 + 0x40),3,0);
                  iVar18 = iStack_1c0;
                  iVar6 = iStack_1c4;
                  if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar11 = *(int *)(iVar14 + 0x40);
                  UIImage::get_Rect(&uStack_184,*(int *)(iVar14 + 0x3c),0);
                  unaff_r6 = plStack_1a4;
                  plVar12 = (longlong *)0x0;
                  if (iVar11 == 0) goto LAB_001cd2d6;
                  uStack_1e4 = uStack_178;
                  plStack_1e0 = (longlong *)0x0;
                  FrUIText::set_Rect(iVar11,uStack_184,uStack_180,uStack_17c);
                  iVar11 = (int)unaff_r6[0xd];
                  if (iVar11 == 0) goto LAB_001cd2d6;
                  uStack_1e4 = *(uint *)(iVar11 + 0x68);
                  plStack_1e0 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (iVar14,*(undefined4 *)(iVar11 + 0x5c),*(undefined4 *)(iVar11 + 0x60),
                             *(undefined4 *)(iVar11 + 100));
                  UIControl::set_Visible(iVar14,0,0);
                  UIControl::set_Enable(iVar14,0,0);
                  uStack_188 = 0;
                  uStack_18c = 0;
                  UnityEngine.Vector2::_ctor(&uStack_18c,0xc1700000,0,0);
                  *(undefined4 *)(iVar14 + 0x44) = uStack_18c;
                  *(undefined4 *)(iVar14 + 0x48) = uStack_188;
                  if (*(int *)(iVar14 + 0x3c) == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_19c,*(int *)(iVar14 + 0x3c),0);
                  uStack_1e4 = uStack_190;
                  plStack_1e0 = (longlong *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(iVar14,uStack_19c,uStack_198,uStack_194);
                  if ((int)unaff_r6[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_124,0x11);
                  (*(code *)*puStack_120)(uStack_124,iVar14);
                  uVar7 = uStack_1a0 + 1;
                }
                if (iVar11 != 0) {
                  UIComboBox::SetSelection(iVar11,0,0);
                  return;
                }
              }
            }
            else if (iVar6 != 0) {
              UIComboBox::SetComboBox(iVar6,0,0);
              lVar2 = plVar10[0xd];
              plStack_1a4 = plVar10;
              uStack_1a0 = UnityEngine.Rect::get_x(&uStack_134,0);
              plVar12 = (longlong *)UnityEngine.Rect::get_y(&uStack_134,0);
              uVar5 = UnityEngine.Rect::get_height(&uStack_134,0);
              iStack_1a8 = UnityEngine.Rect::get_width(&uStack_134,0);
              uVar13 = UnityEngine.Rect::get_height(&uStack_134,0);
              unaff_r6 = (longlong *)0x0;
              if ((int)lVar2 != 0) {
                uVar24 = FloatVectorAdd(CONCAT44(plVar12,plVar12),CONCAT44(uVar5,uVar5),2);
                plStack_1e0 = (longlong *)0x0;
                uVar23 = FixedToFP(CONCAT44((int)((ulonglong)uVar24 >> 0x20),
                                            *(undefined4 *)(extraout_r2 + 0xc)),0,0,0,0x20);
                uVar23 = FloatVectorMult(CONCAT44(uVar13,uVar13),uVar23,2,0x20);
                uStack_1e4 = (uint)uVar23;
                UIComboBox::SetClipRect(uStack_1e4,(int)lVar2,uStack_1a0,(int)uVar24,iStack_1a8);
                unaff_r6 = plStack_1a4;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  iVar6 = func_0x00e899f0();
  uStack_1e8 = 0x1cd2db;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  uStack_24c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_244 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar19 = &uStack_230;
  puVar9 = &uStack_240;
  lStack_260 = (ulonglong)uStack_24c << 0x20;
  uStack_258 = CONCAT44(uStack_244,uStack_248);
  uStack_230 = 0;
  uStack_240 = 0;
  uStack_250 = 0;
  uStack_23c = uStack_24c;
  uStack_238 = uStack_248;
  uStack_234 = uStack_244;
  uStack_22c = uStack_24c;
  uStack_228 = uStack_248;
  uStack_224 = uStack_244;
  piStack_1ec = aiStack_fc;
  iVar18 = Res2DManager::GetInstance(0,0);
  if (iVar18 != 0) {
    plVar12 = *(longlong **)(iVar18 + 0x1c);
  }
  if (iVar18 != 0 && plVar12 != (longlong *)0x0) {
    if (*(uint *)((int)plVar12 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar6 + 0x7c) != 0) {
      plVar12 = *(longlong **)((int)plVar12 + 0x24);
      unaff_r6 = (longlong *)0x0;
      uStack_2d0 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar6 + 0x7c),plVar12,3,9);
      if (*(int *)(iVar6 + 0x7c) != 0) {
        uStack_2d0 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar6 + 0x7c),plVar12,3,8);
        plVar12 = *(longlong **)(iVar6 + 0x7c);
        iVar18 = extraout_r1;
        if (plVar12 != (longlong *)0x0) {
          iVar18 = *(int *)((int)plVar12 + 0x54);
        }
        if (plVar12 != (longlong *)0x0 && iVar18 != 0) {
          unaff_r6 = (longlong *)&uStack_270;
          UIImage::get_Rect(unaff_r6,iVar18,0);
          uStack_230 = uStack_270;
          uStack_22c = uStack_26c;
          uStack_228 = uStack_268;
          uStack_224 = uStack_264;
          uVar24 = UnityEngine.Rect::get_x(puVar19,0);
          iVar18 = (int)((ulonglong)uVar24 >> 0x20);
          puVar19 = (undefined4 *)uVar24;
          iVar11 = *(int *)(iVar6 + 0x7c);
          if (iVar11 != 0) {
            iVar18 = *(int *)(iVar11 + 0x54);
          }
          if (iVar11 != 0 && iVar18 != 0) {
            unaff_r6 = (longlong *)&uStack_280;
            UIImage::get_Rect(unaff_r6,iVar18,0);
            uStack_240 = uStack_280;
            uStack_23c = uStack_27c;
            uStack_238 = uStack_278;
            uStack_234 = uStack_274;
            uVar24 = UnityEngine.Rect::get_y(puVar9,0);
            iVar18 = (int)((ulonglong)uVar24 >> 0x20);
            puVar9 = (undefined4 *)uVar24;
            iVar11 = *(int *)(iVar6 + 0x7c);
            if (iVar11 != 0) {
              iVar18 = *(int *)(iVar11 + 0x54);
            }
            if (iVar11 != 0 && iVar18 != 0) {
              unaff_r6 = (longlong *)&uStack_290;
              UIImage::get_Rect(unaff_r6,iVar18,0);
              uStack_250 = uStack_290;
              uStack_24c = uStack_28c;
              uStack_248 = uStack_288;
              uStack_244 = uStack_284;
              uVar5 = UnityEngine.Rect::get_width(&uStack_250,0);
              iVar11 = *(int *)(iVar6 + 0x7c);
              iVar18 = 0;
              if (iVar11 != 0) {
                iVar18 = *(int *)(iVar11 + 0x54);
              }
              if (iVar11 != 0 && iVar18 != 0) {
                unaff_r6 = &lStack_2a0;
                unaff_d10 = CONCAT44(uVar5,uVar5);
                auVar20._8_8_ = in_q4._8_8_;
                auVar20._4_4_ = puVar19;
                auVar20._0_4_ = puVar19;
                puVar19 = (undefined4 *)0x0;
                UIImage::get_Rect(unaff_r6,iVar18,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar20._0_8_,0x3f8000003f800000,2);
                lStack_260 = lStack_2a0;
                uStack_258 = uStack_298;
                uStack_2d0 = UnityEngine.Rect::get_height(&lStack_260,0);
                uStack_2cc = 0;
                UISliderSwitch::SetClipRect(plVar12,in_q4._0_4_,puVar9,in_q4._8_4_);
                plVar12 = *(longlong **)(iVar6 + 0x7c);
                iVar18 = extraout_r1_00;
                if (plVar12 != (longlong *)0x0) {
                  iVar18 = *(int *)((int)plVar12 + 0x54);
                }
                if (plVar12 != (longlong *)0x0 && iVar18 != 0) {
                  unaff_r6 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_2b0,iVar18,0);
                  uStack_2d0 = uStack_2b0;
                  uStack_2cc = uStack_2ac;
                  uStack_2c8 = uStack_2a8;
                  uStack_2c4 = uStack_2a4;
                  uStack_2c0 = 0;
                  UISliderSwitch::SetScroller(plVar12,0,0x42860000,0x42860000);
                  if (*(int *)(iVar6 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar6 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_2d4 = 0x1cd48d;
  uVar5 = 0x141e2e0;
  iStack_2e4 = iVar6;
  plStack_2e0 = plVar12;
  plStack_2dc = unaff_r6;
  ppiStack_2d8 = &piStack_1ec;
  if (cRam0141e2e0 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
    iVar6 = GameMode::IsCoopMode(iVar6,*(undefined4 *)(iVar18 + 0xd0),0);
    if (iVar6 == 1) {
      if (*(int *)(iVar18 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar18 + 0x5c),1,0);
        if (*(int *)(iVar18 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar18 + 0x5c),1,0);
          if (*(int *)(iVar18 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar18 + 100),1,0);
            if (*(int *)(iVar18 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar18 + 100),1,0);
              if (*(int *)(iVar18 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar18 + 0x60),0,0);
                if (*(int *)(iVar18 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar18 + 0x60),0,0);
                  if (*(int *)(iVar18 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar18 + 0x60),3,0);
                    if (*(int *)(iVar18 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar18 + 0x68),0,0);
                      if (*(int *)(iVar18 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar18 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar18 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar18 + 0x7c),0,0);
                          iVar6 = *(int *)(iVar18 + 0x78);
                          if (iVar6 != 0) {
                            uVar17 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar6 + 0x20) = uVar17;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar18 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar18 + 0x60),1,0);
      if (*(int *)(iVar18 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar18 + 0x60),1,0);
        if (*(int *)(iVar18 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar18 + 0x5c),0,0);
          if (*(int *)(iVar18 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar18 + 0x5c),0,0);
            if (*(int *)(iVar18 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar18 + 0x5c),3,0);
              if (*(int *)(iVar18 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar18 + 100),0,0);
                if (*(int *)(iVar18 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar18 + 100),0,0);
                  if (*(int *)(iVar18 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar18 + 100),3,0);
                    if (*(int *)(iVar18 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar18 + 0x68),1,0);
                      if (*(int *)(iVar18 + 0x6c) != 0) {
                        uVar5 = 1;
                        UIControl::set_Visible(*(int *)(iVar18 + 0x6c),1,0);
                        if ((*(uint *)(iVar18 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar18 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar18 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar18 + 0x68),0,0);
                            iVar6 = *(int *)(iVar18 + 0x68);
                            if (iVar6 != 0) {
                              uVar13 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar6 = *(int *)(iVar18 + 0x68);
                          if (iVar6 != 0) {
                            uVar13 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar6,uVar13,0);
                            if (*(int *)(iVar18 + 0x68) != 0) {
                              iVar6 = UIComboBox::GetSelectIndex(*(int *)(iVar18 + 0x68),0);
                              puVar3 = PTR_DAT_0127ed14;
                              iVar11 = *(int *)PTR_DAT_0127ed14;
                              if (iVar6 == 0) {
                                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar11 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar11 = *(int *)puVar3;
                                }
                                unaff_r6 = (longlong *)PTR_DAT_0127ccd8;
                                iVar6 = *(int *)PTR_DAT_0127ccd8;
                                uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x20);
                                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar6 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar6 = *(int *)unaff_r6;
                                }
                                uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar11 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar11 = *(int *)puVar3;
                                }
                                unaff_r6 = (longlong *)PTR_DAT_0127ccd8;
                                iVar6 = *(int *)PTR_DAT_0127ccd8;
                                uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x20);
                                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar6 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar6 = *(int *)unaff_r6;
                                }
                                uVar13 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar18,uVar5,uVar13);
                              if ((9 < *(uint *)(iVar18 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar18 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar18 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar18 + 0x7c),1,0);
                                iVar6 = *(int *)(iVar18 + 0x78);
                                if (iVar6 != 0) {
                                  uVar17 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar8 = (undefined4 *)func_0x00e899f0();
  uStack_2e8 = 0x1cd799;
  iVar6 = 0x141e2cc;
  puStack_37c = puVar8;
  puStack_304 = puVar19;
  puStack_300 = &uStack_250;
  puStack_2fc = puVar9;
  iStack_2f8 = iVar18;
  uStack_2f4 = uVar5;
  plStack_2f0 = unaff_r6;
  pppiStack_2ec = &ppiStack_2d8;
  if (cRam0141e2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e2cc = '\x01';
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_324 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_31c = 0;
  uStack_32c = 0;
  puVar19 = puVar8;
  uStack_318 = uStack_328;
  puStack_314 = puStack_324;
  uStack_310 = uStack_320;
  if (puVar8[0x24] != 0) {
    UISliderNetStage::Clear(puVar8[0x24],0);
    iVar18 = Res2DManager::GetInstance(0,0);
    if (iVar18 != 0) {
      iVar6 = *(int *)(iVar18 + 0x1c);
    }
    if (iVar18 != 0 && iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_370 = *(int *)(iVar6 + 0x24);
      puVar8[0x27] = 0;
      puVar3 = PTR_DAT_0127cb44;
      if (puVar8[0x34] == 2) {
        iVar6 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar3;
        }
        piVar15 = (int *)(*(int *)(iVar6 + 0x50) + 0x60);
        iVar6 = *piVar15;
      }
      else {
        iVar6 = *(int *)PTR_DAT_0127cb44;
        if (puVar8[0x34] == 1) {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          piVar15 = (int *)(*(int *)(iVar6 + 0x50) + 100);
          iVar6 = *piVar15;
        }
        else {
          if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          piVar15 = (int *)(*(int *)(iVar6 + 0x50) + 0x5c);
          iVar6 = *piVar15;
        }
      }
      puVar8[0x27] = iVar6;
      puVar3 = PTR_DAT_0127d3a0;
      iStack_378 = *piVar15;
      if (0 < iStack_378) {
        iVar6 = 0;
        puStack_380 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_384 = (int *)PTR_DAT_0127cb44;
        piStack_38c = (int *)PTR_DAT_0127cb14;
        piStack_388 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar18 = func_0x00e919f4(*puStack_380);
          UISliderNetStage.UIStageIcon::_ctor(iVar18,0);
          iVar11 = func_0x00e919f4(*(undefined4 *)puVar3);
          UIImage::_ctor(iVar11,0);
          puVar19 = puVar8;
          if (iVar18 == 0) goto LAB_001cdd18;
          *(int *)(iVar18 + 0x44) = iVar11;
          puVar19 = (undefined4 *)puVar8[0x34];
          iStack_374 = iVar6;
          iVar14 = ___modsi3(iVar6,puVar8[0x27]);
          if (puVar19 == (undefined4 *)0x1) {
            if (iVar11 == 0) goto LAB_001cdd18;
            uVar5 = 4;
          }
          else if (puVar19 == (undefined4 *)0x2) {
            if (iVar11 == 0) goto LAB_001cdd18;
            uVar5 = 5;
          }
          else {
            if (iVar11 == 0) goto LAB_001cdd18;
            uVar5 = 6;
          }
          uStack_3a4 = 0;
          UIImage::AddObject(iVar11,iStack_370,uVar5,iVar14);
          iVar6 = *(int *)(iVar18 + 0x44);
          puVar19 = (undefined4 *)0x0;
          if (iVar6 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_33c,iVar6,0);
          uStack_3a4 = uStack_330;
          uStack_3a0 = 0;
          UIImage::set_Rect(iVar6,uStack_33c,uStack_338,uStack_334);
          iVar6 = func_0x00e919f4(*(undefined4 *)puVar3);
          UIImage::_ctor(iVar6,0);
          *(int *)(iVar18 + 0x3c) = iVar6;
          puVar19 = (undefined4 *)0x0;
          if (iVar6 == 0) goto LAB_001cdd18;
          uStack_3a4 = 0;
          UIImage::AddObject(iVar6,iStack_370,0,0x60);
          iVar6 = iStack_374;
          iVar11 = *(int *)(iVar18 + 0x3c);
          puVar19 = (undefined4 *)0x0;
          if (iVar11 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_34c,iVar11,0);
          uStack_3a4 = uStack_340;
          uStack_3a0 = 0;
          UIImage::set_Rect(iVar11,uStack_34c,uStack_348,uStack_344);
          puVar8 = puStack_37c;
          *(undefined1 *)(iVar18 + 0x40) = 0;
          iVar11 = puStack_37c[0x34];
          puVar19 = puVar8;
          if (iVar11 == 1) {
            iVar11 = *piStack_384;
            if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *piStack_384;
            }
            if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) <= iVar14) {
LAB_001cdace:
              iVar11 = puVar8[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_38c + 0xad) & 1) != 0) && (*(int *)(*piStack_38c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar11 = GameApp::GetInstance(0,0);
            if (((iVar11 == 0) || (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 == 0)) ||
               (piVar15 = (int *)UserState::GetStageState(iVar11,0), piVar15 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar15 +
                         iVar14 * *(int *)(*piVar15 + 0x80) * *(int *)(piVar15[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar18 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar11 == 9) {
              iVar11 = *piStack_388;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *piStack_388;
              }
              iVar11 = IsUnlockMapForVS(*(int *)(iVar11 + 0x50),iVar14,
                                        *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xb8));
              if (iVar11 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar18,iVar14,0);
          if (*(int *)(iVar18 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_35c,*(int *)(iVar18 + 0x44),0);
          uStack_3a4 = uStack_350;
          uStack_3a0 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar18,uStack_35c,uStack_358,uStack_354);
          func_0x00e97d5c(&uStack_30c,0xe,iVar18);
          (*(code *)*puStack_308)(uStack_30c);
          if (puVar8[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_30c,0x11);
          (*(code *)*puStack_308)(uStack_30c,iVar18);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iStack_378);
      }
      puVar19 = puVar8;
      if (iStack_370 != 0) {
        uStack_3a4 = 0x2c;
        uStack_3a0 = 0;
        UnitUI::GetModulePositionRect(&uStack_36c,iStack_370,0,0);
        uStack_31c = uStack_36c;
        uStack_318 = uStack_368;
        puStack_314 = puStack_364;
        uStack_310 = uStack_360;
        uVar5 = UnityEngine.Rect::get_x(&uStack_31c,0);
        puVar19 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_31c,0);
        uVar13 = UnityEngine.Rect::get_width(&uStack_31c,0);
        uStack_3a4 = UnityEngine.Rect::get_height(&uStack_31c,0);
        uStack_3a0 = 0;
        UnityEngine.Rect::_ctor(&uStack_32c,uVar5,puVar19,uVar13);
        if (puVar8[0x24] != 0) {
          uStack_3a4 = uStack_320;
          uStack_3a0 = 0;
          UISliderNetStage::SetClipRect(puVar8[0x24],uStack_32c,uStack_328,puStack_324);
          puVar9 = puStack_324;
          puVar19 = (undefined4 *)0x0;
          if (puVar8[0x24] != 0) {
            uVar24 = FixedToFP(CONCAT44(iStack_378,iStack_378),0,0,0,0x20);
            uStack_3a4 = uStack_32c;
            uStack_3a0 = uStack_328;
            puStack_39c = puStack_324;
            uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_s1_03,uRam001cdd1c),2,0x20);
            uStack_398 = uStack_320;
            uStack_394 = 0;
            UISliderNetStage::SetScroller(puVar8[0x24],0,(int)uVar24,0x43340000);
            puVar19 = (undefined4 *)PTR_DAT_0127cb44;
            iVar6 = puVar8[0x34];
            if (iVar6 == 9) {
              iVar6 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar6 = *puVar19;
              }
              iVar6 = *(int *)(iVar6 + 0x50);
              iVar11 = *(int *)(iVar6 + 0x60);
              iVar18 = *(int *)(iVar6 + 100);
              bVar1 = ((char)iVar18 + (char)iVar11 + (char)*(undefined4 *)(iVar6 + 0x5c)) - 1;
              *(byte *)(puVar8 + 0x28) = bVar1;
              iVar6 = puVar8[0x24];
              puVar19 = puVar9;
              if (iVar6 != 0) {
                uVar7 = ((uint)bVar1 - iVar11) - iVar18;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar6 == 2) {
              bVar1 = *(byte *)(puVar8 + 0x28);
              iVar6 = puVar8[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar6 != 0) {
                uVar7 = (uint)bVar1 - *(int *)(*(int *)(*puVar19 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar6 == 1) {
              iVar6 = puVar8[0x24];
              puVar19 = puVar9;
              if (iVar6 != 0) {
                uVar7 = (uint)*(byte *)(puVar8 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar8 + 0x28);
              iVar6 = puVar8[0x24];
              iVar18 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar18 = *puVar19;
              }
              if (iVar6 != 0) {
                uVar7 = ((uint)bVar1 - *(int *)(*(int *)(iVar18 + 0x50) + 0x60)) -
                        *(int *)(*(int *)(iVar18 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar6,uVar7,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar18 = func_0x00e899f0();
  uStack_3a8 = 0x1cdd1d;
  uStack_400 = in_q4._0_8_;
  uStack_3f8 = in_q4._8_8_;
  iVar6 = 0x141e2d4;
  uStack_3f0 = unaff_d10;
  ppppuStack_3ac = &pppiStack_2ec;
  if (cRam0141e2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e2d4 = '\x01';
  }
  uVar5 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_418 = 0;
  uStack_414 = uVar13;
  uStack_410 = uVar21;
  uStack_40c = uVar22;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar6 = *(int *)(iVar11 + 0x1c);
  }
  iVar14 = iVar18;
  puVar9 = &uStack_418;
  if (iVar11 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar19 = (undefined4 *)PTR_DAT_0127cb44;
    iVar11 = *(int *)(iVar6 + 0x24);
    if (*(int *)(iVar18 + 0xd0) == 2) {
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *puVar19;
      }
      piVar15 = (int *)(*(int *)(iVar6 + 0x50) + 0x60);
    }
    else {
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar18 + 0xd0) == 1) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *puVar19;
        }
        piVar15 = (int *)(*(int *)(iVar6 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *puVar19;
        }
        piVar15 = (int *)(*(int *)(iVar6 + 0x50) + 0x5c);
      }
    }
    iVar6 = 0;
    if (iVar11 != 0) {
      iStack_450 = *piVar15;
      uStack_460 = 0x5f;
      uStack_45c = 0;
      UnitUI::GetModulePositionRect(&uStack_428,iVar11,0,0);
      uStack_418 = uStack_428;
      uStack_414 = uStack_424;
      uStack_410 = uStack_420;
      uStack_40c = uStack_41c;
      iVar6 = UnityEngine.Rect::get_y(&uStack_418,0);
      uVar16 = UnityEngine.Rect::get_height(&uStack_418,0);
      puVar19 = &uStack_428;
      if (*(int *)(iVar18 + 0x94) != 0) {
        uVar24 = CONCAT44(iVar6,iVar6);
        iVar11 = iStack_450 * 0x20 + -0x20;
        uVar23 = FloatVectorMult(CONCAT44(uVar16,uVar16),0x3f0000003f000000,2,0x20);
        iVar6 = 0;
        uVar25 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        uVar24 = FloatVectorAdd(uVar24,uVar23,2);
        uVar23 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
        uVar24 = FloatVectorSub(uVar24,uVar23,2,0x20);
        do {
          func_0x00e97d5c(&uStack_408,0x14);
          iVar11 = (*(code *)*puStack_404)(uStack_408);
          if (iVar11 <= iVar6) {
            puVar9 = *(undefined4 **)(iVar18 + 0x94);
            puVar19 = *(undefined4 **)(iVar18 + 0x98);
            iVar6 = ConvertToUIIndex(iVar18,*(undefined1 *)(iVar18 + 0xa0));
            iVar14 = iVar18;
            if (puVar9 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_408,0x1f,puVar9);
              iVar11 = (*(code *)*puStack_404)(uStack_408,iVar6);
              if (iVar11 != 0) {
                UIImage::get_Rect(&uStack_448,iVar11,0);
                if (puVar19 != (undefined4 *)0x0) {
                  uStack_460 = uStack_43c;
                  uStack_45c = 0;
                  UIImage::set_Rect(puVar19,uStack_448,uStack_444,uStack_440);
                  return;
                }
              }
            }
            break;
          }
          iVar14 = iVar18;
          puVar19 = &uStack_408;
          if (*(int *)(iVar18 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_408,0x1f);
          iVar11 = (*(code *)*puStack_404)(uStack_408,iVar6);
          uStack_44c = UnityEngine.Rect::get_x(&uStack_418,0);
          uVar16 = UnityEngine.Rect::get_height(&uStack_418,0);
          uVar23 = FloatVectorMult(CONCAT44(uVar16,uVar16),0xbf000000bf000000,2,0x20);
          uVar23 = FloatVectorAdd(uVar24,uVar23,2);
          uVar16 = UnityEngine.Rect::get_width(&uStack_418,0);
          uStack_460 = UnityEngine.Rect::get_height(&uStack_418,0);
          uStack_45c = 0;
          uStack_438 = uVar5;
          uStack_434 = uVar13;
          uStack_430 = uVar21;
          uStack_42c = uVar22;
          UnityEngine.Rect::_ctor(&uStack_438,uStack_44c,(int)uVar23,uVar16);
          iVar14 = 0;
          puVar19 = (undefined4 *)0x0;
          puVar9 = &uStack_408;
          if (iVar11 == 0) break;
          uStack_460 = uStack_42c;
          uStack_45c = 0;
          UIImage::set_Rect(iVar11,uStack_438,uStack_434,uStack_430);
          iVar14 = iVar18;
          if (*(int *)(iVar18 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_408,0x1f);
          iVar11 = (*(code *)*puStack_404)(uStack_408,iVar6);
          puVar19 = &uStack_408;
          if (iVar11 == 0) break;
          uVar24 = FloatVectorAdd(uVar24,0x4200000042000000,2);
          UIControl::set_Visible(iVar11,iVar6 < iStack_450,0);
          iVar6 = iVar6 + 1;
        } while (*(int *)(iVar18 + 0x94) != 0);
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_464 = 0x1cdfcb;
  ppppuStack_478 = (undefined4 ****)puVar9;
  iStack_474 = iVar6;
  iStack_470 = iVar14;
  puStack_46c = puVar19;
  ppppuStack_468 = &ppppuStack_3ac;
  if (*(int *)(iVar18 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar18 + 0x60),0);
    if (*(int *)(iVar18 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar18 + 0x5c),0);
      if (*(int *)(iVar18 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar18 + 100),0);
        if (*(int *)(iVar18 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar18 + 0x68),0);
          if (*(int *)(iVar18 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar18 + 0x6c),0);
            if (*(int *)(iVar18 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar18 + 0xc0),0);
              if (*(int *)(iVar18 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar18 + 0xc4),0);
                iVar6 = *(int *)(iVar18 + 0xac);
                if (iVar6 != 0) {
                  for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar6 + 0xc); uVar7 = uVar7 + 1) {
                    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar11 = *(int *)(iVar6 + 0x10 + uVar7 * 4);
                    if (iVar11 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar11,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar6 = iStack_474;
  iVar11 = iStack_470;
  if (*(int *)(iVar18 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_470,0x1f);
    (*(code *)*puStack_46c)(iStack_470);
    return;
  }
  uVar24 = func_0x00e899f0(iVar18,0);
  iVar18 = (int)((ulonglong)uVar24 >> 0x20);
  iStack_474 = 0x8927f;
  iStack_480 = iVar6;
  iStack_47c = iVar11;
  ppppuStack_478 = &ppppuStack_468;
  if ((iVar18 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar18,(int)uVar24), *(int *)((int)uVar24 + 0x3c) == 0)) {
    iVar6 = func_0x00e899f0();
    UIControl::set_Visible(iVar6,1,0);
    *(undefined1 *)(iVar6 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_488,0x16);
  (*(code *)*puStack_484)(uStack_488,iVar18);
  return;
}



// void CreateRoomUI__ResetUIWinConditionCmb (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1c8e44

void CreateRoomUI::ResetUIWinConditionCmb(longlong *param_1,int param_2,int param_3)

{
  byte bVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  int extraout_r1;
  int extraout_r1_00;
  int iVar15;
  longlong *unaff_r6;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar19;
  undefined1 in_q4 [16];
  undefined1 auVar18 [16];
  undefined4 uVar20;
  undefined8 unaff_d10;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_398;
  undefined4 *puStack_394;
  int iStack_390;
  int iStack_38c;
  undefined4 ****ppppuStack_388;
  int iStack_384;
  int iStack_380;
  undefined4 *puStack_37c;
  undefined4 ****ppppuStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int iStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  int ***pppiStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  int *piStack_29c;
  int *piStack_298;
  int *piStack_294;
  undefined4 *puStack_290;
  undefined4 *puStack_28c;
  int iStack_288;
  int iStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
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
  undefined4 *puStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined4 *puStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  longlong *plStack_200;
  int **ppiStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  longlong *plStack_1f0;
  longlong *plStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  longlong lStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  longlong lStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int aiStack_f8 [3];
  longlong *plStack_ec;
  longlong *plStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  longlong *plStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  longlong *plStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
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
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  iVar15 = 0x141e2f8;
  iStack_d0 = param_3;
  iStack_cc = param_2;
  if (cRam0141e2f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e2f8 = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_50 = 0;
  plVar7 = param_1;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if ((int)param_1[0xd] != 0) {
    UIComboBox::Clear((int)param_1[0xd],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar15 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != 0) {
        uVar6 = *(uint *)(param_2 + 0xc);
        unaff_r6 = *(longlong **)(iVar15 + 0x24);
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(param_2 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r6 != (longlong *)0x0) {
          aiStack_f8[2] = (int)*(byte *)(param_2 + 0x12);
          plStack_ec = (longlong *)0x0;
          UnitUI::GetModulePositionRect(&uStack_60,unaff_r6,0,*(undefined1 *)(param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar4 = UnityEngine.Rect::get_y(&uStack_40,0);
          if (param_3 != 0) {
            in_q4._4_4_ = uVar4;
            in_q4._0_4_ = uVar4;
            uVar4 = UnityEngine.Rect::get_height(&uStack_40,0);
            iVar15 = (int)param_1[0xd];
            uVar22 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar22 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar22,2,0x20);
            uVar22 = FloatVectorSub(in_q4._0_8_,uVar22,2,0x20);
            plStack_c0 = unaff_r6;
            if (10.0 <= (float)uVar22) {
              plVar7 = (longlong *)&uStack_40;
              uStack_ac = UnityEngine.Rect::get_x(plVar7,0);
              iStack_b4 = UnityEngine.Rect::get_y(plVar7,0);
              uVar4 = UnityEngine.Rect::get_height(plVar7,0);
              plStack_b0 = (longlong *)UnityEngine.Rect::get_width(plVar7,0);
              uVar8 = UnityEngine.Rect::get_height(plVar7,0);
              unaff_r6 = param_1;
              if (iVar15 != 0) {
                uVar21 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,
                                   0x20);
                plStack_ec = (longlong *)0x0;
                uVar22 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar21,2,0x20);
                uVar22 = FloatVectorSub(CONCAT44(iStack_b4,iStack_b4),uVar22,2,0x20);
                uVar21 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar21,2,0x20);
                aiStack_f8[2] = (int)uVar21;
                UIComboBox::SetClipRect(aiStack_f8[2],iVar15,uStack_ac,(int)uVar22,plStack_b0);
LAB_001cd092:
                iStack_c4 = param_3 + 0x10;
                uVar6 = 0;
                puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b8 = (int *)PTR_DAT_0127ccd8;
                puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  plVar7 = (longlong *)0x0;
                  iVar15 = (int)unaff_r6[0xd];
                  if (*(int *)(param_3 + 0xc) <= (int)uVar6) break;
                  uStack_ac = uVar6;
                  iVar5 = func_0x00e919f4(*puStack_bc);
                  UIComboBox.UIItemIcon::_ctor(iVar5,iVar15,0);
                  if (iVar5 == 0) goto LAB_001cd2d6;
                  uVar6 = *(uint *)(param_2 + 0xc);
                  iVar15 = *(int *)(iVar5 + 0x3c);
                  if (uVar6 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar6 = *(uint *)(param_2 + 0xc);
                  }
                  if (uVar6 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (iVar15 == 0) goto LAB_001cd2d6;
                  aiStack_f8[2] = 0;
                  UIImage::AddObject(iVar15,plStack_c0,*(undefined1 *)(param_2 + 0x11),
                                     *(undefined1 *)(param_2 + 0x13));
                  iVar15 = *(int *)(iVar5 + 0x3c);
                  if (iVar15 == 0) goto LAB_001cd2d6;
                  UIImage::GetObjectRect(&uStack_70,iVar15,0);
                  aiStack_f8[2] = uStack_64;
                  plStack_ec = (longlong *)0x0;
                  UIImage::set_Rect(iVar15,uStack_70,uStack_6c,uStack_68);
                  iStack_b4 = *(int *)(iVar5 + 0x40);
                  if (*(uint *)(param_3 + 0xc) <= uStack_ac) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar15 = *piStack_b8;
                  plStack_b0 = unaff_r6;
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *piStack_b8;
                  }
                  if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar15 = *(int *)(iVar15 + 0x50);
                  uVar8 = *(undefined4 *)(iVar15 + 0xf4);
                  uVar6 = *(uint *)(iVar15 + 0xf8);
                  plVar7 = *(longlong **)(iVar15 + 0xfc);
                  unaff_r6 = *(longlong **)(iVar15 + 0x100);
                  UIImage::get_Rect(&uStack_80,*(int *)(iVar5 + 0x3c),0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar4 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b4 == 0) goto LAB_001cd2d6;
                  uStack_e0 = 0;
                  aiStack_f8[2] = uVar6;
                  plStack_ec = plVar7;
                  plStack_e8 = unaff_r6;
                  uStack_e4 = uVar4;
                  FrUIText::Set(uVar4,iStack_b4,*puStack_c8,
                                *(undefined4 *)(iStack_c4 + uStack_ac * 4),uVar8);
                  if (*(int *)(iVar5 + 0x40) == 0) goto LAB_001cd2d6;
                  FrUIText::set_AlignStyle(*(int *)(iVar5 + 0x40),3,0);
                  param_2 = iStack_cc;
                  param_3 = iStack_d0;
                  if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_001cd2d6;
                  iVar15 = *(int *)(iVar5 + 0x40);
                  UIImage::get_Rect(&uStack_90,*(int *)(iVar5 + 0x3c),0);
                  unaff_r6 = plStack_b0;
                  plVar7 = (longlong *)0x0;
                  if (iVar15 == 0) goto LAB_001cd2d6;
                  aiStack_f8[2] = uStack_84;
                  plStack_ec = (longlong *)0x0;
                  FrUIText::set_Rect(iVar15,uStack_90,uStack_8c,uStack_88);
                  iVar15 = (int)unaff_r6[0xd];
                  if (iVar15 == 0) goto LAB_001cd2d6;
                  aiStack_f8[2] = *(uint *)(iVar15 + 0x68);
                  plStack_ec = (longlong *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (iVar5,*(undefined4 *)(iVar15 + 0x5c),*(undefined4 *)(iVar15 + 0x60),
                             *(undefined4 *)(iVar15 + 100));
                  UIControl::set_Visible(iVar5,0,0);
                  UIControl::set_Enable(iVar5,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1700000,0,0);
                  *(undefined4 *)(iVar5 + 0x44) = uStack_98;
                  *(undefined4 *)(iVar5 + 0x48) = uStack_94;
                  if (*(int *)(iVar5 + 0x3c) == 0) goto LAB_001cd2d6;
                  UIImage::get_Rect(&uStack_a8,*(int *)(iVar5 + 0x3c),0);
                  aiStack_f8[2] = uStack_9c;
                  plStack_ec = (longlong *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(iVar5,uStack_a8,uStack_a4,uStack_a0);
                  if ((int)unaff_r6[0xd] == 0) goto LAB_001cd2d6;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*puStack_2c)(uStack_30,iVar5);
                  uVar6 = uStack_ac + 1;
                }
                if (iVar15 != 0) {
                  UIComboBox::SetSelection(iVar15,0,0);
                  return;
                }
              }
            }
            else if (iVar15 != 0) {
              UIComboBox::SetComboBox(iVar15,0,0);
              lVar2 = param_1[0xd];
              plStack_b0 = param_1;
              uStack_ac = UnityEngine.Rect::get_x(&uStack_40,0);
              plVar7 = (longlong *)UnityEngine.Rect::get_y(&uStack_40,0);
              uVar4 = UnityEngine.Rect::get_height(&uStack_40,0);
              iStack_b4 = UnityEngine.Rect::get_width(&uStack_40,0);
              uVar8 = UnityEngine.Rect::get_height(&uStack_40,0);
              unaff_r6 = (longlong *)0x0;
              if ((int)lVar2 != 0) {
                uVar22 = FloatVectorAdd(CONCAT44(plVar7,plVar7),CONCAT44(uVar4,uVar4),2);
                plStack_ec = (longlong *)0x0;
                uVar21 = FixedToFP(CONCAT44((int)((ulonglong)uVar22 >> 0x20),
                                            *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
                uVar21 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar21,2,0x20);
                aiStack_f8[2] = (int)uVar21;
                UIComboBox::SetClipRect(aiStack_f8[2],(int)lVar2,uStack_ac,(int)uVar22,iStack_b4);
                unaff_r6 = plStack_b0;
                goto LAB_001cd092;
              }
            }
          }
        }
      }
    }
  }
LAB_001cd2d6:
  iVar15 = func_0x00e899f0();
  aiStack_f8[1] = 0x1cd2db;
  uStack_130 = in_q4._0_8_;
  uStack_128 = in_q4._8_8_;
  uStack_15c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = &uStack_140;
  puVar17 = &uStack_150;
  lStack_170 = (ulonglong)uStack_15c << 0x20;
  uStack_168 = CONCAT44(uStack_154,uStack_158);
  uStack_140 = 0;
  uStack_150 = 0;
  uStack_160 = 0;
  uStack_14c = uStack_15c;
  uStack_148 = uStack_158;
  uStack_144 = uStack_154;
  uStack_13c = uStack_15c;
  uStack_138 = uStack_158;
  uStack_134 = uStack_154;
  aiStack_f8[0] = (int)register0x00000054 + -8;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    plVar7 = *(longlong **)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && plVar7 != (longlong *)0x0) {
    if (*(uint *)((int)plVar7 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar15 + 0x7c) != 0) {
      plVar7 = *(longlong **)((int)plVar7 + 0x24);
      unaff_r6 = (longlong *)0x0;
      uStack_1e0 = 0;
      UISliderSwitch::SetBackground(*(int *)(iVar15 + 0x7c),plVar7,3,9);
      if (*(int *)(iVar15 + 0x7c) != 0) {
        uStack_1e0 = 0;
        UISliderSwitch::SetSlider(*(int *)(iVar15 + 0x7c),plVar7,3,8);
        plVar7 = *(longlong **)(iVar15 + 0x7c);
        iVar5 = extraout_r1;
        if (plVar7 != (longlong *)0x0) {
          iVar5 = *(int *)((int)plVar7 + 0x54);
        }
        if (plVar7 != (longlong *)0x0 && iVar5 != 0) {
          unaff_r6 = (longlong *)&uStack_180;
          UIImage::get_Rect(unaff_r6,iVar5,0);
          uStack_140 = uStack_180;
          uStack_13c = uStack_17c;
          uStack_138 = uStack_178;
          uStack_134 = uStack_174;
          uVar22 = UnityEngine.Rect::get_x(puVar16,0);
          iVar5 = (int)((ulonglong)uVar22 >> 0x20);
          puVar16 = (undefined4 *)uVar22;
          iVar9 = *(int *)(iVar15 + 0x7c);
          if (iVar9 != 0) {
            iVar5 = *(int *)(iVar9 + 0x54);
          }
          if (iVar9 != 0 && iVar5 != 0) {
            unaff_r6 = (longlong *)&uStack_190;
            UIImage::get_Rect(unaff_r6,iVar5,0);
            uStack_150 = uStack_190;
            uStack_14c = uStack_18c;
            uStack_148 = uStack_188;
            uStack_144 = uStack_184;
            uVar22 = UnityEngine.Rect::get_y(puVar17,0);
            iVar5 = (int)((ulonglong)uVar22 >> 0x20);
            puVar17 = (undefined4 *)uVar22;
            iVar9 = *(int *)(iVar15 + 0x7c);
            if (iVar9 != 0) {
              iVar5 = *(int *)(iVar9 + 0x54);
            }
            if (iVar9 != 0 && iVar5 != 0) {
              unaff_r6 = (longlong *)&uStack_1a0;
              UIImage::get_Rect(unaff_r6,iVar5,0);
              uStack_160 = uStack_1a0;
              uStack_15c = uStack_19c;
              uStack_158 = uStack_198;
              uStack_154 = uStack_194;
              uVar4 = UnityEngine.Rect::get_width(&uStack_160,0);
              iVar9 = *(int *)(iVar15 + 0x7c);
              iVar5 = 0;
              if (iVar9 != 0) {
                iVar5 = *(int *)(iVar9 + 0x54);
              }
              if (iVar9 != 0 && iVar5 != 0) {
                unaff_r6 = &lStack_1b0;
                unaff_d10 = CONCAT44(uVar4,uVar4);
                auVar18._8_8_ = in_q4._8_8_;
                auVar18._4_4_ = puVar16;
                auVar18._0_4_ = puVar16;
                puVar16 = (undefined4 *)0x0;
                UIImage::get_Rect(unaff_r6,iVar5,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar18._0_8_,0x3f8000003f800000,2);
                lStack_170 = lStack_1b0;
                uStack_168 = uStack_1a8;
                uStack_1e0 = UnityEngine.Rect::get_height(&lStack_170,0);
                uStack_1dc = 0;
                UISliderSwitch::SetClipRect(plVar7,in_q4._0_4_,puVar17,in_q4._8_4_);
                plVar7 = *(longlong **)(iVar15 + 0x7c);
                iVar5 = extraout_r1_00;
                if (plVar7 != (longlong *)0x0) {
                  iVar5 = *(int *)((int)plVar7 + 0x54);
                }
                if (plVar7 != (longlong *)0x0 && iVar5 != 0) {
                  unaff_r6 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_1c0,iVar5,0);
                  uStack_1e0 = uStack_1c0;
                  uStack_1dc = uStack_1bc;
                  uStack_1d8 = uStack_1b8;
                  uStack_1d4 = uStack_1b4;
                  uStack_1d0 = 0;
                  UISliderSwitch::SetScroller(plVar7,0,0x42860000,0x42860000);
                  if (*(int *)(iVar15 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(iVar15 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_1e4 = 0x1cd48d;
  uVar4 = 0x141e2e0;
  iStack_1f4 = iVar15;
  plStack_1f0 = plVar7;
  plStack_1ec = unaff_r6;
  piStack_1e8 = aiStack_f8;
  if (cRam0141e2e0 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar15 = GameApp::GetInstance(0,0);
  if ((iVar15 != 0) && (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 != 0)) {
    iVar15 = GameMode::IsCoopMode(iVar15,*(undefined4 *)(iVar5 + 0xd0),0);
    if (iVar15 == 1) {
      if (*(int *)(iVar5 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar5 + 0x5c),1,0);
        if (*(int *)(iVar5 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar5 + 0x5c),1,0);
          if (*(int *)(iVar5 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar5 + 100),1,0);
            if (*(int *)(iVar5 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar5 + 100),1,0);
              if (*(int *)(iVar5 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar5 + 0x60),0,0);
                if (*(int *)(iVar5 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar5 + 0x60),0,0);
                  if (*(int *)(iVar5 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar5 + 0x60),3,0);
                    if (*(int *)(iVar5 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar5 + 0x68),0,0);
                      if (*(int *)(iVar5 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar5 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar5 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar5 + 0x7c),0,0);
                          iVar15 = *(int *)(iVar5 + 0x78);
                          if (iVar15 != 0) {
                            uVar14 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar15 + 0x20) = uVar14;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar5 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar5 + 0x60),1,0);
      if (*(int *)(iVar5 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar5 + 0x60),1,0);
        if (*(int *)(iVar5 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar5 + 0x5c),0,0);
          if (*(int *)(iVar5 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar5 + 0x5c),0,0);
            if (*(int *)(iVar5 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar5 + 0x5c),3,0);
              if (*(int *)(iVar5 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar5 + 100),0,0);
                if (*(int *)(iVar5 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar5 + 100),0,0);
                  if (*(int *)(iVar5 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar5 + 100),3,0);
                    if (*(int *)(iVar5 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar5 + 0x68),1,0);
                      if (*(int *)(iVar5 + 0x6c) != 0) {
                        uVar4 = 1;
                        UIControl::set_Visible(*(int *)(iVar5 + 0x6c),1,0);
                        if ((*(uint *)(iVar5 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar5 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar5 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar5 + 0x68),0,0);
                            iVar15 = *(int *)(iVar5 + 0x68);
                            if (iVar15 != 0) {
                              uVar8 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar15 = *(int *)(iVar5 + 0x68);
                          if (iVar15 != 0) {
                            uVar8 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar15,uVar8,0);
                            if (*(int *)(iVar5 + 0x68) != 0) {
                              iVar15 = UIComboBox::GetSelectIndex(*(int *)(iVar5 + 0x68),0);
                              puVar3 = PTR_DAT_0127ed14;
                              iVar9 = *(int *)PTR_DAT_0127ed14;
                              if (iVar15 == 0) {
                                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)puVar3;
                                }
                                unaff_r6 = (longlong *)PTR_DAT_0127ccd8;
                                iVar15 = *(int *)PTR_DAT_0127ccd8;
                                uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)unaff_r6;
                                }
                                uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar9 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar9 = *(int *)puVar3;
                                }
                                unaff_r6 = (longlong *)PTR_DAT_0127ccd8;
                                iVar15 = *(int *)PTR_DAT_0127ccd8;
                                uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x20);
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar15 = *(int *)unaff_r6;
                                }
                                uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar5,uVar4,uVar8);
                              if ((9 < *(uint *)(iVar5 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar5 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar5 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar5 + 0x7c),1,0);
                                iVar15 = *(int *)(iVar5 + 0x78);
                                if (iVar15 != 0) {
                                  uVar14 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar10 = (undefined4 *)func_0x00e899f0();
  uStack_1f8 = 0x1cd799;
  iVar15 = 0x141e2cc;
  puStack_28c = puVar10;
  puStack_214 = puVar16;
  puStack_210 = &uStack_160;
  puStack_20c = puVar17;
  iStack_208 = iVar5;
  uStack_204 = uVar4;
  plStack_200 = unaff_r6;
  ppiStack_1fc = &piStack_1e8;
  if (cRam0141e2cc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e2cc = '\x01';
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_234 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_22c = 0;
  uStack_23c = 0;
  puVar16 = puVar10;
  uStack_228 = uStack_238;
  puStack_224 = puStack_234;
  uStack_220 = uStack_230;
  if (puVar10[0x24] != 0) {
    UISliderNetStage::Clear(puVar10[0x24],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar15 = *(int *)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && iVar15 != 0) {
      if (*(uint *)(iVar15 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_280 = *(int *)(iVar15 + 0x24);
      puVar10[0x27] = 0;
      puVar3 = PTR_DAT_0127cb44;
      if (puVar10[0x34] == 2) {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar3;
        }
        piVar12 = (int *)(*(int *)(iVar15 + 0x50) + 0x60);
        iVar15 = *piVar12;
      }
      else {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (puVar10[0x34] == 1) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar3;
          }
          piVar12 = (int *)(*(int *)(iVar15 + 0x50) + 100);
          iVar15 = *piVar12;
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar3;
          }
          piVar12 = (int *)(*(int *)(iVar15 + 0x50) + 0x5c);
          iVar15 = *piVar12;
        }
      }
      puVar10[0x27] = iVar15;
      puVar3 = PTR_DAT_0127d3a0;
      iStack_288 = *piVar12;
      if (0 < iStack_288) {
        iVar15 = 0;
        puStack_290 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_294 = (int *)PTR_DAT_0127cb44;
        piStack_29c = (int *)PTR_DAT_0127cb14;
        piStack_298 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar5 = func_0x00e919f4(*puStack_290);
          UISliderNetStage.UIStageIcon::_ctor(iVar5,0);
          iVar9 = func_0x00e919f4(*(undefined4 *)puVar3);
          UIImage::_ctor(iVar9,0);
          puVar16 = puVar10;
          if (iVar5 == 0) goto LAB_001cdd18;
          *(int *)(iVar5 + 0x44) = iVar9;
          puVar16 = (undefined4 *)puVar10[0x34];
          iStack_284 = iVar15;
          iVar11 = ___modsi3(iVar15,puVar10[0x27]);
          if (puVar16 == (undefined4 *)0x1) {
            if (iVar9 == 0) goto LAB_001cdd18;
            uVar4 = 4;
          }
          else if (puVar16 == (undefined4 *)0x2) {
            if (iVar9 == 0) goto LAB_001cdd18;
            uVar4 = 5;
          }
          else {
            if (iVar9 == 0) goto LAB_001cdd18;
            uVar4 = 6;
          }
          uStack_2b4 = 0;
          UIImage::AddObject(iVar9,iStack_280,uVar4,iVar11);
          iVar15 = *(int *)(iVar5 + 0x44);
          puVar16 = (undefined4 *)0x0;
          if (iVar15 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_24c,iVar15,0);
          uStack_2b4 = uStack_240;
          uStack_2b0 = 0;
          UIImage::set_Rect(iVar15,uStack_24c,uStack_248,uStack_244);
          iVar15 = func_0x00e919f4(*(undefined4 *)puVar3);
          UIImage::_ctor(iVar15,0);
          *(int *)(iVar5 + 0x3c) = iVar15;
          puVar16 = (undefined4 *)0x0;
          if (iVar15 == 0) goto LAB_001cdd18;
          uStack_2b4 = 0;
          UIImage::AddObject(iVar15,iStack_280,0,0x60);
          iVar15 = iStack_284;
          iVar9 = *(int *)(iVar5 + 0x3c);
          puVar16 = (undefined4 *)0x0;
          if (iVar9 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_25c,iVar9,0);
          uStack_2b4 = uStack_250;
          uStack_2b0 = 0;
          UIImage::set_Rect(iVar9,uStack_25c,uStack_258,uStack_254);
          puVar10 = puStack_28c;
          *(undefined1 *)(iVar5 + 0x40) = 0;
          iVar9 = puStack_28c[0x34];
          puVar16 = puVar10;
          if (iVar9 == 1) {
            iVar9 = *piStack_294;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *piStack_294;
            }
            if (*(int *)(*(int *)(iVar9 + 0x50) + 0x50) <= iVar11) {
LAB_001cdace:
              iVar9 = puVar10[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_29c + 0xad) & 1) != 0) && (*(int *)(*piStack_29c + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if (((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) ||
               (piVar12 = (int *)UserState::GetStageState(iVar9,0), piVar12 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar12 +
                         iVar11 * *(int *)(*piVar12 + 0x80) * *(int *)(piVar12[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar5 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar9 == 9) {
              iVar9 = *piStack_298;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *piStack_298;
              }
              iVar9 = IsUnlockMapForVS(*(int *)(iVar9 + 0x50),iVar11,
                                       *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xb8));
              if (iVar9 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar5,iVar11,0);
          if (*(int *)(iVar5 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_26c,*(int *)(iVar5 + 0x44),0);
          uStack_2b4 = uStack_260;
          uStack_2b0 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar5,uStack_26c,uStack_268,uStack_264);
          func_0x00e97d5c(&uStack_21c,0xe,iVar5);
          (*(code *)*puStack_218)(uStack_21c);
          if (puVar10[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_21c,0x11);
          (*(code *)*puStack_218)(uStack_21c,iVar5);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iStack_288);
      }
      puVar16 = puVar10;
      if (iStack_280 != 0) {
        uStack_2b4 = 0x2c;
        uStack_2b0 = 0;
        UnitUI::GetModulePositionRect(&uStack_27c,iStack_280,0,0);
        uStack_22c = uStack_27c;
        uStack_228 = uStack_278;
        puStack_224 = puStack_274;
        uStack_220 = uStack_270;
        uVar4 = UnityEngine.Rect::get_x(&uStack_22c,0);
        puVar16 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_22c,0);
        uVar8 = UnityEngine.Rect::get_width(&uStack_22c,0);
        uStack_2b4 = UnityEngine.Rect::get_height(&uStack_22c,0);
        uStack_2b0 = 0;
        UnityEngine.Rect::_ctor(&uStack_23c,uVar4,puVar16,uVar8);
        if (puVar10[0x24] != 0) {
          uStack_2b4 = uStack_230;
          uStack_2b0 = 0;
          UISliderNetStage::SetClipRect(puVar10[0x24],uStack_23c,uStack_238,puStack_234);
          puVar17 = puStack_234;
          puVar16 = (undefined4 *)0x0;
          if (puVar10[0x24] != 0) {
            uVar22 = FixedToFP(CONCAT44(iStack_288,iStack_288),0,0,0,0x20);
            uStack_2b4 = uStack_23c;
            uStack_2b0 = uStack_238;
            puStack_2ac = puStack_234;
            uVar22 = FloatVectorMult(uVar22,CONCAT44(extraout_s1_01,uRam001cdd1c),2,0x20);
            uStack_2a8 = uStack_230;
            uStack_2a4 = 0;
            UISliderNetStage::SetScroller(puVar10[0x24],0,(int)uVar22,0x43340000);
            puVar16 = (undefined4 *)PTR_DAT_0127cb44;
            iVar15 = puVar10[0x34];
            if (iVar15 == 9) {
              iVar15 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *puVar16;
              }
              iVar15 = *(int *)(iVar15 + 0x50);
              iVar9 = *(int *)(iVar15 + 0x60);
              iVar5 = *(int *)(iVar15 + 100);
              bVar1 = ((char)iVar5 + (char)iVar9 + (char)*(undefined4 *)(iVar15 + 0x5c)) - 1;
              *(byte *)(puVar10 + 0x28) = bVar1;
              iVar15 = puVar10[0x24];
              puVar16 = puVar17;
              if (iVar15 != 0) {
                uVar6 = ((uint)bVar1 - iVar9) - iVar5;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar15 == 2) {
              bVar1 = *(byte *)(puVar10 + 0x28);
              iVar15 = puVar10[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar15 != 0) {
                uVar6 = (uint)bVar1 - *(int *)(*(int *)(*puVar16 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar15 == 1) {
              iVar15 = puVar10[0x24];
              puVar16 = puVar17;
              if (iVar15 != 0) {
                uVar6 = (uint)*(byte *)(puVar10 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar10 + 0x28);
              iVar15 = puVar10[0x24];
              iVar5 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *puVar16;
              }
              if (iVar15 != 0) {
                uVar6 = ((uint)bVar1 - *(int *)(*(int *)(iVar5 + 0x50) + 0x60)) -
                        *(int *)(*(int *)(iVar5 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar15,uVar6,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar5 = func_0x00e899f0();
  uStack_2b8 = 0x1cdd1d;
  uStack_310 = in_q4._0_8_;
  uStack_308 = in_q4._8_8_;
  iVar15 = 0x141e2d4;
  uStack_300 = unaff_d10;
  pppiStack_2bc = &ppiStack_1fc;
  if (cRam0141e2d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141e2d4 = '\x01';
  }
  uVar4 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_328 = 0;
  uStack_324 = uVar8;
  uStack_320 = uVar19;
  uStack_31c = uVar20;
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    iVar15 = *(int *)(iVar9 + 0x1c);
  }
  iVar11 = iVar5;
  puVar17 = &uStack_328;
  if (iVar9 != 0 && iVar15 != 0) {
    if (*(uint *)(iVar15 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar16 = (undefined4 *)PTR_DAT_0127cb44;
    iVar9 = *(int *)(iVar15 + 0x24);
    if (*(int *)(iVar5 + 0xd0) == 2) {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *puVar16;
      }
      piVar12 = (int *)(*(int *)(iVar15 + 0x50) + 0x60);
    }
    else {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar5 + 0xd0) == 1) {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *puVar16;
        }
        piVar12 = (int *)(*(int *)(iVar15 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *puVar16;
        }
        piVar12 = (int *)(*(int *)(iVar15 + 0x50) + 0x5c);
      }
    }
    iVar15 = 0;
    if (iVar9 != 0) {
      iStack_360 = *piVar12;
      uStack_370 = 0x5f;
      uStack_36c = 0;
      UnitUI::GetModulePositionRect(&uStack_338,iVar9,0,0);
      uStack_328 = uStack_338;
      uStack_324 = uStack_334;
      uStack_320 = uStack_330;
      uStack_31c = uStack_32c;
      iVar15 = UnityEngine.Rect::get_y(&uStack_328,0);
      uVar13 = UnityEngine.Rect::get_height(&uStack_328,0);
      puVar16 = &uStack_338;
      if (*(int *)(iVar5 + 0x94) != 0) {
        uVar22 = CONCAT44(iVar15,iVar15);
        iVar9 = iStack_360 * 0x20 + -0x20;
        uVar21 = FloatVectorMult(CONCAT44(uVar13,uVar13),0x3f0000003f000000,2,0x20);
        iVar15 = 0;
        uVar23 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        uVar22 = FloatVectorAdd(uVar22,uVar21,2);
        uVar21 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
        uVar22 = FloatVectorSub(uVar22,uVar21,2,0x20);
        do {
          func_0x00e97d5c(&uStack_318,0x14);
          iVar9 = (*(code *)*puStack_314)(uStack_318);
          if (iVar9 <= iVar15) {
            puVar17 = *(undefined4 **)(iVar5 + 0x94);
            puVar16 = *(undefined4 **)(iVar5 + 0x98);
            iVar15 = ConvertToUIIndex(iVar5,*(undefined1 *)(iVar5 + 0xa0));
            iVar11 = iVar5;
            if (puVar17 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_318,0x1f,puVar17);
              iVar9 = (*(code *)*puStack_314)(uStack_318,iVar15);
              if (iVar9 != 0) {
                UIImage::get_Rect(&uStack_358,iVar9,0);
                if (puVar16 != (undefined4 *)0x0) {
                  uStack_370 = uStack_34c;
                  uStack_36c = 0;
                  UIImage::set_Rect(puVar16,uStack_358,uStack_354,uStack_350);
                  return;
                }
              }
            }
            break;
          }
          iVar11 = iVar5;
          puVar16 = &uStack_318;
          if (*(int *)(iVar5 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_318,0x1f);
          iVar9 = (*(code *)*puStack_314)(uStack_318,iVar15);
          uStack_35c = UnityEngine.Rect::get_x(&uStack_328,0);
          uVar13 = UnityEngine.Rect::get_height(&uStack_328,0);
          uVar21 = FloatVectorMult(CONCAT44(uVar13,uVar13),0xbf000000bf000000,2,0x20);
          uVar21 = FloatVectorAdd(uVar22,uVar21,2);
          uVar13 = UnityEngine.Rect::get_width(&uStack_328,0);
          uStack_370 = UnityEngine.Rect::get_height(&uStack_328,0);
          uStack_36c = 0;
          uStack_348 = uVar4;
          uStack_344 = uVar8;
          uStack_340 = uVar19;
          uStack_33c = uVar20;
          UnityEngine.Rect::_ctor(&uStack_348,uStack_35c,(int)uVar21,uVar13);
          iVar11 = 0;
          puVar16 = (undefined4 *)0x0;
          puVar17 = &uStack_318;
          if (iVar9 == 0) break;
          uStack_370 = uStack_33c;
          uStack_36c = 0;
          UIImage::set_Rect(iVar9,uStack_348,uStack_344,uStack_340);
          iVar11 = iVar5;
          if (*(int *)(iVar5 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_318,0x1f);
          iVar9 = (*(code *)*puStack_314)(uStack_318,iVar15);
          puVar16 = &uStack_318;
          if (iVar9 == 0) break;
          uVar22 = FloatVectorAdd(uVar22,0x4200000042000000,2);
          UIControl::set_Visible(iVar9,iVar15 < iStack_360,0);
          iVar15 = iVar15 + 1;
        } while (*(int *)(iVar5 + 0x94) != 0);
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_374 = 0x1cdfcb;
  ppppuStack_388 = (undefined4 ****)puVar17;
  iStack_384 = iVar15;
  iStack_380 = iVar11;
  puStack_37c = puVar16;
  ppppuStack_378 = &pppiStack_2bc;
  if (*(int *)(iVar5 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar5 + 0x60),0);
    if (*(int *)(iVar5 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar5 + 0x5c),0);
      if (*(int *)(iVar5 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar5 + 100),0);
        if (*(int *)(iVar5 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar5 + 0x68),0);
          if (*(int *)(iVar5 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar5 + 0x6c),0);
            if (*(int *)(iVar5 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar5 + 0xc0),0);
              if (*(int *)(iVar5 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar5 + 0xc4),0);
                iVar15 = *(int *)(iVar5 + 0xac);
                if (iVar15 != 0) {
                  for (uVar6 = 0; (int)uVar6 < (int)*(uint *)(iVar15 + 0xc); uVar6 = uVar6 + 1) {
                    if (*(uint *)(iVar15 + 0xc) <= uVar6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar9 = *(int *)(iVar15 + 0x10 + uVar6 * 4);
                    if (iVar9 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar9,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar15 = iStack_384;
  iVar9 = iStack_380;
  if (*(int *)(iVar5 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_380,0x1f);
    (*(code *)*puStack_37c)(iStack_380);
    return;
  }
  uVar22 = func_0x00e899f0(iVar5,0);
  iVar5 = (int)((ulonglong)uVar22 >> 0x20);
  iStack_384 = 0x8927f;
  iStack_390 = iVar15;
  iStack_38c = iVar9;
  ppppuStack_388 = &ppppuStack_378;
  if ((iVar5 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar5,(int)uVar22), *(int *)((int)uVar22 + 0x3c) == 0)) {
    iVar15 = func_0x00e899f0();
    UIControl::set_Visible(iVar15,1,0);
    *(undefined1 *)(iVar15 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_398,0x16);
  (*(code *)*puStack_394)(uStack_398,iVar5);
  return;
}



// void CreateRoomUI__InitbalanceSwitch (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c92dc

void CreateRoomUI::InitbalanceSwitch(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar13;
  int unaff_r5;
  longlong *unaff_r6;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 extraout_s1;
  undefined4 uVar17;
  undefined1 in_q4 [16];
  undefined1 auVar16 [16];
  undefined4 uVar18;
  undefined8 unaff_d10;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  undefined4 ****ppppuStack_298;
  int iStack_294;
  int iStack_290;
  undefined4 *puStack_28c;
  int ***pppiStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  int iStack_270;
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
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  int **ppiStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int *piStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  longlong *plStack_110;
  int *piStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  int iStack_100;
  longlong *plStack_fc;
  int aiStack_f8 [5];
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong lStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uStack_40 = in_q4._0_8_;
  uStack_38 = in_q4._8_8_;
  uStack_6c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_50;
  puVar15 = &uStack_60;
  lStack_80 = (ulonglong)uStack_6c << 0x20;
  uStack_78 = CONCAT44(uStack_64,uStack_68);
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_4c = uStack_6c;
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    unaff_r5 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && unaff_r5 != 0) {
    if (*(uint *)(unaff_r5 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      unaff_r5 = *(int *)(unaff_r5 + 0x24);
      unaff_r6 = (longlong *)0x0;
      aiStack_f8[2] = 0;
      UISliderSwitch::SetBackground(*(int *)(param_1 + 0x7c),unaff_r5,3,9);
      if (*(int *)(param_1 + 0x7c) != 0) {
        aiStack_f8[2] = 0;
        UISliderSwitch::SetSlider(*(int *)(param_1 + 0x7c),unaff_r5,3,8);
        unaff_r5 = *(int *)(param_1 + 0x7c);
        iVar3 = extraout_r1;
        if (unaff_r5 != 0) {
          iVar3 = *(int *)(unaff_r5 + 0x54);
        }
        if (unaff_r5 != 0 && iVar3 != 0) {
          unaff_r6 = (longlong *)&uStack_90;
          UIImage::get_Rect(unaff_r6,iVar3,0);
          uStack_50 = uStack_90;
          uStack_4c = uStack_8c;
          uStack_48 = uStack_88;
          uStack_44 = uStack_84;
          uVar21 = UnityEngine.Rect::get_x(puVar14,0);
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          puVar14 = (undefined4 *)uVar21;
          iVar4 = *(int *)(param_1 + 0x7c);
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x54);
          }
          if (iVar4 != 0 && iVar3 != 0) {
            unaff_r6 = (longlong *)&uStack_a0;
            UIImage::get_Rect(unaff_r6,iVar3,0);
            uStack_60 = uStack_a0;
            uStack_5c = uStack_9c;
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uVar21 = UnityEngine.Rect::get_y(puVar15,0);
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            puVar15 = (undefined4 *)uVar21;
            iVar4 = *(int *)(param_1 + 0x7c);
            if (iVar4 != 0) {
              iVar3 = *(int *)(iVar4 + 0x54);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              unaff_r6 = (longlong *)&uStack_b0;
              UIImage::get_Rect(unaff_r6,iVar3,0);
              uStack_70 = uStack_b0;
              uStack_6c = uStack_ac;
              uStack_68 = uStack_a8;
              uStack_64 = uStack_a4;
              uVar5 = UnityEngine.Rect::get_width(&uStack_70,0);
              iVar4 = *(int *)(param_1 + 0x7c);
              iVar3 = 0;
              if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0x54);
              }
              if (iVar4 != 0 && iVar3 != 0) {
                unaff_r6 = &lStack_c0;
                unaff_d10 = CONCAT44(uVar5,uVar5);
                auVar16._8_8_ = in_q4._8_8_;
                auVar16._4_4_ = puVar14;
                auVar16._0_4_ = puVar14;
                puVar14 = (undefined4 *)0x0;
                UIImage::get_Rect(unaff_r6,iVar3,0);
                in_q4._8_8_ = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                in_q4._0_8_ = FloatVectorAdd(auVar16._0_8_,0x3f8000003f800000,2);
                lStack_80 = lStack_c0;
                uStack_78 = uStack_b8;
                aiStack_f8[2] = UnityEngine.Rect::get_height(&lStack_80,0);
                aiStack_f8[3] = 0;
                UISliderSwitch::SetClipRect(unaff_r5,in_q4._0_4_,puVar15,in_q4._8_4_);
                unaff_r5 = *(int *)(param_1 + 0x7c);
                iVar3 = extraout_r1_00;
                if (unaff_r5 != 0) {
                  iVar3 = *(int *)(unaff_r5 + 0x54);
                }
                if (unaff_r5 != 0 && iVar3 != 0) {
                  unaff_r6 = (longlong *)0x0;
                  UIImage::get_Rect(&uStack_d0,iVar3,0);
                  aiStack_f8[2] = uStack_d0;
                  aiStack_f8[3] = uStack_cc;
                  aiStack_f8[4] = uStack_c8;
                  uStack_e4 = uStack_c4;
                  uStack_e0 = 0;
                  UISliderSwitch::SetScroller(unaff_r5,0,0x42860000,0x42860000);
                  if (*(int *)(param_1 + 0x7c) != 0) {
                    UISliderSwitch::SetSelection(*(int *)(param_1 + 0x7c),0,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  aiStack_f8[1] = 0x1cd48d;
  uVar5 = 0x141e2e0;
  iStack_104 = param_1;
  iStack_100 = unaff_r5;
  plStack_fc = unaff_r6;
  aiStack_f8[0] = (int)register0x00000054 + -8;
  if (cRam0141e2e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    iVar4 = GameMode::IsCoopMode(iVar4,*(undefined4 *)(iVar3 + 0xd0),0);
    if (iVar4 == 1) {
      if (*(int *)(iVar3 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(iVar3 + 0x5c),1,0);
        if (*(int *)(iVar3 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(iVar3 + 0x5c),1,0);
          if (*(int *)(iVar3 + 100) != 0) {
            UIControl::set_Visible(*(int *)(iVar3 + 100),1,0);
            if (*(int *)(iVar3 + 100) != 0) {
              UIControl::set_Enable(*(int *)(iVar3 + 100),1,0);
              if (*(int *)(iVar3 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(iVar3 + 0x60),0,0);
                if (*(int *)(iVar3 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(iVar3 + 0x60),0,0);
                  if (*(int *)(iVar3 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(iVar3 + 0x60),3,0);
                    if (*(int *)(iVar3 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar3 + 0x68),0,0);
                      if (*(int *)(iVar3 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(iVar3 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(iVar3 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(iVar3 + 0x7c),0,0);
                          iVar4 = *(int *)(iVar3 + 0x78);
                          if (iVar4 != 0) {
                            uVar12 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar4 + 0x20) = uVar12;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(iVar3 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(iVar3 + 0x60),1,0);
      if (*(int *)(iVar3 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(iVar3 + 0x60),1,0);
        if (*(int *)(iVar3 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(iVar3 + 0x5c),0,0);
          if (*(int *)(iVar3 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(iVar3 + 0x5c),0,0);
            if (*(int *)(iVar3 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(iVar3 + 0x5c),3,0);
              if (*(int *)(iVar3 + 100) != 0) {
                UIControl::set_Visible(*(int *)(iVar3 + 100),0,0);
                if (*(int *)(iVar3 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(iVar3 + 100),0,0);
                  if (*(int *)(iVar3 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(iVar3 + 100),3,0);
                    if (*(int *)(iVar3 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(iVar3 + 0x68),1,0);
                      if (*(int *)(iVar3 + 0x6c) != 0) {
                        uVar5 = 1;
                        UIControl::set_Visible(*(int *)(iVar3 + 0x6c),1,0);
                        if ((*(uint *)(iVar3 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(iVar3 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(iVar3 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(iVar3 + 0x68),0,0);
                            iVar4 = *(int *)(iVar3 + 0x68);
                            if (iVar4 != 0) {
                              uVar6 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar4 = *(int *)(iVar3 + 0x68);
                          if (iVar4 != 0) {
                            uVar6 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar4,uVar6,0);
                            if (*(int *)(iVar3 + 0x68) != 0) {
                              iVar4 = UIComboBox::GetSelectIndex(*(int *)(iVar3 + 0x68),0);
                              puVar2 = PTR_DAT_0127ed14;
                              iVar8 = *(int *)PTR_DAT_0127ed14;
                              if (iVar4 == 0) {
                                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar8 = *(int *)puVar2;
                                }
                                unaff_r6 = (longlong *)PTR_DAT_0127ccd8;
                                iVar4 = *(int *)PTR_DAT_0127ccd8;
                                uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20);
                                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar4 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar4 = *(int *)unaff_r6;
                                }
                                uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar8 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar8 = *(int *)puVar2;
                                }
                                unaff_r6 = (longlong *)PTR_DAT_0127ccd8;
                                iVar4 = *(int *)PTR_DAT_0127ccd8;
                                uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20);
                                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar4 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar4 = *(int *)unaff_r6;
                                }
                                uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(iVar3,uVar5,uVar6);
                              if ((9 < *(uint *)(iVar3 + 0xd0)) ||
                                 ((1 << (*(uint *)(iVar3 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(iVar3 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(iVar3 + 0x7c),1,0);
                                iVar4 = *(int *)(iVar3 + 0x78);
                                if (iVar4 != 0) {
                                  uVar12 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  uStack_108 = 0x1cd799;
  iVar4 = 0x141e2cc;
  puStack_19c = puVar7;
  puStack_124 = puVar14;
  puStack_120 = &uStack_70;
  puStack_11c = puVar15;
  iStack_118 = iVar3;
  uStack_114 = uVar5;
  plStack_110 = unaff_r6;
  piStack_10c = aiStack_f8;
  if (cRam0141e2cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e2cc = '\x01';
  }
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_144 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_13c = 0;
  uStack_14c = 0;
  puVar14 = puVar7;
  uStack_138 = uStack_148;
  puStack_134 = puStack_144;
  uStack_130 = uStack_140;
  if (puVar7[0x24] != 0) {
    UISliderNetStage::Clear(puVar7[0x24],0);
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      if (*(uint *)(iVar4 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_190 = *(int *)(iVar4 + 0x24);
      puVar7[0x27] = 0;
      puVar2 = PTR_DAT_0127cb44;
      if (puVar7[0x34] == 2) {
        iVar3 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar2;
        }
        piVar10 = (int *)(*(int *)(iVar3 + 0x50) + 0x60);
        iVar3 = *piVar10;
      }
      else {
        iVar3 = *(int *)PTR_DAT_0127cb44;
        if (puVar7[0x34] == 1) {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          piVar10 = (int *)(*(int *)(iVar3 + 0x50) + 100);
          iVar3 = *piVar10;
        }
        else {
          if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar2;
          }
          piVar10 = (int *)(*(int *)(iVar3 + 0x50) + 0x5c);
          iVar3 = *piVar10;
        }
      }
      puVar7[0x27] = iVar3;
      puVar2 = PTR_DAT_0127d3a0;
      iStack_198 = *piVar10;
      if (0 < iStack_198) {
        iVar3 = 0;
        puStack_1a0 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_1a4 = (int *)PTR_DAT_0127cb44;
        piStack_1ac = (int *)PTR_DAT_0127cb14;
        piStack_1a8 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar4 = func_0x00e919f4(*puStack_1a0);
          UISliderNetStage.UIStageIcon::_ctor(iVar4,0);
          iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(iVar8,0);
          puVar14 = puVar7;
          if (iVar4 == 0) goto LAB_001cdd18;
          *(int *)(iVar4 + 0x44) = iVar8;
          puVar14 = (undefined4 *)puVar7[0x34];
          iStack_194 = iVar3;
          iVar9 = ___modsi3(iVar3,puVar7[0x27]);
          if (puVar14 == (undefined4 *)0x1) {
            if (iVar8 == 0) goto LAB_001cdd18;
            uVar5 = 4;
          }
          else if (puVar14 == (undefined4 *)0x2) {
            if (iVar8 == 0) goto LAB_001cdd18;
            uVar5 = 5;
          }
          else {
            if (iVar8 == 0) goto LAB_001cdd18;
            uVar5 = 6;
          }
          uStack_1c4 = 0;
          UIImage::AddObject(iVar8,iStack_190,uVar5,iVar9);
          iVar3 = *(int *)(iVar4 + 0x44);
          puVar14 = (undefined4 *)0x0;
          if (iVar3 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_15c,iVar3,0);
          uStack_1c4 = uStack_150;
          uStack_1c0 = 0;
          UIImage::set_Rect(iVar3,uStack_15c,uStack_158,uStack_154);
          iVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(iVar3,0);
          *(int *)(iVar4 + 0x3c) = iVar3;
          puVar14 = (undefined4 *)0x0;
          if (iVar3 == 0) goto LAB_001cdd18;
          uStack_1c4 = 0;
          UIImage::AddObject(iVar3,iStack_190,0,0x60);
          iVar3 = iStack_194;
          iVar8 = *(int *)(iVar4 + 0x3c);
          puVar14 = (undefined4 *)0x0;
          if (iVar8 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_16c,iVar8,0);
          uStack_1c4 = uStack_160;
          uStack_1c0 = 0;
          UIImage::set_Rect(iVar8,uStack_16c,uStack_168,uStack_164);
          puVar7 = puStack_19c;
          *(undefined1 *)(iVar4 + 0x40) = 0;
          iVar8 = puStack_19c[0x34];
          puVar14 = puVar7;
          if (iVar8 == 1) {
            iVar8 = *piStack_1a4;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piStack_1a4;
            }
            if (*(int *)(*(int *)(iVar8 + 0x50) + 0x50) <= iVar9) {
LAB_001cdace:
              iVar8 = puVar7[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_1ac + 0xad) & 1) != 0) && (*(int *)(*piStack_1ac + 0x60) == 0))
            {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) ||
               (piVar10 = (int *)UserState::GetStageState(iVar8,0), piVar10 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar10 +
                         iVar9 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar4 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar8 == 9) {
              iVar8 = *piStack_1a8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *piStack_1a8;
              }
              iVar8 = IsUnlockMapForVS(*(int *)(iVar8 + 0x50),iVar9,
                                       *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xb8));
              if (iVar8 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar4,iVar9,0);
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_17c,*(int *)(iVar4 + 0x44),0);
          uStack_1c4 = uStack_170;
          uStack_1c0 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar4,uStack_17c,uStack_178,uStack_174);
          func_0x00e97d5c(&uStack_12c,0xe,iVar4);
          (*(code *)*puStack_128)(uStack_12c);
          if (puVar7[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_12c,0x11);
          (*(code *)*puStack_128)(uStack_12c,iVar4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iStack_198);
      }
      puVar14 = puVar7;
      if (iStack_190 != 0) {
        uStack_1c4 = 0x2c;
        uStack_1c0 = 0;
        UnitUI::GetModulePositionRect(&uStack_18c,iStack_190,0,0);
        uStack_13c = uStack_18c;
        uStack_138 = uStack_188;
        puStack_134 = puStack_184;
        uStack_130 = uStack_180;
        uVar5 = UnityEngine.Rect::get_x(&uStack_13c,0);
        puVar14 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_13c,0);
        uVar6 = UnityEngine.Rect::get_width(&uStack_13c,0);
        uStack_1c4 = UnityEngine.Rect::get_height(&uStack_13c,0);
        uStack_1c0 = 0;
        UnityEngine.Rect::_ctor(&uStack_14c,uVar5,puVar14,uVar6);
        if (puVar7[0x24] != 0) {
          uStack_1c4 = uStack_140;
          uStack_1c0 = 0;
          UISliderNetStage::SetClipRect(puVar7[0x24],uStack_14c,uStack_148,puStack_144);
          puVar15 = puStack_144;
          puVar14 = (undefined4 *)0x0;
          if (puVar7[0x24] != 0) {
            uVar21 = FixedToFP(CONCAT44(iStack_198,iStack_198),0,0,0,0x20);
            uStack_1c4 = uStack_14c;
            uStack_1c0 = uStack_148;
            puStack_1bc = puStack_144;
            uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_s1,uRam001cdd1c),2,0x20);
            uStack_1b8 = uStack_140;
            uStack_1b4 = 0;
            UISliderNetStage::SetScroller(puVar7[0x24],0,(int)uVar21,0x43340000);
            puVar14 = (undefined4 *)PTR_DAT_0127cb44;
            iVar3 = puVar7[0x34];
            if (iVar3 == 9) {
              iVar3 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar3 = *puVar14;
              }
              iVar3 = *(int *)(iVar3 + 0x50);
              iVar8 = *(int *)(iVar3 + 0x60);
              iVar4 = *(int *)(iVar3 + 100);
              bVar1 = ((char)iVar4 + (char)iVar8 + (char)*(undefined4 *)(iVar3 + 0x5c)) - 1;
              *(byte *)(puVar7 + 0x28) = bVar1;
              iVar3 = puVar7[0x24];
              puVar14 = puVar15;
              if (iVar3 != 0) {
                uVar13 = ((uint)bVar1 - iVar8) - iVar4;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar3 == 2) {
              bVar1 = *(byte *)(puVar7 + 0x28);
              iVar3 = puVar7[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar3 != 0) {
                uVar13 = (uint)bVar1 - *(int *)(*(int *)(*puVar14 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar3 == 1) {
              iVar3 = puVar7[0x24];
              puVar14 = puVar15;
              if (iVar3 != 0) {
                uVar13 = (uint)*(byte *)(puVar7 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar7 + 0x28);
              iVar3 = puVar7[0x24];
              iVar4 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *puVar14;
              }
              if (iVar3 != 0) {
                uVar13 = ((uint)bVar1 - *(int *)(*(int *)(iVar4 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar4 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar3,uVar13,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar4 = func_0x00e899f0();
  uStack_1c8 = 0x1cdd1d;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  iVar3 = 0x141e2d4;
  uStack_210 = unaff_d10;
  ppiStack_1cc = &piStack_10c;
  if (cRam0141e2d4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141e2d4 = '\x01';
  }
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_238 = 0;
  uStack_234 = uVar6;
  uStack_230 = uVar17;
  uStack_22c = uVar18;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar3 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar4;
  puVar15 = &uStack_238;
  if (iVar8 != 0 && iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar14 = (undefined4 *)PTR_DAT_0127cb44;
    iVar8 = *(int *)(iVar3 + 0x24);
    if (*(int *)(iVar4 + 0xd0) == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *puVar14;
      }
      piVar10 = (int *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar4 + 0xd0) == 1) {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *puVar14;
        }
        piVar10 = (int *)(*(int *)(iVar3 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *puVar14;
        }
        piVar10 = (int *)(*(int *)(iVar3 + 0x50) + 0x5c);
      }
    }
    iVar3 = 0;
    if (iVar8 != 0) {
      iStack_270 = *piVar10;
      uStack_280 = 0x5f;
      uStack_27c = 0;
      UnitUI::GetModulePositionRect(&uStack_248,iVar8,0,0);
      uStack_238 = uStack_248;
      uStack_234 = uStack_244;
      uStack_230 = uStack_240;
      uStack_22c = uStack_23c;
      iVar3 = UnityEngine.Rect::get_y(&uStack_238,0);
      uVar11 = UnityEngine.Rect::get_height(&uStack_238,0);
      puVar14 = &uStack_248;
      if (*(int *)(iVar4 + 0x94) != 0) {
        uVar21 = CONCAT44(iVar3,iVar3);
        iVar8 = iStack_270 * 0x20 + -0x20;
        uVar19 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
        iVar3 = 0;
        uVar20 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        uVar21 = FloatVectorAdd(uVar21,uVar19,2);
        uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        uVar21 = FloatVectorSub(uVar21,uVar19,2,0x20);
        do {
          func_0x00e97d5c(&uStack_228,0x14);
          iVar8 = (*(code *)*puStack_224)(uStack_228);
          if (iVar8 <= iVar3) {
            puVar15 = *(undefined4 **)(iVar4 + 0x94);
            puVar14 = *(undefined4 **)(iVar4 + 0x98);
            iVar3 = ConvertToUIIndex(iVar4,*(undefined1 *)(iVar4 + 0xa0));
            iVar9 = iVar4;
            if (puVar15 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_228,0x1f,puVar15);
              iVar8 = (*(code *)*puStack_224)(uStack_228,iVar3);
              if (iVar8 != 0) {
                UIImage::get_Rect(&uStack_268,iVar8,0);
                if (puVar14 != (undefined4 *)0x0) {
                  uStack_280 = uStack_25c;
                  uStack_27c = 0;
                  UIImage::set_Rect(puVar14,uStack_268,uStack_264,uStack_260);
                  return;
                }
              }
            }
            break;
          }
          iVar9 = iVar4;
          puVar14 = &uStack_228;
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_228,0x1f);
          iVar8 = (*(code *)*puStack_224)(uStack_228,iVar3);
          uStack_26c = UnityEngine.Rect::get_x(&uStack_238,0);
          uVar11 = UnityEngine.Rect::get_height(&uStack_238,0);
          uVar19 = FloatVectorMult(CONCAT44(uVar11,uVar11),0xbf000000bf000000,2,0x20);
          uVar19 = FloatVectorAdd(uVar21,uVar19,2);
          uVar11 = UnityEngine.Rect::get_width(&uStack_238,0);
          uStack_280 = UnityEngine.Rect::get_height(&uStack_238,0);
          uStack_27c = 0;
          uStack_258 = uVar5;
          uStack_254 = uVar6;
          uStack_250 = uVar17;
          uStack_24c = uVar18;
          UnityEngine.Rect::_ctor(&uStack_258,uStack_26c,(int)uVar19,uVar11);
          iVar9 = 0;
          puVar14 = (undefined4 *)0x0;
          puVar15 = &uStack_228;
          if (iVar8 == 0) break;
          uStack_280 = uStack_24c;
          uStack_27c = 0;
          UIImage::set_Rect(iVar8,uStack_258,uStack_254,uStack_250);
          iVar9 = iVar4;
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_228,0x1f);
          iVar8 = (*(code *)*puStack_224)(uStack_228,iVar3);
          puVar14 = &uStack_228;
          if (iVar8 == 0) break;
          uVar21 = FloatVectorAdd(uVar21,0x4200000042000000,2);
          UIControl::set_Visible(iVar8,iVar3 < iStack_270,0);
          iVar3 = iVar3 + 1;
        } while (*(int *)(iVar4 + 0x94) != 0);
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_284 = 0x1cdfcb;
  ppppuStack_298 = (undefined4 ****)puVar15;
  iStack_294 = iVar3;
  iStack_290 = iVar9;
  puStack_28c = puVar14;
  pppiStack_288 = &ppiStack_1cc;
  if (*(int *)(iVar4 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar4 + 0x60),0);
    if (*(int *)(iVar4 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar4 + 0x5c),0);
      if (*(int *)(iVar4 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar4 + 100),0);
        if (*(int *)(iVar4 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar4 + 0x68),0);
          if (*(int *)(iVar4 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar4 + 0x6c),0);
            if (*(int *)(iVar4 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar4 + 0xc0),0);
              if (*(int *)(iVar4 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar4 + 0xc4),0);
                iVar3 = *(int *)(iVar4 + 0xac);
                if (iVar3 != 0) {
                  for (uVar13 = 0; (int)uVar13 < (int)*(uint *)(iVar3 + 0xc); uVar13 = uVar13 + 1) {
                    if (*(uint *)(iVar3 + 0xc) <= uVar13) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = *(int *)(iVar3 + 0x10 + uVar13 * 4);
                    if (iVar8 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar8,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar3 = iStack_294;
  iVar8 = iStack_290;
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_290,0x1f);
    (*(code *)*puStack_28c)(iStack_290);
    return;
  }
  uVar21 = func_0x00e899f0(iVar4,0);
  iVar4 = (int)((ulonglong)uVar21 >> 0x20);
  iStack_294 = 0x8927f;
  iStack_2a0 = iVar3;
  iStack_29c = iVar8;
  ppppuStack_298 = &pppiStack_288;
  if ((iVar4 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar4,(int)uVar21), *(int *)((int)uVar21 + 0x3c) == 0)) {
    iVar3 = func_0x00e899f0();
    UIControl::set_Visible(iVar3,1,0);
    *(undefined1 *)(iVar3 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_2a8,0x16);
  (*(code *)*puStack_2a4)(uStack_2a8,iVar4);
  return;
}



// void CreateRoomUI__InitModePanel (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c948c

void CreateRoomUI::InitModePanel(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 extraout_s1;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int ***pppiStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  undefined4 *puStack_19c;
  int ***pppiStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int **ppiStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e2e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e2e0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::IsCoopMode(iVar5,*(undefined4 *)(param_1 + 0xd0),0);
    if (iVar5 == 1) {
      if (*(int *)(param_1 + 0x5c) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x5c),1,0);
        if (*(int *)(param_1 + 0x5c) != 0) {
          UIControl::set_Enable(*(int *)(param_1 + 0x5c),1,0);
          if (*(int *)(param_1 + 100) != 0) {
            UIControl::set_Visible(*(int *)(param_1 + 100),1,0);
            if (*(int *)(param_1 + 100) != 0) {
              UIControl::set_Enable(*(int *)(param_1 + 100),1,0);
              if (*(int *)(param_1 + 0x60) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 0x60),0,0);
                if (*(int *)(param_1 + 0x60) != 0) {
                  UIControl::set_Enable(*(int *)(param_1 + 0x60),0,0);
                  if (*(int *)(param_1 + 0x60) != 0) {
                    UIComboBox::SetState(*(int *)(param_1 + 0x60),3,0);
                    if (*(int *)(param_1 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(param_1 + 0x68),0,0);
                      if (*(int *)(param_1 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(param_1 + 0x6c),0,0);
LAB_001cd778:
                        if (*(int *)(param_1 + 0x7c) != 0) {
                          UIControl::set_Visible(*(int *)(param_1 + 0x7c),0,0);
                          iVar5 = *(int *)(param_1 + 0x78);
                          if (iVar5 != 0) {
                            uVar13 = 0;
code_r0x000ee730:
                            *(undefined1 *)(iVar5 + 0x20) = uVar13;
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x60) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x60),1,0);
      if (*(int *)(param_1 + 0x60) != 0) {
        UIControl::set_Enable(*(int *)(param_1 + 0x60),1,0);
        if (*(int *)(param_1 + 0x5c) != 0) {
          UIControl::set_Visible(*(int *)(param_1 + 0x5c),0,0);
          if (*(int *)(param_1 + 0x5c) != 0) {
            UIControl::set_Enable(*(int *)(param_1 + 0x5c),0,0);
            if (*(int *)(param_1 + 0x5c) != 0) {
              UIComboBox::SetState(*(int *)(param_1 + 0x5c),3,0);
              if (*(int *)(param_1 + 100) != 0) {
                UIControl::set_Visible(*(int *)(param_1 + 100),0,0);
                if (*(int *)(param_1 + 100) != 0) {
                  UIControl::set_Enable(*(int *)(param_1 + 100),0,0);
                  if (*(int *)(param_1 + 100) != 0) {
                    UIComboBox::SetState(*(int *)(param_1 + 100),3,0);
                    if (*(int *)(param_1 + 0x68) != 0) {
                      UIControl::set_Visible(*(int *)(param_1 + 0x68),1,0);
                      if (*(int *)(param_1 + 0x6c) != 0) {
                        UIControl::set_Visible(*(int *)(param_1 + 0x6c),1,0);
                        if ((*(uint *)(param_1 + 0xd0) < 10) &&
                           ((1 << (*(uint *)(param_1 + 0xd0) & 0xff) & 0x360U) != 0)) {
                          if (*(int *)(param_1 + 0x68) != 0) {
                            UIComboBox::SetSelection(*(int *)(param_1 + 0x68),0,0);
                            iVar5 = *(int *)(param_1 + 0x68);
                            if (iVar5 != 0) {
                              uVar4 = 0;
                              goto LAB_001cd69a;
                            }
                          }
                        }
                        else {
                          iVar5 = *(int *)(param_1 + 0x68);
                          if (iVar5 != 0) {
                            uVar4 = 1;
LAB_001cd69a:
                            UIControl::set_Enable(iVar5,uVar4,0);
                            if (*(int *)(param_1 + 0x68) != 0) {
                              iVar5 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 0x68),0);
                              puVar2 = PTR_DAT_0127ed14;
                              iVar7 = *(int *)PTR_DAT_0127ed14;
                              if (iVar5 == 0) {
                                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar7 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar7 = *(int *)puVar2;
                                }
                                puVar2 = PTR_DAT_0127ccd8;
                                iVar5 = *(int *)PTR_DAT_0127ccd8;
                                uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
                                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar5 = *(int *)puVar2;
                                }
                                uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x98);
                              }
                              else {
                                if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) &&
                                   (*(int *)(iVar7 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar7 = *(int *)puVar2;
                                }
                                puVar2 = PTR_DAT_0127ccd8;
                                iVar5 = *(int *)PTR_DAT_0127ccd8;
                                uVar4 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x20);
                                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar5 = *(int *)puVar2;
                                }
                                uVar11 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x9c);
                              }
                              ResetUIWinValueCmb(param_1,uVar4,uVar11);
                              if ((9 < *(uint *)(param_1 + 0xd0)) ||
                                 ((1 << (*(uint *)(param_1 + 0xd0) & 0xff) & 0x330U) == 0))
                              goto LAB_001cd778;
                              if (*(int *)(param_1 + 0x7c) != 0) {
                                UIControl::set_Visible(*(int *)(param_1 + 0x7c),1,0);
                                iVar5 = *(int *)(param_1 + 0x78);
                                if (iVar5 != 0) {
                                  uVar13 = 1;
                                  goto code_r0x000ee730;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar6 = (undefined4 *)func_0x00e899f0();
  iStack_18 = 0x1cd799;
  iVar5 = 0x141e2cc;
  puStack_ac = puVar6;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e2cc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e2cc = '\x01';
  }
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_54 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4c = 0;
  uStack_5c = 0;
  puVar15 = puVar6;
  uStack_48 = uStack_58;
  puStack_44 = puStack_54;
  uStack_40 = uStack_50;
  if (puVar6[0x24] != 0) {
    UISliderNetStage::Clear(puVar6[0x24],0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      iVar5 = *(int *)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_a0 = *(int *)(iVar5 + 0x24);
      puVar6[0x27] = 0;
      puVar2 = PTR_DAT_0127cb44;
      if (puVar6[0x34] == 2) {
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        piVar10 = (int *)(*(int *)(iVar5 + 0x50) + 0x60);
        iVar5 = *piVar10;
      }
      else {
        iVar5 = *(int *)PTR_DAT_0127cb44;
        if (puVar6[0x34] == 1) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          piVar10 = (int *)(*(int *)(iVar5 + 0x50) + 100);
          iVar5 = *piVar10;
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          piVar10 = (int *)(*(int *)(iVar5 + 0x50) + 0x5c);
          iVar5 = *piVar10;
        }
      }
      puVar6[0x27] = iVar5;
      puVar2 = PTR_DAT_0127d3a0;
      iStack_a8 = *piVar10;
      if (0 < iStack_a8) {
        iVar5 = 0;
        puStack_b0 = (undefined4 *)PTR_DAT_0127efdc;
        piStack_b4 = (int *)PTR_DAT_0127cb44;
        piStack_bc = (int *)PTR_DAT_0127cb14;
        piStack_b8 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar7 = func_0x00e919f4(*puStack_b0);
          UISliderNetStage.UIStageIcon::_ctor(iVar7,0);
          iVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(iVar8,0);
          puVar15 = puVar6;
          if (iVar7 == 0) goto LAB_001cdd18;
          *(int *)(iVar7 + 0x44) = iVar8;
          puVar15 = (undefined4 *)puVar6[0x34];
          iStack_a4 = iVar5;
          iVar9 = ___modsi3(iVar5,puVar6[0x27]);
          if (puVar15 == (undefined4 *)0x1) {
            if (iVar8 == 0) goto LAB_001cdd18;
            uVar4 = 4;
          }
          else if (puVar15 == (undefined4 *)0x2) {
            if (iVar8 == 0) goto LAB_001cdd18;
            uVar4 = 5;
          }
          else {
            if (iVar8 == 0) goto LAB_001cdd18;
            uVar4 = 6;
          }
          uStack_d4 = 0;
          UIImage::AddObject(iVar8,iStack_a0,uVar4,iVar9);
          iVar5 = *(int *)(iVar7 + 0x44);
          puVar15 = (undefined4 *)0x0;
          if (iVar5 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_6c,iVar5,0);
          uStack_d4 = uStack_60;
          uStack_d0 = 0;
          UIImage::set_Rect(iVar5,uStack_6c,uStack_68,uStack_64);
          iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(iVar5,0);
          *(int *)(iVar7 + 0x3c) = iVar5;
          puVar15 = (undefined4 *)0x0;
          if (iVar5 == 0) goto LAB_001cdd18;
          uStack_d4 = 0;
          UIImage::AddObject(iVar5,iStack_a0,0,0x60);
          iVar5 = iStack_a4;
          iVar8 = *(int *)(iVar7 + 0x3c);
          puVar15 = (undefined4 *)0x0;
          if (iVar8 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_7c,iVar8,0);
          uStack_d4 = uStack_70;
          uStack_d0 = 0;
          UIImage::set_Rect(iVar8,uStack_7c,uStack_78,uStack_74);
          puVar6 = puStack_ac;
          *(undefined1 *)(iVar7 + 0x40) = 0;
          iVar8 = puStack_ac[0x34];
          puVar15 = puVar6;
          if (iVar8 == 1) {
            iVar8 = *piStack_b4;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *piStack_b4;
            }
            if (*(int *)(*(int *)(iVar8 + 0x50) + 0x50) <= iVar9) {
LAB_001cdace:
              iVar8 = puVar6[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_bc + 0xad) & 1) != 0) && (*(int *)(*piStack_bc + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar8 = GameApp::GetInstance(0,0);
            if (((iVar8 == 0) || (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 == 0)) ||
               (piVar10 = (int *)UserState::GetStageState(iVar8,0), piVar10 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar10 +
                         iVar9 * *(int *)(*piVar10 + 0x80) * *(int *)(piVar10[2] + 8) + 0x10) !=
                '\0') goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar7 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar8 == 9) {
              iVar8 = *piStack_b8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *piStack_b8;
              }
              iVar8 = IsUnlockMapForVS(*(int *)(iVar8 + 0x50),iVar9,
                                       *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xb8));
              if (iVar8 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar7,iVar9,0);
          if (*(int *)(iVar7 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_8c,*(int *)(iVar7 + 0x44),0);
          uStack_d4 = uStack_80;
          uStack_d0 = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar7,uStack_8c,uStack_88,uStack_84);
          func_0x00e97d5c(&uStack_3c,0xe,iVar7);
          (*(code *)*puStack_38)(uStack_3c);
          if (puVar6[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_3c,0x11);
          (*(code *)*puStack_38)(uStack_3c,iVar7);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iStack_a8);
      }
      puVar15 = puVar6;
      if (iStack_a0 != 0) {
        uStack_d4 = 0x2c;
        uStack_d0 = 0;
        UnitUI::GetModulePositionRect(&uStack_9c,iStack_a0,0,0);
        uStack_4c = uStack_9c;
        uStack_48 = uStack_98;
        puStack_44 = puStack_94;
        uStack_40 = uStack_90;
        uVar4 = UnityEngine.Rect::get_x(&uStack_4c,0);
        puVar15 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_4c,0);
        uVar11 = UnityEngine.Rect::get_width(&uStack_4c,0);
        uStack_d4 = UnityEngine.Rect::get_height(&uStack_4c,0);
        uStack_d0 = 0;
        UnityEngine.Rect::_ctor(&uStack_5c,uVar4,puVar15,uVar11);
        if (puVar6[0x24] != 0) {
          uStack_d4 = uStack_50;
          uStack_d0 = 0;
          UISliderNetStage::SetClipRect(puVar6[0x24],uStack_5c,uStack_58,puStack_54);
          puVar3 = puStack_54;
          puVar15 = (undefined4 *)0x0;
          if (puVar6[0x24] != 0) {
            uVar18 = FixedToFP(CONCAT44(iStack_a8,iStack_a8),0,0,0,0x20);
            uStack_d4 = uStack_5c;
            uStack_d0 = uStack_58;
            puStack_cc = puStack_54;
            uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s1,uRam001cdd1c),2,0x20);
            uStack_c8 = uStack_50;
            uStack_c4 = 0;
            UISliderNetStage::SetScroller(puVar6[0x24],0,(int)uVar18,0x43340000);
            puVar15 = (undefined4 *)PTR_DAT_0127cb44;
            iVar5 = puVar6[0x34];
            if (iVar5 == 9) {
              iVar5 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *puVar15;
              }
              iVar5 = *(int *)(iVar5 + 0x50);
              iVar8 = *(int *)(iVar5 + 0x60);
              iVar7 = *(int *)(iVar5 + 100);
              bVar1 = ((char)iVar7 + (char)iVar8 + (char)*(undefined4 *)(iVar5 + 0x5c)) - 1;
              *(byte *)(puVar6 + 0x28) = bVar1;
              iVar5 = puVar6[0x24];
              puVar15 = puVar3;
              if (iVar5 != 0) {
                uVar14 = ((uint)bVar1 - iVar8) - iVar7;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar5 == 2) {
              bVar1 = *(byte *)(puVar6 + 0x28);
              iVar5 = puVar6[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar5 != 0) {
                uVar14 = (uint)bVar1 - *(int *)(*(int *)(*puVar15 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar5 == 1) {
              iVar5 = puVar6[0x24];
              puVar15 = puVar3;
              if (iVar5 != 0) {
                uVar14 = (uint)*(byte *)(puVar6 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(puVar6 + 0x28);
              iVar5 = puVar6[0x24];
              iVar7 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *puVar15;
              }
              if (iVar5 != 0) {
                uVar14 = ((uint)bVar1 - *(int *)(*(int *)(iVar7 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar7 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar5,uVar14,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar7 = func_0x00e899f0();
  uStack_d8 = 0x1cdd1d;
  iVar5 = 0x141e2d4;
  ppiStack_dc = &piStack_1c;
  if (cRam0141e2d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141e2d4 = '\x01';
  }
  uVar4 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_148 = 0;
  uStack_144 = uVar11;
  uStack_140 = uVar16;
  uStack_13c = uVar17;
  iVar8 = Res2DManager::GetInstance(0,0);
  if (iVar8 != 0) {
    iVar5 = *(int *)(iVar8 + 0x1c);
  }
  iVar9 = iVar7;
  puVar6 = &uStack_148;
  if (iVar8 != 0 && iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar15 = (undefined4 *)PTR_DAT_0127cb44;
    iVar8 = *(int *)(iVar5 + 0x24);
    if (*(int *)(iVar7 + 0xd0) == 2) {
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *puVar15;
      }
      piVar10 = (int *)(*(int *)(iVar5 + 0x50) + 0x60);
    }
    else {
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar7 + 0xd0) == 1) {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *puVar15;
        }
        piVar10 = (int *)(*(int *)(iVar5 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *puVar15;
        }
        piVar10 = (int *)(*(int *)(iVar5 + 0x50) + 0x5c);
      }
    }
    iVar5 = 0;
    if (iVar8 != 0) {
      iStack_180 = *piVar10;
      uStack_190 = 0x5f;
      uStack_18c = 0;
      UnitUI::GetModulePositionRect(&uStack_158,iVar8,0,0);
      uStack_148 = uStack_158;
      uStack_144 = uStack_154;
      uStack_140 = uStack_150;
      uStack_13c = uStack_14c;
      iVar5 = UnityEngine.Rect::get_y(&uStack_148,0);
      uVar12 = UnityEngine.Rect::get_height(&uStack_148,0);
      puVar15 = &uStack_158;
      if (*(int *)(iVar7 + 0x94) != 0) {
        uVar18 = CONCAT44(iVar5,iVar5);
        iVar8 = iStack_180 * 0x20 + -0x20;
        uVar19 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
        iVar5 = 0;
        uVar20 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        uVar18 = FloatVectorAdd(uVar18,uVar19,2);
        uVar19 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        uVar18 = FloatVectorSub(uVar18,uVar19,2,0x20);
        do {
          func_0x00e97d5c(&uStack_138,0x14);
          iVar8 = (*(code *)*puStack_134)(uStack_138);
          if (iVar8 <= iVar5) {
            puVar6 = *(undefined4 **)(iVar7 + 0x94);
            puVar15 = *(undefined4 **)(iVar7 + 0x98);
            iVar5 = ConvertToUIIndex(iVar7,*(undefined1 *)(iVar7 + 0xa0));
            iVar9 = iVar7;
            if (puVar6 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_138,0x1f,puVar6);
              iVar8 = (*(code *)*puStack_134)(uStack_138,iVar5);
              if (iVar8 != 0) {
                UIImage::get_Rect(&uStack_178,iVar8,0);
                if (puVar15 != (undefined4 *)0x0) {
                  uStack_190 = uStack_16c;
                  uStack_18c = 0;
                  UIImage::set_Rect(puVar15,uStack_178,uStack_174,uStack_170);
                  return;
                }
              }
            }
            break;
          }
          iVar9 = iVar7;
          puVar15 = &uStack_138;
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_138,0x1f);
          iVar8 = (*(code *)*puStack_134)(uStack_138,iVar5);
          uStack_17c = UnityEngine.Rect::get_x(&uStack_148,0);
          uVar12 = UnityEngine.Rect::get_height(&uStack_148,0);
          uVar19 = FloatVectorMult(CONCAT44(uVar12,uVar12),0xbf000000bf000000,2,0x20);
          uVar19 = FloatVectorAdd(uVar18,uVar19,2);
          uVar12 = UnityEngine.Rect::get_width(&uStack_148,0);
          uStack_190 = UnityEngine.Rect::get_height(&uStack_148,0);
          uStack_18c = 0;
          uStack_168 = uVar4;
          uStack_164 = uVar11;
          uStack_160 = uVar16;
          uStack_15c = uVar17;
          UnityEngine.Rect::_ctor(&uStack_168,uStack_17c,(int)uVar19,uVar12);
          iVar9 = 0;
          puVar15 = (undefined4 *)0x0;
          puVar6 = &uStack_138;
          if (iVar8 == 0) break;
          uStack_190 = uStack_15c;
          uStack_18c = 0;
          UIImage::set_Rect(iVar8,uStack_168,uStack_164,uStack_160);
          iVar9 = iVar7;
          if (*(int *)(iVar7 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_138,0x1f);
          iVar8 = (*(code *)*puStack_134)(uStack_138,iVar5);
          puVar15 = &uStack_138;
          if (iVar8 == 0) break;
          uVar18 = FloatVectorAdd(uVar18,0x4200000042000000,2);
          UIControl::set_Visible(iVar8,iVar5 < iStack_180,0);
          iVar5 = iVar5 + 1;
        } while (*(int *)(iVar7 + 0x94) != 0);
      }
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_194 = 0x1cdfcb;
  pppiStack_1a8 = (int ***)puVar6;
  iStack_1a4 = iVar5;
  iStack_1a0 = iVar9;
  puStack_19c = puVar15;
  pppiStack_198 = &ppiStack_dc;
  if (*(int *)(iVar7 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar7 + 0x60),0);
    if (*(int *)(iVar7 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar7 + 0x5c),0);
      if (*(int *)(iVar7 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar7 + 100),0);
        if (*(int *)(iVar7 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar7 + 0x68),0);
          if (*(int *)(iVar7 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar7 + 0x6c),0);
            if (*(int *)(iVar7 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar7 + 0xc0),0);
              if (*(int *)(iVar7 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar7 + 0xc4),0);
                iVar5 = *(int *)(iVar7 + 0xac);
                if (iVar5 != 0) {
                  for (uVar14 = 0; (int)uVar14 < (int)*(uint *)(iVar5 + 0xc); uVar14 = uVar14 + 1) {
                    if (*(uint *)(iVar5 + 0xc) <= uVar14) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar8 = *(int *)(iVar5 + 0x10 + uVar14 * 4);
                    if (iVar8 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar8,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar5 = iStack_1a4;
  iVar8 = iStack_1a0;
  if (*(int *)(iVar7 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_1a0,0x1f);
    (*(code *)*puStack_19c)(iStack_1a0);
    return;
  }
  uVar18 = func_0x00e899f0(iVar7,0);
  iVar7 = (int)((ulonglong)uVar18 >> 0x20);
  iStack_1a4 = 0x8927f;
  iStack_1b0 = iVar5;
  iStack_1ac = iVar8;
  pppiStack_1a8 = (int ***)&pppiStack_198;
  if ((iVar7 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar7,(int)uVar18), *(int *)((int)uVar18 + 0x3c) == 0)) {
    iVar5 = func_0x00e899f0();
    UIControl::set_Visible(iVar5,1,0);
    *(undefined1 *)(iVar5 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_1b8,0x16);
  (*(code *)*puStack_1b4)(uStack_1b8,iVar7);
  return;
}



// void CreateRoomUI__ResetUIStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c9798

void CreateRoomUI::ResetUIStage(undefined4 *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 extraout_s1;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  int iStack_190;
  int iStack_18c;
  int **ppiStack_188;
  int iStack_184;
  int iStack_180;
  undefined4 *puStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  int aiStack_c8 [4];
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar11 = 0x141e2cc;
  puStack_98 = param_1;
  if (cRam0141e2cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(899);
    *(undefined4 *)PTR_DAT_0127efdc = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e2cc = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puStack_40 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_48 = 0;
  puVar12 = param_1;
  uStack_34 = uStack_44;
  puStack_30 = puStack_40;
  uStack_2c = uStack_3c;
  if (param_1[0x24] != 0) {
    UISliderNetStage::Clear(param_1[0x24],0);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar11 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_8c = *(int *)(iVar11 + 0x24);
      param_1[0x27] = 0;
      puVar2 = PTR_DAT_0127cb44;
      if (param_1[0x34] == 2) {
        iVar11 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        piVar7 = (int *)(*(int *)(iVar11 + 0x50) + 0x60);
        iVar11 = *piVar7;
      }
      else {
        iVar11 = *(int *)PTR_DAT_0127cb44;
        if (param_1[0x34] == 1) {
          if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          piVar7 = (int *)(*(int *)(iVar11 + 0x50) + 100);
          iVar11 = *piVar7;
        }
        else {
          if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          piVar7 = (int *)(*(int *)(iVar11 + 0x50) + 0x5c);
          iVar11 = *piVar7;
        }
      }
      param_1[0x27] = iVar11;
      puVar2 = PTR_DAT_0127d3a0;
      iStack_94 = *piVar7;
      if (0 < iStack_94) {
        iVar11 = 0;
        puStack_9c = (undefined4 *)PTR_DAT_0127efdc;
        piStack_a0 = (int *)PTR_DAT_0127cb44;
        piStack_a8 = (int *)PTR_DAT_0127cb14;
        piStack_a4 = (int *)PTR_DAT_0127ccd8;
        do {
          iVar4 = func_0x00e919f4(*puStack_9c);
          UISliderNetStage.UIStageIcon::_ctor(iVar4,0);
          iVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(iVar5,0);
          puVar12 = param_1;
          if (iVar4 == 0) goto LAB_001cdd18;
          *(int *)(iVar4 + 0x44) = iVar5;
          puVar12 = (undefined4 *)param_1[0x34];
          iStack_90 = iVar11;
          iVar6 = ___modsi3(iVar11,param_1[0x27]);
          if (puVar12 == (undefined4 *)0x1) {
            if (iVar5 == 0) goto LAB_001cdd18;
            uVar3 = 4;
          }
          else if (puVar12 == (undefined4 *)0x2) {
            if (iVar5 == 0) goto LAB_001cdd18;
            uVar3 = 5;
          }
          else {
            if (iVar5 == 0) goto LAB_001cdd18;
            uVar3 = 6;
          }
          aiStack_c8[2] = 0;
          UIImage::AddObject(iVar5,iStack_8c,uVar3,iVar6);
          iVar11 = *(int *)(iVar4 + 0x44);
          puVar12 = (undefined4 *)0x0;
          if (iVar11 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_58,iVar11,0);
          aiStack_c8[2] = uStack_4c;
          aiStack_c8[3] = 0;
          UIImage::set_Rect(iVar11,uStack_58,uStack_54,uStack_50);
          iVar11 = func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(iVar11,0);
          *(int *)(iVar4 + 0x3c) = iVar11;
          puVar12 = (undefined4 *)0x0;
          if (iVar11 == 0) goto LAB_001cdd18;
          aiStack_c8[2] = 0;
          UIImage::AddObject(iVar11,iStack_8c,0,0x60);
          iVar11 = iStack_90;
          iVar5 = *(int *)(iVar4 + 0x3c);
          puVar12 = (undefined4 *)0x0;
          if (iVar5 == 0) goto LAB_001cdd18;
          UIImage::GetObjectRect(&uStack_68,iVar5,0);
          aiStack_c8[2] = uStack_5c;
          aiStack_c8[3] = 0;
          UIImage::set_Rect(iVar5,uStack_68,uStack_64,uStack_60);
          param_1 = puStack_98;
          *(undefined1 *)(iVar4 + 0x40) = 0;
          iVar5 = puStack_98[0x34];
          puVar12 = param_1;
          if (iVar5 == 1) {
            iVar5 = *piStack_a0;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *piStack_a0;
            }
            if (*(int *)(*(int *)(iVar5 + 0x50) + 0x50) <= iVar6) {
LAB_001cdace:
              iVar5 = param_1[0x34];
              goto LAB_001cdad2;
            }
            if (((*(byte *)(*piStack_a8 + 0xad) & 1) != 0) && (*(int *)(*piStack_a8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if (((iVar5 == 0) || (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 == 0)) ||
               (piVar7 = (int *)UserState::GetStageState(iVar5,0), piVar7 == (int *)0x0))
            goto LAB_001cdd18;
            if (*(char *)((int)piVar7 +
                         iVar6 * *(int *)(*piVar7 + 0x80) * *(int *)(piVar7[2] + 8) + 0x10) != '\0')
            goto LAB_001cdace;
LAB_001cdb00:
            *(undefined1 *)(iVar4 + 0x40) = 1;
          }
          else {
LAB_001cdad2:
            if (iVar5 == 9) {
              iVar5 = *piStack_a4;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *piStack_a4;
              }
              iVar5 = IsUnlockMapForVS(*(int *)(iVar5 + 0x50),iVar6,
                                       *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xb8));
              if (iVar5 != 1) goto LAB_001cdb00;
            }
          }
          UIControl::set_Id(iVar4,iVar6,0);
          if (*(int *)(iVar4 + 0x44) == 0) goto LAB_001cdd18;
          UIImage::get_Rect(&uStack_78,*(int *)(iVar4 + 0x44),0);
          aiStack_c8[2] = uStack_6c;
          aiStack_c8[3] = 0;
          UISliderNetStage.UIStageIcon::set_Rect(iVar4,uStack_78,uStack_74,uStack_70);
          func_0x00e97d5c(&uStack_28,0xe,iVar4);
          (*(code *)*uStack_24)(uStack_28);
          if (param_1[0x24] == 0) goto LAB_001cdd18;
          func_0x00e97d5c(&uStack_28,0x11);
          (*(code *)*uStack_24)(uStack_28,iVar4);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iStack_94);
      }
      puVar12 = param_1;
      if (iStack_8c != 0) {
        aiStack_c8[2] = 0x2c;
        aiStack_c8[3] = 0;
        UnitUI::GetModulePositionRect(&uStack_88,iStack_8c,0,0);
        uStack_38 = uStack_88;
        uStack_34 = uStack_84;
        puStack_30 = puStack_80;
        uStack_2c = uStack_7c;
        uVar3 = UnityEngine.Rect::get_x(&uStack_38,0);
        puVar12 = (undefined4 *)UnityEngine.Rect::get_y(&uStack_38,0);
        uVar8 = UnityEngine.Rect::get_width(&uStack_38,0);
        aiStack_c8[2] = UnityEngine.Rect::get_height(&uStack_38,0);
        aiStack_c8[3] = 0;
        UnityEngine.Rect::_ctor(&uStack_48,uVar3,puVar12,uVar8);
        if (param_1[0x24] != 0) {
          aiStack_c8[2] = uStack_3c;
          aiStack_c8[3] = 0;
          UISliderNetStage::SetClipRect(param_1[0x24],uStack_48,uStack_44,puStack_40);
          puVar13 = puStack_40;
          puVar12 = (undefined4 *)0x0;
          if (param_1[0x24] != 0) {
            uVar16 = FixedToFP(CONCAT44(iStack_94,iStack_94),0,0,0,0x20);
            aiStack_c8[2] = uStack_48;
            aiStack_c8[3] = uStack_44;
            puStack_b8 = puStack_40;
            uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1,uRam001cdd1c),2,0x20);
            uStack_b4 = uStack_3c;
            uStack_b0 = 0;
            UISliderNetStage::SetScroller(param_1[0x24],0,(int)uVar16,0x43340000);
            puVar12 = (undefined4 *)PTR_DAT_0127cb44;
            iVar11 = param_1[0x34];
            if (iVar11 == 9) {
              iVar11 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *puVar12;
              }
              iVar11 = *(int *)(iVar11 + 0x50);
              iVar5 = *(int *)(iVar11 + 0x60);
              iVar4 = *(int *)(iVar11 + 100);
              bVar1 = ((char)iVar4 + (char)iVar5 + (char)*(undefined4 *)(iVar11 + 0x5c)) - 1;
              *(byte *)(param_1 + 0x28) = bVar1;
              iVar11 = param_1[0x24];
              puVar12 = puVar13;
              if (iVar11 != 0) {
                uVar10 = ((uint)bVar1 - iVar5) - iVar4;
                goto LAB_001cdd0a;
              }
            }
            else if (iVar11 == 2) {
              bVar1 = *(byte *)(param_1 + 0x28);
              iVar11 = param_1[0x24];
              if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar11 != 0) {
                uVar10 = (uint)bVar1 - *(int *)(*(int *)(*puVar12 + 0x50) + 100);
                goto LAB_001cdd0a;
              }
            }
            else if (iVar11 == 1) {
              iVar11 = param_1[0x24];
              puVar12 = puVar13;
              if (iVar11 != 0) {
                uVar10 = (uint)*(byte *)(param_1 + 0x28);
                goto LAB_001cdd0a;
              }
            }
            else {
              bVar1 = *(byte *)(param_1 + 0x28);
              iVar11 = param_1[0x24];
              iVar4 = *(int *)PTR_DAT_0127cb44;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *puVar12;
              }
              if (iVar11 != 0) {
                uVar10 = ((uint)bVar1 - *(int *)(*(int *)(iVar4 + 0x50) + 0x60)) -
                         *(int *)(*(int *)(iVar4 + 0x50) + 100);
LAB_001cdd0a:
                UISliderNetStage::SetSelection(iVar11,uVar10,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001cdd18:
  iVar4 = func_0x00e899f0();
  aiStack_c8[1] = 0x1cdd1d;
  iVar11 = 0x141e2d4;
  aiStack_c8[0] = (int)register0x00000054 + -8;
  if (cRam0141e2d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141e2d4 = '\x01';
  }
  uVar3 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_128 = 0;
  uStack_124 = uVar8;
  uStack_120 = uVar14;
  uStack_11c = uVar15;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar11 = *(int *)(iVar5 + 0x1c);
  }
  iVar6 = iVar4;
  puVar13 = &uStack_128;
  if (iVar5 != 0 && iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar12 = (undefined4 *)PTR_DAT_0127cb44;
    iVar5 = *(int *)(iVar11 + 0x24);
    if (*(int *)(iVar4 + 0xd0) == 2) {
      iVar11 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *puVar12;
      }
      piVar7 = (int *)(*(int *)(iVar11 + 0x50) + 0x60);
    }
    else {
      iVar11 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar4 + 0xd0) == 1) {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *puVar12;
        }
        piVar7 = (int *)(*(int *)(iVar11 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *puVar12;
        }
        piVar7 = (int *)(*(int *)(iVar11 + 0x50) + 0x5c);
      }
    }
    iVar11 = 0;
    if (iVar5 != 0) {
      iStack_160 = *piVar7;
      uStack_170 = 0x5f;
      uStack_16c = 0;
      UnitUI::GetModulePositionRect(&uStack_138,iVar5,0,0);
      uStack_128 = uStack_138;
      uStack_124 = uStack_134;
      uStack_120 = uStack_130;
      uStack_11c = uStack_12c;
      iVar11 = UnityEngine.Rect::get_y(&uStack_128,0);
      uVar9 = UnityEngine.Rect::get_height(&uStack_128,0);
      puVar12 = &uStack_138;
      if (*(int *)(iVar4 + 0x94) != 0) {
        uVar16 = CONCAT44(iVar11,iVar11);
        iVar5 = iStack_160 * 0x20 + -0x20;
        uVar17 = FloatVectorMult(CONCAT44(uVar9,uVar9),0x3f0000003f000000,2,0x20);
        iVar11 = 0;
        uVar18 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar16 = FloatVectorAdd(uVar16,uVar17,2);
        uVar17 = FloatVectorMult(uVar18,0x3f0000003f000000,2,0x20);
        uVar16 = FloatVectorSub(uVar16,uVar17,2,0x20);
        do {
          func_0x00e97d5c(&uStack_118,0x14);
          iVar5 = (*(code *)*puStack_114)(uStack_118);
          if (iVar5 <= iVar11) {
            puVar13 = *(undefined4 **)(iVar4 + 0x94);
            puVar12 = *(undefined4 **)(iVar4 + 0x98);
            iVar11 = ConvertToUIIndex(iVar4,*(undefined1 *)(iVar4 + 0xa0));
            iVar6 = iVar4;
            if (puVar13 != (undefined4 *)0x0) {
              func_0x00e97d5c(&uStack_118,0x1f,puVar13);
              iVar5 = (*(code *)*puStack_114)(uStack_118,iVar11);
              if (iVar5 != 0) {
                UIImage::get_Rect(&uStack_158,iVar5,0);
                if (puVar12 != (undefined4 *)0x0) {
                  uStack_170 = uStack_14c;
                  uStack_16c = 0;
                  UIImage::set_Rect(puVar12,uStack_158,uStack_154,uStack_150);
                  return;
                }
              }
            }
            break;
          }
          iVar6 = iVar4;
          puVar12 = &uStack_118;
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_118,0x1f);
          iVar5 = (*(code *)*puStack_114)(uStack_118,iVar11);
          uStack_15c = UnityEngine.Rect::get_x(&uStack_128,0);
          uVar9 = UnityEngine.Rect::get_height(&uStack_128,0);
          uVar17 = FloatVectorMult(CONCAT44(uVar9,uVar9),0xbf000000bf000000,2,0x20);
          uVar17 = FloatVectorAdd(uVar16,uVar17,2);
          uVar9 = UnityEngine.Rect::get_width(&uStack_128,0);
          uStack_170 = UnityEngine.Rect::get_height(&uStack_128,0);
          uStack_16c = 0;
          uStack_148 = uVar3;
          uStack_144 = uVar8;
          uStack_140 = uVar14;
          uStack_13c = uVar15;
          UnityEngine.Rect::_ctor(&uStack_148,uStack_15c,(int)uVar17,uVar9);
          iVar6 = 0;
          puVar12 = (undefined4 *)0x0;
          puVar13 = &uStack_118;
          if (iVar5 == 0) break;
          uStack_170 = uStack_13c;
          uStack_16c = 0;
          UIImage::set_Rect(iVar5,uStack_148,uStack_144,uStack_140);
          iVar6 = iVar4;
          if (*(int *)(iVar4 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_118,0x1f);
          iVar5 = (*(code *)*puStack_114)(uStack_118,iVar11);
          puVar12 = &uStack_118;
          if (iVar5 == 0) break;
          uVar16 = FloatVectorAdd(uVar16,0x4200000042000000,2);
          UIControl::set_Visible(iVar5,iVar11 < iStack_160,0);
          iVar11 = iVar11 + 1;
        } while (*(int *)(iVar4 + 0x94) != 0);
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_174 = 0x1cdfcb;
  ppiStack_188 = (int **)puVar13;
  iStack_184 = iVar11;
  iStack_180 = iVar6;
  puStack_17c = puVar12;
  piStack_178 = aiStack_c8;
  if (*(int *)(iVar4 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar4 + 0x60),0);
    if (*(int *)(iVar4 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar4 + 0x5c),0);
      if (*(int *)(iVar4 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar4 + 100),0);
        if (*(int *)(iVar4 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar4 + 0x68),0);
          if (*(int *)(iVar4 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar4 + 0x6c),0);
            if (*(int *)(iVar4 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar4 + 0xc0),0);
              if (*(int *)(iVar4 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar4 + 0xc4),0);
                iVar11 = *(int *)(iVar4 + 0xac);
                if (iVar11 != 0) {
                  for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar11 + 0xc); uVar10 = uVar10 + 1)
                  {
                    if (*(uint *)(iVar11 + 0xc) <= uVar10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar5 = *(int *)(iVar11 + 0x10 + uVar10 * 4);
                    if (iVar5 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar5,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar11 = iStack_184;
  iVar5 = iStack_180;
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_180,0x1f);
    (*(code *)*puStack_17c)(iStack_180);
    return;
  }
  uVar16 = func_0x00e899f0(iVar4,0);
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  iStack_184 = 0x8927f;
  iStack_190 = iVar11;
  iStack_18c = iVar5;
  ppiStack_188 = &piStack_178;
  if ((iVar4 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar4,(int)uVar16), *(int *)((int)uVar16 + 0x3c) == 0)) {
    iVar11 = func_0x00e899f0();
    UIControl::set_Visible(iVar11,1,0);
    *(undefined1 *)(iVar11 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_198,0x16);
  (*(code *)*puStack_194)(uStack_198,iVar4);
  return;
}



// void CreateRoomUI__ResetPageNav (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c9d20

void CreateRoomUI::ResetPageNav(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong *unaff_r6;
  longlong *plVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 **ppuStack_c8;
  int iStack_c4;
  int iStack_c0;
  longlong *plStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  iVar6 = 0x141e2d4;
  if (cRam0141e2d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar1;
    cRam0141e2d4 = '\x01';
  }
  uVar1 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar7 << 0x20;
  uStack_60 = CONCAT44(uVar10,uVar9);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0x1c);
  }
  iVar5 = param_1;
  plVar8 = &lStack_68;
  if (iVar2 != 0 && iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (longlong *)PTR_DAT_0127cb44;
    iVar2 = *(int *)(iVar6 + 0x24);
    if (*(int *)(param_1 + 0xd0) == 2) {
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)unaff_r6;
      }
      piVar3 = (int *)(*(int *)(iVar6 + 0x50) + 0x60);
    }
    else {
      iVar6 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(param_1 + 0xd0) == 1) {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)unaff_r6;
        }
        piVar3 = (int *)(*(int *)(iVar6 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)unaff_r6;
        }
        piVar3 = (int *)(*(int *)(iVar6 + 0x50) + 0x5c);
      }
    }
    iVar6 = 0;
    if (iVar2 != 0) {
      iStack_a0 = *piVar3;
      uStack_b0 = 0x5f;
      uStack_ac = 0;
      UnitUI::GetModulePositionRect(&lStack_78,iVar2,0,0);
      lStack_68 = lStack_78;
      uStack_60 = uStack_70;
      iVar6 = UnityEngine.Rect::get_y(&lStack_68,0);
      uVar4 = UnityEngine.Rect::get_height(&lStack_68,0);
      unaff_r6 = &lStack_78;
      if (*(int *)(param_1 + 0x94) != 0) {
        uVar11 = CONCAT44(iVar6,iVar6);
        iVar2 = iStack_a0 * 0x20 + -0x20;
        uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
        iVar6 = 0;
        uVar13 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
        uVar11 = FloatVectorAdd(uVar11,uVar12,2);
        uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
        uVar11 = FloatVectorSub(uVar11,uVar12,2,0x20);
        do {
          func_0x00e97d5c(&uStack_58,0x14);
          iVar2 = (*(code *)*puStack_54)(uStack_58);
          if (iVar2 <= iVar6) {
            plVar8 = *(longlong **)(param_1 + 0x94);
            unaff_r6 = *(longlong **)(param_1 + 0x98);
            iVar6 = ConvertToUIIndex(param_1,*(undefined1 *)(param_1 + 0xa0));
            iVar5 = param_1;
            if (plVar8 != (longlong *)0x0) {
              func_0x00e97d5c(&uStack_58,0x1f,plVar8);
              iVar2 = (*(code *)*puStack_54)(uStack_58,iVar6);
              if ((iVar2 != 0) &&
                 (UIImage::get_Rect(&uStack_98,iVar2,0), unaff_r6 != (longlong *)0x0)) {
                uStack_b0 = uStack_8c;
                uStack_ac = 0;
                UIImage::set_Rect(unaff_r6,uStack_98,uStack_94,uStack_90);
                return;
              }
            }
            break;
          }
          iVar5 = param_1;
          unaff_r6 = (longlong *)&uStack_58;
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar6);
          uStack_9c = UnityEngine.Rect::get_x(&lStack_68,0);
          uVar4 = UnityEngine.Rect::get_height(&lStack_68,0);
          uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),0xbf000000bf000000,2,0x20);
          uVar12 = FloatVectorAdd(uVar11,uVar12,2);
          uVar4 = UnityEngine.Rect::get_width(&lStack_68,0);
          uStack_b0 = UnityEngine.Rect::get_height(&lStack_68,0);
          uStack_ac = 0;
          uStack_88 = uVar1;
          uStack_84 = uVar7;
          uStack_80 = uVar9;
          uStack_7c = uVar10;
          UnityEngine.Rect::_ctor(&uStack_88,uStack_9c,(int)uVar12,uVar4);
          iVar5 = 0;
          unaff_r6 = (longlong *)0x0;
          plVar8 = (longlong *)&uStack_58;
          if (iVar2 == 0) break;
          uStack_b0 = uStack_7c;
          uStack_ac = 0;
          UIImage::set_Rect(iVar2,uStack_88,uStack_84,uStack_80);
          iVar5 = param_1;
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar6);
          unaff_r6 = (longlong *)&uStack_58;
          if (iVar2 == 0) break;
          uVar11 = FloatVectorAdd(uVar11,0x4200000042000000,2);
          UIControl::set_Visible(iVar2,iVar6 < iStack_a0,0);
          iVar6 = iVar6 + 1;
        } while (*(int *)(param_1 + 0x94) != 0);
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_b4 = 0x1cdfcb;
  ppuStack_c8 = (undefined1 **)plVar8;
  iStack_c4 = iVar6;
  iStack_c0 = iVar5;
  plStack_bc = unaff_r6;
  puStack_b8 = auStack_50 + 0x48;
  if (*(int *)(iVar2 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar2 + 0x60),0);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar2 + 0x5c),0);
      if (*(int *)(iVar2 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar2 + 100),0);
        if (*(int *)(iVar2 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar2 + 0x68),0);
          if (*(int *)(iVar2 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar2 + 0x6c),0);
            if (*(int *)(iVar2 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar2 + 0xc0),0);
              if (*(int *)(iVar2 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar2 + 0xc4),0);
                iVar6 = *(int *)(iVar2 + 0xac);
                if (iVar6 != 0) {
                  for (uVar7 = 0; (int)uVar7 < (int)*(uint *)(iVar6 + 0xc); uVar7 = uVar7 + 1) {
                    if (*(uint *)(iVar6 + 0xc) <= uVar7) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar5 = *(int *)(iVar6 + 0x10 + uVar7 * 4);
                    if (iVar5 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar5,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar6 = iStack_c4;
  iVar5 = iStack_c0;
  if (*(int *)(iVar2 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_c0,0x1f);
    (**(code **)plStack_bc)(iStack_c0);
    return;
  }
  uVar11 = func_0x00e899f0(iVar2,0);
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  iStack_c4 = 0x8927f;
  iStack_d0 = iVar6;
  iStack_cc = iVar5;
  ppuStack_c8 = &puStack_b8;
  if ((iVar2 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar2,(int)uVar11), *(int *)((int)uVar11 + 0x3c) == 0)) {
    iVar6 = func_0x00e899f0();
    UIControl::set_Visible(iVar6,1,0);
    *(undefined1 *)(iVar6 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_d8,0x16);
  (*(code *)*puStack_d4)(uStack_d8,iVar2);
  return;
}



// void CreateRoomUI__Clear (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1c9fcc

void CreateRoomUI::Clear(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 *unaff_r6;
  undefined8 uVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [8];
  
  if (*(int *)(param_1 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(param_1 + 0x60),0);
    if (*(int *)(param_1 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(param_1 + 0x5c),0);
      if (*(int *)(param_1 + 100) != 0) {
        UIComboBox::Clear(*(int *)(param_1 + 100),0);
        if (*(int *)(param_1 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(param_1 + 0x68),0);
          if (*(int *)(param_1 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(param_1 + 0x6c),0);
            if (*(int *)(param_1 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(param_1 + 0xc0),0);
              if (*(int *)(param_1 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(param_1 + 0xc4),0);
                iVar3 = *(int *)(param_1 + 0xac);
                if (iVar3 != 0) {
                  uVar2 = 0;
                  while( true ) {
                    if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar2) break;
                    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar1 = *(int *)(iVar3 + 0x10 + uVar2 * 4);
                    if (iVar1 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar1,0);
                    uVar2 = uVar2 + 1;
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x00e97d5c(auStack_20 + 0x10,0x1f);
    (*(code *)*unaff_r6)(unaff_r5);
    return;
  }
  uVar4 = func_0x00e899f0(param_1,0);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar3 != 0) {
    UIMarquee.UINumIcon::SetParentEx(iVar3,(int)uVar4);
    if (*(int *)((int)uVar4 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,iVar3);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  UIControl::set_Visible(iVar3,1,0);
  *(undefined1 *)(iVar3 + 0x21) = 1;
  return;
}



// bool CreateRoomUI__IsUnlockMapForVS (CreateRoomUI_o* __this, int32_t mapId, System_Byte_array* maps, const MethodInfo* method);
// RVA 0x1ca074

int CreateRoomUI::IsUnlockMapForVS(undefined4 param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r2;
  uint uVar8;
  int iVar9;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  
  if (param_3 != 0) {
    uVar8 = 0;
    while( true ) {
      if ((int)*(uint *)(param_3 + 0xc) <= (int)uVar8) {
        return 0;
      }
      if (*(uint *)(param_3 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(byte *)(param_3 + 0x10 + uVar8) == param_2) break;
      uVar8 = uVar8 + 1;
    }
    return 1;
  }
  iVar4 = func_0x00e899f0();
  uStack_38 = param_2;
  if (cRam0141e2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e2d0 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  puVar1 = PTR_DAT_0127cb44;
  iVar6 = *(int *)(iVar4 + 0x90);
  if (iVar6 != 0) {
    iVar9 = 0;
    do {
      if (*(int *)(iVar6 + 0x3c) == 0) break;
      func_0x00e97d5c(&uStack_40,0x14);
      iVar6 = (*(code *)*puStack_3c)(uStack_40);
      if (iVar6 <= iVar9) {
        return iVar6;
      }
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      uVar5 = ___modsi3(iVar9,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5c));
      iVar7 = *(int *)(iVar4 + 0x90);
      iVar6 = extraout_r2;
      if (iVar7 != 0) {
        iVar6 = *(int *)(iVar7 + 0x3c);
      }
      if (iVar7 == 0 || iVar6 == 0) break;
      func_0x00e97d5c(&uStack_40,0x1f);
      iVar6 = (*(code *)*puStack_3c)(uStack_40,iVar9);
      if (*(int *)(iVar4 + 0xd0) == 9) {
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        iVar7 = IsUnlockMapForVS(*(int *)(iVar7 + 0x50),uVar5,
                                 *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xb8));
        if (iVar7 == 0) {
          if (iVar6 != 0) {
            uVar3 = 1;
            goto LAB_001ce1c2;
          }
          break;
        }
      }
      else {
        if (iVar6 == 0) break;
        uVar3 = 0;
LAB_001ce1c2:
        *(undefined1 *)(iVar6 + 0x40) = uVar3;
      }
      iVar6 = *(int *)(iVar4 + 0x90);
      iVar9 = iVar9 + 1;
    } while (iVar6 != 0);
  }
  iVar4 = func_0x00e899f0();
  return iVar4;
}



// void CreateRoomUI__ResetMapForVS (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1ca0b4

void CreateRoomUI::ResetMapForVS(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int extraout_r2;
  int iVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e2d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e2d0 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = *(int *)(param_1 + 0x90);
  if (iVar5 != 0) {
    iVar7 = 0;
    do {
      if (*(int *)(iVar5 + 0x3c) == 0) break;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 <= iVar7) {
        return;
      }
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar4 = ___modsi3(iVar7,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5c));
      iVar6 = *(int *)(param_1 + 0x90);
      iVar5 = extraout_r2;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || iVar5 == 0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar5 = (*(code *)*puStack_24)(uStack_28,iVar7);
      if (*(int *)(param_1 + 0xd0) == 9) {
        iVar6 = *(int *)puVar2;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        iVar6 = IsUnlockMapForVS(*(int *)(iVar6 + 0x50),uVar4,
                                 *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xb8));
        if (iVar6 == 0) {
          if (iVar5 != 0) {
            uVar3 = 1;
            goto LAB_001ce1c2;
          }
          break;
        }
      }
      else {
        if (iVar5 == 0) break;
        uVar3 = 0;
LAB_001ce1c2:
        *(undefined1 *)(iVar5 + 0x40) = uVar3;
      }
      iVar5 = *(int *)(param_1 + 0x90);
      iVar7 = iVar7 + 1;
    } while (iVar5 != 0);
  }
  func_0x00e899f0();
  return;
}



// uint8_t CreateRoomUI__ConvertToUIIndex (CreateRoomUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1ca1dc

uint CreateRoomUI::ConvertToUIIndex(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e2d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e2d8 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(param_1 + 0xd0) != 1) {
    if (*(int *)(param_1 + 0xd0) == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = param_2 - *(int *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = (param_2 - *(int *)(*(int *)(iVar3 + 0x50) + 100)) -
                *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return param_2 & 0xff;
}



// uint8_t CreateRoomUI__ConvertToStageIndex (CreateRoomUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1ca270

uint CreateRoomUI::ConvertToStageIndex(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e2dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e2dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(param_1 + 0xd0) != 1) {
    if (*(int *)(param_1 + 0xd0) == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = param_2 + *(int *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      param_2 = *(int *)(*(int *)(iVar3 + 0x50) + 100) + param_2 +
                *(int *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return param_2 & 0xff;
}



// void CreateRoomUI__ResetUIWinValueCmb (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1ca304

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * CreateRoomUI::ResetUIWinValueCmb(undefined4 *param_1,int param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *unaff_r6;
  undefined4 *puVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_1e0 [4];
  int iStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined *puStack_1bc;
  int iStack_1b8;
  undefined4 ***pppuStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  int **ppiStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_120;
  int iStack_11c;
  uint uStack_118;
  int iStack_114;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int aiStack_f8 [3];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_d0;
  int iStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined4 *puStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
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
  
  puVar9 = (undefined4 *)0x141e2fc;
  uStack_d0 = param_3;
  iStack_cc = param_2;
  if (cRam0141e2fc == '\0') {
    uVar4 = func_0x00e8e7f8(0x385);
    *(undefined4 *)PTR_DAT_0127ef98 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
    cRam0141e2fc = '\x01';
  }
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_40;
  uStack_40 = 0;
  uStack_50 = 0;
  puVar7 = param_1;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  if (param_1[0x1b] != 0) {
    UIComboBox::Clear(param_1[0x1b],0);
    iVar5 = Res2DManager::GetInstance(0,0);
    if (iVar5 != 0) {
      puVar9 = *(undefined4 **)(iVar5 + 0x1c);
    }
    if (iVar5 != 0 && puVar9 != (undefined4 *)0x0) {
      if ((uint)puVar9[3] < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 != 0) {
        uVar6 = *(uint *)(param_2 + 0xc);
        unaff_r6 = (undefined4 *)puVar9[9];
        if (uVar6 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(uint *)(param_2 + 0xc);
        }
        if (uVar6 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r6 != (undefined4 *)0x0) {
          puVar9 = &uStack_60;
          aiStack_f8[2] = (int)*(byte *)(param_2 + 0x12);
          puStack_ec = (undefined4 *)0x0;
          UnitUI::GetModulePositionRect(puVar9,unaff_r6,0,*(undefined1 *)(param_2 + 0x11));
          uStack_40 = uStack_60;
          uStack_3c = uStack_5c;
          uStack_38 = uStack_58;
          uStack_34 = uStack_54;
          uVar4 = UnityEngine.Rect::get_y(puVar11,0);
          if (param_3 != 0) {
            unaff_d8 = CONCAT44(uVar4,uVar4);
            uVar4 = UnityEngine.Rect::get_height(&uStack_40,0);
            puVar11 = (undefined4 *)param_1[0x1b];
            uVar13 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
            uVar13 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar13,2,0x20);
            uVar13 = FloatVectorSub(unaff_d8,uVar13,2,0x20);
            puStack_c0 = unaff_r6;
            if (10.0 <= (float)uVar13) {
              puVar7 = &uStack_40;
              uStack_ac = UnityEngine.Rect::get_x(puVar7,0);
              iStack_b4 = UnityEngine.Rect::get_y(puVar7,0);
              puVar9 = (undefined4 *)UnityEngine.Rect::get_height(puVar7,0);
              puStack_b0 = (undefined4 *)UnityEngine.Rect::get_width(puVar7,0);
              uVar4 = UnityEngine.Rect::get_height(puVar7,0);
              unaff_r6 = param_1;
              if (puVar11 != (undefined4 *)0x0) {
                uVar12 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(param_3 + 0xc)),0,0,0,
                                   0x20);
                puStack_ec = (undefined4 *)0x0;
                uVar13 = FloatVectorMult(CONCAT44(puVar9,puVar9),uVar12,2,0x20);
                uVar13 = FloatVectorSub(CONCAT44(iStack_b4,iStack_b4),uVar13,2,0x20);
                uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar12,2,0x20);
                aiStack_f8[2] = (int)uVar12;
                UIComboBox::SetClipRect(aiStack_f8[2],puVar11,uStack_ac,(int)uVar13,puStack_b0);
LAB_001ce552:
                iStack_c4 = param_3 + 0x10;
                uVar6 = 0;
                puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                piStack_b8 = (int *)PTR_DAT_0127ccd8;
                puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                while( true ) {
                  puVar7 = (undefined4 *)0x0;
                  puVar9 = (undefined4 *)unaff_r6[0x1b];
                  if (*(int *)(param_3 + 0xc) <= (int)uVar6) break;
                  uStack_ac = uVar6;
                  puVar11 = (undefined4 *)func_0x00e919f4(*puStack_bc);
                  UIComboBox.UIItemIcon::_ctor(puVar11,puVar9,0);
                  if (puVar11 == (undefined4 *)0x0) goto LAB_001ce796;
                  uVar6 = *(uint *)(param_2 + 0xc);
                  iVar5 = puVar11[0xf];
                  if (uVar6 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar6 = *(uint *)(param_2 + 0xc);
                  }
                  if (uVar6 < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar9 = (undefined4 *)0x0;
                  if (iVar5 == 0) goto LAB_001ce796;
                  aiStack_f8[2] = 0;
                  UIImage::AddObject(iVar5,puStack_c0,*(undefined1 *)(param_2 + 0x11),
                                     *(undefined1 *)(param_2 + 0x13));
                  puVar9 = (undefined4 *)puVar11[0xf];
                  if (puVar9 == (undefined4 *)0x0) goto LAB_001ce796;
                  UIImage::GetObjectRect(&uStack_70,puVar9,0);
                  aiStack_f8[2] = uStack_64;
                  puStack_ec = (undefined4 *)0x0;
                  UIImage::set_Rect(puVar9,uStack_70,uStack_6c,uStack_68);
                  iStack_b4 = puVar11[0x10];
                  if (*(uint *)(param_3 + 0xc) <= uStack_ac) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar5 = *piStack_b8;
                  puStack_b0 = unaff_r6;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar5 = *piStack_b8;
                  }
                  if (puVar11[0xf] == 0) goto LAB_001ce796;
                  iVar5 = *(int *)(iVar5 + 0x50);
                  puVar9 = &uStack_80;
                  param_2 = *(int *)(iVar5 + 0xf4);
                  param_3 = *(uint *)(iVar5 + 0xf8);
                  puVar7 = *(undefined4 **)(iVar5 + 0xfc);
                  unaff_r6 = *(undefined4 **)(iVar5 + 0x100);
                  UIImage::get_Rect(puVar9,puVar11[0xf],0);
                  uStack_50 = uStack_80;
                  uStack_4c = uStack_7c;
                  uStack_48 = uStack_78;
                  uStack_44 = uStack_74;
                  uVar4 = UnityEngine.Rect::get_width(&uStack_50,0);
                  if (iStack_b4 == 0) goto LAB_001ce796;
                  uStack_e0 = 0;
                  aiStack_f8[2] = param_3;
                  puStack_ec = puVar7;
                  puStack_e8 = unaff_r6;
                  uStack_e4 = uVar4;
                  FrUIText::Set(uVar4,iStack_b4,*puStack_c8,
                                *(undefined4 *)(iStack_c4 + uStack_ac * 4),param_2);
                  if (puVar11[0x10] == 0) goto LAB_001ce796;
                  FrUIText::set_AlignStyle(puVar11[0x10],3,0);
                  param_2 = iStack_cc;
                  param_3 = uStack_d0;
                  if (puVar11[0xf] == 0) goto LAB_001ce796;
                  puVar9 = (undefined4 *)puVar11[0x10];
                  UIImage::get_Rect(&uStack_90,puVar11[0xf],0);
                  unaff_r6 = puStack_b0;
                  puVar7 = (undefined4 *)0x0;
                  if (puVar9 == (undefined4 *)0x0) goto LAB_001ce796;
                  aiStack_f8[2] = uStack_84;
                  puStack_ec = (undefined4 *)0x0;
                  FrUIText::set_Rect(puVar9,uStack_90,uStack_8c,uStack_88);
                  iVar5 = unaff_r6[0x1a];
                  if (iVar5 == 0) goto LAB_001ce796;
                  aiStack_f8[2] = *(uint *)(iVar5 + 0x68);
                  puStack_ec = (undefined4 *)0x0;
                  UIComboBox.UIItemIcon::SetClip
                            (puVar11,*(undefined4 *)(iVar5 + 0x5c),*(undefined4 *)(iVar5 + 0x60),
                             *(undefined4 *)(iVar5 + 100));
                  UIControl::set_Visible(puVar11,0,0);
                  UIControl::set_Enable(puVar11,0,0);
                  uStack_94 = 0;
                  uStack_98 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_98,0xc1700000,0,0);
                  puVar11[0x11] = uStack_98;
                  puVar11[0x12] = uStack_94;
                  if (puVar11[0xf] == 0) goto LAB_001ce796;
                  UIImage::get_Rect(&uStack_a8,puVar11[0xf],0);
                  aiStack_f8[2] = uStack_9c;
                  puStack_ec = (undefined4 *)0x0;
                  UIComboBox.UIItemIcon::set_Rect(puVar11,uStack_a8,uStack_a4,uStack_a0);
                  if (unaff_r6[0x1b] == 0) goto LAB_001ce796;
                  func_0x00e97d5c(&uStack_30,0x11);
                  (*(code *)*uStack_2c)(uStack_30,puVar11);
                  uVar6 = uStack_ac + 1;
                }
                if (puVar9 != (undefined4 *)0x0) {
                  piVar10 = (int *)UIComboBox::SetSelection(puVar9,0,0);
                  return piVar10;
                }
              }
            }
            else if (puVar11 != (undefined4 *)0x0) {
              UIComboBox::SetComboBox(puVar11,0,0);
              puVar11 = &uStack_40;
              iVar5 = param_1[0x1b];
              puStack_b0 = param_1;
              uStack_ac = UnityEngine.Rect::get_x(puVar11,0);
              puVar7 = (undefined4 *)UnityEngine.Rect::get_y(puVar11,0);
              puVar9 = (undefined4 *)UnityEngine.Rect::get_height(puVar11,0);
              iStack_b4 = UnityEngine.Rect::get_width(puVar11,0);
              uVar4 = UnityEngine.Rect::get_height(puVar11,0);
              unaff_r6 = (undefined4 *)0x0;
              if (iVar5 != 0) {
                uVar13 = FloatVectorAdd(CONCAT44(puVar7,puVar7),CONCAT44(puVar9,puVar9),2);
                puStack_ec = (undefined4 *)0x0;
                uVar12 = FixedToFP(CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                            *(undefined4 *)(param_3 + 0xc)),0,0,0,0x20);
                uVar12 = FloatVectorMult(CONCAT44(uVar4,uVar4),uVar12,2,0x20);
                aiStack_f8[2] = (int)uVar12;
                UIComboBox::SetClipRect(aiStack_f8[2],iVar5,uStack_ac,(int)uVar13,iStack_b4);
                unaff_r6 = puStack_b0;
                goto LAB_001ce552;
              }
            }
          }
        }
      }
    }
  }
LAB_001ce796:
  iVar5 = func_0x00e899f0();
  aiStack_f8[1] = 0x1ce79b;
  puStack_100 = puVar9;
  puStack_fc = puVar7;
  aiStack_f8[0] = (int)register0x00000054 + -8;
  if (cRam0141e300 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141e300 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 != 0) && (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 != 0)) {
    iVar8 = GameMode::IsCoopMode(iVar8,*(undefined4 *)(iVar5 + 0xd0),0);
    if (iVar8 != 1) {
      bVar3 = 8;
LAB_001ce81e:
      return (int *)(uint)bVar3;
    }
    if (*(int *)(iVar5 + 100) != 0) {
      cVar2 = UIComboBox::GetSelectIndex(*(int *)(iVar5 + 100),0);
      bVar3 = cVar2 + 1;
      goto LAB_001ce81e;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_104 = 0x1ce827;
  uStack_110 = 0x141e300;
  puStack_120 = puVar11;
  iStack_11c = param_2;
  uStack_118 = param_3;
  iStack_114 = iVar5;
  puStack_10c = unaff_r6;
  piStack_108 = aiStack_f8;
  if (cRam0141e304 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    cRam0141e304 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = Lobby::GetInstance(0,0);
  if (iVar5 == 0) {
    uVar4 = 0x1ce94b;
    uVar13 = func_0x00e899f0();
  }
  else {
    Lobby::GetUserName(iVar5,0);
    uVar13 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(iVar8 + 0x3c));
    uVar4 = 0x1ce8cf;
  }
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  piVar10 = (int *)uVar13;
  pppuStack_1b4 = &ppiStack_13c;
  puStack_1ac = auStack_1e0;
  iStack_1b8 = _DAT_001cea88 + 0x1ce97e;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  iStack_1b0 = (_DAT_001cea8c | 1) + 0x1ce992;
  uStack_1a0 = unaff_d8;
  ppiStack_13c = &piStack_108;
  uStack_138 = uVar4;
  __Unwind_SjLj_Register(auStack_1d4);
  if (piVar10 != (int *)0x0) {
    iVar8 = *piVar10;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar8 + 0xa8)) &&
       (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001ce9f0;
    uStack_1d0 = 0xffffffff;
    func_0x00e89e94(&iStack_1dc,*(undefined4 *)(iVar8 + 0x18),iVar5);
    uStack_1d0 = 1;
    func_0x00e89b0c(iStack_1dc);
    uStack_1d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_1dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar10 = (int *)(iStack_1dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        iVar5 = *piVar10;
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_1dc + -0xc),auStack_1d8);
      }
    }
  }
  piVar10 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister(auStack_1d4);
  return piVar10;
}



// uint8_t CreateRoomUI__GetMaxPlayers (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1ca79c

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * CreateRoomUI::GetMaxPlayers(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int ***pppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  int **ppiStack_4c;
  undefined4 uStack_48;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e300 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e300 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
    iVar4 = GameMode::IsCoopMode(iVar4,*(undefined4 *)(param_1 + 0xd0),0);
    if (iVar4 != 1) {
      bVar3 = 8;
LAB_001ce81e:
      return (int *)(uint)bVar3;
    }
    if (*(int *)(param_1 + 100) != 0) {
      cVar2 = UIComboBox::GetSelectIndex(*(int *)(param_1 + 100),0);
      bVar3 = cVar2 + 1;
      goto LAB_001ce81e;
    }
  }
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x1ce827;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e304 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar5;
    uVar5 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar5;
    cRam0141e304 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) {
    uVar5 = 0x1ce94b;
    uVar8 = func_0x00e899f0();
  }
  else {
    Lobby::GetUserName(iVar6,0);
    uVar8 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(iVar4 + 0x3c));
    uVar5 = 0x1ce8cf;
  }
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = (int *)uVar8;
  pppiStack_c4 = &ppiStack_4c;
  puStack_bc = auStack_f0;
  iStack_c8 = _DAT_001cea88 + 0x1ce97e;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  iStack_c0 = (_DAT_001cea8c | 1) + 0x1ce992;
  ppiStack_4c = &piStack_18;
  uStack_48 = uVar5;
  __Unwind_SjLj_Register(auStack_e4);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
    goto LAB_001ce9f0;
    uStack_e0 = 0xffffffff;
    func_0x00e89e94(&iStack_ec,*(undefined4 *)(iVar6 + 0x18),iVar4);
    uStack_e0 = 1;
    func_0x00e89b0c(iStack_ec);
    uStack_e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ec + -0xc),auStack_e8);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister(auStack_e4);
  return piVar7;
}



// void CreateRoomUI__OnGUI (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1ca828

/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * CreateRoomUI::OnGUI(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  undefined1 **ppuStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [20];
  
  if (cRam0141e304 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar2;
    uVar2 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar2;
    cRam0141e304 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) {
    uVar2 = 0x1ce94b;
    uVar6 = func_0x00e899f0();
  }
  else {
    Lobby::GetUserName(iVar3,0);
    uVar6 = CONCAT44(*(undefined4 *)PTR_DAT_0127ee58,*(undefined4 *)(param_1 + 0x3c));
    uVar2 = 0x1ce8cf;
  }
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  piVar5 = (int *)uVar6;
  ppuStack_b4 = &puStack_3c;
  puStack_ac = auStack_e0;
  iStack_b8 = _DAT_001cea88 + 0x1ce97e;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_001cea8c | 1) + 0x1ce992;
  puStack_3c = auStack_34 + 0x2c;
  uStack_38 = uVar2;
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar5 != (int *)0x0) {
    iVar4 = *piVar5;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_001ce9f0;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(iVar4 + 0x18),iVar3);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_001ce9f0:
  __Unwind_SjLj_Unregister(auStack_d4);
  return piVar5;
}



// void CreateRoomUI__Draw (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1caa90

/* WARNING: Removing unreachable block (ram,0x000887b0) */

undefined4 CreateRoomUI::Draw(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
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
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c690;
  puStack_6c = auStack_d0;
  iStack_78 = iRam000887fc + 0x885e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00088800 | 1) + 0x885fc;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw(param_1,0);
  uStack_90 = 0xffffffff;
  iVar4 = UIControl::get_Visible(param_1,0);
  if (iVar4 == 1) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar2 = cRam0141c65c;
      iStack_168 = (iVar4 - extraout_r12 * extraout_r12) * 0x20;
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      iStack_148 = iRam00088aac + 0x8883e;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      iStack_140 = (uRam00088ab0 | 1) + 0x88850;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      if (cVar2 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(iStack_168);
      if (*(int *)(iStack_168 + 0x4c) == 0) {
LAB_00088a24:
        if (*(int *)(iStack_168 + 0x50) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (*(int *)(iStack_168 + 0x54) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        uVar3 = func_0x00e0bfa4(auStack_164);
        return uVar3;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_188,*(int *)(iStack_168 + 0x4c),*(undefined4 *)PTR_DAT_0127d2ac);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,*puStack_19c);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_188,*puStack_1a0);
        if (iVar4 != 0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (*(int *)(iStack_168 + 0x4c) != 0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return *(undefined4 *)(extraout_r2_00 + 0x11c);
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      iVar4 = func_0x0008a690(uVar3,*puStack_c0);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_c4 = iVar4;
      iVar4 = UIControl::get_Visible(iVar4,0);
      if (iVar4 != 0) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,iStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  uVar3 = func_0x00e0bfa4(auStack_94);
  return uVar3;
}



// bool CreateRoomUI__HandleInput (CreateRoomUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x1caa98

void CreateRoomUI::HandleInput(void)

{
  UIPanelX::HandleInput();
  return;
}



// void CreateRoomUI__ResetPassword (CreateRoomUI_o* __this, UISliderNum_o* num, const MethodInfo* method);
// RVA 0x1caacc

int CreateRoomUI::ResetPassword(longlong *param_1,int param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined4 uVar10;
  int iVar11;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  undefined4 uVar12;
  uint uVar13;
  longlong *plVar14;
  int iVar15;
  uint unaff_r5;
  longlong *unaff_r6;
  longlong *plVar16;
  longlong *unaff_r8;
  int unaff_r10;
  undefined4 uVar17;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  int iStack_250;
  int iStack_24c;
  int ***pppiStack_248;
  int iStack_244;
  int iStack_240;
  longlong *plStack_23c;
  undefined1 ***pppuStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int iStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  longlong lStack_1f8;
  undefined8 uStack_1f0;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  longlong *plStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  int iStack_1a0;
  int iStack_19c;
  longlong *plStack_198;
  int iStack_194;
  uint uStack_190;
  longlong *plStack_18c;
  undefined1 **ppuStack_188;
  undefined4 uStack_184;
  longlong *plStack_180;
  int iStack_17c;
  longlong *plStack_178;
  longlong *plStack_174;
  uint uStack_170;
  longlong *plStack_16c;
  undefined1 *puStack_168;
  undefined4 uStack_164;
  longlong *plStack_160;
  undefined4 uStack_15c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  longlong *plStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  longlong *plStack_10c;
  longlong lStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  undefined8 uStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  uVar3 = 0;
  uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar16 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar9 = &lStack_78;
  lStack_88 = (ulonglong)uVar13 << 0x20;
  uStack_80 = CONCAT44(plVar16,uVar17);
  lStack_98 = (ulonglong)uVar13 << 0x20;
  uStack_90 = CONCAT44(plVar16,uVar17);
  lStack_a8 = (ulonglong)uVar13 << 0x20;
  uStack_a0 = CONCAT44(plVar16,uVar17);
  lStack_b8 = (ulonglong)uVar13 << 0x20;
  uStack_b0 = CONCAT44(plVar16,uVar17);
  lStack_78 = (ulonglong)uVar13 << 0x20;
  uStack_70 = CONCAT44(plVar16,uVar17);
  iStack_128 = param_2;
  plStack_11c = param_1;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    unaff_r5 = *(uint *)(iVar5 + 0x1c);
  }
  plVar14 = param_1;
  if (iVar5 != 0 && unaff_r5 != 0) {
    iVar5 = extraout_r2;
    if (*(uint *)(unaff_r5 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar5 = extraout_r2_00;
    }
    unaff_r6 = *(longlong **)((int)param_1 + 0xac);
    if (unaff_r6 != (longlong *)0x0) {
      uStack_124 = *(undefined4 *)(unaff_r5 + 0x24);
      unaff_d10 = 0x3f0000003f000000;
      unaff_r5 = 0;
      do {
        plVar9 = &lStack_78;
        unaff_r8 = (longlong *)&uStack_68;
        unaff_r10 = 0;
        uVar6 = *(uint *)((int)unaff_r6 + 0xc);
        plVar14 = param_1;
        if ((int)uVar6 <= (int)unaff_r5) {
          if (*(int *)((int)param_1 + 0xa4) != 0) {
            plStack_160 = (longlong *)0x0;
            if ((char)param_1[0x19] == '\0') {
              uVar3 = 0x3a;
            }
            else {
              uVar3 = 0x3b;
            }
            iVar5 = UIImage::SetTexture(*(int *)((int)param_1 + 0xa4),uStack_124,0,uVar3);
            return iVar5;
          }
          break;
        }
        if ((char)param_1[0x19] == '\0') {
          if (uVar6 <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar5 = extraout_r2_02;
          }
          iVar7 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 == 0 || iVar5 == 0) break;
          func_0x00e97d5c(unaff_r8,0x1f);
          iVar7 = (*(code *)*puStack_64)(uStack_68,0);
          iVar5 = 0;
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 == 0 || iVar5 == 0) break;
          uVar12 = 10;
        }
        else {
          if (uVar6 <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar5 = extraout_r2_01;
          }
          iVar7 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 == 0 || iVar5 == 0) break;
          func_0x00e97d5c(unaff_r8,0x1f);
          iVar7 = (*(code *)*puStack_64)(uStack_68,0);
          iVar5 = 0;
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar7 + 0x3c);
          }
          if (iVar7 == 0 || iVar5 == 0) break;
          uVar12 = 0;
        }
        plStack_160 = (longlong *)0x0;
        UIImage::SetTexture(iVar5,uStack_124,1,uVar12);
        unaff_r6 = *(longlong **)((int)param_1 + 0xac);
        if (unaff_r6 == (longlong *)0x0) break;
        iVar5 = extraout_r2_03;
        if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_04;
        }
        iVar7 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
        if (iVar7 != 0) {
          iVar5 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar7 == 0 || iVar5 == 0) break;
        func_0x00e97d5c(unaff_r8,0x1f);
        uVar20 = (*(code *)*puStack_64)(uStack_68,0);
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        iVar7 = (int)uVar20;
        if (iVar7 != 0) {
          iVar5 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar7 == 0 || iVar5 == 0) break;
        UIImage::GetObjectRect(&lStack_c8,iVar5,0);
        lStack_78 = lStack_c8;
        uStack_70 = uStack_c0;
        unaff_r6 = *(longlong **)((int)param_1 + 0xac);
        if (unaff_r6 == (longlong *)0x0) break;
        iVar5 = extraout_r2_05;
        if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_06;
        }
        iVar7 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
        if (iVar7 != 0) {
          iVar5 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar7 == 0 || iVar5 == 0) break;
        func_0x00e97d5c(unaff_r8,0x1f);
        iVar5 = (*(code *)*puStack_64)(uStack_68,0);
        if (iVar5 != 0) {
          unaff_r6 = *(longlong **)(param_1 + 0x16);
        }
        if (iVar5 == 0 || unaff_r6 == (longlong *)0x0) break;
        iStack_120 = *(int *)(iVar5 + 0x3c);
        if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
        if (iVar5 == 0) break;
        UIImage::get_Rect(&lStack_d8,iVar5,0);
        lStack_88 = lStack_d8;
        uStack_80 = uStack_d0;
        plVar8 = (longlong *)UnityEngine.Rect::get_x(&lStack_88,0);
        unaff_r6 = *(longlong **)(plStack_11c + 0x16);
        plVar14 = plVar8;
        if (unaff_r6 == (longlong *)0x0) break;
        if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
        unaff_r8 = plVar8;
        if (iVar5 == 0) break;
        UIImage::get_Rect(&lStack_e8,iVar5,0);
        lStack_98 = lStack_e8;
        uStack_90 = uStack_e0;
        unaff_r10 = UnityEngine.Rect::get_width(&lStack_98,0);
        plVar9 = (longlong *)UnityEngine.Rect::get_width(plVar9,0);
        plVar14 = plStack_11c;
        unaff_r6 = *(longlong **)(plStack_11c + 0x16);
        if (unaff_r6 == (longlong *)0x0) break;
        if (*(uint *)((int)unaff_r6 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)((int)unaff_r6 + unaff_r5 * 4 + 0x10);
        if (iVar5 == 0) break;
        UIImage::get_Rect(&lStack_f8,iVar5,0);
        lStack_a8 = lStack_f8;
        uStack_a0 = uStack_f0;
        unaff_r6 = (longlong *)UnityEngine.Rect::get_y(&lStack_a8,0);
        plVar14 = *(longlong **)(plVar14 + 0x16);
        if (plVar14 == (longlong *)0x0) break;
        if (*(uint *)((int)plVar14 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)((int)plVar14 + unaff_r5 * 4 + 0x10);
        if (iVar5 == 0) break;
        UIImage::get_Rect(&lStack_108,iVar5,0);
        uVar20 = FloatVectorSub(CONCAT44(unaff_r10,unaff_r10),CONCAT44(plVar9,plVar9),2,0x20);
        lStack_b8 = lStack_108;
        uStack_b0 = uStack_100;
        unaff_d14 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        uVar12 = UnityEngine.Rect::get_height(&lStack_b8,0);
        plVar9 = &lStack_78;
        uVar10 = UnityEngine.Rect::get_height(plVar9,0);
        uVar20 = FloatVectorSub(CONCAT44(uVar12,uVar12),CONCAT44(uVar10,uVar10),2,0x20);
        unaff_d12 = FloatVectorAdd(CONCAT44(plVar8,plVar8),unaff_d14,2);
        uVar20 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
        unaff_d11 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),uVar20,2);
        unaff_r6 = (longlong *)UnityEngine.Rect::get_width(plVar9,0);
        plVar14 = (longlong *)UnityEngine.Rect::get_height(plVar9,0);
        unaff_r10 = 0;
        uStack_15c = 0;
        plStack_160 = plVar14;
        uStack_118 = uVar3;
        uStack_114 = uVar13;
        uStack_110 = uVar17;
        plStack_10c = plVar16;
        UnityEngine.Rect::_ctor(&uStack_118,(int)unaff_d12,(int)unaff_d11,unaff_r6);
        param_1 = plStack_11c;
        unaff_r8 = param_1;
        if (iStack_120 == 0) break;
        plStack_160 = plStack_10c;
        uStack_15c = 0;
        UIImage::set_Rect(iStack_120,uStack_118,uStack_114,uStack_110);
        iVar7 = *(int *)((int)param_1 + 0xac);
        plVar14 = (longlong *)0x0;
        unaff_r6 = param_1;
        if (iVar7 == 0) break;
        unaff_r8 = (longlong *)&uStack_68;
        iVar5 = extraout_r2_07;
        if (*(uint *)(iVar7 + 0xc) <= unaff_r5) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_08;
        }
        if (*(int *)(iVar7 + unaff_r5 * 4 + 0x10) != iStack_128) {
          plVar14 = *(longlong **)((int)param_1 + 0xac);
          if (plVar14 == (longlong *)0x0) break;
          if (*(uint *)((int)plVar14 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)((int)plVar14 + unaff_r5 * 4 + 0x10);
          if (iVar5 == 0) break;
          UISliderNum::SetSelection(iVar5,0,0);
          iVar5 = extraout_r2_09;
        }
        unaff_r6 = *(longlong **)((int)param_1 + 0xac);
        unaff_r5 = unaff_r5 + 1;
        plVar14 = param_1;
      } while (unaff_r6 != (longlong *)0x0);
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_164 = 0x1ceec3;
  if (*(char *)(iVar5 + 200) == '\0') {
    uVar6 = 0xffff;
LAB_001cef2e:
    return (int)(short)uVar6;
  }
  iVar15 = *(int *)(iVar5 + 0xac);
  uVar6 = unaff_r5;
  iVar7 = unaff_r10;
  plStack_180 = unaff_r8;
  iStack_17c = unaff_r10;
  plStack_178 = plVar9;
  plStack_174 = plVar14;
  uStack_170 = unaff_r5;
  plStack_16c = unaff_r6;
  puStack_168 = auStack_60 + 0x58;
  if (iVar15 != 0) {
    uVar6 = 0;
    if ((int)*(longlong **)(iVar15 + 0xc) < 1) goto LAB_001cef2e;
    iVar7 = 1;
    plVar9 = *(longlong **)(iVar15 + 0xc);
    while (iVar15 != 0) {
      unaff_r6 = (longlong *)((int)plVar9 + -1);
      if (*(longlong **)(iVar15 + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar15 + (int)plVar9 * 4 + 0xc);
      if (iVar11 == 0) break;
      iVar15 = UISliderNum::GetSelectedIndex(iVar11,0);
      uVar6 = iVar15 * iVar7 + uVar6;
      if ((int)unaff_r6 < 1) goto LAB_001cef2e;
      iVar7 = iVar7 * 10;
      plVar9 = unaff_r6;
      iVar15 = *(int *)(iVar5 + 0xac);
    }
  }
  iVar11 = func_0x00e899f0();
  uStack_184 = 0x1cef3b;
  uStack_190 = iVar15;
  plStack_18c = (longlong *)uVar6;
  ppuStack_188 = &puStack_168;
  if (cRam0141e308 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar12;
    cRam0141e308 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(iVar11 + 0xd0) == 2) {
    iVar15 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    cVar2 = (char)*(undefined4 *)(*(int *)(iVar15 + 0x50) + 100);
  }
  else if (*(int *)(iVar11 + 0xd0) == 1) {
    cVar2 = '\0';
  }
  else {
    iVar15 = *(int *)PTR_DAT_0127cb44;
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar1;
    }
    cVar2 = (char)*(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x60) +
            (char)*(undefined4 *)(*(int *)(iVar15 + 0x50) + 100);
  }
  *(char *)(iVar11 + 0xa0) = cVar2;
  ResetUIStage(iVar11);
  iStack_194 = uStack_190;
  uStack_190 = (uint)plStack_18c;
  iVar15 = 0x141e2d4;
  uStack_1d0 = uVar3;
  uStack_1cc = uVar13;
  uStack_1c8 = uVar17;
  plStack_1c4 = plVar16;
  uStack_1c0 = unaff_d10;
  uStack_1b8 = unaff_d11;
  uStack_1b0 = unaff_d12;
  uStack_1a8 = unaff_d14;
  iStack_1a0 = iVar5;
  iStack_19c = iVar7;
  plStack_198 = plVar9;
  plStack_18c = unaff_r6;
  if (cRam0141e2d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141e2d4 = '\x01';
  }
  uVar3 = 0;
  uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1e8 = (ulonglong)uVar13 << 0x20;
  uStack_1e0 = CONCAT44(uVar12,uVar17);
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar15 = *(int *)(iVar5 + 0x1c);
  }
  iVar7 = iVar11;
  plVar16 = &lStack_1e8;
  if (iVar5 != 0 && iVar15 != 0) {
    if (*(uint *)(iVar15 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (longlong *)PTR_DAT_0127cb44;
    iVar5 = *(int *)(iVar15 + 0x24);
    if (*(int *)(iVar11 + 0xd0) == 2) {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)unaff_r6;
      }
      piVar4 = (int *)(*(int *)(iVar15 + 0x50) + 0x60);
    }
    else {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar11 + 0xd0) == 1) {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r6;
        }
        piVar4 = (int *)(*(int *)(iVar15 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)unaff_r6;
        }
        piVar4 = (int *)(*(int *)(iVar15 + 0x50) + 0x5c);
      }
    }
    iVar15 = 0;
    if (iVar5 != 0) {
      iStack_220 = *piVar4;
      uStack_230 = 0x5f;
      uStack_22c = 0;
      UnitUI::GetModulePositionRect(&lStack_1f8,iVar5,0,0);
      lStack_1e8 = lStack_1f8;
      uStack_1e0 = uStack_1f0;
      iVar15 = UnityEngine.Rect::get_y(&lStack_1e8,0);
      uVar10 = UnityEngine.Rect::get_height(&lStack_1e8,0);
      unaff_r6 = &lStack_1f8;
      if (*(int *)(iVar11 + 0x94) != 0) {
        uVar20 = CONCAT44(iVar15,iVar15);
        iVar5 = iStack_220 * 0x20 + -0x20;
        uVar18 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
        iVar15 = 0;
        uVar19 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        uVar20 = FloatVectorAdd(uVar20,uVar18,2);
        uVar18 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
        uVar20 = FloatVectorSub(uVar20,uVar18,2,0x20);
        do {
          func_0x00e97d5c(&uStack_1d8,0x14);
          iVar5 = (*(code *)*puStack_1d4)(uStack_1d8);
          if (iVar5 <= iVar15) {
            plVar16 = *(longlong **)(iVar11 + 0x94);
            unaff_r6 = *(longlong **)(iVar11 + 0x98);
            iVar15 = ConvertToUIIndex(iVar11,*(undefined1 *)(iVar11 + 0xa0));
            iVar7 = iVar11;
            if (plVar16 != (longlong *)0x0) {
              func_0x00e97d5c(&uStack_1d8,0x1f,plVar16);
              iVar5 = (*(code *)*puStack_1d4)(uStack_1d8,iVar15);
              if ((iVar5 != 0) &&
                 (UIImage::get_Rect(&uStack_218,iVar5,0), unaff_r6 != (longlong *)0x0)) {
                uStack_230 = uStack_20c;
                uStack_22c = 0;
                iVar5 = UIImage::set_Rect(unaff_r6,uStack_218,uStack_214,uStack_210);
                return iVar5;
              }
            }
            break;
          }
          iVar7 = iVar11;
          unaff_r6 = (longlong *)&uStack_1d8;
          if (*(int *)(iVar11 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_1d8,0x1f);
          iVar5 = (*(code *)*puStack_1d4)(uStack_1d8,iVar15);
          uStack_21c = UnityEngine.Rect::get_x(&lStack_1e8,0);
          uVar10 = UnityEngine.Rect::get_height(&lStack_1e8,0);
          uVar18 = FloatVectorMult(CONCAT44(uVar10,uVar10),0xbf000000bf000000,2,0x20);
          uVar18 = FloatVectorAdd(uVar20,uVar18,2);
          uVar10 = UnityEngine.Rect::get_width(&lStack_1e8,0);
          uStack_230 = UnityEngine.Rect::get_height(&lStack_1e8,0);
          uStack_22c = 0;
          uStack_208 = uVar3;
          uStack_204 = uVar13;
          uStack_200 = uVar17;
          uStack_1fc = uVar12;
          UnityEngine.Rect::_ctor(&uStack_208,uStack_21c,(int)uVar18,uVar10);
          iVar7 = 0;
          unaff_r6 = (longlong *)0x0;
          plVar16 = (longlong *)&uStack_1d8;
          if (iVar5 == 0) break;
          uStack_230 = uStack_1fc;
          uStack_22c = 0;
          UIImage::set_Rect(iVar5,uStack_208,uStack_204,uStack_200);
          iVar7 = iVar11;
          if (*(int *)(iVar11 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_1d8,0x1f);
          iVar5 = (*(code *)*puStack_1d4)(uStack_1d8,iVar15);
          unaff_r6 = (longlong *)&uStack_1d8;
          if (iVar5 == 0) break;
          uVar20 = FloatVectorAdd(uVar20,0x4200000042000000,2);
          UIControl::set_Visible(iVar5,iVar15 < iStack_220,0);
          iVar15 = iVar15 + 1;
        } while (*(int *)(iVar11 + 0x94) != 0);
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_234 = 0x1cdfcb;
  pppiStack_248 = (int ***)plVar16;
  iStack_244 = iVar15;
  iStack_240 = iVar7;
  plStack_23c = unaff_r6;
  pppuStack_238 = &ppuStack_188;
  if (*(int *)(iVar5 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar5 + 0x60),0);
    if (*(int *)(iVar5 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar5 + 0x5c),0);
      if (*(int *)(iVar5 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar5 + 100),0);
        if (*(int *)(iVar5 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar5 + 0x68),0);
          if (*(int *)(iVar5 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar5 + 0x6c),0);
            if (*(int *)(iVar5 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar5 + 0xc0),0);
              if (*(int *)(iVar5 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar5 + 0xc4),0);
                iVar7 = *(int *)(iVar5 + 0xac);
                if (iVar7 != 0) {
                  for (uVar13 = 0; (int)uVar13 < (int)*(uint *)(iVar7 + 0xc); uVar13 = uVar13 + 1) {
                    if (*(uint *)(iVar7 + 0xc) <= uVar13) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar15 = *(int *)(iVar7 + 0x10 + uVar13 * 4);
                    if (iVar15 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar15,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar7 = iStack_244;
  iVar15 = iStack_240;
  if (*(int *)(iVar5 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_240,0x1f);
    iVar5 = (**(code **)plStack_23c)(iStack_240);
    return iVar5;
  }
  uVar20 = func_0x00e899f0(iVar5,0);
  iVar5 = (int)((ulonglong)uVar20 >> 0x20);
  iStack_244 = 0x8927f;
  iStack_250 = iVar7;
  iStack_24c = iVar15;
  pppiStack_248 = (int ***)&pppuStack_238;
  if ((iVar5 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar5,(int)uVar20), *(int *)((int)uVar20 + 0x3c) == 0)) {
    iVar5 = func_0x00e899f0();
    UIControl::set_Visible(iVar5,1,0);
    *(undefined1 *)(iVar5 + 0x21) = 1;
    return iVar5;
  }
  func_0x00e97d5c(&uStack_258,0x16);
  iVar5 = (*(code *)*puStack_254)(uStack_258,iVar5);
  return iVar5;
}



// int16_t CreateRoomUI__PasswordToShort (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1caec4

int CreateRoomUI::PasswordToShort(int param_1)

{
  undefined *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  longlong *unaff_r6;
  longlong *plVar13;
  short sVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  int ***pppiStack_e8;
  int iStack_e4;
  int iStack_e0;
  longlong *plStack_dc;
  int **ppiStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_28;
  int iStack_24;
  
  if (*(char *)(param_1 + 200) == '\0') {
    sVar11 = -1;
LAB_001cef2e:
    return (int)sVar11;
  }
  iVar10 = *(int *)(param_1 + 0xac);
  if (iVar10 != 0) {
    sVar11 = 0;
    if ((int)*(longlong **)(iVar10 + 0xc) < 1) goto LAB_001cef2e;
    sVar14 = 1;
    plVar13 = *(longlong **)(iVar10 + 0xc);
    sVar11 = 0;
    while (iVar10 != 0) {
      unaff_r6 = (longlong *)((int)plVar13 + -1);
      if (*(longlong **)(iVar10 + 0xc) <= unaff_r6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)(iVar10 + (int)plVar13 * 4 + 0xc);
      if (iVar10 == 0) break;
      sVar3 = UISliderNum::GetSelectedIndex(iVar10,0);
      sVar11 = sVar3 * sVar14 + sVar11;
      if ((int)unaff_r6 < 1) goto LAB_001cef2e;
      sVar14 = sVar14 * 10;
      plVar13 = unaff_r6;
      iVar10 = *(int *)(param_1 + 0xac);
    }
  }
  iVar10 = func_0x00e899f0();
  iStack_24 = 0x1cef3b;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e308 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141e308 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(iVar10 + 0xd0) == 2) {
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    cVar2 = (char)*(undefined4 *)(*(int *)(iVar8 + 0x50) + 100);
  }
  else if (*(int *)(iVar10 + 0xd0) == 1) {
    cVar2 = '\0';
  }
  else {
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    cVar2 = (char)*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x60) +
            (char)*(undefined4 *)(*(int *)(iVar8 + 0x50) + 100);
  }
  *(char *)(iVar10 + 0xa0) = cVar2;
  ResetUIStage(iVar10);
  iVar8 = 0x141e2d4;
  if (cRam0141e2d4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141e2d4 = '\x01';
  }
  uVar7 = 0;
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar9 << 0x20;
  uStack_80 = CONCAT44(uVar16,uVar15);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar8 = *(int *)(iVar4 + 0x1c);
  }
  iVar12 = iVar10;
  plVar13 = &lStack_88;
  if (iVar4 != 0 && iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (longlong *)PTR_DAT_0127cb44;
    iVar4 = *(int *)(iVar8 + 0x24);
    if (*(int *)(iVar10 + 0xd0) == 2) {
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r6;
      }
      piVar5 = (int *)(*(int *)(iVar8 + 0x50) + 0x60);
    }
    else {
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(iVar10 + 0xd0) == 1) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r6;
        }
        piVar5 = (int *)(*(int *)(iVar8 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r6;
        }
        piVar5 = (int *)(*(int *)(iVar8 + 0x50) + 0x5c);
      }
    }
    iVar8 = 0;
    if (iVar4 != 0) {
      iStack_c0 = *piVar5;
      uStack_d0 = 0x5f;
      uStack_cc = 0;
      UnitUI::GetModulePositionRect(&lStack_98,iVar4,0,0);
      lStack_88 = lStack_98;
      uStack_80 = uStack_90;
      iVar8 = UnityEngine.Rect::get_y(&lStack_88,0);
      uVar6 = UnityEngine.Rect::get_height(&lStack_88,0);
      unaff_r6 = &lStack_98;
      if (*(int *)(iVar10 + 0x94) != 0) {
        uVar17 = CONCAT44(iVar8,iVar8);
        iVar4 = iStack_c0 * 0x20 + -0x20;
        uVar18 = FloatVectorMult(CONCAT44(uVar6,uVar6),0x3f0000003f000000,2,0x20);
        iVar8 = 0;
        uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar17 = FloatVectorAdd(uVar17,uVar18,2);
        uVar18 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
        uVar17 = FloatVectorSub(uVar17,uVar18,2,0x20);
        do {
          func_0x00e97d5c(&uStack_78,0x14);
          iVar4 = (*(code *)*puStack_74)(uStack_78);
          if (iVar4 <= iVar8) {
            plVar13 = *(longlong **)(iVar10 + 0x94);
            unaff_r6 = *(longlong **)(iVar10 + 0x98);
            iVar8 = ConvertToUIIndex(iVar10,*(undefined1 *)(iVar10 + 0xa0));
            iVar12 = iVar10;
            if (plVar13 != (longlong *)0x0) {
              func_0x00e97d5c(&uStack_78,0x1f,plVar13);
              iVar4 = (*(code *)*puStack_74)(uStack_78,iVar8);
              if ((iVar4 != 0) &&
                 (UIImage::get_Rect(&uStack_b8,iVar4,0), unaff_r6 != (longlong *)0x0)) {
                uStack_d0 = uStack_ac;
                uStack_cc = 0;
                iVar10 = UIImage::set_Rect(unaff_r6,uStack_b8,uStack_b4,uStack_b0);
                return iVar10;
              }
            }
            break;
          }
          iVar12 = iVar10;
          unaff_r6 = (longlong *)&uStack_78;
          if (*(int *)(iVar10 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_78,0x1f);
          iVar4 = (*(code *)*puStack_74)(uStack_78,iVar8);
          uStack_bc = UnityEngine.Rect::get_x(&lStack_88,0);
          uVar6 = UnityEngine.Rect::get_height(&lStack_88,0);
          uVar18 = FloatVectorMult(CONCAT44(uVar6,uVar6),0xbf000000bf000000,2,0x20);
          uVar18 = FloatVectorAdd(uVar17,uVar18,2);
          uVar6 = UnityEngine.Rect::get_width(&lStack_88,0);
          uStack_d0 = UnityEngine.Rect::get_height(&lStack_88,0);
          uStack_cc = 0;
          uStack_a8 = uVar7;
          uStack_a4 = uVar9;
          uStack_a0 = uVar15;
          uStack_9c = uVar16;
          UnityEngine.Rect::_ctor(&uStack_a8,uStack_bc,(int)uVar18,uVar6);
          iVar12 = 0;
          unaff_r6 = (longlong *)0x0;
          plVar13 = (longlong *)&uStack_78;
          if (iVar4 == 0) break;
          uStack_d0 = uStack_9c;
          uStack_cc = 0;
          UIImage::set_Rect(iVar4,uStack_a8,uStack_a4,uStack_a0);
          iVar12 = iVar10;
          if (*(int *)(iVar10 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_78,0x1f);
          iVar4 = (*(code *)*puStack_74)(uStack_78,iVar8);
          unaff_r6 = (longlong *)&uStack_78;
          if (iVar4 == 0) break;
          uVar17 = FloatVectorAdd(uVar17,0x4200000042000000,2);
          UIControl::set_Visible(iVar4,iVar8 < iStack_c0,0);
          iVar8 = iVar8 + 1;
        } while (*(int *)(iVar10 + 0x94) != 0);
      }
    }
  }
  iVar10 = func_0x00e899f0();
  uStack_d4 = 0x1cdfcb;
  pppiStack_e8 = (int ***)plVar13;
  iStack_e4 = iVar8;
  iStack_e0 = iVar12;
  plStack_dc = unaff_r6;
  ppiStack_d8 = &piStack_28;
  if (*(int *)(iVar10 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar10 + 0x60),0);
    if (*(int *)(iVar10 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar10 + 0x5c),0);
      if (*(int *)(iVar10 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar10 + 100),0);
        if (*(int *)(iVar10 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar10 + 0x68),0);
          if (*(int *)(iVar10 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar10 + 0x6c),0);
            if (*(int *)(iVar10 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar10 + 0xc0),0);
              if (*(int *)(iVar10 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar10 + 0xc4),0);
                iVar8 = *(int *)(iVar10 + 0xac);
                if (iVar8 != 0) {
                  for (uVar9 = 0; (int)uVar9 < (int)*(uint *)(iVar8 + 0xc); uVar9 = uVar9 + 1) {
                    if (*(uint *)(iVar8 + 0xc) <= uVar9) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar4 = *(int *)(iVar8 + 0x10 + uVar9 * 4);
                    if (iVar4 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar4,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar8 = iStack_e4;
  iVar4 = iStack_e0;
  if (*(int *)(iVar10 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_e0,0x1f);
    iVar10 = (**(code **)plStack_dc)(iStack_e0);
    return iVar10;
  }
  uVar17 = func_0x00e899f0(iVar10,0);
  iVar10 = (int)((ulonglong)uVar17 >> 0x20);
  iStack_e4 = 0x8927f;
  iStack_f0 = iVar8;
  iStack_ec = iVar4;
  pppiStack_e8 = &ppiStack_d8;
  if ((iVar10 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar10,(int)uVar17), *(int *)((int)uVar17 + 0x3c) == 0)) {
    iVar10 = func_0x00e899f0();
    UIControl::set_Visible(iVar10,1,0);
    *(undefined1 *)(iVar10 + 0x21) = 1;
    return iVar10;
  }
  func_0x00e97d5c(&uStack_f8,0x16);
  iVar10 = (*(code *)*puStack_f4)(uStack_f8,iVar10);
  return iVar10;
}



// void CreateRoomUI__ResetMap (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1caf3c

void CreateRoomUI::ResetMap(int param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong *unaff_r6;
  longlong *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined1 **ppuStack_c8;
  int iStack_c4;
  int iStack_c0;
  longlong *plStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  if (cRam0141e308 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141e308 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (*(int *)(param_1 + 0xd0) == 2) {
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    cVar2 = (char)*(undefined4 *)(*(int *)(iVar8 + 0x50) + 100);
  }
  else if (*(int *)(param_1 + 0xd0) == 1) {
    cVar2 = '\0';
  }
  else {
    iVar8 = *(int *)PTR_DAT_0127cb44;
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    cVar2 = (char)*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x60) +
            (char)*(undefined4 *)(*(int *)(iVar8 + 0x50) + 100);
  }
  *(char *)(param_1 + 0xa0) = cVar2;
  ResetUIStage(param_1);
  iVar8 = 0x141e2d4;
  if (cRam0141e2d4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141e2d4 = '\x01';
  }
  uVar7 = 0;
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar9 << 0x20;
  uStack_60 = CONCAT44(uVar12,uVar11);
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar8 = *(int *)(iVar3 + 0x1c);
  }
  iVar6 = param_1;
  plVar10 = &lStack_68;
  if (iVar3 != 0 && iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (longlong *)PTR_DAT_0127cb44;
    iVar3 = *(int *)(iVar8 + 0x24);
    if (*(int *)(param_1 + 0xd0) == 2) {
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r6;
      }
      piVar4 = (int *)(*(int *)(iVar8 + 0x50) + 0x60);
    }
    else {
      iVar8 = *(int *)PTR_DAT_0127cb44;
      if (*(int *)(param_1 + 0xd0) == 1) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r6;
        }
        piVar4 = (int *)(*(int *)(iVar8 + 0x50) + 100);
      }
      else {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)unaff_r6;
        }
        piVar4 = (int *)(*(int *)(iVar8 + 0x50) + 0x5c);
      }
    }
    iVar8 = 0;
    if (iVar3 != 0) {
      iStack_a0 = *piVar4;
      uStack_b0 = 0x5f;
      uStack_ac = 0;
      UnitUI::GetModulePositionRect(&lStack_78,iVar3,0,0);
      lStack_68 = lStack_78;
      uStack_60 = uStack_70;
      iVar8 = UnityEngine.Rect::get_y(&lStack_68,0);
      uVar5 = UnityEngine.Rect::get_height(&lStack_68,0);
      unaff_r6 = &lStack_78;
      if (*(int *)(param_1 + 0x94) != 0) {
        uVar13 = CONCAT44(iVar8,iVar8);
        iVar3 = iStack_a0 * 0x20 + -0x20;
        uVar14 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
        iVar8 = 0;
        uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
        uVar13 = FloatVectorAdd(uVar13,uVar14,2);
        uVar14 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
        uVar13 = FloatVectorSub(uVar13,uVar14,2,0x20);
        do {
          func_0x00e97d5c(&uStack_58,0x14);
          iVar3 = (*(code *)*puStack_54)(uStack_58);
          if (iVar3 <= iVar8) {
            plVar10 = *(longlong **)(param_1 + 0x94);
            unaff_r6 = *(longlong **)(param_1 + 0x98);
            iVar8 = ConvertToUIIndex(param_1,*(undefined1 *)(param_1 + 0xa0));
            iVar6 = param_1;
            if (plVar10 != (longlong *)0x0) {
              func_0x00e97d5c(&uStack_58,0x1f,plVar10);
              iVar3 = (*(code *)*puStack_54)(uStack_58,iVar8);
              if ((iVar3 != 0) &&
                 (UIImage::get_Rect(&uStack_98,iVar3,0), unaff_r6 != (longlong *)0x0)) {
                uStack_b0 = uStack_8c;
                uStack_ac = 0;
                UIImage::set_Rect(unaff_r6,uStack_98,uStack_94,uStack_90);
                return;
              }
            }
            break;
          }
          iVar6 = param_1;
          unaff_r6 = (longlong *)&uStack_58;
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar3 = (*(code *)*puStack_54)(uStack_58,iVar8);
          uStack_9c = UnityEngine.Rect::get_x(&lStack_68,0);
          uVar5 = UnityEngine.Rect::get_height(&lStack_68,0);
          uVar14 = FloatVectorMult(CONCAT44(uVar5,uVar5),0xbf000000bf000000,2,0x20);
          uVar14 = FloatVectorAdd(uVar13,uVar14,2);
          uVar5 = UnityEngine.Rect::get_width(&lStack_68,0);
          uStack_b0 = UnityEngine.Rect::get_height(&lStack_68,0);
          uStack_ac = 0;
          uStack_88 = uVar7;
          uStack_84 = uVar9;
          uStack_80 = uVar11;
          uStack_7c = uVar12;
          UnityEngine.Rect::_ctor(&uStack_88,uStack_9c,(int)uVar14,uVar5);
          iVar6 = 0;
          unaff_r6 = (longlong *)0x0;
          plVar10 = (longlong *)&uStack_58;
          if (iVar3 == 0) break;
          uStack_b0 = uStack_7c;
          uStack_ac = 0;
          UIImage::set_Rect(iVar3,uStack_88,uStack_84,uStack_80);
          iVar6 = param_1;
          if (*(int *)(param_1 + 0x94) == 0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar3 = (*(code *)*puStack_54)(uStack_58,iVar8);
          unaff_r6 = (longlong *)&uStack_58;
          if (iVar3 == 0) break;
          uVar13 = FloatVectorAdd(uVar13,0x4200000042000000,2);
          UIControl::set_Visible(iVar3,iVar8 < iStack_a0,0);
          iVar8 = iVar8 + 1;
        } while (*(int *)(param_1 + 0x94) != 0);
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_b4 = 0x1cdfcb;
  ppuStack_c8 = (undefined1 **)plVar10;
  iStack_c4 = iVar8;
  iStack_c0 = iVar6;
  plStack_bc = unaff_r6;
  puStack_b8 = auStack_50 + 0x48;
  if (*(int *)(iVar3 + 0x60) != 0) {
    UIComboBox::Clear(*(int *)(iVar3 + 0x60),0);
    if (*(int *)(iVar3 + 0x5c) != 0) {
      UIComboBox::Clear(*(int *)(iVar3 + 0x5c),0);
      if (*(int *)(iVar3 + 100) != 0) {
        UIComboBox::Clear(*(int *)(iVar3 + 100),0);
        if (*(int *)(iVar3 + 0x68) != 0) {
          UIComboBox::Clear(*(int *)(iVar3 + 0x68),0);
          if (*(int *)(iVar3 + 0x6c) != 0) {
            UIComboBox::Clear(*(int *)(iVar3 + 0x6c),0);
            if (*(int *)(iVar3 + 0xc0) != 0) {
              UISliderNum::Clear(*(int *)(iVar3 + 0xc0),0);
              if (*(int *)(iVar3 + 0xc4) != 0) {
                UISliderNum::Clear(*(int *)(iVar3 + 0xc4),0);
                iVar8 = *(int *)(iVar3 + 0xac);
                if (iVar8 != 0) {
                  for (uVar9 = 0; (int)uVar9 < (int)*(uint *)(iVar8 + 0xc); uVar9 = uVar9 + 1) {
                    if (*(uint *)(iVar8 + 0xc) <= uVar9) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    iVar6 = *(int *)(iVar8 + 0x10 + uVar9 * 4);
                    if (iVar6 == 0) goto LAB_001ce05e;
                    UISliderNum::Clear(iVar6,0);
                  }
                  goto UIPanelX_Clear;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001ce05e:
  func_0x00e899f0();
UIPanelX_Clear:
  iVar8 = iStack_c4;
  iVar6 = iStack_c0;
  if (*(int *)(iVar3 + 0x34) != 0) {
    func_0x00e97d5c(&iStack_c0,0x1f);
    (**(code **)plStack_bc)(iStack_c0);
    return;
  }
  uVar13 = func_0x00e899f0(iVar3,0);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  iStack_c4 = 0x8927f;
  iStack_d0 = iVar8;
  iStack_cc = iVar6;
  ppuStack_c8 = &puStack_b8;
  if ((iVar3 == 0) ||
     (UIMarquee.UINumIcon::SetParentEx(iVar3,(int)uVar13), *(int *)((int)uVar13 + 0x3c) == 0)) {
    iVar8 = func_0x00e899f0();
    UIControl::set_Visible(iVar8,1,0);
    *(undefined1 *)(iVar8 + 0x21) = 1;
    return;
  }
  func_0x00e97d5c(&uStack_d8,0x16);
  (*(code *)*puStack_d4)(uStack_d8,iVar3);
  return;
}



// void CreateRoomUI__ProcessCmb (CreateRoomUI_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x1cafe8

int CreateRoomUI::ProcessCmb(int param_1,int param_2)

{
  int iVar1;
  uint extraout_r1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 != 0) {
    if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
      UIComboBox::SetState(iVar1,2,0);
    }
    iVar1 = *(int *)(param_1 + 0x60);
    if (iVar1 != 0) {
      if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
        UIComboBox::SetState(iVar1,2,0);
      }
      iVar1 = *(int *)(param_1 + 100);
      if (iVar1 != 0) {
        if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
          UIComboBox::SetState(iVar1,2,0);
        }
        iVar1 = *(int *)(param_1 + 0x68);
        if (iVar1 != 0) {
          if ((*(char *)(iVar1 + 0x44) == '\0') && (param_2 != iVar1)) {
            UIComboBox::SetState(iVar1,2,0);
          }
          iVar1 = *(int *)(param_1 + 0x6c);
          if (iVar1 != 0) {
            if (*(char *)(iVar1 + 0x44) != '\0') {
              return iVar1;
            }
            if (param_2 == iVar1) {
              return iVar1;
            }
            *(undefined1 *)(iVar1 + 0x44) = 2;
            return iVar1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (extraout_r1 < 6) {
    return *(int *)(&UNK_01199640 + extraout_r1 * 4);
  }
  return 5;
}



// int32_t CreateRoomUI__GetGameMode (CreateRoomUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x1cb070

undefined4 CreateRoomUI::GetGameMode(undefined4 param_1,uint param_2)

{
  if (param_2 < 6) {
    return *(undefined4 *)(&UNK_01199640 + param_2 * 4);
  }
  return 5;
}



// void CreateRoomUI__HandleEvent (CreateRoomUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1cb088

/* WARNING: Possible PIC construction at 0x001d0026: Changing call to branch */
/* WARNING: Possible PIC construction at 0x001ce8ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001d002a) */
/* WARNING: Removing unreachable block (ram,0x001ce8ce) */
/* WARNING: Removing unreachable block (ram,0x001ce8e0) */
/* WARNING: Removing unreachable block (ram,0x001ce8e4) */
/* WARNING: Removing unreachable block (ram,0x001ce8e6) */
/* WARNING: Removing unreachable block (ram,0x001ce8e8) */
/* WARNING: Removing unreachable block (ram,0x001ce8ea) */
/* WARNING: Removing unreachable block (ram,0x001ce8ec) */
/* WARNING: Removing unreachable block (ram,0x001ce91a) */
/* WARNING: Removing unreachable block (ram,0x001ce920) */
/* WARNING: Removing unreachable block (ram,0x001ce924) */
/* WARNING: Removing unreachable block (ram,0x001ce93e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * CreateRoomUI::HandleEvent(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  char cVar9;
  undefined1 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  int extraout_r2_12;
  int extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar27;
  char *pcVar28;
  undefined8 *puVar29;
  undefined4 *unaff_r4;
  int *piVar30;
  byte *pbVar31;
  uint uVar32;
  uint unaff_r5;
  int iVar33;
  int *unaff_r6;
  int **ppiVar34;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  undefined4 *puVar35;
  int *unaff_r11;
  int *piVar36;
  undefined1 *puVar37;
  undefined4 unaff_lr;
  uint *puVar38;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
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
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined8 uStack_3dc;
  undefined8 uStack_3d4;
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined8 *puStack_3c4;
  byte *pbStack_3c0;
  int iStack_3bc;
  undefined8 ****ppppuStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined8 uStack_398;
  int iStack_390;
  int iStack_38c;
  undefined4 uStack_388;
  undefined4 *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  int *piStack_378;
  int iStack_374;
  byte *pbStack_370;
  int iStack_36c;
  undefined8 ***pppuStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined1 auStack_324 [4];
  uint uStack_320;
  undefined *puStack_30c;
  int iStack_308;
  undefined8 ***pppuStack_304;
  int iStack_300;
  undefined1 *puStack_2fc;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined4 uStack_2b0;
  int iStack_2ac;
  int *piStack_2a8;
  int iStack_2a4;
  undefined4 *puStack_2a0;
  int iStack_29c;
  undefined8 **ppuStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int *piStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  undefined8 *puStack_184;
  int *piStack_180;
  int iStack_17c;
  int *piStack_178;
  int *piStack_174;
  uint uStack_170;
  int *piStack_16c;
  int aiStack_168 [2];
  undefined1 auStack_12e [2];
  undefined8 uStack_118;
  undefined8 uStack_110;
  int *piStack_108;
  undefined4 *puStack_104;
  char *pcStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  int *piStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 in_stack_ffffff90;
  int in_stack_ffffff98;
  int *in_stack_ffffff9c;
  undefined8 in_stack_ffffffa0;
  undefined8 in_stack_ffffffa8;
  undefined8 in_stack_ffffffb8;
  undefined8 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc8;
  undefined8 in_stack_ffffffd0;
  undefined8 uStack_28;
  
  ppiVar34 = (int **)((int)register0x00000054 + -8);
  piVar30 = (int *)&cRam0141e30c;
  piVar36 = unaff_r11;
  if (cRam0141e30c == '\0') {
    uVar19 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    uVar19 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar19;
    uVar19 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar19;
    uVar19 = func_0x00e8e7f8(0x314);
    piVar36 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127e800 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar19;
    uVar19 = func_0x00e8e7f8(0x386);
    *(undefined4 *)PTR_DAT_0127eff8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar19;
    uVar19 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
    uVar19 = func_0x00e8e7f8(0x387);
    *(undefined4 *)PTR_DAT_0127ed18 = uVar19;
    uVar19 = func_0x00e8e7f8(0x2f4);
    *(undefined4 *)PTR_DAT_0127ed10 = uVar19;
    uVar19 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar19;
    uVar19 = func_0x00e8e7f8(0x380);
    *(undefined4 *)PTR_DAT_0127efc8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x49f);
    *(undefined4 *)PTR_DAT_0127f060 = uVar19;
    uVar19 = func_0x00e8f1d0(0x4a0);
    *(undefined4 *)PTR_DAT_0127f064 = uVar19;
    uVar19 = func_0x00e8f1d0(0x4a1);
    cRam0141e30c = '\x01';
    *(undefined4 *)PTR_DAT_0127f068 = uVar19;
  }
  ProcessCmb(param_1,param_2);
  puVar14 = PTR_DAT_0127ed14;
  piVar20 = (int *)PTR_DAT_0127cb44;
  if (param_2 == (int *)param_1[0x14]) {
    return (int *)param_1[0x14];
  }
  if (param_2 == (int *)param_1[0x29]) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) ^ 1;
    iVar26 = (int)register0x00000054 + -8;
    in_q4 = (undefined1  [16])0x0;
    piVar30 = (int *)((int)register0x00000054 + -0x78);
    uStack_88 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    iVar15 = Res2DManager::GetInstance(0,0);
    uVar32 = unaff_r5;
    if (iVar15 != 0) {
      uVar32 = *(uint *)(iVar15 + 0x1c);
    }
    piVar36 = param_1;
    piVar20 = unaff_r8;
    if (iVar15 != 0 && uVar32 != 0) {
      iVar15 = extraout_r2_05;
      if (*(uint *)(uVar32 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar15 = extraout_r2_06;
      }
      unaff_r6 = (int *)param_1[0x2b];
      if (unaff_r6 != (int *)0x0) {
        uVar19 = *(undefined4 *)(uVar32 + 0x24);
        unaff_d10 = 0x3f0000003f000000;
        uVar32 = 0;
        do {
          piVar30 = (int *)((int)register0x00000054 + -0x78);
          unaff_r10 = 0;
          piVar20 = (int *)((int)register0x00000054 + -0x68);
          uVar16 = unaff_r6[3];
          if ((int)uVar16 <= (int)uVar32) {
            piVar36 = param_1;
            if (param_1[0x29] != 0) {
              if ((char)param_1[0x32] == '\0') {
                uVar27 = 0x3a;
              }
              else {
                uVar27 = 0x3b;
              }
              piVar30 = (int *)UIImage::SetTexture(param_1[0x29],uVar19,0,uVar27);
              return piVar30;
            }
            break;
          }
          if ((char)param_1[0x32] == '\0') {
            if (uVar16 <= uVar32) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = extraout_r2_08;
            }
            iVar17 = unaff_r6[uVar32 + 4];
            if (iVar17 != 0) {
              iVar15 = *(int *)(iVar17 + 0x3c);
            }
            piVar36 = param_1;
            if (iVar17 == 0 || iVar15 == 0) break;
            func_0x00e97d5c(piVar20,0x1f);
            iVar17 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
            iVar15 = 0;
            if (iVar17 != 0) {
              iVar15 = *(int *)(iVar17 + 0x3c);
            }
            if (iVar17 == 0 || iVar15 == 0) break;
            uVar27 = 10;
          }
          else {
            if (uVar16 <= uVar32) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = extraout_r2_07;
            }
            iVar17 = unaff_r6[uVar32 + 4];
            if (iVar17 != 0) {
              iVar15 = *(int *)(iVar17 + 0x3c);
            }
            piVar36 = param_1;
            if (iVar17 == 0 || iVar15 == 0) break;
            func_0x00e97d5c(piVar20,0x1f);
            iVar17 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
            iVar15 = 0;
            if (iVar17 != 0) {
              iVar15 = *(int *)(iVar17 + 0x3c);
            }
            if (iVar17 == 0 || iVar15 == 0) break;
            uVar27 = 0;
          }
          UIImage::SetTexture(iVar15,uVar19,1,uVar27);
          unaff_r6 = (int *)param_1[0x2b];
          piVar36 = param_1;
          if (unaff_r6 == (int *)0x0) break;
          iVar15 = extraout_r2_09;
          if ((uint)unaff_r6[3] <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar15 = extraout_r2_10;
          }
          iVar17 = unaff_r6[uVar32 + 4];
          if (iVar17 != 0) {
            iVar15 = *(int *)(iVar17 + 0x3c);
          }
          if (iVar17 == 0 || iVar15 == 0) break;
          func_0x00e97d5c(piVar20,0x1f);
          uVar41 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
          iVar15 = (int)((ulonglong)uVar41 >> 0x20);
          iVar17 = (int)uVar41;
          if (iVar17 != 0) {
            iVar15 = *(int *)(iVar17 + 0x3c);
          }
          if (iVar17 == 0 || iVar15 == 0) break;
          UIImage::GetObjectRect(&puStack_c8,iVar15,0);
          unaff_r6 = (int *)param_1[0x2b];
          if (unaff_r6 == (int *)0x0) break;
          iVar15 = extraout_r2_11;
          if ((uint)unaff_r6[3] <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar15 = extraout_r2_12;
          }
          iVar17 = unaff_r6[uVar32 + 4];
          if (iVar17 != 0) {
            iVar15 = *(int *)(iVar17 + 0x3c);
          }
          if (iVar17 == 0 || iVar15 == 0) break;
          func_0x00e97d5c(piVar20,0x1f);
          iVar15 = (*(code *)*in_stack_ffffff9c)(in_stack_ffffff98,0);
          if (iVar15 != 0) {
            unaff_r6 = (int *)param_1[0x2c];
          }
          if (iVar15 == 0 || unaff_r6 == (int *)0x0) break;
          iVar15 = *(int *)(iVar15 + 0x3c);
          if ((uint)unaff_r6[3] <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (unaff_r6[uVar32 + 4] == 0) break;
          UIImage::get_Rect(&uStack_d8,unaff_r6[uVar32 + 4],0);
          uStack_88 = uStack_d8;
          piVar24 = (int *)UnityEngine.Rect::get_x(&uStack_88,0);
          unaff_r6 = (int *)param_1[0x2c];
          piVar36 = piVar24;
          if (unaff_r6 == (int *)0x0) break;
          if ((uint)unaff_r6[3] <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar20 = piVar24;
          if (unaff_r6[uVar32 + 4] == 0) break;
          UIImage::get_Rect(&piStack_e8,unaff_r6[uVar32 + 4],0);
          uStack_98 = CONCAT44(uStack_e4,piStack_e8);
          auVar4._8_4_ = uStack_e0;
          auVar4._0_8_ = uStack_98;
          auVar4._12_4_ = uStack_dc;
          uStack_90 = auVar4._8_8_;
          unaff_r10 = UnityEngine.Rect::get_width(&uStack_98,0);
          piVar30 = (int *)UnityEngine.Rect::get_width(piVar30,0);
          unaff_r6 = (int *)param_1[0x2c];
          piVar36 = param_1;
          if (unaff_r6 == (int *)0x0) break;
          if ((uint)unaff_r6[3] <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (unaff_r6[uVar32 + 4] == 0) break;
          UIImage::get_Rect(&iStack_f8,unaff_r6[uVar32 + 4],0);
          uStack_a8 = CONCAT44(uStack_f4,iStack_f8);
          auVar3._8_4_ = piStack_f0;
          auVar3._0_8_ = uStack_a8;
          auVar3._12_4_ = piStack_ec;
          uStack_a0 = auVar3._8_8_;
          unaff_r6 = (int *)UnityEngine.Rect::get_y(&uStack_a8,0);
          piVar36 = (int *)param_1[0x2c];
          if (piVar36 == (int *)0x0) break;
          if ((uint)piVar36[3] <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar36[uVar32 + 4] == 0) break;
          UIImage::get_Rect(&piStack_108,piVar36[uVar32 + 4],0);
          uVar41 = FloatVectorSub(CONCAT44(unaff_r10,unaff_r10),CONCAT44(piVar30,piVar30),2,0x20);
          uStack_b8 = CONCAT44(puStack_104,piStack_108);
          uStack_b0 = CONCAT44(piStack_fc,pcStack_100);
          unaff_d14 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
          uVar27 = UnityEngine.Rect::get_height(&uStack_b8,0);
          piVar30 = (int *)((int)register0x00000054 + -0x78);
          uVar18 = UnityEngine.Rect::get_height(piVar30,0);
          uVar41 = FloatVectorSub(CONCAT44(uVar27,uVar27),CONCAT44(uVar18,uVar18),2,0x20);
          unaff_d12 = FloatVectorAdd(CONCAT44(piVar24,piVar24),unaff_d14,2);
          uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
          unaff_d11 = FloatVectorAdd(CONCAT44(unaff_r6,unaff_r6),uVar41,2);
          unaff_r6 = (int *)UnityEngine.Rect::get_width(piVar30,0);
          piVar36 = (int *)UnityEngine.Rect::get_height(piVar30,0);
          unaff_r10 = 0;
          uStack_118 = in_q4._0_8_;
          uStack_110 = in_q4._8_8_;
          UnityEngine.Rect::_ctor(&uStack_118,(int)unaff_d12,(int)unaff_d11,unaff_r6);
          piVar20 = param_1;
          if (iVar15 == 0) break;
          UIImage::set_Rect(iVar15,(undefined4)uStack_118,uStack_118._4_4_,(undefined4)uStack_110);
          iVar17 = param_1[0x2b];
          piVar36 = (int *)0x0;
          unaff_r6 = param_1;
          if (iVar17 == 0) break;
          piVar20 = (int *)((int)register0x00000054 + -0x68);
          iVar15 = extraout_r2_13;
          if (*(uint *)(iVar17 + 0xc) <= uVar32) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar15 = extraout_r2_14;
          }
          if (*(int *)(iVar17 + uVar32 * 4 + 0x10) != 0) {
            piVar36 = (int *)param_1[0x2b];
            if (piVar36 == (int *)0x0) break;
            if ((uint)piVar36[3] <= uVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (piVar36[uVar32 + 4] == 0) break;
            UISliderNum::SetSelection(piVar36[uVar32 + 4],0,0);
            iVar15 = extraout_r2_15;
          }
          unaff_r6 = (int *)param_1[0x2b];
          uVar32 = uVar32 + 1;
          piVar36 = param_1;
        } while (unaff_r6 != (int *)0x0);
      }
    }
    unaff_r8 = (int *)func_0x00e899f0();
    aiStack_168[1] = 0x1ceec3;
    unaff_r7 = aiStack_168;
    register0x00000054 = (BADSPACEBASE *)&piStack_180;
    if ((char)unaff_r8[0x32] == '\0') {
      unaff_r5 = 0xffff;
LAB_001cef2e:
      return (int *)(int)(short)unaff_r5;
    }
    unaff_r4 = (undefined4 *)unaff_r8[0x2b];
    unaff_r5 = uVar32;
    iVar15 = unaff_r10;
    unaff_r11 = piVar30;
    piStack_180 = piVar20;
    iStack_17c = unaff_r10;
    piStack_178 = piVar30;
    piStack_174 = piVar36;
    uStack_170 = uVar32;
    piStack_16c = unaff_r6;
    aiStack_168[0] = iVar26;
    if (unaff_r4 != (undefined4 *)0x0) {
      unaff_r5 = 0;
      if ((int)unaff_r4[3] < 1) goto LAB_001cef2e;
      iVar15 = 1;
      unaff_r11 = (int *)unaff_r4[3];
      while (unaff_r4 != (undefined4 *)0x0) {
        unaff_r6 = (int *)((int)unaff_r11 + -1);
        if ((int *)unaff_r4[3] <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r4[(int)unaff_r11 + 3] == 0) break;
        iVar26 = UISliderNum::GetSelectedIndex(unaff_r4[(int)unaff_r11 + 3],0);
        unaff_r5 = iVar26 * iVar15 + unaff_r5;
        if ((int)unaff_r6 < 1) goto LAB_001cef2e;
        iVar15 = iVar15 * 10;
        unaff_r11 = unaff_r6;
        unaff_r4 = (undefined4 *)unaff_r8[0x2b];
      }
    }
    unaff_lr = 0x1cef3b;
    param_1 = (int *)func_0x00e899f0();
    unaff_r10 = iVar15;
CreateRoomUI_ResetMap:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r7;
    puVar38 = (uint *)((int)register0x00000054 + -0xc);
    *puVar38 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141e308 == '\0') {
      uVar19 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
      cRam0141e308 = '\x01';
    }
    puVar14 = PTR_DAT_0127cb44;
    if (param_1[0x34] == 2) {
      iVar26 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar14;
      }
      cVar9 = (char)*(undefined4 *)(*(int *)(iVar26 + 0x50) + 100);
    }
    else if (param_1[0x34] == 1) {
      cVar9 = '\0';
    }
    else {
      iVar26 = *(int *)PTR_DAT_0127cb44;
      if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar14;
      }
      cVar9 = (char)*(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x60) +
              (char)*(undefined4 *)(*(int *)(iVar26 + 0x50) + 100);
    }
    *(char *)(param_1 + 0x28) = cVar9;
    ResetUIStage(param_1);
    uVar19 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar32 = *puVar38;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar38 = (uint)unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = uVar32;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar19;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d14;
    *(longlong *)((int)register0x00000054 + -0x50) = in_q4._0_8_;
    *(longlong *)((int)register0x00000054 + -0x48) = in_q4._8_8_;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    pcVar28 = &cRam0141e2d4;
    if (cRam0141e2d4 == '\0') {
      uVar19 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
      cRam0141e2d4 = '\x01';
    }
    uVar19 = 0;
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar30 = (int *)((int)register0x00000054 + -0x68);
    *piVar30 = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = uVar27;
    *(undefined4 *)((int)register0x00000054 + -0x60) = uVar18;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar21;
    iVar26 = Res2DManager::GetInstance(0,0);
    if (iVar26 != 0) {
      pcVar28 = *(char **)(iVar26 + 0x1c);
    }
    piVar36 = param_1;
    if (iVar26 != 0 && pcVar28 != (char *)0x0) {
      if (*(uint *)(pcVar28 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (int *)PTR_DAT_0127cb44;
      iVar26 = *(int *)(pcVar28 + 0x24);
      if (param_1[0x34] == 2) {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *unaff_r6;
        }
        puVar35 = (undefined4 *)(*(int *)(iVar15 + 0x50) + 0x60);
      }
      else {
        iVar15 = *(int *)PTR_DAT_0127cb44;
        if (param_1[0x34] == 1) {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *unaff_r6;
          }
          puVar35 = (undefined4 *)(*(int *)(iVar15 + 0x50) + 100);
        }
        else {
          if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *unaff_r6;
          }
          puVar35 = (undefined4 *)(*(int *)(iVar15 + 0x50) + 0x5c);
        }
      }
      pcVar28 = (char *)0x0;
      if (iVar26 != 0) {
        unaff_r6 = (int *)((int)register0x00000054 + -0x78);
        *(undefined4 *)((int)register0x00000054 + -0xa0) = *puVar35;
        *(undefined4 *)((int)register0x00000054 + -0xb0) = 0x5f;
        *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
        UnitUI::GetModulePositionRect(unaff_r6,iVar26,0,0);
        *piVar30 = *unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -100) =
             *(undefined4 *)((int)register0x00000054 + -0x74);
        *(undefined4 *)((int)register0x00000054 + -0x60) =
             *(undefined4 *)((int)register0x00000054 + -0x70);
        *(undefined4 *)((int)register0x00000054 + -0x5c) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        pcVar28 = (char *)UnityEngine.Rect::get_y(piVar30,0);
        uVar12 = UnityEngine.Rect::get_height(piVar30,0);
        if (param_1[0x25] != 0) {
          uVar41 = CONCAT44(pcVar28,pcVar28);
          piVar20 = (int *)((int)register0x00000054 + -0x58);
          uVar42 = FloatVectorMult(CONCAT44(uVar12,uVar12),0x3f0000003f000000,2,0x20);
          pcVar28 = (char *)0x0;
          uVar43 = FixedToFP(CONCAT44(*(int *)((int)register0x00000054 + -0xa0) * 0x20 + -0x20,
                                      *(int *)((int)register0x00000054 + -0xa0) * 0x20 + -0x20),0,0,
                             0,0x20);
          uVar41 = FloatVectorAdd(uVar41,uVar42,2);
          uVar42 = FloatVectorMult(uVar43,0x3f0000003f000000,2,0x20);
          uVar41 = FloatVectorSub(uVar41,uVar42,2,0x20);
          do {
            func_0x00e97d5c(piVar20,0x14);
            iVar26 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                               (*(undefined4 *)((int)register0x00000054 + -0x58));
            if (iVar26 <= (int)pcVar28) {
              piVar30 = (int *)param_1[0x25];
              unaff_r6 = (int *)param_1[0x26];
              pcVar28 = (char *)ConvertToUIIndex(param_1,(char)param_1[0x28]);
              piVar36 = param_1;
              if (piVar30 != (int *)0x0) {
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0x1f,piVar30);
                iVar26 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                   (*(undefined4 *)((int)register0x00000054 + -0x58),pcVar28);
                if (iVar26 != 0) {
                  UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x98),iVar26,0);
                  if (unaff_r6 != (int *)0x0) {
                    *(undefined4 *)((int)register0x00000054 + -0xb0) =
                         *(undefined4 *)((int)register0x00000054 + -0x8c);
                    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
                    piVar30 = (int *)UIImage::set_Rect(unaff_r6,*(undefined4 *)
                                                                 ((int)register0x00000054 + -0x98),
                                                       *(undefined4 *)
                                                        ((int)register0x00000054 + -0x94),
                                                       *(undefined4 *)
                                                        ((int)register0x00000054 + -0x90));
                    return piVar30;
                  }
                }
              }
              break;
            }
            piVar36 = param_1;
            unaff_r6 = piVar20;
            if (param_1[0x25] == 0) break;
            func_0x00e97d5c(piVar20,0x1f);
            iVar26 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                               (*(undefined4 *)((int)register0x00000054 + -0x58),pcVar28);
            puVar37 = (undefined1 *)((int)register0x00000054 + -0x68);
            uVar12 = UnityEngine.Rect::get_x(puVar37,0);
            *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar12;
            uVar12 = UnityEngine.Rect::get_height(puVar37,0);
            uVar42 = FloatVectorMult(CONCAT44(uVar12,uVar12),0xbf000000bf000000,2,0x20);
            uVar42 = FloatVectorAdd(uVar41,uVar42,2);
            uVar12 = UnityEngine.Rect::get_width(puVar37,0);
            uVar13 = UnityEngine.Rect::get_height(puVar37,0);
            *(undefined4 *)((int)register0x00000054 + -0x88) = uVar19;
            *(undefined4 *)((int)register0x00000054 + -0x84) = uVar27;
            *(undefined4 *)((int)register0x00000054 + -0x80) = uVar18;
            *(undefined4 *)((int)register0x00000054 + -0x7c) = uVar21;
            *(undefined4 *)((int)register0x00000054 + -0xb0) = uVar13;
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
            UnityEngine.Rect::_ctor
                      ((undefined4 *)((int)register0x00000054 + -0x88),
                       *(undefined4 *)((int)register0x00000054 + -0x9c),(int)uVar42,uVar12);
            piVar36 = (int *)0x0;
            unaff_r6 = (int *)0x0;
            piVar30 = piVar20;
            if (iVar26 == 0) break;
            *(undefined4 *)((int)register0x00000054 + -0xb0) =
                 *(undefined4 *)((int)register0x00000054 + -0x7c);
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
            UIImage::set_Rect(iVar26,*(undefined4 *)((int)register0x00000054 + -0x88),
                              *(undefined4 *)((int)register0x00000054 + -0x84),
                              *(undefined4 *)((int)register0x00000054 + -0x80));
            piVar36 = param_1;
            if (param_1[0x25] == 0) break;
            func_0x00e97d5c(piVar20,0x1f);
            iVar26 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                               (*(undefined4 *)((int)register0x00000054 + -0x58),pcVar28);
            unaff_r6 = piVar20;
            if (iVar26 == 0) break;
            uVar41 = FloatVectorAdd(uVar41,0x4200000042000000,2);
            UIControl::set_Visible
                      (iVar26,(int)pcVar28 < *(int *)((int)register0x00000054 + -0xa0),0);
            pcVar28 = pcVar28 + 1;
          } while (param_1[0x25] != 0);
        }
      }
    }
    iVar26 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0x1cdfcb;
    *(undefined1 **)((int)register0x00000054 + -0xb8) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int **)((int)register0x00000054 + -0xbc) = unaff_r6;
    *(int **)((int)register0x00000054 + -0xc0) = piVar36;
    puVar35 = (undefined4 *)((int)register0x00000054 + -0xc4);
    *puVar35 = pcVar28;
    *(int **)((int)register0x00000054 + -200) = piVar30;
    if (*(int *)(iVar26 + 0x60) != 0) {
      UIComboBox::Clear(*(int *)(iVar26 + 0x60),0);
      if (*(int *)(iVar26 + 0x5c) != 0) {
        UIComboBox::Clear(*(int *)(iVar26 + 0x5c),0);
        if (*(int *)(iVar26 + 100) != 0) {
          UIComboBox::Clear(*(int *)(iVar26 + 100),0);
          if (*(int *)(iVar26 + 0x68) != 0) {
            UIComboBox::Clear(*(int *)(iVar26 + 0x68),0);
            if (*(int *)(iVar26 + 0x6c) != 0) {
              UIComboBox::Clear(*(int *)(iVar26 + 0x6c),0);
              if (*(int *)(iVar26 + 0xc0) != 0) {
                UISliderNum::Clear(*(int *)(iVar26 + 0xc0),0);
                if (*(int *)(iVar26 + 0xc4) != 0) {
                  UISliderNum::Clear(*(int *)(iVar26 + 0xc4),0);
                  iVar15 = *(int *)(iVar26 + 0xac);
                  if (iVar15 != 0) {
                    for (uVar32 = 0; (int)uVar32 < (int)*(uint *)(iVar15 + 0xc); uVar32 = uVar32 + 1
                        ) {
                      if (*(uint *)(iVar15 + 0xc) <= uVar32) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      iVar17 = *(int *)(iVar15 + 0x10 + uVar32 * 4);
                      if (iVar17 == 0) goto LAB_001ce05e;
                      UISliderNum::Clear(iVar17,0);
                    }
                    goto UIPanelX_Clear;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001ce05e:
    func_0x00e899f0();
UIPanelX_Clear:
    uVar19 = *puVar35;
    uVar27 = *(undefined4 *)((int)register0x00000054 + -0xc0);
    *(undefined4 *)((int)register0x00000054 + -0xb4) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    *(undefined4 *)((int)register0x00000054 + -0xb8) =
         *(undefined4 *)((int)register0x00000054 + -0xb8);
    if (*(int *)(iVar26 + 0x34) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xc0),0x1f);
      piVar30 = (int *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0xbc))
                                 (*(undefined4 *)((int)register0x00000054 + -0xc0));
      return piVar30;
    }
    uVar41 = func_0x00e899f0(iVar26,0);
    iVar26 = (int)((ulonglong)uVar41 >> 0x20);
    *puVar35 = 0x8927f;
    *(undefined4 **)((int)register0x00000054 + -200) =
         (undefined4 *)((int)register0x00000054 + -0xb8);
    *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar27;
    *(undefined4 *)((int)register0x00000054 + -0xd0) = uVar19;
    if ((iVar26 == 0) ||
       (UIMarquee.UINumIcon::SetParentEx(iVar26,(int)uVar41), *(int *)((int)uVar41 + 0x3c) == 0)) {
      piVar30 = (int *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0xdc) = 0x892b3;
      *(undefined1 **)((int)register0x00000054 + -0xe0) =
           (undefined1 *)((int)register0x00000054 + -200);
      *(int *)((int)register0x00000054 + -0xe4) = iVar26;
      UIControl::set_Visible(piVar30,1,0);
      *(undefined1 *)((int)piVar30 + 0x21) = 1;
      return piVar30;
    }
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xd8),0x16);
    piVar30 = (int *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0xd4))
                               (*(undefined4 *)((int)register0x00000054 + -0xd8),iVar26);
    return piVar30;
  }
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffb8 >> 0x20);
  if (param_2 != (int *)param_1[0x15]) {
    if (param_2 == (int *)param_1[0x16]) {
      piVar30 = (int *)AudioManager::GetInstance(0,0);
      param_2 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar30 != (int *)0x0) {
        AudioManager::PlaySound(piVar30,*(undefined4 *)(*(int *)(*param_2 + 0x50) + 8),0);
        if (param_1[2] != 0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uStack_a0 = uStack_a0 & 0xffffffff;
          uStack_98 = CONCAT44(uStack_98._4_4_,uStack_28._4_4_);
          piVar30 = (int *)(*(code *)*uStack_28._4_4_)((undefined4)uStack_28,param_1,1,0);
          return piVar30;
        }
      }
    }
    else {
      piVar20 = (int *)param_1[0x18];
      uVar41 = CONCAT44(param_4,param_4);
      if (param_2 == piVar20) {
        if (param_3 != (int *)0x3) {
          return piVar20;
        }
        uVar41 = FPToFixed(uVar41,0,0,3,0x20);
        if ((uint)uVar41 < 6) {
          piVar36 = *(int **)(&UNK_01199640 + (uint)uVar41 * 4);
        }
        else {
          piVar36 = (int *)0x5;
        }
        if ((int *)param_1[0x34] == piVar36) {
          return piVar36;
        }
        param_1[0x34] = (int)piVar36;
        if ((piVar36 < (int *)0xa) && ((1 << ((uint)piVar36 & 0xff) & 0x330U) != 0)) {
          if (param_1[0x1f] != 0) {
            UIControl::set_Visible(param_1[0x1f],1,0);
            iVar26 = param_1[0x1e];
            if (iVar26 != 0) {
              uVar19 = 1;
              goto LAB_001cfe1e;
            }
          }
        }
        else if (param_1[0x1f] != 0) {
          UIControl::set_Visible(param_1[0x1f],0,0);
          iVar26 = param_1[0x1e];
          if (iVar26 != 0) {
            uVar19 = 0;
LAB_001cfe1e:
            UIControl::set_Visible(iVar26,uVar19,0);
            if (((uint)param_1[0x34] < 10) && ((1 << (param_1[0x34] & 0xffU) & 0x360U) != 0)) {
              if (param_1[0x1a] != 0) {
                UIControl::set_Enable(param_1[0x1a],0,0);
                if (param_1[0x1a] != 0) {
                  UIComboBox::SetSelection(param_1[0x1a],0,0);
                  puVar14 = PTR_DAT_0127ed14;
                  iVar26 = *(int *)PTR_DAT_0127ed14;
                  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar26 = *(int *)puVar14;
                  }
                  param_2 = (int *)PTR_DAT_0127ccd8;
                  iVar15 = *(int *)PTR_DAT_0127ccd8;
                  piVar30 = *(int **)(*(int *)(iVar26 + 0x50) + 0x20);
                  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar15 = *param_2;
                  }
                  ResetUIWinValueCmb(param_1,piVar30,*(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x98)
                                    );
                  goto LAB_001cfec6;
                }
              }
            }
            else if (param_1[0x1a] != 0) {
              UIControl::set_Enable(param_1[0x1a],1,0);
LAB_001cfec6:
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar26 = GameApp::GetInstance(0,0);
              if (iVar26 != 0) {
                iVar26 = GameApp::GetGameMode(iVar26,0);
                if (iVar26 != 0) {
                  piVar30 = (int *)GameMode::IsVSMode(iVar26,param_1[0x34],0);
                  if (piVar30 != (int *)0x1) {
                    return piVar30;
                  }
                  if (cRam0141e2d0 == '\0') {
                    uVar19 = func_0x00e8e7f8(0xd6);
                    *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
                    uVar19 = func_0x00e8e7f8(0x123);
                    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
                    cRam0141e2d0 = '\x01';
                  }
                  puVar5 = PTR_DAT_0127ccd8;
                  puVar14 = PTR_DAT_0127cb44;
                  iVar26 = param_1[0x24];
                  if (iVar26 != 0) {
                    iVar15 = 0;
                    do {
                      if (*(int *)(iVar26 + 0x3c) == 0) break;
                      func_0x00e97d5c(&uStack_28,0x14);
                      piVar30 = (int *)(*(code *)*uStack_28._4_4_)((undefined4)uStack_28);
                      if ((int)piVar30 <= iVar15) {
                        return piVar30;
                      }
                      iVar26 = *(int *)puVar14;
                      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar26 = *(int *)puVar14;
                      }
                      uVar19 = ___modsi3(iVar15,*(undefined4 *)(*(int *)(iVar26 + 0x50) + 0x5c));
                      iVar17 = param_1[0x24];
                      iVar26 = extraout_r2_04;
                      if (iVar17 != 0) {
                        iVar26 = *(int *)(iVar17 + 0x3c);
                      }
                      if (iVar17 == 0 || iVar26 == 0) break;
                      func_0x00e97d5c(&uStack_28,0x1f);
                      iVar26 = (*(code *)*uStack_28._4_4_)((undefined4)uStack_28,iVar15);
                      if (param_1[0x34] == 9) {
                        iVar17 = *(int *)puVar5;
                        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar17 = *(int *)puVar5;
                        }
                        iVar17 = IsUnlockMapForVS(*(int *)(iVar17 + 0x50),uVar19,
                                                  *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0xb8));
                        if (iVar17 == 0) {
                          if (iVar26 != 0) {
                            uVar10 = 1;
                            goto LAB_001ce1c2;
                          }
                          break;
                        }
                      }
                      else {
                        if (iVar26 == 0) break;
                        uVar10 = 0;
LAB_001ce1c2:
                        *(undefined1 *)(iVar26 + 0x40) = uVar10;
                      }
                      iVar26 = param_1[0x24];
                      iVar15 = iVar15 + 1;
                    } while (iVar26 != 0);
                  }
                  piVar30 = (int *)func_0x00e899f0();
                  return piVar30;
                }
              }
            }
          }
        }
      }
      else {
        piVar24 = (int *)param_1[0x17];
        if (param_2 == piVar24) {
          if (param_3 != (int *)0x3) {
            return piVar20;
          }
          uVar41 = FPToFixed(uVar41,0,0,3,0x20);
          piVar30 = (int *)0x1;
          if ((int)uVar41 == 0) {
            piVar30 = (int *)0x2;
          }
          if ((int *)param_1[0x34] == piVar30) {
            return piVar30;
          }
          param_1[0x34] = (int)piVar30;
          goto CreateRoomUI_ResetMap;
        }
        if (param_2 == (int *)param_1[0x19]) {
          if (param_3 != (int *)0x0) {
            if (param_3 == (int *)0x1) {
              piVar30 = (int *)param_1[0x2b];
              if (piVar30 != (int *)0x0) {
                param_2 = piVar30 + 4;
                param_3 = (int *)0x0;
                while( true ) {
                  piVar36 = (int *)piVar30[3];
                  if ((int)piVar36 <= (int)param_3) {
                    return piVar36;
                  }
                  if (piVar36 <= param_3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (param_2[(int)param_3] == 0) break;
                  UIControl::set_Enable(param_2[(int)param_3],0,0);
                  param_3 = (int *)((int)param_3 + 1);
                }
              }
              goto LAB_001d0120;
            }
            if (param_3 != (int *)0x3) {
              return piVar20;
            }
          }
          piVar30 = (int *)param_1[0x2b];
          if (piVar30 != (int *)0x0) {
            param_2 = piVar30 + 4;
            param_3 = (int *)0x0;
            while( true ) {
              piVar36 = (int *)piVar30[3];
              if ((int)piVar36 <= (int)param_3) {
                return piVar36;
              }
              if (piVar36 <= param_3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (param_2[(int)param_3] == 0) break;
              UIControl::set_Enable(param_2[(int)param_3],1,0);
              param_3 = (int *)((int)param_3 + 1);
            }
          }
        }
        else if (param_2 == (int *)param_1[0x24]) {
          if (param_3 != (int *)0x1) {
            return piVar20;
          }
          param_2 = (int *)AudioManager::GetInstance(0,0);
          piVar30 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (param_2 != (int *)0x0) {
            AudioManager::PlaySound(param_2,*(undefined4 *)(*(int *)(*piVar30 + 0x50) + 0x14),0);
            uVar41 = FixedToFP(CONCAT44(extraout_s1_11,param_1[0x27]),0,0,0,0x20);
            uVar27 = _fmodf(param_4,(int)uVar41);
            uVar41 = FPToFixed(CONCAT44(uVar27,uVar27),0,0,3,0x20);
            uVar10 = ConvertToStageIndex(param_1,(int)uVar41);
            *(undefined1 *)(param_1 + 0x28) = uVar10;
            param_3 = (int *)param_1[0x25];
            if (param_3 != (int *)0x0) {
              param_2 = (int *)param_1[0x26];
              uVar41 = FixedToFP(CONCAT44(extraout_s1_12,param_1[0x27]),0,0,0,0x20);
              piVar30 = (int *)_fmodf(param_4,(int)uVar41);
              func_0x00e97d5c(&uStack_28,0x1f,param_3);
              uVar41 = FPToFixed(CONCAT44(piVar30,piVar30),0,0,3,0x20);
              iVar26 = (*(code *)*uStack_28._4_4_)((undefined4)uStack_28,(int)uVar41);
              if (iVar26 != 0) {
                UIImage::get_Rect((int)register0x00000054 + -0x44,iVar26,0);
                if (param_2 != (int *)0x0) {
                  uStack_a0 = CONCAT44(in_stack_ffffffc8,(undefined4)uStack_a0);
                  uStack_98 = uStack_98 & 0xffffffff00000000;
                  piVar30 = (int *)UIImage::set_Rect(param_2,uVar19,(int)in_stack_ffffffc0,
                                                     (int)((ulonglong)in_stack_ffffffc0 >> 0x20));
                  return piVar30;
                }
              }
            }
          }
        }
        else if (param_2 == (int *)param_1[0x30]) {
          if ((int *)0x1 < param_3) {
            return piVar20;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar26 = GameApp::GetInstance(0,0);
          if (iVar26 != 0) {
            iVar26 = GameApp::GetUserState(iVar26,0);
            if (iVar26 != 0) {
              uVar41 = UserState::GetRank(iVar26,0);
              iVar26 = (int)((ulonglong)uVar41 >> 0x20);
              iVar15 = (int)uVar41;
              if (iVar15 != 0) {
                iVar26 = param_1[0x30];
              }
              if (iVar15 != 0 && iVar26 != 0) {
                piVar30 = (int *)(uint)*(byte *)(iVar15 + 0x10);
                piVar36 = (int *)UISliderNum::GetSelectedIndex(iVar26,0);
                if ((int)piVar36 <= (int)piVar30) {
                  return piVar36;
                }
                iVar26 = param_1[0x30];
                uVar19 = extraout_s1_13;
                if (iVar26 != 0) goto code_r0x00094f2c;
              }
            }
          }
        }
        else if (param_2 == (int *)param_1[0x31]) {
          if ((int *)0x1 < param_3) {
            return piVar20;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar26 = GameApp::GetInstance(0,0);
          if (iVar26 != 0) {
            iVar26 = GameApp::GetUserState(iVar26,0);
            if (iVar26 != 0) {
              uVar41 = UserState::GetRank(iVar26,0);
              iVar26 = (int)((ulonglong)uVar41 >> 0x20);
              iVar15 = (int)uVar41;
              if (iVar15 != 0) {
                iVar26 = param_1[0x31];
              }
              if (iVar15 != 0 && iVar26 != 0) {
                piVar30 = (int *)(uint)*(byte *)(iVar15 + 0x10);
                piVar36 = (int *)UISliderNum::GetSelectedIndex(iVar26,0);
                if ((int)piVar30 <= (int)piVar36) {
                  return piVar36;
                }
                iVar26 = param_1[0x31];
                uVar19 = extraout_s1_14;
                if (iVar26 == 0) goto LAB_001d0134;
code_r0x00094f2c:
                uVar41 = CONCAT44(piVar30,iVar26);
                iVar26 = *(int *)(iVar26 + 0x40);
                if (iVar26 == 0) {
                  uVar41 = func_0x00e899f0();
                  iVar26 = extraout_r2;
                  uVar19 = extraout_s1;
                }
                uVar27 = (undefined4)((ulonglong)uVar41 >> 0x20);
                uVar42 = FixedToFP(CONCAT44(uVar27,uVar27),0,0,0,0x20);
                uVar42 = FloatVectorMult(uVar42,CONCAT44(uVar19,*(undefined4 *)(iVar26 + 0x70)),2,
                                         0x20);
                uVar19 = (undefined4)uVar42;
                *(undefined4 *)(iVar26 + 0x58) = uVar19;
                if (*(int *)((int)uVar41 + 0x3c) != 0) {
                  func_0x00e97d5c((int)register0x00000054 + -0x18,0x1f);
                  iVar26 = (*(code *)*unaff_r4)(unaff_r11,uVar27);
                  uVar19 = extraout_s0;
                  if (iVar26 != 0) {
                    piVar30 = (int *)UIControl::set_Enable(iVar26,1,0);
                    return piVar30;
                  }
                }
                iVar26 = func_0x00e899f0(uVar19);
                uStack_28 = CONCAT44(1,(undefined4)uStack_28);
                iVar15 = *(int *)(iVar26 + 0x40);
                fVar11 = 0.0;
                if (iVar15 != 0) {
                  uStack_28 = 0x100000000;
                  fVar11 = (float)UnityEngine.Mathf::Clamp
                                            (0,*(undefined4 *)(iVar15 + 0x58),
                                             *(undefined4 *)(iVar15 + 0x50),
                                             *(undefined4 *)(iVar15 + 0x54));
                  uVar41 = CONCAT44(extraout_s1_00,extraout_s0_00);
                  iVar26 = *(int *)(iVar26 + 0x40);
                  if (iVar26 != 0) {
                    uVar41 = CONCAT44(fVar11,fVar11 / *(float *)(iVar26 + 0x70));
                  }
                  uVar41 = FPToFixed(uVar41,0,0,3,0x20);
                  if (iVar26 != 0) {
                    return (int *)uVar41;
                  }
                }
                iVar26 = func_0x00e899f0(fVar11);
                if (*(int *)(iVar26 + 0x40) != 0) {
                  return (int *)(uint)*(byte *)(*(int *)(iVar26 + 0x40) + 0x41);
                }
                func_0x00e899f0(0);
                cVar9 = cRam0141c758;
                func_0x00e0bfbc(&piStack_c4);
                if (cVar9 == '\0') {
                  uVar19 = func_0x00e8e7f8(0x47d);
                  *(undefined4 *)PTR_DAT_0127d1f4 = uVar19;
                  uVar19 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar19;
                  uVar19 = func_0x00e8e864(0x8000028a);
                  *(undefined4 *)PTR_DAT_0127d2c8 = uVar19;
                  uVar19 = func_0x00e8e864(0x8000028b);
                  *(undefined4 *)PTR_DAT_0127d1a8 = uVar19;
                  uVar19 = func_0x00e8e864(0x8000028c);
                  *(undefined4 *)PTR_DAT_0127d15c = uVar19;
                  cRam0141c758 = '\x01';
                }
                iVar26 = UIControl::get_Visible(puStack_c8,0);
                if (iVar26 != 1) {
LAB_0009521a:
                  piVar30 = (int *)func_0x00e0bfa4(&piStack_c4);
                  return piVar30;
                }
                if (puStack_c8[0xf] == 0) {
                  func_0x00e899f0();
                }
                else {
                  System.Collections.Generic.List<Cookie>::GetEnumerator
                            (&piStack_e8,puStack_c8[0xf],*(undefined4 *)PTR_DAT_0127d2c8);
                  while (iVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(&piStack_e8,*(undefined4 *)pcStack_100), iVar26 == 1) {
                    iVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&piStack_e8,*puStack_104);
                    if (iVar26 == 0) {
                      func_0x00e899f0();
                      iVar26 = extraout_r2_00;
                    }
                    iVar26 = UIControl::get_Visible(iVar26,0);
                    if (iVar26 != 0) {
                      func_0x00e97d5c(&uStack_d8,5,piStack_fc);
                      (*(code *)*uStack_d8._4_4_)((undefined4)uStack_d8);
                    }
                  }
                  unaff_r8 = (int *)0x0;
                  iVar26 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
                  if (iVar26 != 0) {
                    func_0x00e97d9c(&piStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
                    (*(code *)*puStack_cc)(piStack_d0);
                    UIPanelX::Draw(puStack_c8);
                    goto LAB_0009521a;
                  }
                }
                func_0x00e899f0();
                func_0x00085808(unaff_r8);
                iStack_1a8 = func_0x00e0bfa0();
                cVar9 = cRam0141c75c;
                iStack_188 = iRam000954d0 + 0x952a6;
                puStack_18c = PTR____gxx_personality_sj0_0127c070;
                puStack_184 = &uStack_118;
                func_0x00e0bfbc(auStack_1a4,(uRam000954d4 | 1) + 0x952b8,iStack_188,
                                extraout_r3 + 0x56);
                if (cVar9 == '\0') {
                  uStack_1a0 = 0xffffffff;
                  uVar19 = func_0x00e8e7f8(0x47d);
                  *(undefined4 *)PTR_DAT_0127d1f4 = uVar19;
                  uStack_1a0 = 0xffffffff;
                  uVar19 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar19;
                  uStack_1a0 = 0xffffffff;
                  uVar19 = func_0x00e8e864(0x8000028a);
                  *(undefined4 *)PTR_DAT_0127d2c8 = uVar19;
                  uStack_1a0 = 0xffffffff;
                  uVar19 = func_0x00e8e864(0x8000028b);
                  *(undefined4 *)PTR_DAT_0127d1a8 = uVar19;
                  uStack_1a0 = 0xffffffff;
                  uVar19 = func_0x00e8e864(0x8000028c);
                  *(undefined4 *)PTR_DAT_0127d15c = uVar19;
                  cRam0141c75c = '\x01';
                }
                uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uStack_1c8 = 0;
                uStack_1a0 = 0xffffffff;
                UIPanelX::Destory(iStack_1a8);
                if (*(int *)(iStack_1a8 + 0x3c) == 0) {
LAB_00095486:
                  piVar30 = (int *)func_0x00e0bfa4(auStack_1a4);
                  return piVar30;
                }
                uStack_1a0 = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_1c8,*(int *)(iStack_1a8 + 0x3c),*(undefined4 *)PTR_DAT_0127d2c8);
                puStack_1dc = (undefined4 *)PTR_DAT_0127d15c;
                puStack_1e0 = (undefined4 *)PTR_DAT_0127d1a8;
                while( true ) {
                  uStack_1a0 = 3;
                  iVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                     (&uStack_1c8,*puStack_1dc);
                  if (iVar26 != 1) break;
                  uStack_1a0 = 4;
                  iVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                     (&uStack_1c8,*puStack_1e0);
                  if (iVar26 != 0) {
                    uStack_1a0 = 1;
                    func_0x00e97d5c(&uStack_1b8,7);
                    uStack_1a0 = 2;
                    (*(code *)*puStack_1b4)(uStack_1b8);
                  }
                }
                uVar19 = 0;
                puVar35 = (undefined4 *)0x1;
                iVar15 = -1;
                uStack_1d8 = uStack_1c8;
                uStack_1d4 = uStack_1c4;
                uStack_1d0 = uStack_1c0;
                uStack_1cc = uStack_1bc;
                uStack_1a0 = 0xffffffff;
                iVar26 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
                if (iVar26 == 0) {
                  uStack_1a0 = 0xffffffff;
                  func_0x00e899f0();
                  uStack_1a0 = 0xffffffff;
                  func_0x00085808(0);
                }
                else {
                  uStack_1a0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1a0 = 0xffffffff;
                  (*(code *)*puStack_1ac)(uStack_1b0);
                  if (*(int *)(iStack_1a8 + 0x3c) != 0) {
                    uStack_1a0 = 0xffffffff;
                    func_0x00e97d5c(&uStack_1b0,0x17);
                    uStack_1a0 = 0xffffffff;
                    (*(code *)*puStack_1ac)(uStack_1b0);
                    goto LAB_00095486;
                  }
                }
                uStack_1a0 = 0xffffffff;
                func_0x00e899f0();
                uStack_1a0 = 0xffffffff;
                iVar26 = func_0x00e0bfa0();
                uStack_1e4 = 0x954d1;
                uStack_240 = in_q4._0_8_;
                uStack_238 = in_q4._8_8_;
                uStack_258 = 0;
                uStack_250 = 0;
                puStack_1e8 = &uStack_118;
                if (*(int *)(iVar26 + 0x126) != 0) {
                  func_0x00e97d5c(&uStack_248,6);
                  (*(code *)*puStack_244)(uStack_248);
                  iVar17 = *(int *)(iVar26 + 0x126);
                  if (iVar17 != 0) {
                    uStack_290 = 0;
                    UnityEngine.Mathf::Clamp
                              (0,*(undefined4 *)(iVar17 + 0x58),*(undefined4 *)(iVar17 + 0x50),
                               *(undefined4 *)(iVar17 + 0x54));
                    if (*(int *)(iVar26 + 0x126) != 0) {
                      iVar15 = iVar26 + 0x12a;
                      UnityEngine.Rect::get_x(iVar15,0);
                      UnityEngine.Rect::get_width(iVar15,0);
                      uVar27 = UnityEngine.Rect::get_y(iVar15,0);
                      unaff_d10 = CONCAT44(uVar27,uVar27);
                      uVar27 = UnityEngine.Rect::get_height(iVar15,0);
                      unaff_d12 = FloatVectorMult(CONCAT44(uVar27,uVar27),0x3f0000003f000000,2,0x20)
                      ;
                      if (*(int *)(iVar26 + 0x122) != 0) {
                        func_0x00e97d5c(&uStack_248,0x14);
                        piStack_27c = (int *)(*(code *)*puStack_244)(uStack_248);
                        if (0 < (int)piStack_27c) {
                          unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                          unaff_d14 = 0xbf000000bf000000;
                          unaff_d11 = 0x3f0000003f000000;
                          unaff_r10 = 0;
                          unaff_d12 = FixedToFP(CONCAT44(piStack_27c,piStack_27c),0,0,0,0x20);
                          do {
                            uVar19 = 0;
                            if (*(int *)(iVar26 + 0x122) == 0) goto LAB_000957c6;
                            func_0x00e97d5c(&uStack_248,0x1f);
                            unaff_r11 = (int *)(*(code *)*puStack_244)(uStack_248,unaff_r10);
                            iVar17 = *(int *)(iVar26 + 0x126);
                            if (iVar17 == 0) goto LAB_000957c6;
                            auVar39._4_12_ = in_q4._4_12_;
                            auVar39._0_4_ = *(undefined4 *)(iVar17 + 0x70);
                            uStack_290 = 0;
                            uVar27 = UnityEngine.Mathf::Clamp
                                               (0,*(undefined4 *)(iVar17 + 0x58),
                                                *(undefined4 *)(iVar17 + 0x50),
                                                *(undefined4 *)(iVar17 + 0x54));
                            uVar41 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                            uVar41 = FloatVectorMult(uVar41,auVar39._0_8_,2,0x20);
                            in_q4._8_8_ = auVar39._8_8_;
                            in_q4._0_8_ = FixedToFP(CONCAT44(extraout_s1_01,
                                                             *(undefined4 *)(iVar26 + 0x13e)),0,0,0,
                                                    0x20);
                            uVar41 = FloatVectorSub(unaff_d10,uVar41,2,0x20);
                            uVar41 = FloatVectorAdd(uVar41,CONCAT44(uVar27,uVar27),2);
                            uVar42 = FloatVectorMult(in_q4._0_8_,0xbf000000bf000000,2,0x20);
                            unaff_d13 = FloatVectorAdd(uVar41,uVar42,2);
                            fVar11 = (float)UnityEngine.Rect::get_y(iVar15,0);
                            uVar41 = FloatVectorAdd(in_q4._0_8_,unaff_d13,2);
                            if (fVar11 <= (float)uVar41) {
                              uVar19 = *(undefined4 *)(iVar26 + 0x13e);
                              uVar27 = UnityEngine.Rect::get_y(iVar15,0);
                              if (*(int *)(iVar26 + 0x126) == 0) goto LAB_000957c6;
                              uVar41 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
                              uVar43 = FloatVectorMult(unaff_d12,
                                                       CONCAT44(extraout_s1_03,
                                                                *(undefined4 *)
                                                                 (*(int *)(iVar26 + 0x126) + 0x70)),
                                                       2,0x20);
                              uVar42 = FloatVectorAdd(unaff_d13,uVar41,2);
                              uVar41 = FloatVectorAdd(CONCAT44(uVar27,uVar27),uVar43,2);
                              if ((float)uVar41 < (float)uVar42) {
                                puVar35 = *(undefined4 **)(iVar26 + 0x13e);
                                uVar27 = UnityEngine.Rect::get_y(iVar15,0);
                                uVar19 = 0;
                                if (*(int *)(iVar26 + 0x126) == 0) goto LAB_000957c6;
                                uVar41 = FixedToFP(CONCAT44(puVar35,puVar35),0,0,0,0x20);
                                uVar42 = FloatVectorMult(unaff_d12,
                                                         CONCAT44(extraout_s1_04,
                                                                  *(undefined4 *)
                                                                   (*(int *)(iVar26 + 0x126) + 0x70)
                                                                 ),2,0x20);
                                in_q4._8_8_ = FloatVectorAdd(unaff_d13,uVar41,2);
                                in_q4._0_8_ = FloatVectorAdd(CONCAT44(uVar27,uVar27),uVar42,2);
                                uVar19 = UnityEngine.Rect::get_y(iVar15,0);
                                uVar42 = FloatVectorSub(in_q4._8_8_,in_q4._0_8_,2,0x20);
                                uVar41 = FixedToFP(CONCAT44(extraout_s1_05,
                                                            *(undefined4 *)(iVar26 + 0x13e)),0,0,0,
                                                   0x20);
                                uVar41 = FloatVectorSub(CONCAT44(uVar19,uVar19),uVar41,2,0x20);
                                unaff_d13 = FloatVectorAdd(uVar42,uVar41,2);
                              }
                            }
                            else {
                              uVar27 = UnityEngine.Rect::get_y(iVar15,0);
                              if (*(int *)(iVar26 + 0x126) == 0) goto LAB_000957c6;
                              unaff_d15 = CONCAT44(uVar27,uVar27);
                              in_q4._0_8_ = FloatVectorMult(unaff_d12,
                                                            CONCAT44(extraout_s1_02,
                                                                     *(undefined4 *)
                                                                      (*(int *)(iVar26 + 0x126) +
                                                                      0x70)),2,0x20);
                              uVar19 = UnityEngine.Rect::get_y(iVar15,0);
                              uVar42 = FloatVectorAdd(unaff_d15,in_q4._0_8_,2);
                              uVar41 = FloatVectorSub(CONCAT44(uVar19,uVar19),unaff_d13,2,0x20);
                              unaff_d13 = FloatVectorSub(uVar42,uVar41,2,0x20);
                            }
                            uVar19 = 0;
                            if (unaff_r11 == (int *)0x0) goto LAB_000957c6;
                            auVar40._4_12_ = in_q4._4_12_;
                            auVar40._0_4_ = *(undefined4 *)(iVar26 + 0x13e);
                            UIControl::set_Visible(unaff_r11,1,0);
                            uVar41 = FixedToFP(auVar40._0_8_,0,0,0,0x20);
                            uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                            uVar41 = FloatVectorAdd(unaff_d13,uVar41,2);
                            uVar41 = FloatVectorSub(unaff_d10,uVar41,2,0x20);
                            in_q4._8_8_ = auVar40._8_8_;
                            in_q4._0_8_ = FloatVectorAbsolute(uVar41,4);
                            fVar11 = (float)UnityEngine.Rect::get_height(iVar15,0);
                            if (in_q4._0_4_ <= fVar11) {
                              puVar35 = &uStack_268;
                              UIControl::get_Rect(puVar35,unaff_r11,0);
                              uStack_258 = CONCAT44(uStack_264,uStack_268);
                              uStack_250 = CONCAT44(uStack_25c,uStack_260);
                              uVar19 = UnityEngine.Rect::get_x(&uStack_258,0);
                              uVar41 = FixedToFP(CONCAT44(extraout_s1_06,
                                                          *(undefined4 *)(iVar26 + 0x13a)),0,0,0,
                                                 0x20);
                              uStack_28c = 0;
                              uStack_278 = 0;
                              uStack_270 = 0;
                              uVar42 = FixedToFP(CONCAT44(extraout_s3,
                                                          *(undefined4 *)(iVar26 + 0x13e)),0,0,0,
                                                 0x20);
                              uStack_290 = (undefined4)uVar42;
                              UnityEngine.Rect::_ctor
                                        (uStack_290,&uStack_278,uVar19,(int)unaff_d13,(int)uVar41);
                              uStack_290 = uStack_270._4_4_;
                              UISliderNum.UINumIcon::set_Rect
                                        (unaff_r11,(undefined4)uStack_278,uStack_278._4_4_,
                                         (undefined4)uStack_270);
                            }
                            else {
                              UIControl::set_Visible(unaff_r11,0,0);
                            }
                            uStack_290 = *(undefined4 *)(iVar26 + 0x136);
                            UISliderNum.UINumIcon::SetClip
                                      (unaff_r11,*(undefined4 *)(iVar26 + 0x12a),
                                       *(undefined4 *)(iVar26 + 0x12e),
                                       *(undefined4 *)(iVar26 + 0x132));
                            unaff_r10 = unaff_r10 + 1;
                          } while (unaff_r10 < (int)piStack_27c);
                        }
                        return piStack_27c;
                      }
                    }
                  }
                }
LAB_000957c6:
                uVar41 = func_0x00e899f0();
                uStack_358 = (undefined4)((ulonglong)uVar41 >> 0x20);
                uStack_294 = 0x957cb;
                uStack_2f0 = in_q4._0_8_;
                uStack_2e8 = in_q4._8_8_;
                puStack_2fc = (undefined1 *)&uStack_360;
                pbVar31 = &bRam0141c760;
                iStack_308 = iRam00095a08 + 0x95806;
                uVar32 = (uint)bRam0141c760;
                puStack_30c = PTR____gxx_personality_sj0_0127c070;
                iStack_300 = (uRam00095a0c | 1) + 0x9581e;
                pppuStack_304 = &ppuStack_298;
                uStack_2e0 = unaff_d10;
                uStack_2d8 = unaff_d11;
                uStack_2d0 = unaff_d12;
                uStack_2c8 = unaff_d13;
                uStack_2c0 = unaff_d14;
                uStack_2b8 = unaff_d15;
                uStack_2b0 = uVar19;
                iStack_2ac = unaff_r10;
                piStack_2a8 = unaff_r11;
                iStack_2a4 = iVar26 + 0xe6;
                puStack_2a0 = puVar35;
                iStack_29c = iVar15;
                ppuStack_298 = &puStack_1e8;
                func_0x00e0bfbc(auStack_324);
                if (uVar32 == 0) {
                  uVar32 = 0xffffffff;
                  uStack_320 = 0xffffffff;
                  uVar27 = func_0x00e8e7f8(0x47d);
                  *(undefined4 *)PTR_DAT_0127d1f4 = uVar27;
                  uStack_320 = 0xffffffff;
                  uVar27 = func_0x00e8e7f8(7);
                  *(undefined4 *)PTR_DAT_0127c314 = uVar27;
                  uStack_320 = 0xffffffff;
                  uVar27 = func_0x00e8e864(0x8000028a);
                  *(undefined4 *)PTR_DAT_0127d2c8 = uVar27;
                  uStack_320 = 0xffffffff;
                  uVar27 = func_0x00e8e864(0x8000028b);
                  *(undefined4 *)PTR_DAT_0127d1a8 = uVar27;
                  uStack_320 = 0xffffffff;
                  uVar27 = func_0x00e8e864(0x8000028c);
                  *(undefined4 *)PTR_DAT_0127d15c = uVar27;
                  bRam0141c760 = 1;
                }
                uStack_338 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_334 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_330 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                uStack_33c = 0;
                iVar26 = *(int *)((int)uVar41 + 0x3c);
                if (iVar26 == 0) {
                  uStack_320 = 0xffffffff;
                  func_0x00e899f0();
                }
                else {
                  uStack_320 = 0xffffffff;
                  System.Collections.Generic.List<Cookie>::GetEnumerator
                            (&uStack_33c,iVar26,*(undefined4 *)PTR_DAT_0127d2c8);
                  puStack_350 = (undefined4 *)PTR_DAT_0127d15c;
                  puStack_354 = (undefined4 *)PTR_DAT_0127d1a8;
                  while( true ) {
                    uStack_320 = 3;
                    iVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&uStack_33c,*puStack_350);
                    if (iVar26 != 1) break;
                    uStack_320 = 4;
                    iVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                       (&uStack_33c,*puStack_354);
                    if (iVar26 == 0) {
                      uStack_320 = 1;
                      iVar26 = func_0x00e899f0();
                    }
                    uStack_320 = 2;
                    UIControl::set_Enable(iVar26,uStack_358,0);
                  }
                  uVar19 = 0;
                  pbVar31 = (byte *)0x1;
                  uVar32 = 0xffffffff;
                  uStack_34c = uStack_33c;
                  uStack_348 = uStack_338;
                  uStack_344 = uStack_334;
                  uStack_340 = uStack_330;
                  uStack_320 = 0xffffffff;
                  iVar26 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f4);
                  if (iVar26 != 0) {
                    uStack_320 = 0xffffffff;
                    func_0x00e97d9c(&uStack_32c,0,*(undefined4 *)PTR_DAT_0127c314);
                    uStack_320 = 0xffffffff;
                    (*(code *)*puStack_328)(uStack_32c);
                    piVar30 = (int *)func_0x00e0bfa4(auStack_324);
                    return piVar30;
                  }
                }
                uStack_320 = uVar32;
                func_0x00e899f0();
                uStack_320 = 0xffffffff;
                func_0x00085808(uVar19);
                uStack_320 = 0xffffffff;
                uStack_398 = func_0x00e0bfa0();
                puVar7 = puStack_350;
                puVar35 = puStack_354;
                uVar27 = uStack_358;
                iStack_374 = extraout_r3_00 << 4;
                iVar26 = extraout_r2_01 << 4;
                uStack_364 = 0x95a07;
                uStack_380 = uVar19;
                iStack_37c = unaff_r10;
                piStack_378 = unaff_r11;
                pbStack_370 = pbVar31;
                iStack_36c = iVar26;
                pppuStack_368 = &ppuStack_298;
                if (*(int *)((int)uStack_398 + 0x40) != 0) {
                  iStack_390 = extraout_r2_01;
                  iStack_38c = extraout_r3_00;
                  func_0x00e97d5c(&uStack_388,8);
                  uStack_3b0 = uStack_360;
                  uStack_3ac = uStack_35c;
                  uStack_3a8 = uVar27;
                  puStack_3a4 = puVar35;
                  puStack_3a0 = puVar7;
                  puStack_39c = puStack_384;
                  iVar26 = (*(code *)*puStack_384)
                                     (uStack_388,uStack_398._4_4_,iStack_390,iStack_38c);
                  if (iVar26 == 0) {
                    uStack_3b0 = uStack_360;
                    uStack_3ac = uStack_35c;
                    uStack_3a8 = uVar27;
                    puStack_3a4 = puVar35;
                    puStack_3a0 = puVar7;
                    piVar30 = (int *)UIPanelX::HandleInput
                                               ((undefined4)uStack_398,uStack_398._4_4_,iStack_390,
                                                iStack_38c);
                  }
                  else {
                    piVar30 = (int *)0x1;
                  }
                  return piVar30;
                }
                uVar41 = func_0x00e899f0();
                iVar17 = (int)((ulonglong)uVar41 >> 0x20);
                iVar15 = (int)uVar41;
                uStack_3b4 = 0x95a7d;
                uStack_3dc = in_q4._0_8_;
                piVar30 = (int *)(uint)bRam0141c764;
                uStack_3d4 = unaff_d10;
                uStack_3cc = uVar19;
                iStack_3c8 = unaff_r10;
                puStack_3c4 = &uStack_398;
                pbStack_3c0 = pbVar31;
                iStack_3bc = iVar26;
                ppppuStack_3b8 = &pppuStack_368;
                if (piVar30 == (int *)0x0) {
                  uVar19 = func_0x00e8e7f8(0x150);
                  *(undefined4 *)PTR_DAT_0127d394 = uVar19;
                  piVar30 = (int *)0x1;
                  bRam0141c764 = 1;
                }
                iVar26 = *(int *)(iVar15 + 0x40);
                if (iVar17 == iVar26) {
                  if (extraout_r2_02 == 1) {
                    if (iVar26 != 0) {
                      uVar19 = UnityEngine.Mathf::Clamp
                                         (0,*(undefined4 *)(iVar26 + 0x58),
                                          *(undefined4 *)(iVar26 + 0x50),
                                          *(undefined4 *)(iVar26 + 0x54));
                      uVar41 = FixedToFP(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar15 + 0x5c)),0,0
                                         ,0,0x20);
                      uVar42 = FixedToFP(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar15 + 0x60)),0,0
                                         ,0,0x20);
                      piVar30 = (int *)UnityEngine.Mathf::Clamp(0,uVar19,(int)uVar42,(int)uVar41);
                      *(int **)(iVar26 + 0x58) = piVar30;
                      return piVar30;
                    }
                  }
                  else if (extraout_r2_02 == 4) {
                    if (iVar26 != 0) {
                      fVar11 = (float)UnityEngine.Mathf::Clamp
                                                (0,*(undefined4 *)(iVar26 + 0x58),
                                                 *(undefined4 *)(iVar26 + 0x50),
                                                 *(undefined4 *)(iVar26 + 0x54));
                      uVar41 = CONCAT44(extraout_s1_07,extraout_s0_01);
                      iVar17 = *(int *)(iVar15 + 0x40);
                      iVar26 = extraout_r2_03;
                      if (iVar17 != 0) {
                        uVar41 = CONCAT44(fVar11,fVar11 / *(float *)(iVar17 + 0x70));
                        iVar26 = *(int *)(iVar15 + 0x3c);
                      }
                      if (iVar17 != 0 && iVar26 != 0) {
                        uVar41 = FPToFixed(uVar41,0,0,3,0x20);
                        cVar9 = *(char *)(iVar17 + 0x74);
                        iVar26 = (int)uVar41 + 1;
                        func_0x00e97d5c(&uStack_3e4,0x14);
                        iVar17 = (*(code *)*puStack_3e0)(uStack_3e4);
                        if (cVar9 == '\0') {
                          if (iVar17 + -1 <= iVar26) {
                            if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_00095cae;
                            func_0x00e97d5c(&uStack_3e4,0x14);
                            iVar26 = (*(code *)*puStack_3e0)(uStack_3e4);
                            iVar26 = iVar26 + -1;
                          }
                          UISliderNum::SetAllEnable(iVar15,0);
                        }
                        else {
                          UISliderNum::SetAllEnable(iVar15,0);
                          iVar26 = func_0x00e0c25c(iVar26,iVar17);
                        }
                        UISliderNum::SetSelection(iVar15,iVar26);
                        iVar33 = *(int *)(iVar15 + 8);
                        if (iVar33 != 0) {
                          uVar19 = *(undefined4 *)PTR_DAT_0127d394;
                          goto LAB_00095c78;
                        }
                      }
                    }
                  }
                  else {
                    if (extraout_r2_02 != 3) {
                      return piVar30;
                    }
                    if (*(int *)(iVar15 + 0x3c) != 0) {
                      func_0x00e97d5c(&uStack_3e4,0x14);
                      uVar19 = (*(code *)*puStack_3e0)(uStack_3e4);
                      uVar41 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
                      uVar19 = func_0x00e0bf50(extraout_r3_01,(int)uVar41);
                      if (*(int *)(iVar15 + 8) != 0) {
                        uVar27 = func_0x00e97d9c(&uStack_3e4,1,*(undefined4 *)PTR_DAT_0127d394);
                        (*(code *)*puStack_3e0)(uVar27,uStack_3e4,iVar15,1,uVar19);
                        UISliderNum::SetAllEnable(iVar15,0);
                        uVar41 = FPToFixed(CONCAT44(uVar19,uVar19),0,0,3,0x20);
                        piVar30 = (int *)UISliderNum::SetEnable(iVar15,(int)uVar41,1);
                        return piVar30;
                      }
                    }
                  }
                }
                else if (iVar17 != 0) {
                  iVar33 = *(int *)(iVar15 + 8);
                  iVar26 = UIControl::get_Id(iVar17,0);
                  if (iVar33 != 0) {
                    uVar19 = *(undefined4 *)PTR_DAT_0127d394;
LAB_00095c78:
                    func_0x00e97d9c(&uStack_3e4,1,uVar19,iVar33);
                    uVar41 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
                    piVar30 = (int *)(*(code *)*puStack_3e0)
                                               ((int)uVar41,uStack_3e4,iVar15,0,(int)uVar41);
                    return piVar30;
                  }
                }
LAB_00095cae:
                uVar41 = func_0x00e899f0();
                iVar26 = (int)uVar41;
                if (cRam0141c768 == '\0') {
                  uVar19 = func_0x00e8e7f8(0x147);
                  *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
                  uVar19 = func_0x00e8e7f8(0x3c7);
                  *(undefined4 *)PTR_DAT_0127d3a8 = uVar19;
                  uVar19 = func_0x00e8e7f8(0x148);
                  *(undefined4 *)PTR_DAT_0127d224 = uVar19;
                  cRam0141c768 = '\x01';
                }
                *(undefined4 *)(iVar26 + 100) = 0xffffffff;
                UIPanelX::_ctor(iVar26);
                *(int *)(iVar26 + 0x3c) = (int)((ulonglong)uVar41 >> 0x20);
                puVar14 = PTR_DAT_0127d3a0;
                uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(uVar19,0);
                *(undefined4 *)(iVar26 + 0x40) = uVar19;
                uVar19 = func_0x00e919f4(*(undefined4 *)puVar14);
                UIImage::_ctor(uVar19,0);
                *(undefined4 *)(iVar26 + 0x48) = uVar19;
                uVar19 = func_0x00e919f4(*(undefined4 *)puVar14);
                UIImage::_ctor(uVar19,0);
                *(undefined4 *)(iVar26 + 0x4c) = uVar19;
                uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
                UINumericButton::_ctor();
                *(undefined4 *)(iVar26 + 0x44) = uVar19;
                uVar19 = func_0x00e919f4(*(undefined4 *)puVar14);
                UIImage::_ctor(uVar19,0);
                *(undefined4 *)(iVar26 + 0x50) = uVar19;
                uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                piVar30 = (int *)FrUIText::_ctor(uVar19,0);
                *(undefined4 *)(iVar26 + 0x54) = uVar19;
                return piVar30;
              }
            }
          }
        }
        else if (param_2 == (int *)param_1[0x33]) {
          uVar41 = FPToFixed(uVar41,0,0,3,0x20);
          if ((int)uVar41 == 0) {
            if (piVar20 != (int *)0x0) {
              uVar32 = UIComboBox::GetSelectIndex(piVar20,0);
              if (uVar32 < 6) {
                piVar30 = *(int **)(&UNK_01199640 + uVar32 * 4);
              }
              else {
                piVar30 = (int *)0x5;
              }
              goto LAB_001d00ba;
            }
          }
          else if (piVar24 != (int *)0x0) {
            iVar26 = UIComboBox::GetSelectIndex(piVar24,0);
            piVar30 = (int *)0x1;
            if (iVar26 == 0) {
              piVar30 = (int *)0x2;
            }
LAB_001d00ba:
            if ((int *)param_1[0x34] == piVar30) {
              return (int *)param_1[0x34];
            }
            param_1[0x34] = (int)piVar30;
            InitModePanel(param_1);
            goto CreateRoomUI_ResetMap;
          }
        }
        else {
          if (param_2 == (int *)param_1[0x1a]) {
            if (param_3 != (int *)0x3) {
              return (int *)param_1[0x1a];
            }
            uVar41 = FPToFixed(uVar41,0,0,3,0x20);
            iVar26 = *(int *)PTR_DAT_0127ed14;
            if ((int)uVar41 == 0) {
              if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar14;
              }
              puVar14 = PTR_DAT_0127ccd8;
              iVar15 = *(int *)PTR_DAT_0127ccd8;
              puVar35 = *(undefined4 **)(*(int *)(iVar26 + 0x50) + 0x20);
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar14;
              }
              piVar36 = *(int **)(*(int *)(iVar15 + 0x50) + 0x98);
            }
            else {
              if (((*(ushort *)(iVar26 + 0xac) & 0x100) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar14;
              }
              puVar14 = PTR_DAT_0127ccd8;
              iVar15 = *(int *)PTR_DAT_0127ccd8;
              puVar35 = *(undefined4 **)(*(int *)(iVar26 + 0x50) + 0x20);
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar15 = *(int *)puVar14;
              }
              piVar36 = *(int **)(*(int *)(iVar15 + 0x50) + 0x9c);
            }
            uStack_28 = in_q4._0_8_;
            pcVar28 = &cRam0141e2fc;
            piStack_d0 = piVar36;
            puStack_cc = puVar35;
            if (cRam0141e2fc == '\0') {
              uVar19 = func_0x00e8e7f8(0x385);
              *(undefined4 *)PTR_DAT_0127ef98 = uVar19;
              uVar19 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
              uVar19 = func_0x00e8f1d0(0x49d);
              *(undefined4 *)PTR_DAT_0127d408 = uVar19;
              cRam0141e2fc = '\x01';
            }
            piVar20 = (int *)((int)register0x00000054 + -0x40);
            piVar30 = param_1;
            param_3 = unaff_r6;
            if (param_1[0x1b] != 0) {
              UIComboBox::Clear(param_1[0x1b],0);
              iVar26 = Res2DManager::GetInstance(0,0);
              if (iVar26 != 0) {
                pcVar28 = *(char **)(iVar26 + 0x1c);
              }
              if (iVar26 != 0 && pcVar28 != (char *)0x0) {
                if (*(uint *)(pcVar28 + 0xc) < 6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (puVar35 != (undefined4 *)0x0) {
                  uVar32 = puVar35[3];
                  param_3 = *(int **)(pcVar28 + 0x24);
                  if (uVar32 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar32 = puVar35[3];
                  }
                  if (uVar32 < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (param_3 != (int *)0x0) {
                    pcVar28 = (char *)((int)register0x00000054 + -0x60);
                    piStack_f0 = (int *)(uint)*(byte *)((int)puVar35 + 0x12);
                    piStack_ec = (int *)0x0;
                    UnitUI::GetModulePositionRect
                              (pcVar28,param_3,0,*(undefined1 *)((int)puVar35 + 0x11));
                    uVar19 = UnityEngine.Rect::get_y(piVar20,0);
                    if (piVar36 != (int *)0x0) {
                      in_q4._4_4_ = uVar19;
                      in_q4._0_4_ = uVar19;
                      uVar19 = UnityEngine.Rect::get_height((int)register0x00000054 + -0x40,0);
                      piVar20 = (int *)param_1[0x1b];
                      uVar41 = FixedToFP(CONCAT44(extraout_s1_09,piVar36[3]),0,0,0,0x20);
                      uVar41 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar41,2,0x20);
                      uVar41 = FloatVectorSub(in_q4._0_8_,uVar41,2,0x20);
                      piStack_c0 = param_3;
                      if (10.0 <= (float)uVar41) {
                        piVar30 = (int *)((int)register0x00000054 + -0x40);
                        uVar19 = UnityEngine.Rect::get_x(piVar30,0);
                        uStack_b0._4_4_ = uVar19;
                        uVar19 = UnityEngine.Rect::get_y(piVar30,0);
                        uStack_b8 = CONCAT44(uVar19,(int *)uStack_b8);
                        pcVar28 = (char *)UnityEngine.Rect::get_height(piVar30,0);
                        uVar19 = UnityEngine.Rect::get_width(piVar30,0);
                        uStack_b0 = CONCAT44(uStack_b0._4_4_,uVar19);
                        uVar19 = UnityEngine.Rect::get_height(piVar30,0);
                        param_3 = param_1;
                        if (piVar20 != (int *)0x0) {
                          uVar42 = FixedToFP(CONCAT44(extraout_s1_10,piVar36[3]),0,0,0,0x20);
                          piStack_ec = (int *)0x0;
                          uVar41 = FloatVectorMult(CONCAT44(pcVar28,pcVar28),uVar42,2,0x20);
                          uVar41 = FloatVectorSub(CONCAT44(uStack_b8._4_4_,uStack_b8._4_4_),uVar41,2
                                                  ,0x20);
                          uVar42 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar42,2,0x20);
                          piStack_f0 = (int *)uVar42;
                          UIComboBox::SetClipRect
                                    (piStack_f0,piVar20,uStack_b0._4_4_,(int)uVar41,(int *)uStack_b0
                                    );
LAB_001ce552:
                          piStack_c4 = piVar36 + 4;
                          iVar26 = 0;
                          puStack_bc = (undefined4 *)PTR_DAT_0127ef98;
                          uStack_b8 = CONCAT44(uStack_b8._4_4_,PTR_DAT_0127ccd8);
                          puStack_c8 = (undefined4 *)PTR_DAT_0127d408;
                          while( true ) {
                            piVar30 = (int *)0x0;
                            pcVar28 = (char *)param_3[0x1b];
                            if (piVar36[3] <= iVar26) break;
                            uStack_b0 = CONCAT44(iVar26,(int *)uStack_b0);
                            piVar20 = (int *)func_0x00e919f4(*puStack_bc);
                            UIComboBox.UIItemIcon::_ctor(piVar20,pcVar28,0);
                            if (piVar20 == (int *)0x0) goto LAB_001ce796;
                            uVar32 = puVar35[3];
                            iVar26 = piVar20[0xf];
                            if (uVar32 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar32 = puVar35[3];
                            }
                            if (uVar32 < 4) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pcVar28 = (char *)0x0;
                            if (iVar26 == 0) goto LAB_001ce796;
                            piStack_f0 = (int *)0x0;
                            UIImage::AddObject(iVar26,piStack_c0,
                                               *(undefined1 *)((int)puVar35 + 0x11),
                                               *(undefined1 *)((int)puVar35 + 0x13));
                            pcVar28 = (char *)piVar20[0xf];
                            if (pcVar28 == (char *)0x0) goto LAB_001ce796;
                            UIImage::GetObjectRect((int)register0x00000054 + -0x70,pcVar28,0);
                            piStack_ec = (int *)0x0;
                            piStack_f0 = in_stack_ffffff9c;
                            UIImage::set_Rect(pcVar28,(int)in_stack_ffffff90,
                                              (int)((ulonglong)in_stack_ffffff90 >> 0x20),
                                              in_stack_ffffff98);
                            uStack_b8 = CONCAT44(piVar20[0x10],(int *)uStack_b8);
                            if ((uint)piVar36[3] <= uStack_b0._4_4_) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            iVar26 = *(int *)uStack_b8;
                            if (((*(byte *)(iVar26 + 0xad) & 1) == 0) ||
                               (*(int *)(iVar26 + 0x60) != 0)) {
                              uStack_b0 = CONCAT44(uStack_b0._4_4_,param_3);
                            }
                            else {
                              uStack_b0 = CONCAT44(uStack_b0._4_4_,param_3);
                              func_0x00e97f1c();
                              iVar26 = *(int *)uStack_b8;
                            }
                            if (piVar20[0xf] == 0) goto LAB_001ce796;
                            iVar26 = *(int *)(iVar26 + 0x50);
                            pcVar28 = (char *)((int)register0x00000054 + -0x80);
                            puVar35 = *(undefined4 **)(iVar26 + 0xf4);
                            piVar36 = *(int **)(iVar26 + 0xf8);
                            piVar30 = *(int **)(iVar26 + 0xfc);
                            param_3 = *(int **)(iVar26 + 0x100);
                            UIImage::get_Rect(pcVar28,piVar20[0xf],0);
                            uVar19 = UnityEngine.Rect::get_width((int)register0x00000054 + -0x50,0);
                            if (uStack_b8._4_4_ == 0) goto LAB_001ce796;
                            uStack_e0 = 0;
                            piStack_f0 = piVar36;
                            piStack_ec = piVar30;
                            piStack_e8 = param_3;
                            uStack_e4 = uVar19;
                            FrUIText::Set(uVar19,uStack_b8._4_4_,*puStack_c8,
                                          piStack_c4[uStack_b0._4_4_],puVar35);
                            if (piVar20[0x10] == 0) goto LAB_001ce796;
                            FrUIText::set_AlignStyle(piVar20[0x10],3,0);
                            puVar35 = puStack_cc;
                            piVar36 = piStack_d0;
                            if (piVar20[0xf] == 0) goto LAB_001ce796;
                            pcVar28 = (char *)piVar20[0x10];
                            UIImage::get_Rect(&uStack_90,piVar20[0xf],0);
                            param_3 = (int *)uStack_b0;
                            piVar30 = (int *)0x0;
                            if (pcVar28 == (char *)0x0) goto LAB_001ce796;
                            piStack_f0 = uStack_88._4_4_;
                            piStack_ec = (int *)0x0;
                            FrUIText::set_Rect(pcVar28,(undefined4)uStack_90,uStack_90._4_4_,
                                               (undefined4)uStack_88);
                            iVar26 = param_3[0x1a];
                            if (iVar26 == 0) goto LAB_001ce796;
                            piStack_f0 = *(int **)(iVar26 + 0x68);
                            piStack_ec = (int *)0x0;
                            UIComboBox.UIItemIcon::SetClip
                                      (piVar20,*(undefined4 *)(iVar26 + 0x5c),
                                       *(undefined4 *)(iVar26 + 0x60),*(undefined4 *)(iVar26 + 100))
                            ;
                            UIControl::set_Visible(piVar20,0,0);
                            UIControl::set_Enable(piVar20,0,0);
                            uStack_98 = 0;
                            UnityEngine.Vector2::_ctor(&uStack_98,0xc1700000,0,0);
                            piVar20[0x11] = (int)uStack_98;
                            piVar20[0x12] = uStack_98._4_4_;
                            if (piVar20[0xf] == 0) goto LAB_001ce796;
                            UIImage::get_Rect(&uStack_a8,piVar20[0xf],0);
                            piStack_f0 = uStack_a0._4_4_;
                            piStack_ec = (int *)0x0;
                            UIComboBox.UIItemIcon::set_Rect
                                      (piVar20,(undefined4)uStack_a8,uStack_a8._4_4_,
                                       (undefined4)uStack_a0);
                            if (param_3[0x1b] == 0) goto LAB_001ce796;
                            func_0x00e97d5c((int)register0x00000054 + -0x30,0x11);
                            (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffffd0 >> 0x20))
                                      ((int)in_stack_ffffffd0,piVar20);
                            iVar26 = uStack_b0._4_4_ + 1;
                          }
                          if (pcVar28 != (char *)0x0) {
                            piVar30 = (int *)UIComboBox::SetSelection(pcVar28,0,0);
                            return piVar30;
                          }
                        }
                      }
                      else if (piVar20 != (int *)0x0) {
                        UIComboBox::SetComboBox(piVar20,0,0);
                        piVar20 = (int *)((int)register0x00000054 + -0x40);
                        iVar26 = param_1[0x1b];
                        uStack_b0 = CONCAT44(uStack_b0._4_4_,param_1);
                        uVar19 = UnityEngine.Rect::get_x(piVar20,0);
                        uStack_b0 = CONCAT44(uVar19,(int *)uStack_b0);
                        piVar30 = (int *)UnityEngine.Rect::get_y(piVar20,0);
                        pcVar28 = (char *)UnityEngine.Rect::get_height(piVar20,0);
                        uVar19 = UnityEngine.Rect::get_width(piVar20,0);
                        uStack_b8 = CONCAT44(uVar19,(int *)uStack_b8);
                        uVar19 = UnityEngine.Rect::get_height(piVar20,0);
                        param_3 = (int *)0x0;
                        if (iVar26 != 0) {
                          uVar41 = FloatVectorAdd(CONCAT44(piVar30,piVar30),
                                                  CONCAT44(pcVar28,pcVar28),2);
                          piStack_ec = (int *)0x0;
                          uVar42 = FixedToFP(CONCAT44((int)((ulonglong)uVar41 >> 0x20),piVar36[3]),0
                                             ,0,0,0x20);
                          uVar42 = FloatVectorMult(CONCAT44(uVar19,uVar19),uVar42,2,0x20);
                          piStack_f0 = (int *)uVar42;
                          UIComboBox::SetClipRect
                                    (piStack_f0,iVar26,uStack_b0._4_4_,(int)uVar41,uStack_b8._4_4_);
                          param_3 = (int *)uStack_b0;
                          goto LAB_001ce552;
                        }
                      }
                    }
                  }
                }
              }
            }
LAB_001ce796:
            iVar26 = func_0x00e899f0();
            uStack_f4 = 0x1ce79b;
            pcStack_100 = pcVar28;
            piStack_fc = piVar30;
            iStack_f8 = (int)register0x00000054 + -8;
            if (cRam0141e300 == '\x01') {
              iVar15 = *(int *)PTR_DAT_0127cb14;
            }
            else {
              iVar15 = func_0x00e8e7f8(0xcd);
              *(int *)PTR_DAT_0127cb14 = iVar15;
              cRam0141e300 = '\x01';
            }
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar15 = GameApp::GetInstance(0,0);
            if ((iVar15 != 0) && (iVar15 = GameApp::GetGameMode(iVar15,0), iVar15 != 0)) {
              iVar15 = GameMode::IsCoopMode(iVar15,*(undefined4 *)(iVar26 + 0xd0),0);
              if (iVar15 != 1) {
                bVar8 = 8;
LAB_001ce81e:
                return (int *)(uint)bVar8;
              }
              if (*(int *)(iVar26 + 100) != 0) {
                cVar9 = UIComboBox::GetSelectIndex(*(int *)(iVar26 + 100),0);
                bVar8 = cVar9 + 1;
                goto LAB_001ce81e;
              }
            }
            piVar30 = (int *)func_0x00e899f0();
            puStack_104 = (undefined4 *)0x1ce827;
            uStack_110 = CONCAT44(param_3,&cRam0141e300);
            ppiVar34 = &piStack_108;
            uStack_118 = CONCAT44(iVar26,piVar36);
            puVar37 = auStack_12e + -6;
            piVar24 = (int *)&cRam0141e304;
            piStack_108 = &iStack_f8;
            if (cRam0141e304 == '\0') {
              uVar19 = func_0x00e8e7f8(0xdc);
              *(undefined4 *)PTR_DAT_0127cbe4 = uVar19;
              uVar19 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar19;
              uVar19 = func_0x00e8e7f8(0x33);
              *(undefined4 *)PTR_DAT_0127c248 = uVar19;
              cRam0141e304 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar26 = Lobby::GetInstance(0,0);
            if (iVar26 == 0) {
              uVar19 = 0x1ce94b;
              uVar41 = func_0x00e899f0();
              iVar26 = (int)((ulonglong)uVar41 >> 0x20);
              param_2 = (int *)uVar41;
            }
            else {
              piVar24 = (int *)Lobby::GetUserName(iVar26,0);
              param_2 = (int *)piVar30[0xf];
              iVar26 = *(int *)PTR_DAT_0127ee58;
              uVar19 = 0x1ce8cf;
              puVar37 = auStack_12e + -6;
            }
SUB_001ce94c:
            *(undefined4 *)(puVar37 + -4) = uVar19;
            *(int ***)(puVar37 + -8) = ppiVar34;
            *(int **)(puVar37 + -0xc) = param_3;
            *(int **)(puVar37 + -0x10) = piVar24;
            *(int **)(puVar37 + -0x14) = piVar30;
            *(int **)(puVar37 + -0x18) = piVar36;
            *(undefined4 **)(puVar37 + -0x1c) = puVar35;
            *(int **)(puVar37 + -0x20) = piVar20;
            puVar29 = (undefined8 *)((uint)(puVar37 + -0x60) & 0xfffffff0);
            *puVar29 = in_q4._0_8_;
            puVar29[1] = in_q4._8_8_;
            puVar29[2] = unaff_d10;
            puVar29[3] = unaff_d11;
            puVar29[4] = unaff_d12;
            puVar29[5] = unaff_d13;
            puVar29[6] = unaff_d14;
            puVar29[7] = unaff_d15;
            iVar15 = _DAT_001cea88 + 0x1ce97e;
            *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(int *)(puVar29 + -3) = iVar15;
            uVar32 = _DAT_001cea8c;
            *(undefined1 **)((int)puVar29 - 0x14) = puVar37 + -8;
            *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -8;
            *(uint *)(puVar29 + -2) = (uVar32 | 1) + 0x1ce992;
            __Unwind_SjLj_Register((int)puVar29 - 0x34);
            if (param_2 != (int *)0x0) {
              iVar15 = *param_2;
              if (((uint)*(byte *)(iVar26 + 0xa8) <= (uint)*(byte *)(iVar15 + 0xa8)) &&
                 (*(int *)(*(int *)(iVar15 + 0x58) + (uint)*(byte *)(iVar26 + 0xa8) * 4 + -4) ==
                  iVar26)) goto LAB_001ce9f0;
              uVar19 = *(undefined4 *)(iVar15 + 0x18);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e89e94((int)puVar29 - 0x3c,uVar19,iVar26);
              uVar19 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 1;
              func_0x00e89b0c(uVar19);
              *(undefined4 *)(puVar29 + -6) = 2;
              func_0x00e89944();
              puVar14 = (undefined *)(*(int *)((int)puVar29 - 0x3c) + -0xc);
              if (puVar14 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
                piVar30 = (int *)(*(int *)((int)puVar29 - 0x3c) + -4);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar30);
                  iVar26 = *piVar30;
                  bVar2 = (bool)hasExclusiveAccess(piVar30);
                } while (!bVar2);
                *piVar30 = iVar26 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar26 < 1) {
                  __ZNSs4_Rep10_M_destroyERKSaIcE(puVar14,puVar29 + -7);
                }
              }
            }
            param_2 = (int *)0x0;
LAB_001ce9f0:
            __Unwind_SjLj_Unregister((int)puVar29 - 0x34);
            return param_2;
          }
          puVar35 = (undefined4 *)param_1[0x2b];
          if (puVar35 != (undefined4 *)0x0) {
            piVar30 = (int *)0x0;
            do {
              piVar20 = (int *)puVar35[3];
              if ((int)piVar20 <= (int)piVar30) {
                return piVar20;
              }
              if (piVar20 <= piVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((int *)puVar35[(int)(piVar30 + 1)] == param_2) && (param_3 < (int *)0x2)) {
                if ((int *)(uint)*(byte *)(param_1 + 0x32) != (int *)0x0) {
                  return (int *)(uint)*(byte *)(param_1 + 0x32);
                }
                *(undefined1 *)(param_1 + 0x32) = 1;
                iVar26 = *(int *)PTR_DAT_0127efc8;
                uVar19 = 0x1d002b;
                piVar24 = param_2;
                piVar20 = param_1;
                puVar37 = (undefined1 *)((int)&uStack_a0 + 4);
                goto SUB_001ce94c;
              }
              puVar35 = (undefined4 *)param_1[0x2b];
              piVar30 = (int *)((int)piVar30 + 1);
            } while (puVar35 != (undefined4 *)0x0);
          }
        }
      }
    }
    goto LAB_001d0120;
  }
  piVar30 = (int *)(uint)*(byte *)(param_1 + 0x28);
  iVar26 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar26 = *piVar20;
  }
  if ((int)piVar30 < *(int *)(*(int *)(iVar26 + 0x50) + 100)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar26 = GameApp::GetInstance(0,0);
    if (((iVar26 != 0) && (iVar26 = GameApp::GetUserState(iVar26,0), iVar26 != 0)) &&
       (piVar36 = (int *)UserState::GetStageState(iVar26,0), piVar36 != (int *)0x0)) {
      piVar30 = (int *)(uint)*(byte *)((int)piVar36 +
                                      (uint)*(byte *)(param_1 + 0x28) * *(int *)(*piVar36 + 0x80) *
                                      *(int *)(piVar36[2] + 8) + 0x10);
      if (piVar30 != (int *)0x1) {
        return piVar30;
      }
      goto LAB_001cf3c0;
    }
LAB_001d0128:
    func_0x00e899f0();
  }
  else {
LAB_001cf3c0:
    uVar27 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar27);
    piVar30 = (int *)func_0x00e860a0(uVar27,4);
    if (piVar30 == (int *)0x0) goto LAB_001d0128;
    if (piVar30[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    param_2 = (int *)PTR_DAT_0127f060;
    if (*(undefined4 **)PTR_DAT_0127f060 == (undefined4 *)0x0) {
      iVar26 = 0;
LAB_001cf4bc:
      piVar30[4] = iVar26;
      param_2 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,
                                       (int)register0x00000054 + -0x2c);
      if ((uint)piVar30[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((param_2 == (int *)0x0) ||
         (iVar26 = func_0x00e87760(*(undefined4 *)(*piVar30 + 0x18),*param_2), iVar26 != 0)) {
        piVar30[5] = (int)param_2;
        if ((uint)piVar30[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        param_2 = (int *)PTR_DAT_0127f064;
        if (*(undefined4 **)PTR_DAT_0127f064 == (undefined4 *)0x0) {
          iVar26 = 0;
        }
        else {
          iVar26 = func_0x00e87760(*(undefined4 *)(*piVar30 + 0x18),
                                   **(undefined4 **)PTR_DAT_0127f064);
          if (iVar26 != 1) goto LAB_001d012c;
          iVar26 = *param_2;
        }
        piVar30[6] = iVar26;
        puVar14 = PTR_DAT_0127e800;
        param_2 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127e800,
                                         (int)register0x00000054 + -0x30);
        if ((uint)piVar30[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((param_2 == (int *)0x0) ||
           (iVar26 = func_0x00e87760(*(undefined4 *)(*piVar30 + 0x18),*param_2), iVar26 != 0)) {
          piVar30[7] = (int)param_2;
          puVar5 = PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar27 = System.String::Concat(0,piVar30,0);
          UnityEngine.Debug::Log(0,uVar27,0);
          if (param_1[0x34] == 9) {
            iVar15 = *piVar20;
            iVar26 = param_1[0x28];
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *piVar20;
            }
            piVar30 = (int *)IsUnlockMapForVS(*(int *)(iVar15 + 0x50),(char)iVar26,
                                              *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x68));
            if (piVar30 != (int *)0x1) {
              return piVar30;
            }
          }
          piVar30 = (int *)AudioManager::GetInstance(0,0);
          param_2 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          param_3 = piVar20;
          if (piVar30 == (int *)0x0) {
LAB_001d0120:
            func_0x00e899f0();
            piVar20 = param_3;
          }
          else {
            iVar26 = *param_2;
            param_2 = (int *)0x0;
            AudioManager::PlaySound(piVar30,**(undefined4 **)(iVar26 + 0x50),0);
            if (param_1[2] == 0) goto LAB_001d0120;
            func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
            uStack_a0 = uStack_a0 & 0xffffffff;
            uStack_98 = CONCAT44(uStack_98._4_4_,uStack_28._4_4_);
            (*(code *)*uStack_28._4_4_)((undefined4)uStack_28,param_1,0,0);
            puVar6 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar26 = GameApp::GetInstance(0,0);
            param_3 = (int *)puVar6;
            if (iVar26 == 0) goto LAB_001d0120;
            param_2 = (int *)GameApp::GetUserState(iVar26,0);
            piVar30 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eff8);
            UploadArmorAndBagRequest::_ctor(piVar30,param_2,0);
            iVar26 = GameApp::GetInstance(0,0);
            if ((iVar26 == 0) || (iVar26 = GameApp::GetNetworkManager(iVar26,0), iVar26 == 0))
            goto LAB_001d0120;
            NetworkManager::SendRequest(iVar26,piVar30,0);
            iVar26 = GameApp::GetInstance(0,0);
            if ((iVar26 == 0) || (iVar26 = GameApp::GetGameMode(iVar26,0), iVar26 == 0))
            goto LAB_001d0120;
            GameMode::set_ModePlay(iVar26,param_1[0x34],0);
            piVar30 = (int *)func_0x00e91990(*(undefined4 *)puVar14,(int)register0x00000054 + -0x34)
            ;
            if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar27 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f068,piVar30,0);
            UnityEngine.Debug::Log(0,uVar27,0);
            iVar26 = GameApp::GetInstance(0,0);
            piVar20 = (int *)puVar6;
            if (iVar26 != 0) {
              iVar26 = GameApp::GetGameMode(iVar26,0);
              if (iVar26 != 0) {
                iVar26 = GameMode::IsCoopMode(iVar26,0);
                if (iVar26 == 0) {
                  if (param_1[0x1a] != 0) {
                    iVar26 = UIComboBox::GetSelectIndex(param_1[0x1a],0);
                    piVar30 = (int *)PTR_DAT_0127ccd8;
                    iVar15 = *(int *)PTR_DAT_0127ccd8;
                    if (iVar26 == 0) {
                      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar15 = *piVar30;
                      }
                      iVar17 = param_1[0x1b];
                      if (iVar17 != 0) {
                        param_2 = *(int **)(*(int *)(iVar15 + 0x50) + 0x98);
                        goto LAB_001cf99e;
                      }
                    }
                    else {
                      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                         (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar15 = *piVar30;
                      }
                      iVar17 = param_1[0x1b];
                      if (iVar17 != 0) {
                        param_2 = *(int **)(*(int *)(iVar15 + 0x50) + 0x9c);
LAB_001cf99e:
                        piVar30 = (int *)UIComboBox::GetSelectIndex(iVar17,0);
                        if (param_2 != (int *)0x0) {
                          if ((int *)param_2[3] <= piVar30) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          uVar27 = System.Convert::ToInt16(0,param_2[(int)(piVar30 + 1)],0);
                          if (param_1[0x1f] != 0) {
                            iVar15 = UISliderSwitch::GetSelectIndex(param_1[0x1f],0);
                            puVar14 = PTR_DAT_0127cbe4;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar17 = Lobby::GetInstance(0,0);
                            param_2 = (int *)puVar14;
                            if (iVar17 != 0) {
                              iVar33 = Lobby::GetUserName(iVar17,0);
                              uVar18 = PasswordToShort(param_1);
                              uVar21 = GetMaxPlayers(param_1);
                              iVar17 = param_1[0x28];
                              piVar30 = (int *)(uint)*(byte *)(param_1 + 0x32);
                              iVar25 = param_1[0x34];
                              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar22 = GameApp::GetInstance(0,0);
                              if (((iVar22 != 0) &&
                                  (iVar22 = GameApp::GetUserState(iVar22,0), iVar22 != 0)) &&
                                 (iVar22 = UserState::GetRank(iVar22,0), iVar22 != 0)) {
                                bVar8 = *(byte *)(iVar22 + 0x10);
                                uVar41 = TimeManager::GetInstance(0,0);
                                iVar22 = (int)((ulonglong)uVar41 >> 0x20);
                                iVar23 = (int)uVar41;
                                if (iVar23 != 0) {
                                  in_stack_ffffff90 = CONCAT44(uVar18,(int)in_stack_ffffff90);
                                  in_stack_ffffffb8 = CONCAT44(uVar19,puVar6);
                                  iVar22 = param_1[0x30];
                                  in_stack_ffffff98 = iVar33;
                                }
                                if (iVar23 != 0 && iVar22 != 0) {
                                  sVar1 = *(short *)(iVar23 + 0x18);
                                  param_3 = (int *)UISliderNum::GetSelectedIndex(iVar22,0);
                                  piVar20 = param_3;
                                  if (param_1[0x31] != 0) {
                                    param_2 = (int *)UISliderNum::GetSelectedIndex(param_1[0x31],0);
                                    uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed18);
                                    uStack_88 = CONCAT44(param_2,param_3) & 0xff000000ff;
                                    uStack_90 = CONCAT44((int)sVar1,(uint)bVar8);
                                    uStack_98 = (ulonglong)CONCAT14((char)iVar17,iVar25) &
                                                0xffffffff000000ff;
                                    if (piVar30 != (int *)0x0) {
                                      piVar30 = (int *)0x1;
                                    }
                                    uStack_a0 = CONCAT44(piVar30,(undefined4)uStack_a0);
                                    CreateVSRoomRequest::_ctor
                                              (uVar19,in_stack_ffffff98,
                                               (int)((ulonglong)in_stack_ffffff90 >> 0x20),uVar21);
                                    iVar17 = GameApp::GetInstance(0,0);
                                    if (iVar17 != 0) {
                                      iVar17 = GameApp::GetNetworkManager(iVar17,0);
                                      param_2 = (int *)in_stack_ffffffb8;
                                      if (iVar17 != 0) {
                                        NetworkManager::SendRequest(iVar17,uVar19,0);
                                        iVar17 = Lobby::GetInstance(0,0);
                                        if (iVar17 != 0) {
                                          Lobby::set_WinCondition(iVar17,iVar26 == 0,0);
                                          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          iVar26 = Lobby::GetInstance(0,0);
                                          if (iVar26 != 0) {
                                            Lobby::set_WinValue(iVar26,uVar27,0);
                                            iVar26 = Lobby::GetInstance(0,0);
                                            if (iVar26 != 0) {
                                              Lobby::set_AutoBalance(iVar26,iVar15 == 0,0);
                                              goto LAB_001cfbd6;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar26 = Lobby::GetInstance(0,0);
                  if (iVar26 != 0) {
                    uVar19 = Lobby::GetUserName(iVar26,0);
                    uVar27 = PasswordToShort(param_1);
                    piVar30 = (int *)GetMaxPlayers(param_1);
                    iVar26 = param_1[0x34];
                    param_2 = (int *)(uint)*(byte *)(param_1 + 0x28);
                    param_3 = (int *)(uint)*(byte *)(param_1 + 0x32);
                    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar15 = GameApp::GetInstance(0,0);
                    piVar20 = param_3;
                    if (iVar15 != 0) {
                      iVar15 = GameApp::GetUserState(iVar15,0);
                      if (iVar15 != 0) {
                        iVar15 = UserState::GetRank(iVar15,0);
                        if (iVar15 != 0) {
                          bVar8 = *(byte *)(iVar15 + 0x10);
                          uVar41 = TimeManager::GetInstance(0,0);
                          iVar15 = (int)((ulonglong)uVar41 >> 0x20);
                          iVar17 = (int)uVar41;
                          if (iVar17 != 0) {
                            in_stack_ffffffa0 = CONCAT44(piVar30,param_2);
                            in_stack_ffffffa8 = CONCAT44(uVar19,uVar27);
                            iVar15 = param_1[0x30];
                          }
                          if (iVar17 != 0 && iVar15 != 0) {
                            sVar1 = *(short *)(iVar17 + 0x18);
                            param_2 = (int *)UISliderNum::GetSelectedIndex(iVar15,0);
                            if (param_1[0x31] != 0) {
                              uVar19 = UISliderNum::GetSelectedIndex(param_1[0x31],0);
                              piVar30 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ed10);
                              if (param_3 != (int *)0x0) {
                                param_3 = (int *)0x1;
                              }
                              uStack_a0 = CONCAT44(param_3,(undefined4)uStack_a0);
                              uStack_98 = CONCAT44((int)in_stack_ffffffa0,iVar26) &
                                          0xffffffff000000ff;
                              uStack_90 = CONCAT44((int)sVar1,(uint)bVar8);
                              uStack_88 = CONCAT44(uVar19,param_2) & 0xff000000ff;
                              CreateRoomRequest::_ctor
                                        (piVar30,(int)((ulonglong)in_stack_ffffffa8 >> 0x20),
                                         (int)in_stack_ffffffa8,
                                         (int)((ulonglong)in_stack_ffffffa0 >> 0x20));
                              iVar26 = GameApp::GetInstance(0,0);
                              piVar20 = param_3;
                              if (iVar26 != 0) {
                                iVar26 = GameApp::GetNetworkManager(iVar26,0);
                                param_2 = (int *)puVar6;
                                if (iVar26 != 0) {
                                  NetworkManager::SendRequest(iVar26,piVar30,0);
LAB_001cfbd6:
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar26 = Lobby::GetInstance(0,0);
                                  piVar20 = param_3;
                                  if (iVar26 != 0) {
                                    Lobby::SetCurrentRoomMapID(iVar26,(char)param_1[0x28],0);
                                    piVar30 = (int *)Lobby::GetInstance(0,0);
                                    uVar19 = GetMaxPlayers(param_1);
                                    if (piVar30 != (int *)0x0) {
                                      Lobby::set_CurrentRoomMaxPlayer(piVar30,uVar19,0);
                                      if (((*(byte *)(*param_2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*param_2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar26 = GameApp::GetInstance(0,0);
                                      if (iVar26 != 0) {
                                        iVar26 = GameApp::GetUserState(iVar26,0);
                                        if (iVar26 != 0) {
                                          piVar30 = (int *)UserState::SetNetStage
                                                                     (iVar26,(char)param_1[0x28],0);
                                          return piVar30;
                                        }
                                        goto LAB_001d0120;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          func_0x00e899f0();
          goto LAB_001d0128;
        }
      }
    }
    else {
      iVar26 = func_0x00e87760(*(undefined4 *)(*piVar30 + 0x18),**(undefined4 **)PTR_DAT_0127f060);
      if (iVar26 == 1) {
        iVar26 = *param_2;
        goto LAB_001cf4bc;
      }
    }
  }
LAB_001d012c:
  func_0x00e89c8c();
  func_0x001c50f0();
  param_3 = piVar20;
LAB_001d0134:
  uVar41 = func_0x00e899f0();
  iVar26 = (int)uVar41;
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0x1d0139);
  uStack_a8 = CONCAT44(ppiVar34,param_3);
  uStack_b0 = CONCAT44(param_2,piVar30);
  if (cRam0141e310 == '\0') {
    uVar19 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar19;
    uVar19 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar19;
    uVar19 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar19;
    cRam0141e310 = '\x01';
  }
  *(undefined1 *)(iVar26 + 0x79) = 5;
  uVar19 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar19);
  uVar19 = func_0x00e860a0(uVar19,6);
  *(undefined4 *)(iVar26 + 0x7c) = uVar19;
  uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(uVar19,*(undefined4 *)PTR_DAT_0127ee08);
  *(undefined4 *)(iVar26 + 0x94) = uVar19;
  *(undefined1 *)(iVar26 + 0xb4) = 1;
  piVar30 = (int *)System.Object::_ctor(iVar26,0);
  *(int *)(iVar26 + 8) = (int)((ulonglong)uVar41 >> 0x20);
  *(undefined1 *)(iVar26 + 0x78) = 0;
  return piVar30;
}



