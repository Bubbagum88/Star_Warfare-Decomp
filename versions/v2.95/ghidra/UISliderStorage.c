// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderStorage___ctor (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x95ffc

void UISliderStorage::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (cRam0141c7a4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x482);
    *(undefined4 *)PTR_DAT_0127d350 = uVar3;
    uVar3 = func_0x00e8e864(0x80000295);
    *(undefined4 *)PTR_DAT_0127d310 = uVar3;
    cRam0141c7a4 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor();
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  puVar2 = PTR_DAT_0127d350;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d350);
  puVar1 = PTR_DAT_0127d310;
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127d310);
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x88) = uVar3;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(uVar3,0);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  UIControl::_ctor(param_1,0);
  UIControl::set_Visible(param_1,0,0,extraout_r3,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}



// void UISliderStorage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x960c8

void UISliderStorage::_cctor(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c7a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127d38c = *(int *)(iVar2 + 0x30) + 900;
    cRam0141c7a8 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e86138(uVar1,1,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,uVar1,*(undefined4 *)PTR_DAT_0127d38c,0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3c0 + 0x50) = uVar1;
  return;
}



// void UISliderStorage__Create (UISliderStorage_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x96170

void UISliderStorage::Create(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int extraout_r2;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 extraout_s3_00;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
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
  undefined1 auStack_30 [16];
  
  if (cRam0141c7ac == '\0') {
    uVar3 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141c7ac = '\x01';
  }
  puVar2 = PTR_DAT_0127d3c0;
  uVar3 = 0;
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_50 = 0;
  iVar4 = *(int *)PTR_DAT_0127d3c0;
  uStack_4c = uVar11;
  uStack_48 = uVar12;
  uStack_44 = uVar13;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  piVar5 = (int *)**(int **)(iVar4 + 0x50);
  if (piVar5 != (int *)0x0 && param_2 != 0) {
    iVar4 = *(int *)(piVar5[2] + 8) * param_3;
    uStack_90 = (uint)*(byte *)((int)piVar5 + (iVar4 + 1) * *(int *)(*piVar5 + 0x80) + 0x10);
    uStack_8c = 0;
    UnitUI::GetModuleSize
              (&uStack_58,param_2,0,
               *(undefined1 *)((int)piVar5 + iVar4 * *(int *)(*piVar5 + 0x80) + 0x10));
    uVar9 = FPToFixed(CONCAT44(extraout_s1,uStack_58),0,0,3,0x20);
    uVar10 = FPToFixed(CONCAT44(extraout_s3,uStack_54),0,0,3,0x20);
    *(int *)(param_1 + 100) = (int)uVar9;
    *(int *)(param_1 + 0x68) = (int)uVar10;
    piVar5 = (int *)**(int **)(*(int *)puVar2 + 0x50);
    if (piVar5 != (int *)0x0) {
      iVar4 = *(int *)(piVar5[2] + 8) * param_3;
      uStack_90 = (uint)*(byte *)((int)piVar5 + (iVar4 + 2) * *(int *)(*piVar5 + 0x80) + 0x10);
      uStack_8c = 0;
      UnitUI::GetModuleSize
                (&uStack_60,param_2,0,
                 *(undefined1 *)((int)piVar5 + iVar4 * *(int *)(*piVar5 + 0x80) + 0x10));
      uVar9 = FPToFixed(CONCAT44(extraout_s1_00,uStack_60),0,0,3,0x20);
      uVar10 = FPToFixed(CONCAT44(extraout_s3_00,uStack_5c),0,0,3,0x20);
      *(int *)(param_1 + 0x6c) = (int)uVar9;
      *(int *)(param_1 + 0x70) = (int)uVar10;
      *(undefined4 *)(param_1 + 0x7c) = 10;
      *(undefined4 *)(param_1 + 0x80) = 10;
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 100) * 3 + 0x28;
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x68) * 3 + 0x28;
      piVar5 = (int *)**(int **)(*(int *)puVar2 + 0x50);
      if (piVar5 != (int *)0x0) {
        param_3 = *(int *)(piVar5[2] + 8) * param_3;
        uStack_90 = (uint)*(byte *)((int)piVar5 + (param_3 + 4) * *(int *)(*piVar5 + 0x80) + 0x10);
        uStack_8c = 0;
        UnitUI::GetModulePositionRect
                  ((int)uVar9,&uStack_70,param_2,0,
                   *(undefined1 *)((int)piVar5 + param_3 * *(int *)(*piVar5 + 0x80) + 0x10));
        uStack_50 = uStack_70;
        uStack_4c = uStack_6c;
        uStack_48 = uStack_68;
        uStack_44 = uStack_64;
        uVar6 = UnityEngine.Rect::get_x(&uStack_50,0);
        uVar7 = UnityEngine.Rect::get_y(&uStack_50,0);
        uVar8 = UnityEngine.Rect::get_width(&uStack_50,0);
        uStack_90 = UnityEngine.Rect::get_height(&uStack_50,0);
        uStack_8c = 0;
        uStack_40 = uVar3;
        uStack_3c = uVar11;
        uStack_38 = uVar12;
        uStack_34 = uVar13;
        UnityEngine.Rect::_ctor(&uStack_40,uVar6,uVar7,uVar8);
        puVar2 = PTR_DAT_0127cb44;
        *(undefined4 *)(param_1 + 0x54) = uStack_40;
        *(undefined4 *)(param_1 + 0x58) = uStack_3c;
        *(undefined4 *)(param_1 + 0x5c) = uStack_38;
        *(undefined4 *)(param_1 + 0x60) = uStack_34;
        iVar4 = *(int *)puVar2;
        uVar3 = extraout_s1_01;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar2;
          uVar3 = extraout_s1_02;
        }
        bVar1 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x74);
        uVar9 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
        uStack_90 = uStack_50;
        uStack_8c = uStack_4c;
        uStack_88 = uStack_48;
        uStack_84 = uStack_44;
        uVar9 = FloatVectorMult(uVar9,CONCAT44(uVar3,uRam0009a3dc),2,0x20);
        SetScroller(param_1,0,(int)uVar9,0x437a0000);
        *(int *)(param_1 + 0x38) = param_1;
        uStack_90 = uStack_44;
        uStack_8c = 0;
        UIControl::set_Rect(param_1,uStack_50,uStack_4c,uStack_48);
        UIControl::set_Visible(param_1,1,0);
        UIControl::set_Enable(param_1,1,0);
        return;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)uVar9;
  uStack_94 = 0x9a3db;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  iStack_a0 = param_1;
  iStack_9c = param_2;
  puStack_98 = auStack_30 + 0x28;
  UnityEngine.Rect::_ctor
            (uStack_90,&uStack_b0,(int)((ulonglong)uVar9 >> 0x20),
             (int)(auStack_30 + 0x28) * extraout_r2);
  *(undefined4 *)(iVar4 + 0x54) = uStack_b0;
  *(undefined4 *)(iVar4 + 0x58) = uStack_ac;
  *(undefined4 *)(iVar4 + 0x5c) = uStack_a8;
  *(undefined4 *)(iVar4 + 0x60) = uStack_a4;
  return;
}



// void UISliderStorage__SetClipRect (UISliderStorage_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x963e0

void UISliderStorage::SetClipRect(int param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_20 = 0;
  UnityEngine.Rect::_ctor(in_stack_00000000,&uStack_20);
  *(undefined4 *)(param_1 + 0x54) = uStack_20;
  *(undefined4 *)(param_1 + 0x58) = uStack_1c;
  *(undefined4 *)(param_1 + 0x5c) = uStack_18;
  *(undefined4 *)(param_1 + 0x60) = uStack_14;
  return;
}



// void UISliderStorage__SetScroller (UISliderStorage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x96418

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
UISliderStorage::SetScroller
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *extraout_r1;
  undefined4 *puVar15;
  undefined4 extraout_r2;
  code *pcVar16;
  code *extraout_r2_00;
  int *piVar17;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar18;
  int extraout_r3_01;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 unaff_r8;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 uVar23;
  char cVar24;
  char cVar25;
  bool bVar26;
  int *piVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  ulonglong uVar28;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  ulonglong uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar30;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_8cc;
  undefined4 *puStack_8c8;
  undefined4 *puStack_8c4;
  undefined4 *puStack_8c0;
  int iStack_8bc;
  int **ppiStack_8b8;
  undefined4 uStack_8b4;
  undefined1 auStack_8b0 [8];
  undefined4 *puStack_8a8;
  int iStack_8a4;
  undefined4 *puStack_8a0;
  undefined4 uStack_89c;
  undefined4 uStack_898;
  undefined4 uStack_894;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 *puStack_868;
  undefined1 auStack_864 [4];
  uint uStack_860;
  undefined *puStack_84c;
  int iStack_848;
  int **ppiStack_844;
  int iStack_840;
  undefined1 *puStack_83c;
  undefined8 uStack_830;
  undefined8 uStack_828;
  undefined8 uStack_820;
  undefined8 uStack_818;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  int iStack_7ec;
  undefined4 *puStack_7e8;
  int iStack_7e4;
  undefined4 *puStack_7e0;
  undefined4 uStack_7dc;
  int *piStack_7d8;
  int *piStack_7d4;
  undefined4 uStack_7d0;
  undefined4 *puStack_7cc;
  undefined4 *puStack_7c8;
  undefined4 uStack_7c4;
  undefined4 *puStack_7c0;
  undefined8 uStack_7bc;
  undefined8 uStack_7b4;
  undefined4 *puStack_7ac;
  undefined4 *puStack_7a8;
  undefined4 *puStack_7a4;
  undefined4 *puStack_7a0;
  int iStack_79c;
  int aiStack_798 [2];
  undefined4 *puStack_790;
  undefined4 *puStack_78c;
  undefined4 *puStack_788;
  undefined4 *puStack_784;
  undefined4 *puStack_780;
  code *pcStack_77c;
  undefined4 *puStack_76c;
  undefined4 *puStack_768;
  undefined4 *puStack_764;
  int iStack_760;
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
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  code *pcStack_6d0;
  undefined4 uStack_6cc;
  undefined4 *puStack_6c8;
  undefined4 uStack_6c4;
  undefined4 *puStack_6c0;
  undefined4 uStack_6bc;
  code *pcStack_6b8;
  undefined4 uStack_6b4;
  code *pcStack_6b0;
  int iStack_6ac;
  undefined1 auStack_6a8 [4];
  code *pcStack_6a4;
  undefined *puStack_690;
  int iStack_68c;
  int *piStack_688;
  int iStack_684;
  undefined1 *puStack_680;
  int iStack_674;
  undefined4 *puStack_670;
  undefined4 *puStack_66c;
  undefined4 *puStack_668;
  undefined4 *puStack_664;
  undefined4 *puStack_660;
  undefined4 *puStack_65c;
  undefined4 *puStack_658;
  int iStack_654;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  int *piStack_610;
  int iStack_60c;
  int iStack_608;
  int iStack_604;
  int iStack_600;
  undefined4 *puStack_5fc;
  int aiStack_5f8 [2];
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  undefined4 *puStack_5e8;
  undefined4 *puStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 *puStack_5bc;
  int iStack_5b8;
  undefined1 auStack_5b4 [4];
  undefined4 *puStack_5b0;
  undefined *puStack_59c;
  int iStack_598;
  undefined4 *puStack_594;
  int iStack_590;
  undefined1 *puStack_58c;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  int *piStack_540;
  int iStack_53c;
  int iStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 *puStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined1 auStack_520 [8];
  undefined4 uStack_518;
  undefined4 *puStack_514;
  undefined4 *puStack_510;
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
  undefined1 auStack_4e4 [4];
  uint uStack_4e0;
  undefined *puStack_4cc;
  int iStack_4c8;
  int ***pppiStack_4c4;
  int iStack_4c0;
  undefined1 *puStack_4bc;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  int *piStack_470;
  int iStack_46c;
  int iStack_468;
  int *piStack_464;
  int *piStack_460;
  int *piStack_45c;
  int **ppiStack_458;
  int iStack_454;
  undefined4 uStack_450;
  undefined4 *puStack_44c;
  undefined8 uStack_448;
  int *piStack_440;
  int *piStack_43c;
  undefined4 *puStack_438;
  int *piStack_434;
  int *piStack_430;
  int *piStack_42c;
  int *piStack_428;
  undefined4 uStack_424;
  int *piStack_420;
  undefined4 uStack_41c;
  undefined8 uStack_400;
  int *piStack_3f4;
  int *piStack_3f0;
  int *piStack_3ec;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  int *piStack_3c8;
  int *piStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  int iStack_3b8;
  int iStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  int iStack_328;
  undefined4 *puStack_324;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  int iStack_2e0;
  int *piStack_2dc;
  undefined4 *puStack_2d8;
  int *piStack_2d4;
  int *piStack_2d0;
  int iStack_2cc;
  int aiStack_2c8 [5];
  undefined4 *puStack_2b4;
  int iStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  int iStack_240;
  undefined4 *puStack_23c;
  undefined4 *puStack_238;
  undefined8 uStack_234;
  undefined8 uStack_22c;
  undefined8 uStack_224;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c4 [4];
  int *piStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  int *****pppppiStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  int *****pppppiStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined1 auStack_f4 [4];
  uint uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  int *****pppppiStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  int ****ppppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_4c;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x74) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x50) = param_2;
    *(undefined4 *)(iVar2 + 0x54) = param_3;
    *(undefined4 *)(iVar2 + 0x70) = param_4;
    uStack_18 = param_8;
    iStack_14 = 0;
    UIControl::set_Rect(param_4,iVar2,param_5,param_6,param_7);
    puVar3 = *(undefined4 **)(param_1 + 0x48);
    unaff_r8 = param_8;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = param_1;
      return puVar3;
    }
  }
  uVar35 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar2 = (int)uVar35;
  uStack_1c = 0x9a48f;
  iVar4 = *(int *)(iVar2 + 0x48);
  iStack_28 = param_1;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0) {
    uVar35 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x70)),2,0x20);
    *(int *)(iVar4 + 0x58) = (int)uVar35;
    puVar3 = (undefined4 *)SetEnable((int)uVar35,iVar2,uVar5,1);
    *(undefined4 *)(iVar2 + 0x90) = uVar5;
    return puVar3;
  }
  uVar36 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uStack_2c = 0x9a4c9;
  ppiStack_30 = &piStack_20;
  if (*(int *)((int)uVar36 + 0x84) != 0) {
    uStack_38 = uVar5;
    iStack_34 = iVar2;
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar2 = (*(code *)*puStack_3c)(uStack_40,uVar9);
    uVar35 = CONCAT44(uStack_38,iStack_34);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)UIControl::set_Enable(iVar2,extraout_r2,0);
      return puVar3;
    }
  }
  uStack_38 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iStack_34 = (int)uVar35;
  uVar35 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar35 >> 0x20);
  uStack_44 = 0x9a4fd;
  uStack_4c = uVar9;
  pppiStack_48 = &ppiStack_30;
  if ((iVar2 != 0) && (UIControl::SetParent(iVar2,(int)uVar35,0), *(int *)((int)uVar35 + 0x84) != 0)
     ) {
    func_0x00e97d5c(&uStack_58,0x16);
    puVar3 = (undefined4 *)(*(code *)*puStack_54)(uStack_58,iVar2);
    return puVar3;
  }
  iVar2 = func_0x00e899f0();
  uStack_5c = 0x9a533;
  puStack_cc = auStack_130;
  iStack_d8 = iRam0009a78c + 0x9a56c;
  uVar22 = (uint)bRam0141c7b0;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  iStack_d0 = (uRam0009a790 | 1) + 0x9a584;
  pppppiStack_d4 = &ppppiStack_60;
  ppppiStack_60 = &pppiStack_48;
  func_0x00e0bfbc(auStack_f4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    uStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    uStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    uStack_f0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7b0 = 1;
  }
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_114 = 0;
  uStack_f0 = 0xffffffff;
  UIPanelX::Draw(iVar2);
  if (*(int *)(iVar2 + 0x88) == 0) {
    uStack_f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_114,*(int *)(iVar2 + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_12c = (undefined4 *)PTR_DAT_0127d168;
    puStack_128 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_f0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_114,*puStack_12c);
      if (iVar2 != 1) break;
      uStack_f0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_114,*puStack_128);
      if (iVar2 == 0) {
        uStack_f0 = 1;
        func_0x00e899f0();
      }
      uStack_f0 = 2;
      func_0x00e97d5c(&uStack_104,5);
      uStack_f0 = 3;
      (*(code *)*puStack_100)(uStack_104);
    }
    unaff_r8 = 0;
    uVar22 = 0xffffffff;
    uStack_124 = uStack_114;
    uStack_120 = uStack_110;
    uStack_11c = uStack_10c;
    uStack_118 = uStack_108;
    uStack_f0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      uStack_f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_fc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_f0 = 0xffffffff;
      (*(code *)*puStack_f8)(uStack_fc);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_f4);
      return puVar3;
    }
  }
  uStack_f0 = uVar22;
  func_0x00e899f0();
  uStack_f0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_f0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar25 = cRam0141c7b4;
  software_interrupt(8);
  iStack_1cc = (int)&ppppiStack_60 * 0x10;
  uStack_134 = 0x9a78d;
  pppppiStack_1a4 = (int *****)&pppppiStack_138;
  puStack_19c = (undefined1 *)&iStack_240;
  iStack_1a8 = iRam0009ab50 + 0x9a7ce;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  iStack_1a0 = (uRam0009ab54 | 1) + 0x9a7e0;
  pppppiStack_138 = &ppppiStack_60;
  func_0x00e0bfbc(auStack_1c4,iStack_1a0,iStack_1a8,extraout_r3 << 4);
  if (cVar25 == '\0') {
    piStack_1c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    piStack_1c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    piStack_1c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    piStack_1c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    piStack_1c0 = (int *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    cRam0141c7b4 = '\x01';
  }
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  uStack_1ec = 0;
  uStack_1e8 = 0;
  uStack_204 = 0;
  uStack_1fc = 0;
  piStack_1c0 = (int *)0xffffffff;
  UIPanelX::Destory(iStack_1cc);
  if (*(int *)(iStack_1cc + 0x84) != 0) {
    piStack_1c0 = (int *)0xffffffff;
    puVar3 = &uStack_214;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar3,*(int *)(iStack_1cc + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_1f4 = uStack_214;
    uStack_1f0 = uStack_210;
    uStack_1ec = uStack_20c;
    uStack_1e8 = uStack_208;
    puStack_238 = (undefined4 *)PTR_DAT_0127d168;
    puStack_23c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      piStack_1c0 = (int *)0x3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1f4,*puStack_238);
      if (iVar2 != 1) break;
      piStack_1c0 = (int *)0x4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1f4,*puStack_23c);
      if (iVar2 != 0) {
        piStack_1c0 = (int *)0x1;
        func_0x00e97d5c(&uStack_1e4,7);
        piStack_1c0 = (int *)0x2;
        (*(code *)*puStack_1e0)(uStack_1e4);
      }
    }
    piVar20 = (int *)0x53;
    uStack_224 = CONCAT44(uStack_1f0,uStack_1f4);
    auVar1._8_4_ = uStack_1ec;
    auVar1._0_8_ = uStack_224;
    auVar1._12_4_ = uStack_1e8;
    iVar2 = -1;
    uStack_21c = auVar1._8_8_;
    piStack_1c0 = (int *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar25 = iVar4 < 0;
    cVar24 = '\0';
    uVar23 = 1;
    if (iVar4 == 0) goto LAB_0009ab22;
    piStack_1c0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_1c0 = (int *)0xffffffff;
    (*(code *)*puStack_1d0)(uStack_1d4);
    puVar3 = (undefined4 *)0x0;
    cVar25 = *(int *)(iStack_1cc + 0x84) < 0;
    cVar24 = false;
    uVar23 = true;
    if (*(int *)(iStack_1cc + 0x84) == 0) goto LAB_0009ab18;
    piStack_1c0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_1d4,0x17);
    piStack_1c0 = (int *)0xffffffff;
    (*(code *)*puStack_1d0)(uStack_1d4);
  }
  uStack_1c8 = 0;
  if (*(int *)(iStack_1cc + 0x88) == 0) {
LAB_0009aafc:
    puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_1c4);
    return puVar3;
  }
  iStack_240 = 0;
  piStack_1c0 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_204,*(int *)(iStack_1cc + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
  puStack_238 = (undefined4 *)PTR_DAT_0127d168;
  puStack_23c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    piStack_1c0 = (int *)0x7;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_204,*puStack_238);
    iVar2 = iStack_240;
    if (iVar4 != 1) break;
    piStack_1c0 = (int *)0x8;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_204,*puStack_23c);
    if (iVar2 != 0) {
      piStack_1c0 = (int *)0x5;
      func_0x00e97d5c(&uStack_1dc,7);
      piStack_1c0 = (int *)0x6;
      (*(code *)*puStack_1d8)(uStack_1dc);
    }
  }
  puVar3 = (undefined4 *)0xab;
  piVar20 = (int *)0xffffffff;
  uStack_234 = uStack_204;
  uStack_22c = uStack_1fc;
  piStack_1c0 = (int *)0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar25 = iVar4 < 0;
  cVar24 = '\0';
  uVar23 = 1;
  if (iVar4 == 0) goto LAB_0009ab3e;
  piStack_1c0 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_1d4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar16 = (code *)*puStack_1d0;
  uVar5 = uStack_1d4;
  do {
    piStack_1c0 = piVar20;
    (*pcVar16)(uVar5);
    bVar26 = puVar3 == (undefined4 *)0xab;
    iVar4 = (int)puVar3 + -0xab;
    if (!bVar26) {
      iVar4 = iVar2;
    }
    uVar23 = bVar26 || iVar2 == 0;
    cVar25 = iVar4 < 0;
    cVar24 = bVar26 && SBORROW4((int)puVar3,0xab);
    if (bVar26 || iVar2 == 0) {
      if (*(int *)(iStack_1cc + 0x88) != 0) {
        piStack_1c0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_1d4,0x17);
        piStack_1c0 = (int *)0xffffffff;
        (*(code *)*puStack_1d0)(uStack_1d4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      piStack_1c0 = (int *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      piStack_1c0 = (int *)iVar2;
      func_0x00e899f0();
      piStack_1c0 = (int *)0xffffffff;
      func_0x00085808(0);
      piStack_1c0 = (int *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      piStack_1c0 = piVar20;
      func_0x00e899f0();
    }
    iVar4 = 0;
    piStack_1c0 = (int *)0xffffffff;
    uVar5 = func_0x00085808(iVar2);
    pcVar16 = extraout_r2_00;
  } while (!(bool)uVar23 && cVar25 == cVar24);
  piVar6 = (int *)(iVar2 * 0x200);
  uStack_2ac = 0;
  iStack_2b0 = 0;
  piVar11 = piVar6;
  if (piVar6[0x12] != 0) {
    func_0x00e97d5c(&uStack_2a8,6,piVar6[0x12],extraout_r3_00 << 4);
    (*(code *)*puStack_2a4)(uStack_2a8);
    if (piVar6[0x22] != 0) {
      func_0x00e97d5c(&uStack_2a8,0x17);
      (*(code *)*puStack_2a4)(uStack_2a8);
      iVar2 = piVar6[0x12];
      if (iVar2 != 0) {
        aiStack_2c8[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                   *(undefined4 *)(iVar2 + 0x54));
        if (piVar6[0x12] != 0) {
          piVar12 = piVar6 + 0x15;
          uVar5 = UnityEngine.Rect::get_x(piVar12,0);
          unaff_d8 = CONCAT44(uVar5,uVar5);
          uVar5 = UnityEngine.Rect::get_width(piVar12,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
          uVar5 = UnityEngine.Rect::get_y(piVar12,0);
          in_q6._4_4_ = uVar5;
          in_q6._0_4_ = uVar5;
          uVar5 = UnityEngine.Rect::get_height(piVar12,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar5,uVar5),0x3f0000003f000000,2,0x20);
          piVar20 = piVar12;
          if (piVar6[0x21] != 0) {
            func_0x00e97d5c(&uStack_2a8,0x14);
            puStack_2b4 = (undefined4 *)(*(code *)*puStack_2a4)(uStack_2a8);
            if (0 < (int)puStack_2b4) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar31._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar31._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_2a8;
              unaff_d9 = 0x3f0000003f000000;
              auVar31._12_4_ = in_q6._12_4_;
              auVar31._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar31._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_2b4,puStack_2b4),0,0,0,0x20);
              iVar2 = 0;
              do {
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_2b0;
                if (piVar6[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                iVar4 = (*(code *)*puStack_2a4)(uStack_2a8,iVar2);
                iVar7 = piVar6[0x12];
                if (iVar7 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar7 + 0x70));
                aiStack_2c8[2] = 0;
                uVar5 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                   *(undefined4 *)(iVar7 + 0x54));
                uVar35 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_00,piVar6[0x1d]),0,0,0,0x20);
                uVar35 = FloatVectorMult(uVar35,unaff_d11,2,0x20);
                uVar35 = FloatVectorAdd(unaff_d8,uVar35,2);
                uVar35 = FloatVectorSub(uVar35,CONCAT44(uVar5,uVar5),2,0x20);
                uVar36 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar35,uVar36,2);
                fVar8 = (float)UnityEngine.Rect::get_x(piVar12,0);
                uVar35 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar8 <= (float)uVar35) {
                  unaff_r10 = (int *)piVar6[0x1d];
                  uVar5 = UnityEngine.Rect::get_x(piVar12,0);
                  piVar11 = piVar12;
                  piVar20 = piVar6;
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar35 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar33 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_03,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar36 = FloatVectorAdd(unaff_d15,uVar35,2);
                  uVar35 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar33,2);
                  if ((float)uVar35 < (float)uVar36) {
                    piVar20 = (int *)piVar6[0x1d];
                    uVar5 = UnityEngine.Rect::get_x(piVar12,0);
                    piVar11 = piVar6;
                    unaff_r10 = piVar12;
                    if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                    uVar35 = FixedToFP(CONCAT44(piVar20,piVar20),0,0,0,0x20);
                    uVar33 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_04,
                                                      *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                    uVar36 = FloatVectorAdd(unaff_d15,uVar35,2);
                    uVar33 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar33,2);
                    uVar5 = UnityEngine.Rect::get_x(piVar12,0);
                    uVar35 = CONCAT44(extraout_s1_05,piVar6[0x1d]);
                    uVar33 = FloatVectorSub(uVar36,uVar33,2,0x20);
                    uVar36 = FixedToFP(uVar35,0,0,0,0x20);
                    uVar36 = FloatVectorSub(CONCAT44(uVar5,uVar5),uVar36,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar33,uVar36,2);
                  }
                  uVar5 = (undefined4)((ulonglong)uVar35 >> 0x20);
                }
                else {
                  uVar5 = UnityEngine.Rect::get_x(piVar12,0);
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar35 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_01,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar9 = UnityEngine.Rect::get_x(piVar12,0);
                  uVar36 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar35,2);
                  uVar35 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar36,uVar35,2,0x20);
                  uVar5 = extraout_s1_02;
                }
                uVar35 = FixedToFP(CONCAT44(uVar5,piVar6[0x1d]),0,0,0,0x20);
                uVar35 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar35,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar8 = (float)UnityEngine.Rect::get_width(piVar12,0);
                uVar35 = FloatVectorAbsolute(unaff_d11,4);
                uVar36 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,(float)uVar35 / fVar8),2,
                                        0x20);
                uVar33 = FixedToFP(CONCAT44((int)((ulonglong)uVar35 >> 0x20),piVar6[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar36,2,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,piVar6[0x1e]),0,0,0,0x20);
                uVar36 = FloatVectorMult(uVar33,unaff_d15,2,0x20);
                uVar35 = FloatVectorMult(uVar35,unaff_d15,2,0x20);
                uVar33 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                uVar36 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                uVar35 = FloatVectorSub(unaff_d14,uVar33,2,0x20);
                uVar36 = FloatVectorSub(unaff_d10,uVar36,2,0x20);
                uVar5 = UnityEngine.Vector2::_ctor(&iStack_2b0,(int)uVar35,(int)uVar36,0);
                aiStack_2c8[2] = (int)unaff_d15;
                uVar5 = UpdatePropsPanel(uVar5,piVar6,iVar4,iStack_2b0,uStack_2ac);
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_2b0;
                if (iVar4 == 0) goto LAB_0009ae5e;
                *(int *)(iVar4 + 0x40) = (int)unaff_d15;
                Sort(uVar5,piVar6,iVar4);
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)puStack_2b4);
            }
            return puStack_2b4;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar10 = (int *)*piVar11;
  piVar17 = (int *)piVar11[1];
  piVar6 = (int *)piVar11[2];
  aiStack_2c8[0] = piVar11[4];
  piStack_2d4 = piVar11 + 5;
  iStack_2cc = piVar11[3] + -0x4c;
  aiStack_2c8[1] = 0x9ae63;
  piVar12 = (int *)&uStack_300;
  uStack_300 = in_q6._0_8_;
  uStack_2f8 = in_q6._8_8_;
  piVar11 = piVar10;
  if (extraout_r1 != (int *)0x0) {
    piVar11 = (int *)extraout_r1[0xf];
  }
  piStack_3f0 = piVar10;
  piStack_3ec = extraout_r1;
  uStack_320 = unaff_d8;
  uStack_318 = unaff_d9;
  uStack_310 = unaff_d10;
  uStack_308 = unaff_d11;
  uStack_2f0 = unaff_d14;
  uStack_2e8 = unaff_d15;
  iStack_2e0 = iVar4;
  piStack_2dc = unaff_r10;
  puStack_2d8 = unaff_r11;
  piStack_2d0 = piVar20;
  if ((extraout_r1 != (int *)0x0 && piVar11 != (int *)0x0) &&
     (piVar12 = (int *)UIDragGrid::GetElements(piVar11,0), piStack_3f4 = piVar12,
     piVar12 != (int *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_2c8[2]);
    piVar20 = (int *)0x0;
    uStack_3e0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3e8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3d0 = CONCAT44(piVar6,piVar6);
    uStack_3d8 = CONCAT44(piVar17,piVar17);
    uVar35 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar35 = FPToFixed(uVar35,0,0,3,0x20);
    uStack_400 = FixedToFP(uVar35,0,0,0,0x20);
    while( true ) {
      piVar12 = piStack_3f4;
      func_0x00e97d5c(&iStack_328,0x14,piStack_3f4);
      puVar3 = (undefined4 *)(*(code *)*puStack_324)(iStack_328);
      if ((int)puVar3 <= (int)piVar20) {
        return puVar3;
      }
      func_0x00e97d5c(&iStack_328,0x1f,piVar12);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_324)(iStack_328,piVar20);
      piVar6 = &iStack_328;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar35 = FixedToFP(CONCAT44(extraout_s1_06,piVar10[0x19]),0,0,0,0x20);
      iVar4 = piVar10[0x1b];
      uVar35 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      iVar7 = piVar10[0x1c];
      piVar11 = (int *)unaff_r11[5];
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      uVar36 = FixedToFP(CONCAT44(extraout_s3,piVar10[0x1a]),0,0,0,0x20);
      iVar2 = (3 - (int)piVar20 / 3) * piVar10[0x20];
      piVar12 = (int *)((int)piVar20 % 3 + 1);
      uVar33 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      uVar34 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar36 = FixedToFP(uVar35,0,0,0,0x20);
      uVar33 = FPToFixed(uVar33,0,0,3,0x20);
      uVar32 = FixedToFP(CONCAT44((int)piVar12 * piVar10[0x1f],(int)piVar12 * piVar10[0x1f]),0,0,0,
                         0x20);
      uVar34 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      piVar27 = (int *)uVar36;
      unaff_d10 = FixedToFP(uVar33,0,0,0,0x20);
      uVar36 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      iVar2 = ((int)piVar20 % 3) * (int)uVar35;
      uVar35 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar35 = FloatVectorAdd(uStack_3d8,uVar35,2);
      uVar35 = FloatVectorAdd(uVar35,uVar36,2);
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar35,0,0,0,0x20);
      iVar2 = (int)uVar33 * (2 - (int)piVar20 / 3);
      piVar30 = (int *)unaff_d11;
      piStack_3bc = (int *)unaff_r11[3];
      uVar35 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      iStack_3b4 = unaff_r11[4];
      piStack_3c4 = (int *)unaff_r11[2];
      uVar35 = FloatVectorAdd(uStack_3d0,uVar35,2);
      iStack_3b8 = unaff_r11[0xb];
      uStack_41c = 0;
      uVar35 = FloatVectorAdd(uVar35,uVar34,2);
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      iVar2 = (int)unaff_d10;
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar35,0,0,0,0x20);
      piVar10 = (int *)unaff_d9;
      piStack_420 = (int *)iVar2;
      piStack_3c0 = piVar20;
      UnityEngine.Rect::_ctor(piVar27,&uStack_338,piVar30,piVar10,piVar27);
      uVar35 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar7),0,0,0,0x20);
      uVar36 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar4),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      piVar20 = piVar27;
      piVar6 = piVar30;
      piVar17 = (int *)0x0;
      if (piVar11 == (int *)0x0) break;
      piVar12 = (int *)0x0;
      piStack_420 = (int *)uStack_330._4_4_;
      piVar17 = (int *)0x0;
      uStack_41c = 0;
      piStack_3c8 = piVar11;
      uVar5 = UIImage::set_Rect(piVar11,(undefined4)uStack_338,uStack_338._4_4_,
                                (undefined4)uStack_330);
      uStack_41c = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      piStack_420 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar5,&uStack_348,piVar30,piVar10,piVar27);
      if (piStack_3c4 == (int *)0x0) break;
      piVar12 = uStack_340._4_4_;
      piStack_420 = uStack_340._4_4_;
      uStack_41c = 0;
      uVar5 = UIControl::set_Rect(piStack_3c4,(undefined4)uStack_348,uStack_348._4_4_,
                                  (undefined4)uStack_340);
      uStack_41c = 0;
      uStack_358 = in_q6._0_8_;
      uStack_350 = in_q6._8_8_;
      piStack_420 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar5,&uStack_358,piVar30,piVar10,piVar27);
      if (iStack_3b4 == 0) break;
      piVar12 = uStack_350._4_4_;
      piStack_420 = uStack_350._4_4_;
      uStack_41c = 0;
      UIImage::set_Rect(iStack_3b4,(undefined4)uStack_358,uStack_358._4_4_,(undefined4)uStack_350);
      uVar35 = FloatVectorSub(unaff_d11,uStack_3e8,2,0x20);
      uVar36 = FloatVectorSub(unaff_d9,uStack_3e0,2,0x20);
      uStack_41c = 0;
      uStack_368 = in_q6._0_8_;
      uStack_360 = in_q6._8_8_;
      piStack_420 = (int *)iVar2;
      UnityEngine.Rect::_ctor((int)uVar35,&uStack_368,(int)uVar35,(int)uVar36,piVar27);
      if (iStack_3b8 == 0) break;
      piVar12 = uStack_360._4_4_;
      piStack_420 = uStack_360._4_4_;
      uVar5 = UINumeric::set_Rect(iStack_3b8,(undefined4)uStack_368,uStack_368._4_4_,
                                  (undefined4)uStack_360);
      uStack_41c = 0;
      uStack_378 = in_q6._0_8_;
      uStack_370 = in_q6._8_8_;
      piStack_420 = (int *)iVar2;
      piStack_3c4 = piVar10;
      UnityEngine.Rect::_ctor(uVar5,&uStack_378,piVar30,piVar10,piVar27);
      piVar11 = piStack_3bc;
      piVar17 = piVar30;
      piVar10 = piVar27;
      if (piStack_3bc == (int *)0x0) break;
      piStack_420 = (int *)uStack_370._4_4_;
      uStack_41c = 0;
      UIImage::set_Rect(piStack_3bc,(undefined4)uStack_378,uStack_378._4_4_,(undefined4)uStack_370);
      piVar12 = unaff_r11 + 7;
      uVar5 = UnityEngine.Rect::get_width(piVar12,0);
      unaff_d9 = CONCAT44(uVar5,uVar5);
      uVar5 = UnityEngine.Rect::get_height(piVar12,0);
      uVar35 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar36 = FloatVectorMult(CONCAT44(uVar5,uVar5),unaff_d8,2,0x20);
      uStack_37c = 0;
      uStack_380 = 0;
      UnityEngine.Vector2::_ctor(&uStack_380,(int)uVar35,(int)uVar36,0);
      UIImage::SetSize(piVar11,uStack_380,uStack_37c,0);
      piVar6 = piStack_3ec;
      piVar20 = piVar11;
      if ((piStack_3ec[0xf] == 0) ||
         (iVar4 = *(int *)(piStack_3ec[0xf] + 0x54), piVar20 = piVar30, iVar4 == 0)) break;
      piVar11 = (int *)UIControl::get_Id(iVar4,0);
      piVar10 = piStack_3f0;
      if (piStack_3c0 == piVar11) {
        piVar17 = piVar27;
        if (piVar6[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_41c = 0;
        uStack_390 = in_q6._0_8_;
        uStack_388 = in_q6._8_8_;
        piStack_420 = (int *)iVar2;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_390,piVar30,piStack_3c4,piVar27);
        if (piVar12 == (int *)0x0) break;
        piStack_420 = (int *)uStack_388._4_4_;
        uStack_41c = 0;
        UIImage::set_Rect(piVar12,(undefined4)uStack_390,uStack_390._4_4_,(undefined4)uStack_388);
        if (piVar6[0xf] == 0) break;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_394 = 0;
        uStack_398 = 0;
        UnityEngine.Vector2::_ctor(&uStack_398,piVar27,iVar2,0);
        if (piVar12 == (int *)0x0) break;
        UIImage::SetSize(piVar12,uStack_398,uStack_394,0);
        if (piVar6[0xf] == 0) break;
        iVar4 = *(int *)(piVar6[0xf] + 0x54);
        piVar6 = (int *)0x0;
        if (iVar4 == 0) break;
        piStack_420 = (int *)piVar10[0x18];
        uStack_41c = 0;
        UIControlVisible::SetClip(iVar4,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      }
      uVar28 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_39c = 0;
      uVar29 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_3a0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_3a0,piVar27,iVar2,0);
      piVar17 = piStack_3c8;
      UIImage::SetSize(piStack_3c8,uStack_3a0,uStack_39c,0);
      uVar35 = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
      uVar36 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
      uStack_3a4 = 0;
      uStack_3a8 = 0;
      UnityEngine.Vector2::_ctor(&uStack_3a8,(int)uVar35,(int)uVar36,0);
      iVar4 = iStack_3b4;
      UIImage::SetSize(iStack_3b4,uStack_3a8,uStack_3a4,0);
      uStack_3ac = 0;
      uStack_3b0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_3b0,(int)uStack_400,(int)uStack_400,0);
      iVar2 = iStack_3b8;
      piStack_420 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_3b8,0,uStack_3b0,uStack_3ac);
      piStack_420 = (int *)piVar10[0x18];
      uStack_41c = 0;
      UIControlVisible::SetClip(piVar17,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_420 = (int *)piVar10[0x18];
      uStack_41c = 0;
      UIControlVisible::SetClip(iVar4,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_420 = (int *)piVar10[0x18];
      uStack_41c = 0;
      UIControlVisible::SetClip(piStack_3bc,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_420 = (int *)piVar10[0x18];
      uStack_41c = 0;
      UIControlVisible::SetClip(iVar2,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piVar20 = (int *)((int)piStack_3c0 + 1);
    }
  }
  uVar35 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar35 >> 0x20);
  iVar2 = (int)uVar35;
  uStack_424 = 0x9b31d;
  uStack_448 = unaff_d8;
  piStack_440 = piVar17;
  piStack_43c = piVar10;
  puStack_438 = unaff_r11;
  piStack_434 = piVar12;
  piStack_430 = piVar20;
  piStack_42c = piVar6;
  piStack_428 = aiStack_2c8;
  if (*(int *)(iVar2 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_450,0x14);
    iVar7 = (*(code *)*puStack_44c)(uStack_450);
    if (iVar7 == 0) {
      if (*(int *)(iVar2 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_450,0x16);
        (*(code *)*puStack_44c)(uStack_450,iVar4);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar7 = extraout_r2_01;
      if (iVar4 != 0) {
        iVar7 = *(int *)(iVar2 + 0x88);
      }
      if (iVar4 != 0 && iVar7 != 0) {
        fVar8 = *(float *)(iVar4 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8);
        func_0x00e97d5c(&uStack_450,0x14);
        piVar12 = (int *)(*(code *)*puStack_44c)(uStack_450);
        if (*(int *)(iVar2 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_450,0x1f);
          iVar13 = (*(code *)*puStack_44c)(uStack_450,0);
          iVar7 = extraout_r2_02;
          if (iVar13 != 0) {
            iVar7 = *(int *)(iVar2 + 0x88);
          }
          if (iVar13 != 0 && iVar7 != 0) {
            if (fVar8 <= *(float *)(iVar13 + 0x40)) {
              func_0x00e97d5c(&uStack_450,0x1d);
              piVar12 = (int *)0x0;
              pcVar16 = (code *)*puStack_44c;
              goto LAB_0009b47e;
            }
            piVar17 = (int *)((int)piVar12 + -1);
            func_0x00e97d5c(&uStack_450,0x1f);
            iVar7 = (*(code *)*puStack_44c)(uStack_450,piVar17);
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x40) <= fVar8) {
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_450,0x1d);
                  pcVar16 = (code *)*puStack_44c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar17 < 2) {
                  piVar12 = (int *)0x0;
                }
                else {
                  piVar20 = (int *)0x0;
                  piVar6 = piVar17;
                  do {
                    if (*(int *)(iVar2 + 0x88) == 0) goto LAB_0009b490;
                    piVar12 = (int *)((int)piVar17 / 2);
                    func_0x00e97d5c(&uStack_450,0x1f);
                    iVar7 = (*(code *)*puStack_44c)(uStack_450,piVar12);
                    if (iVar7 == 0) goto LAB_0009b490;
                    if (fVar8 == *(float *)(iVar7 + 0x40)) break;
                    if (NAN(fVar8) || NAN(*(float *)(iVar7 + 0x40))) {
                      piVar6 = piVar12;
                    }
                    else {
                      piVar20 = piVar12;
                    }
                    piVar12 = piVar20;
                    piVar17 = (int *)((int)piVar12 + (int)piVar6);
                    piVar20 = piVar12;
                  } while (1 < (int)piVar6 - (int)piVar12);
                }
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_450,0x1d);
                  piVar12 = (int *)((int)piVar12 + 1);
                  pcVar16 = (code *)*puStack_44c;
LAB_0009b47e:
                  (*pcVar16)(uStack_450,piVar12,iVar4);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar35 = func_0x00e899f0();
  uStack_518 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iStack_454 = 0x9b495;
  pppiStack_4c4 = &ppiStack_458;
  uStack_490 = in_q6._0_8_;
  uStack_488 = in_q6._8_8_;
  puStack_4bc = auStack_520;
  uVar5 = 0x141c7b8;
  iStack_4c8 = iRam0009b6d0 + 0x9b4ce;
  uVar22 = (uint)bRam0141c7b8;
  puStack_4cc = PTR____gxx_personality_sj0_0127c070;
  iStack_4c0 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_4b0 = unaff_d8;
  uStack_4a8 = unaff_d9;
  uStack_4a0 = unaff_d10;
  uStack_498 = unaff_d11;
  uStack_480 = unaff_d14;
  uStack_478 = unaff_d15;
  piStack_470 = piVar17;
  iStack_46c = iVar4;
  iStack_468 = iVar2;
  piStack_464 = piVar12;
  piStack_460 = piVar20;
  piStack_45c = piVar6;
  ppiStack_458 = &piStack_428;
  func_0x00e0bfbc(auStack_4e4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_4e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    uStack_4e0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_4e0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    uStack_4e0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    uStack_4e0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7b8 = 1;
  }
  uStack_4f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4fc = 0;
  iVar7 = *(int *)((int)uVar35 + 0x84);
  if (iVar7 == 0) {
    uStack_4e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4fc,iVar7,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_510 = (undefined4 *)PTR_DAT_0127d168;
    puStack_514 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4e0 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4fc,*puStack_510);
      if (iVar7 != 1) break;
      uStack_4e0 = 4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4fc,*puStack_514);
      if (iVar7 == 0) {
        uStack_4e0 = 1;
        iVar7 = func_0x00e899f0();
      }
      uStack_4e0 = 2;
      UIControl::set_Enable(iVar7,uStack_518,0);
    }
    piVar17 = (int *)0x0;
    uVar5 = 1;
    uVar22 = 0xffffffff;
    uStack_50c = uStack_4fc;
    uStack_508 = uStack_4f8;
    uStack_504 = uStack_4f4;
    uStack_500 = uStack_4f0;
    uStack_4e0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      uStack_4e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4e0 = 0xffffffff;
      (*(code *)*puStack_4e8)(uStack_4ec);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_4e4);
      return puVar3;
    }
  }
  uStack_4e0 = uVar22;
  func_0x00e899f0();
  uStack_4e0 = 0xffffffff;
  func_0x00085808(piVar17);
  uStack_4e0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_5b8 = iStack_454 << 8;
  uStack_524 = 0x9b6d1;
  uStack_528 = (undefined4)uStack_448;
  puStack_52c = puStack_44c;
  uStack_534 = uStack_450;
  puStack_594 = &uStack_528;
  uStack_560 = in_q6._0_8_;
  uStack_558 = in_q6._8_8_;
  puStack_58c = (undefined1 *)&puStack_5f0;
  uVar9 = 0x141c7bc;
  piVar20 = (int *)(uint)bRam0141c7bc;
  iStack_598 = iRam0009b960 + 0x9b712;
  puStack_59c = PTR____gxx_personality_sj0_0127c070;
  iStack_590 = (uRam0009b964 | 1) + 0x9b724;
  uStack_580 = unaff_d8;
  uStack_578 = unaff_d9;
  uStack_570 = unaff_d10;
  uStack_568 = unaff_d11;
  uStack_550 = unaff_d14;
  uStack_548 = unaff_d15;
  piStack_540 = piVar17;
  iStack_53c = iVar4;
  iStack_538 = iVar2;
  uStack_530 = uVar5;
  func_0x00e0bfbc(auStack_5b4);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)0xffffffff;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    puStack_5b0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7bc = 1;
  }
  uStack_5cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5d0 = (undefined4 *)0x0;
  puVar3 = puStack_44c;
  if (*(int *)(iStack_5b8 + 0x84) == 0) {
LAB_0009b934:
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_5b0 = puVar3;
    func_0x00e899f0();
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar17);
  }
  else {
    puStack_5b0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_5d0,*(int *)(iStack_5b8 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_5e4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5e8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_5b0 = (undefined4 *)0x3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5d0,*puStack_5e4);
      if (iVar7 != 1) break;
      puStack_5b0 = (undefined4 *)0x4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_5d0,*puStack_5e8);
      if (iVar7 == 0) {
        puStack_5b0 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_5b0 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar17 = (int *)0x0;
    piVar20 = (int *)0x1;
    puVar3 = (undefined4 *)0xffffffff;
    puStack_5e0 = puStack_5d0;
    uStack_5dc = uStack_5cc;
    uStack_5d8 = uStack_5c8;
    uStack_5d4 = uStack_5c4;
    puStack_5b0 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 == 0) goto LAB_0009b93e;
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_5c0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_5b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_5bc)(uStack_5c0);
    uVar9 = 1;
    if (*(int *)(iStack_5b8 + 0x88) == 0) goto LAB_0009b934;
    uVar9 = 0xffffffff;
    puStack_5b0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5c0,0x17);
    puStack_5b0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_5bc)(uStack_5c0);
    if (*(int *)(iStack_5b8 + 0x84) != 0) {
      puStack_5b0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_5c0,0x17);
      puStack_5b0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5bc)(uStack_5c0);
      puStack_5b0 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_5b8);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_5b4);
      return puVar3;
    }
  }
  puStack_5b0 = (undefined4 *)uVar9;
  func_0x00e899f0();
  puStack_5b0 = (undefined4 *)0xffffffff;
  iStack_6ac = func_0x00e0bfa0();
  puVar14 = puStack_5e0;
  iVar7 = *piVar20;
  iStack_600 = piVar20[2];
  aiStack_5f8[0] = piVar20[3];
  puVar18 = (undefined4 *)(piVar20[1] << 4);
  iStack_604 = piVar20[1] << 8;
  aiStack_5f8[1] = 0x9b961;
  piStack_688 = aiStack_5f8;
  uStack_630 = in_q6._0_8_;
  uStack_628 = in_q6._8_8_;
  puStack_680 = (undefined1 *)&puStack_790;
  iStack_654 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_658 = puStack_5e0;
  puStack_65c = puStack_5e4;
  puStack_668 = puStack_5f0;
  puStack_664 = puStack_5ec;
  puStack_660 = puStack_5e8;
  puVar21 = (undefined4 *)0x141c7c0;
  iStack_68c = iRam0009c1a0 + 0x9ba0e;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_690 = PTR____gxx_personality_sj0_0127c070;
  iStack_684 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_674 = iVar7;
  puStack_670 = extraout_r2_03;
  puStack_66c = puVar18;
  uStack_650 = unaff_d8;
  uStack_648 = unaff_d9;
  uStack_640 = unaff_d10;
  uStack_638 = unaff_d11;
  uStack_620 = unaff_d14;
  uStack_618 = unaff_d15;
  piStack_610 = piVar17;
  iStack_60c = iVar4;
  iStack_608 = iVar2;
  puStack_5fc = puVar3;
  func_0x00e0bfbc(auStack_6a8);
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    pcStack_6a4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_6a4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    pcStack_6a4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    pcStack_6a4 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7c0 = 1;
  }
  uStack_708 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_704 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_700 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6d8 = 0;
  uStack_6dc = 0;
  uStack_6ec = 0;
  uStack_6fc = 0;
  uStack_70c = 0;
  uStack_6f8 = uStack_708;
  uStack_6f4 = uStack_704;
  uStack_6f0 = uStack_700;
  uStack_6e8 = uStack_708;
  uStack_6e4 = uStack_704;
  uStack_6e0 = uStack_700;
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_6b4,4,iStack_6ac);
    pcVar16 = *(code **)pcStack_6b0;
    pcStack_6a4 = (code *)0xffffffff;
    iVar2 = (*pcVar16)(uStack_6b4,extraout_r2_03,puVar18);
    if (iVar2 == 1) {
      *(int *)(iStack_6ac + 0x3c) = iVar7;
      *(undefined4 **)(iStack_6ac + 0x40) = extraout_r2_03;
      *(undefined4 **)(iStack_6ac + 0x44) = puVar18;
    }
  }
  else {
    if (iVar7 != *(int *)(iStack_6ac + 0x3c)) {
      puVar14 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar14 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_6ac + 0x8c) = 0;
      *(undefined4 *)(iStack_6ac + 0x3c) = 0xffffffff;
      uStack_718 = 0;
      uStack_71c = 0;
      pcStack_6a4 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_71c,0,0,0);
      *(undefined4 *)(iStack_6ac + 0x40) = uStack_71c;
      *(undefined4 *)(iStack_6ac + 0x44) = uStack_718;
    }
    else if ((puVar14 == (undefined4 *)0x1) && (*(char *)(iStack_6ac + 0x8c) == '\0')) {
      puVar14 = (undefined4 *)0xffffffff;
      pcStack_6a4 = (code *)0xffffffff;
      puStack_788 = (undefined4 *)0x0;
      puStack_790 = extraout_r2_03;
      puStack_78c = puVar18;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_714,0,*(undefined4 *)(iStack_6ac + 0x40),*(undefined4 *)(iStack_6ac + 0x44)
                );
      uStack_6d8 = uStack_710;
      uStack_6dc = uStack_714;
      pcStack_6a4 = (code *)0xffffffff;
      fVar8 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_6dc,0);
      if (_UNK_0009bf10 < fVar8) {
        uVar35 = FloatVectorAbsolute(CONCAT44(extraout_s1_07,uStack_6dc),4);
        uVar36 = FloatVectorAbsolute(CONCAT44(fVar8,uStack_6d8),4);
        if ((float)uVar35 <= (float)uVar36) {
          uVar23 = 2;
        }
        else {
          uVar23 = 1;
        }
        *(undefined1 *)(iStack_6ac + 0x8c) = uVar23;
      }
    }
  }
  cVar25 = *(char *)(iStack_6ac + 0x8c);
  if (cVar25 == '\x02') {
    if (*(int *)(iStack_6ac + 0x84) != 0) {
      pcStack_6a4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_70c,*(int *)(iStack_6ac + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_764 = (undefined4 *)PTR_DAT_0127d168;
      puStack_768 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_6a4 = (code *)0x16;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_70c,*puStack_764);
          if (iVar2 != 1) goto LAB_0009c12c;
          pcStack_6a4 = (code *)0x17;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_70c,*puStack_768);
          if (iVar2 == 0) {
            pcStack_6a4 = (code *)0x12;
            func_0x00e899f0();
            iVar2 = extraout_r2_04;
          }
          pcStack_6a4 = (code *)0x13;
          iStack_760 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_6a4 = (code *)0x14;
        func_0x00e97d5c(&uStack_6bc,8,iStack_760);
        puVar18 = puStack_668;
        pcStack_6a4 = (code *)0x15;
        puStack_790 = puStack_668;
        puStack_78c = puStack_664;
        puStack_788 = puStack_660;
        puStack_784 = puStack_65c;
        puStack_780 = puStack_658;
        pcStack_77c = pcStack_6b8;
        iVar2 = (**(code **)pcStack_6b8)(uStack_6bc,iStack_674,puStack_670,puStack_66c);
      } while (iVar2 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar3 = extraout_r2_03;
LAB_0009c176:
    pcStack_6a4 = (code *)puVar3;
    func_0x00e899f0();
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_6a4 = (code *)puVar21;
    func_0x00e899f0();
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00085808(puVar3);
  }
  else {
    if (cVar25 != '\x01') {
      if (cVar25 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_6a4 = (code *)0xffffffff;
          puStack_790 = puStack_668;
          puStack_78c = puStack_664;
          puStack_788 = puStack_660;
          puStack_784 = puStack_65c;
          puStack_780 = puStack_658;
          puVar14 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_6ac,iStack_674,puStack_670,puStack_66c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_6a8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_654) {
              return puVar14;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            puVar14 = (undefined4 *)0x0;
LAB_0009c060:
            puVar3 = (undefined4 *)0x0;
            puVar21 = (undefined4 *)0xffffffff;
            uStack_75c = uStack_70c;
            uStack_758 = uStack_708;
            uStack_754 = uStack_704;
            uStack_750 = uStack_700;
            pcStack_6a4 = (code *)0xffffffff;
            iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar2 == 0) goto LAB_0009c188;
            pcStack_6a4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_6a4 = (code *)0xffffffff;
            (**(code **)pcStack_6b0)(uStack_6b4);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_6ac + 0x48) == 0) goto LAB_0009c16c;
      puVar3 = (undefined4 *)0xffffffff;
      pcStack_6a4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_6b4,8);
      puVar18 = puStack_658;
      puVar21 = puStack_664;
      puVar14 = puStack_668;
      pcVar16 = pcStack_6b0;
      pcStack_6a4 = (code *)0xffffffff;
      puStack_790 = puStack_668;
      puStack_78c = puStack_664;
      puStack_788 = puStack_660;
      puStack_784 = puStack_65c;
      puStack_780 = puStack_658;
      pcStack_77c = pcStack_6b0;
      (**(code **)pcStack_6b0)(uStack_6b4,iStack_674,puStack_670,puStack_66c);
      if (*(int *)(iStack_6ac + 0x84) == 0) goto LAB_0009c176;
      pcStack_6a4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ec,*(int *)(iStack_6ac + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_764 = (undefined4 *)PTR_DAT_0127d168;
      puStack_768 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_6a4 = (code *)0x5;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ec,*puStack_764);
          if (iVar2 != 1) {
            pcVar16 = (code *)0x174;
            puVar14 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_6a4 = (code *)0x6;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6ec,*puStack_768);
          if (iVar2 == 0) {
            pcStack_6a4 = (code *)0x1;
            func_0x00e899f0();
            iVar2 = extraout_r2_05;
          }
          pcStack_6a4 = (code *)0x2;
          iStack_760 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_6a4 = (code *)0x3;
        func_0x00e97d5c(&uStack_6d4,8,iStack_760);
        puVar18 = puStack_668;
        pcStack_6a4 = (code *)0x4;
        puStack_790 = puStack_668;
        puStack_78c = puStack_664;
        puStack_788 = puStack_660;
        puStack_784 = puStack_65c;
        puStack_780 = puStack_658;
        pcStack_77c = pcStack_6d0;
        iVar2 = (**(code **)pcStack_6d0)(uStack_6d4,iStack_674,puStack_670,puStack_66c);
      } while (iVar2 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      puVar3 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0xffffffff;
      uStack_72c = uStack_6ec;
      uStack_728 = uStack_6e8;
      uStack_724 = uStack_6e4;
      uStack_720 = uStack_6e0;
      pcStack_6a4 = (code *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar2 != 0) {
        pcStack_6a4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_6a4 = (code *)0xffffffff;
        (**(code **)pcStack_6b0)(uStack_6b4);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) {
          puVar14 = (undefined4 *)(uint)(puVar14 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_6ac + 0x48) == 0) goto LAB_0009c16c;
    puVar3 = (undefined4 *)0xffffffff;
    pcStack_6a4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_6b4,8);
    puVar18 = puStack_658;
    puVar21 = puStack_664;
    puVar14 = puStack_668;
    pcVar16 = pcStack_6b0;
    pcStack_6a4 = (code *)0xffffffff;
    puStack_790 = puStack_668;
    puStack_78c = puStack_664;
    puStack_788 = puStack_660;
    puStack_784 = puStack_65c;
    puStack_780 = puStack_658;
    pcStack_77c = pcStack_6b0;
    (**(code **)pcStack_6b0)(uStack_6b4,iStack_674,puStack_670,puStack_66c);
    if (*(int *)(iStack_6ac + 0x84) == 0) goto LAB_0009c176;
    puVar14 = &uStack_73c;
    pcStack_6a4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar14,*(int *)(iStack_6ac + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_6fc = uStack_73c;
    uStack_6f8 = uStack_738;
    uStack_6f4 = uStack_734;
    uStack_6f0 = uStack_730;
    puStack_768 = (undefined4 *)PTR_DAT_0127d168;
    puStack_76c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_6a4 = (code *)0x10;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6fc,*puStack_768);
      if (iVar2 != 1) break;
      pcStack_6a4 = (code *)0x11;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_6fc,*puStack_76c);
      if (iVar2 == 0) {
        pcStack_6a4 = (code *)0x7;
        iVar2 = func_0x00e899f0();
      }
      iVar2 = *(int *)(iVar2 + 0x3c);
      if (iVar2 == 0) {
        pcStack_6a4 = (code *)0x8;
        iVar2 = func_0x00e899f0();
      }
      pcStack_6a4 = (code *)0x9;
      puStack_764 = (undefined4 *)UIDragGrid::GetElements(iVar2,0);
      if (puStack_764 == (undefined4 *)0x0) {
        pcStack_6a4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_760 = 0;
      }
      while( true ) {
        pcStack_6a4 = (code *)0xe;
        func_0x00e97d5c(&uStack_6c4,0x14,puStack_764);
        pcStack_6a4 = (code *)0xf;
        iVar2 = (*(code *)*puStack_6c0)(uStack_6c4);
        if (iVar2 <= iStack_760) break;
        pcStack_6a4 = (code *)0xa;
        func_0x00e97d5c(&uStack_6cc,0x1f,puStack_764);
        pcStack_6a4 = (code *)0xb;
        iVar2 = (*(code *)*puStack_6c8)(uStack_6cc,iStack_760);
        if (iVar2 == 0) {
          pcStack_6a4 = (code *)0xc;
          iVar2 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar2 + 0x18) = 0;
        iStack_760 = iStack_760 + 1;
      }
    }
    puVar3 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x1;
    pcVar16 = (code *)0xffffffff;
    uStack_74c = uStack_6fc;
    uStack_748 = uStack_6f8;
    uStack_744 = uStack_6f4;
    uStack_740 = uStack_6f0;
    pcStack_6a4 = (code *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      pcStack_6a4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_6b4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_6a4 = (code *)0xffffffff;
      (**(code **)pcStack_6b0)(uStack_6b4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_6a4 = pcVar16;
  iVar2 = func_0x00e899f0();
  puVar15 = (undefined4 *)*extraout_r2_06;
  aiStack_798[0] = extraout_r2_06[2];
  piVar20 = extraout_r2_06 + 3;
  puVar19 = (undefined4 *)(extraout_r3_01 << 4);
  iStack_79c = extraout_r3_01 << 0x17;
  aiStack_798[1] = 0x9c1a1;
  uVar5 = 0x141c7c4;
  uVar35 = CONCAT44(puVar19,puVar19);
  uStack_7bc = unaff_d8;
  uStack_7b4 = unaff_d10;
  puStack_7ac = puVar3;
  puStack_7a8 = puVar18;
  puStack_7a4 = puVar14;
  puStack_7a0 = puVar21;
  if (cRam0141c7c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7c4 = '\x01';
  }
  puVar3 = puStack_790;
  uVar36 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_790);
  puVar14 = *(undefined4 **)(iVar2 + 0x48);
  if (puVar15 == puVar14) {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar2 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_7c4,0x14);
        uVar5 = (*(code *)*puStack_7c0)(uStack_7c4);
        uVar33 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(puVar19,(int)uVar33);
        if (*(int *)(iVar2 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_7c8 = puStack_7c0;
          puStack_7cc = puVar3;
          (*(code *)*puStack_7c0)(uVar9,uStack_7c4,iVar2,1,uVar5);
          SetAllEnable(iVar2,0);
          uVar35 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
          puVar3 = (undefined4 *)SetEnable(iVar2,(int)uVar35,1);
          *(int *)(iVar2 + 0x90) = (int)uVar35;
          return puVar3;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
      iVar4 = *(int *)(iVar2 + 0x90);
      func_0x00e97d9c(&uStack_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar4 = iVar4 * 9;
      uVar5 = 2;
      uVar33 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      pcVar16 = (code *)*puStack_7c0;
      puStack_7c8 = puStack_7c0;
      uVar35 = FloatVectorAdd(uVar33,uVar35,2);
      puVar19 = (undefined4 *)uVar35;
      uVar35 = FloatVectorAdd(uVar33,uVar36,2);
      puStack_7cc = (undefined4 *)uVar35;
      puVar14 = puStack_7cc;
    }
    else {
      switch(extraout_r2_06) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar2 + 8) == 0) {
LAB_0009c420:
          puVar3 = (undefined4 *)func_0x00e899f0();
          uStack_7d0 = 0x9c425;
          uStack_810 = in_q6._0_8_;
          uStack_808 = in_q6._8_8_;
          puStack_83c = auStack_8b0;
          iStack_848 = iRam0009c6c4 + 0x9c45c;
          uVar22 = (uint)bRam0141c7c8;
          puStack_84c = PTR____gxx_personality_sj0_0127c070;
          iStack_840 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_844 = &piStack_7d4;
          uStack_830 = uVar36;
          uStack_828 = unaff_d9;
          uStack_820 = uVar35;
          uStack_818 = unaff_d11;
          uStack_800 = unaff_d14;
          uStack_7f8 = unaff_d15;
          iStack_7ec = iVar2;
          puStack_7e8 = puVar19;
          iStack_7e4 = iVar7;
          puStack_7e0 = puVar15;
          uStack_7dc = uVar5;
          piStack_7d8 = piVar20;
          piStack_7d4 = aiStack_798;
          func_0x00e0bfbc(auStack_864);
          if (uVar22 == 0) {
            uVar22 = 0xffffffff;
            uStack_860 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar5;
            uStack_860 = 0xffffffff;
            uVar5 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar5;
            uStack_860 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
            uStack_860 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
            uStack_860 = 0xffffffff;
            uVar5 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar5;
            bRam0141c7c8 = 1;
          }
          uStack_878 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_874 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_870 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14 = &uStack_87c;
          uStack_87c = 0;
          piVar20 = puVar3 + 0x21;
          if (*piVar20 == 0) {
            uStack_860 = 0xffffffff;
            func_0x00e899f0();
            uStack_860 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar3 = &uStack_88c;
            uStack_860 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar3,*piVar20,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_87c = uStack_88c;
            uStack_878 = uStack_888;
            uStack_874 = uStack_884;
            uStack_870 = uStack_880;
            puStack_8a0 = (undefined4 *)PTR_DAT_0127d168;
            puStack_8a8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_860 = 8;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_87c,*puStack_8a0);
              if (iVar2 != 1) break;
              uStack_860 = 9;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_87c,*puStack_8a8);
              if (iVar2 == 0) {
                uStack_860 = 1;
                iVar2 = func_0x00e899f0();
              }
              uVar35 = CONCAT44(*(int *)(iVar2 + 0x3c),iVar2);
              if (*(int *)(iVar2 + 0x3c) == 0) {
                uStack_860 = 2;
                uVar35 = func_0x00e899f0();
              }
              iStack_8a4 = (int)uVar35;
              iVar2 = *(int *)((int)((ulonglong)uVar35 >> 0x20) + 0x54);
              if (iVar2 == 0) {
                uStack_860 = 3;
                iVar2 = func_0x00e899f0();
              }
              uStack_860 = 4;
              UIControl::set_Visible(iVar2,0,0);
              iVar2 = *(int *)(iStack_8a4 + 0x3c);
              if (iVar2 == 0) {
                uStack_860 = 5;
                iVar2 = func_0x00e899f0();
              }
              iVar2 = *(int *)(iVar2 + 0x54);
              if (iVar2 == 0) {
                uStack_860 = 6;
                iVar2 = func_0x00e899f0();
              }
              uStack_860 = 7;
              UIControl::set_Id(iVar2,0xffffffff,0);
            }
            iVar2 = 0;
            puVar14 = (undefined4 *)0x1;
            uVar22 = 0xffffffff;
            uStack_89c = uStack_87c;
            uStack_898 = uStack_878;
            uStack_894 = uStack_874;
            uStack_890 = uStack_870;
            uStack_860 = 0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar4 != 0) {
              uStack_860 = 0xffffffff;
              func_0x00e97d9c(&uStack_86c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_860 = 0xffffffff;
              (*(code *)*puStack_868)(uStack_86c);
              puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_864);
              return puVar3;
            }
          }
          uStack_860 = uVar22;
          func_0x00e899f0();
          uStack_860 = 0xffffffff;
          uVar35 = func_0x00085808(iVar2);
          iVar2 = (int)((ulonglong)uVar35 >> 0x20);
          piVar20 = (int *)uVar35;
          *piVar20 = (int)puVar3;
          piVar20[1] = (int)puVar14;
          piVar20[2] = (int)&piStack_7d4;
          iStack_8bc = uVar22 << 5;
          uStack_8b4 = 0x9c6c3;
          puStack_8c4 = puVar3;
          puStack_8c0 = puVar14;
          ppiStack_8b8 = &piStack_7d4;
          ClearSelected();
          if (piVar20[0x24] != 0) {
            func_0x00e97d5c(&uStack_8cc,0x1f);
            iVar4 = iVar2 / 9;
            iVar7 = (*(code *)*puStack_8c8)(uStack_8cc,iVar4);
            if (iVar7 != 0) {
              iVar13 = *(int *)(iVar7 + 0x3c);
              iVar7 = 0;
              if (iVar13 != 0) {
                iVar7 = *(int *)(iVar13 + 0x54);
              }
              if ((iVar13 != 0 && iVar7 != 0) &&
                 (UIControl::set_Visible(iVar7,1,0), piVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStack_8cc,0x1f);
                iVar4 = (*(code *)*puStack_8c8)(uStack_8cc,iVar4);
                if (iVar4 != 0) {
                  iVar7 = *(int *)(iVar4 + 0x3c);
                  iVar4 = 0;
                  if (iVar7 != 0) {
                    iVar4 = *(int *)(iVar7 + 0x54);
                  }
                  if (iVar7 != 0 && iVar4 != 0) {
                    puVar3 = (undefined4 *)UIControl::set_Id(iVar4,iVar2 % 9,0);
                    return puVar3;
                  }
                }
              }
            }
          }
          puVar3 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar5 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar5 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar5;
            cRam0141c7cc = '\x01';
          }
          uVar5 = func_0x00e919f4(uVar5);
          UIScroller::_ctor();
          puVar3[0xf] = uVar5;
          if (cRam0141c68c == '\x01') {
            uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar5 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar5;
            cRam0141c68c = '\x01';
          }
          uVar5 = func_0x00e919f4(uVar5);
          System.Collections.ArrayList::_ctor(uVar5,0);
          puVar3[0xd] = uVar5;
          UIControl::_ctor(puVar3,0);
          UIControl::set_Visible(puVar3,0,0);
          *(undefined1 *)((int)puVar3 + 0x21) = 0;
          return puVar3;
        }
        iVar4 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar5 = 6;
        uVar36 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar16 = (code *)*puStack_7c0;
        puStack_7c8 = puStack_7c0;
        puStack_7cc = puVar3;
        uVar35 = FloatVectorAdd(uVar36,uVar35,2);
        puVar19 = (undefined4 *)uVar35;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar4 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar5 = 4;
        uVar36 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar16 = (code *)*puStack_7c0;
        puStack_7c8 = puStack_7c0;
        puStack_7cc = puVar3;
        uVar35 = FloatVectorAdd(uVar36,uVar35,2);
        puVar19 = (undefined4 *)uVar35;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        puVar14 = (undefined4 *)func_0x00e97d9c(&uStack_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar5 = 5;
        pcVar16 = (code *)*puStack_7c0;
        puStack_7c8 = puStack_7c0;
        puStack_7cc = puVar3;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar4 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_7c4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar5 = 3;
        uVar33 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar16 = (code *)*puStack_7c0;
        puStack_7c8 = puStack_7c0;
        uVar35 = FloatVectorAdd(uVar33,uVar35,2);
        puVar19 = (undefined4 *)uVar35;
        uVar35 = FloatVectorAdd(uVar33,uVar36,2);
        puStack_7cc = (undefined4 *)uVar35;
        puVar14 = puStack_7cc;
      }
    }
    puVar14 = (undefined4 *)(*pcVar16)(puVar14,uStack_7c4,iVar2,uVar5,puVar19);
  }
LAB_0009c340:
  return puVar14;
}



// void UISliderStorage__SetSelection (UISliderStorage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x96490

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderStorage::SetSelection(int param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *extraout_r1;
  undefined4 *puVar15;
  undefined4 extraout_r2;
  code *pcVar16;
  code *extraout_r2_00;
  int *piVar17;
  int extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar18;
  int extraout_r3_01;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 unaff_r8;
  int *piVar23;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 uVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined4 extraout_s0;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar28;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  ulonglong uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar30;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_8ac;
  undefined4 *puStack_8a8;
  undefined4 *puStack_8a4;
  undefined4 *puStack_8a0;
  int iStack_89c;
  int **ppiStack_898;
  undefined4 uStack_894;
  undefined1 auStack_890 [8];
  undefined4 *puStack_888;
  int iStack_884;
  undefined4 *puStack_880;
  undefined4 uStack_87c;
  undefined4 uStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 *puStack_848;
  undefined1 auStack_844 [4];
  uint uStack_840;
  undefined *puStack_82c;
  int iStack_828;
  int **ppiStack_824;
  int iStack_820;
  undefined1 *puStack_81c;
  undefined8 uStack_810;
  undefined8 uStack_808;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  int iStack_7cc;
  undefined4 *puStack_7c8;
  int iStack_7c4;
  undefined4 *puStack_7c0;
  undefined4 uStack_7bc;
  int *piStack_7b8;
  int *piStack_7b4;
  undefined4 uStack_7b0;
  undefined4 *puStack_7ac;
  undefined4 *puStack_7a8;
  undefined4 uStack_7a4;
  undefined4 *puStack_7a0;
  undefined8 uStack_79c;
  undefined8 uStack_794;
  undefined4 *puStack_78c;
  undefined4 *puStack_788;
  undefined4 *puStack_784;
  undefined4 *puStack_780;
  int iStack_77c;
  int aiStack_778 [2];
  undefined4 *puStack_770;
  undefined4 *puStack_76c;
  undefined4 *puStack_768;
  undefined4 *puStack_764;
  undefined4 *puStack_760;
  code *pcStack_75c;
  undefined4 *puStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  int iStack_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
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
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  code *pcStack_6b0;
  undefined4 uStack_6ac;
  undefined4 *puStack_6a8;
  undefined4 uStack_6a4;
  undefined4 *puStack_6a0;
  undefined4 uStack_69c;
  code *pcStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  int iStack_68c;
  undefined1 auStack_688 [4];
  code *pcStack_684;
  undefined *puStack_670;
  int iStack_66c;
  int *piStack_668;
  int iStack_664;
  undefined1 *puStack_660;
  int iStack_654;
  undefined4 *puStack_650;
  undefined4 *puStack_64c;
  undefined4 *puStack_648;
  undefined4 *puStack_644;
  undefined4 *puStack_640;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  int iStack_634;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  int *piStack_5f0;
  int iStack_5ec;
  int iStack_5e8;
  int iStack_5e4;
  int iStack_5e0;
  undefined4 *puStack_5dc;
  int aiStack_5d8 [2];
  undefined4 *puStack_5d0;
  undefined4 *puStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 *puStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 *puStack_59c;
  int iStack_598;
  undefined1 auStack_594 [4];
  undefined4 *puStack_590;
  undefined *puStack_57c;
  int iStack_578;
  undefined4 *puStack_574;
  int iStack_570;
  undefined1 *puStack_56c;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  int *piStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined1 auStack_500 [8];
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  int iStack_4a8;
  int ***pppiStack_4a4;
  int iStack_4a0;
  undefined1 *puStack_49c;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  int *piStack_450;
  int iStack_44c;
  int iStack_448;
  int *piStack_444;
  int *piStack_440;
  int *piStack_43c;
  int **ppiStack_438;
  int iStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  undefined8 uStack_428;
  int *piStack_420;
  int *piStack_41c;
  undefined4 *puStack_418;
  int *piStack_414;
  int *piStack_410;
  int *piStack_40c;
  int *piStack_408;
  undefined4 uStack_404;
  int *piStack_400;
  undefined4 uStack_3fc;
  undefined8 uStack_3e0;
  int *piStack_3d4;
  int *piStack_3d0;
  int *piStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  int *piStack_3a8;
  int *piStack_3a4;
  int *piStack_3a0;
  int *piStack_39c;
  int iStack_398;
  int iStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  int iStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  int iStack_2c0;
  int *piStack_2bc;
  undefined4 *puStack_2b8;
  int *piStack_2b4;
  int *piStack_2b0;
  int iStack_2ac;
  int aiStack_2a8 [5];
  undefined4 *puStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  int *piStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  int *****pppppiStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ****ppppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    uVar32 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
    uVar32 = FloatVectorMult(uVar32,CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                             *(undefined4 *)(iVar2 + 0x70)),2,0x20);
    *(int *)(iVar2 + 0x58) = (int)uVar32;
    puVar3 = (undefined4 *)SetEnable((int)uVar32,param_1,param_2,1);
    *(undefined4 *)(param_1 + 0x90) = param_2;
    return puVar3;
  }
  uVar32 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iStack_14 = 0x9a4c9;
  uStack_20 = param_2;
  iStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar32 + 0x84) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar2 = (*(code *)*puStack_24)(uStack_28,uVar4);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)UIControl::set_Enable(iVar2,extraout_r2,0);
      return puVar3;
    }
  }
  uVar32 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar32 >> 0x20);
  uStack_2c = 0x9a4fd;
  uStack_34 = uVar4;
  ppiStack_30 = &piStack_18;
  if ((iVar2 != 0) && (UIControl::SetParent(iVar2,(int)uVar32,0), *(int *)((int)uVar32 + 0x84) != 0)
     ) {
    func_0x00e97d5c(&uStack_40,0x16);
    puVar3 = (undefined4 *)(*(code *)*puStack_3c)(uStack_40,iVar2);
    return puVar3;
  }
  iVar2 = func_0x00e899f0();
  uStack_44 = 0x9a533;
  puStack_ac = auStack_110;
  iStack_b8 = iRam0009a78c + 0x9a56c;
  uVar22 = (uint)bRam0141c7b0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam0009a790 | 1) + 0x9a584;
  ppppiStack_b4 = &pppiStack_48;
  pppiStack_48 = &ppiStack_30;
  func_0x00e0bfbc(auStack_d4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    uStack_d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7b0 = 1;
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f4 = 0;
  uStack_d0 = 0xffffffff;
  UIPanelX::Draw(iVar2);
  if (*(int *)(iVar2 + 0x88) == 0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f4,*(int *)(iVar2 + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_10c = (undefined4 *)PTR_DAT_0127d168;
    puStack_108 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_d0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,*puStack_10c);
      if (iVar2 != 1) break;
      uStack_d0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f4,*puStack_108);
      if (iVar2 == 0) {
        uStack_d0 = 1;
        func_0x00e899f0();
      }
      uStack_d0 = 2;
      func_0x00e97d5c(&uStack_e4,5);
      uStack_d0 = 3;
      (*(code *)*puStack_e0)(uStack_e4);
    }
    unaff_r8 = 0;
    uVar22 = 0xffffffff;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_d0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_d4);
      return puVar3;
    }
  }
  uStack_d0 = uVar22;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar26 = cRam0141c7b4;
  software_interrupt(8);
  iStack_1ac = (int)&pppiStack_48 * 0x10;
  uStack_114 = 0x9a78d;
  pppppiStack_184 = &ppppiStack_118;
  puStack_17c = (undefined1 *)&iStack_220;
  iStack_188 = iRam0009ab50 + 0x9a7ce;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam0009ab54 | 1) + 0x9a7e0;
  ppppiStack_118 = &pppiStack_48;
  func_0x00e0bfbc(auStack_1a4,iStack_180,iStack_188,extraout_r3 << 4);
  if (cVar26 == '\0') {
    piStack_1a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    piStack_1a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_1a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    piStack_1a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    piStack_1a0 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    cRam0141c7b4 = '\x01';
  }
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1e4 = 0;
  uStack_1dc = 0;
  piStack_1a0 = (int *)0xffffffff;
  UIPanelX::Destory(iStack_1ac);
  if (*(int *)(iStack_1ac + 0x84) != 0) {
    piStack_1a0 = (int *)0xffffffff;
    puVar3 = &uStack_1f4;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar3,*(int *)(iStack_1ac + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_1d4 = uStack_1f4;
    uStack_1d0 = uStack_1f0;
    uStack_1cc = uStack_1ec;
    uStack_1c8 = uStack_1e8;
    puStack_218 = (undefined4 *)PTR_DAT_0127d168;
    puStack_21c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      piStack_1a0 = (int *)0x3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,*puStack_218);
      if (iVar2 != 1) break;
      piStack_1a0 = (int *)0x4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1d4,*puStack_21c);
      if (iVar2 != 0) {
        piStack_1a0 = (int *)0x1;
        func_0x00e97d5c(&uStack_1c4,7);
        piStack_1a0 = (int *)0x2;
        (*(code *)*puStack_1c0)(uStack_1c4);
      }
    }
    piVar20 = (int *)0x53;
    uStack_204 = CONCAT44(uStack_1d0,uStack_1d4);
    auVar1._8_4_ = uStack_1cc;
    auVar1._0_8_ = uStack_204;
    auVar1._12_4_ = uStack_1c8;
    iVar2 = -1;
    uStack_1fc = auVar1._8_8_;
    piStack_1a0 = (int *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar26 = iVar5 < 0;
    cVar25 = '\0';
    uVar24 = 1;
    if (iVar5 == 0) goto LAB_0009ab22;
    piStack_1a0 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_1a0 = (int *)0xffffffff;
    (*(code *)*puStack_1b0)(uStack_1b4);
    puVar3 = (undefined4 *)0x0;
    cVar26 = *(int *)(iStack_1ac + 0x84) < 0;
    cVar25 = false;
    uVar24 = true;
    if (*(int *)(iStack_1ac + 0x84) == 0) goto LAB_0009ab18;
    piStack_1a0 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_1b4,0x17);
    piStack_1a0 = (int *)0xffffffff;
    (*(code *)*puStack_1b0)(uStack_1b4);
  }
  uStack_1a8 = 0;
  if (*(int *)(iStack_1ac + 0x88) == 0) {
LAB_0009aafc:
    puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_1a4);
    return puVar3;
  }
  iStack_220 = 0;
  piStack_1a0 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1e4,*(int *)(iStack_1ac + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
  puStack_218 = (undefined4 *)PTR_DAT_0127d168;
  puStack_21c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    piStack_1a0 = (int *)0x7;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1e4,*puStack_218);
    iVar2 = iStack_220;
    if (iVar5 != 1) break;
    piStack_1a0 = (int *)0x8;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1e4,*puStack_21c);
    if (iVar2 != 0) {
      piStack_1a0 = (int *)0x5;
      func_0x00e97d5c(&uStack_1bc,7);
      piStack_1a0 = (int *)0x6;
      (*(code *)*puStack_1b8)(uStack_1bc);
    }
  }
  puVar3 = (undefined4 *)0xab;
  piVar20 = (int *)0xffffffff;
  uStack_214 = uStack_1e4;
  uStack_20c = uStack_1dc;
  piStack_1a0 = (int *)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar26 = iVar5 < 0;
  cVar25 = '\0';
  uVar24 = 1;
  if (iVar5 == 0) goto LAB_0009ab3e;
  piStack_1a0 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar16 = (code *)*puStack_1b0;
  uVar4 = uStack_1b4;
  do {
    piStack_1a0 = piVar20;
    (*pcVar16)(uVar4);
    bVar27 = puVar3 == (undefined4 *)0xab;
    iVar5 = (int)puVar3 + -0xab;
    if (!bVar27) {
      iVar5 = iVar2;
    }
    uVar24 = bVar27 || iVar2 == 0;
    cVar26 = iVar5 < 0;
    cVar25 = bVar27 && SBORROW4((int)puVar3,0xab);
    if (bVar27 || iVar2 == 0) {
      if (*(int *)(iStack_1ac + 0x88) != 0) {
        piStack_1a0 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_1b4,0x17);
        piStack_1a0 = (int *)0xffffffff;
        (*(code *)*puStack_1b0)(uStack_1b4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      piStack_1a0 = (int *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      piStack_1a0 = (int *)iVar2;
      func_0x00e899f0();
      piStack_1a0 = (int *)0xffffffff;
      func_0x00085808(0);
      piStack_1a0 = (int *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      piStack_1a0 = piVar20;
      func_0x00e899f0();
    }
    iVar5 = 0;
    piStack_1a0 = (int *)0xffffffff;
    uVar4 = func_0x00085808(iVar2);
    pcVar16 = extraout_r2_00;
  } while (!(bool)uVar24 && cVar26 == cVar25);
  piVar6 = (int *)(iVar2 * 0x200);
  uStack_28c = 0;
  iStack_290 = 0;
  piVar11 = piVar6;
  if (piVar6[0x12] != 0) {
    func_0x00e97d5c(&uStack_288,6,piVar6[0x12],extraout_r3_00 << 4);
    (*(code *)*puStack_284)(uStack_288);
    if (piVar6[0x22] != 0) {
      func_0x00e97d5c(&uStack_288,0x17);
      (*(code *)*puStack_284)(uStack_288);
      iVar2 = piVar6[0x12];
      if (iVar2 != 0) {
        aiStack_2a8[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                   *(undefined4 *)(iVar2 + 0x54));
        if (piVar6[0x12] != 0) {
          piVar12 = piVar6 + 0x15;
          uVar4 = UnityEngine.Rect::get_x(piVar12,0);
          unaff_d8 = CONCAT44(uVar4,uVar4);
          uVar4 = UnityEngine.Rect::get_width(piVar12,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          uVar4 = UnityEngine.Rect::get_y(piVar12,0);
          in_q6._4_4_ = uVar4;
          in_q6._0_4_ = uVar4;
          uVar4 = UnityEngine.Rect::get_height(piVar12,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          piVar20 = piVar12;
          if (piVar6[0x21] != 0) {
            func_0x00e97d5c(&uStack_288,0x14);
            puStack_294 = (undefined4 *)(*(code *)*puStack_284)(uStack_288);
            if (0 < (int)puStack_294) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar31._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar31._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_288;
              unaff_d9 = 0x3f0000003f000000;
              auVar31._12_4_ = in_q6._12_4_;
              auVar31._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar31._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_294,puStack_294),0,0,0,0x20);
              iVar2 = 0;
              do {
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_290;
                if (piVar6[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                iVar5 = (*(code *)*puStack_284)(uStack_288,iVar2);
                iVar7 = piVar6[0x12];
                if (iVar7 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar7 + 0x70));
                aiStack_2a8[2] = 0;
                uVar4 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                   *(undefined4 *)(iVar7 + 0x54));
                uVar32 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,piVar6[0x1d]),0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,unaff_d11,2,0x20);
                uVar32 = FloatVectorAdd(unaff_d8,uVar32,2);
                uVar32 = FloatVectorSub(uVar32,CONCAT44(uVar4,uVar4),2,0x20);
                uVar34 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar32,uVar34,2);
                fVar8 = (float)UnityEngine.Rect::get_x(piVar12,0);
                uVar32 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar8 <= (float)uVar32) {
                  unaff_r10 = (int *)piVar6[0x1d];
                  uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                  piVar11 = piVar12;
                  piVar20 = piVar6;
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar32 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar35 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar34 = FloatVectorAdd(unaff_d15,uVar32,2);
                  uVar32 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar35,2);
                  if ((float)uVar32 < (float)uVar34) {
                    piVar20 = (int *)piVar6[0x1d];
                    uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                    piVar11 = piVar6;
                    unaff_r10 = piVar12;
                    if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                    uVar32 = FixedToFP(CONCAT44(piVar20,piVar20),0,0,0,0x20);
                    uVar35 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                    uVar34 = FloatVectorAdd(unaff_d15,uVar32,2);
                    uVar35 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar35,2);
                    uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                    uVar32 = CONCAT44(extraout_s1_04,piVar6[0x1d]);
                    uVar35 = FloatVectorSub(uVar34,uVar35,2,0x20);
                    uVar34 = FixedToFP(uVar32,0,0,0,0x20);
                    uVar34 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar34,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar35,uVar34,2);
                  }
                  uVar4 = (undefined4)((ulonglong)uVar32 >> 0x20);
                }
                else {
                  uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar32 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar9 = UnityEngine.Rect::get_x(piVar12,0);
                  uVar34 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar32,2);
                  uVar32 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar34,uVar32,2,0x20);
                  uVar4 = extraout_s1_01;
                }
                uVar32 = FixedToFP(CONCAT44(uVar4,piVar6[0x1d]),0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar32,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar8 = (float)UnityEngine.Rect::get_width(piVar12,0);
                uVar32 = FloatVectorAbsolute(unaff_d11,4);
                uVar34 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,(float)uVar32 / fVar8),2,
                                        0x20);
                uVar35 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),piVar6[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar34,2,0x20);
                uVar32 = FixedToFP(CONCAT44(extraout_s5,piVar6[0x1e]),0,0,0,0x20);
                uVar34 = FloatVectorMult(uVar35,unaff_d15,2,0x20);
                uVar32 = FloatVectorMult(uVar32,unaff_d15,2,0x20);
                uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar34 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                uVar32 = FloatVectorSub(unaff_d14,uVar35,2,0x20);
                uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
                uVar4 = UnityEngine.Vector2::_ctor(&iStack_290,(int)uVar32,(int)uVar34,0);
                aiStack_2a8[2] = (int)unaff_d15;
                uVar4 = UpdatePropsPanel(uVar4,piVar6,iVar5,iStack_290,uStack_28c);
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_290;
                if (iVar5 == 0) goto LAB_0009ae5e;
                *(int *)(iVar5 + 0x40) = (int)unaff_d15;
                Sort(uVar4,piVar6,iVar5);
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)puStack_294);
            }
            return puStack_294;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar10 = (int *)*piVar11;
  piVar17 = (int *)piVar11[1];
  piVar6 = (int *)piVar11[2];
  aiStack_2a8[0] = piVar11[4];
  piStack_2b4 = piVar11 + 5;
  iStack_2ac = piVar11[3] + -0x4c;
  aiStack_2a8[1] = 0x9ae63;
  piVar12 = (int *)&uStack_2e0;
  uStack_2e0 = in_q6._0_8_;
  uStack_2d8 = in_q6._8_8_;
  piVar11 = piVar10;
  if (extraout_r1 != (int *)0x0) {
    piVar11 = (int *)extraout_r1[0xf];
  }
  piStack_3d0 = piVar10;
  piStack_3cc = extraout_r1;
  uStack_300 = unaff_d8;
  uStack_2f8 = unaff_d9;
  uStack_2f0 = unaff_d10;
  uStack_2e8 = unaff_d11;
  uStack_2d0 = unaff_d14;
  uStack_2c8 = unaff_d15;
  iStack_2c0 = iVar5;
  piStack_2bc = unaff_r10;
  puStack_2b8 = unaff_r11;
  piStack_2b0 = piVar20;
  if ((extraout_r1 != (int *)0x0 && piVar11 != (int *)0x0) &&
     (piVar12 = (int *)UIDragGrid::GetElements(piVar11,0), piStack_3d4 = piVar12,
     piVar12 != (int *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_2a8[2]);
    piVar20 = (int *)0x0;
    uStack_3c0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3c8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3b0 = CONCAT44(piVar6,piVar6);
    uStack_3b8 = CONCAT44(piVar17,piVar17);
    uVar32 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar32 = FPToFixed(uVar32,0,0,3,0x20);
    uStack_3e0 = FixedToFP(uVar32,0,0,0,0x20);
    while( true ) {
      piVar12 = piStack_3d4;
      func_0x00e97d5c(&iStack_308,0x14,piStack_3d4);
      puVar3 = (undefined4 *)(*(code *)*puStack_304)(iStack_308);
      if ((int)puVar3 <= (int)piVar20) {
        return puVar3;
      }
      func_0x00e97d5c(&iStack_308,0x1f,piVar12);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_304)(iStack_308,piVar20);
      piVar6 = &iStack_308;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar32 = FixedToFP(CONCAT44(extraout_s1_05,piVar10[0x19]),0,0,0,0x20);
      iVar5 = piVar10[0x1b];
      uVar32 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      iVar7 = piVar10[0x1c];
      piVar17 = (int *)unaff_r11[5];
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      uVar34 = FixedToFP(CONCAT44(extraout_s3,piVar10[0x1a]),0,0,0,0x20);
      iVar2 = (3 - (int)piVar20 / 3) * piVar10[0x20];
      piVar12 = (int *)((int)piVar20 % 3 + 1);
      uVar35 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      uVar36 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar34 = FixedToFP(uVar32,0,0,0,0x20);
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      uVar33 = FixedToFP(CONCAT44((int)piVar12 * piVar10[0x1f],(int)piVar12 * piVar10[0x1f]),0,0,0,
                         0x20);
      uVar36 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      piVar11 = (int *)uVar34;
      unaff_d10 = FixedToFP(uVar35,0,0,0,0x20);
      uVar34 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      iVar2 = ((int)piVar20 % 3) * (int)uVar32;
      uVar32 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar32 = FloatVectorAdd(uStack_3b8,uVar32,2);
      uVar32 = FloatVectorAdd(uVar32,uVar34,2);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar32,0,0,0,0x20);
      iVar2 = (int)uVar35 * (2 - (int)piVar20 / 3);
      piVar30 = (int *)unaff_d11;
      piStack_39c = (int *)unaff_r11[3];
      uVar32 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      iStack_394 = unaff_r11[4];
      piStack_3a4 = (int *)unaff_r11[2];
      uVar32 = FloatVectorAdd(uStack_3b0,uVar32,2);
      iStack_398 = unaff_r11[0xb];
      uStack_3fc = 0;
      uVar32 = FloatVectorAdd(uVar32,uVar36,2);
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      iVar2 = (int)unaff_d10;
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar32,0,0,0,0x20);
      piVar10 = (int *)unaff_d9;
      piStack_400 = (int *)iVar2;
      piStack_3a0 = piVar20;
      UnityEngine.Rect::_ctor(piVar11,&uStack_318,piVar30,piVar10,piVar11);
      uVar32 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar7),0,0,0,0x20);
      uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar5),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      piVar20 = piVar11;
      piVar6 = piVar30;
      if (piVar17 == (int *)0x0) break;
      piVar12 = (int *)0x0;
      piStack_400 = (int *)uStack_310._4_4_;
      piVar23 = (int *)0x0;
      uStack_3fc = 0;
      piStack_3a8 = piVar17;
      uVar4 = UIImage::set_Rect(piVar17,(undefined4)uStack_318,uStack_318._4_4_,
                                (undefined4)uStack_310);
      uStack_3fc = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      piStack_400 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar4,&uStack_328,piVar30,piVar10,piVar11);
      piVar17 = piVar23;
      if (piStack_3a4 == (int *)0x0) break;
      piVar12 = uStack_320._4_4_;
      piStack_400 = uStack_320._4_4_;
      uStack_3fc = 0;
      uVar4 = UIControl::set_Rect(piStack_3a4,(undefined4)uStack_328,uStack_328._4_4_,
                                  (undefined4)uStack_320);
      uStack_3fc = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      piStack_400 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar4,&uStack_338,piVar30,piVar10,piVar11);
      if (iStack_394 == 0) break;
      piVar12 = uStack_330._4_4_;
      piStack_400 = uStack_330._4_4_;
      uStack_3fc = 0;
      UIImage::set_Rect(iStack_394,(undefined4)uStack_338,uStack_338._4_4_,(undefined4)uStack_330);
      uVar32 = FloatVectorSub(unaff_d11,uStack_3c8,2,0x20);
      uVar34 = FloatVectorSub(unaff_d9,uStack_3c0,2,0x20);
      uStack_3fc = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      piStack_400 = (int *)iVar2;
      UnityEngine.Rect::_ctor((int)uVar32,&uStack_348,(int)uVar32,(int)uVar34,piVar11);
      if (iStack_398 == 0) break;
      piVar12 = uStack_340._4_4_;
      piStack_400 = uStack_340._4_4_;
      uVar4 = UINumeric::set_Rect(iStack_398,(undefined4)uStack_348,uStack_348._4_4_,
                                  (undefined4)uStack_340);
      uStack_3fc = 0;
      uStack_358 = in_q6._0_8_;
      uStack_350 = in_q6._8_8_;
      piStack_400 = (int *)iVar2;
      piStack_3a4 = piVar10;
      UnityEngine.Rect::_ctor(uVar4,&uStack_358,piVar30,piVar10,piVar11);
      piVar23 = piStack_39c;
      piVar17 = piVar30;
      piVar10 = piVar11;
      if (piStack_39c == (int *)0x0) break;
      piStack_400 = (int *)uStack_350._4_4_;
      uStack_3fc = 0;
      UIImage::set_Rect(piStack_39c,(undefined4)uStack_358,uStack_358._4_4_,(undefined4)uStack_350);
      piVar12 = unaff_r11 + 7;
      uVar4 = UnityEngine.Rect::get_width(piVar12,0);
      unaff_d9 = CONCAT44(uVar4,uVar4);
      uVar4 = UnityEngine.Rect::get_height(piVar12,0);
      uVar32 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44(uVar4,uVar4),unaff_d8,2,0x20);
      uStack_35c = 0;
      uStack_360 = 0;
      UnityEngine.Vector2::_ctor(&uStack_360,(int)uVar32,(int)uVar34,0);
      UIImage::SetSize(piVar23,uStack_360,uStack_35c,0);
      piVar6 = piStack_3cc;
      piVar20 = piVar23;
      if ((piStack_3cc[0xf] == 0) ||
         (iVar5 = *(int *)(piStack_3cc[0xf] + 0x54), piVar20 = piVar30, iVar5 == 0)) break;
      piVar17 = (int *)UIControl::get_Id(iVar5,0);
      piVar10 = piStack_3d0;
      if (piStack_3a0 == piVar17) {
        piVar17 = piVar11;
        if (piVar6[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_3fc = 0;
        uStack_370 = in_q6._0_8_;
        uStack_368 = in_q6._8_8_;
        piStack_400 = (int *)iVar2;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_370,piVar30,piStack_3a4,piVar11);
        if (piVar12 == (int *)0x0) break;
        piStack_400 = (int *)uStack_368._4_4_;
        uStack_3fc = 0;
        UIImage::set_Rect(piVar12,(undefined4)uStack_370,uStack_370._4_4_,(undefined4)uStack_368);
        if (piVar6[0xf] == 0) break;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_374 = 0;
        uStack_378 = 0;
        UnityEngine.Vector2::_ctor(&uStack_378,piVar11,iVar2,0);
        if (piVar12 == (int *)0x0) break;
        UIImage::SetSize(piVar12,uStack_378,uStack_374,0);
        if (piVar6[0xf] == 0) break;
        iVar5 = *(int *)(piVar6[0xf] + 0x54);
        piVar6 = (int *)0x0;
        if (iVar5 == 0) break;
        piStack_400 = (int *)piVar10[0x18];
        uStack_3fc = 0;
        UIControlVisible::SetClip(iVar5,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      }
      uVar28 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_37c = 0;
      uVar29 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_380 = 0;
      UnityEngine.Vector2::_ctor(&uStack_380,piVar11,iVar2,0);
      piVar17 = piStack_3a8;
      UIImage::SetSize(piStack_3a8,uStack_380,uStack_37c,0);
      uVar32 = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
      uVar34 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
      uStack_384 = 0;
      uStack_388 = 0;
      UnityEngine.Vector2::_ctor(&uStack_388,(int)uVar32,(int)uVar34,0);
      iVar5 = iStack_394;
      UIImage::SetSize(iStack_394,uStack_388,uStack_384,0);
      uStack_38c = 0;
      uStack_390 = 0;
      UnityEngine.Vector2::_ctor(&uStack_390,(int)uStack_3e0,(int)uStack_3e0,0);
      iVar2 = iStack_398;
      piStack_400 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_398,0,uStack_390,uStack_38c);
      piStack_400 = (int *)piVar10[0x18];
      uStack_3fc = 0;
      UIControlVisible::SetClip(piVar17,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_400 = (int *)piVar10[0x18];
      uStack_3fc = 0;
      UIControlVisible::SetClip(iVar5,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_400 = (int *)piVar10[0x18];
      uStack_3fc = 0;
      UIControlVisible::SetClip(piStack_39c,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_400 = (int *)piVar10[0x18];
      uStack_3fc = 0;
      UIControlVisible::SetClip(iVar2,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piVar20 = (int *)((int)piStack_3a0 + 1);
    }
  }
  uVar32 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar32 >> 0x20);
  iVar2 = (int)uVar32;
  uStack_404 = 0x9b31d;
  uStack_428 = unaff_d8;
  piStack_420 = piVar17;
  piStack_41c = piVar10;
  puStack_418 = unaff_r11;
  piStack_414 = piVar12;
  piStack_410 = piVar20;
  piStack_40c = piVar6;
  piStack_408 = aiStack_2a8;
  if (*(int *)(iVar2 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_430,0x14);
    iVar7 = (*(code *)*puStack_42c)(uStack_430);
    if (iVar7 == 0) {
      if (*(int *)(iVar2 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_430,0x16);
        (*(code *)*puStack_42c)(uStack_430,iVar5);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar7 = extraout_r2_01;
      if (iVar5 != 0) {
        iVar7 = *(int *)(iVar2 + 0x88);
      }
      if (iVar5 != 0 && iVar7 != 0) {
        fVar8 = *(float *)(iVar5 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8);
        func_0x00e97d5c(&uStack_430,0x14);
        piVar12 = (int *)(*(code *)*puStack_42c)(uStack_430);
        if (*(int *)(iVar2 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_430,0x1f);
          iVar13 = (*(code *)*puStack_42c)(uStack_430,0);
          iVar7 = extraout_r2_02;
          if (iVar13 != 0) {
            iVar7 = *(int *)(iVar2 + 0x88);
          }
          if (iVar13 != 0 && iVar7 != 0) {
            if (fVar8 <= *(float *)(iVar13 + 0x40)) {
              func_0x00e97d5c(&uStack_430,0x1d);
              piVar12 = (int *)0x0;
              pcVar16 = (code *)*puStack_42c;
              goto LAB_0009b47e;
            }
            piVar17 = (int *)((int)piVar12 + -1);
            func_0x00e97d5c(&uStack_430,0x1f);
            iVar7 = (*(code *)*puStack_42c)(uStack_430,piVar17);
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x40) <= fVar8) {
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_430,0x1d);
                  pcVar16 = (code *)*puStack_42c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar17 < 2) {
                  piVar12 = (int *)0x0;
                }
                else {
                  piVar20 = (int *)0x0;
                  piVar6 = piVar17;
                  do {
                    if (*(int *)(iVar2 + 0x88) == 0) goto LAB_0009b490;
                    piVar12 = (int *)((int)piVar17 / 2);
                    func_0x00e97d5c(&uStack_430,0x1f);
                    iVar7 = (*(code *)*puStack_42c)(uStack_430,piVar12);
                    if (iVar7 == 0) goto LAB_0009b490;
                    if (fVar8 == *(float *)(iVar7 + 0x40)) break;
                    if (NAN(fVar8) || NAN(*(float *)(iVar7 + 0x40))) {
                      piVar6 = piVar12;
                    }
                    else {
                      piVar20 = piVar12;
                    }
                    piVar12 = piVar20;
                    piVar17 = (int *)((int)piVar12 + (int)piVar6);
                    piVar20 = piVar12;
                  } while (1 < (int)piVar6 - (int)piVar12);
                }
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_430,0x1d);
                  piVar12 = (int *)((int)piVar12 + 1);
                  pcVar16 = (code *)*puStack_42c;
LAB_0009b47e:
                  (*pcVar16)(uStack_430,piVar12,iVar5);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar32 = func_0x00e899f0();
  uStack_4f8 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iStack_434 = 0x9b495;
  pppiStack_4a4 = &ppiStack_438;
  uStack_470 = in_q6._0_8_;
  uStack_468 = in_q6._8_8_;
  puStack_49c = auStack_500;
  uVar4 = 0x141c7b8;
  iStack_4a8 = iRam0009b6d0 + 0x9b4ce;
  uVar22 = (uint)bRam0141c7b8;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  iStack_4a0 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_490 = unaff_d8;
  uStack_488 = unaff_d9;
  uStack_480 = unaff_d10;
  uStack_478 = unaff_d11;
  uStack_460 = unaff_d14;
  uStack_458 = unaff_d15;
  piStack_450 = piVar17;
  iStack_44c = iVar5;
  iStack_448 = iVar2;
  piStack_444 = piVar12;
  piStack_440 = piVar20;
  piStack_43c = piVar6;
  ppiStack_438 = &piStack_408;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    uStack_4c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_4c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    uStack_4c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    uStack_4c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7b8 = 1;
  }
  uStack_4d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4dc = 0;
  iVar7 = *(int *)((int)uVar32 + 0x84);
  if (iVar7 == 0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4dc,iVar7,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_4f0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4f4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4c0 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4dc,*puStack_4f0);
      if (iVar7 != 1) break;
      uStack_4c0 = 4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4dc,*puStack_4f4);
      if (iVar7 == 0) {
        uStack_4c0 = 1;
        iVar7 = func_0x00e899f0();
      }
      uStack_4c0 = 2;
      UIControl::set_Enable(iVar7,uStack_4f8,0);
    }
    piVar17 = (int *)0x0;
    uVar4 = 1;
    uVar22 = 0xffffffff;
    uStack_4ec = uStack_4dc;
    uStack_4e8 = uStack_4d8;
    uStack_4e4 = uStack_4d4;
    uStack_4e0 = uStack_4d0;
    uStack_4c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4c0 = 0xffffffff;
      (*(code *)*puStack_4c8)(uStack_4cc);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_4c4);
      return puVar3;
    }
  }
  uStack_4c0 = uVar22;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00085808(piVar17);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_598 = iStack_434 << 8;
  uStack_504 = 0x9b6d1;
  uStack_508 = (undefined4)uStack_428;
  puStack_50c = puStack_42c;
  uStack_514 = uStack_430;
  puStack_574 = &uStack_508;
  uStack_540 = in_q6._0_8_;
  uStack_538 = in_q6._8_8_;
  puStack_56c = (undefined1 *)&puStack_5d0;
  uVar9 = 0x141c7bc;
  piVar20 = (int *)(uint)bRam0141c7bc;
  iStack_578 = iRam0009b960 + 0x9b712;
  puStack_57c = PTR____gxx_personality_sj0_0127c070;
  iStack_570 = (uRam0009b964 | 1) + 0x9b724;
  uStack_560 = unaff_d8;
  uStack_558 = unaff_d9;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_530 = unaff_d14;
  uStack_528 = unaff_d15;
  piStack_520 = piVar17;
  iStack_51c = iVar5;
  iStack_518 = iVar2;
  uStack_510 = uVar4;
  func_0x00e0bfbc(auStack_594);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)0xffffffff;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7bc = 1;
  }
  uStack_5ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5b0 = (undefined4 *)0x0;
  puVar3 = puStack_42c;
  if (*(int *)(iStack_598 + 0x84) == 0) {
LAB_0009b934:
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_590 = puVar3;
    func_0x00e899f0();
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar17);
  }
  else {
    puStack_590 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_5b0,*(int *)(iStack_598 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_5c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_590 = (undefined4 *)0x3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5b0,*puStack_5c4);
      if (iVar7 != 1) break;
      puStack_590 = (undefined4 *)0x4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_5b0,*puStack_5c8);
      if (iVar7 == 0) {
        puStack_590 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_590 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar17 = (int *)0x0;
    piVar20 = (int *)0x1;
    puVar3 = (undefined4 *)0xffffffff;
    puStack_5c0 = puStack_5b0;
    uStack_5bc = uStack_5ac;
    uStack_5b8 = uStack_5a8;
    uStack_5b4 = uStack_5a4;
    puStack_590 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 == 0) goto LAB_0009b93e;
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_5a0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_590 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_59c)(uStack_5a0);
    uVar9 = 1;
    if (*(int *)(iStack_598 + 0x88) == 0) goto LAB_0009b934;
    uVar9 = 0xffffffff;
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5a0,0x17);
    puStack_590 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_59c)(uStack_5a0);
    if (*(int *)(iStack_598 + 0x84) != 0) {
      puStack_590 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_5a0,0x17);
      puStack_590 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_59c)(uStack_5a0);
      puStack_590 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_598);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_594);
      return puVar3;
    }
  }
  puStack_590 = (undefined4 *)uVar9;
  func_0x00e899f0();
  puStack_590 = (undefined4 *)0xffffffff;
  iStack_68c = func_0x00e0bfa0();
  puVar14 = puStack_5c0;
  iVar7 = *piVar20;
  iStack_5e0 = piVar20[2];
  aiStack_5d8[0] = piVar20[3];
  puVar18 = (undefined4 *)(piVar20[1] << 4);
  iStack_5e4 = piVar20[1] << 8;
  aiStack_5d8[1] = 0x9b961;
  piStack_668 = aiStack_5d8;
  uStack_610 = in_q6._0_8_;
  uStack_608 = in_q6._8_8_;
  puStack_660 = (undefined1 *)&puStack_770;
  iStack_634 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_638 = puStack_5c0;
  puStack_63c = puStack_5c4;
  puStack_648 = puStack_5d0;
  puStack_644 = puStack_5cc;
  puStack_640 = puStack_5c8;
  puVar21 = (undefined4 *)0x141c7c0;
  iStack_66c = iRam0009c1a0 + 0x9ba0e;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_670 = PTR____gxx_personality_sj0_0127c070;
  iStack_664 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_654 = iVar7;
  puStack_650 = extraout_r2_03;
  puStack_64c = puVar18;
  uStack_630 = unaff_d8;
  uStack_628 = unaff_d9;
  uStack_620 = unaff_d10;
  uStack_618 = unaff_d11;
  uStack_600 = unaff_d14;
  uStack_5f8 = unaff_d15;
  piStack_5f0 = piVar17;
  iStack_5ec = iVar5;
  iStack_5e8 = iVar2;
  puStack_5dc = puVar3;
  func_0x00e0bfbc(auStack_688);
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    pcStack_684 = (code *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pcStack_684 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    pcStack_684 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    pcStack_684 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7c0 = 1;
  }
  uStack_6e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6b8 = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6dc = 0;
  uStack_6ec = 0;
  uStack_6d8 = uStack_6e8;
  uStack_6d4 = uStack_6e4;
  uStack_6d0 = uStack_6e0;
  uStack_6c8 = uStack_6e8;
  uStack_6c4 = uStack_6e4;
  uStack_6c0 = uStack_6e0;
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_694,4,iStack_68c);
    pcVar16 = *(code **)pcStack_690;
    pcStack_684 = (code *)0xffffffff;
    iVar2 = (*pcVar16)(uStack_694,extraout_r2_03,puVar18);
    if (iVar2 == 1) {
      *(int *)(iStack_68c + 0x3c) = iVar7;
      *(undefined4 **)(iStack_68c + 0x40) = extraout_r2_03;
      *(undefined4 **)(iStack_68c + 0x44) = puVar18;
    }
  }
  else {
    if (iVar7 != *(int *)(iStack_68c + 0x3c)) {
      puVar14 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar14 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_68c + 0x8c) = 0;
      *(undefined4 *)(iStack_68c + 0x3c) = 0xffffffff;
      uStack_6f8 = 0;
      uStack_6fc = 0;
      pcStack_684 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_6fc,0,0,0);
      *(undefined4 *)(iStack_68c + 0x40) = uStack_6fc;
      *(undefined4 *)(iStack_68c + 0x44) = uStack_6f8;
    }
    else if ((puVar14 == (undefined4 *)0x1) && (*(char *)(iStack_68c + 0x8c) == '\0')) {
      puVar14 = (undefined4 *)0xffffffff;
      pcStack_684 = (code *)0xffffffff;
      puStack_768 = (undefined4 *)0x0;
      puStack_770 = extraout_r2_03;
      puStack_76c = puVar18;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_6f4,0,*(undefined4 *)(iStack_68c + 0x40),*(undefined4 *)(iStack_68c + 0x44)
                );
      uStack_6b8 = uStack_6f0;
      uStack_6bc = uStack_6f4;
      pcStack_684 = (code *)0xffffffff;
      fVar8 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_6bc,0);
      if (_UNK_0009bf10 < fVar8) {
        uVar32 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,uStack_6bc),4);
        uVar34 = FloatVectorAbsolute(CONCAT44(fVar8,uStack_6b8),4);
        if ((float)uVar32 <= (float)uVar34) {
          uVar24 = 2;
        }
        else {
          uVar24 = 1;
        }
        *(undefined1 *)(iStack_68c + 0x8c) = uVar24;
      }
    }
  }
  cVar26 = *(char *)(iStack_68c + 0x8c);
  if (cVar26 == '\x02') {
    if (*(int *)(iStack_68c + 0x84) != 0) {
      pcStack_684 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ec,*(int *)(iStack_68c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_744 = (undefined4 *)PTR_DAT_0127d168;
      puStack_748 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_684 = (code *)0x16;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ec,*puStack_744);
          if (iVar2 != 1) goto LAB_0009c12c;
          pcStack_684 = (code *)0x17;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6ec,*puStack_748);
          if (iVar2 == 0) {
            pcStack_684 = (code *)0x12;
            func_0x00e899f0();
            iVar2 = extraout_r2_04;
          }
          pcStack_684 = (code *)0x13;
          iStack_740 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_684 = (code *)0x14;
        func_0x00e97d5c(&uStack_69c,8,iStack_740);
        puVar18 = puStack_648;
        pcStack_684 = (code *)0x15;
        puStack_770 = puStack_648;
        puStack_76c = puStack_644;
        puStack_768 = puStack_640;
        puStack_764 = puStack_63c;
        puStack_760 = puStack_638;
        pcStack_75c = pcStack_698;
        iVar2 = (**(code **)pcStack_698)(uStack_69c,iStack_654,puStack_650,puStack_64c);
      } while (iVar2 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_684 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar3 = extraout_r2_03;
LAB_0009c176:
    pcStack_684 = (code *)puVar3;
    func_0x00e899f0();
    pcStack_684 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_684 = (code *)puVar21;
    func_0x00e899f0();
    pcStack_684 = (code *)0xffffffff;
    func_0x00085808(puVar3);
  }
  else {
    if (cVar26 != '\x01') {
      if (cVar26 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_684 = (code *)0xffffffff;
          puStack_770 = puStack_648;
          puStack_76c = puStack_644;
          puStack_768 = puStack_640;
          puStack_764 = puStack_63c;
          puStack_760 = puStack_638;
          puVar14 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_68c,iStack_654,puStack_650,puStack_64c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_688);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_634) {
              return puVar14;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            puVar14 = (undefined4 *)0x0;
LAB_0009c060:
            puVar3 = (undefined4 *)0x0;
            puVar21 = (undefined4 *)0xffffffff;
            uStack_73c = uStack_6ec;
            uStack_738 = uStack_6e8;
            uStack_734 = uStack_6e4;
            uStack_730 = uStack_6e0;
            pcStack_684 = (code *)0xffffffff;
            iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar2 == 0) goto LAB_0009c188;
            pcStack_684 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_684 = (code *)0xffffffff;
            (**(code **)pcStack_690)(uStack_694);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_68c + 0x48) == 0) goto LAB_0009c16c;
      puVar3 = (undefined4 *)0xffffffff;
      pcStack_684 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_694,8);
      puVar18 = puStack_638;
      puVar21 = puStack_644;
      puVar14 = puStack_648;
      pcVar16 = pcStack_690;
      pcStack_684 = (code *)0xffffffff;
      puStack_770 = puStack_648;
      puStack_76c = puStack_644;
      puStack_768 = puStack_640;
      puStack_764 = puStack_63c;
      puStack_760 = puStack_638;
      pcStack_75c = pcStack_690;
      (**(code **)pcStack_690)(uStack_694,iStack_654,puStack_650,puStack_64c);
      if (*(int *)(iStack_68c + 0x84) == 0) goto LAB_0009c176;
      pcStack_684 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6cc,*(int *)(iStack_68c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_744 = (undefined4 *)PTR_DAT_0127d168;
      puStack_748 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_684 = (code *)0x5;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6cc,*puStack_744);
          if (iVar2 != 1) {
            pcVar16 = (code *)0x174;
            puVar14 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_684 = (code *)0x6;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6cc,*puStack_748);
          if (iVar2 == 0) {
            pcStack_684 = (code *)0x1;
            func_0x00e899f0();
            iVar2 = extraout_r2_05;
          }
          pcStack_684 = (code *)0x2;
          iStack_740 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_684 = (code *)0x3;
        func_0x00e97d5c(&uStack_6b4,8,iStack_740);
        puVar18 = puStack_648;
        pcStack_684 = (code *)0x4;
        puStack_770 = puStack_648;
        puStack_76c = puStack_644;
        puStack_768 = puStack_640;
        puStack_764 = puStack_63c;
        puStack_760 = puStack_638;
        pcStack_75c = pcStack_6b0;
        iVar2 = (**(code **)pcStack_6b0)(uStack_6b4,iStack_654,puStack_650,puStack_64c);
      } while (iVar2 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      puVar3 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0xffffffff;
      uStack_70c = uStack_6cc;
      uStack_708 = uStack_6c8;
      uStack_704 = uStack_6c4;
      uStack_700 = uStack_6c0;
      pcStack_684 = (code *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar2 != 0) {
        pcStack_684 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_684 = (code *)0xffffffff;
        (**(code **)pcStack_690)(uStack_694);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) {
          puVar14 = (undefined4 *)(uint)(puVar14 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_68c + 0x48) == 0) goto LAB_0009c16c;
    puVar3 = (undefined4 *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_694,8);
    puVar18 = puStack_638;
    puVar21 = puStack_644;
    puVar14 = puStack_648;
    pcVar16 = pcStack_690;
    pcStack_684 = (code *)0xffffffff;
    puStack_770 = puStack_648;
    puStack_76c = puStack_644;
    puStack_768 = puStack_640;
    puStack_764 = puStack_63c;
    puStack_760 = puStack_638;
    pcStack_75c = pcStack_690;
    (**(code **)pcStack_690)(uStack_694,iStack_654,puStack_650,puStack_64c);
    if (*(int *)(iStack_68c + 0x84) == 0) goto LAB_0009c176;
    puVar14 = &uStack_71c;
    pcStack_684 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar14,*(int *)(iStack_68c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_6dc = uStack_71c;
    uStack_6d8 = uStack_718;
    uStack_6d4 = uStack_714;
    uStack_6d0 = uStack_710;
    puStack_748 = (undefined4 *)PTR_DAT_0127d168;
    puStack_74c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_684 = (code *)0x10;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6dc,*puStack_748);
      if (iVar2 != 1) break;
      pcStack_684 = (code *)0x11;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_6dc,*puStack_74c);
      if (iVar2 == 0) {
        pcStack_684 = (code *)0x7;
        iVar2 = func_0x00e899f0();
      }
      iVar2 = *(int *)(iVar2 + 0x3c);
      if (iVar2 == 0) {
        pcStack_684 = (code *)0x8;
        iVar2 = func_0x00e899f0();
      }
      pcStack_684 = (code *)0x9;
      puStack_744 = (undefined4 *)UIDragGrid::GetElements(iVar2,0);
      if (puStack_744 == (undefined4 *)0x0) {
        pcStack_684 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_740 = 0;
      }
      while( true ) {
        pcStack_684 = (code *)0xe;
        func_0x00e97d5c(&uStack_6a4,0x14,puStack_744);
        pcStack_684 = (code *)0xf;
        iVar2 = (*(code *)*puStack_6a0)(uStack_6a4);
        if (iVar2 <= iStack_740) break;
        pcStack_684 = (code *)0xa;
        func_0x00e97d5c(&uStack_6ac,0x1f,puStack_744);
        pcStack_684 = (code *)0xb;
        iVar2 = (*(code *)*puStack_6a8)(uStack_6ac,iStack_740);
        if (iVar2 == 0) {
          pcStack_684 = (code *)0xc;
          iVar2 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar2 + 0x18) = 0;
        iStack_740 = iStack_740 + 1;
      }
    }
    puVar3 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x1;
    pcVar16 = (code *)0xffffffff;
    uStack_72c = uStack_6dc;
    uStack_728 = uStack_6d8;
    uStack_724 = uStack_6d4;
    uStack_720 = uStack_6d0;
    pcStack_684 = (code *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      pcStack_684 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_684 = (code *)0xffffffff;
      (**(code **)pcStack_690)(uStack_694);
      goto LAB_0009c0c2;
    }
  }
  pcStack_684 = pcVar16;
  iVar2 = func_0x00e899f0();
  puVar15 = (undefined4 *)*extraout_r2_06;
  aiStack_778[0] = extraout_r2_06[2];
  piVar20 = extraout_r2_06 + 3;
  puVar19 = (undefined4 *)(extraout_r3_01 << 4);
  iStack_77c = extraout_r3_01 << 0x17;
  aiStack_778[1] = 0x9c1a1;
  uVar4 = 0x141c7c4;
  uVar32 = CONCAT44(puVar19,puVar19);
  uStack_79c = unaff_d8;
  uStack_794 = unaff_d10;
  puStack_78c = puVar3;
  puStack_788 = puVar18;
  puStack_784 = puVar14;
  puStack_780 = puVar21;
  if (cRam0141c7c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7c4 = '\x01';
  }
  puVar3 = puStack_770;
  uVar34 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_770);
  puVar14 = *(undefined4 **)(iVar2 + 0x48);
  if (puVar15 == puVar14) {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar2 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_7a4,0x14);
        uVar4 = (*(code *)*puStack_7a0)(uStack_7a4);
        uVar35 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(puVar19,(int)uVar35);
        if (*(int *)(iVar2 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_7a8 = puStack_7a0;
          puStack_7ac = puVar3;
          (*(code *)*puStack_7a0)(uVar9,uStack_7a4,iVar2,1,uVar4);
          SetAllEnable(iVar2,0);
          uVar32 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          puVar3 = (undefined4 *)SetEnable(iVar2,(int)uVar32,1);
          *(int *)(iVar2 + 0x90) = (int)uVar32;
          return puVar3;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
      iVar5 = *(int *)(iVar2 + 0x90);
      func_0x00e97d9c(&uStack_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar5 = iVar5 * 9;
      uVar4 = 2;
      uVar35 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      pcVar16 = (code *)*puStack_7a0;
      puStack_7a8 = puStack_7a0;
      uVar32 = FloatVectorAdd(uVar35,uVar32,2);
      puVar19 = (undefined4 *)uVar32;
      uVar32 = FloatVectorAdd(uVar35,uVar34,2);
      puStack_7ac = (undefined4 *)uVar32;
      puVar14 = puStack_7ac;
    }
    else {
      switch(extraout_r2_06) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar2 + 8) == 0) {
LAB_0009c420:
          puVar3 = (undefined4 *)func_0x00e899f0();
          uStack_7b0 = 0x9c425;
          uStack_7f0 = in_q6._0_8_;
          uStack_7e8 = in_q6._8_8_;
          puStack_81c = auStack_890;
          iStack_828 = iRam0009c6c4 + 0x9c45c;
          uVar22 = (uint)bRam0141c7c8;
          puStack_82c = PTR____gxx_personality_sj0_0127c070;
          iStack_820 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_824 = &piStack_7b4;
          uStack_810 = uVar34;
          uStack_808 = unaff_d9;
          uStack_800 = uVar32;
          uStack_7f8 = unaff_d11;
          uStack_7e0 = unaff_d14;
          uStack_7d8 = unaff_d15;
          iStack_7cc = iVar2;
          puStack_7c8 = puVar19;
          iStack_7c4 = iVar7;
          puStack_7c0 = puVar15;
          uStack_7bc = uVar4;
          piStack_7b8 = piVar20;
          piStack_7b4 = aiStack_778;
          func_0x00e0bfbc(auStack_844);
          if (uVar22 == 0) {
            uVar22 = 0xffffffff;
            uStack_840 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar4;
            uStack_840 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar4;
            uStack_840 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
            uStack_840 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
            uStack_840 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar4;
            bRam0141c7c8 = 1;
          }
          uStack_858 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_854 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_850 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14 = &uStack_85c;
          uStack_85c = 0;
          piVar20 = puVar3 + 0x21;
          if (*piVar20 == 0) {
            uStack_840 = 0xffffffff;
            func_0x00e899f0();
            uStack_840 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar3 = &uStack_86c;
            uStack_840 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar3,*piVar20,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_85c = uStack_86c;
            uStack_858 = uStack_868;
            uStack_854 = uStack_864;
            uStack_850 = uStack_860;
            puStack_880 = (undefined4 *)PTR_DAT_0127d168;
            puStack_888 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_840 = 8;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_85c,*puStack_880);
              if (iVar2 != 1) break;
              uStack_840 = 9;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_85c,*puStack_888);
              if (iVar2 == 0) {
                uStack_840 = 1;
                iVar2 = func_0x00e899f0();
              }
              uVar32 = CONCAT44(*(int *)(iVar2 + 0x3c),iVar2);
              if (*(int *)(iVar2 + 0x3c) == 0) {
                uStack_840 = 2;
                uVar32 = func_0x00e899f0();
              }
              iStack_884 = (int)uVar32;
              iVar2 = *(int *)((int)((ulonglong)uVar32 >> 0x20) + 0x54);
              if (iVar2 == 0) {
                uStack_840 = 3;
                iVar2 = func_0x00e899f0();
              }
              uStack_840 = 4;
              UIControl::set_Visible(iVar2,0,0);
              iVar2 = *(int *)(iStack_884 + 0x3c);
              if (iVar2 == 0) {
                uStack_840 = 5;
                iVar2 = func_0x00e899f0();
              }
              iVar2 = *(int *)(iVar2 + 0x54);
              if (iVar2 == 0) {
                uStack_840 = 6;
                iVar2 = func_0x00e899f0();
              }
              uStack_840 = 7;
              UIControl::set_Id(iVar2,0xffffffff,0);
            }
            iVar2 = 0;
            puVar14 = (undefined4 *)0x1;
            uVar22 = 0xffffffff;
            uStack_87c = uStack_85c;
            uStack_878 = uStack_858;
            uStack_874 = uStack_854;
            uStack_870 = uStack_850;
            uStack_840 = 0xffffffff;
            iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar5 != 0) {
              uStack_840 = 0xffffffff;
              func_0x00e97d9c(&uStack_84c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_840 = 0xffffffff;
              (*(code *)*puStack_848)(uStack_84c);
              puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_844);
              return puVar3;
            }
          }
          uStack_840 = uVar22;
          func_0x00e899f0();
          uStack_840 = 0xffffffff;
          uVar32 = func_0x00085808(iVar2);
          iVar2 = (int)((ulonglong)uVar32 >> 0x20);
          piVar20 = (int *)uVar32;
          *piVar20 = (int)puVar3;
          piVar20[1] = (int)puVar14;
          piVar20[2] = (int)&piStack_7b4;
          iStack_89c = uVar22 << 5;
          uStack_894 = 0x9c6c3;
          puStack_8a4 = puVar3;
          puStack_8a0 = puVar14;
          ppiStack_898 = &piStack_7b4;
          ClearSelected();
          if (piVar20[0x24] != 0) {
            func_0x00e97d5c(&uStack_8ac,0x1f);
            iVar5 = iVar2 / 9;
            iVar7 = (*(code *)*puStack_8a8)(uStack_8ac,iVar5);
            if (iVar7 != 0) {
              iVar13 = *(int *)(iVar7 + 0x3c);
              iVar7 = 0;
              if (iVar13 != 0) {
                iVar7 = *(int *)(iVar13 + 0x54);
              }
              if ((iVar13 != 0 && iVar7 != 0) &&
                 (UIControl::set_Visible(iVar7,1,0), piVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStack_8ac,0x1f);
                iVar5 = (*(code *)*puStack_8a8)(uStack_8ac,iVar5);
                if (iVar5 != 0) {
                  iVar7 = *(int *)(iVar5 + 0x3c);
                  iVar5 = 0;
                  if (iVar7 != 0) {
                    iVar5 = *(int *)(iVar7 + 0x54);
                  }
                  if (iVar7 != 0 && iVar5 != 0) {
                    puVar3 = (undefined4 *)UIControl::set_Id(iVar5,iVar2 % 9,0);
                    return puVar3;
                  }
                }
              }
            }
          }
          puVar3 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar4 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
            cRam0141c7cc = '\x01';
          }
          uVar4 = func_0x00e919f4(uVar4);
          UIScroller::_ctor();
          puVar3[0xf] = uVar4;
          if (cRam0141c68c == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar4 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar4;
            cRam0141c68c = '\x01';
          }
          uVar4 = func_0x00e919f4(uVar4);
          System.Collections.ArrayList::_ctor(uVar4,0);
          puVar3[0xd] = uVar4;
          UIControl::_ctor(puVar3,0);
          UIControl::set_Visible(puVar3,0,0);
          *(undefined1 *)((int)puVar3 + 0x21) = 0;
          return puVar3;
        }
        iVar5 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 6;
        uVar34 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_7a0;
        puStack_7a8 = puStack_7a0;
        puStack_7ac = puVar3;
        uVar32 = FloatVectorAdd(uVar34,uVar32,2);
        puVar19 = (undefined4 *)uVar32;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar5 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 4;
        uVar34 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_7a0;
        puStack_7a8 = puStack_7a0;
        puStack_7ac = puVar3;
        uVar32 = FloatVectorAdd(uVar34,uVar32,2);
        puVar19 = (undefined4 *)uVar32;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        puVar14 = (undefined4 *)func_0x00e97d9c(&uStack_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 5;
        pcVar16 = (code *)*puStack_7a0;
        puStack_7a8 = puStack_7a0;
        puStack_7ac = puVar3;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar5 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 3;
        uVar35 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_7a0;
        puStack_7a8 = puStack_7a0;
        uVar32 = FloatVectorAdd(uVar35,uVar32,2);
        puVar19 = (undefined4 *)uVar32;
        uVar32 = FloatVectorAdd(uVar35,uVar34,2);
        puStack_7ac = (undefined4 *)uVar32;
        puVar14 = puStack_7ac;
      }
    }
    puVar14 = (undefined4 *)(*pcVar16)(puVar14,uStack_7a4,iVar2,uVar4,puVar19);
  }
LAB_0009c340:
  return puVar14;
}



// void UISliderStorage__SetEnable (UISliderStorage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x964c8

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderStorage::SetEnable(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *extraout_r1;
  undefined4 *puVar15;
  code *pcVar16;
  code *extraout_r2;
  int *piVar17;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar18;
  int extraout_r3_01;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 unaff_r8;
  int *piVar23;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 uVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar28;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  ulonglong uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar30;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_89c;
  undefined4 *puStack_898;
  undefined4 *puStack_894;
  undefined4 *puStack_890;
  int iStack_88c;
  int **ppiStack_888;
  undefined4 uStack_884;
  undefined1 auStack_880 [8];
  undefined4 *puStack_878;
  int iStack_874;
  undefined4 *puStack_870;
  undefined4 uStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 *puStack_838;
  undefined1 auStack_834 [4];
  uint uStack_830;
  undefined *puStack_81c;
  int iStack_818;
  int **ppiStack_814;
  int iStack_810;
  undefined1 *puStack_80c;
  undefined8 uStack_800;
  undefined8 uStack_7f8;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  int iStack_7bc;
  undefined4 *puStack_7b8;
  int iStack_7b4;
  undefined4 *puStack_7b0;
  undefined4 uStack_7ac;
  int *piStack_7a8;
  int *piStack_7a4;
  undefined4 uStack_7a0;
  undefined4 *puStack_79c;
  undefined4 *puStack_798;
  undefined4 uStack_794;
  undefined4 *puStack_790;
  undefined8 uStack_78c;
  undefined8 uStack_784;
  undefined4 *puStack_77c;
  undefined4 *puStack_778;
  undefined4 *puStack_774;
  undefined4 *puStack_770;
  int iStack_76c;
  int aiStack_768 [2];
  undefined4 *puStack_760;
  undefined4 *puStack_75c;
  undefined4 *puStack_758;
  undefined4 *puStack_754;
  undefined4 *puStack_750;
  code *pcStack_74c;
  undefined4 *puStack_73c;
  undefined4 *puStack_738;
  undefined4 *puStack_734;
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
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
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
  code *pcStack_6a0;
  undefined4 uStack_69c;
  undefined4 *puStack_698;
  undefined4 uStack_694;
  undefined4 *puStack_690;
  undefined4 uStack_68c;
  code *pcStack_688;
  undefined4 uStack_684;
  code *pcStack_680;
  int iStack_67c;
  undefined1 auStack_678 [4];
  code *pcStack_674;
  undefined *puStack_660;
  int iStack_65c;
  int *piStack_658;
  int iStack_654;
  undefined1 *puStack_650;
  int iStack_644;
  undefined4 *puStack_640;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  undefined4 *puStack_634;
  undefined4 *puStack_630;
  undefined4 *puStack_62c;
  undefined4 *puStack_628;
  int iStack_624;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  int *piStack_5e0;
  int iStack_5dc;
  int iStack_5d8;
  int iStack_5d4;
  int iStack_5d0;
  undefined4 *puStack_5cc;
  int aiStack_5c8 [2];
  undefined4 *puStack_5c0;
  undefined4 *puStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 *puStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 *puStack_58c;
  int iStack_588;
  undefined1 auStack_584 [4];
  undefined4 *puStack_580;
  undefined *puStack_56c;
  int iStack_568;
  undefined4 *puStack_564;
  int iStack_560;
  undefined1 *puStack_55c;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  int *piStack_510;
  int iStack_50c;
  int iStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined1 auStack_4f0 [8];
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined1 auStack_4b4 [4];
  uint uStack_4b0;
  undefined *puStack_49c;
  int iStack_498;
  int ***pppiStack_494;
  int iStack_490;
  undefined1 *puStack_48c;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  int *piStack_440;
  int iStack_43c;
  int iStack_438;
  int *piStack_434;
  int *piStack_430;
  int *piStack_42c;
  int **ppiStack_428;
  int iStack_424;
  undefined4 uStack_420;
  undefined4 *puStack_41c;
  undefined8 uStack_418;
  int *piStack_410;
  int *piStack_40c;
  undefined4 *puStack_408;
  int *piStack_404;
  int *piStack_400;
  int *piStack_3fc;
  int *piStack_3f8;
  undefined4 uStack_3f4;
  int *piStack_3f0;
  undefined4 uStack_3ec;
  undefined8 uStack_3d0;
  int *piStack_3c4;
  int *piStack_3c0;
  int *piStack_3bc;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  int *piStack_398;
  int *piStack_394;
  int *piStack_390;
  int *piStack_38c;
  int iStack_388;
  int iStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  int iStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  int iStack_2b0;
  int *piStack_2ac;
  undefined4 *puStack_2a8;
  int *piStack_2a4;
  int *piStack_2a0;
  int iStack_29c;
  int aiStack_298 [5];
  undefined4 *puStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  int iStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  int *piStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ****ppppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    iVar2 = (*(code *)*puStack_14)(iStack_18,param_2);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)UIControl::set_Enable(iVar2,param_3,0);
      return puVar3;
    }
  }
  uVar36 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar36 >> 0x20);
  uStack_1c = 0x9a4fd;
  uStack_28 = param_3;
  uStack_24 = param_2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if ((iVar2 != 0) && (UIControl::SetParent(iVar2,(int)uVar36,0), *(int *)((int)uVar36 + 0x84) != 0)
     ) {
    func_0x00e97d5c(&uStack_30,0x16);
    puVar3 = (undefined4 *)(*(code *)*puStack_2c)(uStack_30,iVar2);
    return puVar3;
  }
  iVar2 = func_0x00e899f0();
  uStack_34 = 0x9a533;
  puStack_9c = auStack_100;
  iStack_a8 = iRam0009a78c + 0x9a56c;
  uVar22 = (uint)bRam0141c7b0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0009a790 | 1) + 0x9a584;
  pppiStack_a4 = &ppiStack_38;
  ppiStack_38 = &piStack_20;
  func_0x00e0bfbc(auStack_c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    uStack_c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7b0 = 1;
  }
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e4 = 0;
  uStack_c0 = 0xffffffff;
  UIPanelX::Draw(iVar2);
  if (*(int *)(iVar2 + 0x88) == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e4,*(int *)(iVar2 + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_fc = (undefined4 *)PTR_DAT_0127d168;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_c0 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,*puStack_fc);
      if (iVar2 != 1) break;
      uStack_c0 = 5;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e4,*puStack_f8);
      if (iVar2 == 0) {
        uStack_c0 = 1;
        func_0x00e899f0();
      }
      uStack_c0 = 2;
      func_0x00e97d5c(&uStack_d4,5);
      uStack_c0 = 3;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    unaff_r8 = 0;
    uVar22 = 0xffffffff;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_c0 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_c4);
      return puVar3;
    }
  }
  uStack_c0 = uVar22;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar26 = cRam0141c7b4;
  software_interrupt(8);
  iStack_19c = (int)&ppiStack_38 * 0x10;
  uStack_104 = 0x9a78d;
  ppppiStack_174 = &pppiStack_108;
  puStack_16c = (undefined1 *)&iStack_210;
  iStack_178 = iRam0009ab50 + 0x9a7ce;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam0009ab54 | 1) + 0x9a7e0;
  pppiStack_108 = &ppiStack_38;
  func_0x00e0bfbc(auStack_194,iStack_170,iStack_178,extraout_r3 << 4);
  if (cVar26 == '\0') {
    piStack_190 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    piStack_190 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_190 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    piStack_190 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    piStack_190 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    cRam0141c7b4 = '\x01';
  }
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  piStack_190 = (int *)0xffffffff;
  UIPanelX::Destory(iStack_19c);
  if (*(int *)(iStack_19c + 0x84) != 0) {
    piStack_190 = (int *)0xffffffff;
    puVar3 = &uStack_1e4;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar3,*(int *)(iStack_19c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d168;
    puStack_20c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      piStack_190 = (int *)0x3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,*puStack_208);
      if (iVar2 != 1) break;
      piStack_190 = (int *)0x4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1c4,*puStack_20c);
      if (iVar2 != 0) {
        piStack_190 = (int *)0x1;
        func_0x00e97d5c(&uStack_1b4,7);
        piStack_190 = (int *)0x2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    piVar20 = (int *)0x53;
    uStack_1f4 = CONCAT44(uStack_1c0,uStack_1c4);
    auVar1._8_4_ = uStack_1bc;
    auVar1._0_8_ = uStack_1f4;
    auVar1._12_4_ = uStack_1b8;
    iVar2 = -1;
    uStack_1ec = auVar1._8_8_;
    piStack_190 = (int *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar26 = iVar5 < 0;
    cVar25 = '\0';
    uVar24 = 1;
    if (iVar5 == 0) goto LAB_0009ab22;
    piStack_190 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_190 = (int *)0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
    puVar3 = (undefined4 *)0x0;
    cVar26 = *(int *)(iStack_19c + 0x84) < 0;
    cVar25 = false;
    uVar24 = true;
    if (*(int *)(iStack_19c + 0x84) == 0) goto LAB_0009ab18;
    piStack_190 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_1a4,0x17);
    piStack_190 = (int *)0xffffffff;
    (*(code *)*puStack_1a0)(uStack_1a4);
  }
  uStack_198 = 0;
  if (*(int *)(iStack_19c + 0x88) == 0) {
LAB_0009aafc:
    puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_194);
    return puVar3;
  }
  iStack_210 = 0;
  piStack_190 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1d4,*(int *)(iStack_19c + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
  puStack_208 = (undefined4 *)PTR_DAT_0127d168;
  puStack_20c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    piStack_190 = (int *)0x7;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1d4,*puStack_208);
    iVar2 = iStack_210;
    if (iVar5 != 1) break;
    piStack_190 = (int *)0x8;
    iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1d4,*puStack_20c);
    if (iVar2 != 0) {
      piStack_190 = (int *)0x5;
      func_0x00e97d5c(&uStack_1ac,7);
      piStack_190 = (int *)0x6;
      (*(code *)*puStack_1a8)(uStack_1ac);
    }
  }
  puVar3 = (undefined4 *)0xab;
  piVar20 = (int *)0xffffffff;
  uStack_204 = uStack_1d4;
  uStack_1fc = uStack_1cc;
  piStack_190 = (int *)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar26 = iVar5 < 0;
  cVar25 = '\0';
  uVar24 = 1;
  if (iVar5 == 0) goto LAB_0009ab3e;
  piStack_190 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar16 = (code *)*puStack_1a0;
  uVar4 = uStack_1a4;
  do {
    piStack_190 = piVar20;
    (*pcVar16)(uVar4);
    bVar27 = puVar3 == (undefined4 *)0xab;
    iVar5 = (int)puVar3 + -0xab;
    if (!bVar27) {
      iVar5 = iVar2;
    }
    uVar24 = bVar27 || iVar2 == 0;
    cVar26 = iVar5 < 0;
    cVar25 = bVar27 && SBORROW4((int)puVar3,0xab);
    if (bVar27 || iVar2 == 0) {
      if (*(int *)(iStack_19c + 0x88) != 0) {
        piStack_190 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        piStack_190 = (int *)0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      piStack_190 = (int *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      piStack_190 = (int *)iVar2;
      func_0x00e899f0();
      piStack_190 = (int *)0xffffffff;
      func_0x00085808(0);
      piStack_190 = (int *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      piStack_190 = piVar20;
      func_0x00e899f0();
    }
    iVar5 = 0;
    piStack_190 = (int *)0xffffffff;
    uVar4 = func_0x00085808(iVar2);
    pcVar16 = extraout_r2;
  } while (!(bool)uVar24 && cVar26 == cVar25);
  piVar6 = (int *)(iVar2 * 0x200);
  uStack_27c = 0;
  iStack_280 = 0;
  piVar11 = piVar6;
  if (piVar6[0x12] != 0) {
    func_0x00e97d5c(&uStack_278,6,piVar6[0x12],extraout_r3_00 << 4);
    (*(code *)*puStack_274)(uStack_278);
    if (piVar6[0x22] != 0) {
      func_0x00e97d5c(&uStack_278,0x17);
      (*(code *)*puStack_274)(uStack_278);
      iVar2 = piVar6[0x12];
      if (iVar2 != 0) {
        aiStack_298[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                   *(undefined4 *)(iVar2 + 0x54));
        if (piVar6[0x12] != 0) {
          piVar12 = piVar6 + 0x15;
          uVar4 = UnityEngine.Rect::get_x(piVar12,0);
          unaff_d8 = CONCAT44(uVar4,uVar4);
          uVar4 = UnityEngine.Rect::get_width(piVar12,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          uVar4 = UnityEngine.Rect::get_y(piVar12,0);
          in_q6._4_4_ = uVar4;
          in_q6._0_4_ = uVar4;
          uVar4 = UnityEngine.Rect::get_height(piVar12,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          piVar20 = piVar12;
          if (piVar6[0x21] != 0) {
            func_0x00e97d5c(&uStack_278,0x14);
            puStack_284 = (undefined4 *)(*(code *)*puStack_274)(uStack_278);
            if (0 < (int)puStack_284) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar31._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar31._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_278;
              unaff_d9 = 0x3f0000003f000000;
              auVar31._12_4_ = in_q6._12_4_;
              auVar31._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar31._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_284,puStack_284),0,0,0,0x20);
              iVar2 = 0;
              do {
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_280;
                if (piVar6[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                iVar5 = (*(code *)*puStack_274)(uStack_278,iVar2);
                iVar7 = piVar6[0x12];
                if (iVar7 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar7 + 0x70));
                aiStack_298[2] = 0;
                uVar4 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                   *(undefined4 *)(iVar7 + 0x54));
                uVar36 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,piVar6[0x1d]),0,0,0,0x20);
                uVar36 = FloatVectorMult(uVar36,unaff_d11,2,0x20);
                uVar36 = FloatVectorAdd(unaff_d8,uVar36,2);
                uVar36 = FloatVectorSub(uVar36,CONCAT44(uVar4,uVar4),2,0x20);
                uVar33 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar36,uVar33,2);
                fVar8 = (float)UnityEngine.Rect::get_x(piVar12,0);
                uVar36 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar8 <= (float)uVar36) {
                  unaff_r10 = (int *)piVar6[0x1d];
                  uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                  piVar11 = piVar12;
                  piVar20 = piVar6;
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar36 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar34 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar33 = FloatVectorAdd(unaff_d15,uVar36,2);
                  uVar36 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar34,2);
                  if ((float)uVar36 < (float)uVar33) {
                    piVar20 = (int *)piVar6[0x1d];
                    uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                    piVar11 = piVar6;
                    unaff_r10 = piVar12;
                    if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                    uVar36 = FixedToFP(CONCAT44(piVar20,piVar20),0,0,0,0x20);
                    uVar34 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                    uVar33 = FloatVectorAdd(unaff_d15,uVar36,2);
                    uVar34 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar34,2);
                    uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                    uVar36 = CONCAT44(extraout_s1_04,piVar6[0x1d]);
                    uVar34 = FloatVectorSub(uVar33,uVar34,2,0x20);
                    uVar33 = FixedToFP(uVar36,0,0,0,0x20);
                    uVar33 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar33,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar34,uVar33,2);
                  }
                  uVar4 = (undefined4)((ulonglong)uVar36 >> 0x20);
                }
                else {
                  uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar36 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar9 = UnityEngine.Rect::get_x(piVar12,0);
                  uVar33 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar36,2);
                  uVar36 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar33,uVar36,2,0x20);
                  uVar4 = extraout_s1_01;
                }
                uVar36 = FixedToFP(CONCAT44(uVar4,piVar6[0x1d]),0,0,0,0x20);
                uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar36,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar8 = (float)UnityEngine.Rect::get_width(piVar12,0);
                uVar36 = FloatVectorAbsolute(unaff_d11,4);
                uVar33 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,(float)uVar36 / fVar8),2,
                                        0x20);
                uVar34 = FixedToFP(CONCAT44((int)((ulonglong)uVar36 >> 0x20),piVar6[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar33,2,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,piVar6[0x1e]),0,0,0,0x20);
                uVar33 = FloatVectorMult(uVar34,unaff_d15,2,0x20);
                uVar36 = FloatVectorMult(uVar36,unaff_d15,2,0x20);
                uVar34 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar33 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                uVar36 = FloatVectorSub(unaff_d14,uVar34,2,0x20);
                uVar33 = FloatVectorSub(unaff_d10,uVar33,2,0x20);
                uVar4 = UnityEngine.Vector2::_ctor(&iStack_280,(int)uVar36,(int)uVar33,0);
                aiStack_298[2] = (int)unaff_d15;
                uVar4 = UpdatePropsPanel(uVar4,piVar6,iVar5,iStack_280,uStack_27c);
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_280;
                if (iVar5 == 0) goto LAB_0009ae5e;
                *(int *)(iVar5 + 0x40) = (int)unaff_d15;
                Sort(uVar4,piVar6,iVar5);
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)puStack_284);
            }
            return puStack_284;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar10 = (int *)*piVar11;
  piVar17 = (int *)piVar11[1];
  piVar6 = (int *)piVar11[2];
  aiStack_298[0] = piVar11[4];
  piStack_2a4 = piVar11 + 5;
  iStack_29c = piVar11[3] + -0x4c;
  aiStack_298[1] = 0x9ae63;
  piVar12 = (int *)&uStack_2d0;
  uStack_2d0 = in_q6._0_8_;
  uStack_2c8 = in_q6._8_8_;
  piVar11 = piVar10;
  if (extraout_r1 != (int *)0x0) {
    piVar11 = (int *)extraout_r1[0xf];
  }
  piStack_3c0 = piVar10;
  piStack_3bc = extraout_r1;
  uStack_2f0 = unaff_d8;
  uStack_2e8 = unaff_d9;
  uStack_2e0 = unaff_d10;
  uStack_2d8 = unaff_d11;
  uStack_2c0 = unaff_d14;
  uStack_2b8 = unaff_d15;
  iStack_2b0 = iVar5;
  piStack_2ac = unaff_r10;
  puStack_2a8 = unaff_r11;
  piStack_2a0 = piVar20;
  if ((extraout_r1 != (int *)0x0 && piVar11 != (int *)0x0) &&
     (piVar12 = (int *)UIDragGrid::GetElements(piVar11,0), piStack_3c4 = piVar12,
     piVar12 != (int *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_298[2]);
    piVar20 = (int *)0x0;
    uStack_3b0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3b8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3a0 = CONCAT44(piVar6,piVar6);
    uStack_3a8 = CONCAT44(piVar17,piVar17);
    uVar36 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar36 = FPToFixed(uVar36,0,0,3,0x20);
    uStack_3d0 = FixedToFP(uVar36,0,0,0,0x20);
    while( true ) {
      piVar12 = piStack_3c4;
      func_0x00e97d5c(&iStack_2f8,0x14,piStack_3c4);
      puVar3 = (undefined4 *)(*(code *)*puStack_2f4)(iStack_2f8);
      if ((int)puVar3 <= (int)piVar20) {
        return puVar3;
      }
      func_0x00e97d5c(&iStack_2f8,0x1f,piVar12);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_2f4)(iStack_2f8,piVar20);
      piVar6 = &iStack_2f8;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar36 = FixedToFP(CONCAT44(extraout_s1_05,piVar10[0x19]),0,0,0,0x20);
      iVar5 = piVar10[0x1b];
      uVar36 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      iVar7 = piVar10[0x1c];
      piVar17 = (int *)unaff_r11[5];
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      uVar33 = FixedToFP(CONCAT44(extraout_s3,piVar10[0x1a]),0,0,0,0x20);
      iVar2 = (3 - (int)piVar20 / 3) * piVar10[0x20];
      piVar12 = (int *)((int)piVar20 % 3 + 1);
      uVar34 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      uVar35 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar33 = FixedToFP(uVar36,0,0,0,0x20);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      uVar32 = FixedToFP(CONCAT44((int)piVar12 * piVar10[0x1f],(int)piVar12 * piVar10[0x1f]),0,0,0,
                         0x20);
      uVar35 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      piVar11 = (int *)uVar33;
      unaff_d10 = FixedToFP(uVar34,0,0,0,0x20);
      uVar33 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      iVar2 = ((int)piVar20 % 3) * (int)uVar36;
      uVar36 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar36 = FloatVectorAdd(uStack_3a8,uVar36,2);
      uVar36 = FloatVectorAdd(uVar36,uVar33,2);
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar36,0,0,0,0x20);
      iVar2 = (int)uVar34 * (2 - (int)piVar20 / 3);
      piVar30 = (int *)unaff_d11;
      piStack_38c = (int *)unaff_r11[3];
      uVar36 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      iStack_384 = unaff_r11[4];
      piStack_394 = (int *)unaff_r11[2];
      uVar36 = FloatVectorAdd(uStack_3a0,uVar36,2);
      iStack_388 = unaff_r11[0xb];
      uStack_3ec = 0;
      uVar36 = FloatVectorAdd(uVar36,uVar35,2);
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      iVar2 = (int)unaff_d10;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar36,0,0,0,0x20);
      piVar10 = (int *)unaff_d9;
      piStack_3f0 = (int *)iVar2;
      piStack_390 = piVar20;
      UnityEngine.Rect::_ctor(piVar11,&uStack_308,piVar30,piVar10,piVar11);
      uVar36 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar7),0,0,0,0x20);
      uVar33 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar5),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      piVar20 = piVar11;
      piVar6 = piVar30;
      if (piVar17 == (int *)0x0) break;
      piVar12 = (int *)0x0;
      piStack_3f0 = (int *)uStack_300._4_4_;
      piVar23 = (int *)0x0;
      uStack_3ec = 0;
      piStack_398 = piVar17;
      uVar4 = UIImage::set_Rect(piVar17,(undefined4)uStack_308,uStack_308._4_4_,
                                (undefined4)uStack_300);
      uStack_3ec = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      piStack_3f0 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar4,&uStack_318,piVar30,piVar10,piVar11);
      piVar17 = piVar23;
      if (piStack_394 == (int *)0x0) break;
      piVar12 = uStack_310._4_4_;
      piStack_3f0 = uStack_310._4_4_;
      uStack_3ec = 0;
      uVar4 = UIControl::set_Rect(piStack_394,(undefined4)uStack_318,uStack_318._4_4_,
                                  (undefined4)uStack_310);
      uStack_3ec = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      piStack_3f0 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar4,&uStack_328,piVar30,piVar10,piVar11);
      if (iStack_384 == 0) break;
      piVar12 = uStack_320._4_4_;
      piStack_3f0 = uStack_320._4_4_;
      uStack_3ec = 0;
      UIImage::set_Rect(iStack_384,(undefined4)uStack_328,uStack_328._4_4_,(undefined4)uStack_320);
      uVar36 = FloatVectorSub(unaff_d11,uStack_3b8,2,0x20);
      uVar33 = FloatVectorSub(unaff_d9,uStack_3b0,2,0x20);
      uStack_3ec = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      piStack_3f0 = (int *)iVar2;
      UnityEngine.Rect::_ctor((int)uVar36,&uStack_338,(int)uVar36,(int)uVar33,piVar11);
      if (iStack_388 == 0) break;
      piVar12 = uStack_330._4_4_;
      piStack_3f0 = uStack_330._4_4_;
      uVar4 = UINumeric::set_Rect(iStack_388,(undefined4)uStack_338,uStack_338._4_4_,
                                  (undefined4)uStack_330);
      uStack_3ec = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      piStack_3f0 = (int *)iVar2;
      piStack_394 = piVar10;
      UnityEngine.Rect::_ctor(uVar4,&uStack_348,piVar30,piVar10,piVar11);
      piVar23 = piStack_38c;
      piVar17 = piVar30;
      piVar10 = piVar11;
      if (piStack_38c == (int *)0x0) break;
      piStack_3f0 = (int *)uStack_340._4_4_;
      uStack_3ec = 0;
      UIImage::set_Rect(piStack_38c,(undefined4)uStack_348,uStack_348._4_4_,(undefined4)uStack_340);
      piVar12 = unaff_r11 + 7;
      uVar4 = UnityEngine.Rect::get_width(piVar12,0);
      unaff_d9 = CONCAT44(uVar4,uVar4);
      uVar4 = UnityEngine.Rect::get_height(piVar12,0);
      uVar36 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar33 = FloatVectorMult(CONCAT44(uVar4,uVar4),unaff_d8,2,0x20);
      uStack_34c = 0;
      uStack_350 = 0;
      UnityEngine.Vector2::_ctor(&uStack_350,(int)uVar36,(int)uVar33,0);
      UIImage::SetSize(piVar23,uStack_350,uStack_34c,0);
      piVar6 = piStack_3bc;
      piVar20 = piVar23;
      if ((piStack_3bc[0xf] == 0) ||
         (iVar5 = *(int *)(piStack_3bc[0xf] + 0x54), piVar20 = piVar30, iVar5 == 0)) break;
      piVar17 = (int *)UIControl::get_Id(iVar5,0);
      piVar10 = piStack_3c0;
      if (piStack_390 == piVar17) {
        piVar17 = piVar11;
        if (piVar6[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_3ec = 0;
        uStack_360 = in_q6._0_8_;
        uStack_358 = in_q6._8_8_;
        piStack_3f0 = (int *)iVar2;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_360,piVar30,piStack_394,piVar11);
        if (piVar12 == (int *)0x0) break;
        piStack_3f0 = (int *)uStack_358._4_4_;
        uStack_3ec = 0;
        UIImage::set_Rect(piVar12,(undefined4)uStack_360,uStack_360._4_4_,(undefined4)uStack_358);
        if (piVar6[0xf] == 0) break;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_364 = 0;
        uStack_368 = 0;
        UnityEngine.Vector2::_ctor(&uStack_368,piVar11,iVar2,0);
        if (piVar12 == (int *)0x0) break;
        UIImage::SetSize(piVar12,uStack_368,uStack_364,0);
        if (piVar6[0xf] == 0) break;
        iVar5 = *(int *)(piVar6[0xf] + 0x54);
        piVar6 = (int *)0x0;
        if (iVar5 == 0) break;
        piStack_3f0 = (int *)piVar10[0x18];
        uStack_3ec = 0;
        UIControlVisible::SetClip(iVar5,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      }
      uVar28 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_36c = 0;
      uVar29 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_370 = 0;
      UnityEngine.Vector2::_ctor(&uStack_370,piVar11,iVar2,0);
      piVar17 = piStack_398;
      UIImage::SetSize(piStack_398,uStack_370,uStack_36c,0);
      uVar36 = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
      uVar33 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
      uStack_374 = 0;
      uStack_378 = 0;
      UnityEngine.Vector2::_ctor(&uStack_378,(int)uVar36,(int)uVar33,0);
      iVar5 = iStack_384;
      UIImage::SetSize(iStack_384,uStack_378,uStack_374,0);
      uStack_37c = 0;
      uStack_380 = 0;
      UnityEngine.Vector2::_ctor(&uStack_380,(int)uStack_3d0,(int)uStack_3d0,0);
      iVar2 = iStack_388;
      piStack_3f0 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_388,0,uStack_380,uStack_37c);
      piStack_3f0 = (int *)piVar10[0x18];
      uStack_3ec = 0;
      UIControlVisible::SetClip(piVar17,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_3f0 = (int *)piVar10[0x18];
      uStack_3ec = 0;
      UIControlVisible::SetClip(iVar5,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_3f0 = (int *)piVar10[0x18];
      uStack_3ec = 0;
      UIControlVisible::SetClip(piStack_38c,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_3f0 = (int *)piVar10[0x18];
      uStack_3ec = 0;
      UIControlVisible::SetClip(iVar2,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piVar20 = (int *)((int)piStack_390 + 1);
    }
  }
  uVar36 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar36 >> 0x20);
  iVar2 = (int)uVar36;
  uStack_3f4 = 0x9b31d;
  uStack_418 = unaff_d8;
  piStack_410 = piVar17;
  piStack_40c = piVar10;
  puStack_408 = unaff_r11;
  piStack_404 = piVar12;
  piStack_400 = piVar20;
  piStack_3fc = piVar6;
  piStack_3f8 = aiStack_298;
  if (*(int *)(iVar2 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_420,0x14);
    iVar7 = (*(code *)*puStack_41c)(uStack_420);
    if (iVar7 == 0) {
      if (*(int *)(iVar2 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_420,0x16);
        (*(code *)*puStack_41c)(uStack_420,iVar5);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar7 = extraout_r2_00;
      if (iVar5 != 0) {
        iVar7 = *(int *)(iVar2 + 0x88);
      }
      if (iVar5 != 0 && iVar7 != 0) {
        fVar8 = *(float *)(iVar5 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8);
        func_0x00e97d5c(&uStack_420,0x14);
        piVar12 = (int *)(*(code *)*puStack_41c)(uStack_420);
        if (*(int *)(iVar2 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_420,0x1f);
          iVar13 = (*(code *)*puStack_41c)(uStack_420,0);
          iVar7 = extraout_r2_01;
          if (iVar13 != 0) {
            iVar7 = *(int *)(iVar2 + 0x88);
          }
          if (iVar13 != 0 && iVar7 != 0) {
            if (fVar8 <= *(float *)(iVar13 + 0x40)) {
              func_0x00e97d5c(&uStack_420,0x1d);
              piVar12 = (int *)0x0;
              pcVar16 = (code *)*puStack_41c;
              goto LAB_0009b47e;
            }
            piVar17 = (int *)((int)piVar12 + -1);
            func_0x00e97d5c(&uStack_420,0x1f);
            iVar7 = (*(code *)*puStack_41c)(uStack_420,piVar17);
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x40) <= fVar8) {
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_420,0x1d);
                  pcVar16 = (code *)*puStack_41c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar17 < 2) {
                  piVar12 = (int *)0x0;
                }
                else {
                  piVar20 = (int *)0x0;
                  piVar6 = piVar17;
                  do {
                    if (*(int *)(iVar2 + 0x88) == 0) goto LAB_0009b490;
                    piVar12 = (int *)((int)piVar17 / 2);
                    func_0x00e97d5c(&uStack_420,0x1f);
                    iVar7 = (*(code *)*puStack_41c)(uStack_420,piVar12);
                    if (iVar7 == 0) goto LAB_0009b490;
                    if (fVar8 == *(float *)(iVar7 + 0x40)) break;
                    if (NAN(fVar8) || NAN(*(float *)(iVar7 + 0x40))) {
                      piVar6 = piVar12;
                    }
                    else {
                      piVar20 = piVar12;
                    }
                    piVar12 = piVar20;
                    piVar17 = (int *)((int)piVar12 + (int)piVar6);
                    piVar20 = piVar12;
                  } while (1 < (int)piVar6 - (int)piVar12);
                }
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_420,0x1d);
                  piVar12 = (int *)((int)piVar12 + 1);
                  pcVar16 = (code *)*puStack_41c;
LAB_0009b47e:
                  (*pcVar16)(uStack_420,piVar12,iVar5);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar36 = func_0x00e899f0();
  uStack_4e8 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iStack_424 = 0x9b495;
  pppiStack_494 = &ppiStack_428;
  uStack_460 = in_q6._0_8_;
  uStack_458 = in_q6._8_8_;
  puStack_48c = auStack_4f0;
  uVar4 = 0x141c7b8;
  iStack_498 = iRam0009b6d0 + 0x9b4ce;
  uVar22 = (uint)bRam0141c7b8;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  iStack_490 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_480 = unaff_d8;
  uStack_478 = unaff_d9;
  uStack_470 = unaff_d10;
  uStack_468 = unaff_d11;
  uStack_450 = unaff_d14;
  uStack_448 = unaff_d15;
  piStack_440 = piVar17;
  iStack_43c = iVar5;
  iStack_438 = iVar2;
  piStack_434 = piVar12;
  piStack_430 = piVar20;
  piStack_42c = piVar6;
  ppiStack_428 = &piStack_3f8;
  func_0x00e0bfbc(auStack_4b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_4b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    uStack_4b0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_4b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    uStack_4b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    uStack_4b0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7b8 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  iVar7 = *(int *)((int)uVar36 + 0x84);
  if (iVar7 == 0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4cc,iVar7,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_4e0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4b0 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4cc,*puStack_4e0);
      if (iVar7 != 1) break;
      uStack_4b0 = 4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4cc,*puStack_4e4);
      if (iVar7 == 0) {
        uStack_4b0 = 1;
        iVar7 = func_0x00e899f0();
      }
      uStack_4b0 = 2;
      UIControl::set_Enable(iVar7,uStack_4e8,0);
    }
    piVar17 = (int *)0x0;
    uVar4 = 1;
    uVar22 = 0xffffffff;
    uStack_4dc = uStack_4cc;
    uStack_4d8 = uStack_4c8;
    uStack_4d4 = uStack_4c4;
    uStack_4d0 = uStack_4c0;
    uStack_4b0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      uStack_4b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4b0 = 0xffffffff;
      (*(code *)*puStack_4b8)(uStack_4bc);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_4b4);
      return puVar3;
    }
  }
  uStack_4b0 = uVar22;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00085808(piVar17);
  uStack_4b0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_588 = iStack_424 << 8;
  uStack_4f4 = 0x9b6d1;
  uStack_4f8 = (undefined4)uStack_418;
  puStack_4fc = puStack_41c;
  uStack_504 = uStack_420;
  puStack_564 = &uStack_4f8;
  uStack_530 = in_q6._0_8_;
  uStack_528 = in_q6._8_8_;
  puStack_55c = (undefined1 *)&puStack_5c0;
  uVar9 = 0x141c7bc;
  piVar20 = (int *)(uint)bRam0141c7bc;
  iStack_568 = iRam0009b960 + 0x9b712;
  puStack_56c = PTR____gxx_personality_sj0_0127c070;
  iStack_560 = (uRam0009b964 | 1) + 0x9b724;
  uStack_550 = unaff_d8;
  uStack_548 = unaff_d9;
  uStack_540 = unaff_d10;
  uStack_538 = unaff_d11;
  uStack_520 = unaff_d14;
  uStack_518 = unaff_d15;
  piStack_510 = piVar17;
  iStack_50c = iVar5;
  iStack_508 = iVar2;
  uStack_500 = uVar4;
  func_0x00e0bfbc(auStack_584);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)0xffffffff;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    puStack_580 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7bc = 1;
  }
  uStack_59c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_598 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_594 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5a0 = (undefined4 *)0x0;
  puVar3 = puStack_41c;
  if (*(int *)(iStack_588 + 0x84) == 0) {
LAB_0009b934:
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_580 = puVar3;
    func_0x00e899f0();
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar17);
  }
  else {
    puStack_580 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_5a0,*(int *)(iStack_588 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_5b4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5b8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_580 = (undefined4 *)0x3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5a0,*puStack_5b4);
      if (iVar7 != 1) break;
      puStack_580 = (undefined4 *)0x4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_5a0,*puStack_5b8);
      if (iVar7 == 0) {
        puStack_580 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_580 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar17 = (int *)0x0;
    piVar20 = (int *)0x1;
    puVar3 = (undefined4 *)0xffffffff;
    puStack_5b0 = puStack_5a0;
    uStack_5ac = uStack_59c;
    uStack_5a8 = uStack_598;
    uStack_5a4 = uStack_594;
    puStack_580 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 == 0) goto LAB_0009b93e;
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_590,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_580 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_58c)(uStack_590);
    uVar9 = 1;
    if (*(int *)(iStack_588 + 0x88) == 0) goto LAB_0009b934;
    uVar9 = 0xffffffff;
    puStack_580 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_590,0x17);
    puStack_580 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_58c)(uStack_590);
    if (*(int *)(iStack_588 + 0x84) != 0) {
      puStack_580 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_590,0x17);
      puStack_580 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_58c)(uStack_590);
      puStack_580 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_588);
      puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_584);
      return puVar3;
    }
  }
  puStack_580 = (undefined4 *)uVar9;
  func_0x00e899f0();
  puStack_580 = (undefined4 *)0xffffffff;
  iStack_67c = func_0x00e0bfa0();
  puVar14 = puStack_5b0;
  iVar7 = *piVar20;
  iStack_5d0 = piVar20[2];
  aiStack_5c8[0] = piVar20[3];
  puVar18 = (undefined4 *)(piVar20[1] << 4);
  iStack_5d4 = piVar20[1] << 8;
  aiStack_5c8[1] = 0x9b961;
  piStack_658 = aiStack_5c8;
  uStack_600 = in_q6._0_8_;
  uStack_5f8 = in_q6._8_8_;
  puStack_650 = (undefined1 *)&puStack_760;
  iStack_624 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_628 = puStack_5b0;
  puStack_62c = puStack_5b4;
  puStack_638 = puStack_5c0;
  puStack_634 = puStack_5bc;
  puStack_630 = puStack_5b8;
  puVar21 = (undefined4 *)0x141c7c0;
  iStack_65c = iRam0009c1a0 + 0x9ba0e;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_660 = PTR____gxx_personality_sj0_0127c070;
  iStack_654 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_644 = iVar7;
  puStack_640 = extraout_r2_02;
  puStack_63c = puVar18;
  uStack_620 = unaff_d8;
  uStack_618 = unaff_d9;
  uStack_610 = unaff_d10;
  uStack_608 = unaff_d11;
  uStack_5f0 = unaff_d14;
  uStack_5e8 = unaff_d15;
  piStack_5e0 = piVar17;
  iStack_5dc = iVar5;
  iStack_5d8 = iVar2;
  puStack_5cc = puVar3;
  func_0x00e0bfbc(auStack_678);
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    pcStack_674 = (code *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pcStack_674 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    pcStack_674 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    pcStack_674 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7c0 = 1;
  }
  uStack_6d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6a8 = 0;
  uStack_6ac = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6dc = 0;
  uStack_6c8 = uStack_6d8;
  uStack_6c4 = uStack_6d4;
  uStack_6c0 = uStack_6d0;
  uStack_6b8 = uStack_6d8;
  uStack_6b4 = uStack_6d4;
  uStack_6b0 = uStack_6d0;
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_684,4,iStack_67c);
    pcVar16 = *(code **)pcStack_680;
    pcStack_674 = (code *)0xffffffff;
    iVar2 = (*pcVar16)(uStack_684,extraout_r2_02,puVar18);
    if (iVar2 == 1) {
      *(int *)(iStack_67c + 0x3c) = iVar7;
      *(undefined4 **)(iStack_67c + 0x40) = extraout_r2_02;
      *(undefined4 **)(iStack_67c + 0x44) = puVar18;
    }
  }
  else {
    if (iVar7 != *(int *)(iStack_67c + 0x3c)) {
      puVar14 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar14 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_67c + 0x8c) = 0;
      *(undefined4 *)(iStack_67c + 0x3c) = 0xffffffff;
      uStack_6e8 = 0;
      uStack_6ec = 0;
      pcStack_674 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_6ec,0,0,0);
      *(undefined4 *)(iStack_67c + 0x40) = uStack_6ec;
      *(undefined4 *)(iStack_67c + 0x44) = uStack_6e8;
    }
    else if ((puVar14 == (undefined4 *)0x1) && (*(char *)(iStack_67c + 0x8c) == '\0')) {
      puVar14 = (undefined4 *)0xffffffff;
      pcStack_674 = (code *)0xffffffff;
      puStack_758 = (undefined4 *)0x0;
      puStack_760 = extraout_r2_02;
      puStack_75c = puVar18;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_6e4,0,*(undefined4 *)(iStack_67c + 0x40),*(undefined4 *)(iStack_67c + 0x44)
                );
      uStack_6a8 = uStack_6e0;
      uStack_6ac = uStack_6e4;
      pcStack_674 = (code *)0xffffffff;
      fVar8 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_6ac,0);
      if (_UNK_0009bf10 < fVar8) {
        uVar36 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,uStack_6ac),4);
        uVar33 = FloatVectorAbsolute(CONCAT44(fVar8,uStack_6a8),4);
        if ((float)uVar36 <= (float)uVar33) {
          uVar24 = 2;
        }
        else {
          uVar24 = 1;
        }
        *(undefined1 *)(iStack_67c + 0x8c) = uVar24;
      }
    }
  }
  cVar26 = *(char *)(iStack_67c + 0x8c);
  if (cVar26 == '\x02') {
    if (*(int *)(iStack_67c + 0x84) != 0) {
      pcStack_674 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6dc,*(int *)(iStack_67c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_734 = (undefined4 *)PTR_DAT_0127d168;
      puStack_738 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_674 = (code *)0x16;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6dc,*puStack_734);
          if (iVar2 != 1) goto LAB_0009c12c;
          pcStack_674 = (code *)0x17;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6dc,*puStack_738);
          if (iVar2 == 0) {
            pcStack_674 = (code *)0x12;
            func_0x00e899f0();
            iVar2 = extraout_r2_03;
          }
          pcStack_674 = (code *)0x13;
          iStack_730 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_674 = (code *)0x14;
        func_0x00e97d5c(&uStack_68c,8,iStack_730);
        puVar18 = puStack_638;
        pcStack_674 = (code *)0x15;
        puStack_760 = puStack_638;
        puStack_75c = puStack_634;
        puStack_758 = puStack_630;
        puStack_754 = puStack_62c;
        puStack_750 = puStack_628;
        pcStack_74c = pcStack_688;
        iVar2 = (**(code **)pcStack_688)(uStack_68c,iStack_644,puStack_640,puStack_63c);
      } while (iVar2 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_674 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar3 = extraout_r2_02;
LAB_0009c176:
    pcStack_674 = (code *)puVar3;
    func_0x00e899f0();
    pcStack_674 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_674 = (code *)puVar21;
    func_0x00e899f0();
    pcStack_674 = (code *)0xffffffff;
    func_0x00085808(puVar3);
  }
  else {
    if (cVar26 != '\x01') {
      if (cVar26 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_674 = (code *)0xffffffff;
          puStack_760 = puStack_638;
          puStack_75c = puStack_634;
          puStack_758 = puStack_630;
          puStack_754 = puStack_62c;
          puStack_750 = puStack_628;
          puVar14 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_67c,iStack_644,puStack_640,puStack_63c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_678);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_624) {
              return puVar14;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            puVar14 = (undefined4 *)0x0;
LAB_0009c060:
            puVar3 = (undefined4 *)0x0;
            puVar21 = (undefined4 *)0xffffffff;
            uStack_72c = uStack_6dc;
            uStack_728 = uStack_6d8;
            uStack_724 = uStack_6d4;
            uStack_720 = uStack_6d0;
            pcStack_674 = (code *)0xffffffff;
            iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar2 == 0) goto LAB_0009c188;
            pcStack_674 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_684,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_674 = (code *)0xffffffff;
            (**(code **)pcStack_680)(uStack_684);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_67c + 0x48) == 0) goto LAB_0009c16c;
      puVar3 = (undefined4 *)0xffffffff;
      pcStack_674 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_684,8);
      puVar18 = puStack_628;
      puVar21 = puStack_634;
      puVar14 = puStack_638;
      pcVar16 = pcStack_680;
      pcStack_674 = (code *)0xffffffff;
      puStack_760 = puStack_638;
      puStack_75c = puStack_634;
      puStack_758 = puStack_630;
      puStack_754 = puStack_62c;
      puStack_750 = puStack_628;
      pcStack_74c = pcStack_680;
      (**(code **)pcStack_680)(uStack_684,iStack_644,puStack_640,puStack_63c);
      if (*(int *)(iStack_67c + 0x84) == 0) goto LAB_0009c176;
      pcStack_674 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6bc,*(int *)(iStack_67c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_734 = (undefined4 *)PTR_DAT_0127d168;
      puStack_738 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_674 = (code *)0x5;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6bc,*puStack_734);
          if (iVar2 != 1) {
            pcVar16 = (code *)0x174;
            puVar14 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_674 = (code *)0x6;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6bc,*puStack_738);
          if (iVar2 == 0) {
            pcStack_674 = (code *)0x1;
            func_0x00e899f0();
            iVar2 = extraout_r2_04;
          }
          pcStack_674 = (code *)0x2;
          iStack_730 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_674 = (code *)0x3;
        func_0x00e97d5c(&uStack_6a4,8,iStack_730);
        puVar18 = puStack_638;
        pcStack_674 = (code *)0x4;
        puStack_760 = puStack_638;
        puStack_75c = puStack_634;
        puStack_758 = puStack_630;
        puStack_754 = puStack_62c;
        puStack_750 = puStack_628;
        pcStack_74c = pcStack_6a0;
        iVar2 = (**(code **)pcStack_6a0)(uStack_6a4,iStack_644,puStack_640,puStack_63c);
      } while (iVar2 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      puVar3 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0xffffffff;
      uStack_6fc = uStack_6bc;
      uStack_6f8 = uStack_6b8;
      uStack_6f4 = uStack_6b4;
      uStack_6f0 = uStack_6b0;
      pcStack_674 = (code *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar2 != 0) {
        pcStack_674 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_684,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_674 = (code *)0xffffffff;
        (**(code **)pcStack_680)(uStack_684);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) {
          puVar14 = (undefined4 *)(uint)(puVar14 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_67c + 0x48) == 0) goto LAB_0009c16c;
    puVar3 = (undefined4 *)0xffffffff;
    pcStack_674 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_684,8);
    puVar18 = puStack_628;
    puVar21 = puStack_634;
    puVar14 = puStack_638;
    pcVar16 = pcStack_680;
    pcStack_674 = (code *)0xffffffff;
    puStack_760 = puStack_638;
    puStack_75c = puStack_634;
    puStack_758 = puStack_630;
    puStack_754 = puStack_62c;
    puStack_750 = puStack_628;
    pcStack_74c = pcStack_680;
    (**(code **)pcStack_680)(uStack_684,iStack_644,puStack_640,puStack_63c);
    if (*(int *)(iStack_67c + 0x84) == 0) goto LAB_0009c176;
    puVar14 = &uStack_70c;
    pcStack_674 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar14,*(int *)(iStack_67c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_6cc = uStack_70c;
    uStack_6c8 = uStack_708;
    uStack_6c4 = uStack_704;
    uStack_6c0 = uStack_700;
    puStack_738 = (undefined4 *)PTR_DAT_0127d168;
    puStack_73c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_674 = (code *)0x10;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6cc,*puStack_738);
      if (iVar2 != 1) break;
      pcStack_674 = (code *)0x11;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_6cc,*puStack_73c);
      if (iVar2 == 0) {
        pcStack_674 = (code *)0x7;
        iVar2 = func_0x00e899f0();
      }
      iVar2 = *(int *)(iVar2 + 0x3c);
      if (iVar2 == 0) {
        pcStack_674 = (code *)0x8;
        iVar2 = func_0x00e899f0();
      }
      pcStack_674 = (code *)0x9;
      puStack_734 = (undefined4 *)UIDragGrid::GetElements(iVar2,0);
      if (puStack_734 == (undefined4 *)0x0) {
        pcStack_674 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_730 = 0;
      }
      while( true ) {
        pcStack_674 = (code *)0xe;
        func_0x00e97d5c(&uStack_694,0x14,puStack_734);
        pcStack_674 = (code *)0xf;
        iVar2 = (*(code *)*puStack_690)(uStack_694);
        if (iVar2 <= iStack_730) break;
        pcStack_674 = (code *)0xa;
        func_0x00e97d5c(&uStack_69c,0x1f,puStack_734);
        pcStack_674 = (code *)0xb;
        iVar2 = (*(code *)*puStack_698)(uStack_69c,iStack_730);
        if (iVar2 == 0) {
          pcStack_674 = (code *)0xc;
          iVar2 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar2 + 0x18) = 0;
        iStack_730 = iStack_730 + 1;
      }
    }
    puVar3 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x1;
    pcVar16 = (code *)0xffffffff;
    uStack_71c = uStack_6cc;
    uStack_718 = uStack_6c8;
    uStack_714 = uStack_6c4;
    uStack_710 = uStack_6c0;
    pcStack_674 = (code *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      pcStack_674 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_684,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_674 = (code *)0xffffffff;
      (**(code **)pcStack_680)(uStack_684);
      goto LAB_0009c0c2;
    }
  }
  pcStack_674 = pcVar16;
  iVar2 = func_0x00e899f0();
  puVar15 = (undefined4 *)*extraout_r2_05;
  aiStack_768[0] = extraout_r2_05[2];
  piVar20 = extraout_r2_05 + 3;
  puVar19 = (undefined4 *)(extraout_r3_01 << 4);
  iStack_76c = extraout_r3_01 << 0x17;
  aiStack_768[1] = 0x9c1a1;
  uVar4 = 0x141c7c4;
  uVar36 = CONCAT44(puVar19,puVar19);
  uStack_78c = unaff_d8;
  uStack_784 = unaff_d10;
  puStack_77c = puVar3;
  puStack_778 = puVar18;
  puStack_774 = puVar14;
  puStack_770 = puVar21;
  if (cRam0141c7c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7c4 = '\x01';
  }
  puVar3 = puStack_760;
  uVar33 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_760);
  puVar14 = *(undefined4 **)(iVar2 + 0x48);
  if (puVar15 == puVar14) {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar2 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_794,0x14);
        uVar4 = (*(code *)*puStack_790)(uStack_794);
        uVar34 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(puVar19,(int)uVar34);
        if (*(int *)(iVar2 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_794,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_798 = puStack_790;
          puStack_79c = puVar3;
          (*(code *)*puStack_790)(uVar9,uStack_794,iVar2,1,uVar4);
          SetAllEnable(iVar2,0);
          uVar36 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          puVar3 = (undefined4 *)SetEnable(iVar2,(int)uVar36,1);
          *(int *)(iVar2 + 0x90) = (int)uVar36;
          return puVar3;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
      iVar5 = *(int *)(iVar2 + 0x90);
      func_0x00e97d9c(&uStack_794,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar5 = iVar5 * 9;
      uVar4 = 2;
      uVar34 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      pcVar16 = (code *)*puStack_790;
      puStack_798 = puStack_790;
      uVar36 = FloatVectorAdd(uVar34,uVar36,2);
      puVar19 = (undefined4 *)uVar36;
      uVar36 = FloatVectorAdd(uVar34,uVar33,2);
      puStack_79c = (undefined4 *)uVar36;
      puVar14 = puStack_79c;
    }
    else {
      switch(extraout_r2_05) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar2 + 8) == 0) {
LAB_0009c420:
          puVar3 = (undefined4 *)func_0x00e899f0();
          uStack_7a0 = 0x9c425;
          uStack_7e0 = in_q6._0_8_;
          uStack_7d8 = in_q6._8_8_;
          puStack_80c = auStack_880;
          iStack_818 = iRam0009c6c4 + 0x9c45c;
          uVar22 = (uint)bRam0141c7c8;
          puStack_81c = PTR____gxx_personality_sj0_0127c070;
          iStack_810 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_814 = &piStack_7a4;
          uStack_800 = uVar33;
          uStack_7f8 = unaff_d9;
          uStack_7f0 = uVar36;
          uStack_7e8 = unaff_d11;
          uStack_7d0 = unaff_d14;
          uStack_7c8 = unaff_d15;
          iStack_7bc = iVar2;
          puStack_7b8 = puVar19;
          iStack_7b4 = iVar7;
          puStack_7b0 = puVar15;
          uStack_7ac = uVar4;
          piStack_7a8 = piVar20;
          piStack_7a4 = aiStack_768;
          func_0x00e0bfbc(auStack_834);
          if (uVar22 == 0) {
            uVar22 = 0xffffffff;
            uStack_830 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar4;
            uStack_830 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar4;
            uStack_830 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
            uStack_830 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
            uStack_830 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar4;
            bRam0141c7c8 = 1;
          }
          uStack_848 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_844 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_840 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14 = &uStack_84c;
          uStack_84c = 0;
          piVar20 = puVar3 + 0x21;
          if (*piVar20 == 0) {
            uStack_830 = 0xffffffff;
            func_0x00e899f0();
            uStack_830 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar3 = &uStack_85c;
            uStack_830 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar3,*piVar20,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_84c = uStack_85c;
            uStack_848 = uStack_858;
            uStack_844 = uStack_854;
            uStack_840 = uStack_850;
            puStack_870 = (undefined4 *)PTR_DAT_0127d168;
            puStack_878 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_830 = 8;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_84c,*puStack_870);
              if (iVar2 != 1) break;
              uStack_830 = 9;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_84c,*puStack_878);
              if (iVar2 == 0) {
                uStack_830 = 1;
                iVar2 = func_0x00e899f0();
              }
              uVar36 = CONCAT44(*(int *)(iVar2 + 0x3c),iVar2);
              if (*(int *)(iVar2 + 0x3c) == 0) {
                uStack_830 = 2;
                uVar36 = func_0x00e899f0();
              }
              iStack_874 = (int)uVar36;
              iVar2 = *(int *)((int)((ulonglong)uVar36 >> 0x20) + 0x54);
              if (iVar2 == 0) {
                uStack_830 = 3;
                iVar2 = func_0x00e899f0();
              }
              uStack_830 = 4;
              UIControl::set_Visible(iVar2,0,0);
              iVar2 = *(int *)(iStack_874 + 0x3c);
              if (iVar2 == 0) {
                uStack_830 = 5;
                iVar2 = func_0x00e899f0();
              }
              iVar2 = *(int *)(iVar2 + 0x54);
              if (iVar2 == 0) {
                uStack_830 = 6;
                iVar2 = func_0x00e899f0();
              }
              uStack_830 = 7;
              UIControl::set_Id(iVar2,0xffffffff,0);
            }
            iVar2 = 0;
            puVar14 = (undefined4 *)0x1;
            uVar22 = 0xffffffff;
            uStack_86c = uStack_84c;
            uStack_868 = uStack_848;
            uStack_864 = uStack_844;
            uStack_860 = uStack_840;
            uStack_830 = 0xffffffff;
            iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar5 != 0) {
              uStack_830 = 0xffffffff;
              func_0x00e97d9c(&uStack_83c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_830 = 0xffffffff;
              (*(code *)*puStack_838)(uStack_83c);
              puVar3 = (undefined4 *)func_0x00e0bfa4(auStack_834);
              return puVar3;
            }
          }
          uStack_830 = uVar22;
          func_0x00e899f0();
          uStack_830 = 0xffffffff;
          uVar36 = func_0x00085808(iVar2);
          iVar2 = (int)((ulonglong)uVar36 >> 0x20);
          piVar20 = (int *)uVar36;
          *piVar20 = (int)puVar3;
          piVar20[1] = (int)puVar14;
          piVar20[2] = (int)&piStack_7a4;
          iStack_88c = uVar22 << 5;
          uStack_884 = 0x9c6c3;
          puStack_894 = puVar3;
          puStack_890 = puVar14;
          ppiStack_888 = &piStack_7a4;
          ClearSelected();
          if (piVar20[0x24] != 0) {
            func_0x00e97d5c(&uStack_89c,0x1f);
            iVar5 = iVar2 / 9;
            iVar7 = (*(code *)*puStack_898)(uStack_89c,iVar5);
            if (iVar7 != 0) {
              iVar13 = *(int *)(iVar7 + 0x3c);
              iVar7 = 0;
              if (iVar13 != 0) {
                iVar7 = *(int *)(iVar13 + 0x54);
              }
              if ((iVar13 != 0 && iVar7 != 0) &&
                 (UIControl::set_Visible(iVar7,1,0), piVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStack_89c,0x1f);
                iVar5 = (*(code *)*puStack_898)(uStack_89c,iVar5);
                if (iVar5 != 0) {
                  iVar7 = *(int *)(iVar5 + 0x3c);
                  iVar5 = 0;
                  if (iVar7 != 0) {
                    iVar5 = *(int *)(iVar7 + 0x54);
                  }
                  if (iVar7 != 0 && iVar5 != 0) {
                    puVar3 = (undefined4 *)UIControl::set_Id(iVar5,iVar2 % 9,0);
                    return puVar3;
                  }
                }
              }
            }
          }
          puVar3 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar4 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
            cRam0141c7cc = '\x01';
          }
          uVar4 = func_0x00e919f4(uVar4);
          UIScroller::_ctor();
          puVar3[0xf] = uVar4;
          if (cRam0141c68c == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar4 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar4;
            cRam0141c68c = '\x01';
          }
          uVar4 = func_0x00e919f4(uVar4);
          System.Collections.ArrayList::_ctor(uVar4,0);
          puVar3[0xd] = uVar4;
          UIControl::_ctor(puVar3,0);
          UIControl::set_Visible(puVar3,0,0);
          *(undefined1 *)((int)puVar3 + 0x21) = 0;
          return puVar3;
        }
        iVar5 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_794,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 6;
        uVar33 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_790;
        puStack_798 = puStack_790;
        puStack_79c = puVar3;
        uVar36 = FloatVectorAdd(uVar33,uVar36,2);
        puVar19 = (undefined4 *)uVar36;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar5 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_794,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 4;
        uVar33 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_790;
        puStack_798 = puStack_790;
        puStack_79c = puVar3;
        uVar36 = FloatVectorAdd(uVar33,uVar36,2);
        puVar19 = (undefined4 *)uVar36;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        puVar14 = (undefined4 *)func_0x00e97d9c(&uStack_794,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 5;
        pcVar16 = (code *)*puStack_790;
        puStack_798 = puStack_790;
        puStack_79c = puVar3;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar5 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_794,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 3;
        uVar34 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_790;
        puStack_798 = puStack_790;
        uVar36 = FloatVectorAdd(uVar34,uVar36,2);
        puVar19 = (undefined4 *)uVar36;
        uVar36 = FloatVectorAdd(uVar34,uVar33,2);
        puStack_79c = (undefined4 *)uVar36;
        puVar14 = puStack_79c;
      }
    }
    puVar14 = (undefined4 *)(*pcVar16)(puVar14,uStack_794,iVar2,uVar4,puVar19);
  }
LAB_0009c340:
  return puVar14;
}



// void UISliderStorage__Add (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* grid, const MethodInfo* method);
// RVA 0x964fc

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderStorage::Add(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *extraout_r1;
  undefined4 *puVar15;
  code *pcVar16;
  code *extraout_r2;
  int *piVar17;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar18;
  int extraout_r3_01;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 unaff_r8;
  int *piVar23;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 uVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar28;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  ulonglong uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar30;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_88c;
  undefined4 *puStack_888;
  undefined4 *puStack_884;
  undefined4 *puStack_880;
  int iStack_87c;
  int **ppiStack_878;
  undefined4 uStack_874;
  undefined1 auStack_870 [8];
  undefined4 *puStack_868;
  int iStack_864;
  undefined4 *puStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 *puStack_828;
  undefined1 auStack_824 [4];
  uint uStack_820;
  undefined *puStack_80c;
  int iStack_808;
  int **ppiStack_804;
  int iStack_800;
  undefined1 *puStack_7fc;
  undefined8 uStack_7f0;
  undefined8 uStack_7e8;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  int iStack_7ac;
  undefined4 *puStack_7a8;
  int iStack_7a4;
  undefined4 *puStack_7a0;
  undefined4 uStack_79c;
  int *piStack_798;
  int *piStack_794;
  undefined4 uStack_790;
  undefined4 *puStack_78c;
  undefined4 *puStack_788;
  undefined4 uStack_784;
  undefined4 *puStack_780;
  undefined8 uStack_77c;
  undefined8 uStack_774;
  undefined4 *puStack_76c;
  undefined4 *puStack_768;
  undefined4 *puStack_764;
  undefined4 *puStack_760;
  int iStack_75c;
  int aiStack_758 [2];
  undefined4 *puStack_750;
  undefined4 *puStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined4 *puStack_740;
  code *pcStack_73c;
  undefined4 *puStack_72c;
  undefined4 *puStack_728;
  undefined4 *puStack_724;
  int iStack_720;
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
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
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
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  undefined4 uStack_68c;
  undefined4 *puStack_688;
  undefined4 uStack_684;
  undefined4 *puStack_680;
  undefined4 uStack_67c;
  code *pcStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  int iStack_66c;
  undefined1 auStack_668 [4];
  code *pcStack_664;
  undefined *puStack_650;
  int iStack_64c;
  int *piStack_648;
  int iStack_644;
  undefined1 *puStack_640;
  int iStack_634;
  undefined4 *puStack_630;
  undefined4 *puStack_62c;
  undefined4 *puStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 *puStack_61c;
  undefined4 *puStack_618;
  int iStack_614;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  int *piStack_5d0;
  int iStack_5cc;
  int iStack_5c8;
  int iStack_5c4;
  int iStack_5c0;
  undefined4 *puStack_5bc;
  int aiStack_5b8 [2];
  undefined4 *puStack_5b0;
  undefined4 *puStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 *puStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  int iStack_578;
  undefined1 auStack_574 [4];
  undefined4 *puStack_570;
  undefined *puStack_55c;
  int iStack_558;
  undefined4 *puStack_554;
  int iStack_550;
  undefined1 *puStack_54c;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  int *piStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [8];
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 *puStack_4a8;
  undefined1 auStack_4a4 [4];
  uint uStack_4a0;
  undefined *puStack_48c;
  int iStack_488;
  int ***pppiStack_484;
  int iStack_480;
  undefined1 *puStack_47c;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  int *piStack_430;
  int iStack_42c;
  int iStack_428;
  int *piStack_424;
  int *piStack_420;
  int *piStack_41c;
  int **ppiStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined8 uStack_408;
  int *piStack_400;
  int *piStack_3fc;
  undefined4 *puStack_3f8;
  int *piStack_3f4;
  int *piStack_3f0;
  int *piStack_3ec;
  int *piStack_3e8;
  undefined4 uStack_3e4;
  int *piStack_3e0;
  undefined4 uStack_3dc;
  undefined8 uStack_3c0;
  int *piStack_3b4;
  int *piStack_3b0;
  int *piStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  int *piStack_388;
  int *piStack_384;
  int *piStack_380;
  int *piStack_37c;
  int iStack_378;
  int iStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  int iStack_2a0;
  int *piStack_29c;
  undefined4 *puStack_298;
  int *piStack_294;
  int *piStack_290;
  int iStack_28c;
  int aiStack_288 [5];
  undefined4 *puStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 *puStack_264;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  int *piStack_180;
  undefined *puStack_16c;
  int iStack_168;
  int ***pppiStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((param_2 != 0) && (UIControl::SetParent(param_2,param_1,0), *(int *)(param_1 + 0x84) != 0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    puVar2 = (undefined4 *)(*(code *)*puStack_14)(iStack_18,param_2);
    return puVar2;
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x9a533;
  puStack_8c = auStack_f0;
  iStack_98 = iRam0009a78c + 0x9a56c;
  uVar22 = (uint)bRam0141c7b0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam0009a790 | 1) + 0x9a584;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7b0 = 1;
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d4 = 0;
  uStack_b0 = 0xffffffff;
  UIPanelX::Draw(iVar3);
  if (*(int *)(iVar3 + 0x88) == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d4,*(int *)(iVar3 + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_ec = (undefined4 *)PTR_DAT_0127d168;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_b0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,*puStack_ec);
      if (iVar3 != 1) break;
      uStack_b0 = 5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_d4,*puStack_e8);
      if (iVar3 == 0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c4,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r8 = 0;
    uVar22 = 0xffffffff;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_b4);
      return puVar2;
    }
  }
  uStack_b0 = uVar22;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar26 = cRam0141c7b4;
  software_interrupt(8);
  iStack_18c = (int)&piStack_20 * 0x10;
  uStack_f4 = 0x9a78d;
  pppiStack_164 = &ppiStack_f8;
  puStack_15c = (undefined1 *)&iStack_200;
  iStack_168 = iRam0009ab50 + 0x9a7ce;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam0009ab54 | 1) + 0x9a7e0;
  ppiStack_f8 = &piStack_20;
  func_0x00e0bfbc(auStack_184,iStack_160,iStack_168,extraout_r3 << 4);
  if (cVar26 == '\0') {
    piStack_180 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    piStack_180 = (int *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    piStack_180 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    piStack_180 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    piStack_180 = (int *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    cRam0141c7b4 = '\x01';
  }
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1c4 = 0;
  uStack_1bc = 0;
  piStack_180 = (int *)0xffffffff;
  UIPanelX::Destory(iStack_18c);
  if (*(int *)(iStack_18c + 0x84) != 0) {
    piStack_180 = (int *)0xffffffff;
    puVar2 = &uStack_1d4;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar2,*(int *)(iStack_18c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_1b4 = uStack_1d4;
    uStack_1b0 = uStack_1d0;
    uStack_1ac = uStack_1cc;
    uStack_1a8 = uStack_1c8;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      piStack_180 = (int *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,*puStack_1f8);
      if (iVar3 != 1) break;
      piStack_180 = (int *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1b4,*puStack_1fc);
      if (iVar3 != 0) {
        piStack_180 = (int *)0x1;
        func_0x00e97d5c(&uStack_1a4,7);
        piStack_180 = (int *)0x2;
        (*(code *)*puStack_1a0)(uStack_1a4);
      }
    }
    piVar20 = (int *)0x53;
    uStack_1e4 = CONCAT44(uStack_1b0,uStack_1b4);
    auVar1._8_4_ = uStack_1ac;
    auVar1._0_8_ = uStack_1e4;
    auVar1._12_4_ = uStack_1a8;
    iVar3 = -1;
    uStack_1dc = auVar1._8_8_;
    piStack_180 = (int *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar26 = iVar5 < 0;
    cVar25 = '\0';
    uVar24 = 1;
    if (iVar5 == 0) goto LAB_0009ab22;
    piStack_180 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_180 = (int *)0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
    puVar2 = (undefined4 *)0x0;
    cVar26 = *(int *)(iStack_18c + 0x84) < 0;
    cVar25 = false;
    uVar24 = true;
    if (*(int *)(iStack_18c + 0x84) == 0) goto LAB_0009ab18;
    piStack_180 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_194,0x17);
    piStack_180 = (int *)0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
  }
  uStack_188 = 0;
  if (*(int *)(iStack_18c + 0x88) == 0) {
LAB_0009aafc:
    puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_184);
    return puVar2;
  }
  iStack_200 = 0;
  piStack_180 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1c4,*(int *)(iStack_18c + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
  puStack_1f8 = (undefined4 *)PTR_DAT_0127d168;
  puStack_1fc = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    piStack_180 = (int *)0x7;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1c4,*puStack_1f8);
    iVar3 = iStack_200;
    if (iVar5 != 1) break;
    piStack_180 = (int *)0x8;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1c4,*puStack_1fc);
    if (iVar3 != 0) {
      piStack_180 = (int *)0x5;
      func_0x00e97d5c(&uStack_19c,7);
      piStack_180 = (int *)0x6;
      (*(code *)*puStack_198)(uStack_19c);
    }
  }
  puVar2 = (undefined4 *)0xab;
  piVar20 = (int *)0xffffffff;
  uStack_1f4 = uStack_1c4;
  uStack_1ec = uStack_1bc;
  piStack_180 = (int *)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar26 = iVar5 < 0;
  cVar25 = '\0';
  uVar24 = 1;
  if (iVar5 == 0) goto LAB_0009ab3e;
  piStack_180 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar16 = (code *)*puStack_190;
  uVar4 = uStack_194;
  do {
    piStack_180 = piVar20;
    (*pcVar16)(uVar4);
    bVar27 = puVar2 == (undefined4 *)0xab;
    iVar5 = (int)puVar2 + -0xab;
    if (!bVar27) {
      iVar5 = iVar3;
    }
    uVar24 = bVar27 || iVar3 == 0;
    cVar26 = iVar5 < 0;
    cVar25 = bVar27 && SBORROW4((int)puVar2,0xab);
    if (bVar27 || iVar3 == 0) {
      if (*(int *)(iStack_18c + 0x88) != 0) {
        piStack_180 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_194,0x17);
        piStack_180 = (int *)0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      piStack_180 = (int *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      piStack_180 = (int *)iVar3;
      func_0x00e899f0();
      piStack_180 = (int *)0xffffffff;
      func_0x00085808(0);
      piStack_180 = (int *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      piStack_180 = piVar20;
      func_0x00e899f0();
    }
    iVar5 = 0;
    piStack_180 = (int *)0xffffffff;
    uVar4 = func_0x00085808(iVar3);
    pcVar16 = extraout_r2;
  } while (!(bool)uVar24 && cVar26 == cVar25);
  piVar6 = (int *)(iVar3 * 0x200);
  uStack_26c = 0;
  iStack_270 = 0;
  piVar11 = piVar6;
  if (piVar6[0x12] != 0) {
    func_0x00e97d5c(&uStack_268,6,piVar6[0x12],extraout_r3_00 << 4);
    (*(code *)*puStack_264)(uStack_268);
    if (piVar6[0x22] != 0) {
      func_0x00e97d5c(&uStack_268,0x17);
      (*(code *)*puStack_264)(uStack_268);
      iVar3 = piVar6[0x12];
      if (iVar3 != 0) {
        aiStack_288[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                   *(undefined4 *)(iVar3 + 0x54));
        if (piVar6[0x12] != 0) {
          piVar12 = piVar6 + 0x15;
          uVar4 = UnityEngine.Rect::get_x(piVar12,0);
          unaff_d8 = CONCAT44(uVar4,uVar4);
          uVar4 = UnityEngine.Rect::get_width(piVar12,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          uVar4 = UnityEngine.Rect::get_y(piVar12,0);
          in_q6._4_4_ = uVar4;
          in_q6._0_4_ = uVar4;
          uVar4 = UnityEngine.Rect::get_height(piVar12,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar4,uVar4),0x3f0000003f000000,2,0x20);
          piVar20 = piVar12;
          if (piVar6[0x21] != 0) {
            func_0x00e97d5c(&uStack_268,0x14);
            puStack_274 = (undefined4 *)(*(code *)*puStack_264)(uStack_268);
            if (0 < (int)puStack_274) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar31._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar31._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_268;
              unaff_d9 = 0x3f0000003f000000;
              auVar31._12_4_ = in_q6._12_4_;
              auVar31._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar31._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_274,puStack_274),0,0,0,0x20);
              iVar3 = 0;
              do {
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_270;
                if (piVar6[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                iVar5 = (*(code *)*puStack_264)(uStack_268,iVar3);
                iVar7 = piVar6[0x12];
                if (iVar7 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar7 + 0x70));
                aiStack_288[2] = 0;
                uVar4 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar7 + 0x58),*(undefined4 *)(iVar7 + 0x50),
                                   *(undefined4 *)(iVar7 + 0x54));
                uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,piVar6[0x1d]),0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,unaff_d11,2,0x20);
                uVar32 = FloatVectorAdd(unaff_d8,uVar32,2);
                uVar32 = FloatVectorSub(uVar32,CONCAT44(uVar4,uVar4),2,0x20);
                uVar34 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar32,uVar34,2);
                fVar8 = (float)UnityEngine.Rect::get_x(piVar12,0);
                uVar32 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar8 <= (float)uVar32) {
                  unaff_r10 = (int *)piVar6[0x1d];
                  uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                  piVar11 = piVar12;
                  piVar20 = piVar6;
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar32 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar35 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar34 = FloatVectorAdd(unaff_d15,uVar32,2);
                  uVar32 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar35,2);
                  if ((float)uVar32 < (float)uVar34) {
                    piVar20 = (int *)piVar6[0x1d];
                    uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                    piVar11 = piVar6;
                    unaff_r10 = piVar12;
                    if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                    uVar32 = FixedToFP(CONCAT44(piVar20,piVar20),0,0,0,0x20);
                    uVar35 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                    uVar34 = FloatVectorAdd(unaff_d15,uVar32,2);
                    uVar35 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar35,2);
                    uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                    uVar32 = CONCAT44(extraout_s1_04,piVar6[0x1d]);
                    uVar35 = FloatVectorSub(uVar34,uVar35,2,0x20);
                    uVar34 = FixedToFP(uVar32,0,0,0,0x20);
                    uVar34 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar34,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar35,uVar34,2);
                  }
                  uVar4 = (undefined4)((ulonglong)uVar32 >> 0x20);
                }
                else {
                  uVar4 = UnityEngine.Rect::get_x(piVar12,0);
                  if (piVar6[0x12] == 0) goto LAB_0009ae5e;
                  uVar32 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(piVar6[0x12] + 0x70)),2,0x20);
                  uVar9 = UnityEngine.Rect::get_x(piVar12,0);
                  uVar34 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar32,2);
                  uVar32 = FloatVectorSub(CONCAT44(uVar9,uVar9),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar34,uVar32,2,0x20);
                  uVar4 = extraout_s1_01;
                }
                uVar32 = FixedToFP(CONCAT44(uVar4,piVar6[0x1d]),0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar32,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar8 = (float)UnityEngine.Rect::get_width(piVar12,0);
                uVar32 = FloatVectorAbsolute(unaff_d11,4);
                uVar34 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,(float)uVar32 / fVar8),2,
                                        0x20);
                uVar35 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),piVar6[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar34,2,0x20);
                uVar32 = FixedToFP(CONCAT44(extraout_s5,piVar6[0x1e]),0,0,0,0x20);
                uVar34 = FloatVectorMult(uVar35,unaff_d15,2,0x20);
                uVar32 = FloatVectorMult(uVar32,unaff_d15,2,0x20);
                uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar34 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                uVar32 = FloatVectorSub(unaff_d14,uVar35,2,0x20);
                uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
                uVar4 = UnityEngine.Vector2::_ctor(&iStack_270,(int)uVar32,(int)uVar34,0);
                aiStack_288[2] = (int)unaff_d15;
                uVar4 = UpdatePropsPanel(uVar4,piVar6,iVar5,iStack_270,uStack_26c);
                piVar11 = piVar6;
                piVar20 = piVar12;
                unaff_r10 = &iStack_270;
                if (iVar5 == 0) goto LAB_0009ae5e;
                *(int *)(iVar5 + 0x40) = (int)unaff_d15;
                Sort(uVar4,piVar6,iVar5);
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)puStack_274);
            }
            return puStack_274;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar10 = (int *)*piVar11;
  piVar17 = (int *)piVar11[1];
  piVar6 = (int *)piVar11[2];
  aiStack_288[0] = piVar11[4];
  piStack_294 = piVar11 + 5;
  iStack_28c = piVar11[3] + -0x4c;
  aiStack_288[1] = 0x9ae63;
  piVar12 = (int *)&uStack_2c0;
  uStack_2c0 = in_q6._0_8_;
  uStack_2b8 = in_q6._8_8_;
  piVar11 = piVar10;
  if (extraout_r1 != (int *)0x0) {
    piVar11 = (int *)extraout_r1[0xf];
  }
  piStack_3b0 = piVar10;
  piStack_3ac = extraout_r1;
  uStack_2e0 = unaff_d8;
  uStack_2d8 = unaff_d9;
  uStack_2d0 = unaff_d10;
  uStack_2c8 = unaff_d11;
  uStack_2b0 = unaff_d14;
  uStack_2a8 = unaff_d15;
  iStack_2a0 = iVar5;
  piStack_29c = unaff_r10;
  puStack_298 = unaff_r11;
  piStack_290 = piVar20;
  if ((extraout_r1 != (int *)0x0 && piVar11 != (int *)0x0) &&
     (piVar12 = (int *)UIDragGrid::GetElements(piVar11,0), piStack_3b4 = piVar12,
     piVar12 != (int *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_288[2]);
    piVar20 = (int *)0x0;
    uStack_3a0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3a8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_390 = CONCAT44(piVar6,piVar6);
    uStack_398 = CONCAT44(piVar17,piVar17);
    uVar32 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar32 = FPToFixed(uVar32,0,0,3,0x20);
    uStack_3c0 = FixedToFP(uVar32,0,0,0,0x20);
    while( true ) {
      piVar12 = piStack_3b4;
      func_0x00e97d5c(&iStack_2e8,0x14,piStack_3b4);
      puVar2 = (undefined4 *)(*(code *)*puStack_2e4)(iStack_2e8);
      if ((int)puVar2 <= (int)piVar20) {
        return puVar2;
      }
      func_0x00e97d5c(&iStack_2e8,0x1f,piVar12);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_2e4)(iStack_2e8,piVar20);
      piVar6 = &iStack_2e8;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar32 = FixedToFP(CONCAT44(extraout_s1_05,piVar10[0x19]),0,0,0,0x20);
      iVar5 = piVar10[0x1b];
      uVar32 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      iVar7 = piVar10[0x1c];
      piVar17 = (int *)unaff_r11[5];
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      uVar34 = FixedToFP(CONCAT44(extraout_s3,piVar10[0x1a]),0,0,0,0x20);
      iVar3 = (3 - (int)piVar20 / 3) * piVar10[0x20];
      piVar12 = (int *)((int)piVar20 % 3 + 1);
      uVar35 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      uVar36 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar34 = FixedToFP(uVar32,0,0,0,0x20);
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      uVar33 = FixedToFP(CONCAT44((int)piVar12 * piVar10[0x1f],(int)piVar12 * piVar10[0x1f]),0,0,0,
                         0x20);
      uVar36 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      piVar11 = (int *)uVar34;
      unaff_d10 = FixedToFP(uVar35,0,0,0,0x20);
      uVar34 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      iVar3 = ((int)piVar20 % 3) * (int)uVar32;
      uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar32 = FloatVectorAdd(uStack_398,uVar32,2);
      uVar32 = FloatVectorAdd(uVar32,uVar34,2);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar32,0,0,0,0x20);
      iVar3 = (int)uVar35 * (2 - (int)piVar20 / 3);
      piVar30 = (int *)unaff_d11;
      piStack_37c = (int *)unaff_r11[3];
      uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      iStack_374 = unaff_r11[4];
      piStack_384 = (int *)unaff_r11[2];
      uVar32 = FloatVectorAdd(uStack_390,uVar32,2);
      iStack_378 = unaff_r11[0xb];
      uStack_3dc = 0;
      uVar32 = FloatVectorAdd(uVar32,uVar36,2);
      uStack_2f8 = in_q6._0_8_;
      uStack_2f0 = in_q6._8_8_;
      iVar3 = (int)unaff_d10;
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar32,0,0,0,0x20);
      piVar10 = (int *)unaff_d9;
      piStack_3e0 = (int *)iVar3;
      piStack_380 = piVar20;
      UnityEngine.Rect::_ctor(piVar11,&uStack_2f8,piVar30,piVar10,piVar11);
      uVar32 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar7),0,0,0,0x20);
      uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar5),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      piVar20 = piVar11;
      piVar6 = piVar30;
      if (piVar17 == (int *)0x0) break;
      piVar12 = (int *)0x0;
      piStack_3e0 = (int *)uStack_2f0._4_4_;
      piVar23 = (int *)0x0;
      uStack_3dc = 0;
      piStack_388 = piVar17;
      uVar4 = UIImage::set_Rect(piVar17,(undefined4)uStack_2f8,uStack_2f8._4_4_,
                                (undefined4)uStack_2f0);
      uStack_3dc = 0;
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      piStack_3e0 = (int *)iVar3;
      UnityEngine.Rect::_ctor(uVar4,&uStack_308,piVar30,piVar10,piVar11);
      piVar17 = piVar23;
      if (piStack_384 == (int *)0x0) break;
      piVar12 = uStack_300._4_4_;
      piStack_3e0 = uStack_300._4_4_;
      uStack_3dc = 0;
      uVar4 = UIControl::set_Rect(piStack_384,(undefined4)uStack_308,uStack_308._4_4_,
                                  (undefined4)uStack_300);
      uStack_3dc = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      piStack_3e0 = (int *)iVar3;
      UnityEngine.Rect::_ctor(uVar4,&uStack_318,piVar30,piVar10,piVar11);
      if (iStack_374 == 0) break;
      piVar12 = uStack_310._4_4_;
      piStack_3e0 = uStack_310._4_4_;
      uStack_3dc = 0;
      UIImage::set_Rect(iStack_374,(undefined4)uStack_318,uStack_318._4_4_,(undefined4)uStack_310);
      uVar32 = FloatVectorSub(unaff_d11,uStack_3a8,2,0x20);
      uVar34 = FloatVectorSub(unaff_d9,uStack_3a0,2,0x20);
      uStack_3dc = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      piStack_3e0 = (int *)iVar3;
      UnityEngine.Rect::_ctor((int)uVar32,&uStack_328,(int)uVar32,(int)uVar34,piVar11);
      if (iStack_378 == 0) break;
      piVar12 = uStack_320._4_4_;
      piStack_3e0 = uStack_320._4_4_;
      uVar4 = UINumeric::set_Rect(iStack_378,(undefined4)uStack_328,uStack_328._4_4_,
                                  (undefined4)uStack_320);
      uStack_3dc = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      piStack_3e0 = (int *)iVar3;
      piStack_384 = piVar10;
      UnityEngine.Rect::_ctor(uVar4,&uStack_338,piVar30,piVar10,piVar11);
      piVar23 = piStack_37c;
      piVar17 = piVar30;
      piVar10 = piVar11;
      if (piStack_37c == (int *)0x0) break;
      piStack_3e0 = (int *)uStack_330._4_4_;
      uStack_3dc = 0;
      UIImage::set_Rect(piStack_37c,(undefined4)uStack_338,uStack_338._4_4_,(undefined4)uStack_330);
      piVar12 = unaff_r11 + 7;
      uVar4 = UnityEngine.Rect::get_width(piVar12,0);
      unaff_d9 = CONCAT44(uVar4,uVar4);
      uVar4 = UnityEngine.Rect::get_height(piVar12,0);
      uVar32 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44(uVar4,uVar4),unaff_d8,2,0x20);
      uStack_33c = 0;
      uStack_340 = 0;
      UnityEngine.Vector2::_ctor(&uStack_340,(int)uVar32,(int)uVar34,0);
      UIImage::SetSize(piVar23,uStack_340,uStack_33c,0);
      piVar6 = piStack_3ac;
      piVar20 = piVar23;
      if ((piStack_3ac[0xf] == 0) ||
         (iVar5 = *(int *)(piStack_3ac[0xf] + 0x54), piVar20 = piVar30, iVar5 == 0)) break;
      piVar17 = (int *)UIControl::get_Id(iVar5,0);
      piVar10 = piStack_3b0;
      if (piStack_380 == piVar17) {
        piVar17 = piVar11;
        if (piVar6[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_3dc = 0;
        uStack_350 = in_q6._0_8_;
        uStack_348 = in_q6._8_8_;
        piStack_3e0 = (int *)iVar3;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_350,piVar30,piStack_384,piVar11);
        if (piVar12 == (int *)0x0) break;
        piStack_3e0 = (int *)uStack_348._4_4_;
        uStack_3dc = 0;
        UIImage::set_Rect(piVar12,(undefined4)uStack_350,uStack_350._4_4_,(undefined4)uStack_348);
        if (piVar6[0xf] == 0) break;
        piVar12 = *(int **)(piVar6[0xf] + 0x54);
        uStack_354 = 0;
        uStack_358 = 0;
        UnityEngine.Vector2::_ctor(&uStack_358,piVar11,iVar3,0);
        if (piVar12 == (int *)0x0) break;
        UIImage::SetSize(piVar12,uStack_358,uStack_354,0);
        if (piVar6[0xf] == 0) break;
        iVar5 = *(int *)(piVar6[0xf] + 0x54);
        piVar6 = (int *)0x0;
        if (iVar5 == 0) break;
        piStack_3e0 = (int *)piVar10[0x18];
        uStack_3dc = 0;
        UIControlVisible::SetClip(iVar5,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      }
      uVar28 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_35c = 0;
      uVar29 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_360 = 0;
      UnityEngine.Vector2::_ctor(&uStack_360,piVar11,iVar3,0);
      piVar17 = piStack_388;
      UIImage::SetSize(piStack_388,uStack_360,uStack_35c,0);
      uVar32 = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
      uVar34 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
      uStack_364 = 0;
      uStack_368 = 0;
      UnityEngine.Vector2::_ctor(&uStack_368,(int)uVar32,(int)uVar34,0);
      iVar5 = iStack_374;
      UIImage::SetSize(iStack_374,uStack_368,uStack_364,0);
      uStack_36c = 0;
      uStack_370 = 0;
      UnityEngine.Vector2::_ctor(&uStack_370,(int)uStack_3c0,(int)uStack_3c0,0);
      iVar3 = iStack_378;
      piStack_3e0 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_378,0,uStack_370,uStack_36c);
      piStack_3e0 = (int *)piVar10[0x18];
      uStack_3dc = 0;
      UIControlVisible::SetClip(piVar17,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_3e0 = (int *)piVar10[0x18];
      uStack_3dc = 0;
      UIControlVisible::SetClip(iVar5,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_3e0 = (int *)piVar10[0x18];
      uStack_3dc = 0;
      UIControlVisible::SetClip(piStack_37c,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piStack_3e0 = (int *)piVar10[0x18];
      uStack_3dc = 0;
      UIControlVisible::SetClip(iVar3,piVar10[0x15],piVar10[0x16],piVar10[0x17]);
      piVar20 = (int *)((int)piStack_380 + 1);
    }
  }
  uVar32 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar32 >> 0x20);
  iVar3 = (int)uVar32;
  uStack_3e4 = 0x9b31d;
  uStack_408 = unaff_d8;
  piStack_400 = piVar17;
  piStack_3fc = piVar10;
  puStack_3f8 = unaff_r11;
  piStack_3f4 = piVar12;
  piStack_3f0 = piVar20;
  piStack_3ec = piVar6;
  piStack_3e8 = aiStack_288;
  if (*(int *)(iVar3 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_410,0x14);
    iVar7 = (*(code *)*puStack_40c)(uStack_410);
    if (iVar7 == 0) {
      if (*(int *)(iVar3 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_410,0x16);
        (*(code *)*puStack_40c)(uStack_410,iVar5);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar7 = extraout_r2_00;
      if (iVar5 != 0) {
        iVar7 = *(int *)(iVar3 + 0x88);
      }
      if (iVar5 != 0 && iVar7 != 0) {
        fVar8 = *(float *)(iVar5 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar8);
        func_0x00e97d5c(&uStack_410,0x14);
        piVar12 = (int *)(*(code *)*puStack_40c)(uStack_410);
        if (*(int *)(iVar3 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_410,0x1f);
          iVar13 = (*(code *)*puStack_40c)(uStack_410,0);
          iVar7 = extraout_r2_01;
          if (iVar13 != 0) {
            iVar7 = *(int *)(iVar3 + 0x88);
          }
          if (iVar13 != 0 && iVar7 != 0) {
            if (fVar8 <= *(float *)(iVar13 + 0x40)) {
              func_0x00e97d5c(&uStack_410,0x1d);
              piVar12 = (int *)0x0;
              pcVar16 = (code *)*puStack_40c;
              goto LAB_0009b47e;
            }
            piVar17 = (int *)((int)piVar12 + -1);
            func_0x00e97d5c(&uStack_410,0x1f);
            iVar7 = (*(code *)*puStack_40c)(uStack_410,piVar17);
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x40) <= fVar8) {
                if (*(int *)(iVar3 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_410,0x1d);
                  pcVar16 = (code *)*puStack_40c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar17 < 2) {
                  piVar12 = (int *)0x0;
                }
                else {
                  piVar20 = (int *)0x0;
                  piVar6 = piVar17;
                  do {
                    if (*(int *)(iVar3 + 0x88) == 0) goto LAB_0009b490;
                    piVar12 = (int *)((int)piVar17 / 2);
                    func_0x00e97d5c(&uStack_410,0x1f);
                    iVar7 = (*(code *)*puStack_40c)(uStack_410,piVar12);
                    if (iVar7 == 0) goto LAB_0009b490;
                    if (fVar8 == *(float *)(iVar7 + 0x40)) break;
                    if (NAN(fVar8) || NAN(*(float *)(iVar7 + 0x40))) {
                      piVar6 = piVar12;
                    }
                    else {
                      piVar20 = piVar12;
                    }
                    piVar12 = piVar20;
                    piVar17 = (int *)((int)piVar12 + (int)piVar6);
                    piVar20 = piVar12;
                  } while (1 < (int)piVar6 - (int)piVar12);
                }
                if (*(int *)(iVar3 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_410,0x1d);
                  piVar12 = (int *)((int)piVar12 + 1);
                  pcVar16 = (code *)*puStack_40c;
LAB_0009b47e:
                  (*pcVar16)(uStack_410,piVar12,iVar5);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar32 = func_0x00e899f0();
  uStack_4d8 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iStack_414 = 0x9b495;
  pppiStack_484 = &ppiStack_418;
  uStack_450 = in_q6._0_8_;
  uStack_448 = in_q6._8_8_;
  puStack_47c = auStack_4e0;
  uVar4 = 0x141c7b8;
  iStack_488 = iRam0009b6d0 + 0x9b4ce;
  uVar22 = (uint)bRam0141c7b8;
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  iStack_480 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_470 = unaff_d8;
  uStack_468 = unaff_d9;
  uStack_460 = unaff_d10;
  uStack_458 = unaff_d11;
  uStack_440 = unaff_d14;
  uStack_438 = unaff_d15;
  piStack_430 = piVar17;
  iStack_42c = iVar5;
  iStack_428 = iVar3;
  piStack_424 = piVar12;
  piStack_420 = piVar20;
  piStack_41c = piVar6;
  ppiStack_418 = &piStack_3e8;
  func_0x00e0bfbc(auStack_4a4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_4a0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    uStack_4a0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_4a0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    uStack_4a0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    uStack_4a0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7b8 = 1;
  }
  uStack_4b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4bc = 0;
  iVar7 = *(int *)((int)uVar32 + 0x84);
  if (iVar7 == 0) {
    uStack_4a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_4bc,iVar7,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_4d0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4d4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4a0 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4bc,*puStack_4d0);
      if (iVar7 != 1) break;
      uStack_4a0 = 4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4bc,*puStack_4d4);
      if (iVar7 == 0) {
        uStack_4a0 = 1;
        iVar7 = func_0x00e899f0();
      }
      uStack_4a0 = 2;
      UIControl::set_Enable(iVar7,uStack_4d8,0);
    }
    piVar17 = (int *)0x0;
    uVar4 = 1;
    uVar22 = 0xffffffff;
    uStack_4cc = uStack_4bc;
    uStack_4c8 = uStack_4b8;
    uStack_4c4 = uStack_4b4;
    uStack_4c0 = uStack_4b0;
    uStack_4a0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      uStack_4a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4a0 = 0xffffffff;
      (*(code *)*puStack_4a8)(uStack_4ac);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_4a4);
      return puVar2;
    }
  }
  uStack_4a0 = uVar22;
  func_0x00e899f0();
  uStack_4a0 = 0xffffffff;
  func_0x00085808(piVar17);
  uStack_4a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_578 = iStack_414 << 8;
  uStack_4e4 = 0x9b6d1;
  uStack_4e8 = (undefined4)uStack_408;
  puStack_4ec = puStack_40c;
  uStack_4f4 = uStack_410;
  puStack_554 = &uStack_4e8;
  uStack_520 = in_q6._0_8_;
  uStack_518 = in_q6._8_8_;
  puStack_54c = (undefined1 *)&puStack_5b0;
  uVar9 = 0x141c7bc;
  piVar20 = (int *)(uint)bRam0141c7bc;
  iStack_558 = iRam0009b960 + 0x9b712;
  puStack_55c = PTR____gxx_personality_sj0_0127c070;
  iStack_550 = (uRam0009b964 | 1) + 0x9b724;
  uStack_540 = unaff_d8;
  uStack_538 = unaff_d9;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_510 = unaff_d14;
  uStack_508 = unaff_d15;
  piStack_500 = piVar17;
  iStack_4fc = iVar5;
  iStack_4f8 = iVar3;
  uStack_4f0 = uVar4;
  func_0x00e0bfbc(auStack_574);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)0xffffffff;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7bc = 1;
  }
  uStack_58c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_584 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_590 = (undefined4 *)0x0;
  puVar2 = puStack_40c;
  if (*(int *)(iStack_578 + 0x84) == 0) {
LAB_0009b934:
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_570 = puVar2;
    func_0x00e899f0();
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar17);
  }
  else {
    puStack_570 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_590,*(int *)(iStack_578 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_5a4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5a8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_570 = (undefined4 *)0x3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_590,*puStack_5a4);
      if (iVar7 != 1) break;
      puStack_570 = (undefined4 *)0x4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_590,*puStack_5a8);
      if (iVar7 == 0) {
        puStack_570 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_570 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar17 = (int *)0x0;
    piVar20 = (int *)0x1;
    puVar2 = (undefined4 *)0xffffffff;
    puStack_5a0 = puStack_590;
    uStack_59c = uStack_58c;
    uStack_598 = uStack_588;
    uStack_594 = uStack_584;
    puStack_570 = (undefined4 *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 == 0) goto LAB_0009b93e;
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_580,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_570 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_57c)(uStack_580);
    uVar9 = 1;
    if (*(int *)(iStack_578 + 0x88) == 0) goto LAB_0009b934;
    uVar9 = 0xffffffff;
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_580,0x17);
    puStack_570 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_57c)(uStack_580);
    if (*(int *)(iStack_578 + 0x84) != 0) {
      puStack_570 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_580,0x17);
      puStack_570 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_57c)(uStack_580);
      puStack_570 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_578);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_574);
      return puVar2;
    }
  }
  puStack_570 = (undefined4 *)uVar9;
  func_0x00e899f0();
  puStack_570 = (undefined4 *)0xffffffff;
  iStack_66c = func_0x00e0bfa0();
  puVar14 = puStack_5a0;
  iVar7 = *piVar20;
  iStack_5c0 = piVar20[2];
  aiStack_5b8[0] = piVar20[3];
  puVar18 = (undefined4 *)(piVar20[1] << 4);
  iStack_5c4 = piVar20[1] << 8;
  aiStack_5b8[1] = 0x9b961;
  piStack_648 = aiStack_5b8;
  uStack_5f0 = in_q6._0_8_;
  uStack_5e8 = in_q6._8_8_;
  puStack_640 = (undefined1 *)&puStack_750;
  iStack_614 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_618 = puStack_5a0;
  puStack_61c = puStack_5a4;
  puStack_628 = puStack_5b0;
  puStack_624 = puStack_5ac;
  puStack_620 = puStack_5a8;
  puVar21 = (undefined4 *)0x141c7c0;
  iStack_64c = iRam0009c1a0 + 0x9ba0e;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_650 = PTR____gxx_personality_sj0_0127c070;
  iStack_644 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_634 = iVar7;
  puStack_630 = extraout_r2_02;
  puStack_62c = puVar18;
  uStack_610 = unaff_d8;
  uStack_608 = unaff_d9;
  uStack_600 = unaff_d10;
  uStack_5f8 = unaff_d11;
  uStack_5e0 = unaff_d14;
  uStack_5d8 = unaff_d15;
  piStack_5d0 = piVar17;
  iStack_5cc = iVar5;
  iStack_5c8 = iVar3;
  puStack_5bc = puVar2;
  func_0x00e0bfbc(auStack_668);
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar4;
    pcStack_664 = (code *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pcStack_664 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
    pcStack_664 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
    pcStack_664 = (code *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar4;
    bRam0141c7c0 = 1;
  }
  uStack_6c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_698 = 0;
  uStack_69c = 0;
  uStack_6ac = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6b8 = uStack_6c8;
  uStack_6b4 = uStack_6c4;
  uStack_6b0 = uStack_6c0;
  uStack_6a8 = uStack_6c8;
  uStack_6a4 = uStack_6c4;
  uStack_6a0 = uStack_6c0;
  if (puVar14 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_674,4,iStack_66c);
    pcVar16 = *(code **)pcStack_670;
    pcStack_664 = (code *)0xffffffff;
    iVar3 = (*pcVar16)(uStack_674,extraout_r2_02,puVar18);
    if (iVar3 == 1) {
      *(int *)(iStack_66c + 0x3c) = iVar7;
      *(undefined4 **)(iStack_66c + 0x40) = extraout_r2_02;
      *(undefined4 **)(iStack_66c + 0x44) = puVar18;
    }
  }
  else {
    if (iVar7 != *(int *)(iStack_66c + 0x3c)) {
      puVar14 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar14 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_66c + 0x8c) = 0;
      *(undefined4 *)(iStack_66c + 0x3c) = 0xffffffff;
      uStack_6d8 = 0;
      uStack_6dc = 0;
      pcStack_664 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_6dc,0,0,0);
      *(undefined4 *)(iStack_66c + 0x40) = uStack_6dc;
      *(undefined4 *)(iStack_66c + 0x44) = uStack_6d8;
    }
    else if ((puVar14 == (undefined4 *)0x1) && (*(char *)(iStack_66c + 0x8c) == '\0')) {
      puVar14 = (undefined4 *)0xffffffff;
      pcStack_664 = (code *)0xffffffff;
      puStack_748 = (undefined4 *)0x0;
      puStack_750 = extraout_r2_02;
      puStack_74c = puVar18;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_6d4,0,*(undefined4 *)(iStack_66c + 0x40),*(undefined4 *)(iStack_66c + 0x44)
                );
      uStack_698 = uStack_6d0;
      uStack_69c = uStack_6d4;
      pcStack_664 = (code *)0xffffffff;
      fVar8 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_69c,0);
      if (_UNK_0009bf10 < fVar8) {
        uVar32 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,uStack_69c),4);
        uVar34 = FloatVectorAbsolute(CONCAT44(fVar8,uStack_698),4);
        if ((float)uVar32 <= (float)uVar34) {
          uVar24 = 2;
        }
        else {
          uVar24 = 1;
        }
        *(undefined1 *)(iStack_66c + 0x8c) = uVar24;
      }
    }
  }
  cVar26 = *(char *)(iStack_66c + 0x8c);
  if (cVar26 == '\x02') {
    if (*(int *)(iStack_66c + 0x84) != 0) {
      pcStack_664 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6cc,*(int *)(iStack_66c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_724 = (undefined4 *)PTR_DAT_0127d168;
      puStack_728 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_664 = (code *)0x16;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6cc,*puStack_724);
          if (iVar3 != 1) goto LAB_0009c12c;
          pcStack_664 = (code *)0x17;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6cc,*puStack_728);
          if (iVar3 == 0) {
            pcStack_664 = (code *)0x12;
            func_0x00e899f0();
            iVar3 = extraout_r2_03;
          }
          pcStack_664 = (code *)0x13;
          iStack_720 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        pcStack_664 = (code *)0x14;
        func_0x00e97d5c(&uStack_67c,8,iStack_720);
        puVar18 = puStack_628;
        pcStack_664 = (code *)0x15;
        puStack_750 = puStack_628;
        puStack_74c = puStack_624;
        puStack_748 = puStack_620;
        puStack_744 = puStack_61c;
        puStack_740 = puStack_618;
        pcStack_73c = pcStack_678;
        iVar3 = (**(code **)pcStack_678)(uStack_67c,iStack_634,puStack_630,puStack_62c);
      } while (iVar3 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_664 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar2 = extraout_r2_02;
LAB_0009c176:
    pcStack_664 = (code *)puVar2;
    func_0x00e899f0();
    pcStack_664 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_664 = (code *)puVar21;
    func_0x00e899f0();
    pcStack_664 = (code *)0xffffffff;
    func_0x00085808(puVar2);
  }
  else {
    if (cVar26 != '\x01') {
      if (cVar26 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_664 = (code *)0xffffffff;
          puStack_750 = puStack_628;
          puStack_74c = puStack_624;
          puStack_748 = puStack_620;
          puStack_744 = puStack_61c;
          puStack_740 = puStack_618;
          puVar14 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_66c,iStack_634,puStack_630,puStack_62c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_668);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_614) {
              return puVar14;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            puVar14 = (undefined4 *)0x0;
LAB_0009c060:
            puVar2 = (undefined4 *)0x0;
            puVar21 = (undefined4 *)0xffffffff;
            uStack_71c = uStack_6cc;
            uStack_718 = uStack_6c8;
            uStack_714 = uStack_6c4;
            uStack_710 = uStack_6c0;
            pcStack_664 = (code *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar3 == 0) goto LAB_0009c188;
            pcStack_664 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_664 = (code *)0xffffffff;
            (**(code **)pcStack_670)(uStack_674);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_66c + 0x48) == 0) goto LAB_0009c16c;
      puVar2 = (undefined4 *)0xffffffff;
      pcStack_664 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_674,8);
      puVar18 = puStack_618;
      puVar21 = puStack_624;
      puVar14 = puStack_628;
      pcVar16 = pcStack_670;
      pcStack_664 = (code *)0xffffffff;
      puStack_750 = puStack_628;
      puStack_74c = puStack_624;
      puStack_748 = puStack_620;
      puStack_744 = puStack_61c;
      puStack_740 = puStack_618;
      pcStack_73c = pcStack_670;
      (**(code **)pcStack_670)(uStack_674,iStack_634,puStack_630,puStack_62c);
      if (*(int *)(iStack_66c + 0x84) == 0) goto LAB_0009c176;
      pcStack_664 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ac,*(int *)(iStack_66c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_724 = (undefined4 *)PTR_DAT_0127d168;
      puStack_728 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_664 = (code *)0x5;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ac,*puStack_724);
          if (iVar3 != 1) {
            pcVar16 = (code *)0x174;
            puVar14 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_664 = (code *)0x6;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6ac,*puStack_728);
          if (iVar3 == 0) {
            pcStack_664 = (code *)0x1;
            func_0x00e899f0();
            iVar3 = extraout_r2_04;
          }
          pcStack_664 = (code *)0x2;
          iStack_720 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        pcStack_664 = (code *)0x3;
        func_0x00e97d5c(&uStack_694,8,iStack_720);
        puVar18 = puStack_628;
        pcStack_664 = (code *)0x4;
        puStack_750 = puStack_628;
        puStack_74c = puStack_624;
        puStack_748 = puStack_620;
        puStack_744 = puStack_61c;
        puStack_740 = puStack_618;
        pcStack_73c = pcStack_690;
        iVar3 = (**(code **)pcStack_690)(uStack_694,iStack_634,puStack_630,puStack_62c);
      } while (iVar3 == 0);
      puVar14 = (undefined4 *)0x1;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      puVar2 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0xffffffff;
      uStack_6ec = uStack_6ac;
      uStack_6e8 = uStack_6a8;
      uStack_6e4 = uStack_6a4;
      uStack_6e0 = uStack_6a0;
      pcStack_664 = (code *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar3 != 0) {
        pcStack_664 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_664 = (code *)0xffffffff;
        (**(code **)pcStack_670)(uStack_674);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) {
          puVar14 = (undefined4 *)(uint)(puVar14 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_66c + 0x48) == 0) goto LAB_0009c16c;
    puVar2 = (undefined4 *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_674,8);
    puVar18 = puStack_618;
    puVar21 = puStack_624;
    puVar14 = puStack_628;
    pcVar16 = pcStack_670;
    pcStack_664 = (code *)0xffffffff;
    puStack_750 = puStack_628;
    puStack_74c = puStack_624;
    puStack_748 = puStack_620;
    puStack_744 = puStack_61c;
    puStack_740 = puStack_618;
    pcStack_73c = pcStack_670;
    (**(code **)pcStack_670)(uStack_674,iStack_634,puStack_630,puStack_62c);
    if (*(int *)(iStack_66c + 0x84) == 0) goto LAB_0009c176;
    puVar14 = &uStack_6fc;
    pcStack_664 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar14,*(int *)(iStack_66c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_6bc = uStack_6fc;
    uStack_6b8 = uStack_6f8;
    uStack_6b4 = uStack_6f4;
    uStack_6b0 = uStack_6f0;
    puStack_728 = (undefined4 *)PTR_DAT_0127d168;
    puStack_72c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_664 = (code *)0x10;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6bc,*puStack_728);
      if (iVar3 != 1) break;
      pcStack_664 = (code *)0x11;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_6bc,*puStack_72c);
      if (iVar3 == 0) {
        pcStack_664 = (code *)0x7;
        iVar3 = func_0x00e899f0();
      }
      iVar3 = *(int *)(iVar3 + 0x3c);
      if (iVar3 == 0) {
        pcStack_664 = (code *)0x8;
        iVar3 = func_0x00e899f0();
      }
      pcStack_664 = (code *)0x9;
      puStack_724 = (undefined4 *)UIDragGrid::GetElements(iVar3,0);
      if (puStack_724 == (undefined4 *)0x0) {
        pcStack_664 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_720 = 0;
      }
      while( true ) {
        pcStack_664 = (code *)0xe;
        func_0x00e97d5c(&uStack_684,0x14,puStack_724);
        pcStack_664 = (code *)0xf;
        iVar3 = (*(code *)*puStack_680)(uStack_684);
        if (iVar3 <= iStack_720) break;
        pcStack_664 = (code *)0xa;
        func_0x00e97d5c(&uStack_68c,0x1f,puStack_724);
        pcStack_664 = (code *)0xb;
        iVar3 = (*(code *)*puStack_688)(uStack_68c,iStack_720);
        if (iVar3 == 0) {
          pcStack_664 = (code *)0xc;
          iVar3 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar3 + 0x18) = 0;
        iStack_720 = iStack_720 + 1;
      }
    }
    puVar2 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x1;
    pcVar16 = (code *)0xffffffff;
    uStack_70c = uStack_6bc;
    uStack_708 = uStack_6b8;
    uStack_704 = uStack_6b4;
    uStack_700 = uStack_6b0;
    pcStack_664 = (code *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 != 0) {
      pcStack_664 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_664 = (code *)0xffffffff;
      (**(code **)pcStack_670)(uStack_674);
      goto LAB_0009c0c2;
    }
  }
  pcStack_664 = pcVar16;
  iVar3 = func_0x00e899f0();
  puVar15 = (undefined4 *)*extraout_r2_05;
  aiStack_758[0] = extraout_r2_05[2];
  piVar20 = extraout_r2_05 + 3;
  puVar19 = (undefined4 *)(extraout_r3_01 << 4);
  iStack_75c = extraout_r3_01 << 0x17;
  aiStack_758[1] = 0x9c1a1;
  uVar4 = 0x141c7c4;
  uVar32 = CONCAT44(puVar19,puVar19);
  uStack_77c = unaff_d8;
  uStack_774 = unaff_d10;
  puStack_76c = puVar2;
  puStack_768 = puVar18;
  puStack_764 = puVar14;
  puStack_760 = puVar21;
  if (cRam0141c7c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7c4 = '\x01';
  }
  puVar2 = puStack_750;
  uVar34 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_750);
  puVar14 = *(undefined4 **)(iVar3 + 0x48);
  if (puVar15 == puVar14) {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar3 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_784,0x14);
        uVar4 = (*(code *)*puStack_780)(uStack_784);
        uVar35 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(puVar19,(int)uVar35);
        if (*(int *)(iVar3 + 8) != 0) {
          uVar9 = func_0x00e97d9c(&uStack_784,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_788 = puStack_780;
          puStack_78c = puVar2;
          (*(code *)*puStack_780)(uVar9,uStack_784,iVar3,1,uVar4);
          SetAllEnable(iVar3,0);
          uVar32 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
          puVar2 = (undefined4 *)SetEnable(iVar3,(int)uVar32,1);
          *(int *)(iVar3 + 0x90) = (int)uVar32;
          return puVar2;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
      iVar5 = *(int *)(iVar3 + 0x90);
      func_0x00e97d9c(&uStack_784,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar5 = iVar5 * 9;
      uVar4 = 2;
      uVar35 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      pcVar16 = (code *)*puStack_780;
      puStack_788 = puStack_780;
      uVar32 = FloatVectorAdd(uVar35,uVar32,2);
      puVar19 = (undefined4 *)uVar32;
      uVar32 = FloatVectorAdd(uVar35,uVar34,2);
      puStack_78c = (undefined4 *)uVar32;
      puVar14 = puStack_78c;
    }
    else {
      switch(extraout_r2_05) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar3 + 8) == 0) {
LAB_0009c420:
          puVar2 = (undefined4 *)func_0x00e899f0();
          uStack_790 = 0x9c425;
          uStack_7d0 = in_q6._0_8_;
          uStack_7c8 = in_q6._8_8_;
          puStack_7fc = auStack_870;
          iStack_808 = iRam0009c6c4 + 0x9c45c;
          uVar22 = (uint)bRam0141c7c8;
          puStack_80c = PTR____gxx_personality_sj0_0127c070;
          iStack_800 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_804 = &piStack_794;
          uStack_7f0 = uVar34;
          uStack_7e8 = unaff_d9;
          uStack_7e0 = uVar32;
          uStack_7d8 = unaff_d11;
          uStack_7c0 = unaff_d14;
          uStack_7b8 = unaff_d15;
          iStack_7ac = iVar3;
          puStack_7a8 = puVar19;
          iStack_7a4 = iVar7;
          puStack_7a0 = puVar15;
          uStack_79c = uVar4;
          piStack_798 = piVar20;
          piStack_794 = aiStack_758;
          func_0x00e0bfbc(auStack_824);
          if (uVar22 == 0) {
            uVar22 = 0xffffffff;
            uStack_820 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar4;
            uStack_820 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar4;
            uStack_820 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar4;
            uStack_820 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar4;
            uStack_820 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar4;
            bRam0141c7c8 = 1;
          }
          uStack_838 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_834 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_830 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14 = &uStack_83c;
          uStack_83c = 0;
          piVar20 = puVar2 + 0x21;
          if (*piVar20 == 0) {
            uStack_820 = 0xffffffff;
            func_0x00e899f0();
            uStack_820 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar2 = &uStack_84c;
            uStack_820 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar2,*piVar20,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_83c = uStack_84c;
            uStack_838 = uStack_848;
            uStack_834 = uStack_844;
            uStack_830 = uStack_840;
            puStack_860 = (undefined4 *)PTR_DAT_0127d168;
            puStack_868 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_820 = 8;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_83c,*puStack_860);
              if (iVar3 != 1) break;
              uStack_820 = 9;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_83c,*puStack_868);
              if (iVar3 == 0) {
                uStack_820 = 1;
                iVar3 = func_0x00e899f0();
              }
              uVar32 = CONCAT44(*(int *)(iVar3 + 0x3c),iVar3);
              if (*(int *)(iVar3 + 0x3c) == 0) {
                uStack_820 = 2;
                uVar32 = func_0x00e899f0();
              }
              iStack_864 = (int)uVar32;
              iVar3 = *(int *)((int)((ulonglong)uVar32 >> 0x20) + 0x54);
              if (iVar3 == 0) {
                uStack_820 = 3;
                iVar3 = func_0x00e899f0();
              }
              uStack_820 = 4;
              UIControl::set_Visible(iVar3,0,0);
              iVar3 = *(int *)(iStack_864 + 0x3c);
              if (iVar3 == 0) {
                uStack_820 = 5;
                iVar3 = func_0x00e899f0();
              }
              iVar3 = *(int *)(iVar3 + 0x54);
              if (iVar3 == 0) {
                uStack_820 = 6;
                iVar3 = func_0x00e899f0();
              }
              uStack_820 = 7;
              UIControl::set_Id(iVar3,0xffffffff,0);
            }
            iVar3 = 0;
            puVar14 = (undefined4 *)0x1;
            uVar22 = 0xffffffff;
            uStack_85c = uStack_83c;
            uStack_858 = uStack_838;
            uStack_854 = uStack_834;
            uStack_850 = uStack_830;
            uStack_820 = 0xffffffff;
            iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar5 != 0) {
              uStack_820 = 0xffffffff;
              func_0x00e97d9c(&uStack_82c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_820 = 0xffffffff;
              (*(code *)*puStack_828)(uStack_82c);
              puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_824);
              return puVar2;
            }
          }
          uStack_820 = uVar22;
          func_0x00e899f0();
          uStack_820 = 0xffffffff;
          uVar32 = func_0x00085808(iVar3);
          iVar3 = (int)((ulonglong)uVar32 >> 0x20);
          piVar20 = (int *)uVar32;
          *piVar20 = (int)puVar2;
          piVar20[1] = (int)puVar14;
          piVar20[2] = (int)&piStack_794;
          iStack_87c = uVar22 << 5;
          uStack_874 = 0x9c6c3;
          puStack_884 = puVar2;
          puStack_880 = puVar14;
          ppiStack_878 = &piStack_794;
          ClearSelected();
          if (piVar20[0x24] != 0) {
            func_0x00e97d5c(&uStack_88c,0x1f);
            iVar5 = iVar3 / 9;
            iVar7 = (*(code *)*puStack_888)(uStack_88c,iVar5);
            if (iVar7 != 0) {
              iVar13 = *(int *)(iVar7 + 0x3c);
              iVar7 = 0;
              if (iVar13 != 0) {
                iVar7 = *(int *)(iVar13 + 0x54);
              }
              if ((iVar13 != 0 && iVar7 != 0) &&
                 (UIControl::set_Visible(iVar7,1,0), piVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStack_88c,0x1f);
                iVar5 = (*(code *)*puStack_888)(uStack_88c,iVar5);
                if (iVar5 != 0) {
                  iVar7 = *(int *)(iVar5 + 0x3c);
                  iVar5 = 0;
                  if (iVar7 != 0) {
                    iVar5 = *(int *)(iVar7 + 0x54);
                  }
                  if (iVar7 != 0 && iVar5 != 0) {
                    puVar2 = (undefined4 *)UIControl::set_Id(iVar5,iVar3 % 9,0);
                    return puVar2;
                  }
                }
              }
            }
          }
          puVar2 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar4 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
            cRam0141c7cc = '\x01';
          }
          uVar4 = func_0x00e919f4(uVar4);
          UIScroller::_ctor();
          puVar2[0xf] = uVar4;
          if (cRam0141c68c == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar4 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar4;
            cRam0141c68c = '\x01';
          }
          uVar4 = func_0x00e919f4(uVar4);
          System.Collections.ArrayList::_ctor(uVar4,0);
          puVar2[0xd] = uVar4;
          UIControl::_ctor(puVar2,0);
          UIControl::set_Visible(puVar2,0,0);
          *(undefined1 *)((int)puVar2 + 0x21) = 0;
          return puVar2;
        }
        iVar5 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 6;
        uVar34 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_780;
        puStack_788 = puStack_780;
        puStack_78c = puVar2;
        uVar32 = FloatVectorAdd(uVar34,uVar32,2);
        puVar19 = (undefined4 *)uVar32;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar5 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 4;
        uVar34 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_780;
        puStack_788 = puStack_780;
        puStack_78c = puVar2;
        uVar32 = FloatVectorAdd(uVar34,uVar32,2);
        puVar19 = (undefined4 *)uVar32;
        puVar14 = puVar19;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        puVar14 = (undefined4 *)func_0x00e97d9c(&uStack_784,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar4 = 5;
        pcVar16 = (code *)*puStack_780;
        puStack_788 = puStack_780;
        puStack_78c = puVar2;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar5 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar5 = iVar5 * 9;
        uVar4 = 3;
        uVar35 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        pcVar16 = (code *)*puStack_780;
        puStack_788 = puStack_780;
        uVar32 = FloatVectorAdd(uVar35,uVar32,2);
        puVar19 = (undefined4 *)uVar32;
        uVar32 = FloatVectorAdd(uVar35,uVar34,2);
        puStack_78c = (undefined4 *)uVar32;
        puVar14 = puStack_78c;
      }
    }
    puVar14 = (undefined4 *)(*pcVar16)(puVar14,uStack_784,iVar3,uVar4,puVar19);
  }
LAB_0009c340:
  return puVar14;
}



// void UISliderStorage__Draw (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96534

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderStorage::Draw(int param_1)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int *extraout_r1;
  undefined4 *puVar16;
  code *pcVar17;
  code *extraout_r2;
  int *piVar18;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int *extraout_r2_05;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar19;
  int extraout_r3_01;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 unaff_r8;
  int *piVar24;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 uVar25;
  char cVar26;
  char cVar27;
  bool bVar28;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar29;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  ulonglong uVar30;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar31;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar32 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uStack_86c;
  undefined4 *puStack_868;
  undefined4 *puStack_864;
  undefined4 *puStack_860;
  int iStack_85c;
  int **ppiStack_858;
  undefined4 uStack_854;
  undefined1 auStack_850 [8];
  undefined4 *puStack_848;
  int iStack_844;
  undefined4 *puStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 *puStack_808;
  undefined1 auStack_804 [4];
  uint uStack_800;
  undefined *puStack_7ec;
  int iStack_7e8;
  int **ppiStack_7e4;
  int iStack_7e0;
  undefined1 *puStack_7dc;
  undefined8 uStack_7d0;
  undefined8 uStack_7c8;
  undefined8 uStack_7c0;
  undefined8 uStack_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  int iStack_78c;
  undefined4 *puStack_788;
  int iStack_784;
  undefined4 *puStack_780;
  undefined4 uStack_77c;
  int *piStack_778;
  int *piStack_774;
  undefined4 uStack_770;
  undefined4 *puStack_76c;
  undefined4 *puStack_768;
  undefined4 uStack_764;
  undefined4 *puStack_760;
  undefined8 uStack_75c;
  undefined8 uStack_754;
  undefined4 *puStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined4 *puStack_740;
  int iStack_73c;
  int aiStack_738 [2];
  undefined4 *puStack_730;
  undefined4 *puStack_72c;
  undefined4 *puStack_728;
  undefined4 *puStack_724;
  undefined4 *puStack_720;
  code *pcStack_71c;
  undefined4 *puStack_70c;
  undefined4 *puStack_708;
  undefined4 *puStack_704;
  int iStack_700;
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
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  undefined4 uStack_66c;
  undefined4 *puStack_668;
  undefined4 uStack_664;
  undefined4 *puStack_660;
  undefined4 uStack_65c;
  code *pcStack_658;
  undefined4 uStack_654;
  code *pcStack_650;
  int iStack_64c;
  undefined1 auStack_648 [4];
  code *pcStack_644;
  undefined *puStack_630;
  int iStack_62c;
  int *piStack_628;
  int iStack_624;
  undefined1 *puStack_620;
  int iStack_614;
  undefined4 *puStack_610;
  undefined4 *puStack_60c;
  undefined4 *puStack_608;
  undefined4 *puStack_604;
  undefined4 *puStack_600;
  undefined4 *puStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  int *piStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  int iStack_5a4;
  int iStack_5a0;
  undefined4 *puStack_59c;
  int aiStack_598 [2];
  undefined4 *puStack_590;
  undefined4 *puStack_58c;
  undefined4 *puStack_588;
  undefined4 *puStack_584;
  undefined4 *puStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 *puStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 *puStack_55c;
  int iStack_558;
  undefined1 auStack_554 [4];
  undefined4 *puStack_550;
  undefined *puStack_53c;
  int iStack_538;
  undefined4 *puStack_534;
  int iStack_530;
  undefined1 *puStack_52c;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  int *piStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [8];
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  int iStack_468;
  int ***pppiStack_464;
  int iStack_460;
  undefined1 *puStack_45c;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  int *piStack_410;
  int iStack_40c;
  int iStack_408;
  int *piStack_404;
  int *piStack_400;
  int *piStack_3fc;
  int **ppiStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  undefined8 uStack_3e8;
  int *piStack_3e0;
  int *piStack_3dc;
  undefined4 *puStack_3d8;
  int *piStack_3d4;
  int *piStack_3d0;
  int *piStack_3cc;
  int *piStack_3c8;
  undefined4 uStack_3c4;
  int *piStack_3c0;
  undefined4 uStack_3bc;
  undefined8 uStack_3a0;
  int *piStack_394;
  int *piStack_390;
  int *piStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  int *piStack_368;
  int *piStack_364;
  int *piStack_360;
  int *piStack_35c;
  int iStack_358;
  int iStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  int iStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  int iStack_280;
  int *piStack_27c;
  undefined4 *puStack_278;
  int *piStack_274;
  int *piStack_270;
  int iStack_26c;
  int aiStack_268 [5];
  undefined4 *puStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  int *piStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined1 **ppuStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0009a78c + 0x9a56c;
  uVar23 = (uint)bRam0141c7b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009a790 | 1) + 0x9a584;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7b0 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Draw(param_1);
  if (*(int *)(param_1 + 0x88) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b4,*(int *)(param_1 + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_cc = (undefined4 *)PTR_DAT_0127d168;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,*puStack_cc);
      if (iVar4 != 1) break;
      uStack_90 = 5;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b4,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a4,5);
      uStack_90 = 3;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    unaff_r8 = 0;
    uVar23 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_94);
      return puVar5;
    }
  }
  uStack_90 = uVar23;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  cVar27 = cRam0141c7b4;
  software_interrupt(8);
  iStack_16c = (int)puVar1 * 0x10;
  uStack_d4 = 0x9a78d;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)&iStack_1e0;
  iStack_148 = iRam0009ab50 + 0x9a7ce;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0009ab54 | 1) + 0x9a7e0;
  puStack_d8 = puVar1;
  func_0x00e0bfbc(auStack_164,iStack_140,iStack_148,extraout_r3 << 4);
  if (cVar27 == '\0') {
    piStack_160 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    piStack_160 = (int *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    piStack_160 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    piStack_160 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    piStack_160 = (int *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    cRam0141c7b4 = '\x01';
  }
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_1a4 = 0;
  uStack_19c = 0;
  piStack_160 = (int *)0xffffffff;
  UIPanelX::Destory(iStack_16c);
  if (*(int *)(iStack_16c + 0x84) != 0) {
    piStack_160 = (int *)0xffffffff;
    puVar5 = &uStack_1b4;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar5,*(int *)(iStack_16c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_194 = uStack_1b4;
    uStack_190 = uStack_1b0;
    uStack_18c = uStack_1ac;
    uStack_188 = uStack_1a8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1dc = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      piStack_160 = (int *)0x3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_194,*puStack_1d8);
      if (iVar4 != 1) break;
      piStack_160 = (int *)0x4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_194,*puStack_1dc);
      if (iVar4 != 0) {
        piStack_160 = (int *)0x1;
        func_0x00e97d5c(&uStack_184,7);
        piStack_160 = (int *)0x2;
        (*(code *)*puStack_180)(uStack_184);
      }
    }
    piVar21 = (int *)0x53;
    uStack_1c4 = CONCAT44(uStack_190,uStack_194);
    auVar2._8_4_ = uStack_18c;
    auVar2._0_8_ = uStack_1c4;
    auVar2._12_4_ = uStack_188;
    iVar4 = -1;
    uStack_1bc = auVar2._8_8_;
    piStack_160 = (int *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar27 = iVar6 < 0;
    cVar26 = '\0';
    uVar25 = 1;
    if (iVar6 == 0) goto LAB_0009ab22;
    piStack_160 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_160 = (int *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174);
    puVar5 = (undefined4 *)0x0;
    cVar27 = *(int *)(iStack_16c + 0x84) < 0;
    cVar26 = false;
    uVar25 = true;
    if (*(int *)(iStack_16c + 0x84) == 0) goto LAB_0009ab18;
    piStack_160 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_174,0x17);
    piStack_160 = (int *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174);
  }
  uStack_168 = 0;
  if (*(int *)(iStack_16c + 0x88) == 0) {
LAB_0009aafc:
    puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_164);
    return puVar5;
  }
  iStack_1e0 = 0;
  piStack_160 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_1a4,*(int *)(iStack_16c + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
  puStack_1d8 = (undefined4 *)PTR_DAT_0127d168;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    piStack_160 = (int *)0x7;
    iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1a4,*puStack_1d8);
    iVar4 = iStack_1e0;
    if (iVar6 != 1) break;
    piStack_160 = (int *)0x8;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_1a4,*puStack_1dc);
    if (iVar4 != 0) {
      piStack_160 = (int *)0x5;
      func_0x00e97d5c(&uStack_17c,7);
      piStack_160 = (int *)0x6;
      (*(code *)*puStack_178)(uStack_17c);
    }
  }
  puVar5 = (undefined4 *)0xab;
  piVar21 = (int *)0xffffffff;
  uStack_1d4 = uStack_1a4;
  uStack_1cc = uStack_19c;
  piStack_160 = (int *)0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar27 = iVar6 < 0;
  cVar26 = '\0';
  uVar25 = 1;
  if (iVar6 == 0) goto LAB_0009ab3e;
  piStack_160 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar17 = (code *)*puStack_170;
  uVar3 = uStack_174;
  do {
    piStack_160 = piVar21;
    (*pcVar17)(uVar3);
    bVar28 = puVar5 == (undefined4 *)0xab;
    iVar6 = (int)puVar5 + -0xab;
    if (!bVar28) {
      iVar6 = iVar4;
    }
    uVar25 = bVar28 || iVar4 == 0;
    cVar27 = iVar6 < 0;
    cVar26 = bVar28 && SBORROW4((int)puVar5,0xab);
    if (bVar28 || iVar4 == 0) {
      if (*(int *)(iStack_16c + 0x88) != 0) {
        piStack_160 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        piStack_160 = (int *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      piStack_160 = (int *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      piStack_160 = (int *)iVar4;
      func_0x00e899f0();
      piStack_160 = (int *)0xffffffff;
      func_0x00085808(0);
      piStack_160 = (int *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      piStack_160 = piVar21;
      func_0x00e899f0();
    }
    iVar6 = 0;
    piStack_160 = (int *)0xffffffff;
    uVar3 = func_0x00085808(iVar4);
    pcVar17 = extraout_r2;
  } while (!(bool)uVar25 && cVar27 == cVar26);
  piVar7 = (int *)(iVar4 * 0x200);
  uStack_24c = 0;
  iStack_250 = 0;
  piVar12 = piVar7;
  if (piVar7[0x12] != 0) {
    func_0x00e97d5c(&uStack_248,6,piVar7[0x12],extraout_r3_00 << 4);
    (*(code *)*puStack_244)(uStack_248);
    if (piVar7[0x22] != 0) {
      func_0x00e97d5c(&uStack_248,0x17);
      (*(code *)*puStack_244)(uStack_248);
      iVar4 = piVar7[0x12];
      if (iVar4 != 0) {
        aiStack_268[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                   *(undefined4 *)(iVar4 + 0x54));
        if (piVar7[0x12] != 0) {
          piVar13 = piVar7 + 0x15;
          uVar3 = UnityEngine.Rect::get_x(piVar13,0);
          unaff_d8 = CONCAT44(uVar3,uVar3);
          uVar3 = UnityEngine.Rect::get_width(piVar13,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          uVar3 = UnityEngine.Rect::get_y(piVar13,0);
          in_q6._4_4_ = uVar3;
          in_q6._0_4_ = uVar3;
          uVar3 = UnityEngine.Rect::get_height(piVar13,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          piVar21 = piVar13;
          if (piVar7[0x21] != 0) {
            func_0x00e97d5c(&uStack_248,0x14);
            puStack_254 = (undefined4 *)(*(code *)*puStack_244)(uStack_248);
            if (0 < (int)puStack_254) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar32._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar32._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_248;
              unaff_d9 = 0x3f0000003f000000;
              auVar32._12_4_ = in_q6._12_4_;
              auVar32._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar32._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_254,puStack_254),0,0,0,0x20);
              iVar4 = 0;
              do {
                piVar12 = piVar7;
                piVar21 = piVar13;
                unaff_r10 = &iStack_250;
                if (piVar7[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                iVar6 = (*(code *)*puStack_244)(uStack_248,iVar4);
                iVar8 = piVar7[0x12];
                if (iVar8 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar8 + 0x70));
                aiStack_268[2] = 0;
                uVar3 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x50),
                                   *(undefined4 *)(iVar8 + 0x54));
                uVar33 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,piVar7[0x1d]),0,0,0,0x20);
                uVar33 = FloatVectorMult(uVar33,unaff_d11,2,0x20);
                uVar33 = FloatVectorAdd(unaff_d8,uVar33,2);
                uVar33 = FloatVectorSub(uVar33,CONCAT44(uVar3,uVar3),2,0x20);
                uVar35 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar33,uVar35,2);
                fVar9 = (float)UnityEngine.Rect::get_x(piVar13,0);
                uVar33 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar9 <= (float)uVar33) {
                  unaff_r10 = (int *)piVar7[0x1d];
                  uVar3 = UnityEngine.Rect::get_x(piVar13,0);
                  piVar12 = piVar13;
                  piVar21 = piVar7;
                  if (piVar7[0x12] == 0) goto LAB_0009ae5e;
                  uVar33 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar36 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(piVar7[0x12] + 0x70)),2,0x20);
                  uVar35 = FloatVectorAdd(unaff_d15,uVar33,2);
                  uVar33 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar36,2);
                  if ((float)uVar33 < (float)uVar35) {
                    piVar21 = (int *)piVar7[0x1d];
                    uVar3 = UnityEngine.Rect::get_x(piVar13,0);
                    piVar12 = piVar7;
                    unaff_r10 = piVar13;
                    if (piVar7[0x12] == 0) goto LAB_0009ae5e;
                    uVar33 = FixedToFP(CONCAT44(piVar21,piVar21),0,0,0,0x20);
                    uVar36 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(piVar7[0x12] + 0x70)),2,0x20);
                    uVar35 = FloatVectorAdd(unaff_d15,uVar33,2);
                    uVar36 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar36,2);
                    uVar3 = UnityEngine.Rect::get_x(piVar13,0);
                    uVar33 = CONCAT44(extraout_s1_04,piVar7[0x1d]);
                    uVar36 = FloatVectorSub(uVar35,uVar36,2,0x20);
                    uVar35 = FixedToFP(uVar33,0,0,0,0x20);
                    uVar35 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar35,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar36,uVar35,2);
                  }
                  uVar3 = (undefined4)((ulonglong)uVar33 >> 0x20);
                }
                else {
                  uVar3 = UnityEngine.Rect::get_x(piVar13,0);
                  if (piVar7[0x12] == 0) goto LAB_0009ae5e;
                  uVar33 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(piVar7[0x12] + 0x70)),2,0x20);
                  uVar10 = UnityEngine.Rect::get_x(piVar13,0);
                  uVar35 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar33,2);
                  uVar33 = FloatVectorSub(CONCAT44(uVar10,uVar10),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar35,uVar33,2,0x20);
                  uVar3 = extraout_s1_01;
                }
                uVar33 = FixedToFP(CONCAT44(uVar3,piVar7[0x1d]),0,0,0,0x20);
                uVar33 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar33,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar9 = (float)UnityEngine.Rect::get_width(piVar13,0);
                uVar33 = FloatVectorAbsolute(unaff_d11,4);
                uVar35 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar9,(float)uVar33 / fVar9),2,
                                        0x20);
                uVar36 = FixedToFP(CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar7[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar35,2,0x20);
                uVar33 = FixedToFP(CONCAT44(extraout_s5,piVar7[0x1e]),0,0,0,0x20);
                uVar35 = FloatVectorMult(uVar36,unaff_d15,2,0x20);
                uVar33 = FloatVectorMult(uVar33,unaff_d15,2,0x20);
                uVar36 = FloatVectorMult(uVar35,0x3f0000003f000000,2,0x20);
                uVar35 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar33 = FloatVectorSub(unaff_d14,uVar36,2,0x20);
                uVar35 = FloatVectorSub(unaff_d10,uVar35,2,0x20);
                uVar3 = UnityEngine.Vector2::_ctor(&iStack_250,(int)uVar33,(int)uVar35,0);
                aiStack_268[2] = (int)unaff_d15;
                uVar3 = UpdatePropsPanel(uVar3,piVar7,iVar6,iStack_250,uStack_24c);
                piVar12 = piVar7;
                piVar21 = piVar13;
                unaff_r10 = &iStack_250;
                if (iVar6 == 0) goto LAB_0009ae5e;
                *(int *)(iVar6 + 0x40) = (int)unaff_d15;
                Sort(uVar3,piVar7,iVar6);
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)puStack_254);
            }
            return puStack_254;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar11 = (int *)*piVar12;
  piVar18 = (int *)piVar12[1];
  piVar7 = (int *)piVar12[2];
  aiStack_268[0] = piVar12[4];
  piStack_274 = piVar12 + 5;
  iStack_26c = piVar12[3] + -0x4c;
  aiStack_268[1] = 0x9ae63;
  piVar13 = (int *)&uStack_2a0;
  uStack_2a0 = in_q6._0_8_;
  uStack_298 = in_q6._8_8_;
  piVar12 = piVar11;
  if (extraout_r1 != (int *)0x0) {
    piVar12 = (int *)extraout_r1[0xf];
  }
  piStack_390 = piVar11;
  piStack_38c = extraout_r1;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = unaff_d11;
  uStack_290 = unaff_d14;
  uStack_288 = unaff_d15;
  iStack_280 = iVar6;
  piStack_27c = unaff_r10;
  puStack_278 = unaff_r11;
  piStack_270 = piVar21;
  if ((extraout_r1 != (int *)0x0 && piVar12 != (int *)0x0) &&
     (piVar13 = (int *)UIDragGrid::GetElements(piVar12,0), piStack_394 = piVar13,
     piVar13 != (int *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_268[2]);
    piVar21 = (int *)0x0;
    uStack_380 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_388 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_370 = CONCAT44(piVar7,piVar7);
    uStack_378 = CONCAT44(piVar18,piVar18);
    uVar33 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar33 = FPToFixed(uVar33,0,0,3,0x20);
    uStack_3a0 = FixedToFP(uVar33,0,0,0,0x20);
    while( true ) {
      piVar13 = piStack_394;
      func_0x00e97d5c(&iStack_2c8,0x14,piStack_394);
      puVar5 = (undefined4 *)(*(code *)*puStack_2c4)(iStack_2c8);
      if ((int)puVar5 <= (int)piVar21) {
        return puVar5;
      }
      func_0x00e97d5c(&iStack_2c8,0x1f,piVar13);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_2c4)(iStack_2c8,piVar21);
      piVar7 = &iStack_2c8;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar33 = FixedToFP(CONCAT44(extraout_s1_05,piVar11[0x19]),0,0,0,0x20);
      iVar6 = piVar11[0x1b];
      uVar33 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      iVar8 = piVar11[0x1c];
      piVar18 = (int *)unaff_r11[5];
      uVar33 = FPToFixed(uVar33,0,0,3,0x20);
      uVar35 = FixedToFP(CONCAT44(extraout_s3,piVar11[0x1a]),0,0,0,0x20);
      iVar4 = (3 - (int)piVar21 / 3) * piVar11[0x20];
      piVar13 = (int *)((int)piVar21 % 3 + 1);
      uVar36 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      uVar37 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar35 = FixedToFP(uVar33,0,0,0,0x20);
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      uVar34 = FixedToFP(CONCAT44((int)piVar13 * piVar11[0x1f],(int)piVar13 * piVar11[0x1f]),0,0,0,
                         0x20);
      uVar37 = FloatVectorMult(uVar37,unaff_d8,2,0x20);
      piVar12 = (int *)uVar35;
      unaff_d10 = FixedToFP(uVar36,0,0,0,0x20);
      uVar35 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      iVar4 = ((int)piVar21 % 3) * (int)uVar33;
      uVar33 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar33 = FloatVectorAdd(uStack_378,uVar33,2);
      uVar33 = FloatVectorAdd(uVar33,uVar35,2);
      uVar33 = FPToFixed(uVar33,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar33,0,0,0,0x20);
      iVar4 = (int)uVar36 * (2 - (int)piVar21 / 3);
      piVar31 = (int *)unaff_d11;
      piStack_35c = (int *)unaff_r11[3];
      uVar33 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      iStack_354 = unaff_r11[4];
      piStack_364 = (int *)unaff_r11[2];
      uVar33 = FloatVectorAdd(uStack_370,uVar33,2);
      iStack_358 = unaff_r11[0xb];
      uStack_3bc = 0;
      uVar33 = FloatVectorAdd(uVar33,uVar37,2);
      uStack_2d8 = in_q6._0_8_;
      uStack_2d0 = in_q6._8_8_;
      iVar4 = (int)unaff_d10;
      uVar33 = FPToFixed(uVar33,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar33,0,0,0,0x20);
      piVar11 = (int *)unaff_d9;
      piStack_3c0 = (int *)iVar4;
      piStack_360 = piVar21;
      UnityEngine.Rect::_ctor(piVar12,&uStack_2d8,piVar31,piVar11,piVar12);
      uVar33 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar8),0,0,0,0x20);
      uVar35 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar6),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      piVar21 = piVar12;
      piVar7 = piVar31;
      if (piVar18 == (int *)0x0) break;
      piVar13 = (int *)0x0;
      piStack_3c0 = (int *)uStack_2d0._4_4_;
      piVar24 = (int *)0x0;
      uStack_3bc = 0;
      piStack_368 = piVar18;
      uVar3 = UIImage::set_Rect(piVar18,(undefined4)uStack_2d8,uStack_2d8._4_4_,
                                (undefined4)uStack_2d0);
      uStack_3bc = 0;
      uStack_2e8 = in_q6._0_8_;
      uStack_2e0 = in_q6._8_8_;
      piStack_3c0 = (int *)iVar4;
      UnityEngine.Rect::_ctor(uVar3,&uStack_2e8,piVar31,piVar11,piVar12);
      piVar18 = piVar24;
      if (piStack_364 == (int *)0x0) break;
      piVar13 = uStack_2e0._4_4_;
      piStack_3c0 = uStack_2e0._4_4_;
      uStack_3bc = 0;
      uVar3 = UIControl::set_Rect(piStack_364,(undefined4)uStack_2e8,uStack_2e8._4_4_,
                                  (undefined4)uStack_2e0);
      uStack_3bc = 0;
      uStack_2f8 = in_q6._0_8_;
      uStack_2f0 = in_q6._8_8_;
      piStack_3c0 = (int *)iVar4;
      UnityEngine.Rect::_ctor(uVar3,&uStack_2f8,piVar31,piVar11,piVar12);
      if (iStack_354 == 0) break;
      piVar13 = uStack_2f0._4_4_;
      piStack_3c0 = uStack_2f0._4_4_;
      uStack_3bc = 0;
      UIImage::set_Rect(iStack_354,(undefined4)uStack_2f8,uStack_2f8._4_4_,(undefined4)uStack_2f0);
      uVar33 = FloatVectorSub(unaff_d11,uStack_388,2,0x20);
      uVar35 = FloatVectorSub(unaff_d9,uStack_380,2,0x20);
      uStack_3bc = 0;
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      piStack_3c0 = (int *)iVar4;
      UnityEngine.Rect::_ctor((int)uVar33,&uStack_308,(int)uVar33,(int)uVar35,piVar12);
      if (iStack_358 == 0) break;
      piVar13 = uStack_300._4_4_;
      piStack_3c0 = uStack_300._4_4_;
      uVar3 = UINumeric::set_Rect(iStack_358,(undefined4)uStack_308,uStack_308._4_4_,
                                  (undefined4)uStack_300);
      uStack_3bc = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      piStack_3c0 = (int *)iVar4;
      piStack_364 = piVar11;
      UnityEngine.Rect::_ctor(uVar3,&uStack_318,piVar31,piVar11,piVar12);
      piVar24 = piStack_35c;
      piVar18 = piVar31;
      piVar11 = piVar12;
      if (piStack_35c == (int *)0x0) break;
      piStack_3c0 = (int *)uStack_310._4_4_;
      uStack_3bc = 0;
      UIImage::set_Rect(piStack_35c,(undefined4)uStack_318,uStack_318._4_4_,(undefined4)uStack_310);
      piVar13 = unaff_r11 + 7;
      uVar3 = UnityEngine.Rect::get_width(piVar13,0);
      unaff_d9 = CONCAT44(uVar3,uVar3);
      uVar3 = UnityEngine.Rect::get_height(piVar13,0);
      uVar33 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar35 = FloatVectorMult(CONCAT44(uVar3,uVar3),unaff_d8,2,0x20);
      uStack_31c = 0;
      uStack_320 = 0;
      UnityEngine.Vector2::_ctor(&uStack_320,(int)uVar33,(int)uVar35,0);
      UIImage::SetSize(piVar24,uStack_320,uStack_31c,0);
      piVar7 = piStack_38c;
      piVar21 = piVar24;
      if ((piStack_38c[0xf] == 0) ||
         (iVar6 = *(int *)(piStack_38c[0xf] + 0x54), piVar21 = piVar31, iVar6 == 0)) break;
      piVar18 = (int *)UIControl::get_Id(iVar6,0);
      piVar11 = piStack_390;
      if (piStack_360 == piVar18) {
        piVar18 = piVar12;
        if (piVar7[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar13 = *(int **)(piVar7[0xf] + 0x54);
        uStack_3bc = 0;
        uStack_330 = in_q6._0_8_;
        uStack_328 = in_q6._8_8_;
        piStack_3c0 = (int *)iVar4;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_330,piVar31,piStack_364,piVar12);
        if (piVar13 == (int *)0x0) break;
        piStack_3c0 = (int *)uStack_328._4_4_;
        uStack_3bc = 0;
        UIImage::set_Rect(piVar13,(undefined4)uStack_330,uStack_330._4_4_,(undefined4)uStack_328);
        if (piVar7[0xf] == 0) break;
        piVar13 = *(int **)(piVar7[0xf] + 0x54);
        uStack_334 = 0;
        uStack_338 = 0;
        UnityEngine.Vector2::_ctor(&uStack_338,piVar12,iVar4,0);
        if (piVar13 == (int *)0x0) break;
        UIImage::SetSize(piVar13,uStack_338,uStack_334,0);
        if (piVar7[0xf] == 0) break;
        iVar6 = *(int *)(piVar7[0xf] + 0x54);
        piVar7 = (int *)0x0;
        if (iVar6 == 0) break;
        piStack_3c0 = (int *)piVar11[0x18];
        uStack_3bc = 0;
        UIControlVisible::SetClip(iVar6,piVar11[0x15],piVar11[0x16],piVar11[0x17]);
      }
      uVar29 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_33c = 0;
      uVar30 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_340 = 0;
      UnityEngine.Vector2::_ctor(&uStack_340,piVar12,iVar4,0);
      piVar18 = piStack_368;
      UIImage::SetSize(piStack_368,uStack_340,uStack_33c,0);
      uVar33 = FixedToFP((uVar30 << 0x20) + (uVar30 & 0xffffffff),0,0,0,0x20);
      uVar35 = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
      uStack_344 = 0;
      uStack_348 = 0;
      UnityEngine.Vector2::_ctor(&uStack_348,(int)uVar33,(int)uVar35,0);
      iVar6 = iStack_354;
      UIImage::SetSize(iStack_354,uStack_348,uStack_344,0);
      uStack_34c = 0;
      uStack_350 = 0;
      UnityEngine.Vector2::_ctor(&uStack_350,(int)uStack_3a0,(int)uStack_3a0,0);
      iVar4 = iStack_358;
      piStack_3c0 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_358,0,uStack_350,uStack_34c);
      piStack_3c0 = (int *)piVar11[0x18];
      uStack_3bc = 0;
      UIControlVisible::SetClip(piVar18,piVar11[0x15],piVar11[0x16],piVar11[0x17]);
      piStack_3c0 = (int *)piVar11[0x18];
      uStack_3bc = 0;
      UIControlVisible::SetClip(iVar6,piVar11[0x15],piVar11[0x16],piVar11[0x17]);
      piStack_3c0 = (int *)piVar11[0x18];
      uStack_3bc = 0;
      UIControlVisible::SetClip(piStack_35c,piVar11[0x15],piVar11[0x16],piVar11[0x17]);
      piStack_3c0 = (int *)piVar11[0x18];
      uStack_3bc = 0;
      UIControlVisible::SetClip(iVar4,piVar11[0x15],piVar11[0x16],piVar11[0x17]);
      piVar21 = (int *)((int)piStack_360 + 1);
    }
  }
  uVar33 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar33 >> 0x20);
  iVar4 = (int)uVar33;
  uStack_3c4 = 0x9b31d;
  uStack_3e8 = unaff_d8;
  piStack_3e0 = piVar18;
  piStack_3dc = piVar11;
  puStack_3d8 = unaff_r11;
  piStack_3d4 = piVar13;
  piStack_3d0 = piVar21;
  piStack_3cc = piVar7;
  piStack_3c8 = aiStack_268;
  if (*(int *)(iVar4 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_3f0,0x14);
    iVar8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iVar8 == 0) {
      if (*(int *)(iVar4 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_3f0,0x16);
        (*(code *)*puStack_3ec)(uStack_3f0,iVar6);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar8 = extraout_r2_00;
      if (iVar6 != 0) {
        iVar8 = *(int *)(iVar4 + 0x88);
      }
      if (iVar6 != 0 && iVar8 != 0) {
        fVar9 = *(float *)(iVar6 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar9);
        func_0x00e97d5c(&uStack_3f0,0x14);
        piVar13 = (int *)(*(code *)*puStack_3ec)(uStack_3f0);
        if (*(int *)(iVar4 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_3f0,0x1f);
          iVar14 = (*(code *)*puStack_3ec)(uStack_3f0,0);
          iVar8 = extraout_r2_01;
          if (iVar14 != 0) {
            iVar8 = *(int *)(iVar4 + 0x88);
          }
          if (iVar14 != 0 && iVar8 != 0) {
            if (fVar9 <= *(float *)(iVar14 + 0x40)) {
              func_0x00e97d5c(&uStack_3f0,0x1d);
              piVar13 = (int *)0x0;
              pcVar17 = (code *)*puStack_3ec;
              goto LAB_0009b47e;
            }
            piVar18 = (int *)((int)piVar13 + -1);
            func_0x00e97d5c(&uStack_3f0,0x1f);
            iVar8 = (*(code *)*puStack_3ec)(uStack_3f0,piVar18);
            if (iVar8 != 0) {
              if (*(float *)(iVar8 + 0x40) <= fVar9) {
                if (*(int *)(iVar4 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_3f0,0x1d);
                  pcVar17 = (code *)*puStack_3ec;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar18 < 2) {
                  piVar13 = (int *)0x0;
                }
                else {
                  piVar21 = (int *)0x0;
                  piVar7 = piVar18;
                  do {
                    if (*(int *)(iVar4 + 0x88) == 0) goto LAB_0009b490;
                    piVar13 = (int *)((int)piVar18 / 2);
                    func_0x00e97d5c(&uStack_3f0,0x1f);
                    iVar8 = (*(code *)*puStack_3ec)(uStack_3f0,piVar13);
                    if (iVar8 == 0) goto LAB_0009b490;
                    if (fVar9 == *(float *)(iVar8 + 0x40)) break;
                    if (NAN(fVar9) || NAN(*(float *)(iVar8 + 0x40))) {
                      piVar7 = piVar13;
                    }
                    else {
                      piVar21 = piVar13;
                    }
                    piVar13 = piVar21;
                    piVar18 = (int *)((int)piVar13 + (int)piVar7);
                    piVar21 = piVar13;
                  } while (1 < (int)piVar7 - (int)piVar13);
                }
                if (*(int *)(iVar4 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_3f0,0x1d);
                  piVar13 = (int *)((int)piVar13 + 1);
                  pcVar17 = (code *)*puStack_3ec;
LAB_0009b47e:
                  (*pcVar17)(uStack_3f0,piVar13,iVar6);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar33 = func_0x00e899f0();
  uStack_4b8 = (undefined4)((ulonglong)uVar33 >> 0x20);
  iStack_3f4 = 0x9b495;
  pppiStack_464 = &ppiStack_3f8;
  uStack_430 = in_q6._0_8_;
  uStack_428 = in_q6._8_8_;
  puStack_45c = auStack_4c0;
  uVar3 = 0x141c7b8;
  iStack_468 = iRam0009b6d0 + 0x9b4ce;
  uVar23 = (uint)bRam0141c7b8;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  iStack_460 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_450 = unaff_d8;
  uStack_448 = unaff_d9;
  uStack_440 = unaff_d10;
  uStack_438 = unaff_d11;
  uStack_420 = unaff_d14;
  uStack_418 = unaff_d15;
  piStack_410 = piVar18;
  iStack_40c = iVar6;
  iStack_408 = iVar4;
  piStack_404 = piVar13;
  piStack_400 = piVar21;
  piStack_3fc = piVar7;
  ppiStack_3f8 = &piStack_3c8;
  func_0x00e0bfbc(auStack_484);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar10;
    uStack_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_480 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar10;
    uStack_480 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar10;
    uStack_480 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar10;
    bRam0141c7b8 = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  iVar8 = *(int *)((int)uVar33 + 0x84);
  if (iVar8 == 0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_49c,iVar8,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_4b0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_480 = 3;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,*puStack_4b0);
      if (iVar8 != 1) break;
      uStack_480 = 4;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_49c,*puStack_4b4);
      if (iVar8 == 0) {
        uStack_480 = 1;
        iVar8 = func_0x00e899f0();
      }
      uStack_480 = 2;
      UIControl::set_Enable(iVar8,uStack_4b8,0);
    }
    piVar18 = (int *)0x0;
    uVar3 = 1;
    uVar23 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar8 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_484);
      return puVar5;
    }
  }
  uStack_480 = uVar23;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  func_0x00085808(piVar18);
  uStack_480 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_558 = iStack_3f4 << 8;
  uStack_4c4 = 0x9b6d1;
  uStack_4c8 = (undefined4)uStack_3e8;
  puStack_4cc = puStack_3ec;
  uStack_4d4 = uStack_3f0;
  puStack_534 = &uStack_4c8;
  uStack_500 = in_q6._0_8_;
  uStack_4f8 = in_q6._8_8_;
  puStack_52c = (undefined1 *)&puStack_590;
  uVar10 = 0x141c7bc;
  piVar21 = (int *)(uint)bRam0141c7bc;
  iStack_538 = iRam0009b960 + 0x9b712;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  iStack_530 = (uRam0009b964 | 1) + 0x9b724;
  uStack_520 = unaff_d8;
  uStack_518 = unaff_d9;
  uStack_510 = unaff_d10;
  uStack_508 = unaff_d11;
  uStack_4f0 = unaff_d14;
  uStack_4e8 = unaff_d15;
  piStack_4e0 = piVar18;
  iStack_4dc = iVar6;
  iStack_4d8 = iVar4;
  uStack_4d0 = uVar3;
  func_0x00e0bfbc(auStack_554);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)0xffffffff;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7bc = 1;
  }
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_568 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_570 = (undefined4 *)0x0;
  puVar5 = puStack_3ec;
  if (*(int *)(iStack_558 + 0x84) == 0) {
LAB_0009b934:
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_550 = puVar5;
    func_0x00e899f0();
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar18);
  }
  else {
    puStack_550 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_570,*(int *)(iStack_558 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_584 = (undefined4 *)PTR_DAT_0127d168;
    puStack_588 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_550 = (undefined4 *)0x3;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_570,*puStack_584);
      if (iVar8 != 1) break;
      puStack_550 = (undefined4 *)0x4;
      iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_570,*puStack_588);
      if (iVar8 == 0) {
        puStack_550 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_550 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar18 = (int *)0x0;
    piVar21 = (int *)0x1;
    puVar5 = (undefined4 *)0xffffffff;
    puStack_580 = puStack_570;
    uStack_57c = uStack_56c;
    uStack_578 = uStack_568;
    uStack_574 = uStack_564;
    puStack_550 = (undefined4 *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar8 == 0) goto LAB_0009b93e;
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_560,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_550 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_55c)(uStack_560);
    uVar10 = 1;
    if (*(int *)(iStack_558 + 0x88) == 0) goto LAB_0009b934;
    uVar10 = 0xffffffff;
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_560,0x17);
    puStack_550 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_55c)(uStack_560);
    if (*(int *)(iStack_558 + 0x84) != 0) {
      puStack_550 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_560,0x17);
      puStack_550 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_55c)(uStack_560);
      puStack_550 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_558);
      puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_554);
      return puVar5;
    }
  }
  puStack_550 = (undefined4 *)uVar10;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  iStack_64c = func_0x00e0bfa0();
  puVar15 = puStack_580;
  iVar8 = *piVar21;
  iStack_5a0 = piVar21[2];
  aiStack_598[0] = piVar21[3];
  puVar19 = (undefined4 *)(piVar21[1] << 4);
  iStack_5a4 = piVar21[1] << 8;
  aiStack_598[1] = 0x9b961;
  piStack_628 = aiStack_598;
  uStack_5d0 = in_q6._0_8_;
  uStack_5c8 = in_q6._8_8_;
  puStack_620 = (undefined1 *)&puStack_730;
  iStack_5f4 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_5f8 = puStack_580;
  puStack_5fc = puStack_584;
  puStack_608 = puStack_590;
  puStack_604 = puStack_58c;
  puStack_600 = puStack_588;
  puVar22 = (undefined4 *)0x141c7c0;
  iStack_62c = iRam0009c1a0 + 0x9ba0e;
  pcVar17 = (code *)(uint)bRam0141c7c0;
  puStack_630 = PTR____gxx_personality_sj0_0127c070;
  iStack_624 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_614 = iVar8;
  puStack_610 = extraout_r2_02;
  puStack_60c = puVar19;
  uStack_5f0 = unaff_d8;
  uStack_5e8 = unaff_d9;
  uStack_5e0 = unaff_d10;
  uStack_5d8 = unaff_d11;
  uStack_5c0 = unaff_d14;
  uStack_5b8 = unaff_d15;
  piStack_5b0 = piVar18;
  iStack_5ac = iVar6;
  iStack_5a8 = iVar4;
  puStack_59c = puVar5;
  func_0x00e0bfbc(auStack_648);
  if (pcVar17 == (code *)0x0) {
    pcVar17 = (code *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    pcStack_644 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pcStack_644 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    pcStack_644 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    pcStack_644 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7c0 = 1;
  }
  uStack_6a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_678 = 0;
  uStack_67c = 0;
  uStack_68c = 0;
  uStack_69c = 0;
  uStack_6ac = 0;
  uStack_698 = uStack_6a8;
  uStack_694 = uStack_6a4;
  uStack_690 = uStack_6a0;
  uStack_688 = uStack_6a8;
  uStack_684 = uStack_6a4;
  uStack_680 = uStack_6a0;
  if (puVar15 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_654,4,iStack_64c);
    pcVar17 = *(code **)pcStack_650;
    pcStack_644 = (code *)0xffffffff;
    iVar4 = (*pcVar17)(uStack_654,extraout_r2_02,puVar19);
    if (iVar4 == 1) {
      *(int *)(iStack_64c + 0x3c) = iVar8;
      *(undefined4 **)(iStack_64c + 0x40) = extraout_r2_02;
      *(undefined4 **)(iStack_64c + 0x44) = puVar19;
    }
  }
  else {
    if (iVar8 != *(int *)(iStack_64c + 0x3c)) {
      puVar15 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar15 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_64c + 0x8c) = 0;
      *(undefined4 *)(iStack_64c + 0x3c) = 0xffffffff;
      uStack_6b8 = 0;
      uStack_6bc = 0;
      pcStack_644 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_6bc,0,0,0);
      *(undefined4 *)(iStack_64c + 0x40) = uStack_6bc;
      *(undefined4 *)(iStack_64c + 0x44) = uStack_6b8;
    }
    else if ((puVar15 == (undefined4 *)0x1) && (*(char *)(iStack_64c + 0x8c) == '\0')) {
      puVar15 = (undefined4 *)0xffffffff;
      pcStack_644 = (code *)0xffffffff;
      puStack_728 = (undefined4 *)0x0;
      puStack_730 = extraout_r2_02;
      puStack_72c = puVar19;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_6b4,0,*(undefined4 *)(iStack_64c + 0x40),*(undefined4 *)(iStack_64c + 0x44)
                );
      uStack_678 = uStack_6b0;
      uStack_67c = uStack_6b4;
      pcStack_644 = (code *)0xffffffff;
      fVar9 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_67c,0);
      if (_UNK_0009bf10 < fVar9) {
        uVar33 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,uStack_67c),4);
        uVar35 = FloatVectorAbsolute(CONCAT44(fVar9,uStack_678),4);
        if ((float)uVar33 <= (float)uVar35) {
          uVar25 = 2;
        }
        else {
          uVar25 = 1;
        }
        *(undefined1 *)(iStack_64c + 0x8c) = uVar25;
      }
    }
  }
  cVar27 = *(char *)(iStack_64c + 0x8c);
  if (cVar27 == '\x02') {
    if (*(int *)(iStack_64c + 0x84) != 0) {
      pcStack_644 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ac,*(int *)(iStack_64c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_704 = (undefined4 *)PTR_DAT_0127d168;
      puStack_708 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_644 = (code *)0x16;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ac,*puStack_704);
          if (iVar4 != 1) goto LAB_0009c12c;
          pcStack_644 = (code *)0x17;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_6ac,*puStack_708);
          if (iVar4 == 0) {
            pcStack_644 = (code *)0x12;
            func_0x00e899f0();
            iVar4 = extraout_r2_03;
          }
          pcStack_644 = (code *)0x13;
          iStack_700 = iVar4;
          iVar4 = UIControl::get_Enable(iVar4,0);
        } while (iVar4 == 0);
        pcStack_644 = (code *)0x14;
        func_0x00e97d5c(&uStack_65c,8,iStack_700);
        puVar19 = puStack_608;
        pcStack_644 = (code *)0x15;
        puStack_730 = puStack_608;
        puStack_72c = puStack_604;
        puStack_728 = puStack_600;
        puStack_724 = puStack_5fc;
        puStack_720 = puStack_5f8;
        pcStack_71c = pcStack_658;
        iVar4 = (**(code **)pcStack_658)(uStack_65c,iStack_614,puStack_610,puStack_60c);
      } while (iVar4 == 0);
      puVar15 = (undefined4 *)0x1;
      pcVar17 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_644 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar5 = extraout_r2_02;
LAB_0009c176:
    pcStack_644 = (code *)puVar5;
    func_0x00e899f0();
    pcStack_644 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_644 = (code *)puVar22;
    func_0x00e899f0();
    pcStack_644 = (code *)0xffffffff;
    func_0x00085808(puVar5);
  }
  else {
    if (cVar27 != '\x01') {
      if (cVar27 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_644 = (code *)0xffffffff;
          puStack_730 = puStack_608;
          puStack_72c = puStack_604;
          puStack_728 = puStack_600;
          puStack_724 = puStack_5fc;
          puStack_720 = puStack_5f8;
          puVar15 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_64c,iStack_614,puStack_610,puStack_60c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_648);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_5f4) {
              return puVar15;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar17 = (code *)0x259;
            puVar15 = (undefined4 *)0x0;
LAB_0009c060:
            puVar5 = (undefined4 *)0x0;
            puVar22 = (undefined4 *)0xffffffff;
            uStack_6fc = uStack_6ac;
            uStack_6f8 = uStack_6a8;
            uStack_6f4 = uStack_6a4;
            uStack_6f0 = uStack_6a0;
            pcStack_644 = (code *)0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar4 == 0) goto LAB_0009c188;
            pcStack_644 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_644 = (code *)0xffffffff;
            (**(code **)pcStack_650)(uStack_654);
          } while ((pcVar17 != (code *)0x259) && (pcVar17 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_64c + 0x48) == 0) goto LAB_0009c16c;
      puVar5 = (undefined4 *)0xffffffff;
      pcStack_644 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_654,8);
      puVar19 = puStack_5f8;
      puVar22 = puStack_604;
      puVar15 = puStack_608;
      pcVar17 = pcStack_650;
      pcStack_644 = (code *)0xffffffff;
      puStack_730 = puStack_608;
      puStack_72c = puStack_604;
      puStack_728 = puStack_600;
      puStack_724 = puStack_5fc;
      puStack_720 = puStack_5f8;
      pcStack_71c = pcStack_650;
      (**(code **)pcStack_650)(uStack_654,iStack_614,puStack_610,puStack_60c);
      if (*(int *)(iStack_64c + 0x84) == 0) goto LAB_0009c176;
      pcStack_644 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_68c,*(int *)(iStack_64c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_704 = (undefined4 *)PTR_DAT_0127d168;
      puStack_708 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_644 = (code *)0x5;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_68c,*puStack_704);
          if (iVar4 != 1) {
            pcVar17 = (code *)0x174;
            puVar15 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_644 = (code *)0x6;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_68c,*puStack_708);
          if (iVar4 == 0) {
            pcStack_644 = (code *)0x1;
            func_0x00e899f0();
            iVar4 = extraout_r2_04;
          }
          pcStack_644 = (code *)0x2;
          iStack_700 = iVar4;
          iVar4 = UIControl::get_Enable(iVar4,0);
        } while (iVar4 == 0);
        pcStack_644 = (code *)0x3;
        func_0x00e97d5c(&uStack_674,8,iStack_700);
        puVar19 = puStack_608;
        pcStack_644 = (code *)0x4;
        puStack_730 = puStack_608;
        puStack_72c = puStack_604;
        puStack_728 = puStack_600;
        puStack_724 = puStack_5fc;
        puStack_720 = puStack_5f8;
        pcStack_71c = pcStack_670;
        iVar4 = (**(code **)pcStack_670)(uStack_674,iStack_614,puStack_610,puStack_60c);
      } while (iVar4 == 0);
      puVar15 = (undefined4 *)0x1;
      pcVar17 = (code *)0x26e;
LAB_0009bf54:
      puVar5 = (undefined4 *)0x0;
      puVar22 = (undefined4 *)0xffffffff;
      uStack_6cc = uStack_68c;
      uStack_6c8 = uStack_688;
      uStack_6c4 = uStack_684;
      uStack_6c0 = uStack_680;
      pcStack_644 = (code *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar4 != 0) {
        pcStack_644 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_644 = (code *)0xffffffff;
        (**(code **)pcStack_650)(uStack_654);
        if ((pcVar17 != (code *)0x174) && (pcVar17 == (code *)0x26e)) {
          puVar15 = (undefined4 *)(uint)(puVar15 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_64c + 0x48) == 0) goto LAB_0009c16c;
    puVar5 = (undefined4 *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_654,8);
    puVar19 = puStack_5f8;
    puVar22 = puStack_604;
    puVar15 = puStack_608;
    pcVar17 = pcStack_650;
    pcStack_644 = (code *)0xffffffff;
    puStack_730 = puStack_608;
    puStack_72c = puStack_604;
    puStack_728 = puStack_600;
    puStack_724 = puStack_5fc;
    puStack_720 = puStack_5f8;
    pcStack_71c = pcStack_650;
    (**(code **)pcStack_650)(uStack_654,iStack_614,puStack_610,puStack_60c);
    if (*(int *)(iStack_64c + 0x84) == 0) goto LAB_0009c176;
    puVar15 = &uStack_6dc;
    pcStack_644 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar15,*(int *)(iStack_64c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_69c = uStack_6dc;
    uStack_698 = uStack_6d8;
    uStack_694 = uStack_6d4;
    uStack_690 = uStack_6d0;
    puStack_708 = (undefined4 *)PTR_DAT_0127d168;
    puStack_70c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_644 = (code *)0x10;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_69c,*puStack_708);
      if (iVar4 != 1) break;
      pcStack_644 = (code *)0x11;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_69c,*puStack_70c);
      if (iVar4 == 0) {
        pcStack_644 = (code *)0x7;
        iVar4 = func_0x00e899f0();
      }
      iVar4 = *(int *)(iVar4 + 0x3c);
      if (iVar4 == 0) {
        pcStack_644 = (code *)0x8;
        iVar4 = func_0x00e899f0();
      }
      pcStack_644 = (code *)0x9;
      puStack_704 = (undefined4 *)UIDragGrid::GetElements(iVar4,0);
      if (puStack_704 == (undefined4 *)0x0) {
        pcStack_644 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_700 = 0;
      }
      while( true ) {
        pcStack_644 = (code *)0xe;
        func_0x00e97d5c(&uStack_664,0x14,puStack_704);
        pcStack_644 = (code *)0xf;
        iVar4 = (*(code *)*puStack_660)(uStack_664);
        if (iVar4 <= iStack_700) break;
        pcStack_644 = (code *)0xa;
        func_0x00e97d5c(&uStack_66c,0x1f,puStack_704);
        pcStack_644 = (code *)0xb;
        iVar4 = (*(code *)*puStack_668)(uStack_66c,iStack_700);
        if (iVar4 == 0) {
          pcStack_644 = (code *)0xc;
          iVar4 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar4 + 0x18) = 0;
        iStack_700 = iStack_700 + 1;
      }
    }
    puVar5 = (undefined4 *)0x0;
    puVar22 = (undefined4 *)0x1;
    pcVar17 = (code *)0xffffffff;
    uStack_6ec = uStack_69c;
    uStack_6e8 = uStack_698;
    uStack_6e4 = uStack_694;
    uStack_6e0 = uStack_690;
    pcStack_644 = (code *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 != 0) {
      pcStack_644 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_644 = (code *)0xffffffff;
      (**(code **)pcStack_650)(uStack_654);
      goto LAB_0009c0c2;
    }
  }
  pcStack_644 = pcVar17;
  iVar4 = func_0x00e899f0();
  puVar16 = (undefined4 *)*extraout_r2_05;
  aiStack_738[0] = extraout_r2_05[2];
  piVar21 = extraout_r2_05 + 3;
  puVar20 = (undefined4 *)(extraout_r3_01 << 4);
  iStack_73c = extraout_r3_01 << 0x17;
  aiStack_738[1] = 0x9c1a1;
  uVar3 = 0x141c7c4;
  uVar33 = CONCAT44(puVar20,puVar20);
  uStack_75c = unaff_d8;
  uStack_754 = unaff_d10;
  puStack_74c = puVar5;
  puStack_748 = puVar19;
  puStack_744 = puVar15;
  puStack_740 = puVar22;
  if (cRam0141c7c4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    cRam0141c7c4 = '\x01';
  }
  puVar5 = puStack_730;
  uVar35 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_730);
  puVar15 = *(undefined4 **)(iVar4 + 0x48);
  if (puVar16 == puVar15) {
    if (piVar21 == (int *)0x3) {
      if (*(int *)(iVar4 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_764,0x14);
        uVar3 = (*(code *)*puStack_760)(uStack_764);
        uVar36 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(puVar20,(int)uVar36);
        if (*(int *)(iVar4 + 8) != 0) {
          uVar10 = func_0x00e97d9c(&uStack_764,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_768 = puStack_760;
          puStack_76c = puVar5;
          (*(code *)*puStack_760)(uVar10,uStack_764,iVar4,1,uVar3);
          SetAllEnable(iVar4,0);
          uVar33 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
          puVar5 = (undefined4 *)SetEnable(iVar4,(int)uVar33,1);
          *(int *)(iVar4 + 0x90) = (int)uVar33;
          return puVar5;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar21 == (int *)0x3) {
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
      iVar6 = *(int *)(iVar4 + 0x90);
      func_0x00e97d9c(&uStack_764,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar6 = iVar6 * 9;
      uVar3 = 2;
      uVar36 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      pcVar17 = (code *)*puStack_760;
      puStack_768 = puStack_760;
      uVar33 = FloatVectorAdd(uVar36,uVar33,2);
      puVar20 = (undefined4 *)uVar33;
      uVar33 = FloatVectorAdd(uVar36,uVar35,2);
      puStack_76c = (undefined4 *)uVar33;
      puVar15 = puStack_76c;
    }
    else {
      switch(extraout_r2_05) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar4 + 8) == 0) {
LAB_0009c420:
          puVar5 = (undefined4 *)func_0x00e899f0();
          uStack_770 = 0x9c425;
          uStack_7b0 = in_q6._0_8_;
          uStack_7a8 = in_q6._8_8_;
          puStack_7dc = auStack_850;
          iStack_7e8 = iRam0009c6c4 + 0x9c45c;
          uVar23 = (uint)bRam0141c7c8;
          puStack_7ec = PTR____gxx_personality_sj0_0127c070;
          iStack_7e0 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_7e4 = &piStack_774;
          uStack_7d0 = uVar35;
          uStack_7c8 = unaff_d9;
          uStack_7c0 = uVar33;
          uStack_7b8 = unaff_d11;
          uStack_7a0 = unaff_d14;
          uStack_798 = unaff_d15;
          iStack_78c = iVar4;
          puStack_788 = puVar20;
          iStack_784 = iVar8;
          puStack_780 = puVar16;
          uStack_77c = uVar3;
          piStack_778 = piVar21;
          piStack_774 = aiStack_738;
          func_0x00e0bfbc(auStack_804);
          if (uVar23 == 0) {
            uVar23 = 0xffffffff;
            uStack_800 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar3;
            uStack_800 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar3;
            uStack_800 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
            uStack_800 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
            uStack_800 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar3;
            bRam0141c7c8 = 1;
          }
          uStack_818 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_814 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_810 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar15 = &uStack_81c;
          uStack_81c = 0;
          piVar21 = puVar5 + 0x21;
          if (*piVar21 == 0) {
            uStack_800 = 0xffffffff;
            func_0x00e899f0();
            uStack_800 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar5 = &uStack_82c;
            uStack_800 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar5,*piVar21,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_81c = uStack_82c;
            uStack_818 = uStack_828;
            uStack_814 = uStack_824;
            uStack_810 = uStack_820;
            puStack_840 = (undefined4 *)PTR_DAT_0127d168;
            puStack_848 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_800 = 8;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_81c,*puStack_840);
              if (iVar4 != 1) break;
              uStack_800 = 9;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_81c,*puStack_848);
              if (iVar4 == 0) {
                uStack_800 = 1;
                iVar4 = func_0x00e899f0();
              }
              uVar33 = CONCAT44(*(int *)(iVar4 + 0x3c),iVar4);
              if (*(int *)(iVar4 + 0x3c) == 0) {
                uStack_800 = 2;
                uVar33 = func_0x00e899f0();
              }
              iStack_844 = (int)uVar33;
              iVar4 = *(int *)((int)((ulonglong)uVar33 >> 0x20) + 0x54);
              if (iVar4 == 0) {
                uStack_800 = 3;
                iVar4 = func_0x00e899f0();
              }
              uStack_800 = 4;
              UIControl::set_Visible(iVar4,0,0);
              iVar4 = *(int *)(iStack_844 + 0x3c);
              if (iVar4 == 0) {
                uStack_800 = 5;
                iVar4 = func_0x00e899f0();
              }
              iVar4 = *(int *)(iVar4 + 0x54);
              if (iVar4 == 0) {
                uStack_800 = 6;
                iVar4 = func_0x00e899f0();
              }
              uStack_800 = 7;
              UIControl::set_Id(iVar4,0xffffffff,0);
            }
            iVar4 = 0;
            puVar15 = (undefined4 *)0x1;
            uVar23 = 0xffffffff;
            uStack_83c = uStack_81c;
            uStack_838 = uStack_818;
            uStack_834 = uStack_814;
            uStack_830 = uStack_810;
            uStack_800 = 0xffffffff;
            iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar6 != 0) {
              uStack_800 = 0xffffffff;
              func_0x00e97d9c(&uStack_80c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_800 = 0xffffffff;
              (*(code *)*puStack_808)(uStack_80c);
              puVar5 = (undefined4 *)func_0x00e0bfa4(auStack_804);
              return puVar5;
            }
          }
          uStack_800 = uVar23;
          func_0x00e899f0();
          uStack_800 = 0xffffffff;
          uVar33 = func_0x00085808(iVar4);
          iVar4 = (int)((ulonglong)uVar33 >> 0x20);
          piVar21 = (int *)uVar33;
          *piVar21 = (int)puVar5;
          piVar21[1] = (int)puVar15;
          piVar21[2] = (int)&piStack_774;
          iStack_85c = uVar23 << 5;
          uStack_854 = 0x9c6c3;
          puStack_864 = puVar5;
          puStack_860 = puVar15;
          ppiStack_858 = &piStack_774;
          ClearSelected();
          if (piVar21[0x24] != 0) {
            func_0x00e97d5c(&uStack_86c,0x1f);
            iVar6 = iVar4 / 9;
            iVar8 = (*(code *)*puStack_868)(uStack_86c,iVar6);
            if (iVar8 != 0) {
              iVar14 = *(int *)(iVar8 + 0x3c);
              iVar8 = 0;
              if (iVar14 != 0) {
                iVar8 = *(int *)(iVar14 + 0x54);
              }
              if ((iVar14 != 0 && iVar8 != 0) &&
                 (UIControl::set_Visible(iVar8,1,0), piVar21[0x24] != 0)) {
                func_0x00e97d5c(&uStack_86c,0x1f);
                iVar6 = (*(code *)*puStack_868)(uStack_86c,iVar6);
                if (iVar6 != 0) {
                  iVar8 = *(int *)(iVar6 + 0x3c);
                  iVar6 = 0;
                  if (iVar8 != 0) {
                    iVar6 = *(int *)(iVar8 + 0x54);
                  }
                  if (iVar8 != 0 && iVar6 != 0) {
                    puVar5 = (undefined4 *)UIControl::set_Id(iVar6,iVar4 % 9,0);
                    return puVar5;
                  }
                }
              }
            }
          }
          puVar5 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar3 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
            cRam0141c7cc = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          UIScroller::_ctor();
          puVar5[0xf] = uVar3;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(uVar3,0);
          puVar5[0xd] = uVar3;
          UIControl::_ctor(puVar5,0);
          UIControl::set_Visible(puVar5,0,0);
          *(undefined1 *)((int)puVar5 + 0x21) = 0;
          return puVar5;
        }
        iVar6 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar3 = 6;
        uVar35 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStack_760;
        puStack_768 = puStack_760;
        puStack_76c = puVar5;
        uVar33 = FloatVectorAdd(uVar35,uVar33,2);
        puVar20 = (undefined4 *)uVar33;
        puVar15 = puVar20;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar6 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar3 = 4;
        uVar35 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStack_760;
        puStack_768 = puStack_760;
        puStack_76c = puVar5;
        uVar33 = FloatVectorAdd(uVar35,uVar33,2);
        puVar20 = (undefined4 *)uVar33;
        puVar15 = puVar20;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        puVar15 = (undefined4 *)func_0x00e97d9c(&uStack_764,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar3 = 5;
        pcVar17 = (code *)*puStack_760;
        puStack_768 = puStack_760;
        puStack_76c = puVar5;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar6 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar6 = iVar6 * 9;
        uVar3 = 3;
        uVar36 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pcVar17 = (code *)*puStack_760;
        puStack_768 = puStack_760;
        uVar33 = FloatVectorAdd(uVar36,uVar33,2);
        puVar20 = (undefined4 *)uVar33;
        uVar33 = FloatVectorAdd(uVar36,uVar35,2);
        puStack_76c = (undefined4 *)uVar33;
        puVar15 = puStack_76c;
      }
    }
    puVar15 = (undefined4 *)(*pcVar17)(puVar15,uStack_764,iVar4,uVar3,puVar20);
  }
LAB_0009c340:
  return puVar15;
}



// void UISliderStorage__Destory (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96794

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderStorage::Destory(int param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int *extraout_r1;
  undefined4 *puVar14;
  code *pcVar15;
  code *extraout_r2;
  int *piVar16;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int *extraout_r2_05;
  int extraout_r3;
  undefined4 *puVar17;
  int extraout_r3_00;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint uVar22;
  int *piVar23;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined1 uVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar28;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  ulonglong uVar29;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar30;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uStack_79c;
  undefined4 *puStack_798;
  undefined4 *puStack_794;
  undefined4 *puStack_790;
  int iStack_78c;
  int **ppiStack_788;
  undefined4 uStack_784;
  undefined1 auStack_780 [8];
  undefined4 *puStack_778;
  int iStack_774;
  undefined4 *puStack_770;
  undefined4 uStack_76c;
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
  undefined4 *puStack_738;
  undefined1 auStack_734 [4];
  uint uStack_730;
  undefined *puStack_71c;
  int iStack_718;
  int **ppiStack_714;
  int iStack_710;
  undefined1 *puStack_70c;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 uStack_6d0;
  undefined8 uStack_6c8;
  int iStack_6bc;
  undefined4 *puStack_6b8;
  int iStack_6b4;
  undefined4 *puStack_6b0;
  undefined4 uStack_6ac;
  int *piStack_6a8;
  int *piStack_6a4;
  undefined4 uStack_6a0;
  undefined4 *puStack_69c;
  undefined4 *puStack_698;
  undefined4 uStack_694;
  undefined4 *puStack_690;
  undefined8 uStack_68c;
  undefined8 uStack_684;
  undefined4 *puStack_67c;
  undefined4 *puStack_678;
  undefined4 *puStack_674;
  undefined4 *puStack_670;
  int iStack_66c;
  int aiStack_668 [2];
  undefined4 *puStack_660;
  undefined4 *puStack_65c;
  undefined4 *puStack_658;
  undefined4 *puStack_654;
  undefined4 *puStack_650;
  code *pcStack_64c;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  undefined4 *puStack_634;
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
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  code *pcStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  code *pcStack_588;
  undefined4 uStack_584;
  code *pcStack_580;
  int iStack_57c;
  undefined1 auStack_578 [4];
  code *pcStack_574;
  undefined *puStack_560;
  int iStack_55c;
  int *piStack_558;
  int iStack_554;
  undefined1 *puStack_550;
  int iStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 *puStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  int iStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  int *piStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  int iStack_4d0;
  undefined4 *puStack_4cc;
  int aiStack_4c8 [2];
  undefined4 *puStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 *puStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  int iStack_488;
  undefined1 auStack_484 [4];
  undefined4 *puStack_480;
  undefined *puStack_46c;
  int iStack_468;
  undefined4 *puStack_464;
  int iStack_460;
  undefined1 *puStack_45c;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  int *piStack_410;
  int iStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined1 auStack_3f0 [8];
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  int iStack_398;
  int ***pppiStack_394;
  int iStack_390;
  undefined1 *puStack_38c;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  int *piStack_340;
  int iStack_33c;
  int iStack_338;
  int *piStack_334;
  int *piStack_330;
  int *piStack_32c;
  int **ppiStack_328;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  undefined8 uStack_318;
  int *piStack_310;
  int *piStack_30c;
  undefined4 *puStack_308;
  int *piStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  int *piStack_2f0;
  undefined4 uStack_2ec;
  undefined8 uStack_2d0;
  int *piStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  int *piStack_298;
  int *piStack_294;
  int *piStack_290;
  int *piStack_28c;
  int iStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  int iStack_1f8;
  undefined4 *puStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  int iStack_1b0;
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  int *piStack_1a4;
  int *piStack_1a0;
  int iStack_19c;
  int aiStack_198 [5];
  undefined4 *puStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  int iStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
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
  
  cVar26 = cRam0141c7b4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_110;
  iStack_78 = iRam0009ab50 + 0x9a7ce;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009ab54 | 1) + 0x9a7e0;
  iStack_9c = param_1;
  func_0x00e0bfbc(auStack_94);
  if (cVar26 == '\0') {
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar2;
    cRam0141c7b4 = '\x01';
  }
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_d4 = 0;
  uStack_cc = 0;
  piStack_90 = (int *)0xffffffff;
  UIPanelX::Destory(iStack_9c);
  if (*(int *)(iStack_9c + 0x84) != 0) {
    piStack_90 = (int *)0xffffffff;
    puVar19 = &uStack_e4;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar19,*(int *)(iStack_9c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d168;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      piStack_90 = (int *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,*puStack_108);
      if (iVar3 != 1) break;
      piStack_90 = (int *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c4,*puStack_10c);
      if (iVar3 != 0) {
        piStack_90 = (int *)0x1;
        func_0x00e97d5c(&uStack_b4,7);
        piStack_90 = (int *)0x2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    piVar20 = (int *)0x53;
    uStack_f4 = CONCAT44(uStack_c0,uStack_c4);
    auVar1._8_4_ = uStack_bc;
    auVar1._0_8_ = uStack_f4;
    auVar1._12_4_ = uStack_b8;
    iVar3 = -1;
    uStack_ec = auVar1._8_8_;
    piStack_90 = (int *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar26 = iVar4 < 0;
    cVar25 = '\0';
    uVar24 = 1;
    if (iVar4 == 0) goto LAB_0009ab22;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    puVar19 = (undefined4 *)0x0;
    cVar26 = *(int *)(iStack_9c + 0x84) < 0;
    cVar25 = false;
    uVar24 = true;
    if (*(int *)(iStack_9c + 0x84) == 0) goto LAB_0009ab18;
    piStack_90 = (int *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0x17);
    piStack_90 = (int *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
  }
  uStack_98 = 0;
  if (*(int *)(iStack_9c + 0x88) == 0) {
LAB_0009aafc:
    puVar19 = (undefined4 *)func_0x00e0bfa4(auStack_94);
    return puVar19;
  }
  iStack_110 = 0;
  piStack_90 = (int *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_d4,*(int *)(iStack_9c + 0x88),*(undefined4 *)PTR_DAT_0127d2d4);
  puStack_108 = (undefined4 *)PTR_DAT_0127d168;
  puStack_10c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    piStack_90 = (int *)0x7;
    iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d4,*puStack_108);
    iVar3 = iStack_110;
    if (iVar4 != 1) break;
    piStack_90 = (int *)0x8;
    iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_d4,*puStack_10c);
    if (iVar3 != 0) {
      piStack_90 = (int *)0x5;
      func_0x00e97d5c(&uStack_ac,7);
      piStack_90 = (int *)0x6;
      (*(code *)*puStack_a8)(uStack_ac);
    }
  }
  puVar19 = (undefined4 *)0xab;
  piVar20 = (int *)0xffffffff;
  uStack_104 = uStack_d4;
  uStack_fc = uStack_cc;
  piStack_90 = (int *)0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar26 = iVar4 < 0;
  cVar25 = '\0';
  uVar24 = 1;
  if (iVar4 == 0) goto LAB_0009ab3e;
  piStack_90 = (int *)0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar15 = (code *)*puStack_a0;
  uVar2 = uStack_a4;
  do {
    piStack_90 = piVar20;
    (*pcVar15)(uVar2);
    bVar27 = puVar19 == (undefined4 *)0xab;
    iVar4 = (int)puVar19 + -0xab;
    if (!bVar27) {
      iVar4 = iVar3;
    }
    uVar24 = bVar27 || iVar3 == 0;
    cVar26 = iVar4 < 0;
    cVar25 = bVar27 && SBORROW4((int)puVar19,0xab);
    if (bVar27 || iVar3 == 0) {
      if (*(int *)(iStack_9c + 0x88) != 0) {
        piStack_90 = (int *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        piStack_90 = (int *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      piStack_90 = (int *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      piStack_90 = (int *)iVar3;
      func_0x00e899f0();
      piStack_90 = (int *)0xffffffff;
      func_0x00085808(0);
      piStack_90 = (int *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      piStack_90 = piVar20;
      func_0x00e899f0();
    }
    iVar4 = 0;
    piStack_90 = (int *)0xffffffff;
    uVar2 = func_0x00085808(iVar3);
    pcVar15 = extraout_r2;
  } while (!(bool)uVar24 && cVar26 == cVar25);
  piVar5 = (int *)(iVar3 * 0x200);
  uStack_17c = 0;
  iStack_180 = 0;
  piVar10 = piVar5;
  if (piVar5[0x12] != 0) {
    func_0x00e97d5c(&uStack_178,6,piVar5[0x12],extraout_r3 << 4);
    (*(code *)*puStack_174)(uStack_178);
    if (piVar5[0x22] != 0) {
      func_0x00e97d5c(&uStack_178,0x17);
      (*(code *)*puStack_174)(uStack_178);
      iVar3 = piVar5[0x12];
      if (iVar3 != 0) {
        aiStack_198[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x50),
                   *(undefined4 *)(iVar3 + 0x54));
        if (piVar5[0x12] != 0) {
          piVar11 = piVar5 + 0x15;
          uVar2 = UnityEngine.Rect::get_x(piVar11,0);
          unaff_d8 = CONCAT44(uVar2,uVar2);
          uVar2 = UnityEngine.Rect::get_width(piVar11,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
          uVar2 = UnityEngine.Rect::get_y(piVar11,0);
          in_q6._4_4_ = uVar2;
          in_q6._0_4_ = uVar2;
          uVar2 = UnityEngine.Rect::get_height(piVar11,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x3f0000003f000000,2,0x20);
          piVar20 = piVar11;
          if (piVar5[0x21] != 0) {
            func_0x00e97d5c(&uStack_178,0x14);
            puStack_184 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
            if (0 < (int)puStack_184) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar31._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar31._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_178;
              unaff_d9 = 0x3f0000003f000000;
              auVar31._12_4_ = in_q6._12_4_;
              auVar31._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar31._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_184,puStack_184),0,0,0,0x20);
              iVar3 = 0;
              do {
                piVar10 = piVar5;
                piVar20 = piVar11;
                unaff_r10 = &iStack_180;
                if (piVar5[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                iVar4 = (*(code *)*puStack_174)(uStack_178,iVar3);
                iVar6 = piVar5[0x12];
                if (iVar6 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar6 + 0x70));
                aiStack_198[2] = 0;
                uVar2 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar6 + 0x58),*(undefined4 *)(iVar6 + 0x50),
                                   *(undefined4 *)(iVar6 + 0x54));
                uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,piVar5[0x1d]),0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,unaff_d11,2,0x20);
                uVar32 = FloatVectorAdd(unaff_d8,uVar32,2);
                uVar32 = FloatVectorSub(uVar32,CONCAT44(uVar2,uVar2),2,0x20);
                uVar34 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar32,uVar34,2);
                fVar7 = (float)UnityEngine.Rect::get_x(piVar11,0);
                uVar32 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar7 <= (float)uVar32) {
                  unaff_r10 = (int *)piVar5[0x1d];
                  uVar2 = UnityEngine.Rect::get_x(piVar11,0);
                  piVar10 = piVar11;
                  piVar20 = piVar5;
                  if (piVar5[0x12] == 0) goto LAB_0009ae5e;
                  uVar32 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar35 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(piVar5[0x12] + 0x70)),2,0x20);
                  uVar34 = FloatVectorAdd(unaff_d15,uVar32,2);
                  uVar32 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar35,2);
                  if ((float)uVar32 < (float)uVar34) {
                    piVar20 = (int *)piVar5[0x1d];
                    uVar2 = UnityEngine.Rect::get_x(piVar11,0);
                    piVar10 = piVar5;
                    unaff_r10 = piVar11;
                    if (piVar5[0x12] == 0) goto LAB_0009ae5e;
                    uVar32 = FixedToFP(CONCAT44(piVar20,piVar20),0,0,0,0x20);
                    uVar35 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(piVar5[0x12] + 0x70)),2,0x20);
                    uVar34 = FloatVectorAdd(unaff_d15,uVar32,2);
                    uVar35 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar35,2);
                    uVar2 = UnityEngine.Rect::get_x(piVar11,0);
                    uVar32 = CONCAT44(extraout_s1_04,piVar5[0x1d]);
                    uVar35 = FloatVectorSub(uVar34,uVar35,2,0x20);
                    uVar34 = FixedToFP(uVar32,0,0,0,0x20);
                    uVar34 = FloatVectorSub(CONCAT44(uVar2,uVar2),uVar34,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar35,uVar34,2);
                  }
                  uVar2 = (undefined4)((ulonglong)uVar32 >> 0x20);
                }
                else {
                  uVar2 = UnityEngine.Rect::get_x(piVar11,0);
                  if (piVar5[0x12] == 0) goto LAB_0009ae5e;
                  uVar32 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(piVar5[0x12] + 0x70)),2,0x20);
                  uVar8 = UnityEngine.Rect::get_x(piVar11,0);
                  uVar34 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar32,2);
                  uVar32 = FloatVectorSub(CONCAT44(uVar8,uVar8),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar34,uVar32,2,0x20);
                  uVar2 = extraout_s1_01;
                }
                uVar32 = FixedToFP(CONCAT44(uVar2,piVar5[0x1d]),0,0,0,0x20);
                uVar32 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar32,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar7 = (float)UnityEngine.Rect::get_width(piVar11,0);
                uVar32 = FloatVectorAbsolute(unaff_d11,4);
                uVar34 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar7,(float)uVar32 / fVar7),2,
                                        0x20);
                uVar35 = FixedToFP(CONCAT44((int)((ulonglong)uVar32 >> 0x20),piVar5[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar34,2,0x20);
                uVar32 = FixedToFP(CONCAT44(extraout_s5,piVar5[0x1e]),0,0,0,0x20);
                uVar34 = FloatVectorMult(uVar35,unaff_d15,2,0x20);
                uVar32 = FloatVectorMult(uVar32,unaff_d15,2,0x20);
                uVar35 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar34 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                uVar32 = FloatVectorSub(unaff_d14,uVar35,2,0x20);
                uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
                uVar2 = UnityEngine.Vector2::_ctor(&iStack_180,(int)uVar32,(int)uVar34,0);
                aiStack_198[2] = (int)unaff_d15;
                uVar2 = UpdatePropsPanel(uVar2,piVar5,iVar4,iStack_180,uStack_17c);
                piVar10 = piVar5;
                piVar20 = piVar11;
                unaff_r10 = &iStack_180;
                if (iVar4 == 0) goto LAB_0009ae5e;
                *(int *)(iVar4 + 0x40) = (int)unaff_d15;
                Sort(uVar2,piVar5,iVar4);
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)puStack_184);
            }
            return puStack_184;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar9 = (int *)*piVar10;
  piVar16 = (int *)piVar10[1];
  piVar5 = (int *)piVar10[2];
  aiStack_198[0] = piVar10[4];
  piStack_1a4 = piVar10 + 5;
  iStack_19c = piVar10[3] + -0x4c;
  aiStack_198[1] = 0x9ae63;
  piVar11 = (int *)&uStack_1d0;
  uStack_1d0 = in_q6._0_8_;
  uStack_1c8 = in_q6._8_8_;
  piVar10 = piVar9;
  if (extraout_r1 != (int *)0x0) {
    piVar10 = (int *)extraout_r1[0xf];
  }
  piStack_2c0 = piVar9;
  piStack_2bc = extraout_r1;
  uStack_1f0 = unaff_d8;
  uStack_1e8 = unaff_d9;
  uStack_1e0 = unaff_d10;
  uStack_1d8 = unaff_d11;
  uStack_1c0 = unaff_d14;
  uStack_1b8 = unaff_d15;
  iStack_1b0 = iVar4;
  piStack_1ac = unaff_r10;
  puStack_1a8 = unaff_r11;
  piStack_1a0 = piVar20;
  if ((extraout_r1 != (int *)0x0 && piVar10 != (int *)0x0) &&
     (piVar11 = (int *)UIDragGrid::GetElements(piVar10,0), piStack_2c4 = piVar11,
     piVar11 != (int *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_198[2]);
    piVar20 = (int *)0x0;
    uStack_2b0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_2b8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_2a0 = CONCAT44(piVar5,piVar5);
    uStack_2a8 = CONCAT44(piVar16,piVar16);
    uVar32 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar32 = FPToFixed(uVar32,0,0,3,0x20);
    uStack_2d0 = FixedToFP(uVar32,0,0,0,0x20);
    while( true ) {
      piVar11 = piStack_2c4;
      func_0x00e97d5c(&iStack_1f8,0x14,piStack_2c4);
      puVar19 = (undefined4 *)(*(code *)*puStack_1f4)(iStack_1f8);
      if ((int)puVar19 <= (int)piVar20) {
        return puVar19;
      }
      func_0x00e97d5c(&iStack_1f8,0x1f,piVar11);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_1f4)(iStack_1f8,piVar20);
      piVar5 = &iStack_1f8;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar32 = FixedToFP(CONCAT44(extraout_s1_05,piVar9[0x19]),0,0,0,0x20);
      iVar4 = piVar9[0x1b];
      uVar32 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      iVar6 = piVar9[0x1c];
      piVar16 = (int *)unaff_r11[5];
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      uVar34 = FixedToFP(CONCAT44(extraout_s3,piVar9[0x1a]),0,0,0,0x20);
      iVar3 = (3 - (int)piVar20 / 3) * piVar9[0x20];
      piVar11 = (int *)((int)piVar20 % 3 + 1);
      uVar35 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      uVar36 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar34 = FixedToFP(uVar32,0,0,0,0x20);
      uVar35 = FPToFixed(uVar35,0,0,3,0x20);
      uVar33 = FixedToFP(CONCAT44((int)piVar11 * piVar9[0x1f],(int)piVar11 * piVar9[0x1f]),0,0,0,
                         0x20);
      uVar36 = FloatVectorMult(uVar36,unaff_d8,2,0x20);
      piVar10 = (int *)uVar34;
      unaff_d10 = FixedToFP(uVar35,0,0,0,0x20);
      uVar34 = FloatVectorMult(uVar33,unaff_d8,2,0x20);
      iVar3 = ((int)piVar20 % 3) * (int)uVar32;
      uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar32 = FloatVectorAdd(uStack_2a8,uVar32,2);
      uVar32 = FloatVectorAdd(uVar32,uVar34,2);
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar32,0,0,0,0x20);
      iVar3 = (int)uVar35 * (2 - (int)piVar20 / 3);
      piVar30 = (int *)unaff_d11;
      piStack_28c = (int *)unaff_r11[3];
      uVar32 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      iStack_284 = unaff_r11[4];
      piStack_294 = (int *)unaff_r11[2];
      uVar32 = FloatVectorAdd(uStack_2a0,uVar32,2);
      iStack_288 = unaff_r11[0xb];
      uStack_2ec = 0;
      uVar32 = FloatVectorAdd(uVar32,uVar36,2);
      uStack_208 = in_q6._0_8_;
      uStack_200 = in_q6._8_8_;
      iVar3 = (int)unaff_d10;
      uVar32 = FPToFixed(uVar32,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar32,0,0,0,0x20);
      piVar9 = (int *)unaff_d9;
      piStack_2f0 = (int *)iVar3;
      piStack_290 = piVar20;
      UnityEngine.Rect::_ctor(piVar10,&uStack_208,piVar30,piVar9,piVar10);
      uVar32 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar6),0,0,0,0x20);
      uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar4),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      piVar20 = piVar10;
      piVar5 = piVar30;
      if (piVar16 == (int *)0x0) break;
      piVar11 = (int *)0x0;
      piStack_2f0 = (int *)uStack_200._4_4_;
      piVar23 = (int *)0x0;
      uStack_2ec = 0;
      piStack_298 = piVar16;
      uVar2 = UIImage::set_Rect(piVar16,(undefined4)uStack_208,uStack_208._4_4_,
                                (undefined4)uStack_200);
      uStack_2ec = 0;
      uStack_218 = in_q6._0_8_;
      uStack_210 = in_q6._8_8_;
      piStack_2f0 = (int *)iVar3;
      UnityEngine.Rect::_ctor(uVar2,&uStack_218,piVar30,piVar9,piVar10);
      piVar16 = piVar23;
      if (piStack_294 == (int *)0x0) break;
      piVar11 = uStack_210._4_4_;
      piStack_2f0 = uStack_210._4_4_;
      uStack_2ec = 0;
      uVar2 = UIControl::set_Rect(piStack_294,(undefined4)uStack_218,uStack_218._4_4_,
                                  (undefined4)uStack_210);
      uStack_2ec = 0;
      uStack_228 = in_q6._0_8_;
      uStack_220 = in_q6._8_8_;
      piStack_2f0 = (int *)iVar3;
      UnityEngine.Rect::_ctor(uVar2,&uStack_228,piVar30,piVar9,piVar10);
      if (iStack_284 == 0) break;
      piVar11 = uStack_220._4_4_;
      piStack_2f0 = uStack_220._4_4_;
      uStack_2ec = 0;
      UIImage::set_Rect(iStack_284,(undefined4)uStack_228,uStack_228._4_4_,(undefined4)uStack_220);
      uVar32 = FloatVectorSub(unaff_d11,uStack_2b8,2,0x20);
      uVar34 = FloatVectorSub(unaff_d9,uStack_2b0,2,0x20);
      uStack_2ec = 0;
      uStack_238 = in_q6._0_8_;
      uStack_230 = in_q6._8_8_;
      piStack_2f0 = (int *)iVar3;
      UnityEngine.Rect::_ctor((int)uVar32,&uStack_238,(int)uVar32,(int)uVar34,piVar10);
      if (iStack_288 == 0) break;
      piVar11 = uStack_230._4_4_;
      piStack_2f0 = uStack_230._4_4_;
      uVar2 = UINumeric::set_Rect(iStack_288,(undefined4)uStack_238,uStack_238._4_4_,
                                  (undefined4)uStack_230);
      uStack_2ec = 0;
      uStack_248 = in_q6._0_8_;
      uStack_240 = in_q6._8_8_;
      piStack_2f0 = (int *)iVar3;
      piStack_294 = piVar9;
      UnityEngine.Rect::_ctor(uVar2,&uStack_248,piVar30,piVar9,piVar10);
      piVar23 = piStack_28c;
      piVar16 = piVar30;
      piVar9 = piVar10;
      if (piStack_28c == (int *)0x0) break;
      piStack_2f0 = (int *)uStack_240._4_4_;
      uStack_2ec = 0;
      UIImage::set_Rect(piStack_28c,(undefined4)uStack_248,uStack_248._4_4_,(undefined4)uStack_240);
      piVar11 = unaff_r11 + 7;
      uVar2 = UnityEngine.Rect::get_width(piVar11,0);
      unaff_d9 = CONCAT44(uVar2,uVar2);
      uVar2 = UnityEngine.Rect::get_height(piVar11,0);
      uVar32 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44(uVar2,uVar2),unaff_d8,2,0x20);
      uStack_24c = 0;
      uStack_250 = 0;
      UnityEngine.Vector2::_ctor(&uStack_250,(int)uVar32,(int)uVar34,0);
      UIImage::SetSize(piVar23,uStack_250,uStack_24c,0);
      piVar5 = piStack_2bc;
      piVar20 = piVar23;
      if ((piStack_2bc[0xf] == 0) ||
         (iVar4 = *(int *)(piStack_2bc[0xf] + 0x54), piVar20 = piVar30, iVar4 == 0)) break;
      piVar16 = (int *)UIControl::get_Id(iVar4,0);
      piVar9 = piStack_2c0;
      if (piStack_290 == piVar16) {
        piVar16 = piVar10;
        if (piVar5[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar11 = *(int **)(piVar5[0xf] + 0x54);
        uStack_2ec = 0;
        uStack_260 = in_q6._0_8_;
        uStack_258 = in_q6._8_8_;
        piStack_2f0 = (int *)iVar3;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_260,piVar30,piStack_294,piVar10);
        if (piVar11 == (int *)0x0) break;
        piStack_2f0 = (int *)uStack_258._4_4_;
        uStack_2ec = 0;
        UIImage::set_Rect(piVar11,(undefined4)uStack_260,uStack_260._4_4_,(undefined4)uStack_258);
        if (piVar5[0xf] == 0) break;
        piVar11 = *(int **)(piVar5[0xf] + 0x54);
        uStack_264 = 0;
        uStack_268 = 0;
        UnityEngine.Vector2::_ctor(&uStack_268,piVar10,iVar3,0);
        if (piVar11 == (int *)0x0) break;
        UIImage::SetSize(piVar11,uStack_268,uStack_264,0);
        if (piVar5[0xf] == 0) break;
        iVar4 = *(int *)(piVar5[0xf] + 0x54);
        piVar5 = (int *)0x0;
        if (iVar4 == 0) break;
        piStack_2f0 = (int *)piVar9[0x18];
        uStack_2ec = 0;
        UIControlVisible::SetClip(iVar4,piVar9[0x15],piVar9[0x16],piVar9[0x17]);
      }
      uVar28 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_26c = 0;
      uVar29 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_270 = 0;
      UnityEngine.Vector2::_ctor(&uStack_270,piVar10,iVar3,0);
      piVar16 = piStack_298;
      UIImage::SetSize(piStack_298,uStack_270,uStack_26c,0);
      uVar32 = FixedToFP((uVar29 << 0x20) + (uVar29 & 0xffffffff),0,0,0,0x20);
      uVar34 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
      uStack_274 = 0;
      uStack_278 = 0;
      UnityEngine.Vector2::_ctor(&uStack_278,(int)uVar32,(int)uVar34,0);
      iVar4 = iStack_284;
      UIImage::SetSize(iStack_284,uStack_278,uStack_274,0);
      uStack_27c = 0;
      uStack_280 = 0;
      UnityEngine.Vector2::_ctor(&uStack_280,(int)uStack_2d0,(int)uStack_2d0,0);
      iVar3 = iStack_288;
      piStack_2f0 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_288,0,uStack_280,uStack_27c);
      piStack_2f0 = (int *)piVar9[0x18];
      uStack_2ec = 0;
      UIControlVisible::SetClip(piVar16,piVar9[0x15],piVar9[0x16],piVar9[0x17]);
      piStack_2f0 = (int *)piVar9[0x18];
      uStack_2ec = 0;
      UIControlVisible::SetClip(iVar4,piVar9[0x15],piVar9[0x16],piVar9[0x17]);
      piStack_2f0 = (int *)piVar9[0x18];
      uStack_2ec = 0;
      UIControlVisible::SetClip(piStack_28c,piVar9[0x15],piVar9[0x16],piVar9[0x17]);
      piStack_2f0 = (int *)piVar9[0x18];
      uStack_2ec = 0;
      UIControlVisible::SetClip(iVar3,piVar9[0x15],piVar9[0x16],piVar9[0x17]);
      piVar20 = (int *)((int)piStack_290 + 1);
    }
  }
  uVar32 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar32 >> 0x20);
  iVar3 = (int)uVar32;
  uStack_2f4 = 0x9b31d;
  uStack_318 = unaff_d8;
  piStack_310 = piVar16;
  piStack_30c = piVar9;
  puStack_308 = unaff_r11;
  piStack_304 = piVar11;
  piStack_300 = piVar20;
  piStack_2fc = piVar5;
  piStack_2f8 = aiStack_198;
  if (*(int *)(iVar3 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_320,0x14);
    iVar6 = (*(code *)*puStack_31c)(uStack_320);
    if (iVar6 == 0) {
      if (*(int *)(iVar3 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_320,0x16);
        (*(code *)*puStack_31c)(uStack_320,iVar4);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar6 = extraout_r2_00;
      if (iVar4 != 0) {
        iVar6 = *(int *)(iVar3 + 0x88);
      }
      if (iVar4 != 0 && iVar6 != 0) {
        fVar7 = *(float *)(iVar4 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar7);
        func_0x00e97d5c(&uStack_320,0x14);
        piVar11 = (int *)(*(code *)*puStack_31c)(uStack_320);
        if (*(int *)(iVar3 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_320,0x1f);
          iVar12 = (*(code *)*puStack_31c)(uStack_320,0);
          iVar6 = extraout_r2_01;
          if (iVar12 != 0) {
            iVar6 = *(int *)(iVar3 + 0x88);
          }
          if (iVar12 != 0 && iVar6 != 0) {
            if (fVar7 <= *(float *)(iVar12 + 0x40)) {
              func_0x00e97d5c(&uStack_320,0x1d);
              piVar11 = (int *)0x0;
              pcVar15 = (code *)*puStack_31c;
              goto LAB_0009b47e;
            }
            piVar16 = (int *)((int)piVar11 + -1);
            func_0x00e97d5c(&uStack_320,0x1f);
            iVar6 = (*(code *)*puStack_31c)(uStack_320,piVar16);
            if (iVar6 != 0) {
              if (*(float *)(iVar6 + 0x40) <= fVar7) {
                if (*(int *)(iVar3 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_320,0x1d);
                  pcVar15 = (code *)*puStack_31c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar16 < 2) {
                  piVar11 = (int *)0x0;
                }
                else {
                  piVar20 = (int *)0x0;
                  piVar5 = piVar16;
                  do {
                    if (*(int *)(iVar3 + 0x88) == 0) goto LAB_0009b490;
                    piVar11 = (int *)((int)piVar16 / 2);
                    func_0x00e97d5c(&uStack_320,0x1f);
                    iVar6 = (*(code *)*puStack_31c)(uStack_320,piVar11);
                    if (iVar6 == 0) goto LAB_0009b490;
                    if (fVar7 == *(float *)(iVar6 + 0x40)) break;
                    if (NAN(fVar7) || NAN(*(float *)(iVar6 + 0x40))) {
                      piVar5 = piVar11;
                    }
                    else {
                      piVar20 = piVar11;
                    }
                    piVar11 = piVar20;
                    piVar16 = (int *)((int)piVar11 + (int)piVar5);
                    piVar20 = piVar11;
                  } while (1 < (int)piVar5 - (int)piVar11);
                }
                if (*(int *)(iVar3 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_320,0x1d);
                  piVar11 = (int *)((int)piVar11 + 1);
                  pcVar15 = (code *)*puStack_31c;
LAB_0009b47e:
                  (*pcVar15)(uStack_320,piVar11,iVar4);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar32 = func_0x00e899f0();
  uStack_3e8 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iStack_324 = 0x9b495;
  pppiStack_394 = &ppiStack_328;
  uStack_360 = in_q6._0_8_;
  uStack_358 = in_q6._8_8_;
  puStack_38c = auStack_3f0;
  uVar2 = 0x141c7b8;
  iStack_398 = iRam0009b6d0 + 0x9b4ce;
  uVar22 = (uint)bRam0141c7b8;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  iStack_390 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_380 = unaff_d8;
  uStack_378 = unaff_d9;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_350 = unaff_d14;
  uStack_348 = unaff_d15;
  piStack_340 = piVar16;
  iStack_33c = iVar4;
  iStack_338 = iVar3;
  piStack_334 = piVar11;
  piStack_330 = piVar20;
  piStack_32c = piVar5;
  ppiStack_328 = &piStack_2f8;
  func_0x00e0bfbc(auStack_3b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    uStack_3b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7b8 = 1;
  }
  uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3cc = 0;
  iVar6 = *(int *)((int)uVar32 + 0x84);
  if (iVar6 == 0) {
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3cc,iVar6,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_3e0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_3e4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_3b0 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3cc,*puStack_3e0);
      if (iVar6 != 1) break;
      uStack_3b0 = 4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_3cc,*puStack_3e4);
      if (iVar6 == 0) {
        uStack_3b0 = 1;
        iVar6 = func_0x00e899f0();
      }
      uStack_3b0 = 2;
      UIControl::set_Enable(iVar6,uStack_3e8,0);
    }
    piVar16 = (int *)0x0;
    uVar2 = 1;
    uVar22 = 0xffffffff;
    uStack_3dc = uStack_3cc;
    uStack_3d8 = uStack_3c8;
    uStack_3d4 = uStack_3c4;
    uStack_3d0 = uStack_3c0;
    uStack_3b0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3b0 = 0xffffffff;
      (*(code *)*puStack_3b8)(uStack_3bc);
      puVar19 = (undefined4 *)func_0x00e0bfa4(auStack_3b4);
      return puVar19;
    }
  }
  uStack_3b0 = uVar22;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(piVar16);
  uStack_3b0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_488 = iStack_324 << 8;
  uStack_3f4 = 0x9b6d1;
  uStack_3f8 = (undefined4)uStack_318;
  puStack_3fc = puStack_31c;
  uStack_404 = uStack_320;
  puStack_464 = &uStack_3f8;
  uStack_430 = in_q6._0_8_;
  uStack_428 = in_q6._8_8_;
  puStack_45c = (undefined1 *)&puStack_4c0;
  uVar8 = 0x141c7bc;
  piVar20 = (int *)(uint)bRam0141c7bc;
  iStack_468 = iRam0009b960 + 0x9b712;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  iStack_460 = (uRam0009b964 | 1) + 0x9b724;
  uStack_450 = unaff_d8;
  uStack_448 = unaff_d9;
  uStack_440 = unaff_d10;
  uStack_438 = unaff_d11;
  uStack_420 = unaff_d14;
  uStack_418 = unaff_d15;
  piStack_410 = piVar16;
  iStack_40c = iVar4;
  iStack_408 = iVar3;
  uStack_400 = uVar2;
  func_0x00e0bfbc(auStack_484);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)0xffffffff;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar2;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
    puStack_480 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar2;
    bRam0141c7bc = 1;
  }
  uStack_49c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_4a0 = (undefined4 *)0x0;
  puVar19 = puStack_31c;
  if (*(int *)(iStack_488 + 0x84) == 0) {
LAB_0009b934:
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_480 = puVar19;
    func_0x00e899f0();
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar16);
  }
  else {
    puStack_480 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_4a0,*(int *)(iStack_488 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4b8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_480 = (undefined4 *)0x3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_4a0,*puStack_4b4);
      if (iVar6 != 1) break;
      puStack_480 = (undefined4 *)0x4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_4a0,*puStack_4b8);
      if (iVar6 == 0) {
        puStack_480 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_480 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar16 = (int *)0x0;
    piVar20 = (int *)0x1;
    puVar19 = (undefined4 *)0xffffffff;
    puStack_4b0 = puStack_4a0;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    puStack_480 = (undefined4 *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar6 == 0) goto LAB_0009b93e;
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_490,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_480 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_48c)(uStack_490);
    uVar8 = 1;
    if (*(int *)(iStack_488 + 0x88) == 0) goto LAB_0009b934;
    uVar8 = 0xffffffff;
    puStack_480 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_490,0x17);
    puStack_480 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_48c)(uStack_490);
    if (*(int *)(iStack_488 + 0x84) != 0) {
      puStack_480 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_490,0x17);
      puStack_480 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_48c)(uStack_490);
      puStack_480 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_488);
      puVar19 = (undefined4 *)func_0x00e0bfa4(auStack_484);
      return puVar19;
    }
  }
  puStack_480 = (undefined4 *)uVar8;
  func_0x00e899f0();
  puStack_480 = (undefined4 *)0xffffffff;
  iStack_57c = func_0x00e0bfa0();
  puVar13 = puStack_4b0;
  iVar6 = *piVar20;
  iStack_4d0 = piVar20[2];
  aiStack_4c8[0] = piVar20[3];
  puVar17 = (undefined4 *)(piVar20[1] << 4);
  iStack_4d4 = piVar20[1] << 8;
  aiStack_4c8[1] = 0x9b961;
  piStack_558 = aiStack_4c8;
  uStack_500 = in_q6._0_8_;
  uStack_4f8 = in_q6._8_8_;
  puStack_550 = (undefined1 *)&puStack_660;
  iStack_524 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_528 = puStack_4b0;
  puStack_52c = puStack_4b4;
  puStack_538 = puStack_4c0;
  puStack_534 = puStack_4bc;
  puStack_530 = puStack_4b8;
  puVar21 = (undefined4 *)0x141c7c0;
  iStack_55c = iRam0009c1a0 + 0x9ba0e;
  pcVar15 = (code *)(uint)bRam0141c7c0;
  puStack_560 = PTR____gxx_personality_sj0_0127c070;
  iStack_554 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_544 = iVar6;
  puStack_540 = extraout_r2_02;
  puStack_53c = puVar17;
  uStack_520 = unaff_d8;
  uStack_518 = unaff_d9;
  uStack_510 = unaff_d10;
  uStack_508 = unaff_d11;
  uStack_4f0 = unaff_d14;
  uStack_4e8 = unaff_d15;
  piStack_4e0 = piVar16;
  iStack_4dc = iVar4;
  iStack_4d8 = iVar3;
  puStack_4cc = puVar19;
  func_0x00e0bfbc(auStack_578);
  if (pcVar15 == (code *)0x0) {
    pcVar15 = (code *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar2;
    pcStack_574 = (code *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    pcStack_574 = (code *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
    pcStack_574 = (code *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
    pcStack_574 = (code *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar2;
    bRam0141c7c0 = 1;
  }
  uStack_5d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5a8 = 0;
  uStack_5ac = 0;
  uStack_5bc = 0;
  uStack_5cc = 0;
  uStack_5dc = 0;
  uStack_5c8 = uStack_5d8;
  uStack_5c4 = uStack_5d4;
  uStack_5c0 = uStack_5d0;
  uStack_5b8 = uStack_5d8;
  uStack_5b4 = uStack_5d4;
  uStack_5b0 = uStack_5d0;
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_584,4,iStack_57c);
    pcVar15 = *(code **)pcStack_580;
    pcStack_574 = (code *)0xffffffff;
    iVar3 = (*pcVar15)(uStack_584,extraout_r2_02,puVar17);
    if (iVar3 == 1) {
      *(int *)(iStack_57c + 0x3c) = iVar6;
      *(undefined4 **)(iStack_57c + 0x40) = extraout_r2_02;
      *(undefined4 **)(iStack_57c + 0x44) = puVar17;
    }
  }
  else {
    if (iVar6 != *(int *)(iStack_57c + 0x3c)) {
      puVar13 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar13 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_57c + 0x8c) = 0;
      *(undefined4 *)(iStack_57c + 0x3c) = 0xffffffff;
      uStack_5e8 = 0;
      uStack_5ec = 0;
      pcStack_574 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_5ec,0,0,0);
      *(undefined4 *)(iStack_57c + 0x40) = uStack_5ec;
      *(undefined4 *)(iStack_57c + 0x44) = uStack_5e8;
    }
    else if ((puVar13 == (undefined4 *)0x1) && (*(char *)(iStack_57c + 0x8c) == '\0')) {
      puVar13 = (undefined4 *)0xffffffff;
      pcStack_574 = (code *)0xffffffff;
      puStack_658 = (undefined4 *)0x0;
      puStack_660 = extraout_r2_02;
      puStack_65c = puVar17;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_5e4,0,*(undefined4 *)(iStack_57c + 0x40),*(undefined4 *)(iStack_57c + 0x44)
                );
      uStack_5a8 = uStack_5e0;
      uStack_5ac = uStack_5e4;
      pcStack_574 = (code *)0xffffffff;
      fVar7 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_5ac,0);
      if (_UNK_0009bf10 < fVar7) {
        uVar32 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,uStack_5ac),4);
        uVar34 = FloatVectorAbsolute(CONCAT44(fVar7,uStack_5a8),4);
        if ((float)uVar32 <= (float)uVar34) {
          uVar24 = 2;
        }
        else {
          uVar24 = 1;
        }
        *(undefined1 *)(iStack_57c + 0x8c) = uVar24;
      }
    }
  }
  cVar26 = *(char *)(iStack_57c + 0x8c);
  if (cVar26 == '\x02') {
    if (*(int *)(iStack_57c + 0x84) != 0) {
      pcStack_574 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_5dc,*(int *)(iStack_57c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_634 = (undefined4 *)PTR_DAT_0127d168;
      puStack_638 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_574 = (code *)0x16;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_5dc,*puStack_634);
          if (iVar3 != 1) goto LAB_0009c12c;
          pcStack_574 = (code *)0x17;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_5dc,*puStack_638);
          if (iVar3 == 0) {
            pcStack_574 = (code *)0x12;
            func_0x00e899f0();
            iVar3 = extraout_r2_03;
          }
          pcStack_574 = (code *)0x13;
          iStack_630 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        pcStack_574 = (code *)0x14;
        func_0x00e97d5c(&uStack_58c,8,iStack_630);
        puVar17 = puStack_538;
        pcStack_574 = (code *)0x15;
        puStack_660 = puStack_538;
        puStack_65c = puStack_534;
        puStack_658 = puStack_530;
        puStack_654 = puStack_52c;
        puStack_650 = puStack_528;
        pcStack_64c = pcStack_588;
        iVar3 = (**(code **)pcStack_588)(uStack_58c,iStack_544,puStack_540,puStack_53c);
      } while (iVar3 == 0);
      puVar13 = (undefined4 *)0x1;
      pcVar15 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_574 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar19 = extraout_r2_02;
LAB_0009c176:
    pcStack_574 = (code *)puVar19;
    func_0x00e899f0();
    pcStack_574 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_574 = (code *)puVar21;
    func_0x00e899f0();
    pcStack_574 = (code *)0xffffffff;
    func_0x00085808(puVar19);
  }
  else {
    if (cVar26 != '\x01') {
      if (cVar26 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_574 = (code *)0xffffffff;
          puStack_660 = puStack_538;
          puStack_65c = puStack_534;
          puStack_658 = puStack_530;
          puStack_654 = puStack_52c;
          puStack_650 = puStack_528;
          puVar13 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_57c,iStack_544,puStack_540,puStack_53c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_578);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_524) {
              return puVar13;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar15 = (code *)0x259;
            puVar13 = (undefined4 *)0x0;
LAB_0009c060:
            puVar19 = (undefined4 *)0x0;
            puVar21 = (undefined4 *)0xffffffff;
            uStack_62c = uStack_5dc;
            uStack_628 = uStack_5d8;
            uStack_624 = uStack_5d4;
            uStack_620 = uStack_5d0;
            pcStack_574 = (code *)0xffffffff;
            iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar3 == 0) goto LAB_0009c188;
            pcStack_574 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_574 = (code *)0xffffffff;
            (**(code **)pcStack_580)(uStack_584);
          } while ((pcVar15 != (code *)0x259) && (pcVar15 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_57c + 0x48) == 0) goto LAB_0009c16c;
      puVar19 = (undefined4 *)0xffffffff;
      pcStack_574 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_584,8);
      puVar17 = puStack_528;
      puVar21 = puStack_534;
      puVar13 = puStack_538;
      pcVar15 = pcStack_580;
      pcStack_574 = (code *)0xffffffff;
      puStack_660 = puStack_538;
      puStack_65c = puStack_534;
      puStack_658 = puStack_530;
      puStack_654 = puStack_52c;
      puStack_650 = puStack_528;
      pcStack_64c = pcStack_580;
      (**(code **)pcStack_580)(uStack_584,iStack_544,puStack_540,puStack_53c);
      if (*(int *)(iStack_57c + 0x84) == 0) goto LAB_0009c176;
      pcStack_574 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_5bc,*(int *)(iStack_57c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_634 = (undefined4 *)PTR_DAT_0127d168;
      puStack_638 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_574 = (code *)0x5;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_5bc,*puStack_634);
          if (iVar3 != 1) {
            pcVar15 = (code *)0x174;
            puVar13 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_574 = (code *)0x6;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_5bc,*puStack_638);
          if (iVar3 == 0) {
            pcStack_574 = (code *)0x1;
            func_0x00e899f0();
            iVar3 = extraout_r2_04;
          }
          pcStack_574 = (code *)0x2;
          iStack_630 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        pcStack_574 = (code *)0x3;
        func_0x00e97d5c(&uStack_5a4,8,iStack_630);
        puVar17 = puStack_538;
        pcStack_574 = (code *)0x4;
        puStack_660 = puStack_538;
        puStack_65c = puStack_534;
        puStack_658 = puStack_530;
        puStack_654 = puStack_52c;
        puStack_650 = puStack_528;
        pcStack_64c = pcStack_5a0;
        iVar3 = (**(code **)pcStack_5a0)(uStack_5a4,iStack_544,puStack_540,puStack_53c);
      } while (iVar3 == 0);
      puVar13 = (undefined4 *)0x1;
      pcVar15 = (code *)0x26e;
LAB_0009bf54:
      puVar19 = (undefined4 *)0x0;
      puVar21 = (undefined4 *)0xffffffff;
      uStack_5fc = uStack_5bc;
      uStack_5f8 = uStack_5b8;
      uStack_5f4 = uStack_5b4;
      uStack_5f0 = uStack_5b0;
      pcStack_574 = (code *)0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar3 != 0) {
        pcStack_574 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_574 = (code *)0xffffffff;
        (**(code **)pcStack_580)(uStack_584);
        if ((pcVar15 != (code *)0x174) && (pcVar15 == (code *)0x26e)) {
          puVar13 = (undefined4 *)(uint)(puVar13 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_57c + 0x48) == 0) goto LAB_0009c16c;
    puVar19 = (undefined4 *)0xffffffff;
    pcStack_574 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_584,8);
    puVar17 = puStack_528;
    puVar21 = puStack_534;
    puVar13 = puStack_538;
    pcVar15 = pcStack_580;
    pcStack_574 = (code *)0xffffffff;
    puStack_660 = puStack_538;
    puStack_65c = puStack_534;
    puStack_658 = puStack_530;
    puStack_654 = puStack_52c;
    puStack_650 = puStack_528;
    pcStack_64c = pcStack_580;
    (**(code **)pcStack_580)(uStack_584,iStack_544,puStack_540,puStack_53c);
    if (*(int *)(iStack_57c + 0x84) == 0) goto LAB_0009c176;
    puVar13 = &uStack_60c;
    pcStack_574 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar13,*(int *)(iStack_57c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_5cc = uStack_60c;
    uStack_5c8 = uStack_608;
    uStack_5c4 = uStack_604;
    uStack_5c0 = uStack_600;
    puStack_638 = (undefined4 *)PTR_DAT_0127d168;
    puStack_63c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_574 = (code *)0x10;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5cc,*puStack_638);
      if (iVar3 != 1) break;
      pcStack_574 = (code *)0x11;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_5cc,*puStack_63c);
      if (iVar3 == 0) {
        pcStack_574 = (code *)0x7;
        iVar3 = func_0x00e899f0();
      }
      iVar3 = *(int *)(iVar3 + 0x3c);
      if (iVar3 == 0) {
        pcStack_574 = (code *)0x8;
        iVar3 = func_0x00e899f0();
      }
      pcStack_574 = (code *)0x9;
      puStack_634 = (undefined4 *)UIDragGrid::GetElements(iVar3,0);
      if (puStack_634 == (undefined4 *)0x0) {
        pcStack_574 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_630 = 0;
      }
      while( true ) {
        pcStack_574 = (code *)0xe;
        func_0x00e97d5c(&uStack_594,0x14,puStack_634);
        pcStack_574 = (code *)0xf;
        iVar3 = (*(code *)*puStack_590)(uStack_594);
        if (iVar3 <= iStack_630) break;
        pcStack_574 = (code *)0xa;
        func_0x00e97d5c(&uStack_59c,0x1f,puStack_634);
        pcStack_574 = (code *)0xb;
        iVar3 = (*(code *)*puStack_598)(uStack_59c,iStack_630);
        if (iVar3 == 0) {
          pcStack_574 = (code *)0xc;
          iVar3 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar3 + 0x18) = 0;
        iStack_630 = iStack_630 + 1;
      }
    }
    puVar19 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x1;
    pcVar15 = (code *)0xffffffff;
    uStack_61c = uStack_5cc;
    uStack_618 = uStack_5c8;
    uStack_614 = uStack_5c4;
    uStack_610 = uStack_5c0;
    pcStack_574 = (code *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 != 0) {
      pcStack_574 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_574 = (code *)0xffffffff;
      (**(code **)pcStack_580)(uStack_584);
      goto LAB_0009c0c2;
    }
  }
  pcStack_574 = pcVar15;
  iVar3 = func_0x00e899f0();
  puVar14 = (undefined4 *)*extraout_r2_05;
  aiStack_668[0] = extraout_r2_05[2];
  piVar20 = extraout_r2_05 + 3;
  puVar18 = (undefined4 *)(extraout_r3_00 << 4);
  iStack_66c = extraout_r3_00 << 0x17;
  aiStack_668[1] = 0x9c1a1;
  uVar2 = 0x141c7c4;
  uVar32 = CONCAT44(puVar18,puVar18);
  uStack_68c = unaff_d8;
  uStack_684 = unaff_d10;
  puStack_67c = puVar19;
  puStack_678 = puVar17;
  puStack_674 = puVar13;
  puStack_670 = puVar21;
  if (cRam0141c7c4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c7c4 = '\x01';
  }
  puVar19 = puStack_660;
  uVar34 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_660);
  puVar13 = *(undefined4 **)(iVar3 + 0x48);
  if (puVar14 == puVar13) {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar3 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_694,0x14);
        uVar2 = (*(code *)*puStack_690)(uStack_694);
        uVar35 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
        uVar2 = func_0x00e0bf50(puVar18,(int)uVar35);
        if (*(int *)(iVar3 + 8) != 0) {
          uVar8 = func_0x00e97d9c(&uStack_694,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_698 = puStack_690;
          puStack_69c = puVar19;
          (*(code *)*puStack_690)(uVar8,uStack_694,iVar3,1,uVar2);
          SetAllEnable(iVar3,0);
          uVar32 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
          puVar19 = (undefined4 *)SetEnable(iVar3,(int)uVar32,1);
          *(int *)(iVar3 + 0x90) = (int)uVar32;
          return puVar19;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar20 == (int *)0x3) {
      if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
      iVar4 = *(int *)(iVar3 + 0x90);
      func_0x00e97d9c(&uStack_694,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar4 = iVar4 * 9;
      uVar2 = 2;
      uVar35 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      pcVar15 = (code *)*puStack_690;
      puStack_698 = puStack_690;
      uVar32 = FloatVectorAdd(uVar35,uVar32,2);
      puVar18 = (undefined4 *)uVar32;
      uVar32 = FloatVectorAdd(uVar35,uVar34,2);
      puStack_69c = (undefined4 *)uVar32;
      puVar13 = puStack_69c;
    }
    else {
      switch(extraout_r2_05) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar3 + 8) == 0) {
LAB_0009c420:
          puVar19 = (undefined4 *)func_0x00e899f0();
          uStack_6a0 = 0x9c425;
          uStack_6e0 = in_q6._0_8_;
          uStack_6d8 = in_q6._8_8_;
          puStack_70c = auStack_780;
          iStack_718 = iRam0009c6c4 + 0x9c45c;
          uVar22 = (uint)bRam0141c7c8;
          puStack_71c = PTR____gxx_personality_sj0_0127c070;
          iStack_710 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_714 = &piStack_6a4;
          uStack_700 = uVar34;
          uStack_6f8 = unaff_d9;
          uStack_6f0 = uVar32;
          uStack_6e8 = unaff_d11;
          uStack_6d0 = unaff_d14;
          uStack_6c8 = unaff_d15;
          iStack_6bc = iVar3;
          puStack_6b8 = puVar18;
          iStack_6b4 = iVar6;
          puStack_6b0 = puVar14;
          uStack_6ac = uVar2;
          piStack_6a8 = piVar20;
          piStack_6a4 = aiStack_668;
          func_0x00e0bfbc(auStack_734);
          if (uVar22 == 0) {
            uVar22 = 0xffffffff;
            uStack_730 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar2;
            uStack_730 = 0xffffffff;
            uVar2 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar2;
            uStack_730 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
            uStack_730 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
            uStack_730 = 0xffffffff;
            uVar2 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar2;
            bRam0141c7c8 = 1;
          }
          uStack_748 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_744 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_740 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar13 = &uStack_74c;
          uStack_74c = 0;
          piVar20 = puVar19 + 0x21;
          if (*piVar20 == 0) {
            uStack_730 = 0xffffffff;
            func_0x00e899f0();
            uStack_730 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar19 = &uStack_75c;
            uStack_730 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar19,*piVar20,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_74c = uStack_75c;
            uStack_748 = uStack_758;
            uStack_744 = uStack_754;
            uStack_740 = uStack_750;
            puStack_770 = (undefined4 *)PTR_DAT_0127d168;
            puStack_778 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_730 = 8;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_74c,*puStack_770);
              if (iVar3 != 1) break;
              uStack_730 = 9;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_74c,*puStack_778);
              if (iVar3 == 0) {
                uStack_730 = 1;
                iVar3 = func_0x00e899f0();
              }
              uVar32 = CONCAT44(*(int *)(iVar3 + 0x3c),iVar3);
              if (*(int *)(iVar3 + 0x3c) == 0) {
                uStack_730 = 2;
                uVar32 = func_0x00e899f0();
              }
              iStack_774 = (int)uVar32;
              iVar3 = *(int *)((int)((ulonglong)uVar32 >> 0x20) + 0x54);
              if (iVar3 == 0) {
                uStack_730 = 3;
                iVar3 = func_0x00e899f0();
              }
              uStack_730 = 4;
              UIControl::set_Visible(iVar3,0,0);
              iVar3 = *(int *)(iStack_774 + 0x3c);
              if (iVar3 == 0) {
                uStack_730 = 5;
                iVar3 = func_0x00e899f0();
              }
              iVar3 = *(int *)(iVar3 + 0x54);
              if (iVar3 == 0) {
                uStack_730 = 6;
                iVar3 = func_0x00e899f0();
              }
              uStack_730 = 7;
              UIControl::set_Id(iVar3,0xffffffff,0);
            }
            iVar3 = 0;
            puVar13 = (undefined4 *)0x1;
            uVar22 = 0xffffffff;
            uStack_76c = uStack_74c;
            uStack_768 = uStack_748;
            uStack_764 = uStack_744;
            uStack_760 = uStack_740;
            uStack_730 = 0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar4 != 0) {
              uStack_730 = 0xffffffff;
              func_0x00e97d9c(&uStack_73c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_730 = 0xffffffff;
              (*(code *)*puStack_738)(uStack_73c);
              puVar19 = (undefined4 *)func_0x00e0bfa4(auStack_734);
              return puVar19;
            }
          }
          uStack_730 = uVar22;
          func_0x00e899f0();
          uStack_730 = 0xffffffff;
          uVar32 = func_0x00085808(iVar3);
          iVar3 = (int)((ulonglong)uVar32 >> 0x20);
          piVar20 = (int *)uVar32;
          *piVar20 = (int)puVar19;
          piVar20[1] = (int)puVar13;
          piVar20[2] = (int)&piStack_6a4;
          iStack_78c = uVar22 << 5;
          uStack_784 = 0x9c6c3;
          puStack_794 = puVar19;
          puStack_790 = puVar13;
          ppiStack_788 = &piStack_6a4;
          ClearSelected();
          if (piVar20[0x24] != 0) {
            func_0x00e97d5c(&uStack_79c,0x1f);
            iVar4 = iVar3 / 9;
            iVar6 = (*(code *)*puStack_798)(uStack_79c,iVar4);
            if (iVar6 != 0) {
              iVar12 = *(int *)(iVar6 + 0x3c);
              iVar6 = 0;
              if (iVar12 != 0) {
                iVar6 = *(int *)(iVar12 + 0x54);
              }
              if ((iVar12 != 0 && iVar6 != 0) &&
                 (UIControl::set_Visible(iVar6,1,0), piVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStack_79c,0x1f);
                iVar4 = (*(code *)*puStack_798)(uStack_79c,iVar4);
                if (iVar4 != 0) {
                  iVar6 = *(int *)(iVar4 + 0x3c);
                  iVar4 = 0;
                  if (iVar6 != 0) {
                    iVar4 = *(int *)(iVar6 + 0x54);
                  }
                  if (iVar6 != 0 && iVar4 != 0) {
                    puVar19 = (undefined4 *)UIControl::set_Id(iVar4,iVar3 % 9,0);
                    return puVar19;
                  }
                }
              }
            }
          }
          puVar19 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar2 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
            cRam0141c7cc = '\x01';
          }
          uVar2 = func_0x00e919f4(uVar2);
          UIScroller::_ctor();
          puVar19[0xf] = uVar2;
          if (cRam0141c68c == '\x01') {
            uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar2 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar2;
            cRam0141c68c = '\x01';
          }
          uVar2 = func_0x00e919f4(uVar2);
          System.Collections.ArrayList::_ctor(uVar2,0);
          puVar19[0xd] = uVar2;
          UIControl::_ctor(puVar19,0);
          UIControl::set_Visible(puVar19,0,0);
          *(undefined1 *)((int)puVar19 + 0x21) = 0;
          return puVar19;
        }
        iVar4 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_694,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar2 = 6;
        uVar34 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar15 = (code *)*puStack_690;
        puStack_698 = puStack_690;
        puStack_69c = puVar19;
        uVar32 = FloatVectorAdd(uVar34,uVar32,2);
        puVar18 = (undefined4 *)uVar32;
        puVar13 = puVar18;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar4 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_694,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar2 = 4;
        uVar34 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar15 = (code *)*puStack_690;
        puStack_698 = puStack_690;
        puStack_69c = puVar19;
        uVar32 = FloatVectorAdd(uVar34,uVar32,2);
        puVar18 = (undefined4 *)uVar32;
        puVar13 = puVar18;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        puVar13 = (undefined4 *)func_0x00e97d9c(&uStack_694,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar2 = 5;
        pcVar15 = (code *)*puStack_690;
        puStack_698 = puStack_690;
        puStack_69c = puVar19;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar4 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_694,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar2 = 3;
        uVar35 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar15 = (code *)*puStack_690;
        puStack_698 = puStack_690;
        uVar32 = FloatVectorAdd(uVar35,uVar32,2);
        puVar18 = (undefined4 *)uVar32;
        uVar32 = FloatVectorAdd(uVar35,uVar34,2);
        puStack_69c = (undefined4 *)uVar32;
        puVar13 = puStack_69c;
      }
    }
    puVar13 = (undefined4 *)(*pcVar15)(puVar13,uStack_694,iVar3,uVar2,puVar18);
  }
LAB_0009c340:
  return puVar13;
}



// void UISliderStorage__Update (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96b58

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * UISliderStorage::Update(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  int *extraout_r1;
  undefined4 *puVar14;
  int *piVar15;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  int *piVar16;
  undefined4 *puVar17;
  int extraout_r3;
  undefined4 *puVar18;
  int *unaff_r5;
  undefined4 *puVar19;
  code *pcVar20;
  uint uVar21;
  int unaff_r8;
  int *piVar22;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  ulonglong uVar23;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  ulonglong uVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  int *piVar25;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar26 [16];
  undefined8 unaff_d14;
  int iVar27;
  undefined8 unaff_d15;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined4 uStack_68c;
  undefined4 *puStack_688;
  undefined4 *puStack_684;
  undefined4 *puStack_680;
  int iStack_67c;
  int **ppiStack_678;
  undefined4 uStack_674;
  undefined1 auStack_670 [8];
  undefined4 *puStack_668;
  int iStack_664;
  undefined4 *puStack_660;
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
  undefined4 *puStack_628;
  undefined1 auStack_624 [4];
  uint uStack_620;
  undefined *puStack_60c;
  int iStack_608;
  int **ppiStack_604;
  int iStack_600;
  undefined1 *puStack_5fc;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  int iStack_5ac;
  undefined4 *puStack_5a8;
  int iStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 uStack_59c;
  int *piStack_598;
  int *piStack_594;
  undefined4 uStack_590;
  undefined4 *puStack_58c;
  undefined4 *puStack_588;
  undefined4 uStack_584;
  undefined4 *puStack_580;
  undefined8 uStack_57c;
  undefined8 uStack_574;
  undefined4 *puStack_56c;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  undefined4 *puStack_560;
  int iStack_55c;
  int aiStack_558 [2];
  undefined4 *puStack_550;
  undefined4 *puStack_54c;
  undefined4 *puStack_548;
  undefined4 *puStack_544;
  undefined4 *puStack_540;
  code *pcStack_53c;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  undefined4 *puStack_524;
  int iStack_520;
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
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  code *pcStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined4 uStack_484;
  undefined4 *puStack_480;
  undefined4 uStack_47c;
  code *pcStack_478;
  undefined4 uStack_474;
  code *pcStack_470;
  int iStack_46c;
  undefined1 auStack_468 [4];
  code *pcStack_464;
  undefined *puStack_450;
  int iStack_44c;
  int *piStack_448;
  int iStack_444;
  undefined1 *puStack_440;
  int iStack_434;
  undefined4 *puStack_430;
  undefined4 *puStack_42c;
  undefined4 *puStack_428;
  undefined4 *puStack_424;
  undefined4 *puStack_420;
  undefined4 *puStack_41c;
  undefined4 *puStack_418;
  int iStack_414;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  int *piStack_3d0;
  int iStack_3cc;
  int iStack_3c8;
  int iStack_3c4;
  int iStack_3c0;
  undefined4 *puStack_3bc;
  int aiStack_3b8 [2];
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 *puStack_37c;
  int iStack_378;
  undefined1 auStack_374 [4];
  undefined4 *puStack_370;
  undefined *puStack_35c;
  int iStack_358;
  undefined4 *puStack_354;
  int iStack_350;
  undefined1 *puStack_34c;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  int *piStack_300;
  int iStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  int iStack_288;
  int ***pppiStack_284;
  int iStack_280;
  undefined1 *puStack_27c;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  int *piStack_230;
  int iStack_22c;
  int iStack_228;
  int *piStack_224;
  int *piStack_220;
  int *piStack_21c;
  int **ppiStack_218;
  int iStack_214;
  undefined4 uStack_210;
  undefined4 *puStack_20c;
  undefined8 uStack_208;
  int *piStack_200;
  int *piStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  int *piStack_1f0;
  int *piStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined8 uStack_1c0;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  int *piStack_188;
  int *piStack_184;
  int *piStack_180;
  int *piStack_17c;
  int iStack_178;
  int iStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 *puStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  int *piStack_94;
  int *piStack_90;
  int iStack_8c;
  int aiStack_88 [5];
  undefined4 *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  uStack_6c = 0;
  iStack_70 = 0;
  piVar8 = param_1;
  if (param_1[0x12] != 0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    if (param_1[0x22] != 0) {
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*puStack_64)(uStack_68);
      iVar2 = param_1[0x12];
      if (iVar2 != 0) {
        aiStack_88[2] = 0;
        UnityEngine.Mathf::Clamp
                  (0,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x50),
                   *(undefined4 *)(iVar2 + 0x54));
        if (param_1[0x12] != 0) {
          piVar16 = param_1 + 0x15;
          uVar3 = UnityEngine.Rect::get_x(piVar16,0);
          unaff_d8 = CONCAT44(uVar3,uVar3);
          uVar3 = UnityEngine.Rect::get_width(piVar16,0);
          unaff_d10 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          uVar3 = UnityEngine.Rect::get_y(piVar16,0);
          in_q6._4_4_ = uVar3;
          in_q6._0_4_ = uVar3;
          uVar3 = UnityEngine.Rect::get_height(piVar16,0);
          unaff_d14 = FloatVectorMult(CONCAT44(uVar3,uVar3),0x3f0000003f000000,2,0x20);
          unaff_r5 = piVar16;
          if (param_1[0x21] != 0) {
            func_0x00e97d5c(&uStack_68,0x14);
            puStack_74 = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
            if (0 < (int)puStack_74) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar26._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar26._0_8_,unaff_d14,2);
              unaff_r11 = &uStack_68;
              unaff_d9 = 0x3f0000003f000000;
              auVar26._12_4_ = in_q6._12_4_;
              auVar26._8_4_ = uRam0009ae64;
              in_q6._8_8_ = auVar26._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(puStack_74,puStack_74),0,0,0,0x20);
              iVar2 = 0;
              do {
                piVar8 = param_1;
                unaff_r5 = piVar16;
                unaff_r10 = &iStack_70;
                if (param_1[0x21] == 0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                unaff_r8 = (*(code *)*puStack_64)(uStack_68,iVar2);
                iVar4 = param_1[0x12];
                if (iVar4 == 0) goto LAB_0009ae5e;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar4 + 0x70));
                aiStack_88[2] = 0;
                uVar3 = UnityEngine.Mathf::Clamp
                                  (0,*(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x50),
                                   *(undefined4 *)(iVar4 + 0x54));
                uVar28 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1,param_1[0x1d]),0,0,0,0x20);
                uVar28 = FloatVectorMult(uVar28,unaff_d11,2,0x20);
                uVar28 = FloatVectorAdd(unaff_d8,uVar28,2);
                uVar28 = FloatVectorSub(uVar28,CONCAT44(uVar3,uVar3),2,0x20);
                uVar30 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = FloatVectorAdd(uVar28,uVar30,2);
                fVar5 = (float)UnityEngine.Rect::get_x(piVar16,0);
                uVar28 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                if (fVar5 <= (float)uVar28) {
                  unaff_r10 = (int *)param_1[0x1d];
                  uVar3 = UnityEngine.Rect::get_x(piVar16,0);
                  piVar8 = piVar16;
                  unaff_r5 = param_1;
                  if (param_1[0x12] == 0) goto LAB_0009ae5e;
                  uVar28 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar31 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_02,
                                                    *(undefined4 *)(param_1[0x12] + 0x70)),2,0x20);
                  uVar30 = FloatVectorAdd(unaff_d15,uVar28,2);
                  uVar28 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar31,2);
                  if ((float)uVar28 < (float)uVar30) {
                    unaff_r5 = (int *)param_1[0x1d];
                    uVar3 = UnityEngine.Rect::get_x(piVar16,0);
                    piVar8 = param_1;
                    unaff_r10 = piVar16;
                    if (param_1[0x12] == 0) goto LAB_0009ae5e;
                    uVar28 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar31 = FloatVectorMult(in_q6._0_8_,
                                             CONCAT44(extraout_s1_03,
                                                      *(undefined4 *)(param_1[0x12] + 0x70)),2,0x20)
                    ;
                    uVar30 = FloatVectorAdd(unaff_d15,uVar28,2);
                    uVar31 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar31,2);
                    uVar3 = UnityEngine.Rect::get_x(piVar16,0);
                    uVar28 = CONCAT44(extraout_s1_04,param_1[0x1d]);
                    uVar31 = FloatVectorSub(uVar30,uVar31,2,0x20);
                    uVar30 = FixedToFP(uVar28,0,0,0,0x20);
                    uVar30 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar30,2,0x20);
                    unaff_d15 = FloatVectorAdd(uVar31,uVar30,2);
                  }
                  uVar3 = (undefined4)((ulonglong)uVar28 >> 0x20);
                }
                else {
                  uVar3 = UnityEngine.Rect::get_x(piVar16,0);
                  if (param_1[0x12] == 0) goto LAB_0009ae5e;
                  uVar28 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_00,
                                                    *(undefined4 *)(param_1[0x12] + 0x70)),2,0x20);
                  uVar6 = UnityEngine.Rect::get_x(piVar16,0);
                  uVar30 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar28,2);
                  uVar28 = FloatVectorSub(CONCAT44(uVar6,uVar6),unaff_d15,2,0x20);
                  unaff_d15 = FloatVectorSub(uVar30,uVar28,2,0x20);
                  uVar3 = extraout_s1_01;
                }
                uVar28 = FixedToFP(CONCAT44(uVar3,param_1[0x1d]),0,0,0,0x20);
                uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar28,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                fVar5 = (float)UnityEngine.Rect::get_width(piVar16,0);
                uVar28 = FloatVectorAbsolute(unaff_d11,4);
                uVar30 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar5,(float)uVar28 / fVar5),2,
                                        0x20);
                uVar31 = FixedToFP(CONCAT44((int)((ulonglong)uVar28 >> 0x20),param_1[0x1d]),0,0,0,
                                   0x20);
                unaff_d15 = FloatVectorMax(in_q6._8_8_,uVar30,2,0x20);
                uVar28 = FixedToFP(CONCAT44(extraout_s5,param_1[0x1e]),0,0,0,0x20);
                uVar30 = FloatVectorMult(uVar31,unaff_d15,2,0x20);
                uVar28 = FloatVectorMult(uVar28,unaff_d15,2,0x20);
                uVar31 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
                uVar30 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                uVar28 = FloatVectorSub(unaff_d14,uVar31,2,0x20);
                uVar30 = FloatVectorSub(unaff_d10,uVar30,2,0x20);
                uVar3 = UnityEngine.Vector2::_ctor(&iStack_70,(int)uVar28,(int)uVar30,0);
                aiStack_88[2] = (int)unaff_d15;
                uVar3 = UpdatePropsPanel(uVar3,param_1,unaff_r8,iStack_70,uStack_6c);
                piVar8 = param_1;
                unaff_r5 = piVar16;
                unaff_r10 = &iStack_70;
                if (unaff_r8 == 0) goto LAB_0009ae5e;
                *(int *)(unaff_r8 + 0x40) = (int)unaff_d15;
                Sort(uVar3,param_1,unaff_r8);
                iVar2 = iVar2 + 1;
              } while (iVar2 < (int)puStack_74);
            }
            return puStack_74;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  piVar7 = (int *)*piVar8;
  piVar15 = (int *)piVar8[1];
  piVar16 = (int *)piVar8[2];
  aiStack_88[0] = piVar8[4];
  piStack_94 = piVar8 + 5;
  iStack_8c = piVar8[3] + -0x4c;
  aiStack_88[1] = 0x9ae63;
  piVar9 = (int *)&uStack_c0;
  uStack_c0 = in_q6._0_8_;
  uStack_b8 = in_q6._8_8_;
  piVar8 = piVar7;
  if (extraout_r1 != (int *)0x0) {
    piVar8 = (int *)extraout_r1[0xf];
  }
  piStack_1b0 = piVar7;
  piStack_1ac = extraout_r1;
  uStack_e0 = unaff_d8;
  uStack_d8 = unaff_d9;
  uStack_d0 = unaff_d10;
  uStack_c8 = unaff_d11;
  uStack_b0 = unaff_d14;
  uStack_a8 = unaff_d15;
  iStack_a0 = unaff_r8;
  piStack_9c = unaff_r10;
  puStack_98 = unaff_r11;
  piStack_90 = unaff_r5;
  if ((extraout_r1 != (int *)0x0 && piVar8 != (int *)0x0) &&
     (piVar9 = (int *)UIDragGrid::GetElements(piVar8,0), piStack_1b4 = piVar9, piVar9 != (int *)0x0)
     ) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),aiStack_88[2]);
    unaff_r5 = (int *)0x0;
    uStack_1a0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_1a8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_190 = CONCAT44(piVar16,piVar16);
    uStack_198 = CONCAT44(piVar15,piVar15);
    uVar28 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    uStack_1c0 = FixedToFP(uVar28,0,0,0,0x20);
    while( true ) {
      piVar9 = piStack_1b4;
      func_0x00e97d5c(&iStack_e8,0x14,piStack_1b4);
      puVar10 = (undefined4 *)(*(code *)*puStack_e4)(iStack_e8);
      if ((int)puVar10 <= (int)unaff_r5) {
        return puVar10;
      }
      func_0x00e97d5c(&iStack_e8,0x1f,piVar9);
      unaff_r11 = (undefined4 *)(*(code *)*puStack_e4)(iStack_e8,unaff_r5);
      piVar16 = &iStack_e8;
      if (unaff_r11 == (undefined4 *)0x0) break;
      uVar28 = FixedToFP(CONCAT44(extraout_s1_05,piVar7[0x19]),0,0,0,0x20);
      iVar4 = piVar7[0x1b];
      uVar28 = FloatVectorMult(uVar28,unaff_d8,2,0x20);
      iVar27 = piVar7[0x1c];
      piVar15 = (int *)unaff_r11[5];
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      uVar30 = FixedToFP(CONCAT44(extraout_s3,piVar7[0x1a]),0,0,0,0x20);
      iVar2 = (3 - (int)unaff_r5 / 3) * piVar7[0x20];
      piVar9 = (int *)((int)unaff_r5 % 3 + 1);
      uVar31 = FloatVectorMult(uVar30,unaff_d8,2,0x20);
      uVar32 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar30 = FixedToFP(uVar28,0,0,0,0x20);
      uVar31 = FPToFixed(uVar31,0,0,3,0x20);
      uVar29 = FixedToFP(CONCAT44((int)piVar9 * piVar7[0x1f],(int)piVar9 * piVar7[0x1f]),0,0,0,0x20)
      ;
      uVar32 = FloatVectorMult(uVar32,unaff_d8,2,0x20);
      piVar8 = (int *)uVar30;
      unaff_d10 = FixedToFP(uVar31,0,0,0,0x20);
      uVar30 = FloatVectorMult(uVar29,unaff_d8,2,0x20);
      iVar2 = ((int)unaff_r5 % 3) * (int)uVar28;
      uVar28 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar28 = FloatVectorAdd(uStack_198,uVar28,2);
      uVar28 = FloatVectorAdd(uVar28,uVar30,2);
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar28,0,0,0,0x20);
      iVar2 = (int)uVar31 * (2 - (int)unaff_r5 / 3);
      piVar25 = (int *)unaff_d11;
      piStack_17c = (int *)unaff_r11[3];
      uVar28 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      iStack_174 = unaff_r11[4];
      piStack_184 = (int *)unaff_r11[2];
      uVar28 = FloatVectorAdd(uStack_190,uVar28,2);
      iStack_178 = unaff_r11[0xb];
      uStack_1dc = 0;
      uVar28 = FloatVectorAdd(uVar28,uVar32,2);
      uStack_f8 = in_q6._0_8_;
      uStack_f0 = in_q6._8_8_;
      iVar2 = (int)unaff_d10;
      uVar28 = FPToFixed(uVar28,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar28,0,0,0,0x20);
      piVar7 = (int *)unaff_d9;
      piStack_1e0 = (int *)iVar2;
      piStack_180 = unaff_r5;
      UnityEngine.Rect::_ctor(piVar8,&uStack_f8,piVar25,piVar7,piVar8);
      uVar28 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar27),0,0,0,0x20);
      uVar30 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar4),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar28,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar30,unaff_d8,2,0x20);
      unaff_r5 = piVar8;
      piVar16 = piVar25;
      if (piVar15 == (int *)0x0) break;
      piVar9 = (int *)0x0;
      piStack_1e0 = (int *)uStack_f0._4_4_;
      piVar22 = (int *)0x0;
      uStack_1dc = 0;
      piStack_188 = piVar15;
      uVar3 = UIImage::set_Rect(piVar15,(undefined4)uStack_f8,uStack_f8._4_4_,(undefined4)uStack_f0)
      ;
      uStack_1dc = 0;
      uStack_108 = in_q6._0_8_;
      uStack_100 = in_q6._8_8_;
      piStack_1e0 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar3,&uStack_108,piVar25,piVar7,piVar8);
      piVar15 = piVar22;
      if (piStack_184 == (int *)0x0) break;
      piVar9 = uStack_100._4_4_;
      piStack_1e0 = uStack_100._4_4_;
      uStack_1dc = 0;
      uVar3 = UIControl::set_Rect(piStack_184,(undefined4)uStack_108,uStack_108._4_4_,
                                  (undefined4)uStack_100);
      uStack_1dc = 0;
      uStack_118 = in_q6._0_8_;
      uStack_110 = in_q6._8_8_;
      piStack_1e0 = (int *)iVar2;
      UnityEngine.Rect::_ctor(uVar3,&uStack_118,piVar25,piVar7,piVar8);
      if (iStack_174 == 0) break;
      piVar9 = uStack_110._4_4_;
      piStack_1e0 = uStack_110._4_4_;
      uStack_1dc = 0;
      UIImage::set_Rect(iStack_174,(undefined4)uStack_118,uStack_118._4_4_,(undefined4)uStack_110);
      uVar28 = FloatVectorSub(unaff_d11,uStack_1a8,2,0x20);
      uVar30 = FloatVectorSub(unaff_d9,uStack_1a0,2,0x20);
      uStack_1dc = 0;
      uStack_128 = in_q6._0_8_;
      uStack_120 = in_q6._8_8_;
      piStack_1e0 = (int *)iVar2;
      UnityEngine.Rect::_ctor((int)uVar28,&uStack_128,(int)uVar28,(int)uVar30,piVar8);
      if (iStack_178 == 0) break;
      piVar9 = uStack_120._4_4_;
      piStack_1e0 = uStack_120._4_4_;
      uVar3 = UINumeric::set_Rect(iStack_178,(undefined4)uStack_128,uStack_128._4_4_,
                                  (undefined4)uStack_120);
      uStack_1dc = 0;
      uStack_138 = in_q6._0_8_;
      uStack_130 = in_q6._8_8_;
      piStack_1e0 = (int *)iVar2;
      piStack_184 = piVar7;
      UnityEngine.Rect::_ctor(uVar3,&uStack_138,piVar25,piVar7,piVar8);
      piVar22 = piStack_17c;
      piVar15 = piVar25;
      piVar7 = piVar8;
      if (piStack_17c == (int *)0x0) break;
      piStack_1e0 = (int *)uStack_130._4_4_;
      uStack_1dc = 0;
      UIImage::set_Rect(piStack_17c,(undefined4)uStack_138,uStack_138._4_4_,(undefined4)uStack_130);
      piVar9 = unaff_r11 + 7;
      uVar3 = UnityEngine.Rect::get_width(piVar9,0);
      unaff_d9 = CONCAT44(uVar3,uVar3);
      uVar3 = UnityEngine.Rect::get_height(piVar9,0);
      uVar28 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar30 = FloatVectorMult(CONCAT44(uVar3,uVar3),unaff_d8,2,0x20);
      uStack_13c = 0;
      uStack_140 = 0;
      UnityEngine.Vector2::_ctor(&uStack_140,(int)uVar28,(int)uVar30,0);
      UIImage::SetSize(piVar22,uStack_140,uStack_13c,0);
      piVar16 = piStack_1ac;
      unaff_r5 = piVar22;
      if ((piStack_1ac[0xf] == 0) ||
         (iVar4 = *(int *)(piStack_1ac[0xf] + 0x54), unaff_r5 = piVar25, iVar4 == 0)) break;
      piVar15 = (int *)UIControl::get_Id(iVar4,0);
      piVar7 = piStack_1b0;
      if (piStack_180 == piVar15) {
        piVar15 = piVar8;
        if (piVar16[0xf] == 0) break;
        unaff_r11 = (undefined4 *)0x0;
        piVar9 = *(int **)(piVar16[0xf] + 0x54);
        uStack_1dc = 0;
        uStack_150 = in_q6._0_8_;
        uStack_148 = in_q6._8_8_;
        piStack_1e0 = (int *)iVar2;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_150,piVar25,piStack_184,piVar8);
        if (piVar9 == (int *)0x0) break;
        piStack_1e0 = (int *)uStack_148._4_4_;
        uStack_1dc = 0;
        UIImage::set_Rect(piVar9,(undefined4)uStack_150,uStack_150._4_4_,(undefined4)uStack_148);
        if (piVar16[0xf] == 0) break;
        piVar9 = *(int **)(piVar16[0xf] + 0x54);
        uStack_154 = 0;
        uStack_158 = 0;
        UnityEngine.Vector2::_ctor(&uStack_158,piVar8,iVar2,0);
        if (piVar9 == (int *)0x0) break;
        UIImage::SetSize(piVar9,uStack_158,uStack_154,0);
        if (piVar16[0xf] == 0) break;
        iVar4 = *(int *)(piVar16[0xf] + 0x54);
        piVar16 = (int *)0x0;
        if (iVar4 == 0) break;
        piStack_1e0 = (int *)piVar7[0x18];
        uStack_1dc = 0;
        UIControlVisible::SetClip(iVar4,piVar7[0x15],piVar7[0x16],piVar7[0x17]);
      }
      uVar23 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_15c = 0;
      uVar24 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_160 = 0;
      UnityEngine.Vector2::_ctor(&uStack_160,piVar8,iVar2,0);
      piVar15 = piStack_188;
      UIImage::SetSize(piStack_188,uStack_160,uStack_15c,0);
      uVar28 = FixedToFP((uVar24 << 0x20) + (uVar24 & 0xffffffff),0,0,0,0x20);
      uVar30 = FixedToFP((uVar23 << 0x20) + (uVar23 & 0xffffffff),0,0,0,0x20);
      uStack_164 = 0;
      uStack_168 = 0;
      UnityEngine.Vector2::_ctor(&uStack_168,(int)uVar28,(int)uVar30,0);
      iVar4 = iStack_174;
      UIImage::SetSize(iStack_174,uStack_168,uStack_164,0);
      uStack_16c = 0;
      uStack_170 = 0;
      UnityEngine.Vector2::_ctor(&uStack_170,(int)uStack_1c0,(int)uStack_1c0,0);
      iVar2 = iStack_178;
      piStack_1e0 = (int *)0x0;
      UIControlVisible::SetSpriteSize(iStack_178,0,uStack_170,uStack_16c);
      piStack_1e0 = (int *)piVar7[0x18];
      uStack_1dc = 0;
      UIControlVisible::SetClip(piVar15,piVar7[0x15],piVar7[0x16],piVar7[0x17]);
      piStack_1e0 = (int *)piVar7[0x18];
      uStack_1dc = 0;
      UIControlVisible::SetClip(iVar4,piVar7[0x15],piVar7[0x16],piVar7[0x17]);
      piStack_1e0 = (int *)piVar7[0x18];
      uStack_1dc = 0;
      UIControlVisible::SetClip(piStack_17c,piVar7[0x15],piVar7[0x16],piVar7[0x17]);
      piStack_1e0 = (int *)piVar7[0x18];
      uStack_1dc = 0;
      UIControlVisible::SetClip(iVar2,piVar7[0x15],piVar7[0x16],piVar7[0x17]);
      unaff_r5 = (int *)((int)piStack_180 + 1);
    }
  }
  uVar28 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar28 >> 0x20);
  iVar2 = (int)uVar28;
  uStack_1e4 = 0x9b31d;
  uStack_208 = unaff_d8;
  piStack_200 = piVar15;
  piStack_1fc = piVar7;
  puStack_1f8 = unaff_r11;
  piStack_1f4 = piVar9;
  piStack_1f0 = unaff_r5;
  piStack_1ec = piVar16;
  piStack_1e8 = aiStack_88;
  if (*(int *)(iVar2 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_210,0x14);
    iVar27 = (*(code *)*puStack_20c)(uStack_210);
    if (iVar27 == 0) {
      if (*(int *)(iVar2 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_210,0x16);
        (*(code *)*puStack_20c)(uStack_210,iVar4);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar27 = extraout_r2;
      if (iVar4 != 0) {
        iVar27 = *(int *)(iVar2 + 0x88);
      }
      if (iVar4 != 0 && iVar27 != 0) {
        fVar5 = *(float *)(iVar4 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar5);
        func_0x00e97d5c(&uStack_210,0x14);
        piVar9 = (int *)(*(code *)*puStack_20c)(uStack_210);
        if (*(int *)(iVar2 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_210,0x1f);
          iVar11 = (*(code *)*puStack_20c)(uStack_210,0);
          iVar27 = extraout_r2_00;
          if (iVar11 != 0) {
            iVar27 = *(int *)(iVar2 + 0x88);
          }
          if (iVar11 != 0 && iVar27 != 0) {
            if (fVar5 <= *(float *)(iVar11 + 0x40)) {
              func_0x00e97d5c(&uStack_210,0x1d);
              piVar9 = (int *)0x0;
              pcVar20 = (code *)*puStack_20c;
              goto LAB_0009b47e;
            }
            piVar15 = (int *)((int)piVar9 + -1);
            func_0x00e97d5c(&uStack_210,0x1f);
            iVar27 = (*(code *)*puStack_20c)(uStack_210,piVar15);
            if (iVar27 != 0) {
              if (*(float *)(iVar27 + 0x40) <= fVar5) {
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_210,0x1d);
                  pcVar20 = (code *)*puStack_20c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)piVar15 < 2) {
                  piVar9 = (int *)0x0;
                }
                else {
                  unaff_r5 = (int *)0x0;
                  piVar16 = piVar15;
                  do {
                    if (*(int *)(iVar2 + 0x88) == 0) goto LAB_0009b490;
                    piVar9 = (int *)((int)piVar15 / 2);
                    func_0x00e97d5c(&uStack_210,0x1f);
                    iVar27 = (*(code *)*puStack_20c)(uStack_210,piVar9);
                    if (iVar27 == 0) goto LAB_0009b490;
                    if (fVar5 == *(float *)(iVar27 + 0x40)) break;
                    if (NAN(fVar5) || NAN(*(float *)(iVar27 + 0x40))) {
                      piVar16 = piVar9;
                    }
                    else {
                      unaff_r5 = piVar9;
                    }
                    piVar9 = unaff_r5;
                    piVar15 = (int *)((int)piVar9 + (int)piVar16);
                    unaff_r5 = piVar9;
                  } while (1 < (int)piVar16 - (int)piVar9);
                }
                if (*(int *)(iVar2 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_210,0x1d);
                  piVar9 = (int *)((int)piVar9 + 1);
                  pcVar20 = (code *)*puStack_20c;
LAB_0009b47e:
                  (*pcVar20)(uStack_210,piVar9,iVar4);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar28 = func_0x00e899f0();
  uStack_2d8 = (undefined4)((ulonglong)uVar28 >> 0x20);
  iStack_214 = 0x9b495;
  pppiStack_284 = &ppiStack_218;
  uStack_250 = in_q6._0_8_;
  uStack_248 = in_q6._8_8_;
  puStack_27c = auStack_2e0;
  uVar3 = 0x141c7b8;
  iStack_288 = iRam0009b6d0 + 0x9b4ce;
  uVar21 = (uint)bRam0141c7b8;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  iStack_280 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_270 = unaff_d8;
  uStack_268 = unaff_d9;
  uStack_260 = unaff_d10;
  uStack_258 = unaff_d11;
  uStack_240 = unaff_d14;
  uStack_238 = unaff_d15;
  piStack_230 = piVar15;
  iStack_22c = iVar4;
  iStack_228 = iVar2;
  piStack_224 = piVar9;
  piStack_220 = unaff_r5;
  piStack_21c = piVar16;
  ppiStack_218 = &piStack_1e8;
  func_0x00e0bfbc(auStack_2a4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar6;
    uStack_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar6;
    uStack_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar6;
    uStack_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar6;
    bRam0141c7b8 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2bc = 0;
  iVar27 = *(int *)((int)uVar28 + 0x84);
  if (iVar27 == 0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_2bc,iVar27,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_2d0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_2d4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_2a0 = 3;
      iVar27 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_2bc,*puStack_2d0);
      if (iVar27 != 1) break;
      uStack_2a0 = 4;
      iVar27 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_2bc,*puStack_2d4);
      if (iVar27 == 0) {
        uStack_2a0 = 1;
        iVar27 = func_0x00e899f0();
      }
      uStack_2a0 = 2;
      UIControl::set_Enable(iVar27,uStack_2d8,0);
    }
    piVar15 = (int *)0x0;
    uVar3 = 1;
    uVar21 = 0xffffffff;
    uStack_2cc = uStack_2bc;
    uStack_2c8 = uStack_2b8;
    uStack_2c4 = uStack_2b4;
    uStack_2c0 = uStack_2b0;
    uStack_2a0 = 0xffffffff;
    iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar27 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2a8)(uStack_2ac);
      puVar10 = (undefined4 *)func_0x00e0bfa4(auStack_2a4);
      return puVar10;
    }
  }
  uStack_2a0 = uVar21;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00085808(piVar15);
  uStack_2a0 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_378 = iStack_214 << 8;
  uStack_2e4 = 0x9b6d1;
  uStack_2e8 = (undefined4)uStack_208;
  puStack_2ec = puStack_20c;
  uStack_2f4 = uStack_210;
  puStack_354 = &uStack_2e8;
  uStack_320 = in_q6._0_8_;
  uStack_318 = in_q6._8_8_;
  puStack_34c = (undefined1 *)&puStack_3b0;
  uVar6 = 0x141c7bc;
  piVar8 = (int *)(uint)bRam0141c7bc;
  iStack_358 = iRam0009b960 + 0x9b712;
  puStack_35c = PTR____gxx_personality_sj0_0127c070;
  iStack_350 = (uRam0009b964 | 1) + 0x9b724;
  uStack_340 = unaff_d8;
  uStack_338 = unaff_d9;
  uStack_330 = unaff_d10;
  uStack_328 = unaff_d11;
  uStack_310 = unaff_d14;
  uStack_308 = unaff_d15;
  piStack_300 = piVar15;
  iStack_2fc = iVar4;
  iStack_2f8 = iVar2;
  uStack_2f0 = uVar3;
  func_0x00e0bfbc(auStack_374);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0xffffffff;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    puStack_370 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7bc = 1;
  }
  uStack_38c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_390 = (undefined4 *)0x0;
  puVar10 = puStack_20c;
  if (*(int *)(iStack_378 + 0x84) == 0) {
LAB_0009b934:
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_370 = puVar10;
    func_0x00e899f0();
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00085808(piVar15);
  }
  else {
    puStack_370 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_390,*(int *)(iStack_378 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_3a4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_3a8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_370 = (undefined4 *)0x3;
      iVar27 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&puStack_390,*puStack_3a4);
      if (iVar27 != 1) break;
      puStack_370 = (undefined4 *)0x4;
      iVar27 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&puStack_390,*puStack_3a8);
      if (iVar27 == 0) {
        puStack_370 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_370 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    piVar15 = (int *)0x0;
    piVar8 = (int *)0x1;
    puVar10 = (undefined4 *)0xffffffff;
    puStack_3a0 = puStack_390;
    uStack_39c = uStack_38c;
    uStack_398 = uStack_388;
    uStack_394 = uStack_384;
    puStack_370 = (undefined4 *)0xffffffff;
    iVar27 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar27 == 0) goto LAB_0009b93e;
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_380,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_370 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_37c)(uStack_380);
    uVar6 = 1;
    if (*(int *)(iStack_378 + 0x88) == 0) goto LAB_0009b934;
    uVar6 = 0xffffffff;
    puStack_370 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_380,0x17);
    puStack_370 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_37c)(uStack_380);
    if (*(int *)(iStack_378 + 0x84) != 0) {
      puStack_370 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_380,0x17);
      puStack_370 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_37c)(uStack_380);
      puStack_370 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_378);
      puVar10 = (undefined4 *)func_0x00e0bfa4(auStack_374);
      return puVar10;
    }
  }
  puStack_370 = (undefined4 *)uVar6;
  func_0x00e899f0();
  puStack_370 = (undefined4 *)0xffffffff;
  iStack_46c = func_0x00e0bfa0();
  puVar12 = puStack_3a0;
  iVar27 = *piVar8;
  iStack_3c0 = piVar8[2];
  aiStack_3b8[0] = piVar8[3];
  puVar17 = (undefined4 *)(piVar8[1] << 4);
  iStack_3c4 = piVar8[1] << 8;
  aiStack_3b8[1] = 0x9b961;
  piStack_448 = aiStack_3b8;
  uStack_3f0 = in_q6._0_8_;
  uStack_3e8 = in_q6._8_8_;
  puStack_440 = (undefined1 *)&puStack_550;
  iStack_414 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_418 = puStack_3a0;
  puStack_41c = puStack_3a4;
  puStack_428 = puStack_3b0;
  puStack_424 = puStack_3ac;
  puStack_420 = puStack_3a8;
  puVar19 = (undefined4 *)0x141c7c0;
  iStack_44c = iRam0009c1a0 + 0x9ba0e;
  pcVar20 = (code *)(uint)bRam0141c7c0;
  puStack_450 = PTR____gxx_personality_sj0_0127c070;
  iStack_444 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_434 = iVar27;
  puStack_430 = extraout_r2_01;
  puStack_42c = puVar17;
  uStack_410 = unaff_d8;
  uStack_408 = unaff_d9;
  uStack_400 = unaff_d10;
  uStack_3f8 = unaff_d11;
  uStack_3e0 = unaff_d14;
  uStack_3d8 = unaff_d15;
  piStack_3d0 = piVar15;
  iStack_3cc = iVar4;
  iStack_3c8 = iVar2;
  puStack_3bc = puVar10;
  func_0x00e0bfbc(auStack_468);
  if (pcVar20 == (code *)0x0) {
    pcVar20 = (code *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    pcStack_464 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pcStack_464 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    pcStack_464 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    pcStack_464 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7c0 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_498 = 0;
  uStack_49c = 0;
  uStack_4ac = 0;
  uStack_4bc = 0;
  uStack_4cc = 0;
  uStack_4b8 = uStack_4c8;
  uStack_4b4 = uStack_4c4;
  uStack_4b0 = uStack_4c0;
  uStack_4a8 = uStack_4c8;
  uStack_4a4 = uStack_4c4;
  uStack_4a0 = uStack_4c0;
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_474,4,iStack_46c);
    pcVar20 = *(code **)pcStack_470;
    pcStack_464 = (code *)0xffffffff;
    iVar2 = (*pcVar20)(uStack_474,extraout_r2_01,puVar17);
    if (iVar2 == 1) {
      *(int *)(iStack_46c + 0x3c) = iVar27;
      *(undefined4 **)(iStack_46c + 0x40) = extraout_r2_01;
      *(undefined4 **)(iStack_46c + 0x44) = puVar17;
    }
  }
  else {
    if (iVar27 != *(int *)(iStack_46c + 0x3c)) {
      puVar12 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar12 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_46c + 0x8c) = 0;
      *(undefined4 *)(iStack_46c + 0x3c) = 0xffffffff;
      uStack_4d8 = 0;
      uStack_4dc = 0;
      pcStack_464 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_4dc,0,0,0);
      *(undefined4 *)(iStack_46c + 0x40) = uStack_4dc;
      *(undefined4 *)(iStack_46c + 0x44) = uStack_4d8;
    }
    else if ((puVar12 == (undefined4 *)0x1) && (*(char *)(iStack_46c + 0x8c) == '\0')) {
      puVar12 = (undefined4 *)0xffffffff;
      pcStack_464 = (code *)0xffffffff;
      puStack_548 = (undefined4 *)0x0;
      puStack_550 = extraout_r2_01;
      puStack_54c = puVar17;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_4d4,0,*(undefined4 *)(iStack_46c + 0x40),*(undefined4 *)(iStack_46c + 0x44)
                );
      uStack_498 = uStack_4d0;
      uStack_49c = uStack_4d4;
      pcStack_464 = (code *)0xffffffff;
      fVar5 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_49c,0);
      if (_UNK_0009bf10 < fVar5) {
        uVar28 = FloatVectorAbsolute(CONCAT44(extraout_s1_06,uStack_49c),4);
        uVar30 = FloatVectorAbsolute(CONCAT44(fVar5,uStack_498),4);
        if ((float)uVar28 <= (float)uVar30) {
          uVar13 = 2;
        }
        else {
          uVar13 = 1;
        }
        *(undefined1 *)(iStack_46c + 0x8c) = uVar13;
      }
    }
  }
  cVar1 = *(char *)(iStack_46c + 0x8c);
  if (cVar1 == '\x02') {
    if (*(int *)(iStack_46c + 0x84) != 0) {
      pcStack_464 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_4cc,*(int *)(iStack_46c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_524 = (undefined4 *)PTR_DAT_0127d168;
      puStack_528 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_464 = (code *)0x16;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_4cc,*puStack_524);
          if (iVar2 != 1) goto LAB_0009c12c;
          pcStack_464 = (code *)0x17;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_4cc,*puStack_528);
          if (iVar2 == 0) {
            pcStack_464 = (code *)0x12;
            func_0x00e899f0();
            iVar2 = extraout_r2_02;
          }
          pcStack_464 = (code *)0x13;
          iStack_520 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_464 = (code *)0x14;
        func_0x00e97d5c(&uStack_47c,8,iStack_520);
        puVar17 = puStack_428;
        pcStack_464 = (code *)0x15;
        puStack_550 = puStack_428;
        puStack_54c = puStack_424;
        puStack_548 = puStack_420;
        puStack_544 = puStack_41c;
        puStack_540 = puStack_418;
        pcStack_53c = pcStack_478;
        iVar2 = (**(code **)pcStack_478)(uStack_47c,iStack_434,puStack_430,puStack_42c);
      } while (iVar2 == 0);
      puVar12 = (undefined4 *)0x1;
      pcVar20 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_464 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar10 = extraout_r2_01;
LAB_0009c176:
    pcStack_464 = (code *)puVar10;
    func_0x00e899f0();
    pcStack_464 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_464 = (code *)puVar19;
    func_0x00e899f0();
    pcStack_464 = (code *)0xffffffff;
    func_0x00085808(puVar10);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_464 = (code *)0xffffffff;
          puStack_550 = puStack_428;
          puStack_54c = puStack_424;
          puStack_548 = puStack_420;
          puStack_544 = puStack_41c;
          puStack_540 = puStack_418;
          puVar12 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_46c,iStack_434,puStack_430,puStack_42c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_468);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_414) {
              return puVar12;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar20 = (code *)0x259;
            puVar12 = (undefined4 *)0x0;
LAB_0009c060:
            puVar10 = (undefined4 *)0x0;
            puVar19 = (undefined4 *)0xffffffff;
            uStack_51c = uStack_4cc;
            uStack_518 = uStack_4c8;
            uStack_514 = uStack_4c4;
            uStack_510 = uStack_4c0;
            pcStack_464 = (code *)0xffffffff;
            iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar2 == 0) goto LAB_0009c188;
            pcStack_464 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_474,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_464 = (code *)0xffffffff;
            (**(code **)pcStack_470)(uStack_474);
          } while ((pcVar20 != (code *)0x259) && (pcVar20 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_46c + 0x48) == 0) goto LAB_0009c16c;
      puVar10 = (undefined4 *)0xffffffff;
      pcStack_464 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_474,8);
      puVar17 = puStack_418;
      puVar19 = puStack_424;
      puVar12 = puStack_428;
      pcVar20 = pcStack_470;
      pcStack_464 = (code *)0xffffffff;
      puStack_550 = puStack_428;
      puStack_54c = puStack_424;
      puStack_548 = puStack_420;
      puStack_544 = puStack_41c;
      puStack_540 = puStack_418;
      pcStack_53c = pcStack_470;
      (**(code **)pcStack_470)(uStack_474,iStack_434,puStack_430,puStack_42c);
      if (*(int *)(iStack_46c + 0x84) == 0) goto LAB_0009c176;
      pcStack_464 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_4ac,*(int *)(iStack_46c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_524 = (undefined4 *)PTR_DAT_0127d168;
      puStack_528 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_464 = (code *)0x5;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_4ac,*puStack_524);
          if (iVar2 != 1) {
            pcVar20 = (code *)0x174;
            puVar12 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_464 = (code *)0x6;
          iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_4ac,*puStack_528);
          if (iVar2 == 0) {
            pcStack_464 = (code *)0x1;
            func_0x00e899f0();
            iVar2 = extraout_r2_03;
          }
          pcStack_464 = (code *)0x2;
          iStack_520 = iVar2;
          iVar2 = UIControl::get_Enable(iVar2,0);
        } while (iVar2 == 0);
        pcStack_464 = (code *)0x3;
        func_0x00e97d5c(&uStack_494,8,iStack_520);
        puVar17 = puStack_428;
        pcStack_464 = (code *)0x4;
        puStack_550 = puStack_428;
        puStack_54c = puStack_424;
        puStack_548 = puStack_420;
        puStack_544 = puStack_41c;
        puStack_540 = puStack_418;
        pcStack_53c = pcStack_490;
        iVar2 = (**(code **)pcStack_490)(uStack_494,iStack_434,puStack_430,puStack_42c);
      } while (iVar2 == 0);
      puVar12 = (undefined4 *)0x1;
      pcVar20 = (code *)0x26e;
LAB_0009bf54:
      puVar10 = (undefined4 *)0x0;
      puVar19 = (undefined4 *)0xffffffff;
      uStack_4ec = uStack_4ac;
      uStack_4e8 = uStack_4a8;
      uStack_4e4 = uStack_4a4;
      uStack_4e0 = uStack_4a0;
      pcStack_464 = (code *)0xffffffff;
      iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar2 != 0) {
        pcStack_464 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_474,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_464 = (code *)0xffffffff;
        (**(code **)pcStack_470)(uStack_474);
        if ((pcVar20 != (code *)0x174) && (pcVar20 == (code *)0x26e)) {
          puVar12 = (undefined4 *)(uint)(puVar12 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_46c + 0x48) == 0) goto LAB_0009c16c;
    puVar10 = (undefined4 *)0xffffffff;
    pcStack_464 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_474,8);
    puVar17 = puStack_418;
    puVar19 = puStack_424;
    puVar12 = puStack_428;
    pcVar20 = pcStack_470;
    pcStack_464 = (code *)0xffffffff;
    puStack_550 = puStack_428;
    puStack_54c = puStack_424;
    puStack_548 = puStack_420;
    puStack_544 = puStack_41c;
    puStack_540 = puStack_418;
    pcStack_53c = pcStack_470;
    (**(code **)pcStack_470)(uStack_474,iStack_434,puStack_430,puStack_42c);
    if (*(int *)(iStack_46c + 0x84) == 0) goto LAB_0009c176;
    puVar12 = &uStack_4fc;
    pcStack_464 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar12,*(int *)(iStack_46c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_4bc = uStack_4fc;
    uStack_4b8 = uStack_4f8;
    uStack_4b4 = uStack_4f4;
    uStack_4b0 = uStack_4f0;
    puStack_528 = (undefined4 *)PTR_DAT_0127d168;
    puStack_52c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_464 = (code *)0x10;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4bc,*puStack_528);
      if (iVar2 != 1) break;
      pcStack_464 = (code *)0x11;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_4bc,*puStack_52c);
      if (iVar2 == 0) {
        pcStack_464 = (code *)0x7;
        iVar2 = func_0x00e899f0();
      }
      iVar2 = *(int *)(iVar2 + 0x3c);
      if (iVar2 == 0) {
        pcStack_464 = (code *)0x8;
        iVar2 = func_0x00e899f0();
      }
      pcStack_464 = (code *)0x9;
      puStack_524 = (undefined4 *)UIDragGrid::GetElements(iVar2,0);
      if (puStack_524 == (undefined4 *)0x0) {
        pcStack_464 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_520 = 0;
      }
      while( true ) {
        pcStack_464 = (code *)0xe;
        func_0x00e97d5c(&uStack_484,0x14,puStack_524);
        pcStack_464 = (code *)0xf;
        iVar2 = (*(code *)*puStack_480)(uStack_484);
        if (iVar2 <= iStack_520) break;
        pcStack_464 = (code *)0xa;
        func_0x00e97d5c(&uStack_48c,0x1f,puStack_524);
        pcStack_464 = (code *)0xb;
        iVar2 = (*(code *)*puStack_488)(uStack_48c,iStack_520);
        if (iVar2 == 0) {
          pcStack_464 = (code *)0xc;
          iVar2 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar2 + 0x18) = 0;
        iStack_520 = iStack_520 + 1;
      }
    }
    puVar10 = (undefined4 *)0x0;
    puVar19 = (undefined4 *)0x1;
    pcVar20 = (code *)0xffffffff;
    uStack_50c = uStack_4bc;
    uStack_508 = uStack_4b8;
    uStack_504 = uStack_4b4;
    uStack_500 = uStack_4b0;
    pcStack_464 = (code *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar2 != 0) {
      pcStack_464 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_474,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_464 = (code *)0xffffffff;
      (**(code **)pcStack_470)(uStack_474);
      goto LAB_0009c0c2;
    }
  }
  pcStack_464 = pcVar20;
  iVar2 = func_0x00e899f0();
  puVar14 = (undefined4 *)*extraout_r2_04;
  aiStack_558[0] = extraout_r2_04[2];
  piVar8 = extraout_r2_04 + 3;
  puVar18 = (undefined4 *)(extraout_r3 << 4);
  iStack_55c = extraout_r3 << 0x17;
  aiStack_558[1] = 0x9c1a1;
  uVar3 = 0x141c7c4;
  uVar28 = CONCAT44(puVar18,puVar18);
  uStack_57c = unaff_d8;
  uStack_574 = unaff_d10;
  puStack_56c = puVar10;
  puStack_568 = puVar17;
  puStack_564 = puVar12;
  puStack_560 = puVar19;
  if (cRam0141c7c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c7c4 = '\x01';
  }
  puVar10 = puStack_550;
  uVar30 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_550);
  puVar12 = *(undefined4 **)(iVar2 + 0x48);
  if (puVar14 == puVar12) {
    if (piVar8 == (int *)0x3) {
      if (*(int *)(iVar2 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_584,0x14);
        uVar3 = (*(code *)*puStack_580)(uStack_584);
        uVar31 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(puVar18,(int)uVar31);
        if (*(int *)(iVar2 + 8) != 0) {
          uVar6 = func_0x00e97d9c(&uStack_584,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_588 = puStack_580;
          puStack_58c = puVar10;
          (*(code *)*puStack_580)(uVar6,uStack_584,iVar2,1,uVar3);
          SetAllEnable(iVar2,0);
          uVar28 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
          puVar10 = (undefined4 *)SetEnable(iVar2,(int)uVar28,1);
          *(int *)(iVar2 + 0x90) = (int)uVar28;
          return puVar10;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar8 == (int *)0x3) {
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
      iVar4 = *(int *)(iVar2 + 0x90);
      func_0x00e97d9c(&uStack_584,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar4 = iVar4 * 9;
      uVar3 = 2;
      uVar31 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      pcVar20 = (code *)*puStack_580;
      puStack_588 = puStack_580;
      uVar28 = FloatVectorAdd(uVar31,uVar28,2);
      puVar18 = (undefined4 *)uVar28;
      uVar28 = FloatVectorAdd(uVar31,uVar30,2);
      puStack_58c = (undefined4 *)uVar28;
      puVar12 = puStack_58c;
    }
    else {
      switch(extraout_r2_04) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar2 + 8) == 0) {
LAB_0009c420:
          puVar10 = (undefined4 *)func_0x00e899f0();
          uStack_590 = 0x9c425;
          uStack_5d0 = in_q6._0_8_;
          uStack_5c8 = in_q6._8_8_;
          puStack_5fc = auStack_670;
          iStack_608 = iRam0009c6c4 + 0x9c45c;
          uVar21 = (uint)bRam0141c7c8;
          puStack_60c = PTR____gxx_personality_sj0_0127c070;
          iStack_600 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_604 = &piStack_594;
          uStack_5f0 = uVar30;
          uStack_5e8 = unaff_d9;
          uStack_5e0 = uVar28;
          uStack_5d8 = unaff_d11;
          uStack_5c0 = unaff_d14;
          uStack_5b8 = unaff_d15;
          iStack_5ac = iVar2;
          puStack_5a8 = puVar18;
          iStack_5a4 = iVar27;
          puStack_5a0 = puVar14;
          uStack_59c = uVar3;
          piStack_598 = piVar8;
          piStack_594 = aiStack_558;
          func_0x00e0bfbc(auStack_624);
          if (uVar21 == 0) {
            uVar21 = 0xffffffff;
            uStack_620 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar3;
            uStack_620 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar3;
            uStack_620 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
            uStack_620 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
            uStack_620 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar3;
            bRam0141c7c8 = 1;
          }
          uStack_638 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_634 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_630 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar12 = &uStack_63c;
          uStack_63c = 0;
          piVar8 = puVar10 + 0x21;
          if (*piVar8 == 0) {
            uStack_620 = 0xffffffff;
            func_0x00e899f0();
            uStack_620 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar10 = &uStack_64c;
            uStack_620 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar10,*piVar8,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_63c = uStack_64c;
            uStack_638 = uStack_648;
            uStack_634 = uStack_644;
            uStack_630 = uStack_640;
            puStack_660 = (undefined4 *)PTR_DAT_0127d168;
            puStack_668 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_620 = 8;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_63c,*puStack_660);
              if (iVar2 != 1) break;
              uStack_620 = 9;
              iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_63c,*puStack_668);
              if (iVar2 == 0) {
                uStack_620 = 1;
                iVar2 = func_0x00e899f0();
              }
              uVar28 = CONCAT44(*(int *)(iVar2 + 0x3c),iVar2);
              if (*(int *)(iVar2 + 0x3c) == 0) {
                uStack_620 = 2;
                uVar28 = func_0x00e899f0();
              }
              iStack_664 = (int)uVar28;
              iVar2 = *(int *)((int)((ulonglong)uVar28 >> 0x20) + 0x54);
              if (iVar2 == 0) {
                uStack_620 = 3;
                iVar2 = func_0x00e899f0();
              }
              uStack_620 = 4;
              UIControl::set_Visible(iVar2,0,0);
              iVar2 = *(int *)(iStack_664 + 0x3c);
              if (iVar2 == 0) {
                uStack_620 = 5;
                iVar2 = func_0x00e899f0();
              }
              iVar2 = *(int *)(iVar2 + 0x54);
              if (iVar2 == 0) {
                uStack_620 = 6;
                iVar2 = func_0x00e899f0();
              }
              uStack_620 = 7;
              UIControl::set_Id(iVar2,0xffffffff,0);
            }
            iVar2 = 0;
            puVar12 = (undefined4 *)0x1;
            uVar21 = 0xffffffff;
            uStack_65c = uStack_63c;
            uStack_658 = uStack_638;
            uStack_654 = uStack_634;
            uStack_650 = uStack_630;
            uStack_620 = 0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar4 != 0) {
              uStack_620 = 0xffffffff;
              func_0x00e97d9c(&uStack_62c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_620 = 0xffffffff;
              (*(code *)*puStack_628)(uStack_62c);
              puVar10 = (undefined4 *)func_0x00e0bfa4(auStack_624);
              return puVar10;
            }
          }
          uStack_620 = uVar21;
          func_0x00e899f0();
          uStack_620 = 0xffffffff;
          uVar28 = func_0x00085808(iVar2);
          iVar2 = (int)((ulonglong)uVar28 >> 0x20);
          piVar8 = (int *)uVar28;
          *piVar8 = (int)puVar10;
          piVar8[1] = (int)puVar12;
          piVar8[2] = (int)&piStack_594;
          iStack_67c = uVar21 << 5;
          uStack_674 = 0x9c6c3;
          puStack_684 = puVar10;
          puStack_680 = puVar12;
          ppiStack_678 = &piStack_594;
          ClearSelected();
          if (piVar8[0x24] != 0) {
            func_0x00e97d5c(&uStack_68c,0x1f);
            iVar4 = iVar2 / 9;
            iVar27 = (*(code *)*puStack_688)(uStack_68c,iVar4);
            if (iVar27 != 0) {
              iVar11 = *(int *)(iVar27 + 0x3c);
              iVar27 = 0;
              if (iVar11 != 0) {
                iVar27 = *(int *)(iVar11 + 0x54);
              }
              if ((iVar11 != 0 && iVar27 != 0) &&
                 (UIControl::set_Visible(iVar27,1,0), piVar8[0x24] != 0)) {
                func_0x00e97d5c(&uStack_68c,0x1f);
                iVar4 = (*(code *)*puStack_688)(uStack_68c,iVar4);
                if (iVar4 != 0) {
                  iVar27 = *(int *)(iVar4 + 0x3c);
                  iVar4 = 0;
                  if (iVar27 != 0) {
                    iVar4 = *(int *)(iVar27 + 0x54);
                  }
                  if (iVar27 != 0 && iVar4 != 0) {
                    puVar10 = (undefined4 *)UIControl::set_Id(iVar4,iVar2 % 9,0);
                    return puVar10;
                  }
                }
              }
            }
          }
          puVar10 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar3 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
            cRam0141c7cc = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          UIScroller::_ctor();
          puVar10[0xf] = uVar3;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(uVar3,0);
          puVar10[0xd] = uVar3;
          UIControl::_ctor(puVar10,0);
          UIControl::set_Visible(puVar10,0,0);
          *(undefined1 *)((int)puVar10 + 0x21) = 0;
          return puVar10;
        }
        iVar4 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_584,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar3 = 6;
        uVar30 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar20 = (code *)*puStack_580;
        puStack_588 = puStack_580;
        puStack_58c = puVar10;
        uVar28 = FloatVectorAdd(uVar30,uVar28,2);
        puVar18 = (undefined4 *)uVar28;
        puVar12 = puVar18;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar4 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_584,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar3 = 4;
        uVar30 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar20 = (code *)*puStack_580;
        puStack_588 = puStack_580;
        puStack_58c = puVar10;
        uVar28 = FloatVectorAdd(uVar30,uVar28,2);
        puVar18 = (undefined4 *)uVar28;
        puVar12 = puVar18;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        puVar12 = (undefined4 *)func_0x00e97d9c(&uStack_584,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar3 = 5;
        pcVar20 = (code *)*puStack_580;
        puStack_588 = puStack_580;
        puStack_58c = puVar10;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0009c420;
        iVar4 = *(int *)(iVar2 + 0x90);
        func_0x00e97d9c(&uStack_584,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar4 = iVar4 * 9;
        uVar3 = 3;
        uVar31 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        pcVar20 = (code *)*puStack_580;
        puStack_588 = puStack_580;
        uVar28 = FloatVectorAdd(uVar31,uVar28,2);
        puVar18 = (undefined4 *)uVar28;
        uVar28 = FloatVectorAdd(uVar31,uVar30,2);
        puStack_58c = (undefined4 *)uVar28;
        puVar12 = puStack_58c;
      }
    }
    puVar12 = (undefined4 *)(*pcVar20)(puVar12,uStack_584,iVar2,uVar3,puVar18);
  }
LAB_0009c340:
  return puVar12;
}



// void UISliderStorage__UpdatePropsPanel (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* dragPanel, UnityEngine_Vector2_o leftTop, float scaleFactor, const MethodInfo* method);
// RVA 0x96e68

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
UISliderStorage::UpdatePropsPanel
          (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int *extraout_r2_04;
  int iVar8;
  undefined4 *puVar9;
  int extraout_r3;
  undefined4 *puVar10;
  undefined4 *unaff_r5;
  int *piVar11;
  undefined4 *puVar12;
  code *pcVar13;
  uint uVar14;
  undefined4 *puVar15;
  int unaff_r11;
  undefined4 extraout_s0;
  ulonglong uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar17;
  undefined4 extraout_s3;
  float fVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  undefined4 *unaff_s27;
  undefined4 uVar19;
  undefined8 unaff_d14;
  undefined4 uVar20;
  undefined8 unaff_d15;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 *puStack_604;
  undefined4 *puStack_600;
  int iStack_5fc;
  int **ppiStack_5f8;
  undefined4 uStack_5f4;
  undefined1 auStack_5f0 [8];
  undefined4 *puStack_5e8;
  int iStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 *puStack_5a8;
  undefined1 auStack_5a4 [4];
  uint uStack_5a0;
  undefined *puStack_58c;
  int iStack_588;
  int **ppiStack_584;
  int iStack_580;
  undefined1 *puStack_57c;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 *puStack_544;
  undefined8 uStack_540;
  undefined8 uStack_538;
  int iStack_52c;
  undefined4 *puStack_528;
  int iStack_524;
  undefined4 *puStack_520;
  undefined4 uStack_51c;
  int *piStack_518;
  int *piStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  undefined4 *puStack_508;
  undefined4 uStack_504;
  undefined4 *puStack_500;
  undefined8 uStack_4fc;
  undefined8 uStack_4f4;
  undefined4 *puStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  int iStack_4dc;
  int aiStack_4d8 [2];
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 *puStack_4c0;
  code *pcStack_4bc;
  undefined4 *puStack_4ac;
  undefined4 *puStack_4a8;
  undefined4 *puStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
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
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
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
  undefined4 uStack_414;
  code *pcStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  undefined4 uStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  code *pcStack_3f8;
  undefined4 uStack_3f4;
  code *pcStack_3f0;
  int iStack_3ec;
  undefined1 auStack_3e8 [4];
  code *pcStack_3e4;
  undefined *puStack_3d0;
  int iStack_3cc;
  int *piStack_3c8;
  int iStack_3c4;
  undefined1 *puStack_3c0;
  int iStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  int iStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 *puStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined4 *puStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  undefined4 *puStack_33c;
  int aiStack_338 [2];
  undefined4 *puStack_330;
  undefined4 *puStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  int iStack_2f8;
  undefined1 auStack_2f4 [4];
  undefined4 *puStack_2f0;
  undefined *puStack_2dc;
  int iStack_2d8;
  undefined4 *puStack_2d4;
  int iStack_2d0;
  undefined1 *puStack_2cc;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 *puStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined *puStack_20c;
  int iStack_208;
  undefined4 ***pppuStack_204;
  int iStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 **ppuStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_140;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 auStack_40 [4];
  
  puVar2 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[0xf];
  }
  puVar10 = auStack_40;
  puStack_130 = param_1;
  puStack_12c = param_2;
  if ((param_2 != (undefined4 *)0x0 && puVar2 != (undefined4 *)0x0) &&
     (puStack_134 = (undefined4 *)UIDragGrid::GetElements(puVar2,0), puVar10 = puStack_134,
     puStack_134 != (undefined4 *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_5);
    unaff_r5 = (undefined4 *)0x0;
    uStack_120 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    unaff_s24 = 0;
    unaff_s25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s27 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_128 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_110 = CONCAT44(param_4,param_4);
    uStack_118 = CONCAT44(param_3,param_3);
    uVar21 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar21 = FPToFixed(uVar21,0,0,3,0x20);
    uStack_140 = FixedToFP(uVar21,0,0,0,0x20);
    while( true ) {
      puVar10 = puStack_134;
      func_0x00e97d5c(&uStack_68,0x14,puStack_134);
      puVar2 = (undefined4 *)(*(code *)*puStack_64)(uStack_68);
      if ((int)puVar2 <= (int)unaff_r5) {
        return puVar2;
      }
      func_0x00e97d5c(&uStack_68,0x1f,puVar10);
      unaff_r11 = (*(code *)*puStack_64)(uStack_68,unaff_r5);
      param_4 = &uStack_68;
      if (unaff_r11 == 0) break;
      uVar21 = FixedToFP(CONCAT44(extraout_s1,param_1[0x19]),0,0,0,0x20);
      uVar19 = param_1[0x1b];
      uVar21 = FloatVectorMult(uVar21,unaff_d8,2,0x20);
      uVar20 = param_1[0x1c];
      param_3 = *(undefined4 **)(unaff_r11 + 0x14);
      uVar21 = FPToFixed(uVar21,0,0,3,0x20);
      uVar22 = FixedToFP(CONCAT44(extraout_s3,param_1[0x1a]),0,0,0,0x20);
      iVar8 = (3 - (int)unaff_r5 / 3) * param_1[0x20];
      puVar10 = (undefined4 *)((int)unaff_r5 % 3 + 1);
      iVar7 = (int)puVar10 * param_1[0x1f];
      uVar23 = FloatVectorMult(uVar22,unaff_d8,2,0x20);
      uVar25 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar22 = FixedToFP(uVar21,0,0,0,0x20);
      uVar23 = FPToFixed(uVar23,0,0,3,0x20);
      uVar24 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar25 = FloatVectorMult(uVar25,unaff_d8,2,0x20);
      puVar2 = (undefined4 *)uVar22;
      unaff_d10 = FixedToFP(uVar23,0,0,0,0x20);
      uVar22 = FloatVectorMult(uVar24,unaff_d8,2,0x20);
      iVar7 = ((int)unaff_r5 % 3) * (int)uVar21;
      uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar21 = FloatVectorAdd(uStack_118,uVar21,2);
      uVar21 = FloatVectorAdd(uVar21,uVar22,2);
      uVar21 = FPToFixed(uVar21,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar21,0,0,0,0x20);
      iVar7 = (int)uVar23 * (2 - (int)unaff_r5 / 3);
      puVar12 = (undefined4 *)unaff_d11;
      puStack_fc = *(undefined4 **)(unaff_r11 + 0xc);
      uVar21 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      iStack_f4 = *(int *)(unaff_r11 + 0x10);
      puStack_104 = *(undefined4 **)(unaff_r11 + 8);
      uVar21 = FloatVectorAdd(uStack_110,uVar21,2);
      iStack_f8 = *(int *)(unaff_r11 + 0x2c);
      uStack_15c = 0;
      uVar21 = FloatVectorAdd(uVar21,uVar25,2);
      puVar9 = (undefined4 *)unaff_d10;
      uVar21 = FPToFixed(uVar21,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar21,0,0,0,0x20);
      param_1 = (undefined4 *)unaff_d9;
      puStack_160 = puVar9;
      puStack_100 = unaff_r5;
      uStack_78 = unaff_s24;
      uStack_74 = unaff_s25;
      uStack_70 = unaff_s26;
      puStack_6c = unaff_s27;
      UnityEngine.Rect::_ctor(puVar2,&uStack_78,puVar12,param_1,puVar2);
      uVar21 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uVar20),0,0,0,0x20);
      uVar22 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar19),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar21,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar22,unaff_d8,2,0x20);
      unaff_r5 = puVar2;
      param_4 = puVar12;
      if (param_3 == (undefined4 *)0x0) break;
      puStack_160 = puStack_6c;
      puVar15 = (undefined4 *)0x0;
      uStack_15c = 0;
      puStack_108 = param_3;
      uVar19 = UIImage::set_Rect(param_3,uStack_78,uStack_74,uStack_70);
      uStack_15c = 0;
      puStack_160 = puVar9;
      uStack_88 = unaff_s24;
      uStack_84 = unaff_s25;
      uStack_80 = unaff_s26;
      puStack_7c = unaff_s27;
      UnityEngine.Rect::_ctor(uVar19,&uStack_88,puVar12,param_1,puVar2);
      puVar3 = puStack_7c;
      puVar10 = (undefined4 *)0x0;
      param_3 = puVar15;
      if (puStack_104 == (undefined4 *)0x0) break;
      puStack_160 = puStack_7c;
      uStack_15c = 0;
      uVar19 = UIControl::set_Rect(puStack_104,uStack_88,uStack_84,uStack_80);
      uStack_15c = 0;
      puStack_160 = puVar9;
      uStack_98 = unaff_s24;
      uStack_94 = unaff_s25;
      uStack_90 = unaff_s26;
      puStack_8c = unaff_s27;
      UnityEngine.Rect::_ctor(uVar19,&uStack_98,puVar12,param_1,puVar2);
      puVar15 = puStack_8c;
      puVar10 = puVar3;
      if (iStack_f4 == 0) break;
      puStack_160 = puStack_8c;
      uStack_15c = 0;
      UIImage::set_Rect(iStack_f4,uStack_98,uStack_94,uStack_90);
      uVar21 = FloatVectorSub(unaff_d11,uStack_128,2,0x20);
      uVar22 = FloatVectorSub(unaff_d9,uStack_120,2,0x20);
      uStack_15c = 0;
      puStack_160 = puVar9;
      uStack_a8 = unaff_s24;
      uStack_a4 = unaff_s25;
      uStack_a0 = unaff_s26;
      puStack_9c = unaff_s27;
      UnityEngine.Rect::_ctor((int)uVar21,&uStack_a8,(int)uVar21,(int)uVar22,puVar2);
      puVar3 = puStack_9c;
      puVar10 = puVar15;
      if (iStack_f8 == 0) break;
      puStack_160 = puStack_9c;
      uVar19 = UINumeric::set_Rect(iStack_f8,uStack_a8,uStack_a4,uStack_a0);
      uStack_15c = 0;
      puStack_160 = puVar9;
      puStack_104 = param_1;
      uStack_b8 = unaff_s24;
      uStack_b4 = unaff_s25;
      uStack_b0 = unaff_s26;
      puStack_ac = unaff_s27;
      UnityEngine.Rect::_ctor(uVar19,&uStack_b8,puVar12,param_1,puVar2);
      puVar15 = puStack_fc;
      puVar10 = puVar3;
      param_3 = puVar12;
      param_1 = puVar2;
      if (puStack_fc == (undefined4 *)0x0) break;
      puStack_160 = puStack_ac;
      uStack_15c = 0;
      UIImage::set_Rect(puStack_fc,uStack_b8,uStack_b4,uStack_b0);
      puVar10 = (undefined4 *)(unaff_r11 + 0x1c);
      uVar19 = UnityEngine.Rect::get_width(puVar10,0);
      unaff_d9 = CONCAT44(uVar19,uVar19);
      uVar19 = UnityEngine.Rect::get_height(puVar10,0);
      uVar21 = FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar22 = FloatVectorMult(CONCAT44(uVar19,uVar19),unaff_d8,2,0x20);
      uStack_bc = 0;
      uStack_c0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_c0,(int)uVar21,(int)uVar22,0);
      UIImage::SetSize(puVar15,uStack_c0,uStack_bc,0);
      param_4 = puStack_12c;
      unaff_r5 = puVar15;
      if ((puStack_12c[0xf] == 0) ||
         (iVar7 = *(int *)(puStack_12c[0xf] + 0x54), unaff_r5 = puVar12, iVar7 == 0)) break;
      puVar3 = (undefined4 *)UIControl::get_Id(iVar7,0);
      param_1 = puStack_130;
      if (puStack_100 == puVar3) {
        param_3 = puVar2;
        if (param_4[0xf] == 0) break;
        unaff_r11 = 0;
        puVar10 = *(undefined4 **)(param_4[0xf] + 0x54);
        uStack_15c = 0;
        puStack_160 = puVar9;
        uStack_d0 = unaff_s24;
        uStack_cc = unaff_s25;
        uStack_c8 = unaff_s26;
        puStack_c4 = unaff_s27;
        UnityEngine.Rect::_ctor(extraout_s0,&uStack_d0,puVar12,puStack_104,puVar2);
        if (puVar10 == (undefined4 *)0x0) break;
        puStack_160 = puStack_c4;
        uStack_15c = 0;
        UIImage::set_Rect(puVar10,uStack_d0,uStack_cc,uStack_c8);
        if (param_4[0xf] == 0) break;
        puVar10 = *(undefined4 **)(param_4[0xf] + 0x54);
        uStack_d4 = 0;
        uStack_d8 = 0;
        UnityEngine.Vector2::_ctor(&uStack_d8,puVar2,puVar9,0);
        if (puVar10 == (undefined4 *)0x0) break;
        UIImage::SetSize(puVar10,uStack_d8,uStack_d4,0);
        if (param_4[0xf] == 0) break;
        iVar7 = *(int *)(param_4[0xf] + 0x54);
        param_4 = (undefined4 *)0x0;
        if (iVar7 == 0) break;
        puStack_160 = (undefined4 *)param_1[0x18];
        uStack_15c = 0;
        UIControlVisible::SetClip(iVar7,param_1[0x15],param_1[0x16],param_1[0x17]);
      }
      uVar16 = FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_dc = 0;
      uVar17 = FPToFixed(unaff_d14,0,0,3,0x20);
      uStack_e0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_e0,puVar2,puVar9,0);
      param_3 = puStack_108;
      UIImage::SetSize(puStack_108,uStack_e0,uStack_dc,0);
      uVar21 = FixedToFP((uVar17 << 0x20) + (uVar17 & 0xffffffff),0,0,0,0x20);
      uVar22 = FixedToFP((uVar16 << 0x20) + (uVar16 & 0xffffffff),0,0,0,0x20);
      uStack_e4 = 0;
      uStack_e8 = 0;
      UnityEngine.Vector2::_ctor(&uStack_e8,(int)uVar21,(int)uVar22,0);
      iVar8 = iStack_f4;
      UIImage::SetSize(iStack_f4,uStack_e8,uStack_e4,0);
      uStack_ec = 0;
      uStack_f0 = 0;
      UnityEngine.Vector2::_ctor(&uStack_f0,(int)uStack_140,(int)uStack_140,0);
      iVar7 = iStack_f8;
      puStack_160 = (undefined4 *)0x0;
      UIControlVisible::SetSpriteSize(iStack_f8,0,uStack_f0,uStack_ec);
      puStack_160 = (undefined4 *)param_1[0x18];
      uStack_15c = 0;
      UIControlVisible::SetClip(param_3,param_1[0x15],param_1[0x16],param_1[0x17]);
      puStack_160 = (undefined4 *)param_1[0x18];
      uStack_15c = 0;
      UIControlVisible::SetClip(iVar8,param_1[0x15],param_1[0x16],param_1[0x17]);
      puStack_160 = (undefined4 *)param_1[0x18];
      uStack_15c = 0;
      UIControlVisible::SetClip(puStack_fc,param_1[0x15],param_1[0x16],param_1[0x17]);
      puStack_160 = (undefined4 *)param_1[0x18];
      uStack_15c = 0;
      UIControlVisible::SetClip(iVar7,param_1[0x15],param_1[0x16],param_1[0x17]);
      unaff_r5 = (undefined4 *)((int)puStack_100 + 1);
    }
  }
  uVar21 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar21 >> 0x20);
  iVar7 = (int)uVar21;
  uStack_164 = 0x9b31d;
  uStack_188 = unaff_d8;
  puStack_180 = param_3;
  puStack_17c = param_1;
  iStack_178 = unaff_r11;
  puStack_174 = puVar10;
  puStack_170 = unaff_r5;
  puStack_16c = param_4;
  puStack_168 = auStack_40 + 0xe;
  if (*(int *)(iVar7 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_190,0x14);
    iVar4 = (*(code *)*puStack_18c)(uStack_190);
    if (iVar4 == 0) {
      if (*(int *)(iVar7 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_190,0x16);
        (*(code *)*puStack_18c)(uStack_190,iVar8);
        return (undefined4 *)0x1;
      }
    }
    else {
      iVar4 = extraout_r2;
      if (iVar8 != 0) {
        iVar4 = *(int *)(iVar7 + 0x88);
      }
      if (iVar8 != 0 && iVar4 != 0) {
        fVar18 = *(float *)(iVar8 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18);
        func_0x00e97d5c(&uStack_190,0x14);
        puVar10 = (undefined4 *)(*(code *)*puStack_18c)(uStack_190);
        if (*(int *)(iVar7 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_190,0x1f);
          iVar5 = (*(code *)*puStack_18c)(uStack_190,0);
          iVar4 = extraout_r2_00;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar7 + 0x88);
          }
          if (iVar5 != 0 && iVar4 != 0) {
            if (fVar18 <= *(float *)(iVar5 + 0x40)) {
              func_0x00e97d5c(&uStack_190,0x1d);
              puVar10 = (undefined4 *)0x0;
              pcVar13 = (code *)*puStack_18c;
              goto LAB_0009b47e;
            }
            param_3 = (undefined4 *)((int)puVar10 + -1);
            func_0x00e97d5c(&uStack_190,0x1f);
            iVar4 = (*(code *)*puStack_18c)(uStack_190,param_3);
            if (iVar4 != 0) {
              if (*(float *)(iVar4 + 0x40) <= fVar18) {
                if (*(int *)(iVar7 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_190,0x1d);
                  pcVar13 = (code *)*puStack_18c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)param_3 < 2) {
                  puVar10 = (undefined4 *)0x0;
                }
                else {
                  unaff_r5 = (undefined4 *)0x0;
                  param_4 = param_3;
                  do {
                    if (*(int *)(iVar7 + 0x88) == 0) goto LAB_0009b490;
                    puVar10 = (undefined4 *)((int)param_3 / 2);
                    func_0x00e97d5c(&uStack_190,0x1f);
                    iVar4 = (*(code *)*puStack_18c)(uStack_190,puVar10);
                    if (iVar4 == 0) goto LAB_0009b490;
                    if (fVar18 == *(float *)(iVar4 + 0x40)) break;
                    if (NAN(fVar18) || NAN(*(float *)(iVar4 + 0x40))) {
                      param_4 = puVar10;
                    }
                    else {
                      unaff_r5 = puVar10;
                    }
                    puVar10 = unaff_r5;
                    param_3 = (undefined4 *)((int)puVar10 + (int)param_4);
                    unaff_r5 = puVar10;
                  } while (1 < (int)param_4 - (int)puVar10);
                }
                if (*(int *)(iVar7 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_190,0x1d);
                  puVar10 = (undefined4 *)((int)puVar10 + 1);
                  pcVar13 = (code *)*puStack_18c;
LAB_0009b47e:
                  (*pcVar13)(uStack_190,puVar10,iVar8);
                  return (undefined4 *)0x1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar21 = func_0x00e899f0();
  uStack_258 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_194 = 0x9b495;
  pppuStack_204 = &ppuStack_198;
  puStack_1fc = auStack_260;
  uVar19 = 0x141c7b8;
  iStack_208 = iRam0009b6d0 + 0x9b4ce;
  uVar14 = (uint)bRam0141c7b8;
  puStack_20c = PTR____gxx_personality_sj0_0127c070;
  iStack_200 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_1f0 = unaff_d8;
  uStack_1e8 = unaff_d9;
  uStack_1e0 = unaff_d10;
  uStack_1d8 = unaff_d11;
  uStack_1d0 = unaff_s24;
  uStack_1cc = unaff_s25;
  uStack_1c8 = unaff_s26;
  puStack_1c4 = unaff_s27;
  uStack_1c0 = unaff_d14;
  uStack_1b8 = unaff_d15;
  puStack_1b0 = param_3;
  iStack_1ac = iVar8;
  iStack_1a8 = iVar7;
  puStack_1a4 = puVar10;
  puStack_1a0 = unaff_r5;
  puStack_19c = param_4;
  ppuStack_198 = &puStack_168;
  func_0x00e0bfbc(auStack_224);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_220 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar20;
    uStack_220 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_220 = 0xffffffff;
    uVar20 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar20;
    uStack_220 = 0xffffffff;
    uVar20 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar20;
    uStack_220 = 0xffffffff;
    uVar20 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar20;
    bRam0141c7b8 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  iVar4 = *(int *)((int)uVar21 + 0x84);
  if (iVar4 == 0) {
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_220 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_23c,iVar4,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_250 = (undefined4 *)PTR_DAT_0127d168;
    puStack_254 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_220 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_23c,*puStack_250);
      if (iVar4 != 1) break;
      uStack_220 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_23c,*puStack_254);
      if (iVar4 == 0) {
        uStack_220 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_220 = 2;
      UIControl::set_Enable(iVar4,uStack_258,0);
    }
    param_3 = (undefined4 *)0x0;
    uVar19 = 1;
    uVar14 = 0xffffffff;
    uStack_24c = uStack_23c;
    uStack_248 = uStack_238;
    uStack_244 = uStack_234;
    uStack_240 = uStack_230;
    uStack_220 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d9c(&uStack_22c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_220 = 0xffffffff;
      (*(code *)*puStack_228)(uStack_22c);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_224);
      return puVar2;
    }
  }
  uStack_220 = uVar14;
  func_0x00e899f0();
  uStack_220 = 0xffffffff;
  func_0x00085808(param_3);
  uStack_220 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_2f8 = iStack_194 << 8;
  uStack_264 = 0x9b6d1;
  uStack_268 = (undefined4)uStack_188;
  puStack_26c = puStack_18c;
  uStack_274 = uStack_190;
  puStack_2d4 = &uStack_268;
  puStack_2cc = (undefined1 *)&puStack_330;
  uVar20 = 0x141c7bc;
  piVar11 = (int *)(uint)bRam0141c7bc;
  iStack_2d8 = iRam0009b960 + 0x9b712;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  iStack_2d0 = (uRam0009b964 | 1) + 0x9b724;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = unaff_d11;
  uStack_2a0 = unaff_s24;
  uStack_29c = unaff_s25;
  uStack_298 = unaff_s26;
  puStack_294 = unaff_s27;
  uStack_290 = unaff_d14;
  uStack_288 = unaff_d15;
  puStack_280 = param_3;
  iStack_27c = iVar8;
  iStack_278 = iVar7;
  uStack_270 = uVar19;
  func_0x00e0bfbc(auStack_2f4);
  if (piVar11 == (int *)0x0) {
    piVar11 = (int *)0xffffffff;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar19;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar19;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar19;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar19;
    bRam0141c7bc = 1;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_310 = (undefined4 *)0x0;
  puVar2 = puStack_18c;
  if (*(int *)(iStack_2f8 + 0x84) == 0) {
LAB_0009b934:
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_2f0 = puVar2;
    func_0x00e899f0();
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00085808(param_3);
  }
  else {
    puStack_2f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&puStack_310,*(int *)(iStack_2f8 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_324 = (undefined4 *)PTR_DAT_0127d168;
    puStack_328 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_2f0 = (undefined4 *)0x3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_310,*puStack_324);
      if (iVar4 != 1) break;
      puStack_2f0 = (undefined4 *)0x4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&puStack_310,*puStack_328);
      if (iVar4 == 0) {
        puStack_2f0 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_2f0 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    param_3 = (undefined4 *)0x0;
    piVar11 = (int *)0x1;
    puVar2 = (undefined4 *)0xffffffff;
    puStack_320 = puStack_310;
    uStack_31c = uStack_30c;
    uStack_318 = uStack_308;
    uStack_314 = uStack_304;
    puStack_2f0 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 == 0) goto LAB_0009b93e;
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_300,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_2f0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_2fc)(uStack_300);
    uVar20 = 1;
    if (*(int *)(iStack_2f8 + 0x88) == 0) goto LAB_0009b934;
    uVar20 = 0xffffffff;
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_300,0x17);
    puStack_2f0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_2fc)(uStack_300);
    if (*(int *)(iStack_2f8 + 0x84) != 0) {
      puStack_2f0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_300,0x17);
      puStack_2f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2fc)(uStack_300);
      puStack_2f0 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_2f8);
      puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_2f4);
      return puVar2;
    }
  }
  puStack_2f0 = (undefined4 *)uVar20;
  func_0x00e899f0();
  puStack_2f0 = (undefined4 *)0xffffffff;
  iStack_3ec = func_0x00e0bfa0();
  puVar10 = puStack_320;
  iVar4 = *piVar11;
  iStack_340 = piVar11[2];
  aiStack_338[0] = piVar11[3];
  puVar9 = (undefined4 *)(piVar11[1] << 4);
  iStack_344 = piVar11[1] << 8;
  aiStack_338[1] = 0x9b961;
  piStack_3c8 = aiStack_338;
  puStack_3c0 = (undefined1 *)&puStack_4d0;
  iStack_394 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_398 = puStack_320;
  puStack_39c = puStack_324;
  puStack_3a8 = puStack_330;
  puStack_3a4 = puStack_32c;
  puStack_3a0 = puStack_328;
  puVar12 = (undefined4 *)0x141c7c0;
  iStack_3cc = iRam0009c1a0 + 0x9ba0e;
  pcVar13 = (code *)(uint)bRam0141c7c0;
  puStack_3d0 = PTR____gxx_personality_sj0_0127c070;
  iStack_3c4 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_3b4 = iVar4;
  puStack_3b0 = extraout_r2_01;
  puStack_3ac = puVar9;
  uStack_390 = unaff_d8;
  uStack_388 = unaff_d9;
  uStack_380 = unaff_d10;
  uStack_378 = unaff_d11;
  uStack_370 = unaff_s24;
  uStack_36c = unaff_s25;
  uStack_368 = unaff_s26;
  puStack_364 = unaff_s27;
  uStack_360 = unaff_d14;
  uStack_358 = unaff_d15;
  puStack_350 = param_3;
  iStack_34c = iVar8;
  iStack_348 = iVar7;
  puStack_33c = puVar2;
  func_0x00e0bfbc(auStack_3e8);
  if (pcVar13 == (code *)0x0) {
    pcVar13 = (code *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar19;
    pcStack_3e4 = (code *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pcStack_3e4 = (code *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar19;
    pcStack_3e4 = (code *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar19;
    pcStack_3e4 = (code *)0xffffffff;
    uVar19 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar19;
    bRam0141c7c0 = 1;
  }
  uStack_448 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_418 = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  uStack_43c = 0;
  uStack_44c = 0;
  uStack_438 = uStack_448;
  uStack_434 = uStack_444;
  uStack_430 = uStack_440;
  uStack_428 = uStack_448;
  uStack_424 = uStack_444;
  uStack_420 = uStack_440;
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_3f4,4,iStack_3ec);
    pcVar13 = *(code **)pcStack_3f0;
    pcStack_3e4 = (code *)0xffffffff;
    iVar7 = (*pcVar13)(uStack_3f4,extraout_r2_01,puVar9);
    if (iVar7 == 1) {
      *(int *)(iStack_3ec + 0x3c) = iVar4;
      *(undefined4 **)(iStack_3ec + 0x40) = extraout_r2_01;
      *(undefined4 **)(iStack_3ec + 0x44) = puVar9;
    }
  }
  else {
    if (iVar4 != *(int *)(iStack_3ec + 0x3c)) {
      puVar10 = (undefined4 *)0x0;
      goto LAB_0009c0f6;
    }
    if (puVar10 == (undefined4 *)0x3) {
      *(undefined1 *)(iStack_3ec + 0x8c) = 0;
      *(undefined4 *)(iStack_3ec + 0x3c) = 0xffffffff;
      uStack_458 = 0;
      uStack_45c = 0;
      pcStack_3e4 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_45c,0,0,0);
      *(undefined4 *)(iStack_3ec + 0x40) = uStack_45c;
      *(undefined4 *)(iStack_3ec + 0x44) = uStack_458;
    }
    else if ((puVar10 == (undefined4 *)0x1) && (*(char *)(iStack_3ec + 0x8c) == '\0')) {
      puVar10 = (undefined4 *)0xffffffff;
      pcStack_3e4 = (code *)0xffffffff;
      puStack_4c8 = (undefined4 *)0x0;
      puStack_4d0 = extraout_r2_01;
      puStack_4cc = puVar9;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_454,0,*(undefined4 *)(iStack_3ec + 0x40),*(undefined4 *)(iStack_3ec + 0x44)
                );
      uStack_418 = uStack_450;
      uStack_41c = uStack_454;
      pcStack_3e4 = (code *)0xffffffff;
      fVar18 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_41c,0);
      if (_UNK_0009bf10 < fVar18) {
        uVar21 = FloatVectorAbsolute(CONCAT44(extraout_s1_00,uStack_41c),4);
        uVar22 = FloatVectorAbsolute(CONCAT44(fVar18,uStack_418),4);
        if ((float)uVar21 <= (float)uVar22) {
          uVar6 = 2;
        }
        else {
          uVar6 = 1;
        }
        *(undefined1 *)(iStack_3ec + 0x8c) = uVar6;
      }
    }
  }
  cVar1 = *(char *)(iStack_3ec + 0x8c);
  if (cVar1 == '\x02') {
    if (*(int *)(iStack_3ec + 0x84) != 0) {
      pcStack_3e4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_44c,*(int *)(iStack_3ec + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_4a4 = (undefined4 *)PTR_DAT_0127d168;
      puStack_4a8 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_3e4 = (code *)0x16;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_44c,*puStack_4a4);
          if (iVar7 != 1) goto LAB_0009c12c;
          pcStack_3e4 = (code *)0x17;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_44c,*puStack_4a8);
          if (iVar7 == 0) {
            pcStack_3e4 = (code *)0x12;
            func_0x00e899f0();
            iVar7 = extraout_r2_02;
          }
          pcStack_3e4 = (code *)0x13;
          iStack_4a0 = iVar7;
          iVar7 = UIControl::get_Enable(iVar7,0);
        } while (iVar7 == 0);
        pcStack_3e4 = (code *)0x14;
        func_0x00e97d5c(&uStack_3fc,8,iStack_4a0);
        puVar9 = puStack_3a8;
        pcStack_3e4 = (code *)0x15;
        puStack_4d0 = puStack_3a8;
        puStack_4cc = puStack_3a4;
        puStack_4c8 = puStack_3a0;
        puStack_4c4 = puStack_39c;
        puStack_4c0 = puStack_398;
        pcStack_4bc = pcStack_3f8;
        iVar7 = (**(code **)pcStack_3f8)(uStack_3fc,iStack_3b4,puStack_3b0,puStack_3ac);
      } while (iVar7 == 0);
      puVar10 = (undefined4 *)0x1;
      pcVar13 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar2 = extraout_r2_01;
LAB_0009c176:
    pcStack_3e4 = (code *)puVar2;
    func_0x00e899f0();
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_3e4 = (code *)puVar12;
    func_0x00e899f0();
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00085808(puVar2);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_3e4 = (code *)0xffffffff;
          puStack_4d0 = puStack_3a8;
          puStack_4cc = puStack_3a4;
          puStack_4c8 = puStack_3a0;
          puStack_4c4 = puStack_39c;
          puStack_4c0 = puStack_398;
          puVar10 = (undefined4 *)
                    UIPanelX::HandleInput(iStack_3ec,iStack_3b4,puStack_3b0,puStack_3ac);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_3e8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_394) {
              return puVar10;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar13 = (code *)0x259;
            puVar10 = (undefined4 *)0x0;
LAB_0009c060:
            puVar2 = (undefined4 *)0x0;
            puVar12 = (undefined4 *)0xffffffff;
            uStack_49c = uStack_44c;
            uStack_498 = uStack_448;
            uStack_494 = uStack_444;
            uStack_490 = uStack_440;
            pcStack_3e4 = (code *)0xffffffff;
            iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar7 == 0) goto LAB_0009c188;
            pcStack_3e4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_3e4 = (code *)0xffffffff;
            (**(code **)pcStack_3f0)(uStack_3f4);
          } while ((pcVar13 != (code *)0x259) && (pcVar13 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_3ec + 0x48) == 0) goto LAB_0009c16c;
      puVar2 = (undefined4 *)0xffffffff;
      pcStack_3e4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_3f4,8);
      puVar9 = puStack_398;
      puVar12 = puStack_3a4;
      puVar10 = puStack_3a8;
      pcVar13 = pcStack_3f0;
      pcStack_3e4 = (code *)0xffffffff;
      puStack_4d0 = puStack_3a8;
      puStack_4cc = puStack_3a4;
      puStack_4c8 = puStack_3a0;
      puStack_4c4 = puStack_39c;
      puStack_4c0 = puStack_398;
      pcStack_4bc = pcStack_3f0;
      (**(code **)pcStack_3f0)(uStack_3f4,iStack_3b4,puStack_3b0,puStack_3ac);
      if (*(int *)(iStack_3ec + 0x84) == 0) goto LAB_0009c176;
      pcStack_3e4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_42c,*(int *)(iStack_3ec + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_4a4 = (undefined4 *)PTR_DAT_0127d168;
      puStack_4a8 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_3e4 = (code *)0x5;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_42c,*puStack_4a4);
          if (iVar7 != 1) {
            pcVar13 = (code *)0x174;
            puVar10 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_3e4 = (code *)0x6;
          iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_42c,*puStack_4a8);
          if (iVar7 == 0) {
            pcStack_3e4 = (code *)0x1;
            func_0x00e899f0();
            iVar7 = extraout_r2_03;
          }
          pcStack_3e4 = (code *)0x2;
          iStack_4a0 = iVar7;
          iVar7 = UIControl::get_Enable(iVar7,0);
        } while (iVar7 == 0);
        pcStack_3e4 = (code *)0x3;
        func_0x00e97d5c(&uStack_414,8,iStack_4a0);
        puVar9 = puStack_3a8;
        pcStack_3e4 = (code *)0x4;
        puStack_4d0 = puStack_3a8;
        puStack_4cc = puStack_3a4;
        puStack_4c8 = puStack_3a0;
        puStack_4c4 = puStack_39c;
        puStack_4c0 = puStack_398;
        pcStack_4bc = pcStack_410;
        iVar7 = (**(code **)pcStack_410)(uStack_414,iStack_3b4,puStack_3b0,puStack_3ac);
      } while (iVar7 == 0);
      puVar10 = (undefined4 *)0x1;
      pcVar13 = (code *)0x26e;
LAB_0009bf54:
      puVar2 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)0xffffffff;
      uStack_46c = uStack_42c;
      uStack_468 = uStack_428;
      uStack_464 = uStack_424;
      uStack_460 = uStack_420;
      pcStack_3e4 = (code *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar7 != 0) {
        pcStack_3e4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_3e4 = (code *)0xffffffff;
        (**(code **)pcStack_3f0)(uStack_3f4);
        if ((pcVar13 != (code *)0x174) && (pcVar13 == (code *)0x26e)) {
          puVar10 = (undefined4 *)(uint)(puVar10 != (undefined4 *)0x0);
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_3ec + 0x48) == 0) goto LAB_0009c16c;
    puVar2 = (undefined4 *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_3f4,8);
    puVar9 = puStack_398;
    puVar12 = puStack_3a4;
    puVar10 = puStack_3a8;
    pcVar13 = pcStack_3f0;
    pcStack_3e4 = (code *)0xffffffff;
    puStack_4d0 = puStack_3a8;
    puStack_4cc = puStack_3a4;
    puStack_4c8 = puStack_3a0;
    puStack_4c4 = puStack_39c;
    puStack_4c0 = puStack_398;
    pcStack_4bc = pcStack_3f0;
    (**(code **)pcStack_3f0)(uStack_3f4,iStack_3b4,puStack_3b0,puStack_3ac);
    if (*(int *)(iStack_3ec + 0x84) == 0) goto LAB_0009c176;
    puVar10 = &uStack_47c;
    pcStack_3e4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (puVar10,*(int *)(iStack_3ec + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_43c = uStack_47c;
    uStack_438 = uStack_478;
    uStack_434 = uStack_474;
    uStack_430 = uStack_470;
    puStack_4a8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4ac = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_3e4 = (code *)0x10;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_43c,*puStack_4a8);
      if (iVar7 != 1) break;
      pcStack_3e4 = (code *)0x11;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_43c,*puStack_4ac);
      if (iVar7 == 0) {
        pcStack_3e4 = (code *)0x7;
        iVar7 = func_0x00e899f0();
      }
      iVar7 = *(int *)(iVar7 + 0x3c);
      if (iVar7 == 0) {
        pcStack_3e4 = (code *)0x8;
        iVar7 = func_0x00e899f0();
      }
      pcStack_3e4 = (code *)0x9;
      puStack_4a4 = (undefined4 *)UIDragGrid::GetElements(iVar7,0);
      if (puStack_4a4 == (undefined4 *)0x0) {
        pcStack_3e4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_4a0 = 0;
      }
      while( true ) {
        pcStack_3e4 = (code *)0xe;
        func_0x00e97d5c(&uStack_404,0x14,puStack_4a4);
        pcStack_3e4 = (code *)0xf;
        iVar7 = (*(code *)*puStack_400)(uStack_404);
        if (iVar7 <= iStack_4a0) break;
        pcStack_3e4 = (code *)0xa;
        func_0x00e97d5c(&uStack_40c,0x1f,puStack_4a4);
        pcStack_3e4 = (code *)0xb;
        iVar7 = (*(code *)*puStack_408)(uStack_40c,iStack_4a0);
        if (iVar7 == 0) {
          pcStack_3e4 = (code *)0xc;
          iVar7 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar7 + 0x18) = 0;
        iStack_4a0 = iStack_4a0 + 1;
      }
    }
    puVar2 = (undefined4 *)0x0;
    puVar12 = (undefined4 *)0x1;
    pcVar13 = (code *)0xffffffff;
    uStack_48c = uStack_43c;
    uStack_488 = uStack_438;
    uStack_484 = uStack_434;
    uStack_480 = uStack_430;
    pcStack_3e4 = (code *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar7 != 0) {
      pcStack_3e4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_3e4 = (code *)0xffffffff;
      (**(code **)pcStack_3f0)(uStack_3f4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_3e4 = pcVar13;
  iVar7 = func_0x00e899f0();
  puVar3 = (undefined4 *)*extraout_r2_04;
  aiStack_4d8[0] = extraout_r2_04[2];
  piVar11 = extraout_r2_04 + 3;
  puVar15 = (undefined4 *)(extraout_r3 << 4);
  iStack_4dc = extraout_r3 << 0x17;
  aiStack_4d8[1] = 0x9c1a1;
  uVar19 = 0x141c7c4;
  uVar21 = CONCAT44(puVar15,puVar15);
  uStack_4fc = unaff_d8;
  uStack_4f4 = unaff_d10;
  puStack_4ec = puVar2;
  puStack_4e8 = puVar9;
  puStack_4e4 = puVar10;
  puStack_4e0 = puVar12;
  if (cRam0141c7c4 == '\0') {
    uVar20 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar20;
    cRam0141c7c4 = '\x01';
  }
  puVar2 = puStack_4d0;
  uVar22 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),puStack_4d0);
  puVar10 = *(undefined4 **)(iVar7 + 0x48);
  if (puVar3 == puVar10) {
    if (piVar11 == (int *)0x3) {
      if (*(int *)(iVar7 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_504,0x14);
        uVar19 = (*(code *)*puStack_500)(uStack_504);
        uVar23 = FixedToFP(CONCAT44(uVar19,uVar19),0,0,0,0x20);
        uVar19 = func_0x00e0bf50(puVar15,(int)uVar23);
        if (*(int *)(iVar7 + 8) != 0) {
          uVar20 = func_0x00e97d9c(&uStack_504,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_508 = puStack_500;
          puStack_50c = puVar2;
          (*(code *)*puStack_500)(uVar20,uStack_504,iVar7,1,uVar19);
          SetAllEnable(iVar7,0);
          uVar21 = FPToFixed(CONCAT44(uVar19,uVar19),0,0,3,0x20);
          puVar2 = (undefined4 *)SetEnable(iVar7,(int)uVar21,1);
          *(int *)(iVar7 + 0x90) = (int)uVar21;
          return puVar2;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (piVar11 == (int *)0x3) {
      if (*(int *)(iVar7 + 8) == 0) goto LAB_0009c420;
      iVar8 = *(int *)(iVar7 + 0x90);
      func_0x00e97d9c(&uStack_504,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar8 = iVar8 * 9;
      uVar19 = 2;
      uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      pcVar13 = (code *)*puStack_500;
      puStack_508 = puStack_500;
      uVar21 = FloatVectorAdd(uVar23,uVar21,2);
      puVar15 = (undefined4 *)uVar21;
      uVar21 = FloatVectorAdd(uVar23,uVar22,2);
      puStack_50c = (undefined4 *)uVar21;
      puVar10 = puStack_50c;
    }
    else {
      switch(extraout_r2_04) {
      case (int *)0xfffffff4:
        if (*(int *)(iVar7 + 8) == 0) {
LAB_0009c420:
          puVar2 = (undefined4 *)func_0x00e899f0();
          uStack_510 = 0x9c425;
          puStack_57c = auStack_5f0;
          iStack_588 = iRam0009c6c4 + 0x9c45c;
          uVar14 = (uint)bRam0141c7c8;
          puStack_58c = PTR____gxx_personality_sj0_0127c070;
          iStack_580 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_584 = &piStack_514;
          uStack_570 = uVar22;
          uStack_568 = unaff_d9;
          uStack_560 = uVar21;
          uStack_558 = unaff_d11;
          uStack_550 = unaff_s24;
          uStack_54c = unaff_s25;
          uStack_548 = unaff_s26;
          puStack_544 = unaff_s27;
          uStack_540 = unaff_d14;
          uStack_538 = unaff_d15;
          iStack_52c = iVar7;
          puStack_528 = puVar15;
          iStack_524 = iVar4;
          puStack_520 = puVar3;
          uStack_51c = uVar19;
          piStack_518 = piVar11;
          piStack_514 = aiStack_4d8;
          func_0x00e0bfbc(auStack_5a4);
          if (uVar14 == 0) {
            uVar14 = 0xffffffff;
            uStack_5a0 = 0xffffffff;
            uVar19 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar19;
            uStack_5a0 = 0xffffffff;
            uVar19 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar19;
            uStack_5a0 = 0xffffffff;
            uVar19 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar19;
            uStack_5a0 = 0xffffffff;
            uVar19 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar19;
            uStack_5a0 = 0xffffffff;
            uVar19 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar19;
            bRam0141c7c8 = 1;
          }
          uStack_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar10 = &uStack_5bc;
          uStack_5bc = 0;
          piVar11 = puVar2 + 0x21;
          if (*piVar11 == 0) {
            uStack_5a0 = 0xffffffff;
            func_0x00e899f0();
            uStack_5a0 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar2 = &uStack_5cc;
            uStack_5a0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar2,*piVar11,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_5bc = uStack_5cc;
            uStack_5b8 = uStack_5c8;
            uStack_5b4 = uStack_5c4;
            uStack_5b0 = uStack_5c0;
            puStack_5e0 = (undefined4 *)PTR_DAT_0127d168;
            puStack_5e8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_5a0 = 8;
              iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_5bc,*puStack_5e0);
              if (iVar7 != 1) break;
              uStack_5a0 = 9;
              iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_5bc,*puStack_5e8);
              if (iVar7 == 0) {
                uStack_5a0 = 1;
                iVar7 = func_0x00e899f0();
              }
              uVar21 = CONCAT44(*(int *)(iVar7 + 0x3c),iVar7);
              if (*(int *)(iVar7 + 0x3c) == 0) {
                uStack_5a0 = 2;
                uVar21 = func_0x00e899f0();
              }
              iStack_5e4 = (int)uVar21;
              iVar7 = *(int *)((int)((ulonglong)uVar21 >> 0x20) + 0x54);
              if (iVar7 == 0) {
                uStack_5a0 = 3;
                iVar7 = func_0x00e899f0();
              }
              uStack_5a0 = 4;
              UIControl::set_Visible(iVar7,0,0);
              iVar7 = *(int *)(iStack_5e4 + 0x3c);
              if (iVar7 == 0) {
                uStack_5a0 = 5;
                iVar7 = func_0x00e899f0();
              }
              iVar7 = *(int *)(iVar7 + 0x54);
              if (iVar7 == 0) {
                uStack_5a0 = 6;
                iVar7 = func_0x00e899f0();
              }
              uStack_5a0 = 7;
              UIControl::set_Id(iVar7,0xffffffff,0);
            }
            iVar7 = 0;
            puVar10 = (undefined4 *)0x1;
            uVar14 = 0xffffffff;
            uStack_5dc = uStack_5bc;
            uStack_5d8 = uStack_5b8;
            uStack_5d4 = uStack_5b4;
            uStack_5d0 = uStack_5b0;
            uStack_5a0 = 0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar8 != 0) {
              uStack_5a0 = 0xffffffff;
              func_0x00e97d9c(&uStack_5ac,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_5a0 = 0xffffffff;
              (*(code *)*puStack_5a8)(uStack_5ac);
              puVar2 = (undefined4 *)func_0x00e0bfa4(auStack_5a4);
              return puVar2;
            }
          }
          uStack_5a0 = uVar14;
          func_0x00e899f0();
          uStack_5a0 = 0xffffffff;
          uVar21 = func_0x00085808(iVar7);
          iVar7 = (int)((ulonglong)uVar21 >> 0x20);
          piVar11 = (int *)uVar21;
          *piVar11 = (int)puVar2;
          piVar11[1] = (int)puVar10;
          piVar11[2] = (int)&piStack_514;
          iStack_5fc = uVar14 << 5;
          uStack_5f4 = 0x9c6c3;
          puStack_604 = puVar2;
          puStack_600 = puVar10;
          ppiStack_5f8 = &piStack_514;
          ClearSelected();
          if (piVar11[0x24] != 0) {
            func_0x00e97d5c(&uStack_60c,0x1f);
            iVar8 = iVar7 / 9;
            iVar4 = (*(code *)*puStack_608)(uStack_60c,iVar8);
            if (iVar4 != 0) {
              iVar5 = *(int *)(iVar4 + 0x3c);
              iVar4 = 0;
              if (iVar5 != 0) {
                iVar4 = *(int *)(iVar5 + 0x54);
              }
              if ((iVar5 != 0 && iVar4 != 0) &&
                 (UIControl::set_Visible(iVar4,1,0), piVar11[0x24] != 0)) {
                func_0x00e97d5c(&uStack_60c,0x1f);
                iVar8 = (*(code *)*puStack_608)(uStack_60c,iVar8);
                if (iVar8 != 0) {
                  iVar4 = *(int *)(iVar8 + 0x3c);
                  iVar8 = 0;
                  if (iVar4 != 0) {
                    iVar8 = *(int *)(iVar4 + 0x54);
                  }
                  if (iVar4 != 0 && iVar8 != 0) {
                    puVar2 = (undefined4 *)UIControl::set_Id(iVar8,iVar7 % 9,0);
                    return puVar2;
                  }
                }
              }
            }
          }
          puVar2 = (undefined4 *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar19 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar19 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar19;
            cRam0141c7cc = '\x01';
          }
          uVar19 = func_0x00e919f4(uVar19);
          UIScroller::_ctor();
          puVar2[0xf] = uVar19;
          if (cRam0141c68c == '\x01') {
            uVar19 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar19 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar19;
            cRam0141c68c = '\x01';
          }
          uVar19 = func_0x00e919f4(uVar19);
          System.Collections.ArrayList::_ctor(uVar19,0);
          puVar2[0xd] = uVar19;
          UIControl::_ctor(puVar2,0);
          UIControl::set_Visible(puVar2,0,0);
          *(undefined1 *)((int)puVar2 + 0x21) = 0;
          return puVar2;
        }
        iVar8 = *(int *)(iVar7 + 0x90);
        func_0x00e97d9c(&uStack_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar19 = 6;
        uVar22 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar13 = (code *)*puStack_500;
        puStack_508 = puStack_500;
        puStack_50c = puVar2;
        uVar21 = FloatVectorAdd(uVar22,uVar21,2);
        puVar15 = (undefined4 *)uVar21;
        puVar10 = puVar15;
        break;
      case (int *)0xfffffff5:
        if (*(int *)(iVar7 + 8) == 0) goto LAB_0009c420;
        iVar8 = *(int *)(iVar7 + 0x90);
        func_0x00e97d9c(&uStack_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar19 = 4;
        uVar22 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar13 = (code *)*puStack_500;
        puStack_508 = puStack_500;
        puStack_50c = puVar2;
        uVar21 = FloatVectorAdd(uVar22,uVar21,2);
        puVar15 = (undefined4 *)uVar21;
        puVar10 = puVar15;
        break;
      case (int *)0xfffffff6:
        if (*(int *)(iVar7 + 8) == 0) goto LAB_0009c420;
        puVar10 = (undefined4 *)func_0x00e97d9c(&uStack_504,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar19 = 5;
        pcVar13 = (code *)*puStack_500;
        puStack_508 = puStack_500;
        puStack_50c = puVar2;
        break;
      default:
        goto LAB_0009c340;
      case (int *)0xfffffff8:
        if (*(int *)(iVar7 + 8) == 0) goto LAB_0009c420;
        iVar8 = *(int *)(iVar7 + 0x90);
        func_0x00e97d9c(&uStack_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar19 = 3;
        uVar23 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar13 = (code *)*puStack_500;
        puStack_508 = puStack_500;
        uVar21 = FloatVectorAdd(uVar23,uVar21,2);
        puVar15 = (undefined4 *)uVar21;
        uVar21 = FloatVectorAdd(uVar23,uVar22,2);
        puStack_50c = (undefined4 *)uVar21;
        puVar10 = puStack_50c;
      }
    }
    puVar10 = (undefined4 *)(*pcVar13)(puVar10,uStack_504,iVar7,uVar19,puVar15);
  }
LAB_0009c340:
  return puVar10;
}



// bool UISliderStorage__Sort (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* icon, const MethodInfo* method);
// RVA 0x9731c

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UISliderStorage::Sort(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 uVar9;
  int extraout_r2;
  int extraout_r2_00;
  int iVar10;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint *extraout_r2_04;
  int extraout_r3;
  byte bVar11;
  int *piVar12;
  undefined4 *puVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 *puVar16;
  int unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar17;
  float fVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_4ac;
  undefined4 *puStack_4a8;
  undefined4 *puStack_4a4;
  undefined4 *puStack_4a0;
  int iStack_49c;
  uint **ppuStack_498;
  undefined4 uStack_494;
  undefined1 auStack_490 [8];
  undefined4 *puStack_488;
  int iStack_484;
  undefined4 *puStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 *puStack_448;
  undefined1 auStack_444 [4];
  uint uStack_440;
  undefined *puStack_42c;
  int iStack_428;
  uint **ppuStack_424;
  int iStack_420;
  undefined1 *puStack_41c;
  undefined8 uStack_410;
  uint *puStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  undefined8 uStack_39c;
  uint auStack_378 [3];
  int iStack_36c;
  undefined4 *puStack_368;
  undefined4 *puStack_364;
  int iStack_360;
  code *pcStack_35c;
  undefined4 *puStack_34c;
  undefined4 *puStack_348;
  undefined4 *puStack_344;
  int iStack_340;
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
  undefined4 uStack_2b4;
  code *pcStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  undefined4 uStack_29c;
  code *pcStack_298;
  undefined4 uStack_294;
  code *pcStack_290;
  int iStack_28c;
  undefined1 auStack_288 [4];
  code *pcStack_284;
  undefined *puStack_270;
  int iStack_26c;
  int *piStack_268;
  int iStack_264;
  undefined1 *puStack_260;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  int iStack_238;
  int iStack_234;
  undefined8 uStack_230;
  int aiStack_1d8 [3];
  int iStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 *puStack_190;
  undefined *puStack_17c;
  int iStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  undefined8 uStack_160;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int *piStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar17 = unaff_d8;
  if (*(int *)(param_1 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar3 = (*(code *)*uStack_2c)(uStack_30);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*uStack_2c)(uStack_30,param_2);
        return 1;
      }
    }
    else {
      iVar3 = extraout_r2;
      if (param_2 != 0) {
        iVar3 = *(int *)(param_1 + 0x88);
      }
      if (param_2 != 0 && iVar3 != 0) {
        fVar18 = *(float *)(param_2 + 0x40);
        uVar17 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar18);
        func_0x00e97d5c(&uStack_30,0x14);
        iVar3 = (*(code *)*uStack_2c)(uStack_30);
        if (*(int *)(param_1 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar4 = (*(code *)*uStack_2c)(uStack_30,0);
          iVar10 = extraout_r2_00;
          if (iVar4 != 0) {
            iVar10 = *(int *)(param_1 + 0x88);
          }
          if (iVar4 != 0 && iVar10 != 0) {
            if (fVar18 <= *(float *)(iVar4 + 0x40)) {
              func_0x00e97d5c(&uStack_30,0x1d);
              iVar3 = 0;
              pcVar14 = (code *)*uStack_2c;
              goto LAB_0009b47e;
            }
            iVar10 = iVar3 + -1;
            func_0x00e97d5c(&uStack_30,0x1f);
            iVar4 = (*(code *)*uStack_2c)(uStack_30,iVar10);
            unaff_r8 = iVar10;
            if (iVar4 != 0) {
              if (*(float *)(iVar4 + 0x40) <= fVar18) {
                if (*(int *)(param_1 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  pcVar14 = (code *)*uStack_2c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if (iVar10 < 2) {
                  iVar3 = 0;
                }
                else {
                  iVar4 = 0;
                  do {
                    if (*(int *)(param_1 + 0x88) == 0) goto LAB_0009b490;
                    iVar3 = unaff_r8 / 2;
                    func_0x00e97d5c(&uStack_30,0x1f);
                    iVar5 = (*(code *)*uStack_2c)(uStack_30,iVar3);
                    if (iVar5 == 0) goto LAB_0009b490;
                    if (fVar18 == *(float *)(iVar5 + 0x40)) break;
                    if (NAN(fVar18) || NAN(*(float *)(iVar5 + 0x40))) {
                      iVar10 = iVar3;
                    }
                    else {
                      iVar4 = iVar3;
                    }
                    iVar3 = iVar4;
                    unaff_r8 = iVar3 + iVar10;
                    iVar4 = iVar3;
                  } while (1 < iVar10 - iVar3);
                }
                if (*(int *)(param_1 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  iVar3 = iVar3 + 1;
                  pcVar14 = (code *)*uStack_2c;
LAB_0009b47e:
                  (*pcVar14)(uStack_30,iVar3,param_2);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar20 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iStack_34 = 0x9b495;
  piStack_a4 = &iStack_38;
  puStack_9c = auStack_100;
  iStack_a8 = iRam0009b6d0 + 0x9b4ce;
  uVar15 = (uint)bRam0141c7b8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_90 = uVar17;
  iStack_38 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_c4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar6;
    bRam0141c7b8 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  iVar3 = *(int *)((int)uVar20 + 0x84);
  if (iVar3 == 0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,iVar3,*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_c0 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f0);
      if (iVar3 != 1) break;
      uStack_c0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f4);
      if (iVar3 == 0) {
        uStack_c0 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable(iVar3,uStack_f8,0);
    }
    unaff_r8 = 0;
    uVar15 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar15 = func_0x00e0bfa4(auStack_c4);
      return uVar15;
    }
  }
  uStack_c0 = uVar15;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_108 = (undefined4)unaff_d8;
  iStack_198 = iStack_34 << 8;
  uStack_104 = 0x9b6d1;
  puStack_174 = &uStack_108;
  puStack_16c = (undefined1 *)(aiStack_1d8 + 2);
  uVar6 = 0x141c7bc;
  piVar12 = (int *)(uint)bRam0141c7bc;
  iStack_178 = iRam0009b960 + 0x9b712;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam0009b964 | 1) + 0x9b724;
  uStack_160 = uVar17;
  func_0x00e0bfbc(auStack_194);
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)0xffffffff;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    puStack_190 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    bRam0141c7bc = 1;
  }
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_1b0 = 0;
  puVar16 = uStack_2c;
  if (*(int *)(iStack_198 + 0x84) == 0) {
LAB_0009b934:
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_190 = puVar16;
    func_0x00e899f0();
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    puStack_190 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&iStack_1b0,*(int *)(iStack_198 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_1c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_190 = (undefined4 *)0x3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_1b0,*puStack_1c4);
      if (iVar3 != 1) break;
      puStack_190 = (undefined4 *)0x4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&iStack_1b0,*puStack_1c8);
      if (iVar3 == 0) {
        puStack_190 = (undefined4 *)0x1;
        func_0x00e899f0();
      }
      puStack_190 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear();
    }
    unaff_r8 = 0;
    piVar12 = (int *)0x1;
    puVar16 = (undefined4 *)0xffffffff;
    iStack_1c0 = iStack_1b0;
    uStack_1bc = uStack_1ac;
    uStack_1b8 = uStack_1a8;
    uStack_1b4 = uStack_1a4;
    puStack_190 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 == 0) goto LAB_0009b93e;
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_190 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0);
    uVar6 = 1;
    if (*(int *)(iStack_198 + 0x88) == 0) goto LAB_0009b934;
    uVar6 = 0xffffffff;
    puStack_190 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x17);
    puStack_190 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0);
    if (*(int *)(iStack_198 + 0x84) != 0) {
      puStack_190 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_1a0,0x17);
      puStack_190 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      puStack_190 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(iStack_198);
      uVar15 = func_0x00e0bfa4(auStack_194);
      return uVar15;
    }
  }
  puStack_190 = (undefined4 *)uVar6;
  func_0x00e899f0();
  puStack_190 = (undefined4 *)0xffffffff;
  iStack_28c = func_0x00e0bfa0();
  iVar10 = iStack_1c0;
  iVar4 = *piVar12;
  aiStack_1d8[0] = piVar12[3];
  iVar5 = piVar12[1] << 4;
  aiStack_1d8[1] = 0x9b961;
  piStack_268 = aiStack_1d8;
  puStack_260 = (undefined1 *)(auStack_378 + 2);
  iStack_234 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_238 = iStack_1c0;
  puStack_23c = puStack_1c4;
  iStack_248 = aiStack_1d8[2];
  iStack_244 = iStack_1cc;
  puStack_240 = puStack_1c8;
  iVar3 = 0x141c7c0;
  iStack_26c = iRam0009c1a0 + 0x9ba0e;
  pcVar14 = (code *)(uint)bRam0141c7c0;
  puStack_270 = PTR____gxx_personality_sj0_0127c070;
  iStack_264 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_254 = iVar4;
  iStack_250 = extraout_r2_01;
  iStack_24c = iVar5;
  uStack_230 = uVar17;
  func_0x00e0bfbc(auStack_288);
  if (pcVar14 == (code *)0x0) {
    pcVar14 = (code *)0xffffffff;
    pcStack_284 = (code *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar6;
    pcStack_284 = (code *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pcStack_284 = (code *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar6;
    pcStack_284 = (code *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar6;
    pcStack_284 = (code *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar6;
    bRam0141c7c0 = 1;
  }
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2b8 = 0;
  uStack_2bc = 0;
  uStack_2cc = 0;
  uStack_2dc = 0;
  uStack_2ec = 0;
  uStack_2d8 = uStack_2e8;
  uStack_2d4 = uStack_2e4;
  uStack_2d0 = uStack_2e0;
  uStack_2c8 = uStack_2e8;
  uStack_2c4 = uStack_2e4;
  uStack_2c0 = uStack_2e0;
  if (iVar10 == 0) {
    pcStack_284 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_294,4,iStack_28c);
    pcVar14 = *(code **)pcStack_290;
    pcStack_284 = (code *)0xffffffff;
    iVar10 = (*pcVar14)(uStack_294,extraout_r2_01,iVar5);
    if (iVar10 == 1) {
      *(int *)(iStack_28c + 0x3c) = iVar4;
      *(int *)(iStack_28c + 0x40) = extraout_r2_01;
      *(int *)(iStack_28c + 0x44) = iVar5;
    }
  }
  else {
    if (iVar4 != *(int *)(iStack_28c + 0x3c)) {
      uVar15 = 0;
      goto LAB_0009c0f6;
    }
    if (iVar10 == 3) {
      *(undefined1 *)(iStack_28c + 0x8c) = 0;
      *(undefined4 *)(iStack_28c + 0x3c) = 0xffffffff;
      uStack_2f8 = 0;
      uStack_2fc = 0;
      pcStack_284 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_2fc,0,0,0);
      *(undefined4 *)(iStack_28c + 0x40) = uStack_2fc;
      *(undefined4 *)(iStack_28c + 0x44) = uStack_2f8;
    }
    else if ((iVar10 == 1) && (*(char *)(iStack_28c + 0x8c) == '\0')) {
      pcStack_284 = (code *)0xffffffff;
      puStack_368 = (undefined4 *)0x0;
      auStack_378[2] = extraout_r2_01;
      iStack_36c = iVar5;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_2f4,0,*(undefined4 *)(iStack_28c + 0x40),*(undefined4 *)(iStack_28c + 0x44)
                );
      uStack_2b8 = uStack_2f0;
      uStack_2bc = uStack_2f4;
      pcStack_284 = (code *)0xffffffff;
      fVar18 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_2bc,0);
      if (_UNK_0009bf10 < fVar18) {
        uVar20 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_2bc),4);
        uVar19 = FloatVectorAbsolute(CONCAT44(fVar18,uStack_2b8),4);
        if ((float)uVar20 <= (float)uVar19) {
          uVar9 = 2;
        }
        else {
          uVar9 = 1;
        }
        *(undefined1 *)(iStack_28c + 0x8c) = uVar9;
      }
    }
  }
  cVar1 = *(char *)(iStack_28c + 0x8c);
  if (cVar1 == '\x02') {
    if (*(int *)(iStack_28c + 0x84) != 0) {
      pcStack_284 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2ec,*(int *)(iStack_28c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_344 = (undefined4 *)PTR_DAT_0127d168;
      puStack_348 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_284 = (code *)0x16;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2ec,*puStack_344);
          if (iVar3 != 1) goto LAB_0009c12c;
          pcStack_284 = (code *)0x17;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_2ec,*puStack_348);
          if (iVar3 == 0) {
            pcStack_284 = (code *)0x12;
            func_0x00e899f0();
            iVar3 = extraout_r2_02;
          }
          pcStack_284 = (code *)0x13;
          iStack_340 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        pcStack_284 = (code *)0x14;
        func_0x00e97d5c(&uStack_29c,8,iStack_340);
        pcStack_284 = (code *)0x15;
        auStack_378[2] = iStack_248;
        iStack_36c = iStack_244;
        puStack_368 = puStack_240;
        puStack_364 = puStack_23c;
        iStack_360 = iStack_238;
        pcStack_35c = pcStack_298;
        iVar3 = (**(code **)pcStack_298)(uStack_29c,iStack_254,iStack_250,iStack_24c);
      } while (iVar3 == 0);
      uVar15 = 1;
      pcVar14 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_284 = (code *)0xffffffff;
    func_0x00e899f0();
    iVar10 = extraout_r2_01;
LAB_0009c176:
    pcStack_284 = (code *)iVar10;
    func_0x00e899f0();
    pcStack_284 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_284 = (code *)iVar3;
    func_0x00e899f0();
    pcStack_284 = (code *)0xffffffff;
    func_0x00085808(iVar10);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_284 = (code *)0xffffffff;
          auStack_378[2] = iStack_248;
          iStack_36c = iStack_244;
          puStack_368 = puStack_240;
          puStack_364 = puStack_23c;
          iStack_360 = iStack_238;
          uVar15 = UIPanelX::HandleInput(iStack_28c,iStack_254,iStack_250,iStack_24c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_288);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_234) {
              return uVar15;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar14 = (code *)0x259;
            uVar15 = 0;
LAB_0009c060:
            iVar10 = 0;
            iVar3 = -1;
            uStack_33c = uStack_2ec;
            uStack_338 = uStack_2e8;
            uStack_334 = uStack_2e4;
            uStack_330 = uStack_2e0;
            pcStack_284 = (code *)0xffffffff;
            iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar4 == 0) goto LAB_0009c188;
            pcStack_284 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_284 = (code *)0xffffffff;
            (**(code **)pcStack_290)(uStack_294);
          } while ((pcVar14 != (code *)0x259) && (pcVar14 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_28c + 0x48) == 0) goto LAB_0009c16c;
      iVar10 = -1;
      pcStack_284 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_294,8);
      iVar3 = iStack_244;
      pcVar14 = pcStack_290;
      pcStack_284 = (code *)0xffffffff;
      auStack_378[2] = iStack_248;
      iStack_36c = iStack_244;
      puStack_368 = puStack_240;
      puStack_364 = puStack_23c;
      iStack_360 = iStack_238;
      pcStack_35c = pcStack_290;
      (**(code **)pcStack_290)(uStack_294,iStack_254,iStack_250,iStack_24c);
      if (*(int *)(iStack_28c + 0x84) == 0) goto LAB_0009c176;
      pcStack_284 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2cc,*(int *)(iStack_28c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_344 = (undefined4 *)PTR_DAT_0127d168;
      puStack_348 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_284 = (code *)0x5;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2cc,*puStack_344);
          if (iVar3 != 1) {
            pcVar14 = (code *)0x174;
            bVar11 = 0;
            goto LAB_0009bf54;
          }
          pcStack_284 = (code *)0x6;
          iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_2cc,*puStack_348);
          if (iVar3 == 0) {
            pcStack_284 = (code *)0x1;
            func_0x00e899f0();
            iVar3 = extraout_r2_03;
          }
          pcStack_284 = (code *)0x2;
          iStack_340 = iVar3;
          iVar3 = UIControl::get_Enable(iVar3,0);
        } while (iVar3 == 0);
        pcStack_284 = (code *)0x3;
        func_0x00e97d5c(&uStack_2b4,8,iStack_340);
        pcStack_284 = (code *)0x4;
        auStack_378[2] = iStack_248;
        iStack_36c = iStack_244;
        puStack_368 = puStack_240;
        puStack_364 = puStack_23c;
        iStack_360 = iStack_238;
        pcStack_35c = pcStack_2b0;
        iVar3 = (**(code **)pcStack_2b0)(uStack_2b4,iStack_254,iStack_250,iStack_24c);
      } while (iVar3 == 0);
      bVar11 = 1;
      pcVar14 = (code *)0x26e;
LAB_0009bf54:
      iVar10 = 0;
      iVar3 = -1;
      uStack_30c = uStack_2cc;
      uStack_308 = uStack_2c8;
      uStack_304 = uStack_2c4;
      uStack_300 = uStack_2c0;
      pcStack_284 = (code *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar4 != 0) {
        pcStack_284 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_284 = (code *)0xffffffff;
        (**(code **)pcStack_290)(uStack_294);
        if ((pcVar14 != (code *)0x174) && (pcVar14 == (code *)0x26e)) {
          uVar15 = (uint)bVar11;
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_28c + 0x48) == 0) goto LAB_0009c16c;
    iVar10 = -1;
    pcStack_284 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_294,8);
    iVar3 = iStack_244;
    pcVar14 = pcStack_290;
    pcStack_284 = (code *)0xffffffff;
    auStack_378[2] = iStack_248;
    iStack_36c = iStack_244;
    puStack_368 = puStack_240;
    puStack_364 = puStack_23c;
    iStack_360 = iStack_238;
    pcStack_35c = pcStack_290;
    (**(code **)pcStack_290)(uStack_294,iStack_254,iStack_250,iStack_24c);
    if (*(int *)(iStack_28c + 0x84) == 0) goto LAB_0009c176;
    pcStack_284 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_31c,*(int *)(iStack_28c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_2dc = uStack_31c;
    uStack_2d8 = uStack_318;
    uStack_2d4 = uStack_314;
    uStack_2d0 = uStack_310;
    puStack_348 = (undefined4 *)PTR_DAT_0127d168;
    puStack_34c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_284 = (code *)0x10;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2dc,*puStack_348);
      if (iVar3 != 1) break;
      pcStack_284 = (code *)0x11;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_2dc,*puStack_34c);
      if (iVar3 == 0) {
        pcStack_284 = (code *)0x7;
        iVar3 = func_0x00e899f0();
      }
      iVar3 = *(int *)(iVar3 + 0x3c);
      if (iVar3 == 0) {
        pcStack_284 = (code *)0x8;
        iVar3 = func_0x00e899f0();
      }
      pcStack_284 = (code *)0x9;
      puStack_344 = (undefined4 *)UIDragGrid::GetElements(iVar3,0);
      if (puStack_344 == (undefined4 *)0x0) {
        pcStack_284 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_340 = 0;
      }
      while( true ) {
        pcStack_284 = (code *)0xe;
        func_0x00e97d5c(&uStack_2a4,0x14,puStack_344);
        pcStack_284 = (code *)0xf;
        iVar3 = (*(code *)*puStack_2a0)(uStack_2a4);
        if (iVar3 <= iStack_340) break;
        pcStack_284 = (code *)0xa;
        func_0x00e97d5c(&uStack_2ac,0x1f,puStack_344);
        pcStack_284 = (code *)0xb;
        iVar3 = (*(code *)*puStack_2a8)(uStack_2ac,iStack_340);
        if (iVar3 == 0) {
          pcStack_284 = (code *)0xc;
          iVar3 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar3 + 0x18) = 0;
        iStack_340 = iStack_340 + 1;
      }
    }
    pcVar14 = (code *)0xffffffff;
    uStack_32c = uStack_2dc;
    uStack_328 = uStack_2d8;
    uStack_324 = uStack_2d4;
    uStack_320 = uStack_2d0;
    pcStack_284 = (code *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 != 0) {
      pcStack_284 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_284 = (code *)0xffffffff;
      (**(code **)pcStack_290)(uStack_294);
      goto LAB_0009c0c2;
    }
  }
  pcStack_284 = pcVar14;
  iVar3 = func_0x00e899f0();
  uVar15 = *extraout_r2_04;
  auStack_378[0] = extraout_r2_04[2];
  iVar10 = extraout_r3 << 4;
  auStack_378[1] = 0x9c1a1;
  uVar20 = CONCAT44(iVar10,iVar10);
  uStack_39c = uVar17;
  if (cRam0141c7c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c7c4 = '\x01';
  }
  uVar2 = auStack_378[2];
  uVar17 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),auStack_378[2]);
  uVar8 = *(uint *)(iVar3 + 0x48);
  if (uVar15 == uVar8) {
    if (extraout_r2_04 == (uint *)0xfffffff7) {
      if (*(int *)(iVar3 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_3a4,0x14);
        uVar6 = (*(code *)*puStack_3a0)(uStack_3a4);
        uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50(iVar10,(int)uVar20);
        if (*(int *)(iVar3 + 8) != 0) {
          uVar7 = func_0x00e97d9c(&uStack_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_3a8 = puStack_3a0;
          iStack_3ac = uVar2;
          (*(code *)*puStack_3a0)(uVar7,uStack_3a4,iVar3,1,uVar6);
          SetAllEnable(iVar3,0);
          uVar17 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
          uVar15 = SetEnable(iVar3,(int)uVar17,1);
          *(int *)(iVar3 + 0x90) = (int)uVar17;
          return uVar15;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_04 == (uint *)0xfffffff7) {
      if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
      iVar10 = *(int *)(iVar3 + 0x90);
      func_0x00e97d9c(&uStack_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar10 = iVar10 * 9;
      uVar6 = 2;
      uVar19 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pcVar14 = (code *)*puStack_3a0;
      puStack_3a8 = puStack_3a0;
      uVar20 = FloatVectorAdd(uVar19,uVar20,2);
      iVar10 = (int)uVar20;
      uVar17 = FloatVectorAdd(uVar19,uVar17,2);
      iStack_3ac = (int)uVar17;
      iVar4 = iStack_3ac;
    }
    else {
      switch(extraout_r2_04) {
      case (uint *)0xfffffff4:
        if (*(int *)(iVar3 + 8) == 0) {
LAB_0009c420:
          puVar16 = (undefined4 *)func_0x00e899f0();
          uStack_3b0 = 0x9c425;
          puStack_41c = auStack_490;
          iStack_428 = iRam0009c6c4 + 0x9c45c;
          uVar15 = (uint)bRam0141c7c8;
          puStack_42c = PTR____gxx_personality_sj0_0127c070;
          iStack_420 = (uRam0009c6c8 | 1) + 0x9c474;
          ppuStack_424 = &puStack_3b4;
          uStack_410 = uVar17;
          puStack_3b4 = auStack_378;
          func_0x00e0bfbc(auStack_444);
          if (uVar15 == 0) {
            uVar15 = 0xffffffff;
            uStack_440 = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar6;
            uStack_440 = 0xffffffff;
            uVar6 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar6;
            uStack_440 = 0xffffffff;
            uVar6 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar6;
            uStack_440 = 0xffffffff;
            uVar6 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar6;
            uStack_440 = 0xffffffff;
            uVar6 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar6;
            bRam0141c7c8 = 1;
          }
          uStack_458 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_454 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_450 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar13 = &uStack_45c;
          uStack_45c = 0;
          piVar12 = puVar16 + 0x21;
          if (*piVar12 == 0) {
            uStack_440 = 0xffffffff;
            func_0x00e899f0();
            uStack_440 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar16 = &uStack_46c;
            uStack_440 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar16,*piVar12,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_45c = uStack_46c;
            uStack_458 = uStack_468;
            uStack_454 = uStack_464;
            uStack_450 = uStack_460;
            puStack_480 = (undefined4 *)PTR_DAT_0127d168;
            puStack_488 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_440 = 8;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_45c,*puStack_480);
              if (iVar3 != 1) break;
              uStack_440 = 9;
              iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_45c,*puStack_488);
              if (iVar3 == 0) {
                uStack_440 = 1;
                iVar3 = func_0x00e899f0();
              }
              uVar17 = CONCAT44(*(int *)(iVar3 + 0x3c),iVar3);
              if (*(int *)(iVar3 + 0x3c) == 0) {
                uStack_440 = 2;
                uVar17 = func_0x00e899f0();
              }
              iStack_484 = (int)uVar17;
              iVar3 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + 0x54);
              if (iVar3 == 0) {
                uStack_440 = 3;
                iVar3 = func_0x00e899f0();
              }
              uStack_440 = 4;
              UIControl::set_Visible(iVar3,0,0);
              iVar3 = *(int *)(iStack_484 + 0x3c);
              if (iVar3 == 0) {
                uStack_440 = 5;
                iVar3 = func_0x00e899f0();
              }
              iVar3 = *(int *)(iVar3 + 0x54);
              if (iVar3 == 0) {
                uStack_440 = 6;
                iVar3 = func_0x00e899f0();
              }
              uStack_440 = 7;
              UIControl::set_Id(iVar3,0xffffffff,0);
            }
            iVar3 = 0;
            puVar13 = (undefined4 *)0x1;
            uVar15 = 0xffffffff;
            uStack_47c = uStack_45c;
            uStack_478 = uStack_458;
            uStack_474 = uStack_454;
            uStack_470 = uStack_450;
            uStack_440 = 0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 != 0) {
              uStack_440 = 0xffffffff;
              func_0x00e97d9c(&uStack_44c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_440 = 0xffffffff;
              (*(code *)*puStack_448)(uStack_44c);
              uVar15 = func_0x00e0bfa4(auStack_444);
              return uVar15;
            }
          }
          uStack_440 = uVar15;
          func_0x00e899f0();
          uStack_440 = 0xffffffff;
          uVar17 = func_0x00085808(iVar3);
          iVar3 = (int)((ulonglong)uVar17 >> 0x20);
          piVar12 = (int *)uVar17;
          *piVar12 = (int)puVar16;
          piVar12[1] = (int)puVar13;
          piVar12[2] = (int)&puStack_3b4;
          iStack_49c = uVar15 << 5;
          uStack_494 = 0x9c6c3;
          puStack_4a4 = puVar16;
          puStack_4a0 = puVar13;
          ppuStack_498 = &puStack_3b4;
          ClearSelected();
          if (piVar12[0x24] != 0) {
            func_0x00e97d5c(&uStack_4ac,0x1f);
            iVar10 = iVar3 / 9;
            iVar4 = (*(code *)*puStack_4a8)(uStack_4ac,iVar10);
            if (iVar4 != 0) {
              iVar5 = *(int *)(iVar4 + 0x3c);
              iVar4 = 0;
              if (iVar5 != 0) {
                iVar4 = *(int *)(iVar5 + 0x54);
              }
              if ((iVar5 != 0 && iVar4 != 0) &&
                 (UIControl::set_Visible(iVar4,1,0), piVar12[0x24] != 0)) {
                func_0x00e97d5c(&uStack_4ac,0x1f);
                iVar10 = (*(code *)*puStack_4a8)(uStack_4ac,iVar10);
                if (iVar10 != 0) {
                  iVar4 = *(int *)(iVar10 + 0x3c);
                  iVar10 = 0;
                  if (iVar4 != 0) {
                    iVar10 = *(int *)(iVar4 + 0x54);
                  }
                  if (iVar4 != 0 && iVar10 != 0) {
                    uVar15 = UIControl::set_Id(iVar10,iVar3 % 9,0);
                    return uVar15;
                  }
                }
              }
            }
          }
          uVar15 = func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar6 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar6 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar6;
            cRam0141c7cc = '\x01';
          }
          uVar6 = func_0x00e919f4(uVar6);
          UIScroller::_ctor();
          *(undefined4 *)(uVar15 + 0x3c) = uVar6;
          if (cRam0141c68c == '\x01') {
            uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar6 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar6;
            cRam0141c68c = '\x01';
          }
          uVar6 = func_0x00e919f4(uVar6);
          System.Collections.ArrayList::_ctor(uVar6,0);
          *(undefined4 *)(uVar15 + 0x34) = uVar6;
          UIControl::_ctor(uVar15,0);
          UIControl::set_Visible(uVar15,0,0);
          *(undefined1 *)(uVar15 + 0x21) = 0;
          return uVar15;
        }
        iVar10 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar6 = 6;
        uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar14 = (code *)*puStack_3a0;
        puStack_3a8 = puStack_3a0;
        iStack_3ac = uVar2;
        uVar17 = FloatVectorAdd(uVar17,uVar20,2);
        iVar10 = (int)uVar17;
        iVar4 = iVar10;
        break;
      case (uint *)0xfffffff5:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar10 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar6 = 4;
        uVar17 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar14 = (code *)*puStack_3a0;
        puStack_3a8 = puStack_3a0;
        iStack_3ac = uVar2;
        uVar17 = FloatVectorAdd(uVar17,uVar20,2);
        iVar10 = (int)uVar17;
        iVar4 = iVar10;
        break;
      case (uint *)0xfffffff6:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar4 = func_0x00e97d9c(&uStack_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar6 = 5;
        pcVar14 = (code *)*puStack_3a0;
        puStack_3a8 = puStack_3a0;
        iStack_3ac = uVar2;
        break;
      default:
        goto LAB_0009c340;
      case (uint *)0xfffffff8:
        if (*(int *)(iVar3 + 8) == 0) goto LAB_0009c420;
        iVar10 = *(int *)(iVar3 + 0x90);
        func_0x00e97d9c(&uStack_3a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar6 = 3;
        uVar19 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar14 = (code *)*puStack_3a0;
        puStack_3a8 = puStack_3a0;
        uVar20 = FloatVectorAdd(uVar19,uVar20,2);
        iVar10 = (int)uVar20;
        uVar17 = FloatVectorAdd(uVar19,uVar17,2);
        iStack_3ac = (int)uVar17;
        iVar4 = iStack_3ac;
      }
    }
    uVar8 = (*pcVar14)(iVar4,uStack_3a4,iVar3,uVar6,iVar10);
  }
LAB_0009c340:
  return uVar8;
}



// void UISliderStorage__SetAllEnable (UISliderStorage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x97494

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UISliderStorage::SetAllEnable(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int iVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint *extraout_r2_02;
  int iVar11;
  int extraout_r3;
  byte bVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  code *pcVar16;
  undefined4 unaff_r8;
  int iVar17;
  int unaff_lr;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  undefined4 *puStack_474;
  undefined4 *puStack_470;
  int iStack_46c;
  uint **ppuStack_468;
  undefined4 uStack_464;
  undefined1 auStack_460 [8];
  undefined4 *puStack_458;
  int iStack_454;
  undefined4 *puStack_450;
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
  undefined4 *puStack_418;
  undefined1 auStack_414 [4];
  uint uStack_410;
  undefined *puStack_3fc;
  int iStack_3f8;
  uint **ppuStack_3f4;
  int iStack_3f0;
  undefined1 *puStack_3ec;
  undefined8 uStack_3e0;
  uint *puStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined4 *puStack_378;
  undefined4 uStack_374;
  undefined4 *puStack_370;
  uint auStack_348 [3];
  int iStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  int iStack_330;
  code *pcStack_32c;
  undefined4 *puStack_31c;
  undefined4 *puStack_318;
  undefined4 *puStack_314;
  int iStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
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
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  code *pcStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  code *pcStack_268;
  undefined4 uStack_264;
  code *pcStack_260;
  int iStack_25c;
  undefined1 auStack_258 [4];
  code *pcStack_254;
  undefined *puStack_240;
  int iStack_23c;
  int *piStack_238;
  int iStack_234;
  undefined1 *puStack_230;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  int iStack_208;
  int iStack_204;
  int aiStack_1a8 [3];
  int iStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  undefined4 *puStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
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
  iStack_78 = iRam0009b6d0 + 0x9b4ce;
  uVar15 = (uint)bRam0141c7b8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009b6d4 | 1) + 0x9b4e6;
  uStack_c8 = param_2;
  func_0x00e0bfbc(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7b8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0x84) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar4 != 1) break;
      uStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar4 == 0) {
        uStack_90 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable(iVar4,uStack_c8,0);
    }
    unaff_r8 = 0;
    uVar15 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar15 = func_0x00e0bfa4(auStack_94);
      return uVar15;
    }
  }
  uStack_90 = uVar15;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iStack_168 = unaff_lr << 8;
  uStack_d4 = 0x9b6d1;
  uStack_d8 = in_stack_00000008;
  puStack_144 = &uStack_d8;
  puStack_13c = (undefined1 *)(aiStack_1a8 + 2);
  uVar3 = 0x141c7bc;
  piVar13 = (int *)(uint)bRam0141c7bc;
  iStack_148 = iRam0009b960 + 0x9b712;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0009b964 | 1) + 0x9b724;
  func_0x00e0bfbc(auStack_164);
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)0xffffffff;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar5;
    uStack_160 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar5;
    bRam0141c7bc = 1;
  }
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_180 = 0;
  if (*(int *)(iStack_168 + 0x84) == 0) {
LAB_0009b934:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    uStack_160 = in_stack_00000004;
    func_0x00e899f0();
    uStack_160 = 0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    uStack_160 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&iStack_180,*(int *)(iStack_168 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_194 = (undefined4 *)PTR_DAT_0127d168;
    puStack_198 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_160 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_180,*puStack_194);
      if (iVar4 != 1) break;
      uStack_160 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&iStack_180,*puStack_198);
      if (iVar4 == 0) {
        uStack_160 = 1;
        func_0x00e899f0();
      }
      uStack_160 = 2;
      UISliderStorage.UIDragPanel::Clear();
    }
    unaff_r8 = 0;
    piVar13 = (int *)0x1;
    in_stack_00000004 = 0xffffffff;
    iStack_190 = iStack_180;
    uStack_18c = uStack_17c;
    uStack_188 = uStack_178;
    uStack_184 = uStack_174;
    uStack_160 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 == 0) goto LAB_0009b93e;
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    uVar3 = 1;
    if (*(int *)(iStack_168 + 0x88) == 0) goto LAB_0009b934;
    uVar3 = 0xffffffff;
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_170,0x17);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    if (*(int *)(iStack_168 + 0x84) != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      uStack_160 = 0xffffffff;
      UIPanelX::Clear(iStack_168);
      uVar15 = func_0x00e0bfa4(auStack_164);
      return uVar15;
    }
  }
  uStack_160 = uVar3;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iStack_25c = func_0x00e0bfa0();
  iVar17 = iStack_190;
  iVar10 = *piVar13;
  aiStack_1a8[0] = piVar13[3];
  iVar11 = piVar13[1] << 4;
  aiStack_1a8[1] = 0x9b961;
  piStack_238 = aiStack_1a8;
  puStack_230 = (undefined1 *)(auStack_348 + 2);
  iStack_204 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_208 = iStack_190;
  puStack_20c = puStack_194;
  iStack_218 = aiStack_1a8[2];
  iStack_214 = iStack_19c;
  puStack_210 = puStack_198;
  iVar4 = 0x141c7c0;
  iStack_23c = iRam0009c1a0 + 0x9ba0e;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_240 = PTR____gxx_personality_sj0_0127c070;
  iStack_234 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_224 = iVar10;
  iStack_220 = extraout_r2;
  iStack_21c = iVar11;
  func_0x00e0bfbc(auStack_258);
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_254 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    pcStack_254 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pcStack_254 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    pcStack_254 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    pcStack_254 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7c0 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_288 = 0;
  uStack_28c = 0;
  uStack_29c = 0;
  uStack_2ac = 0;
  uStack_2bc = 0;
  uStack_2a8 = uStack_2b8;
  uStack_2a4 = uStack_2b4;
  uStack_2a0 = uStack_2b0;
  uStack_298 = uStack_2b8;
  uStack_294 = uStack_2b4;
  uStack_290 = uStack_2b0;
  if (iVar17 == 0) {
    pcStack_254 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_264,4,iStack_25c);
    pcVar16 = *(code **)pcStack_260;
    pcStack_254 = (code *)0xffffffff;
    iVar17 = (*pcVar16)(uStack_264,extraout_r2,iVar11);
    if (iVar17 == 1) {
      *(int *)(iStack_25c + 0x3c) = iVar10;
      *(int *)(iStack_25c + 0x40) = extraout_r2;
      *(int *)(iStack_25c + 0x44) = iVar11;
    }
  }
  else {
    if (iVar10 != *(int *)(iStack_25c + 0x3c)) {
      uVar15 = 0;
      goto LAB_0009c0f6;
    }
    if (iVar17 == 3) {
      *(undefined1 *)(iStack_25c + 0x8c) = 0;
      *(undefined4 *)(iStack_25c + 0x3c) = 0xffffffff;
      uStack_2c8 = 0;
      uStack_2cc = 0;
      pcStack_254 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_2cc,0,0,0);
      *(undefined4 *)(iStack_25c + 0x40) = uStack_2cc;
      *(undefined4 *)(iStack_25c + 0x44) = uStack_2c8;
    }
    else if ((iVar17 == 1) && (*(char *)(iStack_25c + 0x8c) == '\0')) {
      pcStack_254 = (code *)0xffffffff;
      puStack_338 = (undefined4 *)0x0;
      auStack_348[2] = extraout_r2;
      iStack_33c = iVar11;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_2c4,0,*(undefined4 *)(iStack_25c + 0x40),*(undefined4 *)(iStack_25c + 0x44)
                );
      uStack_288 = uStack_2c0;
      uStack_28c = uStack_2c4;
      pcStack_254 = (code *)0xffffffff;
      fVar6 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_28c,0);
      if (_UNK_0009bf10 < fVar6) {
        uVar19 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_28c),4);
        uVar18 = FloatVectorAbsolute(CONCAT44(fVar6,uStack_288),4);
        if ((float)uVar19 <= (float)uVar18) {
          uVar9 = 2;
        }
        else {
          uVar9 = 1;
        }
        *(undefined1 *)(iStack_25c + 0x8c) = uVar9;
      }
    }
  }
  cVar1 = *(char *)(iStack_25c + 0x8c);
  if (cVar1 == '\x02') {
    if (*(int *)(iStack_25c + 0x84) != 0) {
      pcStack_254 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2bc,*(int *)(iStack_25c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_314 = (undefined4 *)PTR_DAT_0127d168;
      puStack_318 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_254 = (code *)0x16;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_2bc,*puStack_314);
          if (iVar4 != 1) goto LAB_0009c12c;
          pcStack_254 = (code *)0x17;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_2bc,*puStack_318);
          if (iVar4 == 0) {
            pcStack_254 = (code *)0x12;
            func_0x00e899f0();
            iVar4 = extraout_r2_00;
          }
          pcStack_254 = (code *)0x13;
          iStack_310 = iVar4;
          iVar4 = UIControl::get_Enable(iVar4,0);
        } while (iVar4 == 0);
        pcStack_254 = (code *)0x14;
        func_0x00e97d5c(&uStack_26c,8,iStack_310);
        pcStack_254 = (code *)0x15;
        auStack_348[2] = iStack_218;
        iStack_33c = iStack_214;
        puStack_338 = puStack_210;
        puStack_334 = puStack_20c;
        iStack_330 = iStack_208;
        pcStack_32c = pcStack_268;
        iVar4 = (**(code **)pcStack_268)(uStack_26c,iStack_224,iStack_220,iStack_21c);
      } while (iVar4 == 0);
      uVar15 = 1;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_254 = (code *)0xffffffff;
    func_0x00e899f0();
    iVar17 = extraout_r2;
LAB_0009c176:
    pcStack_254 = (code *)iVar17;
    func_0x00e899f0();
    pcStack_254 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_254 = (code *)iVar4;
    func_0x00e899f0();
    pcStack_254 = (code *)0xffffffff;
    func_0x00085808(iVar17);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_254 = (code *)0xffffffff;
          auStack_348[2] = iStack_218;
          iStack_33c = iStack_214;
          puStack_338 = puStack_210;
          puStack_334 = puStack_20c;
          iStack_330 = iStack_208;
          uVar15 = UIPanelX::HandleInput(iStack_25c,iStack_224,iStack_220,iStack_21c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_258);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_204) {
              return uVar15;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            uVar15 = 0;
LAB_0009c060:
            iVar17 = 0;
            iVar4 = -1;
            uStack_30c = uStack_2bc;
            uStack_308 = uStack_2b8;
            uStack_304 = uStack_2b4;
            uStack_300 = uStack_2b0;
            pcStack_254 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_254 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_264,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_254 = (code *)0xffffffff;
            (**(code **)pcStack_260)(uStack_264);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_25c + 0x48) == 0) goto LAB_0009c16c;
      iVar17 = -1;
      pcStack_254 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_264,8);
      iVar4 = iStack_214;
      pcVar16 = pcStack_260;
      pcStack_254 = (code *)0xffffffff;
      auStack_348[2] = iStack_218;
      iStack_33c = iStack_214;
      puStack_338 = puStack_210;
      puStack_334 = puStack_20c;
      iStack_330 = iStack_208;
      pcStack_32c = pcStack_260;
      (**(code **)pcStack_260)(uStack_264,iStack_224,iStack_220,iStack_21c);
      if (*(int *)(iStack_25c + 0x84) == 0) goto LAB_0009c176;
      pcStack_254 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_29c,*(int *)(iStack_25c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_314 = (undefined4 *)PTR_DAT_0127d168;
      puStack_318 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_254 = (code *)0x5;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_29c,*puStack_314);
          if (iVar4 != 1) {
            pcVar16 = (code *)0x174;
            bVar12 = 0;
            goto LAB_0009bf54;
          }
          pcStack_254 = (code *)0x6;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_29c,*puStack_318);
          if (iVar4 == 0) {
            pcStack_254 = (code *)0x1;
            func_0x00e899f0();
            iVar4 = extraout_r2_01;
          }
          pcStack_254 = (code *)0x2;
          iStack_310 = iVar4;
          iVar4 = UIControl::get_Enable(iVar4,0);
        } while (iVar4 == 0);
        pcStack_254 = (code *)0x3;
        func_0x00e97d5c(&uStack_284,8,iStack_310);
        pcStack_254 = (code *)0x4;
        auStack_348[2] = iStack_218;
        iStack_33c = iStack_214;
        puStack_338 = puStack_210;
        puStack_334 = puStack_20c;
        iStack_330 = iStack_208;
        pcStack_32c = pcStack_280;
        iVar4 = (**(code **)pcStack_280)(uStack_284,iStack_224,iStack_220,iStack_21c);
      } while (iVar4 == 0);
      bVar12 = 1;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      iVar17 = 0;
      iVar4 = -1;
      uStack_2dc = uStack_29c;
      uStack_2d8 = uStack_298;
      uStack_2d4 = uStack_294;
      uStack_2d0 = uStack_290;
      pcStack_254 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_254 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_264,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_254 = (code *)0xffffffff;
        (**(code **)pcStack_260)(uStack_264);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) {
          uVar15 = (uint)bVar12;
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_25c + 0x48) == 0) goto LAB_0009c16c;
    iVar17 = -1;
    pcStack_254 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_264,8);
    iVar4 = iStack_214;
    pcVar16 = pcStack_260;
    pcStack_254 = (code *)0xffffffff;
    auStack_348[2] = iStack_218;
    iStack_33c = iStack_214;
    puStack_338 = puStack_210;
    puStack_334 = puStack_20c;
    iStack_330 = iStack_208;
    pcStack_32c = pcStack_260;
    (**(code **)pcStack_260)(uStack_264,iStack_224,iStack_220,iStack_21c);
    if (*(int *)(iStack_25c + 0x84) == 0) goto LAB_0009c176;
    pcStack_254 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_2ec,*(int *)(iStack_25c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_2ac = uStack_2ec;
    uStack_2a8 = uStack_2e8;
    uStack_2a4 = uStack_2e4;
    uStack_2a0 = uStack_2e0;
    puStack_318 = (undefined4 *)PTR_DAT_0127d168;
    puStack_31c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_254 = (code *)0x10;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2ac,*puStack_318);
      if (iVar4 != 1) break;
      pcStack_254 = (code *)0x11;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_2ac,*puStack_31c);
      if (iVar4 == 0) {
        pcStack_254 = (code *)0x7;
        iVar4 = func_0x00e899f0();
      }
      iVar4 = *(int *)(iVar4 + 0x3c);
      if (iVar4 == 0) {
        pcStack_254 = (code *)0x8;
        iVar4 = func_0x00e899f0();
      }
      pcStack_254 = (code *)0x9;
      puStack_314 = (undefined4 *)UIDragGrid::GetElements(iVar4,0);
      if (puStack_314 == (undefined4 *)0x0) {
        pcStack_254 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_310 = 0;
      }
      while( true ) {
        pcStack_254 = (code *)0xe;
        func_0x00e97d5c(&uStack_274,0x14,puStack_314);
        pcStack_254 = (code *)0xf;
        iVar4 = (*(code *)*puStack_270)(uStack_274);
        if (iVar4 <= iStack_310) break;
        pcStack_254 = (code *)0xa;
        func_0x00e97d5c(&uStack_27c,0x1f,puStack_314);
        pcStack_254 = (code *)0xb;
        iVar4 = (*(code *)*puStack_278)(uStack_27c,iStack_310);
        if (iVar4 == 0) {
          pcStack_254 = (code *)0xc;
          iVar4 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar4 + 0x18) = 0;
        iStack_310 = iStack_310 + 1;
      }
    }
    pcVar16 = (code *)0xffffffff;
    uStack_2fc = uStack_2ac;
    uStack_2f8 = uStack_2a8;
    uStack_2f4 = uStack_2a4;
    uStack_2f0 = uStack_2a0;
    pcStack_254 = (code *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 != 0) {
      pcStack_254 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_264,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_254 = (code *)0xffffffff;
      (**(code **)pcStack_260)(uStack_264);
      goto LAB_0009c0c2;
    }
  }
  pcStack_254 = pcVar16;
  iVar4 = func_0x00e899f0();
  uVar15 = *extraout_r2_02;
  auStack_348[0] = extraout_r2_02[2];
  iVar17 = extraout_r3 << 4;
  auStack_348[1] = 0x9c1a1;
  uVar19 = CONCAT44(iVar17,iVar17);
  if (cRam0141c7c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7c4 = '\x01';
  }
  uVar2 = auStack_348[2];
  uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_348[2]);
  uVar7 = *(uint *)(iVar4 + 0x48);
  if (uVar15 == uVar7) {
    if (extraout_r2_02 == (uint *)0xfffffff7) {
      if (*(int *)(iVar4 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_374,0x14);
        uVar3 = (*(code *)*puStack_370)(uStack_374);
        uVar19 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(iVar17,(int)uVar19);
        if (*(int *)(iVar4 + 8) != 0) {
          uVar5 = func_0x00e97d9c(&uStack_374,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_378 = puStack_370;
          iStack_37c = uVar2;
          (*(code *)*puStack_370)(uVar5,uStack_374,iVar4,1,uVar3);
          SetAllEnable(iVar4,0);
          uVar19 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
          uVar15 = SetEnable(iVar4,(int)uVar19,1);
          *(int *)(iVar4 + 0x90) = (int)uVar19;
          return uVar15;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_02 == (uint *)0xfffffff7) {
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
      iVar17 = *(int *)(iVar4 + 0x90);
      func_0x00e97d9c(&uStack_374,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar17 = iVar17 * 9;
      uVar3 = 2;
      uVar20 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
      pcVar16 = (code *)*puStack_370;
      puStack_378 = puStack_370;
      uVar19 = FloatVectorAdd(uVar20,uVar19,2);
      iVar17 = (int)uVar19;
      uVar19 = FloatVectorAdd(uVar20,uVar18,2);
      iStack_37c = (int)uVar19;
      iVar10 = iStack_37c;
    }
    else {
      switch(extraout_r2_02) {
      case (uint *)0xfffffff4:
        if (*(int *)(iVar4 + 8) == 0) {
LAB_0009c420:
          puVar8 = (undefined4 *)func_0x00e899f0();
          uStack_380 = 0x9c425;
          puStack_3ec = auStack_460;
          iStack_3f8 = iRam0009c6c4 + 0x9c45c;
          uVar15 = (uint)bRam0141c7c8;
          puStack_3fc = PTR____gxx_personality_sj0_0127c070;
          iStack_3f0 = (uRam0009c6c8 | 1) + 0x9c474;
          ppuStack_3f4 = &puStack_384;
          uStack_3e0 = uVar18;
          puStack_384 = auStack_348;
          func_0x00e0bfbc(auStack_414);
          if (uVar15 == 0) {
            uVar15 = 0xffffffff;
            uStack_410 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar3;
            uStack_410 = 0xffffffff;
            uVar3 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar3;
            uStack_410 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
            uStack_410 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
            uStack_410 = 0xffffffff;
            uVar3 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar3;
            bRam0141c7c8 = 1;
          }
          uStack_428 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_424 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_420 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar14 = &uStack_42c;
          uStack_42c = 0;
          piVar13 = puVar8 + 0x21;
          if (*piVar13 == 0) {
            uStack_410 = 0xffffffff;
            func_0x00e899f0();
            uStack_410 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar8 = &uStack_43c;
            uStack_410 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar8,*piVar13,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_42c = uStack_43c;
            uStack_428 = uStack_438;
            uStack_424 = uStack_434;
            uStack_420 = uStack_430;
            puStack_450 = (undefined4 *)PTR_DAT_0127d168;
            puStack_458 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_410 = 8;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_42c,*puStack_450);
              if (iVar4 != 1) break;
              uStack_410 = 9;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_42c,*puStack_458);
              if (iVar4 == 0) {
                uStack_410 = 1;
                iVar4 = func_0x00e899f0();
              }
              uVar19 = CONCAT44(*(int *)(iVar4 + 0x3c),iVar4);
              if (*(int *)(iVar4 + 0x3c) == 0) {
                uStack_410 = 2;
                uVar19 = func_0x00e899f0();
              }
              iStack_454 = (int)uVar19;
              iVar4 = *(int *)((int)((ulonglong)uVar19 >> 0x20) + 0x54);
              if (iVar4 == 0) {
                uStack_410 = 3;
                iVar4 = func_0x00e899f0();
              }
              uStack_410 = 4;
              UIControl::set_Visible(iVar4,0,0);
              iVar4 = *(int *)(iStack_454 + 0x3c);
              if (iVar4 == 0) {
                uStack_410 = 5;
                iVar4 = func_0x00e899f0();
              }
              iVar4 = *(int *)(iVar4 + 0x54);
              if (iVar4 == 0) {
                uStack_410 = 6;
                iVar4 = func_0x00e899f0();
              }
              uStack_410 = 7;
              UIControl::set_Id(iVar4,0xffffffff,0);
            }
            iVar4 = 0;
            puVar14 = (undefined4 *)0x1;
            uVar15 = 0xffffffff;
            uStack_44c = uStack_42c;
            uStack_448 = uStack_428;
            uStack_444 = uStack_424;
            uStack_440 = uStack_420;
            uStack_410 = 0xffffffff;
            iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar17 != 0) {
              uStack_410 = 0xffffffff;
              func_0x00e97d9c(&uStack_41c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_410 = 0xffffffff;
              (*(code *)*puStack_418)(uStack_41c);
              uVar15 = func_0x00e0bfa4(auStack_414);
              return uVar15;
            }
          }
          uStack_410 = uVar15;
          func_0x00e899f0();
          uStack_410 = 0xffffffff;
          uVar19 = func_0x00085808(iVar4);
          iVar4 = (int)((ulonglong)uVar19 >> 0x20);
          piVar13 = (int *)uVar19;
          *piVar13 = (int)puVar8;
          piVar13[1] = (int)puVar14;
          piVar13[2] = (int)&puStack_384;
          iStack_46c = uVar15 << 5;
          uStack_464 = 0x9c6c3;
          puStack_474 = puVar8;
          puStack_470 = puVar14;
          ppuStack_468 = &puStack_384;
          ClearSelected();
          if (piVar13[0x24] != 0) {
            func_0x00e97d5c(&uStack_47c,0x1f);
            iVar17 = iVar4 / 9;
            iVar10 = (*(code *)*puStack_478)(uStack_47c,iVar17);
            if (iVar10 != 0) {
              iVar11 = *(int *)(iVar10 + 0x3c);
              iVar10 = 0;
              if (iVar11 != 0) {
                iVar10 = *(int *)(iVar11 + 0x54);
              }
              if ((iVar11 != 0 && iVar10 != 0) &&
                 (UIControl::set_Visible(iVar10,1,0), piVar13[0x24] != 0)) {
                func_0x00e97d5c(&uStack_47c,0x1f);
                iVar17 = (*(code *)*puStack_478)(uStack_47c,iVar17);
                if (iVar17 != 0) {
                  iVar10 = *(int *)(iVar17 + 0x3c);
                  iVar17 = 0;
                  if (iVar10 != 0) {
                    iVar17 = *(int *)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && iVar17 != 0) {
                    uVar15 = UIControl::set_Id(iVar17,iVar4 % 9,0);
                    return uVar15;
                  }
                }
              }
            }
          }
          uVar15 = func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar3 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
            cRam0141c7cc = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          UIScroller::_ctor();
          *(undefined4 *)(uVar15 + 0x3c) = uVar3;
          if (cRam0141c68c == '\x01') {
            uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar3 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar3;
            cRam0141c68c = '\x01';
          }
          uVar3 = func_0x00e919f4(uVar3);
          System.Collections.ArrayList::_ctor(uVar3,0);
          *(undefined4 *)(uVar15 + 0x34) = uVar3;
          UIControl::_ctor(uVar15,0);
          UIControl::set_Visible(uVar15,0,0);
          *(undefined1 *)(uVar15 + 0x21) = 0;
          return uVar15;
        }
        iVar17 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_374,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar17 = iVar17 * 9;
        uVar3 = 6;
        uVar18 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        pcVar16 = (code *)*puStack_370;
        puStack_378 = puStack_370;
        iStack_37c = uVar2;
        uVar19 = FloatVectorAdd(uVar18,uVar19,2);
        iVar17 = (int)uVar19;
        iVar10 = iVar17;
        break;
      case (uint *)0xfffffff5:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar17 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_374,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar17 = iVar17 * 9;
        uVar3 = 4;
        uVar18 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        pcVar16 = (code *)*puStack_370;
        puStack_378 = puStack_370;
        iStack_37c = uVar2;
        uVar19 = FloatVectorAdd(uVar18,uVar19,2);
        iVar17 = (int)uVar19;
        iVar10 = iVar17;
        break;
      case (uint *)0xfffffff6:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar10 = func_0x00e97d9c(&uStack_374,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar3 = 5;
        pcVar16 = (code *)*puStack_370;
        puStack_378 = puStack_370;
        iStack_37c = uVar2;
        break;
      default:
        goto LAB_0009c340;
      case (uint *)0xfffffff8:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar17 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_374,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar17 = iVar17 * 9;
        uVar3 = 3;
        uVar20 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        pcVar16 = (code *)*puStack_370;
        puStack_378 = puStack_370;
        uVar19 = FloatVectorAdd(uVar20,uVar19,2);
        iVar17 = (int)uVar19;
        uVar19 = FloatVectorAdd(uVar20,uVar18,2);
        iStack_37c = (int)uVar19;
        iVar10 = iStack_37c;
      }
    }
    uVar7 = (*pcVar16)(iVar10,uStack_374,iVar4,uVar3,iVar17);
  }
LAB_0009c340:
  return uVar7;
}



// void UISliderStorage__Clear (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x976d8

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UISliderStorage::Clear(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int iVar10;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint *extraout_r2_02;
  int iVar11;
  int extraout_r3;
  byte bVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 unaff_r6;
  code *pcVar16;
  undefined4 unaff_r8;
  int iVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 *puStack_3a4;
  undefined4 *puStack_3a0;
  int iStack_39c;
  uint **ppuStack_398;
  undefined4 uStack_394;
  undefined1 auStack_390 [8];
  undefined4 *puStack_388;
  int iStack_384;
  undefined4 *puStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 *puStack_348;
  undefined1 auStack_344 [4];
  uint uStack_340;
  undefined *puStack_32c;
  int iStack_328;
  uint **ppuStack_324;
  int iStack_320;
  undefined1 *puStack_31c;
  undefined8 uStack_310;
  uint *puStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined4 *puStack_2a8;
  undefined4 uStack_2a4;
  undefined4 *puStack_2a0;
  uint auStack_278 [3];
  int iStack_26c;
  undefined4 *puStack_268;
  undefined4 *puStack_264;
  int iStack_260;
  code *pcStack_25c;
  undefined4 *puStack_24c;
  undefined4 *puStack_248;
  undefined4 *puStack_244;
  int iStack_240;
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
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  code *pcStack_198;
  undefined4 uStack_194;
  code *pcStack_190;
  int iStack_18c;
  undefined1 auStack_188 [4];
  code *pcStack_184;
  undefined *puStack_170;
  int iStack_16c;
  int *piStack_168;
  int iStack_164;
  undefined1 *puStack_160;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  int iStack_138;
  int iStack_134;
  int aiStack_d8 [3];
  int iStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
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
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  uVar13 = 0x141c7bc;
  piVar14 = (int *)(uint)bRam0141c7bc;
  iStack_78 = iRam0009b960 + 0x9b712;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009b964 | 1) + 0x9b724;
  iStack_98 = param_1;
  func_0x00e0bfbc(auStack_94);
  if (piVar14 == (int *)0x0) {
    piVar14 = (int *)0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7bc = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_b0 = 0;
  if (*(int *)(iStack_98 + 0x84) == 0) {
LAB_0009b934:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    uStack_90 = unaff_r6;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&iStack_b0,*(int *)(iStack_98 + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_b0,*puStack_c4);
      if (iVar4 != 1) break;
      uStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&iStack_b0,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      UISliderStorage.UIDragPanel::Clear();
    }
    unaff_r8 = 0;
    piVar14 = (int *)0x1;
    unaff_r6 = 0xffffffff;
    iStack_c0 = iStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 == 0) goto LAB_0009b93e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    uVar13 = 1;
    if (*(int *)(iStack_98 + 0x88) == 0) goto LAB_0009b934;
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x17);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x84) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Clear(iStack_98);
      uVar5 = func_0x00e0bfa4(auStack_94);
      return uVar5;
    }
  }
  uStack_90 = uVar13;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iStack_18c = func_0x00e0bfa0();
  iVar17 = iStack_c0;
  iVar10 = *piVar14;
  aiStack_d8[0] = piVar14[3];
  iVar11 = piVar14[1] << 4;
  aiStack_d8[1] = 0x9b961;
  piStack_168 = aiStack_d8;
  puStack_160 = (undefined1 *)(auStack_278 + 2);
  iStack_134 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_138 = iStack_c0;
  puStack_13c = puStack_c4;
  iStack_148 = aiStack_d8[2];
  iStack_144 = iStack_cc;
  puStack_140 = puStack_c8;
  iVar4 = 0x141c7c0;
  iStack_16c = iRam0009c1a0 + 0x9ba0e;
  pcVar16 = (code *)(uint)bRam0141c7c0;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  iStack_164 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_154 = iVar10;
  iStack_150 = extraout_r2;
  iStack_14c = iVar11;
  func_0x00e0bfbc(auStack_188);
  if (pcVar16 == (code *)0x0) {
    pcVar16 = (code *)0xffffffff;
    pcStack_184 = (code *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar13;
    pcStack_184 = (code *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pcStack_184 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar13;
    pcStack_184 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar13;
    pcStack_184 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar13;
    bRam0141c7c0 = 1;
  }
  uStack_1e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_1bc = 0;
  uStack_1cc = 0;
  uStack_1dc = 0;
  uStack_1ec = 0;
  uStack_1d8 = uStack_1e8;
  uStack_1d4 = uStack_1e4;
  uStack_1d0 = uStack_1e0;
  uStack_1c8 = uStack_1e8;
  uStack_1c4 = uStack_1e4;
  uStack_1c0 = uStack_1e0;
  if (iVar17 == 0) {
    pcStack_184 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_194,4,iStack_18c);
    pcVar16 = *(code **)pcStack_190;
    pcStack_184 = (code *)0xffffffff;
    iVar17 = (*pcVar16)(uStack_194,extraout_r2,iVar11);
    if (iVar17 == 1) {
      *(int *)(iStack_18c + 0x3c) = iVar10;
      *(int *)(iStack_18c + 0x40) = extraout_r2;
      *(int *)(iStack_18c + 0x44) = iVar11;
    }
  }
  else {
    if (iVar10 != *(int *)(iStack_18c + 0x3c)) {
      uVar5 = 0;
      goto LAB_0009c0f6;
    }
    if (iVar17 == 3) {
      *(undefined1 *)(iStack_18c + 0x8c) = 0;
      *(undefined4 *)(iStack_18c + 0x3c) = 0xffffffff;
      uStack_1f8 = 0;
      uStack_1fc = 0;
      pcStack_184 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_1fc,0,0,0);
      *(undefined4 *)(iStack_18c + 0x40) = uStack_1fc;
      *(undefined4 *)(iStack_18c + 0x44) = uStack_1f8;
    }
    else if ((iVar17 == 1) && (*(char *)(iStack_18c + 0x8c) == '\0')) {
      pcStack_184 = (code *)0xffffffff;
      puStack_268 = (undefined4 *)0x0;
      auStack_278[2] = extraout_r2;
      iStack_26c = iVar11;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_1f4,0,*(undefined4 *)(iStack_18c + 0x40),*(undefined4 *)(iStack_18c + 0x44)
                );
      uStack_1b8 = uStack_1f0;
      uStack_1bc = uStack_1f4;
      pcStack_184 = (code *)0xffffffff;
      fVar6 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_1bc,0);
      if (_UNK_0009bf10 < fVar6) {
        uVar19 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_1bc),4);
        uVar18 = FloatVectorAbsolute(CONCAT44(fVar6,uStack_1b8),4);
        if ((float)uVar19 <= (float)uVar18) {
          uVar9 = 2;
        }
        else {
          uVar9 = 1;
        }
        *(undefined1 *)(iStack_18c + 0x8c) = uVar9;
      }
    }
  }
  cVar1 = *(char *)(iStack_18c + 0x8c);
  if (cVar1 == '\x02') {
    if (*(int *)(iStack_18c + 0x84) != 0) {
      pcStack_184 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1ec,*(int *)(iStack_18c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_244 = (undefined4 *)PTR_DAT_0127d168;
      puStack_248 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_184 = (code *)0x16;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1ec,*puStack_244);
          if (iVar4 != 1) goto LAB_0009c12c;
          pcStack_184 = (code *)0x17;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1ec,*puStack_248);
          if (iVar4 == 0) {
            pcStack_184 = (code *)0x12;
            func_0x00e899f0();
            iVar4 = extraout_r2_00;
          }
          pcStack_184 = (code *)0x13;
          iStack_240 = iVar4;
          iVar4 = UIControl::get_Enable(iVar4,0);
        } while (iVar4 == 0);
        pcStack_184 = (code *)0x14;
        func_0x00e97d5c(&uStack_19c,8,iStack_240);
        pcStack_184 = (code *)0x15;
        auStack_278[2] = iStack_148;
        iStack_26c = iStack_144;
        puStack_268 = puStack_140;
        puStack_264 = puStack_13c;
        iStack_260 = iStack_138;
        pcStack_25c = pcStack_198;
        iVar4 = (**(code **)pcStack_198)(uStack_19c,iStack_154,iStack_150,iStack_14c);
      } while (iVar4 == 0);
      uVar5 = 1;
      pcVar16 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_184 = (code *)0xffffffff;
    func_0x00e899f0();
    iVar17 = extraout_r2;
LAB_0009c176:
    pcStack_184 = (code *)iVar17;
    func_0x00e899f0();
    pcStack_184 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_184 = (code *)iVar4;
    func_0x00e899f0();
    pcStack_184 = (code *)0xffffffff;
    func_0x00085808(iVar17);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_184 = (code *)0xffffffff;
          auStack_278[2] = iStack_148;
          iStack_26c = iStack_144;
          puStack_268 = puStack_140;
          puStack_264 = puStack_13c;
          iStack_260 = iStack_138;
          uVar5 = UIPanelX::HandleInput(iStack_18c,iStack_154,iStack_150,iStack_14c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_188);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_134) {
              return uVar5;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar16 = (code *)0x259;
            uVar5 = 0;
LAB_0009c060:
            iVar17 = 0;
            iVar4 = -1;
            uStack_23c = uStack_1ec;
            uStack_238 = uStack_1e8;
            uStack_234 = uStack_1e4;
            uStack_230 = uStack_1e0;
            pcStack_184 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_184 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_184 = (code *)0xffffffff;
            (**(code **)pcStack_190)(uStack_194);
          } while ((pcVar16 != (code *)0x259) && (pcVar16 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_18c + 0x48) == 0) goto LAB_0009c16c;
      iVar17 = -1;
      pcStack_184 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_194,8);
      iVar4 = iStack_144;
      pcVar16 = pcStack_190;
      pcStack_184 = (code *)0xffffffff;
      auStack_278[2] = iStack_148;
      iStack_26c = iStack_144;
      puStack_268 = puStack_140;
      puStack_264 = puStack_13c;
      iStack_260 = iStack_138;
      pcStack_25c = pcStack_190;
      (**(code **)pcStack_190)(uStack_194,iStack_154,iStack_150,iStack_14c);
      if (*(int *)(iStack_18c + 0x84) == 0) goto LAB_0009c176;
      pcStack_184 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1cc,*(int *)(iStack_18c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_244 = (undefined4 *)PTR_DAT_0127d168;
      puStack_248 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_184 = (code *)0x5;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1cc,*puStack_244);
          if (iVar4 != 1) {
            pcVar16 = (code *)0x174;
            bVar12 = 0;
            goto LAB_0009bf54;
          }
          pcStack_184 = (code *)0x6;
          iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1cc,*puStack_248);
          if (iVar4 == 0) {
            pcStack_184 = (code *)0x1;
            func_0x00e899f0();
            iVar4 = extraout_r2_01;
          }
          pcStack_184 = (code *)0x2;
          iStack_240 = iVar4;
          iVar4 = UIControl::get_Enable(iVar4,0);
        } while (iVar4 == 0);
        pcStack_184 = (code *)0x3;
        func_0x00e97d5c(&uStack_1b4,8,iStack_240);
        pcStack_184 = (code *)0x4;
        auStack_278[2] = iStack_148;
        iStack_26c = iStack_144;
        puStack_268 = puStack_140;
        puStack_264 = puStack_13c;
        iStack_260 = iStack_138;
        pcStack_25c = pcStack_1b0;
        iVar4 = (**(code **)pcStack_1b0)(uStack_1b4,iStack_154,iStack_150,iStack_14c);
      } while (iVar4 == 0);
      bVar12 = 1;
      pcVar16 = (code *)0x26e;
LAB_0009bf54:
      iVar17 = 0;
      iVar4 = -1;
      uStack_20c = uStack_1cc;
      uStack_208 = uStack_1c8;
      uStack_204 = uStack_1c4;
      uStack_200 = uStack_1c0;
      pcStack_184 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_184 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_184 = (code *)0xffffffff;
        (**(code **)pcStack_190)(uStack_194);
        if ((pcVar16 != (code *)0x174) && (pcVar16 == (code *)0x26e)) {
          uVar5 = (uint)bVar12;
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_18c + 0x48) == 0) goto LAB_0009c16c;
    iVar17 = -1;
    pcStack_184 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_194,8);
    iVar4 = iStack_144;
    pcVar16 = pcStack_190;
    pcStack_184 = (code *)0xffffffff;
    auStack_278[2] = iStack_148;
    iStack_26c = iStack_144;
    puStack_268 = puStack_140;
    puStack_264 = puStack_13c;
    iStack_260 = iStack_138;
    pcStack_25c = pcStack_190;
    (**(code **)pcStack_190)(uStack_194,iStack_154,iStack_150,iStack_14c);
    if (*(int *)(iStack_18c + 0x84) == 0) goto LAB_0009c176;
    pcStack_184 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_21c,*(int *)(iStack_18c + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_1dc = uStack_21c;
    uStack_1d8 = uStack_218;
    uStack_1d4 = uStack_214;
    uStack_1d0 = uStack_210;
    puStack_248 = (undefined4 *)PTR_DAT_0127d168;
    puStack_24c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_184 = (code *)0x10;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1dc,*puStack_248);
      if (iVar4 != 1) break;
      pcStack_184 = (code *)0x11;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1dc,*puStack_24c);
      if (iVar4 == 0) {
        pcStack_184 = (code *)0x7;
        iVar4 = func_0x00e899f0();
      }
      iVar4 = *(int *)(iVar4 + 0x3c);
      if (iVar4 == 0) {
        pcStack_184 = (code *)0x8;
        iVar4 = func_0x00e899f0();
      }
      pcStack_184 = (code *)0x9;
      puStack_244 = (undefined4 *)UIDragGrid::GetElements(iVar4,0);
      if (puStack_244 == (undefined4 *)0x0) {
        pcStack_184 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_240 = 0;
      }
      while( true ) {
        pcStack_184 = (code *)0xe;
        func_0x00e97d5c(&uStack_1a4,0x14,puStack_244);
        pcStack_184 = (code *)0xf;
        iVar4 = (*(code *)*puStack_1a0)(uStack_1a4);
        if (iVar4 <= iStack_240) break;
        pcStack_184 = (code *)0xa;
        func_0x00e97d5c(&uStack_1ac,0x1f,puStack_244);
        pcStack_184 = (code *)0xb;
        iVar4 = (*(code *)*puStack_1a8)(uStack_1ac,iStack_240);
        if (iVar4 == 0) {
          pcStack_184 = (code *)0xc;
          iVar4 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar4 + 0x18) = 0;
        iStack_240 = iStack_240 + 1;
      }
    }
    pcVar16 = (code *)0xffffffff;
    uStack_22c = uStack_1dc;
    uStack_228 = uStack_1d8;
    uStack_224 = uStack_1d4;
    uStack_220 = uStack_1d0;
    pcStack_184 = (code *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar4 != 0) {
      pcStack_184 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_184 = (code *)0xffffffff;
      (**(code **)pcStack_190)(uStack_194);
      goto LAB_0009c0c2;
    }
  }
  pcStack_184 = pcVar16;
  iVar4 = func_0x00e899f0();
  uVar5 = *extraout_r2_02;
  auStack_278[0] = extraout_r2_02[2];
  iVar17 = extraout_r3 << 4;
  auStack_278[1] = 0x9c1a1;
  uVar19 = CONCAT44(iVar17,iVar17);
  if (cRam0141c7c4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c7c4 = '\x01';
  }
  uVar2 = auStack_278[2];
  uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_278[2]);
  uVar7 = *(uint *)(iVar4 + 0x48);
  if (uVar5 == uVar7) {
    if (extraout_r2_02 == (uint *)0xfffffff7) {
      if (*(int *)(iVar4 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_2a4,0x14);
        uVar13 = (*(code *)*puStack_2a0)(uStack_2a4);
        uVar19 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
        uVar13 = func_0x00e0bf50(iVar17,(int)uVar19);
        if (*(int *)(iVar4 + 8) != 0) {
          uVar3 = func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_2a8 = puStack_2a0;
          iStack_2ac = uVar2;
          (*(code *)*puStack_2a0)(uVar3,uStack_2a4,iVar4,1,uVar13);
          SetAllEnable(iVar4,0);
          uVar19 = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
          uVar5 = SetEnable(iVar4,(int)uVar19,1);
          *(int *)(iVar4 + 0x90) = (int)uVar19;
          return uVar5;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_02 == (uint *)0xfffffff7) {
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
      iVar17 = *(int *)(iVar4 + 0x90);
      func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar17 = iVar17 * 9;
      uVar13 = 2;
      uVar20 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
      pcVar16 = (code *)*puStack_2a0;
      puStack_2a8 = puStack_2a0;
      uVar19 = FloatVectorAdd(uVar20,uVar19,2);
      iVar17 = (int)uVar19;
      uVar19 = FloatVectorAdd(uVar20,uVar18,2);
      iStack_2ac = (int)uVar19;
      iVar10 = iStack_2ac;
    }
    else {
      switch(extraout_r2_02) {
      case (uint *)0xfffffff4:
        if (*(int *)(iVar4 + 8) == 0) {
LAB_0009c420:
          puVar8 = (undefined4 *)func_0x00e899f0();
          uStack_2b0 = 0x9c425;
          puStack_31c = auStack_390;
          iStack_328 = iRam0009c6c4 + 0x9c45c;
          uVar5 = (uint)bRam0141c7c8;
          puStack_32c = PTR____gxx_personality_sj0_0127c070;
          iStack_320 = (uRam0009c6c8 | 1) + 0x9c474;
          ppuStack_324 = &puStack_2b4;
          uStack_310 = uVar18;
          puStack_2b4 = auStack_278;
          func_0x00e0bfbc(auStack_344);
          if (uVar5 == 0) {
            uVar5 = 0xffffffff;
            uStack_340 = 0xffffffff;
            uVar13 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar13;
            uStack_340 = 0xffffffff;
            uVar13 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar13;
            uStack_340 = 0xffffffff;
            uVar13 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar13;
            uStack_340 = 0xffffffff;
            uVar13 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar13;
            uStack_340 = 0xffffffff;
            uVar13 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar13;
            bRam0141c7c8 = 1;
          }
          uStack_358 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar15 = &uStack_35c;
          uStack_35c = 0;
          piVar14 = puVar8 + 0x21;
          if (*piVar14 == 0) {
            uStack_340 = 0xffffffff;
            func_0x00e899f0();
            uStack_340 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar8 = &uStack_36c;
            uStack_340 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar8,*piVar14,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_35c = uStack_36c;
            uStack_358 = uStack_368;
            uStack_354 = uStack_364;
            uStack_350 = uStack_360;
            puStack_380 = (undefined4 *)PTR_DAT_0127d168;
            puStack_388 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_340 = 8;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_35c,*puStack_380);
              if (iVar4 != 1) break;
              uStack_340 = 9;
              iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_35c,*puStack_388);
              if (iVar4 == 0) {
                uStack_340 = 1;
                iVar4 = func_0x00e899f0();
              }
              uVar19 = CONCAT44(*(int *)(iVar4 + 0x3c),iVar4);
              if (*(int *)(iVar4 + 0x3c) == 0) {
                uStack_340 = 2;
                uVar19 = func_0x00e899f0();
              }
              iStack_384 = (int)uVar19;
              iVar4 = *(int *)((int)((ulonglong)uVar19 >> 0x20) + 0x54);
              if (iVar4 == 0) {
                uStack_340 = 3;
                iVar4 = func_0x00e899f0();
              }
              uStack_340 = 4;
              UIControl::set_Visible(iVar4,0,0);
              iVar4 = *(int *)(iStack_384 + 0x3c);
              if (iVar4 == 0) {
                uStack_340 = 5;
                iVar4 = func_0x00e899f0();
              }
              iVar4 = *(int *)(iVar4 + 0x54);
              if (iVar4 == 0) {
                uStack_340 = 6;
                iVar4 = func_0x00e899f0();
              }
              uStack_340 = 7;
              UIControl::set_Id(iVar4,0xffffffff,0);
            }
            iVar4 = 0;
            puVar15 = (undefined4 *)0x1;
            uVar5 = 0xffffffff;
            uStack_37c = uStack_35c;
            uStack_378 = uStack_358;
            uStack_374 = uStack_354;
            uStack_370 = uStack_350;
            uStack_340 = 0xffffffff;
            iVar17 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar17 != 0) {
              uStack_340 = 0xffffffff;
              func_0x00e97d9c(&uStack_34c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_340 = 0xffffffff;
              (*(code *)*puStack_348)(uStack_34c);
              uVar5 = func_0x00e0bfa4(auStack_344);
              return uVar5;
            }
          }
          uStack_340 = uVar5;
          func_0x00e899f0();
          uStack_340 = 0xffffffff;
          uVar19 = func_0x00085808(iVar4);
          iVar4 = (int)((ulonglong)uVar19 >> 0x20);
          piVar14 = (int *)uVar19;
          *piVar14 = (int)puVar8;
          piVar14[1] = (int)puVar15;
          piVar14[2] = (int)&puStack_2b4;
          iStack_39c = uVar5 << 5;
          uStack_394 = 0x9c6c3;
          puStack_3a4 = puVar8;
          puStack_3a0 = puVar15;
          ppuStack_398 = &puStack_2b4;
          ClearSelected();
          if (piVar14[0x24] != 0) {
            func_0x00e97d5c(&uStack_3ac,0x1f);
            iVar17 = iVar4 / 9;
            iVar10 = (*(code *)*puStack_3a8)(uStack_3ac,iVar17);
            if (iVar10 != 0) {
              iVar11 = *(int *)(iVar10 + 0x3c);
              iVar10 = 0;
              if (iVar11 != 0) {
                iVar10 = *(int *)(iVar11 + 0x54);
              }
              if ((iVar11 != 0 && iVar10 != 0) &&
                 (UIControl::set_Visible(iVar10,1,0), piVar14[0x24] != 0)) {
                func_0x00e97d5c(&uStack_3ac,0x1f);
                iVar17 = (*(code *)*puStack_3a8)(uStack_3ac,iVar17);
                if (iVar17 != 0) {
                  iVar10 = *(int *)(iVar17 + 0x3c);
                  iVar17 = 0;
                  if (iVar10 != 0) {
                    iVar17 = *(int *)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && iVar17 != 0) {
                    uVar5 = UIControl::set_Id(iVar17,iVar4 % 9,0);
                    return uVar5;
                  }
                }
              }
            }
          }
          uVar5 = func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar13 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar13 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar13;
            cRam0141c7cc = '\x01';
          }
          uVar13 = func_0x00e919f4(uVar13);
          UIScroller::_ctor();
          *(undefined4 *)(uVar5 + 0x3c) = uVar13;
          if (cRam0141c68c == '\x01') {
            uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar13 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar13;
            cRam0141c68c = '\x01';
          }
          uVar13 = func_0x00e919f4(uVar13);
          System.Collections.ArrayList::_ctor(uVar13,0);
          *(undefined4 *)(uVar5 + 0x34) = uVar13;
          UIControl::_ctor(uVar5,0);
          UIControl::set_Visible(uVar5,0,0);
          *(undefined1 *)(uVar5 + 0x21) = 0;
          return uVar5;
        }
        iVar17 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar17 = iVar17 * 9;
        uVar13 = 6;
        uVar18 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        pcVar16 = (code *)*puStack_2a0;
        puStack_2a8 = puStack_2a0;
        iStack_2ac = uVar2;
        uVar19 = FloatVectorAdd(uVar18,uVar19,2);
        iVar17 = (int)uVar19;
        iVar10 = iVar17;
        break;
      case (uint *)0xfffffff5:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar17 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar17 = iVar17 * 9;
        uVar13 = 4;
        uVar18 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        pcVar16 = (code *)*puStack_2a0;
        puStack_2a8 = puStack_2a0;
        iStack_2ac = uVar2;
        uVar19 = FloatVectorAdd(uVar18,uVar19,2);
        iVar17 = (int)uVar19;
        iVar10 = iVar17;
        break;
      case (uint *)0xfffffff6:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar10 = func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar13 = 5;
        pcVar16 = (code *)*puStack_2a0;
        puStack_2a8 = puStack_2a0;
        iStack_2ac = uVar2;
        break;
      default:
        goto LAB_0009c340;
      case (uint *)0xfffffff8:
        if (*(int *)(iVar4 + 8) == 0) goto LAB_0009c420;
        iVar17 = *(int *)(iVar4 + 0x90);
        func_0x00e97d9c(&uStack_2a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar17 = iVar17 * 9;
        uVar13 = 3;
        uVar20 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
        pcVar16 = (code *)*puStack_2a0;
        puStack_2a8 = puStack_2a0;
        uVar19 = FloatVectorAdd(uVar20,uVar19,2);
        iVar17 = (int)uVar19;
        uVar19 = FloatVectorAdd(uVar20,uVar18,2);
        iStack_2ac = (int)uVar19;
        iVar10 = iStack_2ac;
      }
    }
    uVar7 = (*pcVar16)(iVar10,uStack_2a4,iVar4,uVar13,iVar17);
  }
LAB_0009c340:
  return uVar7;
}



// bool UISliderStorage__HandleInput (UISliderStorage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x97968

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UISliderStorage::HandleInput
               (int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  int extraout_r2;
  int extraout_r2_00;
  uint *extraout_r2_01;
  int extraout_r3;
  int iVar13;
  byte bVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  code *pcVar17;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  int iStack_2cc;
  uint **ppuStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [8];
  undefined4 *puStack_2b8;
  int iStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_278;
  undefined1 auStack_274 [4];
  uint uStack_270;
  undefined *puStack_25c;
  int iStack_258;
  uint **ppuStack_254;
  int iStack_250;
  undefined1 *puStack_24c;
  undefined8 uStack_240;
  uint *puStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined4 *puStack_1d0;
  uint auStack_1a8 [3];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int iStack_190;
  code *pcStack_18c;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  int iStack_170;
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
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  code *pcStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  code *pcStack_c8;
  undefined4 uStack_c4;
  code *pcStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [4];
  code *pcStack_b4;
  undefined *puStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = (undefined1 *)(auStack_1a8 + 2);
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  iStack_68 = param_9;
  uStack_6c = param_8;
  iStack_78 = param_5;
  uStack_74 = param_6;
  uStack_70 = param_7;
  uVar15 = 0x141c7c0;
  iStack_9c = iRam0009c1a0 + 0x9ba0e;
  pcVar17 = (code *)(uint)bRam0141c7c0;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  iStack_94 = (uRam0009c1a4 | 1) + 0x9ba28;
  iStack_bc = param_1;
  iStack_84 = param_2;
  iStack_80 = param_3;
  uStack_7c = param_4;
  func_0x00e0bfbc(auStack_b8);
  if (pcVar17 == (code *)0x0) {
    pcVar17 = (code *)0xffffffff;
    pcStack_b4 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar3;
    pcStack_b4 = (code *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pcStack_b4 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar3;
    pcStack_b4 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar3;
    pcStack_b4 = (code *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar3;
    bRam0141c7c0 = 1;
  }
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  uStack_ec = 0;
  uStack_fc = 0;
  uStack_10c = 0;
  uStack_11c = 0;
  uStack_108 = uStack_118;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_f8 = uStack_118;
  uStack_f4 = uStack_114;
  uStack_f0 = uStack_110;
  if (param_9 == 0) {
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_c4,4,iStack_bc);
    pcVar17 = *(code **)pcStack_c0;
    pcStack_b4 = (code *)0xffffffff;
    iVar5 = (*pcVar17)(uStack_c4,param_3,param_4);
    if (iVar5 == 1) {
      *(int *)(iStack_bc + 0x3c) = param_2;
      *(int *)(iStack_bc + 0x40) = param_3;
      *(undefined4 *)(iStack_bc + 0x44) = param_4;
    }
  }
  else {
    if (param_2 != *(int *)(iStack_bc + 0x3c)) {
      uVar12 = 0;
      goto LAB_0009c0f6;
    }
    if (param_9 == 3) {
      *(undefined1 *)(iStack_bc + 0x8c) = 0;
      *(undefined4 *)(iStack_bc + 0x3c) = 0xffffffff;
      uStack_128 = 0;
      uStack_12c = 0;
      pcStack_b4 = (code *)0xffffffff;
      UnityEngine.Vector2::_ctor(&uStack_12c,0,0,0);
      *(undefined4 *)(iStack_bc + 0x40) = uStack_12c;
      *(undefined4 *)(iStack_bc + 0x44) = uStack_128;
    }
    else if ((param_9 == 1) && (*(char *)(iStack_bc + 0x8c) == '\0')) {
      pcStack_b4 = (code *)0xffffffff;
      uStack_198 = 0;
      auStack_1a8[2] = param_3;
      uStack_19c = param_4;
      UnityEngine.Vector2::op_Subtraction
                (&uStack_124,0,*(undefined4 *)(iStack_bc + 0x40),*(undefined4 *)(iStack_bc + 0x44));
      uStack_e8 = uStack_120;
      uStack_ec = uStack_124;
      pcStack_b4 = (code *)0xffffffff;
      fVar4 = (float)UnityEngine.Vector2::get_sqrMagnitude(&uStack_ec,0);
      if (_UNK_0009bf10 < fVar4) {
        uVar19 = FloatVectorAbsolute(CONCAT44(extraout_s1,uStack_ec),4);
        uVar18 = FloatVectorAbsolute(CONCAT44(fVar4,uStack_e8),4);
        if ((float)uVar19 <= (float)uVar18) {
          uVar11 = 2;
        }
        else {
          uVar11 = 1;
        }
        *(undefined1 *)(iStack_bc + 0x8c) = uVar11;
      }
    }
  }
  cVar1 = *(char *)(iStack_bc + 0x8c);
  if (cVar1 == '\x02') {
    if (*(int *)(iStack_bc + 0x84) != 0) {
      pcStack_b4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_11c,*(int *)(iStack_bc + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_174 = (undefined4 *)PTR_DAT_0127d168;
      puStack_178 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_b4 = (code *)0x16;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_11c,*puStack_174);
          if (iVar5 != 1) goto LAB_0009c12c;
          pcStack_b4 = (code *)0x17;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_11c,*puStack_178);
          if (iVar5 == 0) {
            pcStack_b4 = (code *)0x12;
            func_0x00e899f0();
            iVar5 = extraout_r2;
          }
          pcStack_b4 = (code *)0x13;
          iStack_170 = iVar5;
          iVar5 = UIControl::get_Enable(iVar5,0);
        } while (iVar5 == 0);
        pcStack_b4 = (code *)0x14;
        func_0x00e97d5c(&uStack_cc,8,iStack_170);
        pcStack_b4 = (code *)0x15;
        auStack_1a8[2] = iStack_78;
        uStack_19c = uStack_74;
        uStack_198 = uStack_70;
        uStack_194 = uStack_6c;
        iStack_190 = iStack_68;
        pcStack_18c = pcStack_c8;
        iVar5 = (**(code **)pcStack_c8)(uStack_cc,iStack_84,iStack_80,uStack_7c);
      } while (iVar5 == 0);
      uVar12 = 1;
      pcVar17 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e899f0();
LAB_0009c176:
    pcStack_b4 = (code *)param_3;
    func_0x00e899f0();
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_b4 = (code *)uVar15;
    func_0x00e899f0();
    pcStack_b4 = (code *)0xffffffff;
    func_0x00085808(param_3);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          pcStack_b4 = (code *)0xffffffff;
          auStack_1a8[2] = iStack_78;
          uStack_19c = uStack_74;
          uStack_198 = uStack_70;
          uStack_194 = uStack_6c;
          iStack_190 = iStack_68;
          uVar12 = UIPanelX::HandleInput(iStack_bc,iStack_84,iStack_80,uStack_7c);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_b8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
              return uVar12;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar17 = (code *)0x259;
            uVar12 = 0;
LAB_0009c060:
            param_3 = 0;
            uVar15 = 0xffffffff;
            uStack_16c = uStack_11c;
            uStack_168 = uStack_118;
            uStack_164 = uStack_114;
            uStack_160 = uStack_110;
            pcStack_b4 = (code *)0xffffffff;
            iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar5 == 0) goto LAB_0009c188;
            pcStack_b4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_b4 = (code *)0xffffffff;
            (**(code **)pcStack_c0)(uStack_c4);
          } while ((pcVar17 != (code *)0x259) && (pcVar17 == (code *)0x26e));
        } while( true );
      }
      if (*(int *)(iStack_bc + 0x48) == 0) goto LAB_0009c16c;
      param_3 = -1;
      pcStack_b4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_c4,8);
      uVar15 = uStack_74;
      pcVar17 = pcStack_c0;
      pcStack_b4 = (code *)0xffffffff;
      auStack_1a8[2] = iStack_78;
      uStack_19c = uStack_74;
      uStack_198 = uStack_70;
      uStack_194 = uStack_6c;
      iStack_190 = iStack_68;
      pcStack_18c = pcStack_c0;
      (**(code **)pcStack_c0)(uStack_c4,iStack_84,iStack_80,uStack_7c);
      if (*(int *)(iStack_bc + 0x84) == 0) goto LAB_0009c176;
      pcStack_b4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_fc,*(int *)(iStack_bc + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
      puStack_174 = (undefined4 *)PTR_DAT_0127d168;
      puStack_178 = (undefined4 *)PTR_DAT_0127d1b4;
      do {
        do {
          pcStack_b4 = (code *)0x5;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_fc,*puStack_174);
          if (iVar5 != 1) {
            pcVar17 = (code *)0x174;
            bVar14 = 0;
            goto LAB_0009bf54;
          }
          pcStack_b4 = (code *)0x6;
          iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_fc,*puStack_178);
          if (iVar5 == 0) {
            pcStack_b4 = (code *)0x1;
            func_0x00e899f0();
            iVar5 = extraout_r2_00;
          }
          pcStack_b4 = (code *)0x2;
          iStack_170 = iVar5;
          iVar5 = UIControl::get_Enable(iVar5,0);
        } while (iVar5 == 0);
        pcStack_b4 = (code *)0x3;
        func_0x00e97d5c(&uStack_e4,8,iStack_170);
        pcStack_b4 = (code *)0x4;
        auStack_1a8[2] = iStack_78;
        uStack_19c = uStack_74;
        uStack_198 = uStack_70;
        uStack_194 = uStack_6c;
        iStack_190 = iStack_68;
        pcStack_18c = pcStack_e0;
        iVar5 = (**(code **)pcStack_e0)(uStack_e4,iStack_84,iStack_80,uStack_7c);
      } while (iVar5 == 0);
      bVar14 = 1;
      pcVar17 = (code *)0x26e;
LAB_0009bf54:
      param_3 = 0;
      uVar15 = 0xffffffff;
      uStack_13c = uStack_fc;
      uStack_138 = uStack_f8;
      uStack_134 = uStack_f4;
      uStack_130 = uStack_f0;
      pcStack_b4 = (code *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar5 != 0) {
        pcStack_b4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_b4 = (code *)0xffffffff;
        (**(code **)pcStack_c0)(uStack_c4);
        if ((pcVar17 != (code *)0x174) && (pcVar17 == (code *)0x26e)) {
          uVar12 = (uint)bVar14;
          goto LAB_0009c0f6;
        }
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (*(int *)(iStack_bc + 0x48) == 0) goto LAB_0009c16c;
    param_3 = -1;
    pcStack_b4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_c4,8);
    uVar15 = uStack_74;
    pcVar17 = pcStack_c0;
    pcStack_b4 = (code *)0xffffffff;
    auStack_1a8[2] = iStack_78;
    uStack_19c = uStack_74;
    uStack_198 = uStack_70;
    uStack_194 = uStack_6c;
    iStack_190 = iStack_68;
    pcStack_18c = pcStack_c0;
    (**(code **)pcStack_c0)(uStack_c4,iStack_84,iStack_80,uStack_7c);
    if (*(int *)(iStack_bc + 0x84) == 0) goto LAB_0009c176;
    pcStack_b4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_14c,*(int *)(iStack_bc + 0x84),*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_10c = uStack_14c;
    uStack_108 = uStack_148;
    uStack_104 = uStack_144;
    uStack_100 = uStack_140;
    puStack_178 = (undefined4 *)PTR_DAT_0127d168;
    puStack_17c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pcStack_b4 = (code *)0x10;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_10c,*puStack_178);
      if (iVar5 != 1) break;
      pcStack_b4 = (code *)0x11;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_10c,*puStack_17c);
      if (iVar5 == 0) {
        pcStack_b4 = (code *)0x7;
        iVar5 = func_0x00e899f0();
      }
      iVar5 = *(int *)(iVar5 + 0x3c);
      if (iVar5 == 0) {
        pcStack_b4 = (code *)0x8;
        iVar5 = func_0x00e899f0();
      }
      pcStack_b4 = (code *)0x9;
      puStack_174 = (undefined4 *)UIDragGrid::GetElements(iVar5,0);
      if (puStack_174 == (undefined4 *)0x0) {
        pcStack_b4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_170 = 0;
      }
      while( true ) {
        pcStack_b4 = (code *)0xe;
        func_0x00e97d5c(&uStack_d4,0x14,puStack_174);
        pcStack_b4 = (code *)0xf;
        iVar5 = (*(code *)*puStack_d0)(uStack_d4);
        if (iVar5 <= iStack_170) break;
        pcStack_b4 = (code *)0xa;
        func_0x00e97d5c(&uStack_dc,0x1f,puStack_174);
        pcStack_b4 = (code *)0xb;
        iVar5 = (*(code *)*puStack_d8)(uStack_dc,iStack_170);
        if (iVar5 == 0) {
          pcStack_b4 = (code *)0xc;
          iVar5 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar5 + 0x18) = 0;
        iStack_170 = iStack_170 + 1;
      }
    }
    pcVar17 = (code *)0xffffffff;
    uStack_15c = uStack_10c;
    uStack_158 = uStack_108;
    uStack_154 = uStack_104;
    uStack_150 = uStack_100;
    pcStack_b4 = (code *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar5 != 0) {
      pcStack_b4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_b4 = (code *)0xffffffff;
      (**(code **)pcStack_c0)(uStack_c4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_b4 = pcVar17;
  iVar5 = func_0x00e899f0();
  uVar12 = *extraout_r2_01;
  auStack_1a8[0] = extraout_r2_01[2];
  iVar13 = extraout_r3 << 4;
  auStack_1a8[1] = 0x9c1a1;
  uVar19 = CONCAT44(iVar13,iVar13);
  if (cRam0141c7c4 == '\0') {
    uVar15 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar15;
    cRam0141c7c4 = '\x01';
  }
  uVar2 = auStack_1a8[2];
  uVar18 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_1a8[2]);
  uVar6 = *(uint *)(iVar5 + 0x48);
  if (uVar12 == uVar6) {
    if (extraout_r2_01 == (uint *)0xfffffff7) {
      if (*(int *)(iVar5 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_1d4,0x14);
        uVar15 = (*(code *)*puStack_1d0)(uStack_1d4);
        uVar19 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
        uVar15 = func_0x00e0bf50(iVar13,(int)uVar19);
        if (*(int *)(iVar5 + 8) != 0) {
          uVar3 = func_0x00e97d9c(&uStack_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_1d8 = puStack_1d0;
          iStack_1dc = uVar2;
          (*(code *)*puStack_1d0)(uVar3,uStack_1d4,iVar5,1,uVar15);
          SetAllEnable(iVar5,0);
          uVar19 = FPToFixed(CONCAT44(uVar15,uVar15),0,0,3,0x20);
          uVar12 = SetEnable(iVar5,(int)uVar19,1);
          *(int *)(iVar5 + 0x90) = (int)uVar19;
          return uVar12;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (extraout_r2_01 == (uint *)0xfffffff7) {
      if (*(int *)(iVar5 + 8) == 0) goto LAB_0009c420;
      iVar13 = *(int *)(iVar5 + 0x90);
      func_0x00e97d9c(&uStack_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar13 = iVar13 * 9;
      uVar15 = 2;
      uVar20 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      pcVar17 = (code *)*puStack_1d0;
      puStack_1d8 = puStack_1d0;
      uVar19 = FloatVectorAdd(uVar20,uVar19,2);
      iVar13 = (int)uVar19;
      uVar19 = FloatVectorAdd(uVar20,uVar18,2);
      iStack_1dc = (int)uVar19;
      iVar9 = iStack_1dc;
    }
    else {
      switch(extraout_r2_01) {
      case (uint *)0xfffffff4:
        if (*(int *)(iVar5 + 8) == 0) {
LAB_0009c420:
          puVar7 = (undefined4 *)func_0x00e899f0();
          uStack_1e0 = 0x9c425;
          puStack_24c = auStack_2c0;
          iStack_258 = iRam0009c6c4 + 0x9c45c;
          uVar12 = (uint)bRam0141c7c8;
          puStack_25c = PTR____gxx_personality_sj0_0127c070;
          iStack_250 = (uRam0009c6c8 | 1) + 0x9c474;
          ppuStack_254 = &puStack_1e4;
          uStack_240 = uVar18;
          puStack_1e4 = auStack_1a8;
          func_0x00e0bfbc(auStack_274);
          if (uVar12 == 0) {
            uVar12 = 0xffffffff;
            uStack_270 = 0xffffffff;
            uVar15 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar15;
            uStack_270 = 0xffffffff;
            uVar15 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar15;
            uStack_270 = 0xffffffff;
            uVar15 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar15;
            uStack_270 = 0xffffffff;
            uVar15 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar15;
            uStack_270 = 0xffffffff;
            uVar15 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar15;
            bRam0141c7c8 = 1;
          }
          uStack_288 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_284 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_280 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar16 = &uStack_28c;
          uStack_28c = 0;
          piVar8 = puVar7 + 0x21;
          if (*piVar8 == 0) {
            uStack_270 = 0xffffffff;
            func_0x00e899f0();
            uStack_270 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar7 = &uStack_29c;
            uStack_270 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar7,*piVar8,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_28c = uStack_29c;
            uStack_288 = uStack_298;
            uStack_284 = uStack_294;
            uStack_280 = uStack_290;
            puStack_2b0 = (undefined4 *)PTR_DAT_0127d168;
            puStack_2b8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_270 = 8;
              iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_28c,*puStack_2b0);
              if (iVar5 != 1) break;
              uStack_270 = 9;
              iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_28c,*puStack_2b8);
              if (iVar5 == 0) {
                uStack_270 = 1;
                iVar5 = func_0x00e899f0();
              }
              uVar19 = CONCAT44(*(int *)(iVar5 + 0x3c),iVar5);
              if (*(int *)(iVar5 + 0x3c) == 0) {
                uStack_270 = 2;
                uVar19 = func_0x00e899f0();
              }
              iStack_2b4 = (int)uVar19;
              iVar5 = *(int *)((int)((ulonglong)uVar19 >> 0x20) + 0x54);
              if (iVar5 == 0) {
                uStack_270 = 3;
                iVar5 = func_0x00e899f0();
              }
              uStack_270 = 4;
              UIControl::set_Visible(iVar5,0,0);
              iVar5 = *(int *)(iStack_2b4 + 0x3c);
              if (iVar5 == 0) {
                uStack_270 = 5;
                iVar5 = func_0x00e899f0();
              }
              iVar5 = *(int *)(iVar5 + 0x54);
              if (iVar5 == 0) {
                uStack_270 = 6;
                iVar5 = func_0x00e899f0();
              }
              uStack_270 = 7;
              UIControl::set_Id(iVar5,0xffffffff,0);
            }
            iVar5 = 0;
            puVar16 = (undefined4 *)0x1;
            uVar12 = 0xffffffff;
            uStack_2ac = uStack_28c;
            uStack_2a8 = uStack_288;
            uStack_2a4 = uStack_284;
            uStack_2a0 = uStack_280;
            uStack_270 = 0xffffffff;
            iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar13 != 0) {
              uStack_270 = 0xffffffff;
              func_0x00e97d9c(&uStack_27c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_270 = 0xffffffff;
              (*(code *)*puStack_278)(uStack_27c);
              uVar12 = func_0x00e0bfa4(auStack_274);
              return uVar12;
            }
          }
          uStack_270 = uVar12;
          func_0x00e899f0();
          uStack_270 = 0xffffffff;
          uVar19 = func_0x00085808(iVar5);
          iVar5 = (int)((ulonglong)uVar19 >> 0x20);
          piVar8 = (int *)uVar19;
          *piVar8 = (int)puVar7;
          piVar8[1] = (int)puVar16;
          piVar8[2] = (int)&puStack_1e4;
          iStack_2cc = uVar12 << 5;
          uStack_2c4 = 0x9c6c3;
          puStack_2d4 = puVar7;
          puStack_2d0 = puVar16;
          ppuStack_2c8 = &puStack_1e4;
          ClearSelected();
          if (piVar8[0x24] != 0) {
            func_0x00e97d5c(&uStack_2dc,0x1f);
            iVar13 = iVar5 / 9;
            iVar9 = (*(code *)*puStack_2d8)(uStack_2dc,iVar13);
            if (iVar9 != 0) {
              iVar10 = *(int *)(iVar9 + 0x3c);
              iVar9 = 0;
              if (iVar10 != 0) {
                iVar9 = *(int *)(iVar10 + 0x54);
              }
              if ((iVar10 != 0 && iVar9 != 0) &&
                 (UIControl::set_Visible(iVar9,1,0), piVar8[0x24] != 0)) {
                func_0x00e97d5c(&uStack_2dc,0x1f);
                iVar13 = (*(code *)*puStack_2d8)(uStack_2dc,iVar13);
                if (iVar13 != 0) {
                  iVar9 = *(int *)(iVar13 + 0x3c);
                  iVar13 = 0;
                  if (iVar9 != 0) {
                    iVar13 = *(int *)(iVar9 + 0x54);
                  }
                  if (iVar9 != 0 && iVar13 != 0) {
                    uVar12 = UIControl::set_Id(iVar13,iVar5 % 9,0);
                    return uVar12;
                  }
                }
              }
            }
          }
          uVar12 = func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar15 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar15 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar15;
            cRam0141c7cc = '\x01';
          }
          uVar15 = func_0x00e919f4(uVar15);
          UIScroller::_ctor();
          *(undefined4 *)(uVar12 + 0x3c) = uVar15;
          if (cRam0141c68c == '\x01') {
            uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar15 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar15;
            cRam0141c68c = '\x01';
          }
          uVar15 = func_0x00e919f4(uVar15);
          System.Collections.ArrayList::_ctor(uVar15,0);
          *(undefined4 *)(uVar12 + 0x34) = uVar15;
          UIControl::_ctor(uVar12,0);
          UIControl::set_Visible(uVar12,0,0);
          *(undefined1 *)(uVar12 + 0x21) = 0;
          return uVar12;
        }
        iVar13 = *(int *)(iVar5 + 0x90);
        func_0x00e97d9c(&uStack_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar13 = iVar13 * 9;
        uVar15 = 6;
        uVar18 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        pcVar17 = (code *)*puStack_1d0;
        puStack_1d8 = puStack_1d0;
        iStack_1dc = uVar2;
        uVar19 = FloatVectorAdd(uVar18,uVar19,2);
        iVar13 = (int)uVar19;
        iVar9 = iVar13;
        break;
      case (uint *)0xfffffff5:
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0009c420;
        iVar13 = *(int *)(iVar5 + 0x90);
        func_0x00e97d9c(&uStack_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar13 = iVar13 * 9;
        uVar15 = 4;
        uVar18 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        pcVar17 = (code *)*puStack_1d0;
        puStack_1d8 = puStack_1d0;
        iStack_1dc = uVar2;
        uVar19 = FloatVectorAdd(uVar18,uVar19,2);
        iVar13 = (int)uVar19;
        iVar9 = iVar13;
        break;
      case (uint *)0xfffffff6:
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0009c420;
        iVar9 = func_0x00e97d9c(&uStack_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar15 = 5;
        pcVar17 = (code *)*puStack_1d0;
        puStack_1d8 = puStack_1d0;
        iStack_1dc = uVar2;
        break;
      default:
        goto LAB_0009c340;
      case (uint *)0xfffffff8:
        if (*(int *)(iVar5 + 8) == 0) goto LAB_0009c420;
        iVar13 = *(int *)(iVar5 + 0x90);
        func_0x00e97d9c(&uStack_1d4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar13 = iVar13 * 9;
        uVar15 = 3;
        uVar20 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        pcVar17 = (code *)*puStack_1d0;
        puStack_1d8 = puStack_1d0;
        uVar19 = FloatVectorAdd(uVar20,uVar19,2);
        iVar13 = (int)uVar19;
        uVar19 = FloatVectorAdd(uVar20,uVar18,2);
        iStack_1dc = (int)uVar19;
        iVar9 = iStack_1dc;
      }
    }
    uVar6 = (*pcVar17)(iVar9,uStack_1d4,iVar5,uVar15,iVar13);
  }
LAB_0009c340:
  return uVar6;
}



// void UISliderStorage__HandleEvent (UISliderStorage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x981a8

void UISliderStorage::HandleEvent
               (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *pcVar10;
  uint uVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  int **ppiStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  undefined4 *puStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  undefined8 uStack_a0;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  uVar12 = CONCAT44(param_4,param_4);
  if (cRam0141c7c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7c4 = '\x01';
  }
  uVar14 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),param_5);
  if (param_2 == *(int *)(param_1 + 0x48)) {
    if (param_3 == 3) {
      if (*(int *)(param_1 + 0x84) != 0) {
        func_0x00e97d5c(&uStack_34,0x14);
        uVar1 = (*(code *)*puStack_30)(uStack_34);
        uVar12 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar1 = func_0x00e0bf50(param_4,(int)uVar12);
        if (*(int *)(param_1 + 8) != 0) {
          uVar7 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
          puStack_38 = puStack_30;
          uStack_3c = param_5;
          (*(code *)*puStack_30)(uVar7,uStack_34,param_1,1,uVar1);
          SetAllEnable(param_1,0);
          uVar12 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
          SetEnable(param_1,(int)uVar12,1);
          *(int *)(param_1 + 0x90) = (int)uVar12;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (param_3 == 3) {
      if (*(int *)(param_1 + 8) == 0) goto LAB_0009c420;
      iVar8 = *(int *)(param_1 + 0x90);
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar8 = iVar8 * 9;
      uVar7 = 2;
      uVar13 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      pcVar10 = (code *)*puStack_30;
      puStack_38 = puStack_30;
      uVar12 = FloatVectorAdd(uVar13,uVar12,2);
      param_4 = (undefined4)uVar12;
      uVar12 = FloatVectorAdd(uVar13,uVar14,2);
      uStack_3c = (undefined4)uVar12;
      uVar1 = uStack_3c;
    }
    else {
      switch(param_3) {
      case 0:
        if (*(int *)(param_1 + 8) == 0) {
LAB_0009c420:
          puVar2 = (undefined4 *)func_0x00e899f0();
          uStack_40 = 0x9c425;
          puStack_ac = auStack_120;
          iStack_b8 = iRam0009c6c4 + 0x9c45c;
          uVar11 = (uint)bRam0141c7c8;
          puStack_bc = PTR____gxx_personality_sj0_0127c070;
          iStack_b0 = (uRam0009c6c8 | 1) + 0x9c474;
          ppiStack_b4 = &piStack_44;
          uStack_a0 = uVar14;
          piStack_44 = (int *)((int)register0x00000054 + -8);
          func_0x00e0bfbc(auStack_d4);
          if (uVar11 == 0) {
            uVar11 = 0xffffffff;
            uStack_d0 = 0xffffffff;
            uVar1 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar1;
            uStack_d0 = 0xffffffff;
            uVar1 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar1;
            uStack_d0 = 0xffffffff;
            uVar1 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar1;
            uStack_d0 = 0xffffffff;
            uVar1 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar1;
            uStack_d0 = 0xffffffff;
            uVar1 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar1;
            bRam0141c7c8 = 1;
          }
          uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar9 = &uStack_ec;
          uStack_ec = 0;
          piVar3 = puVar2 + 0x21;
          if (*piVar3 == 0) {
            uStack_d0 = 0xffffffff;
            func_0x00e899f0();
            uStack_d0 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar2 = &uStack_fc;
            uStack_d0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator
                      (puVar2,*piVar3,*(undefined4 *)PTR_DAT_0127d2d4);
            uStack_ec = uStack_fc;
            uStack_e8 = uStack_f8;
            uStack_e4 = uStack_f4;
            uStack_e0 = uStack_f0;
            puStack_110 = (undefined4 *)PTR_DAT_0127d168;
            puStack_118 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStack_d0 = 8;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_ec,*puStack_110);
              if (iVar8 != 1) break;
              uStack_d0 = 9;
              iVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_ec,*puStack_118);
              if (iVar8 == 0) {
                uStack_d0 = 1;
                iVar8 = func_0x00e899f0();
              }
              uVar12 = CONCAT44(*(int *)(iVar8 + 0x3c),iVar8);
              if (*(int *)(iVar8 + 0x3c) == 0) {
                uStack_d0 = 2;
                uVar12 = func_0x00e899f0();
              }
              iStack_114 = (int)uVar12;
              iVar8 = *(int *)((int)((ulonglong)uVar12 >> 0x20) + 0x54);
              if (iVar8 == 0) {
                uStack_d0 = 3;
                iVar8 = func_0x00e899f0();
              }
              uStack_d0 = 4;
              UIControl::set_Visible(iVar8,0,0);
              iVar8 = *(int *)(iStack_114 + 0x3c);
              if (iVar8 == 0) {
                uStack_d0 = 5;
                iVar8 = func_0x00e899f0();
              }
              iVar8 = *(int *)(iVar8 + 0x54);
              if (iVar8 == 0) {
                uStack_d0 = 6;
                iVar8 = func_0x00e899f0();
              }
              uStack_d0 = 7;
              UIControl::set_Id(iVar8,0xffffffff,0);
            }
            param_1 = 0;
            puVar9 = (undefined4 *)0x1;
            uVar11 = 0xffffffff;
            uStack_10c = uStack_ec;
            uStack_108 = uStack_e8;
            uStack_104 = uStack_e4;
            uStack_100 = uStack_e0;
            uStack_d0 = 0xffffffff;
            iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar8 != 0) {
              uStack_d0 = 0xffffffff;
              func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
              uStack_d0 = 0xffffffff;
              (*(code *)*puStack_d8)(uStack_dc);
              func_0x00e0bfa4(auStack_d4);
              return;
            }
          }
          uStack_d0 = uVar11;
          func_0x00e899f0();
          uStack_d0 = 0xffffffff;
          uVar12 = func_0x00085808(param_1);
          iVar8 = (int)((ulonglong)uVar12 >> 0x20);
          piVar3 = (int *)uVar12;
          *piVar3 = (int)puVar2;
          piVar3[1] = (int)puVar9;
          piVar3[2] = (int)&piStack_44;
          iStack_12c = uVar11 << 5;
          uStack_124 = 0x9c6c3;
          puStack_134 = puVar2;
          puStack_130 = puVar9;
          ppiStack_128 = &piStack_44;
          ClearSelected();
          if (piVar3[0x24] != 0) {
            func_0x00e97d5c(&uStack_13c,0x1f);
            iVar6 = iVar8 / 9;
            iVar4 = (*(code *)*puStack_138)(uStack_13c,iVar6);
            if (iVar4 != 0) {
              iVar5 = *(int *)(iVar4 + 0x3c);
              iVar4 = 0;
              if (iVar5 != 0) {
                iVar4 = *(int *)(iVar5 + 0x54);
              }
              if ((iVar5 != 0 && iVar4 != 0) &&
                 (UIControl::set_Visible(iVar4,1,0), piVar3[0x24] != 0)) {
                func_0x00e97d5c(&uStack_13c,0x1f);
                iVar6 = (*(code *)*puStack_138)(uStack_13c,iVar6);
                if (iVar6 != 0) {
                  iVar4 = *(int *)(iVar6 + 0x3c);
                  iVar6 = 0;
                  if (iVar4 != 0) {
                    iVar6 = *(int *)(iVar4 + 0x54);
                  }
                  if (iVar4 != 0 && iVar6 != 0) {
                    UIControl::set_Id(iVar6,iVar8 % 9,0);
                    return;
                  }
                }
              }
            }
          }
          iVar8 = func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar1 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
            cRam0141c7cc = '\x01';
          }
          uVar1 = func_0x00e919f4(uVar1);
          UIScroller::_ctor();
          *(undefined4 *)(iVar8 + 0x3c) = uVar1;
          if (cRam0141c68c == '\x01') {
            uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar1 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar1;
            cRam0141c68c = '\x01';
          }
          uVar1 = func_0x00e919f4(uVar1);
          System.Collections.ArrayList::_ctor(uVar1,0);
          *(undefined4 *)(iVar8 + 0x34) = uVar1;
          UIControl::_ctor(iVar8,0);
          UIControl::set_Visible(iVar8,0,0);
          *(undefined1 *)(iVar8 + 0x21) = 0;
          return;
        }
        iVar8 = *(int *)(param_1 + 0x90);
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar7 = 6;
        uVar14 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar10 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        uStack_3c = param_5;
        uVar12 = FloatVectorAdd(uVar14,uVar12,2);
        param_4 = (undefined4)uVar12;
        uVar1 = param_4;
        break;
      case 1:
        if (*(int *)(param_1 + 8) == 0) goto LAB_0009c420;
        iVar8 = *(int *)(param_1 + 0x90);
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar7 = 4;
        uVar14 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar10 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        uStack_3c = param_5;
        uVar12 = FloatVectorAdd(uVar14,uVar12,2);
        param_4 = (undefined4)uVar12;
        uVar1 = param_4;
        break;
      case 2:
        if (*(int *)(param_1 + 8) == 0) goto LAB_0009c420;
        uVar1 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar7 = 5;
        pcVar10 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        uStack_3c = param_5;
        break;
      default:
        goto LAB_0009c340;
      case 4:
        if (*(int *)(param_1 + 8) == 0) goto LAB_0009c420;
        iVar8 = *(int *)(param_1 + 0x90);
        func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar8 = iVar8 * 9;
        uVar7 = 3;
        uVar13 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        pcVar10 = (code *)*puStack_30;
        puStack_38 = puStack_30;
        uVar12 = FloatVectorAdd(uVar13,uVar12,2);
        param_4 = (undefined4)uVar12;
        uVar12 = FloatVectorAdd(uVar13,uVar14,2);
        uStack_3c = (undefined4)uVar12;
        uVar1 = uStack_3c;
      }
    }
    (*pcVar10)(uVar1,uStack_34,param_1,uVar7,param_4);
  }
LAB_0009c340:
  return;
}



// void UISliderStorage__ClearSelected (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x98424

void UISliderStorage::ClearSelected(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 unaff_r8;
  undefined8 uVar10;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 *puStack_d8;
  int iStack_d4;
  undefined4 *puStack_d0;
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
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam0009c6c4 + 0x9c45c;
  uVar9 = (uint)bRam0141c7c8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0009c6c8 | 1) + 0x9c474;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar2;
    bRam0141c7c8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_ac;
  uStack_ac = 0;
  piVar4 = param_1 + 0x21;
  if (*piVar4 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    param_1 = &uStack_bc;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (param_1,*piVar4,*(undefined4 *)PTR_DAT_0127d2d4);
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    uStack_a0 = uStack_b0;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_d8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 8;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_d0);
      if (iVar3 != 1) break;
      uStack_90 = 9;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_d8);
      if (iVar3 == 0) {
        uStack_90 = 1;
        iVar3 = func_0x00e899f0();
      }
      uVar10 = CONCAT44(*(int *)(iVar3 + 0x3c),iVar3);
      if (*(int *)(iVar3 + 0x3c) == 0) {
        uStack_90 = 2;
        uVar10 = func_0x00e899f0();
      }
      iStack_d4 = (int)uVar10;
      iVar3 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x54);
      if (iVar3 == 0) {
        uStack_90 = 3;
        iVar3 = func_0x00e899f0();
      }
      uStack_90 = 4;
      UIControl::set_Visible(iVar3,0,0);
      iVar3 = *(int *)(iStack_d4 + 0x3c);
      if (iVar3 == 0) {
        uStack_90 = 5;
        iVar3 = func_0x00e899f0();
      }
      iVar3 = *(int *)(iVar3 + 0x54);
      if (iVar3 == 0) {
        uStack_90 = 6;
        iVar3 = func_0x00e899f0();
      }
      uStack_90 = 7;
      UIControl::set_Id(iVar3,0xffffffff,0);
    }
    unaff_r8 = 0;
    puVar8 = (undefined4 *)0x1;
    uVar9 = 0xffffffff;
    uStack_cc = uStack_ac;
    uStack_c8 = uStack_a8;
    uStack_c4 = uStack_a4;
    uStack_c0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar10 = func_0x00085808(unaff_r8);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  *piVar4 = (int)param_1;
  piVar4[1] = (int)puVar8;
  piVar4[2] = (int)puVar1;
  iStack_ec = uVar9 << 5;
  uStack_e4 = 0x9c6c3;
  puStack_f4 = param_1;
  puStack_f0 = puVar8;
  puStack_e8 = puVar1;
  ClearSelected();
  if (piVar4[0x24] != 0) {
    func_0x00e97d5c(&uStack_fc,0x1f);
    iVar7 = iVar3 / 9;
    iVar5 = (*(code *)*puStack_f8)(uStack_fc,iVar7);
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x3c);
      iVar5 = 0;
      if (iVar6 != 0) {
        iVar5 = *(int *)(iVar6 + 0x54);
      }
      if ((iVar6 != 0 && iVar5 != 0) && (UIControl::set_Visible(iVar5,1,0), piVar4[0x24] != 0)) {
        func_0x00e97d5c(&uStack_fc,0x1f);
        iVar7 = (*(code *)*puStack_f8)(uStack_fc,iVar7);
        if (iVar7 != 0) {
          iVar5 = *(int *)(iVar7 + 0x3c);
          iVar7 = 0;
          if (iVar5 != 0) {
            iVar7 = *(int *)(iVar5 + 0x54);
          }
          if (iVar5 != 0 && iVar7 != 0) {
            UIControl::set_Id(iVar7,iVar3 % 9,0);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141c7cc == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
    cRam0141c7cc = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  UIScroller::_ctor();
  *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  if (cRam0141c68c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    cRam0141c68c = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar2);
  System.Collections.ArrayList::_ctor(uVar2,0);
  *(undefined4 *)(iVar3 + 0x34) = uVar2;
  UIControl::_ctor(iVar3,0);
  UIControl::set_Visible(iVar3,0,0);
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}



// void UISliderStorage__SetSelected (UISliderStorage_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x986cc

void UISliderStorage::SetSelected(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  ClearSelected();
  if (*(int *)(param_1 + 0x84) != 0) {
    func_0x00e97d5c(&uStack_1c,0x1f);
    iVar1 = (*(code *)*puStack_18)(uStack_1c,param_2 / 9);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x3c);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x54);
      }
      if ((iVar2 != 0 && iVar1 != 0) &&
         (UIControl::set_Visible(iVar1,1,0), *(int *)(param_1 + 0x84) != 0)) {
        func_0x00e97d5c(&uStack_1c,0x1f);
        iVar1 = (*(code *)*puStack_18)(uStack_1c,param_2 / 9);
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 0x3c);
          iVar1 = 0;
          if (iVar2 != 0) {
            iVar1 = *(int *)(iVar2 + 0x54);
          }
          if (iVar2 != 0 && iVar1 != 0) {
            UIControl::set_Id(iVar1,param_2 % 9,0);
            return;
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141c7cc == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    cRam0141c7cc = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  UIScroller::_ctor();
  *(undefined4 *)(iVar1 + 0x3c) = uVar3;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  uVar3 = func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(uVar3,0);
  *(undefined4 *)(iVar1 + 0x34) = uVar3;
  UIControl::_ctor(iVar1,0);
  UIControl::set_Visible(iVar1,0,0);
  *(undefined1 *)(iVar1 + 0x21) = 0;
  return;
}



