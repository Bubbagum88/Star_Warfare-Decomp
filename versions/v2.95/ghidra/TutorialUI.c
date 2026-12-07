// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TutorialUI___ctor (TutorialUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x213c54

void TutorialUI::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141e64c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    cRam0141e64c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  UIScroller::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// void TutorialUI__Init (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x213cc0

uint TutorialUI::Init(undefined4 *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong *plVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  int *extraout_r3;
  float extraout_r3_00;
  longlong *plVar14;
  longlong *plVar15;
  int *piVar16;
  longlong *unaff_r6;
  int ******ppppppiVar17;
  longlong *unaff_r8;
  uint uVar18;
  longlong *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar19;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar20;
  undefined4 extraout_s5;
  undefined4 uVar21;
  longlong *plVar23;
  undefined8 uVar22;
  undefined8 unaff_d10;
  undefined8 uVar24;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 in_q7 [16];
  undefined1 auVar25 [16];
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  longlong *plStack_204;
  undefined8 uStack_200;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  uint uStack_1d4;
  longlong *plStack_1d0;
  int *piStack_1cc;
  int iStack_1c8;
  uint uStack_1c4;
  int iStack_1c0;
  int *****pppppiStack_1bc;
  undefined4 uStack_1b8;
  longlong *plStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  longlong *plStack_180;
  int *piStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  int ****ppppiStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  longlong *plStack_15c;
  longlong *plStack_158;
  longlong *plStack_154;
  longlong *plStack_150;
  longlong *plStack_14c;
  int ***pppiStack_148;
  undefined4 uStack_144;
  longlong *plStack_140;
  int iStack_13c;
  longlong *plStack_138;
  int iStack_134;
  int *piStack_128;
  longlong *plStack_124;
  undefined4 *puStack_120;
  longlong *plStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  longlong *plStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  longlong *plStack_fc;
  longlong lStack_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  longlong *plStack_ac;
  longlong lStack_a8;
  undefined8 uStack_a0;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_30;
  int **ppiStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  int iStack_14;
  
  uVar4 = FadeAnimationScript::GetInstance(0,0);
  param_1[0xf] = uVar4;
  *(undefined1 *)(param_1 + 3) = 0;
  iVar5 = param_1[2];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,1,0);
    iVar5 = param_1[2];
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      UIManager::SetUIHandler(iVar6,param_1,0);
      iVar6 = param_1[2];
      uVar7 = 0;
      if (iVar6 != 0) {
        uVar7 = *(uint *)(iVar6 + 0x28);
      }
      if (iVar6 != 0 && uVar7 != 0) {
        *(undefined4 **)(uVar7 + 0x24) = param_1;
        return uVar7;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  iStack_14 = 0x217d19;
  iVar8 = *(int *)(iVar5 + 8);
  iVar6 = 0;
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar8 + 0x24);
  }
  puStack_1c = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar8 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar5 = *(int *)(iVar5 + 8);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      if (*(int *)(iVar6 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        uVar7 = (*(code *)*puStack_1c)(uStack_20);
        return uVar7;
      }
      iVar6 = func_0x00e899f0(iVar6,0);
      ppiStack_24 = (int **)0x100e4f;
      iVar6 = *(int *)(iVar6 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x34,0x1f);
        (*(code *)*uStack_30)(in_stack_ffffffcc);
        if ((*(int *)(iVar6 + 0x14) != 0) &&
           (iVar6 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar6 + 0x14),0), iVar6 != 0)) {
          uVar7 = UnityEngine.Mesh::Clear(iVar6,0);
          return uVar7;
        }
      }
      iVar6 = func_0x00e899f0();
      return *(uint *)(iVar6 + 0x28);
    }
  }
  plVar9 = (longlong *)func_0x00e899f0();
  uStack_20 = 0x217d4b;
  plVar14 = (longlong *)0x141e650;
  ppiStack_24 = &piStack_18;
  if (cRam0141e650 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141e650 = '\x01';
  }
  uVar4 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar23 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = (ulonglong)uVar7 << 0x20;
  uStack_80 = CONCAT44(plVar23,uVar21);
  lStack_98 = (ulonglong)uVar7 << 0x20;
  uStack_90 = CONCAT44(plVar23,uVar21);
  lStack_a8 = (ulonglong)uVar7 << 0x20;
  uStack_a0 = CONCAT44(plVar23,uVar21);
  iVar5 = (int)plVar9[1];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  plVar15 = plVar9;
  if (iVar5 == 0 || iVar6 == 0) goto LAB_002182ec;
  UIManager::RemoveAll(iVar6,0);
  iVar5 = (int)plVar9[1];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x28);
  }
  if (iVar5 == 0 || iVar6 == 0) goto LAB_002182ec;
  UIManager::RemoveAll(iVar6,0);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    plVar14 = *(longlong **)(iVar6 + 0x1c);
  }
  if (iVar6 == 0 || plVar14 == (longlong *)0x0) goto LAB_002182ec;
  if (*(uint *)((int)plVar14 + 0xc) < 0x1a) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r8 = plVar9;
  if (*(int *)((int)plVar9 + 0x3c) == 0) goto LAB_002182ec;
  plStack_11c = *(longlong **)((int)plVar14 + 0x74);
  FadeAnimationScript::FadeOutBlack(*(int *)((int)plVar9 + 0x3c),0);
  piStack_128 = (int *)PTR_DAT_0127ef94;
  plVar15 = *(longlong **)PTR_DAT_0127ef94;
  func_0x00e87108(plVar15);
  unaff_r6 = (longlong *)func_0x00e860a0(plVar15,6);
  *(longlong **)(plVar9 + 2) = unaff_r6;
  iVar6 = extraout_s0;
  if (unaff_r6 != (longlong *)0x0) {
    unaff_r11 = (int *)0x4;
    puStack_120 = (undefined4 *)PTR_DAT_0127d3a0;
    do {
      unaff_r10 = (longlong *)(unaff_r11 + -1);
      if (*(int *)((int)unaff_r6 + 0xc) <= (int)unaff_r10) {
        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
          func_0x00e89b48();
          iVar6 = func_0x00e89944();
        }
        if ((int)unaff_r6[2] != 0) {
          plVar15 = &lStack_c8;
          UIImage::get_Rect(plVar15,(int)unaff_r6[2],0);
          lStack_98 = lStack_c8;
          uStack_90 = uStack_c0;
          uVar11 = UnityEngine.Rect::get_width(&lStack_98,0);
          uVar30 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
          iVar6 = (int)uVar30;
          *(int *)(plVar9 + 3) = iVar6;
          plVar14 = *(longlong **)(plVar9 + 2);
          if (plVar14 != (longlong *)0x0) {
            if (*(int *)((int)plVar14 + 0xc) == 0) {
              func_0x00e89b48();
              iVar6 = func_0x00e89944();
            }
            if ((int)plVar14[2] != 0) {
              plVar15 = &lStack_d8;
              UIImage::get_Rect(plVar15,(int)plVar14[2],0);
              lStack_a8 = lStack_d8;
              uStack_a0 = uStack_d0;
              uVar11 = UnityEngine.Rect::get_height(&lStack_a8,0);
              uVar30 = FPToFixed(CONCAT44(uVar11,uVar11),0,0,3,0x20);
              iVar6 = (int)uVar30;
              *(int *)((int)plVar9 + 0x1c) = iVar6;
              plVar14 = *(longlong **)(plVar9 + 2);
              if (plVar14 != (longlong *)0x0) {
                if (*(int *)((int)plVar14 + 0xc) == 0) {
                  func_0x00e89b48();
                  iVar6 = func_0x00e89944();
                }
                if ((int)plVar14[2] != 0) {
                  UIImage::get_Rect(&lStack_e8,(int)plVar14[2],0);
                  plVar9[4] = lStack_e8;
                  plVar9[5] = lStack_e0;
                  iVar6 = (int)plVar9[3];
                  plStack_140 = *(longlong **)(plVar9 + 4);
                  iStack_13c = *(int *)((int)plVar9 + 0x24);
                  uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                  plVar15 = *(longlong **)(plVar9 + 5);
                  iStack_134 = *(int *)((int)plVar9 + 0x2c);
                  uVar24 = FixedToFP(CONCAT44(iVar6 * 5,iVar6 * 5),0,0,0,0x20);
                  plStack_138 = plVar15;
                  iVar6 = SetScroller(plVar9,0,(int)uVar24,(int)uVar30);
                  plVar14 = plStack_11c;
                  iVar8 = (int)plVar9[1];
                  iVar5 = extraout_r2;
                  if (iVar8 != 0) {
                    iVar5 = *(int *)(iVar8 + 0x24);
                  }
                  unaff_r6 = plVar9;
                  if (iVar8 != 0 && iVar5 != 0) {
                    iVar6 = *(int *)((int)plVar9 + 0x14);
                    func_0x00e97d5c(&uStack_78,6);
                    (*(code *)*puStack_74)(uStack_78,iVar6);
                    plVar15 = (longlong *)*piStack_128;
                    func_0x00e87108(plVar15);
                    iVar6 = func_0x00e860a0(plVar15,6);
                    *(int *)((int)plVar9 + 0x34) = iVar6;
                    iVar6 = extraout_s0_01;
                    if (plVar14 != (longlong *)0x0) {
                      plStack_140 = (longlong *)0x0;
                      iStack_13c = 0;
                      UnitUI::GetModulePositionRect(&lStack_f8,plVar14,0,6);
                      lStack_88 = lStack_f8;
                      uStack_80 = uStack_f0;
                      plVar15 = (longlong *)UnityEngine.Rect::get_x(&lStack_88,0);
                      uVar11 = UnityEngine.Rect::get_width(&lStack_88,0);
                      plVar14 = *(longlong **)((int)plVar9 + 0x34);
                      plStack_124 = plVar9;
                      iVar6 = extraout_s0_02;
                      if (plVar14 != (longlong *)0x0) {
                        unaff_r10 = (longlong *)0x4;
                        uVar30 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uRam002182f4);
                        uVar24 = FloatVectorMult(CONCAT44(uVar11,uVar11),0x3f0000003f000000,2,0x20);
                        unaff_d12 = 0xbf000000bf000000;
                        uVar24 = FloatVectorAdd(CONCAT44(plVar15,plVar15),uVar24,2);
                        unaff_d10 = FloatVectorAdd(uVar24,CONCAT44(extraout_s1,uRam002182f0),2);
                        goto LAB_0021810e;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      plVar15 = (longlong *)func_0x00e919f4(*puStack_120);
      iVar6 = UIImage::_ctor(plVar15,0);
      if (*(longlong **)((int)unaff_r6 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      if ((plVar15 != (longlong *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)((int)*unaff_r6 + 0x18),(int)*plVar15),
         iVar6 = extraout_s0_00, iVar5 == 0)) goto LAB_002182e4;
      *(longlong **)((int)unaff_r6 + (int)unaff_r11 * 4) = plVar15;
      plVar14 = *(longlong **)(plVar9 + 2);
      if (plVar14 == (longlong *)0x0) break;
      if (*(longlong **)((int)plVar14 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      iVar5 = *(int *)((int)plVar14 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      iVar6 = UIImage::AddObject(iVar5,plStack_11c,unaff_r10,0);
      plVar14 = *(longlong **)(plVar9 + 2);
      if (plVar14 == (longlong *)0x0) break;
      plVar15 = plVar14;
      if (*(longlong **)((int)plVar14 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
        plVar15 = *(longlong **)(plVar9 + 2);
        if (plVar15 == (longlong *)0x0) break;
      }
      if (*(longlong **)((int)plVar15 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      iVar5 = *(int *)((int)plVar15 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      iVar6 = UIImage::GetObjectRect(&uStack_b8,iVar5,0);
      plVar3 = plStack_ac;
      iVar5 = *(int *)((int)plVar14 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      plStack_140 = plStack_ac;
      iStack_13c = 0;
      iVar6 = UIImage::set_Rect(iVar5,uStack_b8,uStack_b4,uStack_b0);
      iVar5 = (int)plVar9[1];
      plVar14 = plVar3;
      if (iVar5 != 0) {
        plVar14 = *(longlong **)(plVar9 + 2);
      }
      unaff_r6 = (longlong *)0x0;
      if (iVar5 == 0 || plVar14 == (longlong *)0x0) break;
      plVar15 = *(longlong **)(iVar5 + 0x24);
      if (*(longlong **)((int)plVar14 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      if (plVar15 == (longlong *)0x0) break;
      iVar6 = *(int *)((int)plVar14 + (int)unaff_r11 * 4);
      func_0x00e97d5c(&uStack_78,6,plVar15);
      iVar6 = (*(code *)*puStack_74)(uStack_78,iVar6);
      unaff_r6 = *(longlong **)(plVar9 + 2);
      unaff_r11 = (int *)((int)unaff_r11 + 1);
    } while (unaff_r6 != (longlong *)0x0);
  }
  goto LAB_002182e0;
  while( true ) {
    if (*(int **)((int)plVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar6 = func_0x00e89944();
    }
    if ((plVar15 != (longlong *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)((int)*plVar14 + 0x18),(int)*plVar15),
       iVar6 = extraout_s0_03, iVar5 == 0)) goto LAB_002182e4;
    *(longlong **)((int)plVar14 + (int)unaff_r10 * 4) = plVar15;
    plVar14 = *(longlong **)((int)unaff_r8 + 0x34);
    if (plVar14 == (longlong *)0x0) break;
    plVar15 = (longlong *)0x0;
    if (*(int **)((int)plVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar6 = func_0x00e89944();
    }
    iVar5 = *(int *)((int)plVar14 + (int)unaff_r10 * 4);
    if (iVar5 == 0) break;
    plStack_140 = (longlong *)0x0;
    iVar6 = UIImage::AddObject(iVar5,plStack_11c,6,0);
    plVar14 = *(longlong **)((int)unaff_r8 + 0x34);
    if (plVar14 == (longlong *)0x0) break;
    if (*(int **)((int)plVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar11 = UnityEngine.Rect::get_width(&lStack_88,0);
    uVar24 = FloatVectorMult(CONCAT44(uVar11,uVar11),0xbf000000bf000000,2,0x20);
    uVar24 = FloatVectorAdd(unaff_d10,uVar24,2);
    plVar15 = (longlong *)UnityEngine.Rect::get_y(&lStack_88,0);
    plVar9 = (longlong *)UnityEngine.Rect::get_width(&lStack_88,0);
    plStack_140 = (longlong *)UnityEngine.Rect::get_height(&lStack_88,0);
    unaff_r6 = (longlong *)0x0;
    iStack_13c = 0;
    uStack_108 = uVar4;
    uStack_104 = uVar7;
    uStack_100 = uVar21;
    plStack_fc = plVar23;
    iVar6 = UnityEngine.Rect::_ctor(&uStack_108,(int)uVar24,plVar15,plVar9);
    plVar3 = plStack_fc;
    iVar5 = *(int *)((int)plVar14 + (int)unaff_r10 * 4);
    if (iVar5 == 0) break;
    plStack_140 = plStack_fc;
    iStack_13c = 0;
    iVar6 = UIImage::set_Rect(iVar5,uStack_108,uStack_104,uStack_100);
    unaff_r8 = plStack_124;
    iVar5 = (int)plStack_124[1];
    plVar14 = plVar3;
    if (iVar5 != 0) {
      plVar14 = *(longlong **)((int)plStack_124 + 0x34);
    }
    if (iVar5 == 0 || plVar14 == (longlong *)0x0) break;
    plVar15 = *(longlong **)(iVar5 + 0x24);
    if (*(int **)((int)plVar14 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar6 = func_0x00e89944();
    }
    plVar9 = unaff_r8;
    if (plVar15 == (longlong *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,uVar30,2);
    unaff_r6 = *(longlong **)((int)plVar14 + (int)unaff_r10 * 4);
    func_0x00e97d5c(&uStack_78,6,plVar15);
    iVar6 = (*(code *)*puStack_74)(uStack_78,unaff_r6);
    plVar14 = *(longlong **)((int)unaff_r8 + 0x34);
    unaff_r10 = (longlong *)((int)unaff_r10 + 1);
    if (plVar14 == (longlong *)0x0) break;
LAB_0021810e:
    unaff_r6 = *(longlong **)((int)plVar14 + 0xc);
    plVar15 = (longlong *)func_0x00e919f4(*puStack_120);
    iVar6 = UIImage::_ctor(plVar15,0);
    unaff_r11 = (int *)((int)unaff_r10 + -4);
    plVar9 = unaff_r8;
    if ((int)unaff_r6 <= (int)unaff_r11) {
      *(longlong **)(unaff_r8 + 7) = plVar15;
      if (plVar15 != (longlong *)0x0) {
        plStack_140 = (longlong *)0x0;
        iVar6 = UIImage::AddObject(plVar15,plStack_11c,6,1);
        plVar14 = *(longlong **)((int)unaff_r8 + 0x34);
        if (plVar14 != (longlong *)0x0) {
          unaff_r6 = *(longlong **)(unaff_r8 + 6);
          plVar15 = *(longlong **)(unaff_r8 + 7);
          if (*(longlong **)((int)plVar14 + 0xc) <= unaff_r6) {
            func_0x00e89b48();
            iVar6 = func_0x00e89944();
          }
          iVar5 = *(int *)((int)plVar14 + (int)((int)unaff_r6 + 4) * 4);
          if (iVar5 != 0) {
            unaff_r11 = (int *)0x0;
            iVar6 = UIImage::get_Rect(&uStack_118,iVar5,0);
            if (plVar15 != (longlong *)0x0) {
              plStack_140 = plStack_10c;
              iStack_13c = 0;
              iVar6 = UIImage::set_Rect(plVar15,uStack_118,uStack_114,uStack_110);
              iVar8 = (int)unaff_r8[1];
              iVar5 = extraout_r2_00;
              if (iVar8 != 0) {
                iVar5 = *(int *)(iVar8 + 0x24);
              }
              unaff_r10 = plStack_10c;
              if (iVar8 != 0 && iVar5 != 0) {
                lVar2 = unaff_r8[7];
                func_0x00e97d5c(&uStack_78,6);
                uVar7 = (*(code *)*puStack_74)(uStack_78,(int)lVar2);
                return uVar7;
              }
            }
          }
        }
      }
      break;
    }
  }
LAB_002182e0:
  func_0x00e899f0(iVar6);
  unaff_r8 = plVar9;
LAB_002182e4:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_002182ec:
  uVar30 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar30 >> 0x20);
  iVar6 = (int)uVar30;
  *extraout_r3 = (int)plVar15;
  piVar16 = extraout_r3 + 1;
  uStack_144 = 0x2182f1;
  plVar9 = unaff_r10;
  plStack_15c = unaff_r8;
  plStack_158 = unaff_r10;
  plStack_154 = plVar14;
  plStack_150 = plVar15;
  plStack_14c = unaff_r6;
  pppiStack_148 = &ppiStack_24;
  if (*(int *)(iVar6 + 0x14) != 0) {
    plVar9 = (longlong *)0x0;
    UIScroller::set_Loop(*(int *)(iVar6 + 0x14),0,0);
    if (*(int *)(iVar6 + 0x14) != 0) {
      uStack_160 = 0;
      piStack_164 = piVar16;
      UIScroller::SetScroller(piVar16,*(int *)(iVar6 + 0x14),0,iVar5,extraout_r2_01);
      if (*(int *)(iVar6 + 0x14) != 0) {
        piStack_164 = (int *)iStack_134;
        uStack_160 = 0;
        uVar7 = UIControl::set_Rect(*(int *)(iVar6 + 0x14),plStack_140,iStack_13c,plStack_138);
        return uVar7;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uStack_168 = 0x218359;
  iVar8 = 0x141e654;
  plStack_180 = plVar9;
  piStack_17c = unaff_r11;
  piStack_174 = piVar16;
  ppppiStack_16c = &pppiStack_148;
  if (cRam0141e654 == '\0') {
    iStack_178 = iVar6;
    iStack_170 = iVar5;
    uVar11 = func_0x00e8e7f8(0x182);
    uVar30 = CONCAT44(iStack_170,iStack_178);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141e654 = '\x01';
  }
  iStack_170 = (int)((ulonglong)uVar30 >> 0x20);
  iStack_178 = (int)uVar30;
  if (*(char *)(uVar10 + 0xc) == '\x02') {
    UpdateTutorial(uVar10);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_19c = iPhoneInputMgr::MockTouches(0,0);
    uVar18 = extraout_r2_01;
    if (iStack_19c == 0) {
LAB_0021846e:
      iVar6 = func_0x00e899f0();
      uStack_1b8 = 0x218473;
      ppppppiVar17 = &pppppiStack_1bc;
      uStack_1e4 = in_q7._0_8_;
      uStack_1dc = in_q7._8_8_;
      puVar19 = &uStack_230;
      uStack_210 = uVar4;
      uStack_20c = uVar7;
      uStack_208 = uVar21;
      plStack_204 = plVar23;
      uStack_200 = unaff_d10;
      uStack_1ec = unaff_d12;
      uStack_1d4 = uVar18;
      plStack_1d0 = plVar9;
      piStack_1cc = unaff_r11;
      iStack_1c8 = iVar8;
      uStack_1c4 = uVar10;
      iStack_1c0 = iVar5;
      pppppiStack_1bc = &ppppiStack_16c;
      if (*(int *)(iVar6 + 0x14) != 0) {
        UIScroller::get_ScrollerPos(*(int *)(iVar6 + 0x14),0);
        if (*(int *)(iVar6 + 0x14) != 0) {
          UIScroller::get_Spacing(*(int *)(iVar6 + 0x14),0);
          uVar10 = iVar6 + 0x20;
          uVar4 = UnityEngine.Rect::get_x(uVar10,0);
          uVar30 = CONCAT44(uVar4,uVar4);
          auVar25._8_8_ = in_q7._8_8_;
          auVar25._0_8_ = 0x3f0000003f000000;
          uVar4 = UnityEngine.Rect::get_width(uVar10,0);
          uVar24 = FloatVectorMult(CONCAT44(uVar4,uVar4),auVar25._0_8_,2,0x20);
          uVar4 = UnityEngine.Rect::get_y(uVar10,0);
          uVar7 = UnityEngine.Rect::get_height(uVar10,0);
          iVar5 = *(int *)(iVar6 + 0x10);
          uVar27 = FloatVectorMult(CONCAT44(uVar7,uVar7),auVar25._0_8_,2,0x20);
          if (iVar5 != 0) {
            uVar18 = *(uint *)(iVar5 + 0xc);
            if ((int)uVar18 < 1) {
              return uVar7;
            }
            uVar30 = FloatVectorAdd(uVar30,uVar24,2);
            uVar24 = FloatVectorAdd(CONCAT44(uVar4,uVar4),uVar27,2);
            plVar9 = (longlong *)&uStack_220;
            uVar10 = 0;
            uVar4 = 0;
            uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) <= uVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 0x14) == 0) break;
              iVar5 = *(int *)(iVar5 + uVar10 * 4 + 0x10);
              uVar13 = UIScroller::get_Spacing(*(int *)(iVar6 + 0x14),0);
              if (*(int *)(iVar6 + 0x14) == 0) break;
              uVar22 = CONCAT44(uVar13,uVar13);
              uVar13 = UIScroller::get_ScrollerPos(*(int *)(iVar6 + 0x14),0);
              uVar28 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
              uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x18)),0,0,0,0x20);
              uVar27 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar6 + 0x1c)),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar28,uVar22,2,0x20);
              uStack_22c = 0;
              uVar29 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              uStack_230 = (undefined4)uVar27;
              uVar22 = FloatVectorAdd(uVar30,uVar22,2);
              uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar13,uVar13),2,0x20);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(uVar22,uVar29,2,0x20);
              uVar22 = FloatVectorSub(uVar24,uVar28,2,0x20);
              uStack_220 = uVar4;
              uStack_21c = uVar21;
              uStack_218 = uVar11;
              uStack_214 = uVar26;
              UnityEngine.Rect::_ctor(uStack_230,plVar9,(int)uVar27,(int)uVar22,(int)uVar20);
              if (iVar5 == 0) break;
              uStack_230 = uStack_214;
              uStack_22c = 0;
              UIImage::set_Rect(iVar5,uStack_220,uStack_21c,uStack_218);
              uStack_230 = *(undefined4 *)(iVar6 + 0x2c);
              uStack_22c = 0;
              uVar7 = UIControlVisible::SetClip
                                (iVar5,*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
                                 *(undefined4 *)(iVar6 + 0x28));
              uVar10 = uVar10 + 1;
              if ((int)uVar18 <= (int)uVar10) {
                return uVar7;
              }
              iVar5 = *(int *)(iVar6 + 0x10);
            }
          }
        }
      }
      uVar4 = 0x218603;
      iVar8 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar19 + -4) = uVar4;
        *(int *******)((int)puVar19 + -8) = ppppppiVar17;
        *(uint *)((int)puVar19 + -0xc) = uVar10;
        *(int *)((int)puVar19 + -0x10) = iVar6;
        if (cRam0141e658 == '\0') {
          uVar4 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
          uVar4 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar4;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
           (UserState::SetFirstLunchApp(iVar6,0,0), *(int *)(iVar8 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar19 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar19 + -0x14))(*(undefined4 *)((int)puVar19 + -0x18));
          uVar7 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
          return uVar7;
        }
        uVar30 = func_0x00e899f0();
        iVar6 = (int)((ulonglong)uVar30 >> 0x20);
        iVar12 = (int)uVar30;
        *(undefined4 *)((int)puVar19 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar19 + -0x20) = (undefined1 *)((int)puVar19 + -8);
        *(int *)((int)puVar19 + -0x24) = iVar5;
        *(undefined4 *)((int)puVar19 + -0x28) = 0x141e658;
        *(int *)((int)puVar19 + -0x2c) = iVar8;
        *(longlong **)((int)puVar19 + -0x30) = plVar9;
        *(uint *)((int)puVar19 + -0x34) = uVar18;
        uVar7 = (uint)bRam0141e65c;
        if (uVar7 == 0) {
          uVar4 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
          uVar7 = 1;
          bRam0141e65c = 1;
        }
        iVar5 = *(int *)(iVar12 + 0x14);
        if (iVar6 != iVar5) {
          return uVar7;
        }
        if (extraout_r2_02 == 4) break;
        if (extraout_r2_02 == 3) {
          uVar30 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
          uVar7 = (uint)uVar30;
          *(uint *)(iVar12 + 0x30) = uVar7;
          piVar16 = *(int **)(iVar12 + 0x34);
          if (piVar16 != (int *)0x0) {
            iVar6 = *(int *)(iVar12 + 0x38);
            if (*(uint *)((int)piVar16 + 0xc) <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = (int *)((int)piVar16 + uVar7 * 4 + 0x10);
            if (*piVar1 != 0) {
              piVar16 = (int *)0x0;
              UIImage::get_Rect((undefined1 *)((int)puVar19 + -0x54),*piVar1,0);
              if (iVar6 != 0) {
                *(undefined4 *)((int)puVar19 + -0x5c) = *(undefined4 *)((int)puVar19 + -0x48);
                *(undefined4 *)((int)puVar19 + -0x58) = 0;
                UIImage::set_Rect(iVar6,*(undefined4 *)((int)puVar19 + -0x54),
                                  *(undefined4 *)((int)puVar19 + -0x50),
                                  *(undefined4 *)((int)puVar19 + -0x4c));
                iVar5 = AudioManager::GetInstance(0,0);
                piVar16 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar5 != 0) {
LAB_00218858:
                  uVar7 = AudioManager::PlaySound
                                    (iVar5,*(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x14),0);
                  return uVar7;
                }
                iVar6 = 0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2_02 == 1) {
          uVar7 = *(uint *)(iVar12 + 0x30);
        }
        if (extraout_r2_02 != 1 || uVar7 != 5) {
          return uVar7;
        }
        if (extraout_r3_00 <= 0.0) {
          return uVar7;
        }
LAB_0021887e:
        uVar18 = *(uint *)((int)puVar19 + -0x34);
        plVar9 = *(longlong **)((int)puVar19 + -0x30);
        iVar6 = *(int *)((int)puVar19 + -0x2c);
        uVar10 = *(uint *)((int)puVar19 + -0x28);
        iVar5 = *(int *)((int)puVar19 + -0x24);
        ppppppiVar17 = *(int *******)((int)puVar19 + -0x20);
        uVar4 = *(undefined4 *)((int)puVar19 + -0x1c);
        puVar19 = (undefined4 *)((int)puVar19 + -0x18);
        iVar8 = iVar12;
      }
      if (*(int *)(iVar12 + 0x30) == 5) goto LAB_0021887e;
      iVar6 = (*(int *)(iVar12 + 0x30) + 1) % 6;
      *(int *)(iVar12 + 0x30) = iVar6;
      piVar16 = (int *)0x0;
      if (iVar5 != 0) {
        uVar4 = UIScroller::get_Spacing(iVar5,0);
        uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar4,uVar4),2,0x20);
        UIScroller::set_ScrollerPos(iVar5,(int)uVar30,0);
        piVar16 = *(int **)(iVar12 + 0x34);
        if (piVar16 != (int *)0x0) {
          uVar7 = *(uint *)(iVar12 + 0x30);
          iVar6 = *(int *)(iVar12 + 0x38);
          if (*(uint *)((int)piVar16 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar1 = (int *)((int)piVar16 + uVar7 * 4 + 0x10);
          if (*piVar1 != 0) {
            piVar16 = (int *)0x0;
            UIImage::get_Rect((undefined1 *)((int)puVar19 + -0x44),*piVar1,0);
            if (iVar6 != 0) {
              *(undefined4 *)((int)puVar19 + -0x5c) = *(undefined4 *)((int)puVar19 + -0x38);
              *(undefined4 *)((int)puVar19 + -0x58) = 0;
              UIImage::set_Rect(iVar6,*(undefined4 *)((int)puVar19 + -0x44),
                                *(undefined4 *)((int)puVar19 + -0x40),
                                *(undefined4 *)((int)puVar19 + -0x3c));
              iVar5 = AudioManager::GetInstance(0,0);
              piVar16 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = 0;
              if (iVar5 != 0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)((int)puVar19 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar19 + -100) = (undefined1 *)((int)puVar19 + -0x20);
      *(int **)((int)puVar19 + -0x68) = piVar16;
      *(int *)((int)puVar19 + -0x6c) = iVar6;
      if (cRam0141e660 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(iVar5,0);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar4,0);
      *(undefined4 *)(iVar5 + 0x3c) = uVar4;
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      uVar7 = UINumericButton::_ctor(uVar4,0);
      *(undefined4 *)(iVar5 + 0x40) = uVar4;
      return uVar7;
    }
    unaff_r11 = (int *)(iStack_19c + 0x2c);
    for (uVar18 = 0; (int)uVar18 < (int)*(uint *)(iStack_19c + 0xc); uVar18 = uVar18 + 1) {
      if (*(uint *)(iStack_19c + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar10 + 8) == 0) goto LAB_0021846e;
      iStack_188 = unaff_r11[-7];
      iStack_18c = unaff_r11[-6];
      iStack_190 = unaff_r11[-5];
      iStack_194 = unaff_r11[-2];
      iStack_198 = *unaff_r11;
      plVar9 = (longlong *)unaff_r11[-4];
      iVar8 = unaff_r11[-3];
      iVar5 = unaff_r11[-1];
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(uVar10 + 8) + 0x24),0,0);
      if (iVar6 == 1) {
        iVar12 = *(int *)(uVar10 + 8);
        iVar6 = 0;
        if (iVar12 != 0) {
          iVar6 = *(int *)(iVar12 + 0x24);
        }
        if (iVar12 == 0 || iVar6 == 0) goto LAB_0021846e;
        iStack_1ac = iStack_194;
        iStack_1a4 = iStack_198;
        uStack_1a0 = 0;
        plStack_1b4 = plVar9;
        iStack_1b0 = iVar8;
        iStack_1a8 = iVar5;
        UIManager::HandleInput(iVar6,iStack_188,iStack_18c,iStack_190);
      }
      unaff_r11 = unaff_r11 + 8;
    }
  }
  else if (*(char *)(uVar10 + 0xc) == '\0') {
    Create(uVar10);
    *(undefined1 *)(uVar10 + 0xc) = 2;
  }
  return 0;
}



// void TutorialUI__Close (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x213d18

uint TutorialUI::Close(int param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  int *extraout_r3;
  float extraout_r3_00;
  undefined4 *unaff_r4;
  longlong *plVar13;
  int iVar14;
  longlong *plVar15;
  int *piVar16;
  longlong *unaff_r6;
  int ****ppppiVar17;
  longlong *unaff_r8;
  uint uVar18;
  longlong *unaff_r10;
  int *unaff_r11;
  undefined4 *puVar19;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar20;
  undefined4 extraout_s5;
  undefined4 uVar21;
  longlong *plVar23;
  undefined8 uVar22;
  undefined8 unaff_d10;
  undefined8 uVar24;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 in_q7 [16];
  undefined1 auVar25 [16];
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  longlong *plStack_1f4;
  undefined8 uStack_1f0;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  uint uStack_1c4;
  longlong *plStack_1c0;
  int *piStack_1bc;
  int iStack_1b8;
  uint uStack_1b4;
  int iStack_1b0;
  int ***pppiStack_1ac;
  undefined4 uStack_1a8;
  longlong *plStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  longlong *plStack_170;
  int *piStack_16c;
  int iStack_168;
  int *piStack_164;
  int iStack_160;
  int **ppiStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  longlong *plStack_14c;
  longlong *plStack_148;
  longlong *plStack_144;
  longlong *plStack_140;
  longlong *plStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  longlong *plStack_130;
  int iStack_12c;
  longlong *plStack_128;
  int iStack_124;
  int *piStack_118;
  longlong *plStack_114;
  undefined4 *puStack_110;
  longlong *plStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  longlong *plStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  longlong *plStack_ec;
  longlong lStack_e8;
  undefined8 uStack_e0;
  longlong lStack_d8;
  longlong lStack_d0;
  longlong lStack_c8;
  undefined8 uStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  longlong *plStack_9c;
  longlong lStack_98;
  undefined8 uStack_90;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  int iStack_14;
  undefined4 uStack_10;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    UIManager::RemoveAll(iVar6,0);
    iVar5 = *(int *)(param_1 + 8);
    iVar6 = 0;
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar6 != 0) {
      if (*(int *)(iVar6 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        uVar4 = (*(code *)*unaff_r4)(uStack_10);
        return uVar4;
      }
      iVar6 = func_0x00e899f0(iVar6,0);
      iStack_14 = 0x100e4f;
      iVar6 = *(int *)(iVar6 + 0x1c);
      if (iVar6 == 0) {
        iVar6 = func_0x00e899f0();
      }
      if (*(int *)(iVar6 + 0x1c) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x24,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
        if ((*(int *)(iVar6 + 0x14) != 0) &&
           (iVar6 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar6 + 0x14),0), iVar6 != 0)) {
          uVar4 = UnityEngine.Mesh::Clear(iVar6,0);
          return uVar4;
        }
      }
      iVar6 = func_0x00e899f0();
      return *(uint *)(iVar6 + 0x28);
    }
  }
  plVar7 = (longlong *)func_0x00e899f0();
  uStack_10 = 0x217d4b;
  plVar13 = (longlong *)0x141e650;
  iStack_14 = (int)register0x00000054 + -8;
  if (cRam0141e650 == '\0') {
    uVar8 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    cRam0141e650 = '\x01';
  }
  uVar8 = 0;
  uVar4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar23 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)uVar4 << 0x20;
  uStack_70 = CONCAT44(plVar23,uVar21);
  lStack_88 = (ulonglong)uVar4 << 0x20;
  uStack_80 = CONCAT44(plVar23,uVar21);
  lStack_98 = (ulonglong)uVar4 << 0x20;
  uStack_90 = CONCAT44(plVar23,uVar21);
  iVar5 = (int)plVar7[1];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x24);
  }
  plVar15 = plVar7;
  if (iVar5 == 0 || iVar6 == 0) goto LAB_002182ec;
  UIManager::RemoveAll(iVar6,0);
  iVar5 = (int)plVar7[1];
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x28);
  }
  if (iVar5 == 0 || iVar6 == 0) goto LAB_002182ec;
  UIManager::RemoveAll(iVar6,0);
  iVar6 = Res2DManager::GetInstance(0,0);
  if (iVar6 != 0) {
    plVar13 = *(longlong **)(iVar6 + 0x1c);
  }
  if (iVar6 == 0 || plVar13 == (longlong *)0x0) goto LAB_002182ec;
  if (*(uint *)((int)plVar13 + 0xc) < 0x1a) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r8 = plVar7;
  if (*(int *)((int)plVar7 + 0x3c) == 0) goto LAB_002182ec;
  plStack_10c = *(longlong **)((int)plVar13 + 0x74);
  FadeAnimationScript::FadeOutBlack(*(int *)((int)plVar7 + 0x3c),0);
  piStack_118 = (int *)PTR_DAT_0127ef94;
  plVar15 = *(longlong **)PTR_DAT_0127ef94;
  func_0x00e87108(plVar15);
  unaff_r6 = (longlong *)func_0x00e860a0(plVar15,6);
  *(longlong **)(plVar7 + 2) = unaff_r6;
  iVar6 = extraout_s0;
  if (unaff_r6 != (longlong *)0x0) {
    unaff_r11 = (int *)0x4;
    puStack_110 = (undefined4 *)PTR_DAT_0127d3a0;
    do {
      unaff_r10 = (longlong *)(unaff_r11 + -1);
      if (*(int *)((int)unaff_r6 + 0xc) <= (int)unaff_r10) {
        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
          func_0x00e89b48();
          iVar6 = func_0x00e89944();
        }
        if ((int)unaff_r6[2] != 0) {
          plVar15 = &lStack_b8;
          UIImage::get_Rect(plVar15,(int)unaff_r6[2],0);
          lStack_88 = lStack_b8;
          uStack_80 = uStack_b0;
          uVar10 = UnityEngine.Rect::get_width(&lStack_88,0);
          uVar30 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
          iVar6 = (int)uVar30;
          *(int *)(plVar7 + 3) = iVar6;
          plVar13 = *(longlong **)(plVar7 + 2);
          if (plVar13 != (longlong *)0x0) {
            if (*(int *)((int)plVar13 + 0xc) == 0) {
              func_0x00e89b48();
              iVar6 = func_0x00e89944();
            }
            if ((int)plVar13[2] != 0) {
              plVar15 = &lStack_c8;
              UIImage::get_Rect(plVar15,(int)plVar13[2],0);
              lStack_98 = lStack_c8;
              uStack_90 = uStack_c0;
              uVar10 = UnityEngine.Rect::get_height(&lStack_98,0);
              uVar30 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
              iVar6 = (int)uVar30;
              *(int *)((int)plVar7 + 0x1c) = iVar6;
              plVar13 = *(longlong **)(plVar7 + 2);
              if (plVar13 != (longlong *)0x0) {
                if (*(int *)((int)plVar13 + 0xc) == 0) {
                  func_0x00e89b48();
                  iVar6 = func_0x00e89944();
                }
                if ((int)plVar13[2] != 0) {
                  UIImage::get_Rect(&lStack_d8,(int)plVar13[2],0);
                  plVar7[4] = lStack_d8;
                  plVar7[5] = lStack_d0;
                  iVar6 = (int)plVar7[3];
                  plStack_130 = *(longlong **)(plVar7 + 4);
                  iStack_12c = *(int *)((int)plVar7 + 0x24);
                  uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
                  plVar15 = *(longlong **)(plVar7 + 5);
                  iStack_124 = *(int *)((int)plVar7 + 0x2c);
                  uVar24 = FixedToFP(CONCAT44(iVar6 * 5,iVar6 * 5),0,0,0,0x20);
                  plStack_128 = plVar15;
                  iVar6 = SetScroller(plVar7,0,(int)uVar24,(int)uVar30);
                  plVar13 = plStack_10c;
                  iVar14 = (int)plVar7[1];
                  iVar5 = extraout_r2;
                  if (iVar14 != 0) {
                    iVar5 = *(int *)(iVar14 + 0x24);
                  }
                  unaff_r6 = plVar7;
                  if (iVar14 != 0 && iVar5 != 0) {
                    iVar6 = *(int *)((int)plVar7 + 0x14);
                    func_0x00e97d5c(&uStack_68,6);
                    (*(code *)*puStack_64)(uStack_68,iVar6);
                    plVar15 = (longlong *)*piStack_118;
                    func_0x00e87108(plVar15);
                    iVar6 = func_0x00e860a0(plVar15,6);
                    *(int *)((int)plVar7 + 0x34) = iVar6;
                    iVar6 = extraout_s0_01;
                    if (plVar13 != (longlong *)0x0) {
                      plStack_130 = (longlong *)0x0;
                      iStack_12c = 0;
                      UnitUI::GetModulePositionRect(&lStack_e8,plVar13,0,6);
                      lStack_78 = lStack_e8;
                      uStack_70 = uStack_e0;
                      plVar15 = (longlong *)UnityEngine.Rect::get_x(&lStack_78,0);
                      uVar10 = UnityEngine.Rect::get_width(&lStack_78,0);
                      plVar13 = *(longlong **)((int)plVar7 + 0x34);
                      plStack_114 = plVar7;
                      iVar6 = extraout_s0_02;
                      if (plVar13 != (longlong *)0x0) {
                        unaff_r10 = (longlong *)0x4;
                        uVar30 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uRam002182f4);
                        uVar24 = FloatVectorMult(CONCAT44(uVar10,uVar10),0x3f0000003f000000,2,0x20);
                        unaff_d12 = 0xbf000000bf000000;
                        uVar24 = FloatVectorAdd(CONCAT44(plVar15,plVar15),uVar24,2);
                        unaff_d10 = FloatVectorAdd(uVar24,CONCAT44(extraout_s1,uRam002182f0),2);
                        goto LAB_0021810e;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      plVar15 = (longlong *)func_0x00e919f4(*puStack_110);
      iVar6 = UIImage::_ctor(plVar15,0);
      if (*(longlong **)((int)unaff_r6 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      if ((plVar15 != (longlong *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)((int)*unaff_r6 + 0x18),(int)*plVar15),
         iVar6 = extraout_s0_00, iVar5 == 0)) goto LAB_002182e4;
      *(longlong **)((int)unaff_r6 + (int)unaff_r11 * 4) = plVar15;
      plVar13 = *(longlong **)(plVar7 + 2);
      if (plVar13 == (longlong *)0x0) break;
      if (*(longlong **)((int)plVar13 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      iVar5 = *(int *)((int)plVar13 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      iVar6 = UIImage::AddObject(iVar5,plStack_10c,unaff_r10,0);
      plVar13 = *(longlong **)(plVar7 + 2);
      if (plVar13 == (longlong *)0x0) break;
      plVar15 = plVar13;
      if (*(longlong **)((int)plVar13 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
        plVar15 = *(longlong **)(plVar7 + 2);
        if (plVar15 == (longlong *)0x0) break;
      }
      if (*(longlong **)((int)plVar15 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      iVar5 = *(int *)((int)plVar15 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      iVar6 = UIImage::GetObjectRect(&uStack_a8,iVar5,0);
      plVar3 = plStack_9c;
      iVar5 = *(int *)((int)plVar13 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      plStack_130 = plStack_9c;
      iStack_12c = 0;
      iVar6 = UIImage::set_Rect(iVar5,uStack_a8,uStack_a4,uStack_a0);
      iVar5 = (int)plVar7[1];
      plVar13 = plVar3;
      if (iVar5 != 0) {
        plVar13 = *(longlong **)(plVar7 + 2);
      }
      unaff_r6 = (longlong *)0x0;
      if (iVar5 == 0 || plVar13 == (longlong *)0x0) break;
      plVar15 = *(longlong **)(iVar5 + 0x24);
      if (*(longlong **)((int)plVar13 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar6 = func_0x00e89944();
      }
      if (plVar15 == (longlong *)0x0) break;
      iVar6 = *(int *)((int)plVar13 + (int)unaff_r11 * 4);
      func_0x00e97d5c(&uStack_68,6,plVar15);
      iVar6 = (*(code *)*puStack_64)(uStack_68,iVar6);
      unaff_r6 = *(longlong **)(plVar7 + 2);
      unaff_r11 = (int *)((int)unaff_r11 + 1);
    } while (unaff_r6 != (longlong *)0x0);
  }
  goto LAB_002182e0;
  while( true ) {
    if (*(int **)((int)plVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar6 = func_0x00e89944();
    }
    if ((plVar15 != (longlong *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)((int)*plVar13 + 0x18),(int)*plVar15),
       iVar6 = extraout_s0_03, iVar5 == 0)) goto LAB_002182e4;
    *(longlong **)((int)plVar13 + (int)unaff_r10 * 4) = plVar15;
    plVar13 = *(longlong **)((int)unaff_r8 + 0x34);
    if (plVar13 == (longlong *)0x0) break;
    plVar15 = (longlong *)0x0;
    if (*(int **)((int)plVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar6 = func_0x00e89944();
    }
    iVar5 = *(int *)((int)plVar13 + (int)unaff_r10 * 4);
    if (iVar5 == 0) break;
    plStack_130 = (longlong *)0x0;
    iVar6 = UIImage::AddObject(iVar5,plStack_10c,6,0);
    plVar13 = *(longlong **)((int)unaff_r8 + 0x34);
    if (plVar13 == (longlong *)0x0) break;
    if (*(int **)((int)plVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar10 = UnityEngine.Rect::get_width(&lStack_78,0);
    uVar24 = FloatVectorMult(CONCAT44(uVar10,uVar10),0xbf000000bf000000,2,0x20);
    uVar24 = FloatVectorAdd(unaff_d10,uVar24,2);
    plVar15 = (longlong *)UnityEngine.Rect::get_y(&lStack_78,0);
    plVar7 = (longlong *)UnityEngine.Rect::get_width(&lStack_78,0);
    plStack_130 = (longlong *)UnityEngine.Rect::get_height(&lStack_78,0);
    unaff_r6 = (longlong *)0x0;
    iStack_12c = 0;
    uStack_f8 = uVar8;
    uStack_f4 = uVar4;
    uStack_f0 = uVar21;
    plStack_ec = plVar23;
    iVar6 = UnityEngine.Rect::_ctor(&uStack_f8,(int)uVar24,plVar15,plVar7);
    plVar3 = plStack_ec;
    iVar5 = *(int *)((int)plVar13 + (int)unaff_r10 * 4);
    if (iVar5 == 0) break;
    plStack_130 = plStack_ec;
    iStack_12c = 0;
    iVar6 = UIImage::set_Rect(iVar5,uStack_f8,uStack_f4,uStack_f0);
    unaff_r8 = plStack_114;
    iVar5 = (int)plStack_114[1];
    plVar13 = plVar3;
    if (iVar5 != 0) {
      plVar13 = *(longlong **)((int)plStack_114 + 0x34);
    }
    if (iVar5 == 0 || plVar13 == (longlong *)0x0) break;
    plVar15 = *(longlong **)(iVar5 + 0x24);
    if (*(int **)((int)plVar13 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar6 = func_0x00e89944();
    }
    plVar7 = unaff_r8;
    if (plVar15 == (longlong *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,uVar30,2);
    unaff_r6 = *(longlong **)((int)plVar13 + (int)unaff_r10 * 4);
    func_0x00e97d5c(&uStack_68,6,plVar15);
    iVar6 = (*(code *)*puStack_64)(uStack_68,unaff_r6);
    plVar13 = *(longlong **)((int)unaff_r8 + 0x34);
    unaff_r10 = (longlong *)((int)unaff_r10 + 1);
    if (plVar13 == (longlong *)0x0) break;
LAB_0021810e:
    unaff_r6 = *(longlong **)((int)plVar13 + 0xc);
    plVar15 = (longlong *)func_0x00e919f4(*puStack_110);
    iVar6 = UIImage::_ctor(plVar15,0);
    unaff_r11 = (int *)((int)unaff_r10 + -4);
    plVar7 = unaff_r8;
    if ((int)unaff_r6 <= (int)unaff_r11) {
      *(longlong **)(unaff_r8 + 7) = plVar15;
      if (plVar15 != (longlong *)0x0) {
        plStack_130 = (longlong *)0x0;
        iVar6 = UIImage::AddObject(plVar15,plStack_10c,6,1);
        plVar13 = *(longlong **)((int)unaff_r8 + 0x34);
        if (plVar13 != (longlong *)0x0) {
          unaff_r6 = *(longlong **)(unaff_r8 + 6);
          plVar15 = *(longlong **)(unaff_r8 + 7);
          if (*(longlong **)((int)plVar13 + 0xc) <= unaff_r6) {
            func_0x00e89b48();
            iVar6 = func_0x00e89944();
          }
          iVar5 = *(int *)((int)plVar13 + (int)((int)unaff_r6 + 4) * 4);
          if (iVar5 != 0) {
            unaff_r11 = (int *)0x0;
            iVar6 = UIImage::get_Rect(&uStack_108,iVar5,0);
            if (plVar15 != (longlong *)0x0) {
              plStack_130 = plStack_fc;
              iStack_12c = 0;
              iVar6 = UIImage::set_Rect(plVar15,uStack_108,uStack_104,uStack_100);
              iVar14 = (int)unaff_r8[1];
              iVar5 = extraout_r2_00;
              if (iVar14 != 0) {
                iVar5 = *(int *)(iVar14 + 0x24);
              }
              unaff_r10 = plStack_fc;
              if (iVar14 != 0 && iVar5 != 0) {
                lVar2 = unaff_r8[7];
                func_0x00e97d5c(&uStack_68,6);
                uVar4 = (*(code *)*puStack_64)(uStack_68,(int)lVar2);
                return uVar4;
              }
            }
          }
        }
      }
      break;
    }
  }
LAB_002182e0:
  func_0x00e899f0(iVar6);
  unaff_r8 = plVar7;
LAB_002182e4:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_002182ec:
  uVar30 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar30 >> 0x20);
  iVar6 = (int)uVar30;
  *extraout_r3 = (int)plVar15;
  piVar16 = extraout_r3 + 1;
  uStack_134 = 0x2182f1;
  plVar7 = unaff_r10;
  plStack_14c = unaff_r8;
  plStack_148 = unaff_r10;
  plStack_144 = plVar13;
  plStack_140 = plVar15;
  plStack_13c = unaff_r6;
  piStack_138 = &iStack_14;
  if (*(int *)(iVar6 + 0x14) != 0) {
    plVar7 = (longlong *)0x0;
    UIScroller::set_Loop(*(int *)(iVar6 + 0x14),0,0);
    if (*(int *)(iVar6 + 0x14) != 0) {
      uStack_150 = 0;
      piStack_154 = piVar16;
      UIScroller::SetScroller(piVar16,*(int *)(iVar6 + 0x14),0,iVar5,extraout_r2_01);
      if (*(int *)(iVar6 + 0x14) != 0) {
        piStack_154 = (int *)iStack_124;
        uStack_150 = 0;
        uVar4 = UIControl::set_Rect(*(int *)(iVar6 + 0x14),plStack_130,iStack_12c,plStack_128);
        return uVar4;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uStack_158 = 0x218359;
  iVar14 = 0x141e654;
  plStack_170 = plVar7;
  piStack_16c = unaff_r11;
  piStack_164 = piVar16;
  ppiStack_15c = &piStack_138;
  if (cRam0141e654 == '\0') {
    iStack_168 = iVar6;
    iStack_160 = iVar5;
    uVar10 = func_0x00e8e7f8(0x182);
    uVar30 = CONCAT44(iStack_160,iStack_168);
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141e654 = '\x01';
  }
  iStack_160 = (int)((ulonglong)uVar30 >> 0x20);
  iStack_168 = (int)uVar30;
  if (*(char *)(uVar9 + 0xc) == '\x02') {
    UpdateTutorial(uVar9);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_18c = iPhoneInputMgr::MockTouches(0,0);
    uVar18 = extraout_r2_01;
    if (iStack_18c == 0) {
LAB_0021846e:
      iVar6 = func_0x00e899f0();
      uStack_1a8 = 0x218473;
      ppppiVar17 = &pppiStack_1ac;
      uStack_1d4 = in_q7._0_8_;
      uStack_1cc = in_q7._8_8_;
      puVar19 = &uStack_220;
      uStack_200 = uVar8;
      uStack_1fc = uVar4;
      uStack_1f8 = uVar21;
      plStack_1f4 = plVar23;
      uStack_1f0 = unaff_d10;
      uStack_1dc = unaff_d12;
      uStack_1c4 = uVar18;
      plStack_1c0 = plVar7;
      piStack_1bc = unaff_r11;
      iStack_1b8 = iVar14;
      uStack_1b4 = uVar9;
      iStack_1b0 = iVar5;
      pppiStack_1ac = &ppiStack_15c;
      if (*(int *)(iVar6 + 0x14) != 0) {
        UIScroller::get_ScrollerPos(*(int *)(iVar6 + 0x14),0);
        if (*(int *)(iVar6 + 0x14) != 0) {
          UIScroller::get_Spacing(*(int *)(iVar6 + 0x14),0);
          uVar9 = iVar6 + 0x20;
          uVar8 = UnityEngine.Rect::get_x(uVar9,0);
          uVar30 = CONCAT44(uVar8,uVar8);
          auVar25._8_8_ = in_q7._8_8_;
          auVar25._0_8_ = 0x3f0000003f000000;
          uVar8 = UnityEngine.Rect::get_width(uVar9,0);
          uVar24 = FloatVectorMult(CONCAT44(uVar8,uVar8),auVar25._0_8_,2,0x20);
          uVar8 = UnityEngine.Rect::get_y(uVar9,0);
          uVar4 = UnityEngine.Rect::get_height(uVar9,0);
          iVar5 = *(int *)(iVar6 + 0x10);
          uVar27 = FloatVectorMult(CONCAT44(uVar4,uVar4),auVar25._0_8_,2,0x20);
          if (iVar5 != 0) {
            uVar18 = *(uint *)(iVar5 + 0xc);
            if ((int)uVar18 < 1) {
              return uVar4;
            }
            uVar30 = FloatVectorAdd(uVar30,uVar24,2);
            uVar24 = FloatVectorAdd(CONCAT44(uVar8,uVar8),uVar27,2);
            plVar7 = (longlong *)&uStack_210;
            uVar9 = 0;
            uVar8 = 0;
            uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) <= uVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar6 + 0x14) == 0) break;
              iVar5 = *(int *)(iVar5 + uVar9 * 4 + 0x10);
              uVar12 = UIScroller::get_Spacing(*(int *)(iVar6 + 0x14),0);
              if (*(int *)(iVar6 + 0x14) == 0) break;
              uVar22 = CONCAT44(uVar12,uVar12);
              uVar12 = UIScroller::get_ScrollerPos(*(int *)(iVar6 + 0x14),0);
              uVar28 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
              uVar20 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar6 + 0x18)),0,0,0,0x20);
              uVar27 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar6 + 0x1c)),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar28,uVar22,2,0x20);
              uStack_21c = 0;
              uVar29 = FloatVectorMult(uVar20,0x3f0000003f000000,2,0x20);
              uStack_220 = (undefined4)uVar27;
              uVar22 = FloatVectorAdd(uVar30,uVar22,2);
              uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar12,uVar12),2,0x20);
              uVar28 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
              uVar27 = FloatVectorSub(uVar22,uVar29,2,0x20);
              uVar22 = FloatVectorSub(uVar24,uVar28,2,0x20);
              uStack_210 = uVar8;
              uStack_20c = uVar21;
              uStack_208 = uVar10;
              uStack_204 = uVar26;
              UnityEngine.Rect::_ctor(uStack_220,plVar7,(int)uVar27,(int)uVar22,(int)uVar20);
              if (iVar5 == 0) break;
              uStack_220 = uStack_204;
              uStack_21c = 0;
              UIImage::set_Rect(iVar5,uStack_210,uStack_20c,uStack_208);
              uStack_220 = *(undefined4 *)(iVar6 + 0x2c);
              uStack_21c = 0;
              uVar4 = UIControlVisible::SetClip
                                (iVar5,*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24),
                                 *(undefined4 *)(iVar6 + 0x28));
              uVar9 = uVar9 + 1;
              if ((int)uVar18 <= (int)uVar9) {
                return uVar4;
              }
              iVar5 = *(int *)(iVar6 + 0x10);
            }
          }
        }
      }
      uVar8 = 0x218603;
      iVar14 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar19 + -4) = uVar8;
        *(int *****)((int)puVar19 + -8) = ppppiVar17;
        *(uint *)((int)puVar19 + -0xc) = uVar9;
        *(int *)((int)puVar19 + -0x10) = iVar6;
        if (cRam0141e658 == '\0') {
          uVar8 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
          uVar8 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar8;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if (((iVar6 != 0) && (iVar6 = GameApp::GetUserState(iVar6,0), iVar6 != 0)) &&
           (UserState::SetFirstLunchApp(iVar6,0,0), *(int *)(iVar14 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar19 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar19 + -0x14))(*(undefined4 *)((int)puVar19 + -0x18));
          uVar4 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
          return uVar4;
        }
        uVar30 = func_0x00e899f0();
        iVar6 = (int)((ulonglong)uVar30 >> 0x20);
        iVar11 = (int)uVar30;
        *(undefined4 *)((int)puVar19 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar19 + -0x20) = (undefined1 *)((int)puVar19 + -8);
        *(int *)((int)puVar19 + -0x24) = iVar5;
        *(undefined4 *)((int)puVar19 + -0x28) = 0x141e658;
        *(int *)((int)puVar19 + -0x2c) = iVar14;
        *(longlong **)((int)puVar19 + -0x30) = plVar7;
        *(uint *)((int)puVar19 + -0x34) = uVar18;
        uVar4 = (uint)bRam0141e65c;
        if (uVar4 == 0) {
          uVar8 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
          uVar4 = 1;
          bRam0141e65c = 1;
        }
        iVar5 = *(int *)(iVar11 + 0x14);
        if (iVar6 != iVar5) {
          return uVar4;
        }
        if (extraout_r2_02 == 4) break;
        if (extraout_r2_02 == 3) {
          uVar30 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
          uVar4 = (uint)uVar30;
          *(uint *)(iVar11 + 0x30) = uVar4;
          piVar16 = *(int **)(iVar11 + 0x34);
          if (piVar16 != (int *)0x0) {
            iVar6 = *(int *)(iVar11 + 0x38);
            if (*(uint *)((int)piVar16 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = (int *)((int)piVar16 + uVar4 * 4 + 0x10);
            if (*piVar1 != 0) {
              piVar16 = (int *)0x0;
              UIImage::get_Rect((undefined1 *)((int)puVar19 + -0x54),*piVar1,0);
              if (iVar6 != 0) {
                *(undefined4 *)((int)puVar19 + -0x5c) = *(undefined4 *)((int)puVar19 + -0x48);
                *(undefined4 *)((int)puVar19 + -0x58) = 0;
                UIImage::set_Rect(iVar6,*(undefined4 *)((int)puVar19 + -0x54),
                                  *(undefined4 *)((int)puVar19 + -0x50),
                                  *(undefined4 *)((int)puVar19 + -0x4c));
                iVar5 = AudioManager::GetInstance(0,0);
                piVar16 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar5 != 0) {
LAB_00218858:
                  uVar4 = AudioManager::PlaySound
                                    (iVar5,*(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x14),0);
                  return uVar4;
                }
                iVar6 = 0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2_02 == 1) {
          uVar4 = *(uint *)(iVar11 + 0x30);
        }
        if (extraout_r2_02 != 1 || uVar4 != 5) {
          return uVar4;
        }
        if (extraout_r3_00 <= 0.0) {
          return uVar4;
        }
LAB_0021887e:
        uVar18 = *(uint *)((int)puVar19 + -0x34);
        plVar7 = *(longlong **)((int)puVar19 + -0x30);
        iVar6 = *(int *)((int)puVar19 + -0x2c);
        uVar9 = *(uint *)((int)puVar19 + -0x28);
        iVar5 = *(int *)((int)puVar19 + -0x24);
        ppppiVar17 = *(int *****)((int)puVar19 + -0x20);
        uVar8 = *(undefined4 *)((int)puVar19 + -0x1c);
        puVar19 = (undefined4 *)((int)puVar19 + -0x18);
        iVar14 = iVar11;
      }
      if (*(int *)(iVar11 + 0x30) == 5) goto LAB_0021887e;
      iVar6 = (*(int *)(iVar11 + 0x30) + 1) % 6;
      *(int *)(iVar11 + 0x30) = iVar6;
      piVar16 = (int *)0x0;
      if (iVar5 != 0) {
        uVar8 = UIScroller::get_Spacing(iVar5,0);
        uVar30 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar8,uVar8),2,0x20);
        UIScroller::set_ScrollerPos(iVar5,(int)uVar30,0);
        piVar16 = *(int **)(iVar11 + 0x34);
        if (piVar16 != (int *)0x0) {
          uVar4 = *(uint *)(iVar11 + 0x30);
          iVar6 = *(int *)(iVar11 + 0x38);
          if (*(uint *)((int)piVar16 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar1 = (int *)((int)piVar16 + uVar4 * 4 + 0x10);
          if (*piVar1 != 0) {
            piVar16 = (int *)0x0;
            UIImage::get_Rect((undefined1 *)((int)puVar19 + -0x44),*piVar1,0);
            if (iVar6 != 0) {
              *(undefined4 *)((int)puVar19 + -0x5c) = *(undefined4 *)((int)puVar19 + -0x38);
              *(undefined4 *)((int)puVar19 + -0x58) = 0;
              UIImage::set_Rect(iVar6,*(undefined4 *)((int)puVar19 + -0x44),
                                *(undefined4 *)((int)puVar19 + -0x40),
                                *(undefined4 *)((int)puVar19 + -0x3c));
              iVar5 = AudioManager::GetInstance(0,0);
              piVar16 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = 0;
              if (iVar5 != 0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)((int)puVar19 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar19 + -100) = (undefined1 *)((int)puVar19 + -0x20);
      *(int **)((int)puVar19 + -0x68) = piVar16;
      *(int *)((int)puVar19 + -0x6c) = iVar6;
      if (cRam0141e660 == '\0') {
        uVar8 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
        uVar8 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar8;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(iVar5,0);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar8,0);
      *(undefined4 *)(iVar5 + 0x3c) = uVar8;
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      uVar4 = UINumericButton::_ctor(uVar8,0);
      *(undefined4 *)(iVar5 + 0x40) = uVar8;
      return uVar4;
    }
    unaff_r11 = (int *)(iStack_18c + 0x2c);
    for (uVar18 = 0; (int)uVar18 < (int)*(uint *)(iStack_18c + 0xc); uVar18 = uVar18 + 1) {
      if (*(uint *)(iStack_18c + 0xc) <= uVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar9 + 8) == 0) goto LAB_0021846e;
      iStack_178 = unaff_r11[-7];
      iStack_17c = unaff_r11[-6];
      iStack_180 = unaff_r11[-5];
      iStack_184 = unaff_r11[-2];
      iStack_188 = *unaff_r11;
      plVar7 = (longlong *)unaff_r11[-4];
      iVar14 = unaff_r11[-3];
      iVar5 = unaff_r11[-1];
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(uVar9 + 8) + 0x24),0,0);
      if (iVar6 == 1) {
        iVar11 = *(int *)(uVar9 + 8);
        iVar6 = 0;
        if (iVar11 != 0) {
          iVar6 = *(int *)(iVar11 + 0x24);
        }
        if (iVar11 == 0 || iVar6 == 0) goto LAB_0021846e;
        iStack_19c = iStack_184;
        iStack_194 = iStack_188;
        uStack_190 = 0;
        plStack_1a4 = plVar7;
        iStack_1a0 = iVar14;
        iStack_198 = iVar5;
        UIManager::HandleInput(iVar6,iStack_178,iStack_17c,iStack_180);
      }
      unaff_r11 = unaff_r11 + 8;
    }
  }
  else if (*(char *)(uVar9 + 0xc) == '\0') {
    Create(uVar9);
    *(undefined1 *)(uVar9 + 0xc) = 2;
  }
  return 0;
}



// void TutorialUI__Create (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x213d4c

uint TutorialUI::Create(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  int *extraout_r3;
  float extraout_r3_00;
  longlong *plVar11;
  int iVar12;
  longlong *plVar13;
  int *piVar14;
  longlong *unaff_r6;
  undefined1 ****ppppuVar15;
  longlong *unaff_r8;
  uint uVar16;
  longlong *unaff_r10;
  longlong *plVar17;
  int *unaff_r11;
  undefined4 *puVar18;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar19;
  undefined4 extraout_s5;
  undefined4 uVar20;
  longlong *plVar22;
  undefined8 uVar21;
  undefined8 unaff_d10;
  undefined8 uVar23;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 in_q7 [16];
  undefined1 auVar24 [16];
  undefined4 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  longlong *plStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  uint uStack_1b4;
  longlong *plStack_1b0;
  int *piStack_1ac;
  int iStack_1a8;
  uint uStack_1a4;
  int iStack_1a0;
  undefined1 ***pppuStack_19c;
  undefined4 uStack_198;
  longlong *plStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  int iStack_178;
  int iStack_174;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  longlong *plStack_160;
  int *piStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 **ppuStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  longlong *plStack_13c;
  longlong *plStack_138;
  longlong *plStack_134;
  longlong *plStack_130;
  longlong *plStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  longlong *plStack_120;
  int iStack_11c;
  longlong *plStack_118;
  int iStack_114;
  int *piStack_108;
  longlong *plStack_104;
  undefined4 *puStack_100;
  longlong *plStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  longlong *plStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  longlong *plStack_dc;
  longlong lStack_d8;
  undefined8 uStack_d0;
  longlong lStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  longlong *plStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  plVar11 = (longlong *)0x141e650;
  if (cRam0141e650 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    cRam0141e650 = '\x01';
  }
  uVar3 = 0;
  uVar6 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar22 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar6 << 0x20;
  uStack_60 = CONCAT44(plVar22,uVar20);
  lStack_78 = (ulonglong)uVar6 << 0x20;
  uStack_70 = CONCAT44(plVar22,uVar20);
  lStack_88 = (ulonglong)uVar6 << 0x20;
  uStack_80 = CONCAT44(plVar22,uVar20);
  iVar5 = (int)param_1[1];
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x24);
  }
  plVar13 = param_1;
  if (iVar5 == 0 || iVar4 == 0) goto LAB_002182ec;
  UIManager::RemoveAll(iVar4,0);
  iVar5 = (int)param_1[1];
  iVar4 = 0;
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x28);
  }
  if (iVar5 == 0 || iVar4 == 0) goto LAB_002182ec;
  UIManager::RemoveAll(iVar4,0);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    plVar11 = *(longlong **)(iVar4 + 0x1c);
  }
  if (iVar4 == 0 || plVar11 == (longlong *)0x0) goto LAB_002182ec;
  if (*(uint *)((int)plVar11 + 0xc) < 0x1a) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r8 = param_1;
  if (*(int *)((int)param_1 + 0x3c) == 0) goto LAB_002182ec;
  plStack_fc = *(longlong **)((int)plVar11 + 0x74);
  FadeAnimationScript::FadeOutBlack(*(int *)((int)param_1 + 0x3c),0);
  piStack_108 = (int *)PTR_DAT_0127ef94;
  plVar13 = *(longlong **)PTR_DAT_0127ef94;
  func_0x00e87108(plVar13);
  unaff_r6 = (longlong *)func_0x00e860a0(plVar13,6);
  *(longlong **)(param_1 + 2) = unaff_r6;
  iVar4 = extraout_s0;
  if (unaff_r6 != (longlong *)0x0) {
    unaff_r11 = (int *)0x4;
    puStack_100 = (undefined4 *)PTR_DAT_0127d3a0;
    do {
      unaff_r10 = (longlong *)(unaff_r11 + -1);
      if (*(int *)((int)unaff_r6 + 0xc) <= (int)unaff_r10) {
        if (*(int *)((int)unaff_r6 + 0xc) == 0) {
          func_0x00e89b48();
          iVar4 = func_0x00e89944();
        }
        if ((int)unaff_r6[2] != 0) {
          plVar13 = &lStack_a8;
          UIImage::get_Rect(plVar13,(int)unaff_r6[2],0);
          lStack_78 = lStack_a8;
          uStack_70 = uStack_a0;
          uVar8 = UnityEngine.Rect::get_width(&lStack_78,0);
          uVar29 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
          iVar4 = (int)uVar29;
          *(int *)(param_1 + 3) = iVar4;
          plVar11 = *(longlong **)(param_1 + 2);
          if (plVar11 != (longlong *)0x0) {
            if (*(int *)((int)plVar11 + 0xc) == 0) {
              func_0x00e89b48();
              iVar4 = func_0x00e89944();
            }
            if ((int)plVar11[2] != 0) {
              plVar13 = &lStack_b8;
              UIImage::get_Rect(plVar13,(int)plVar11[2],0);
              lStack_88 = lStack_b8;
              uStack_80 = uStack_b0;
              uVar8 = UnityEngine.Rect::get_height(&lStack_88,0);
              uVar29 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
              iVar4 = (int)uVar29;
              *(int *)((int)param_1 + 0x1c) = iVar4;
              plVar11 = *(longlong **)(param_1 + 2);
              if (plVar11 != (longlong *)0x0) {
                if (*(int *)((int)plVar11 + 0xc) == 0) {
                  func_0x00e89b48();
                  iVar4 = func_0x00e89944();
                }
                if ((int)plVar11[2] != 0) {
                  UIImage::get_Rect(&lStack_c8,(int)plVar11[2],0);
                  param_1[4] = lStack_c8;
                  param_1[5] = lStack_c0;
                  iVar4 = (int)param_1[3];
                  plStack_120 = *(longlong **)(param_1 + 4);
                  iStack_11c = *(int *)((int)param_1 + 0x24);
                  uVar29 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                  plVar13 = *(longlong **)(param_1 + 5);
                  iStack_114 = *(int *)((int)param_1 + 0x2c);
                  uVar23 = FixedToFP(CONCAT44(iVar4 * 5,iVar4 * 5),0,0,0,0x20);
                  plStack_118 = plVar13;
                  iVar4 = SetScroller(param_1,0,(int)uVar23,(int)uVar29);
                  plVar11 = plStack_fc;
                  iVar12 = (int)param_1[1];
                  iVar5 = extraout_r2;
                  if (iVar12 != 0) {
                    iVar5 = *(int *)(iVar12 + 0x24);
                  }
                  unaff_r6 = param_1;
                  if (iVar12 != 0 && iVar5 != 0) {
                    iVar4 = *(int *)((int)param_1 + 0x14);
                    func_0x00e97d5c(&uStack_58,6);
                    (*(code *)*puStack_54)(uStack_58,iVar4);
                    plVar13 = (longlong *)*piStack_108;
                    func_0x00e87108(plVar13);
                    iVar4 = func_0x00e860a0(plVar13,6);
                    *(int *)((int)param_1 + 0x34) = iVar4;
                    iVar4 = extraout_s0_01;
                    if (plVar11 != (longlong *)0x0) {
                      plStack_120 = (longlong *)0x0;
                      iStack_11c = 0;
                      UnitUI::GetModulePositionRect(&lStack_d8,plVar11,0,6);
                      lStack_68 = lStack_d8;
                      uStack_60 = uStack_d0;
                      plVar13 = (longlong *)UnityEngine.Rect::get_x(&lStack_68,0);
                      uVar8 = UnityEngine.Rect::get_width(&lStack_68,0);
                      plVar11 = *(longlong **)((int)param_1 + 0x34);
                      plStack_104 = param_1;
                      iVar4 = extraout_s0_02;
                      if (plVar11 != (longlong *)0x0) {
                        unaff_r10 = (longlong *)0x4;
                        uVar29 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uRam002182f4);
                        uVar23 = FloatVectorMult(CONCAT44(uVar8,uVar8),0x3f0000003f000000,2,0x20);
                        unaff_d12 = 0xbf000000bf000000;
                        uVar23 = FloatVectorAdd(CONCAT44(plVar13,plVar13),uVar23,2);
                        unaff_d10 = FloatVectorAdd(uVar23,CONCAT44(extraout_s1,uRam002182f0),2);
                        goto LAB_0021810e;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        break;
      }
      plVar13 = (longlong *)func_0x00e919f4(*puStack_100);
      iVar4 = UIImage::_ctor(plVar13,0);
      if (*(longlong **)((int)unaff_r6 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar4 = func_0x00e89944();
      }
      if ((plVar13 != (longlong *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)((int)*unaff_r6 + 0x18),(int)*plVar13),
         iVar4 = extraout_s0_00, iVar5 == 0)) goto LAB_002182e4;
      *(longlong **)((int)unaff_r6 + (int)unaff_r11 * 4) = plVar13;
      plVar11 = *(longlong **)(param_1 + 2);
      if (plVar11 == (longlong *)0x0) break;
      if (*(longlong **)((int)plVar11 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar4 = func_0x00e89944();
      }
      iVar5 = *(int *)((int)plVar11 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      iVar4 = UIImage::AddObject(iVar5,plStack_fc,unaff_r10,0);
      plVar11 = *(longlong **)(param_1 + 2);
      if (plVar11 == (longlong *)0x0) break;
      plVar13 = plVar11;
      if (*(longlong **)((int)plVar11 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar4 = func_0x00e89944();
        plVar13 = *(longlong **)(param_1 + 2);
        if (plVar13 == (longlong *)0x0) break;
      }
      if (*(longlong **)((int)plVar13 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar4 = func_0x00e89944();
      }
      iVar5 = *(int *)((int)plVar13 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      iVar4 = UIImage::GetObjectRect(&uStack_98,iVar5,0);
      plVar17 = plStack_8c;
      iVar5 = *(int *)((int)plVar11 + (int)unaff_r11 * 4);
      if (iVar5 == 0) break;
      plStack_120 = plStack_8c;
      iStack_11c = 0;
      iVar4 = UIImage::set_Rect(iVar5,uStack_98,uStack_94,uStack_90);
      iVar5 = (int)param_1[1];
      plVar11 = plVar17;
      if (iVar5 != 0) {
        plVar11 = *(longlong **)(param_1 + 2);
      }
      unaff_r6 = (longlong *)0x0;
      if (iVar5 == 0 || plVar11 == (longlong *)0x0) break;
      plVar13 = *(longlong **)(iVar5 + 0x24);
      if (*(longlong **)((int)plVar11 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        iVar4 = func_0x00e89944();
      }
      if (plVar13 == (longlong *)0x0) break;
      iVar4 = *(int *)((int)plVar11 + (int)unaff_r11 * 4);
      func_0x00e97d5c(&uStack_58,6,plVar13);
      iVar4 = (*(code *)*puStack_54)(uStack_58,iVar4);
      unaff_r6 = *(longlong **)(param_1 + 2);
      unaff_r11 = (int *)((int)unaff_r11 + 1);
    } while (unaff_r6 != (longlong *)0x0);
  }
  goto LAB_002182e0;
  while( true ) {
    if (*(int **)((int)plVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar4 = func_0x00e89944();
    }
    if ((plVar13 != (longlong *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)((int)*plVar11 + 0x18),(int)*plVar13),
       iVar4 = extraout_s0_03, iVar5 == 0)) goto LAB_002182e4;
    *(longlong **)((int)plVar11 + (int)unaff_r10 * 4) = plVar13;
    plVar11 = *(longlong **)((int)unaff_r8 + 0x34);
    if (plVar11 == (longlong *)0x0) break;
    plVar13 = (longlong *)0x0;
    if (*(int **)((int)plVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar4 = func_0x00e89944();
    }
    iVar5 = *(int *)((int)plVar11 + (int)unaff_r10 * 4);
    if (iVar5 == 0) break;
    plStack_120 = (longlong *)0x0;
    iVar4 = UIImage::AddObject(iVar5,plStack_fc,6,0);
    plVar11 = *(longlong **)((int)unaff_r8 + 0x34);
    if (plVar11 == (longlong *)0x0) break;
    if (*(int **)((int)plVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar8 = UnityEngine.Rect::get_width(&lStack_68,0);
    uVar23 = FloatVectorMult(CONCAT44(uVar8,uVar8),0xbf000000bf000000,2,0x20);
    uVar23 = FloatVectorAdd(unaff_d10,uVar23,2);
    plVar13 = (longlong *)UnityEngine.Rect::get_y(&lStack_68,0);
    param_1 = (longlong *)UnityEngine.Rect::get_width(&lStack_68,0);
    plStack_120 = (longlong *)UnityEngine.Rect::get_height(&lStack_68,0);
    unaff_r6 = (longlong *)0x0;
    iStack_11c = 0;
    uStack_e8 = uVar3;
    uStack_e4 = uVar6;
    uStack_e0 = uVar20;
    plStack_dc = plVar22;
    iVar4 = UnityEngine.Rect::_ctor(&uStack_e8,(int)uVar23,plVar13,param_1);
    plVar17 = plStack_dc;
    iVar5 = *(int *)((int)plVar11 + (int)unaff_r10 * 4);
    if (iVar5 == 0) break;
    plStack_120 = plStack_dc;
    iStack_11c = 0;
    iVar4 = UIImage::set_Rect(iVar5,uStack_e8,uStack_e4,uStack_e0);
    unaff_r8 = plStack_104;
    iVar5 = (int)plStack_104[1];
    plVar11 = plVar17;
    if (iVar5 != 0) {
      plVar11 = *(longlong **)((int)plStack_104 + 0x34);
    }
    if (iVar5 == 0 || plVar11 == (longlong *)0x0) break;
    plVar13 = *(longlong **)(iVar5 + 0x24);
    if (*(int **)((int)plVar11 + 0xc) <= unaff_r11) {
      func_0x00e89b48();
      iVar4 = func_0x00e89944();
    }
    param_1 = unaff_r8;
    if (plVar13 == (longlong *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,uVar29,2);
    unaff_r6 = *(longlong **)((int)plVar11 + (int)unaff_r10 * 4);
    func_0x00e97d5c(&uStack_58,6,plVar13);
    iVar4 = (*(code *)*puStack_54)(uStack_58,unaff_r6);
    plVar11 = *(longlong **)((int)unaff_r8 + 0x34);
    unaff_r10 = (longlong *)((int)unaff_r10 + 1);
    if (plVar11 == (longlong *)0x0) break;
LAB_0021810e:
    unaff_r6 = *(longlong **)((int)plVar11 + 0xc);
    plVar13 = (longlong *)func_0x00e919f4(*puStack_100);
    iVar4 = UIImage::_ctor(plVar13,0);
    unaff_r11 = (int *)((int)unaff_r10 + -4);
    param_1 = unaff_r8;
    if ((int)unaff_r6 <= (int)unaff_r11) {
      *(longlong **)(unaff_r8 + 7) = plVar13;
      if (plVar13 != (longlong *)0x0) {
        plStack_120 = (longlong *)0x0;
        iVar4 = UIImage::AddObject(plVar13,plStack_fc,6,1);
        plVar11 = *(longlong **)((int)unaff_r8 + 0x34);
        if (plVar11 != (longlong *)0x0) {
          unaff_r6 = *(longlong **)(unaff_r8 + 6);
          plVar13 = *(longlong **)(unaff_r8 + 7);
          if (*(longlong **)((int)plVar11 + 0xc) <= unaff_r6) {
            func_0x00e89b48();
            iVar4 = func_0x00e89944();
          }
          iVar5 = *(int *)((int)plVar11 + (int)((int)unaff_r6 + 4) * 4);
          if (iVar5 != 0) {
            unaff_r11 = (int *)0x0;
            iVar4 = UIImage::get_Rect(&uStack_f8,iVar5,0);
            if (plVar13 != (longlong *)0x0) {
              plStack_120 = plStack_ec;
              iStack_11c = 0;
              iVar4 = UIImage::set_Rect(plVar13,uStack_f8,uStack_f4,uStack_f0);
              iVar12 = (int)unaff_r8[1];
              iVar5 = extraout_r2_00;
              if (iVar12 != 0) {
                iVar5 = *(int *)(iVar12 + 0x24);
              }
              unaff_r10 = plStack_ec;
              if (iVar12 != 0 && iVar5 != 0) {
                lVar2 = unaff_r8[7];
                func_0x00e97d5c(&uStack_58,6);
                uVar6 = (*(code *)*puStack_54)(uStack_58,(int)lVar2);
                return uVar6;
              }
            }
          }
        }
      }
      break;
    }
  }
LAB_002182e0:
  func_0x00e899f0(iVar4);
  unaff_r8 = param_1;
LAB_002182e4:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_002182ec:
  uVar29 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar29 >> 0x20);
  iVar4 = (int)uVar29;
  *extraout_r3 = (int)plVar13;
  piVar14 = extraout_r3 + 1;
  uStack_124 = 0x2182f1;
  plVar17 = unaff_r10;
  plStack_13c = unaff_r8;
  plStack_138 = unaff_r10;
  plStack_134 = plVar11;
  plStack_130 = plVar13;
  plStack_12c = unaff_r6;
  puStack_128 = auStack_50 + 0x48;
  if (*(int *)(iVar4 + 0x14) != 0) {
    plVar17 = (longlong *)0x0;
    UIScroller::set_Loop(*(int *)(iVar4 + 0x14),0,0);
    if (*(int *)(iVar4 + 0x14) != 0) {
      uStack_140 = 0;
      piStack_144 = piVar14;
      UIScroller::SetScroller(piVar14,*(int *)(iVar4 + 0x14),0,iVar5,extraout_r2_01);
      if (*(int *)(iVar4 + 0x14) != 0) {
        piStack_144 = (int *)iStack_114;
        uStack_140 = 0;
        uVar6 = UIControl::set_Rect(*(int *)(iVar4 + 0x14),plStack_120,iStack_11c,plStack_118);
        return uVar6;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_148 = 0x218359;
  iVar12 = 0x141e654;
  plStack_160 = plVar17;
  piStack_15c = unaff_r11;
  piStack_154 = piVar14;
  ppuStack_14c = &puStack_128;
  if (cRam0141e654 == '\0') {
    iStack_158 = iVar4;
    iStack_150 = iVar5;
    uVar8 = func_0x00e8e7f8(0x182);
    uVar29 = CONCAT44(iStack_150,iStack_158);
    *(undefined4 *)PTR_DAT_0127db40 = uVar8;
    cRam0141e654 = '\x01';
  }
  iStack_150 = (int)((ulonglong)uVar29 >> 0x20);
  iStack_158 = (int)uVar29;
  if (*(char *)(uVar7 + 0xc) == '\x02') {
    UpdateTutorial(uVar7);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_17c = iPhoneInputMgr::MockTouches(0,0);
    uVar16 = extraout_r2_01;
    if (iStack_17c == 0) {
LAB_0021846e:
      iVar4 = func_0x00e899f0();
      uStack_198 = 0x218473;
      ppppuVar15 = &pppuStack_19c;
      uStack_1c4 = in_q7._0_8_;
      uStack_1bc = in_q7._8_8_;
      puVar18 = &uStack_210;
      uStack_1f0 = uVar3;
      uStack_1ec = uVar6;
      uStack_1e8 = uVar20;
      plStack_1e4 = plVar22;
      uStack_1e0 = unaff_d10;
      uStack_1cc = unaff_d12;
      uStack_1b4 = uVar16;
      plStack_1b0 = plVar17;
      piStack_1ac = unaff_r11;
      iStack_1a8 = iVar12;
      uStack_1a4 = uVar7;
      iStack_1a0 = iVar5;
      pppuStack_19c = &ppuStack_14c;
      if (*(int *)(iVar4 + 0x14) != 0) {
        UIScroller::get_ScrollerPos(*(int *)(iVar4 + 0x14),0);
        if (*(int *)(iVar4 + 0x14) != 0) {
          UIScroller::get_Spacing(*(int *)(iVar4 + 0x14),0);
          uVar7 = iVar4 + 0x20;
          uVar3 = UnityEngine.Rect::get_x(uVar7,0);
          uVar29 = CONCAT44(uVar3,uVar3);
          auVar24._8_8_ = in_q7._8_8_;
          auVar24._0_8_ = 0x3f0000003f000000;
          uVar3 = UnityEngine.Rect::get_width(uVar7,0);
          uVar23 = FloatVectorMult(CONCAT44(uVar3,uVar3),auVar24._0_8_,2,0x20);
          uVar3 = UnityEngine.Rect::get_y(uVar7,0);
          uVar6 = UnityEngine.Rect::get_height(uVar7,0);
          iVar5 = *(int *)(iVar4 + 0x10);
          uVar26 = FloatVectorMult(CONCAT44(uVar6,uVar6),auVar24._0_8_,2,0x20);
          if (iVar5 != 0) {
            uVar16 = *(uint *)(iVar5 + 0xc);
            if ((int)uVar16 < 1) {
              return uVar6;
            }
            uVar29 = FloatVectorAdd(uVar29,uVar23,2);
            uVar23 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar26,2);
            plVar17 = (longlong *)&uStack_200;
            uVar7 = 0;
            uVar3 = 0;
            uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (iVar5 != 0) {
              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 0x14) == 0) break;
              iVar5 = *(int *)(iVar5 + uVar7 * 4 + 0x10);
              uVar10 = UIScroller::get_Spacing(*(int *)(iVar4 + 0x14),0);
              if (*(int *)(iVar4 + 0x14) == 0) break;
              uVar21 = CONCAT44(uVar10,uVar10);
              uVar10 = UIScroller::get_ScrollerPos(*(int *)(iVar4 + 0x14),0);
              uVar27 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
              uVar19 = FixedToFP(CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x18)),0,0,0,0x20);
              uVar26 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar4 + 0x1c)),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar27,uVar21,2,0x20);
              uStack_20c = 0;
              uVar28 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
              uStack_210 = (undefined4)uVar26;
              uVar21 = FloatVectorAdd(uVar29,uVar21,2);
              uVar21 = FloatVectorSub(uVar21,CONCAT44(uVar10,uVar10),2,0x20);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              uVar26 = FloatVectorSub(uVar21,uVar28,2,0x20);
              uVar21 = FloatVectorSub(uVar23,uVar27,2,0x20);
              uStack_200 = uVar3;
              uStack_1fc = uVar20;
              uStack_1f8 = uVar8;
              uStack_1f4 = uVar25;
              UnityEngine.Rect::_ctor(uStack_210,plVar17,(int)uVar26,(int)uVar21,(int)uVar19);
              if (iVar5 == 0) break;
              uStack_210 = uStack_1f4;
              uStack_20c = 0;
              UIImage::set_Rect(iVar5,uStack_200,uStack_1fc,uStack_1f8);
              uStack_210 = *(undefined4 *)(iVar4 + 0x2c);
              uStack_20c = 0;
              uVar6 = UIControlVisible::SetClip
                                (iVar5,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),
                                 *(undefined4 *)(iVar4 + 0x28));
              uVar7 = uVar7 + 1;
              if ((int)uVar16 <= (int)uVar7) {
                return uVar6;
              }
              iVar5 = *(int *)(iVar4 + 0x10);
            }
          }
        }
      }
      uVar3 = 0x218603;
      iVar12 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar18 + -4) = uVar3;
        *(undefined1 *****)((int)puVar18 + -8) = ppppuVar15;
        *(uint *)((int)puVar18 + -0xc) = uVar7;
        *(int *)((int)puVar18 + -0x10) = iVar4;
        if (cRam0141e658 == '\0') {
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar3;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
           (UserState::SetFirstLunchApp(iVar4,0,0), *(int *)(iVar12 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar18 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar18 + -0x14))(*(undefined4 *)((int)puVar18 + -0x18));
          uVar6 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
          return uVar6;
        }
        uVar29 = func_0x00e899f0();
        iVar4 = (int)((ulonglong)uVar29 >> 0x20);
        iVar9 = (int)uVar29;
        *(undefined4 *)((int)puVar18 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar18 + -0x20) = (undefined1 *)((int)puVar18 + -8);
        *(int *)((int)puVar18 + -0x24) = iVar5;
        *(undefined4 *)((int)puVar18 + -0x28) = 0x141e658;
        *(int *)((int)puVar18 + -0x2c) = iVar12;
        *(longlong **)((int)puVar18 + -0x30) = plVar17;
        *(uint *)((int)puVar18 + -0x34) = uVar16;
        uVar6 = (uint)bRam0141e65c;
        if (uVar6 == 0) {
          uVar3 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
          uVar6 = 1;
          bRam0141e65c = 1;
        }
        iVar5 = *(int *)(iVar9 + 0x14);
        if (iVar4 != iVar5) {
          return uVar6;
        }
        if (extraout_r2_02 == 4) break;
        if (extraout_r2_02 == 3) {
          uVar29 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
          uVar6 = (uint)uVar29;
          *(uint *)(iVar9 + 0x30) = uVar6;
          piVar14 = *(int **)(iVar9 + 0x34);
          if (piVar14 != (int *)0x0) {
            iVar4 = *(int *)(iVar9 + 0x38);
            if (*(uint *)((int)piVar14 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = (int *)((int)piVar14 + uVar6 * 4 + 0x10);
            if (*piVar1 != 0) {
              piVar14 = (int *)0x0;
              UIImage::get_Rect((undefined1 *)((int)puVar18 + -0x54),*piVar1,0);
              if (iVar4 != 0) {
                *(undefined4 *)((int)puVar18 + -0x5c) = *(undefined4 *)((int)puVar18 + -0x48);
                *(undefined4 *)((int)puVar18 + -0x58) = 0;
                UIImage::set_Rect(iVar4,*(undefined4 *)((int)puVar18 + -0x54),
                                  *(undefined4 *)((int)puVar18 + -0x50),
                                  *(undefined4 *)((int)puVar18 + -0x4c));
                iVar5 = AudioManager::GetInstance(0,0);
                piVar14 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar5 != 0) {
LAB_00218858:
                  uVar6 = AudioManager::PlaySound
                                    (iVar5,*(undefined4 *)(*(int *)(*piVar14 + 0x50) + 0x14),0);
                  return uVar6;
                }
                iVar4 = 0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2_02 == 1) {
          uVar6 = *(uint *)(iVar9 + 0x30);
        }
        if (extraout_r2_02 != 1 || uVar6 != 5) {
          return uVar6;
        }
        if (extraout_r3_00 <= 0.0) {
          return uVar6;
        }
LAB_0021887e:
        uVar16 = *(uint *)((int)puVar18 + -0x34);
        plVar17 = *(longlong **)((int)puVar18 + -0x30);
        iVar4 = *(int *)((int)puVar18 + -0x2c);
        uVar7 = *(uint *)((int)puVar18 + -0x28);
        iVar5 = *(int *)((int)puVar18 + -0x24);
        ppppuVar15 = *(undefined1 *****)((int)puVar18 + -0x20);
        uVar3 = *(undefined4 *)((int)puVar18 + -0x1c);
        puVar18 = (undefined4 *)((int)puVar18 + -0x18);
        iVar12 = iVar9;
      }
      if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
      iVar4 = (*(int *)(iVar9 + 0x30) + 1) % 6;
      *(int *)(iVar9 + 0x30) = iVar4;
      piVar14 = (int *)0x0;
      if (iVar5 != 0) {
        uVar3 = UIScroller::get_Spacing(iVar5,0);
        uVar29 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar3,uVar3),2,0x20);
        UIScroller::set_ScrollerPos(iVar5,(int)uVar29,0);
        piVar14 = *(int **)(iVar9 + 0x34);
        if (piVar14 != (int *)0x0) {
          uVar6 = *(uint *)(iVar9 + 0x30);
          iVar4 = *(int *)(iVar9 + 0x38);
          if (*(uint *)((int)piVar14 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar1 = (int *)((int)piVar14 + uVar6 * 4 + 0x10);
          if (*piVar1 != 0) {
            piVar14 = (int *)0x0;
            UIImage::get_Rect((undefined1 *)((int)puVar18 + -0x44),*piVar1,0);
            if (iVar4 != 0) {
              *(undefined4 *)((int)puVar18 + -0x5c) = *(undefined4 *)((int)puVar18 + -0x38);
              *(undefined4 *)((int)puVar18 + -0x58) = 0;
              UIImage::set_Rect(iVar4,*(undefined4 *)((int)puVar18 + -0x44),
                                *(undefined4 *)((int)puVar18 + -0x40),
                                *(undefined4 *)((int)puVar18 + -0x3c));
              iVar5 = AudioManager::GetInstance(0,0);
              piVar14 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = 0;
              if (iVar5 != 0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)((int)puVar18 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar18 + -100) = (undefined1 *)((int)puVar18 + -0x20);
      *(int **)((int)puVar18 + -0x68) = piVar14;
      *(int *)((int)puVar18 + -0x6c) = iVar4;
      if (cRam0141e660 == '\0') {
        uVar3 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(iVar5,0);
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar3,0);
      *(undefined4 *)(iVar5 + 0x3c) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      uVar6 = UINumericButton::_ctor(uVar3,0);
      *(undefined4 *)(iVar5 + 0x40) = uVar3;
      return uVar6;
    }
    unaff_r11 = (int *)(iStack_17c + 0x2c);
    for (uVar16 = 0; (int)uVar16 < (int)*(uint *)(iStack_17c + 0xc); uVar16 = uVar16 + 1) {
      if (*(uint *)(iStack_17c + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar7 + 8) == 0) goto LAB_0021846e;
      iStack_168 = unaff_r11[-7];
      iStack_16c = unaff_r11[-6];
      iStack_170 = unaff_r11[-5];
      iStack_174 = unaff_r11[-2];
      iStack_178 = *unaff_r11;
      plVar17 = (longlong *)unaff_r11[-4];
      iVar12 = unaff_r11[-3];
      iVar5 = unaff_r11[-1];
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(uVar7 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar9 = *(int *)(uVar7 + 8);
        iVar4 = 0;
        if (iVar9 != 0) {
          iVar4 = *(int *)(iVar9 + 0x24);
        }
        if (iVar9 == 0 || iVar4 == 0) goto LAB_0021846e;
        iStack_18c = iStack_174;
        iStack_184 = iStack_178;
        uStack_180 = 0;
        plStack_194 = plVar17;
        iStack_190 = iVar12;
        iStack_188 = iVar5;
        UIManager::HandleInput(iVar4,iStack_168,iStack_16c,iStack_170);
      }
      unaff_r11 = unaff_r11 + 8;
    }
  }
  else if (*(char *)(uVar7 + 0xc) == '\0') {
    Create(uVar7);
    *(undefined1 *)(uVar7 + 0xc) = 2;
  }
  return 0;
}



// void TutorialUI__SetScroller (TutorialUI_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x2142f8

uint TutorialUI::SetScroller
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_r2;
  float extraout_r3;
  int *piVar11;
  int ***pppiVar12;
  undefined4 *unaff_r10;
  undefined4 *puVar13;
  undefined4 extraout_s1;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 extraout_s5;
  undefined8 uVar16;
  undefined4 uVar18;
  undefined1 in_q7 [16];
  undefined1 auVar17 [16];
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int **ppiStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 *puStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    unaff_r10 = (undefined4 *)0x0;
    UIScroller::set_Loop(*(int *)(param_1 + 0x14),0,0);
    if (*(int *)(param_1 + 0x14) != 0) {
      iStack_20 = 0;
      uStack_24 = param_4;
      UIScroller::SetScroller(param_4,*(int *)(param_1 + 0x14),0,param_2,param_3);
      if (*(int *)(param_1 + 0x14) != 0) {
        uStack_24 = param_8;
        iStack_20 = 0;
        uVar2 = UIControl::set_Rect(*(int *)(param_1 + 0x14),param_5,param_6,param_7);
        return uVar2;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uStack_28 = 0x218359;
  uStack_44 = param_3;
  puStack_40 = unaff_r10;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e654 == '\0') {
    uVar3 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar3;
    cRam0141e654 = '\x01';
  }
  if (*(char *)(uVar2 + 0xc) == '\x02') {
    UpdateTutorial(uVar2);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_5c = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_5c == 0) {
LAB_0021846e:
      iVar4 = func_0x00e899f0();
      uStack_78 = 0x218473;
      pppiVar12 = &ppiStack_7c;
      puVar13 = &uStack_f0;
      ppiStack_7c = &piStack_2c;
      if (*(int *)(iVar4 + 0x14) != 0) {
        UIScroller::get_ScrollerPos(*(int *)(iVar4 + 0x14),0);
        if (*(int *)(iVar4 + 0x14) != 0) {
          UIScroller::get_Spacing(*(int *)(iVar4 + 0x14),0);
          uVar2 = iVar4 + 0x20;
          uVar3 = UnityEngine.Rect::get_x(uVar2,0);
          auVar17._8_8_ = in_q7._8_8_;
          auVar17._0_8_ = 0x3f0000003f000000;
          uVar6 = UnityEngine.Rect::get_width(uVar2,0);
          uVar16 = FloatVectorMult(CONCAT44(uVar6,uVar6),auVar17._0_8_,2,0x20);
          uVar6 = UnityEngine.Rect::get_y(uVar2,0);
          uVar7 = UnityEngine.Rect::get_height(uVar2,0);
          param_2 = *(int *)(iVar4 + 0x10);
          uVar20 = FloatVectorMult(CONCAT44(uVar7,uVar7),auVar17._0_8_,2,0x20);
          if (param_2 != 0) {
            param_3 = *(uint *)(param_2 + 0xc);
            if ((int)param_3 < 1) {
              return uVar7;
            }
            uVar16 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar16,2);
            uVar20 = FloatVectorAdd(CONCAT44(uVar6,uVar6),uVar20,2);
            unaff_r10 = &uStack_e0;
            uVar2 = 0;
            uVar3 = 0;
            uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (param_2 != 0) {
              if (*(uint *)(param_2 + 0xc) <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 0x14) == 0) break;
              param_2 = *(int *)(param_2 + uVar2 * 4 + 0x10);
              uVar8 = UIScroller::get_Spacing(*(int *)(iVar4 + 0x14),0);
              if (*(int *)(iVar4 + 0x14) == 0) break;
              uVar9 = UIScroller::get_ScrollerPos(*(int *)(iVar4 + 0x14),0);
              uVar21 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
              uVar15 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x18)),0,0,0,0x20);
              uVar14 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar4 + 0x1c)),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar21,CONCAT44(uVar8,uVar8),2,0x20);
              uStack_ec = 0;
              uVar23 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
              uStack_f0 = (undefined4)uVar14;
              uVar21 = FloatVectorAdd(uVar16,uVar21,2);
              uVar21 = FloatVectorSub(uVar21,CONCAT44(uVar9,uVar9),2,0x20);
              uVar22 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(uVar21,uVar23,2,0x20);
              uVar21 = FloatVectorSub(uVar20,uVar22,2,0x20);
              uStack_e0 = uVar3;
              uStack_dc = uVar6;
              uStack_d8 = uVar18;
              uStack_d4 = uVar19;
              UnityEngine.Rect::_ctor(uStack_f0,unaff_r10,(int)uVar14,(int)uVar21,(int)uVar15);
              if (param_2 == 0) break;
              uStack_f0 = uStack_d4;
              uStack_ec = 0;
              UIImage::set_Rect(param_2,uStack_e0,uStack_dc,uStack_d8);
              uStack_f0 = *(undefined4 *)(iVar4 + 0x2c);
              uStack_ec = 0;
              uVar7 = UIControlVisible::SetClip
                                (param_2,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24)
                                 ,*(undefined4 *)(iVar4 + 0x28));
              uVar2 = uVar2 + 1;
              if ((int)param_3 <= (int)uVar2) {
                return uVar7;
              }
              param_2 = *(int *)(iVar4 + 0x10);
            }
          }
        }
      }
      uVar3 = 0x218603;
      iVar5 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar13 + -4) = uVar3;
        *(int ****)((int)puVar13 + -8) = pppiVar12;
        *(uint *)((int)puVar13 + -0xc) = uVar2;
        *(int *)((int)puVar13 + -0x10) = iVar4;
        if (cRam0141e658 == '\0') {
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar3;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if (((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) &&
           (UserState::SetFirstLunchApp(iVar4,0,0), *(int *)(iVar5 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar13 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar13 + -0x14))(*(undefined4 *)((int)puVar13 + -0x18));
          uVar2 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
          return uVar2;
        }
        uVar16 = func_0x00e899f0();
        iVar4 = (int)((ulonglong)uVar16 >> 0x20);
        iVar10 = (int)uVar16;
        *(undefined4 *)((int)puVar13 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar13 + -0x20) = (undefined1 *)((int)puVar13 + -8);
        *(int *)((int)puVar13 + -0x24) = param_2;
        *(undefined4 *)((int)puVar13 + -0x28) = 0x141e658;
        *(int *)((int)puVar13 + -0x2c) = iVar5;
        *(undefined4 **)((int)puVar13 + -0x30) = unaff_r10;
        *(uint *)((int)puVar13 + -0x34) = param_3;
        uVar2 = (uint)bRam0141e65c;
        if (uVar2 == 0) {
          uVar3 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
          uVar2 = 1;
          bRam0141e65c = 1;
        }
        iVar5 = *(int *)(iVar10 + 0x14);
        if (iVar4 != iVar5) {
          return uVar2;
        }
        if (extraout_r2 == 4) break;
        if (extraout_r2 == 3) {
          uVar16 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          uVar2 = (uint)uVar16;
          *(uint *)(iVar10 + 0x30) = uVar2;
          piVar11 = *(int **)(iVar10 + 0x34);
          if (piVar11 != (int *)0x0) {
            iVar4 = *(int *)(iVar10 + 0x38);
            if (*(uint *)((int)piVar11 + 0xc) <= uVar2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = (int *)((int)piVar11 + uVar2 * 4 + 0x10);
            if (*piVar1 != 0) {
              piVar11 = (int *)0x0;
              UIImage::get_Rect((undefined1 *)((int)puVar13 + -0x54),*piVar1,0);
              if (iVar4 != 0) {
                *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x48);
                *(undefined4 *)((int)puVar13 + -0x58) = 0;
                UIImage::set_Rect(iVar4,*(undefined4 *)((int)puVar13 + -0x54),
                                  *(undefined4 *)((int)puVar13 + -0x50),
                                  *(undefined4 *)((int)puVar13 + -0x4c));
                iVar5 = AudioManager::GetInstance(0,0);
                piVar11 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar5 != 0) {
LAB_00218858:
                  uVar2 = AudioManager::PlaySound
                                    (iVar5,*(undefined4 *)(*(int *)(*piVar11 + 0x50) + 0x14),0);
                  return uVar2;
                }
                iVar4 = 0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2 == 1) {
          uVar2 = *(uint *)(iVar10 + 0x30);
        }
        if (extraout_r2 != 1 || uVar2 != 5) {
          return uVar2;
        }
        if (extraout_r3 <= 0.0) {
          return uVar2;
        }
LAB_0021887e:
        param_3 = *(uint *)((int)puVar13 + -0x34);
        unaff_r10 = *(undefined4 **)((int)puVar13 + -0x30);
        iVar4 = *(int *)((int)puVar13 + -0x2c);
        uVar2 = *(uint *)((int)puVar13 + -0x28);
        param_2 = *(int *)((int)puVar13 + -0x24);
        pppiVar12 = *(int ****)((int)puVar13 + -0x20);
        uVar3 = *(undefined4 *)((int)puVar13 + -0x1c);
        puVar13 = (undefined4 *)((int)puVar13 + -0x18);
        iVar5 = iVar10;
      }
      if (*(int *)(iVar10 + 0x30) == 5) goto LAB_0021887e;
      iVar4 = (*(int *)(iVar10 + 0x30) + 1) % 6;
      *(int *)(iVar10 + 0x30) = iVar4;
      piVar11 = (int *)0x0;
      if (iVar5 != 0) {
        uVar3 = UIScroller::get_Spacing(iVar5,0);
        uVar16 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar3,uVar3),2,0x20);
        UIScroller::set_ScrollerPos(iVar5,(int)uVar16,0);
        piVar11 = *(int **)(iVar10 + 0x34);
        if (piVar11 != (int *)0x0) {
          uVar2 = *(uint *)(iVar10 + 0x30);
          iVar4 = *(int *)(iVar10 + 0x38);
          if (*(uint *)((int)piVar11 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar1 = (int *)((int)piVar11 + uVar2 * 4 + 0x10);
          if (*piVar1 != 0) {
            piVar11 = (int *)0x0;
            UIImage::get_Rect((undefined1 *)((int)puVar13 + -0x44),*piVar1,0);
            if (iVar4 != 0) {
              *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x38);
              *(undefined4 *)((int)puVar13 + -0x58) = 0;
              UIImage::set_Rect(iVar4,*(undefined4 *)((int)puVar13 + -0x44),
                                *(undefined4 *)((int)puVar13 + -0x40),
                                *(undefined4 *)((int)puVar13 + -0x3c));
              iVar5 = AudioManager::GetInstance(0,0);
              piVar11 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = 0;
              if (iVar5 != 0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      iVar5 = func_0x00e899f0();
      *(undefined4 *)((int)puVar13 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar13 + -100) = (undefined1 *)((int)puVar13 + -0x20);
      *(int **)((int)puVar13 + -0x68) = piVar11;
      *(int *)((int)puVar13 + -0x6c) = iVar4;
      if (cRam0141e660 == '\0') {
        uVar3 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(iVar5,0);
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar3,0);
      *(undefined4 *)(iVar5 + 0x3c) = uVar3;
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      uVar2 = UINumericButton::_ctor(uVar3,0);
      *(undefined4 *)(iVar5 + 0x40) = uVar3;
      return uVar2;
    }
    puVar13 = (undefined4 *)(iStack_5c + 0x2c);
    for (param_3 = 0; (int)param_3 < (int)*(uint *)(iStack_5c + 0xc); param_3 = param_3 + 1) {
      if (*(uint *)(iStack_5c + 0xc) <= param_3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(uVar2 + 8) == 0) goto LAB_0021846e;
      uStack_48 = puVar13[-7];
      uStack_4c = puVar13[-6];
      uStack_50 = puVar13[-5];
      uStack_54 = puVar13[-2];
      uStack_58 = *puVar13;
      unaff_r10 = (undefined4 *)puVar13[-4];
      uVar3 = puVar13[-3];
      param_2 = puVar13[-1];
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(uVar2 + 8) + 0x24),0,0);
      if (iVar4 == 1) {
        iVar5 = *(int *)(uVar2 + 8);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x24);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_0021846e;
        uStack_6c = uStack_54;
        uStack_64 = uStack_58;
        uStack_60 = 0;
        puStack_74 = unaff_r10;
        uStack_70 = uVar3;
        iStack_68 = param_2;
        UIManager::HandleInput(iVar4,uStack_48,uStack_4c,uStack_50);
      }
      puVar13 = puVar13 + 8;
    }
  }
  else if (*(char *)(uVar2 + 0xc) == '\0') {
    Create(uVar2);
    *(undefined1 *)(uVar2 + 0xc) = 2;
  }
  return 0;
}



// bool TutorialUI__Update (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214358

uint TutorialUI::Update(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r2;
  float extraout_r3;
  int *piVar10;
  int unaff_r6;
  int **ppiVar11;
  uint unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar12;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s5;
  undefined8 uVar15;
  undefined4 uVar17;
  undefined1 in_q7 [16];
  undefined1 auVar16 [16];
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141e654 == '\0') {
    uVar2 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar2;
    cRam0141e654 = '\x01';
  }
  if (*(char *)(param_1 + 0xc) == '\x02') {
    UpdateTutorial(param_1);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iStack_38 = iPhoneInputMgr::MockTouches(0,0);
    if (iStack_38 == 0) {
LAB_0021846e:
      iVar3 = func_0x00e899f0();
      uStack_54 = 0x218473;
      ppiVar11 = &piStack_58;
      puVar12 = &uStack_c0;
      piStack_58 = (int *)((int)register0x00000054 + -8);
      if (*(int *)(iVar3 + 0x14) != 0) {
        UIScroller::get_ScrollerPos(*(int *)(iVar3 + 0x14),0);
        if (*(int *)(iVar3 + 0x14) != 0) {
          UIScroller::get_Spacing(*(int *)(iVar3 + 0x14),0);
          param_1 = iVar3 + 0x20;
          uVar2 = UnityEngine.Rect::get_x(param_1,0);
          auVar16._8_8_ = in_q7._8_8_;
          auVar16._0_8_ = 0x3f0000003f000000;
          uVar5 = UnityEngine.Rect::get_width(param_1,0);
          uVar15 = FloatVectorMult(CONCAT44(uVar5,uVar5),auVar16._0_8_,2,0x20);
          uVar5 = UnityEngine.Rect::get_y(param_1,0);
          uVar6 = UnityEngine.Rect::get_height(param_1,0);
          unaff_r6 = *(int *)(iVar3 + 0x10);
          uVar19 = FloatVectorMult(CONCAT44(uVar6,uVar6),auVar16._0_8_,2,0x20);
          if (unaff_r6 != 0) {
            unaff_r8 = *(uint *)(unaff_r6 + 0xc);
            if ((int)unaff_r8 < 1) {
              return uVar6;
            }
            uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar15,2);
            uVar19 = FloatVectorAdd(CONCAT44(uVar5,uVar5),uVar19,2);
            unaff_r10 = &uStack_b0;
            param_1 = 0;
            uVar2 = 0;
            uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (unaff_r6 != 0) {
              if (*(uint *)(unaff_r6 + 0xc) <= param_1) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar3 + 0x14) == 0) break;
              unaff_r6 = *(int *)(unaff_r6 + param_1 * 4 + 0x10);
              uVar7 = UIScroller::get_Spacing(*(int *)(iVar3 + 0x14),0);
              if (*(int *)(iVar3 + 0x14) == 0) break;
              uVar8 = UIScroller::get_ScrollerPos(*(int *)(iVar3 + 0x14),0);
              uVar20 = FixedToFP(CONCAT44(param_1,param_1),0,0,0,0x20);
              uVar14 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x18)),0,0,0,0x20);
              uVar13 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar3 + 0x1c)),0,0,0,0x20);
              uVar20 = FloatVectorMult(uVar20,CONCAT44(uVar7,uVar7),2,0x20);
              uStack_bc = 0;
              uVar22 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uStack_c0 = (undefined4)uVar13;
              uVar20 = FloatVectorAdd(uVar15,uVar20,2);
              uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar8,uVar8),2,0x20);
              uVar21 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              uVar13 = FloatVectorSub(uVar20,uVar22,2,0x20);
              uVar20 = FloatVectorSub(uVar19,uVar21,2,0x20);
              uStack_b0 = uVar2;
              uStack_ac = uVar5;
              uStack_a8 = uVar17;
              uStack_a4 = uVar18;
              UnityEngine.Rect::_ctor(uStack_c0,unaff_r10,(int)uVar13,(int)uVar20,(int)uVar14);
              if (unaff_r6 == 0) break;
              uStack_c0 = uStack_a4;
              uStack_bc = 0;
              UIImage::set_Rect(unaff_r6,uStack_b0,uStack_ac,uStack_a8);
              uStack_c0 = *(undefined4 *)(iVar3 + 0x2c);
              uStack_bc = 0;
              uVar6 = UIControlVisible::SetClip
                                (unaff_r6,*(undefined4 *)(iVar3 + 0x20),
                                 *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x28));
              param_1 = param_1 + 1;
              if ((int)unaff_r8 <= (int)param_1) {
                return uVar6;
              }
              unaff_r6 = *(int *)(iVar3 + 0x10);
            }
          }
        }
      }
      uVar2 = 0x218603;
      iVar4 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar12 + -4) = uVar2;
        *(int ***)((int)puVar12 + -8) = ppiVar11;
        *(uint *)((int)puVar12 + -0xc) = param_1;
        *(int *)((int)puVar12 + -0x10) = iVar3;
        if (cRam0141e658 == '\0') {
          uVar2 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
          uVar2 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar2;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
           (UserState::SetFirstLunchApp(iVar3,0,0), *(int *)(iVar4 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar12 + -0x14))(*(undefined4 *)((int)puVar12 + -0x18));
          uVar6 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
          return uVar6;
        }
        uVar15 = func_0x00e899f0();
        iVar3 = (int)((ulonglong)uVar15 >> 0x20);
        iVar9 = (int)uVar15;
        *(undefined4 *)((int)puVar12 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar12 + -0x20) = (undefined1 *)((int)puVar12 + -8);
        *(int *)((int)puVar12 + -0x24) = unaff_r6;
        *(undefined4 *)((int)puVar12 + -0x28) = 0x141e658;
        *(int *)((int)puVar12 + -0x2c) = iVar4;
        *(undefined4 **)((int)puVar12 + -0x30) = unaff_r10;
        *(uint *)((int)puVar12 + -0x34) = unaff_r8;
        uVar6 = (uint)bRam0141e65c;
        if (uVar6 == 0) {
          uVar2 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
          uVar6 = 1;
          bRam0141e65c = 1;
        }
        iVar4 = *(int *)(iVar9 + 0x14);
        if (iVar3 != iVar4) {
          return uVar6;
        }
        if (extraout_r2 == 4) break;
        if (extraout_r2 == 3) {
          uVar15 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          uVar6 = (uint)uVar15;
          *(uint *)(iVar9 + 0x30) = uVar6;
          piVar10 = *(int **)(iVar9 + 0x34);
          if (piVar10 != (int *)0x0) {
            iVar3 = *(int *)(iVar9 + 0x38);
            if (*(uint *)((int)piVar10 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = (int *)((int)piVar10 + uVar6 * 4 + 0x10);
            if (*piVar1 != 0) {
              piVar10 = (int *)0x0;
              UIImage::get_Rect((undefined1 *)((int)puVar12 + -0x54),*piVar1,0);
              if (iVar3 != 0) {
                *(undefined4 *)((int)puVar12 + -0x5c) = *(undefined4 *)((int)puVar12 + -0x48);
                *(undefined4 *)((int)puVar12 + -0x58) = 0;
                UIImage::set_Rect(iVar3,*(undefined4 *)((int)puVar12 + -0x54),
                                  *(undefined4 *)((int)puVar12 + -0x50),
                                  *(undefined4 *)((int)puVar12 + -0x4c));
                iVar4 = AudioManager::GetInstance(0,0);
                piVar10 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (iVar4 != 0) {
LAB_00218858:
                  uVar6 = AudioManager::PlaySound
                                    (iVar4,*(undefined4 *)(*(int *)(*piVar10 + 0x50) + 0x14),0);
                  return uVar6;
                }
                iVar3 = 0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2 == 1) {
          uVar6 = *(uint *)(iVar9 + 0x30);
        }
        if (extraout_r2 != 1 || uVar6 != 5) {
          return uVar6;
        }
        if (extraout_r3 <= 0.0) {
          return uVar6;
        }
LAB_0021887e:
        unaff_r8 = *(uint *)((int)puVar12 + -0x34);
        unaff_r10 = *(undefined4 **)((int)puVar12 + -0x30);
        iVar3 = *(int *)((int)puVar12 + -0x2c);
        param_1 = *(uint *)((int)puVar12 + -0x28);
        unaff_r6 = *(int *)((int)puVar12 + -0x24);
        ppiVar11 = *(int ***)((int)puVar12 + -0x20);
        uVar2 = *(undefined4 *)((int)puVar12 + -0x1c);
        puVar12 = (undefined4 *)((int)puVar12 + -0x18);
        iVar4 = iVar9;
      }
      if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
      iVar3 = (*(int *)(iVar9 + 0x30) + 1) % 6;
      *(int *)(iVar9 + 0x30) = iVar3;
      piVar10 = (int *)0x0;
      if (iVar4 != 0) {
        uVar2 = UIScroller::get_Spacing(iVar4,0);
        uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
        uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar2,uVar2),2,0x20);
        UIScroller::set_ScrollerPos(iVar4,(int)uVar15,0);
        piVar10 = *(int **)(iVar9 + 0x34);
        if (piVar10 != (int *)0x0) {
          uVar6 = *(uint *)(iVar9 + 0x30);
          iVar3 = *(int *)(iVar9 + 0x38);
          if (*(uint *)((int)piVar10 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar1 = (int *)((int)piVar10 + uVar6 * 4 + 0x10);
          if (*piVar1 != 0) {
            piVar10 = (int *)0x0;
            UIImage::get_Rect((undefined1 *)((int)puVar12 + -0x44),*piVar1,0);
            if (iVar3 != 0) {
              *(undefined4 *)((int)puVar12 + -0x5c) = *(undefined4 *)((int)puVar12 + -0x38);
              *(undefined4 *)((int)puVar12 + -0x58) = 0;
              UIImage::set_Rect(iVar3,*(undefined4 *)((int)puVar12 + -0x44),
                                *(undefined4 *)((int)puVar12 + -0x40),
                                *(undefined4 *)((int)puVar12 + -0x3c));
              iVar4 = AudioManager::GetInstance(0,0);
              piVar10 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = 0;
              if (iVar4 != 0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      iVar4 = func_0x00e899f0();
      *(undefined4 *)((int)puVar12 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar12 + -100) = (undefined1 *)((int)puVar12 + -0x20);
      *(int **)((int)puVar12 + -0x68) = piVar10;
      *(int *)((int)puVar12 + -0x6c) = iVar3;
      if (cRam0141e660 == '\0') {
        uVar2 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(iVar4,0);
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(uVar2,0);
      *(undefined4 *)(iVar4 + 0x3c) = uVar2;
      uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      uVar6 = UINumericButton::_ctor(uVar2,0);
      *(undefined4 *)(iVar4 + 0x40) = uVar2;
      return uVar6;
    }
    puVar12 = (undefined4 *)(iStack_38 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)(iStack_38 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)(iStack_38 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_0021846e;
      iStack_24 = puVar12[-7];
      uStack_28 = puVar12[-6];
      uStack_2c = puVar12[-5];
      uStack_30 = puVar12[-2];
      uStack_34 = *puVar12;
      unaff_r10 = (undefined4 *)puVar12[-4];
      uVar2 = puVar12[-3];
      unaff_r6 = puVar12[-1];
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),0,0)
      ;
      if (iVar3 == 1) {
        iVar4 = *(int *)(param_1 + 8);
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar4 + 0x24);
        }
        if (iVar4 == 0 || iVar3 == 0) goto LAB_0021846e;
        uStack_48 = uStack_30;
        uStack_40 = uStack_34;
        uStack_3c = 0;
        puStack_50 = unaff_r10;
        uStack_4c = uVar2;
        iStack_44 = unaff_r6;
        UIManager::HandleInput(iVar3,iStack_24,uStack_28,uStack_2c);
      }
      puVar12 = puVar12 + 8;
    }
  }
  else if (*(char *)(param_1 + 0xc) == '\0') {
    Create(param_1);
    *(undefined1 *)(param_1 + 0xc) = 2;
  }
  return 0;
}



// void TutorialUI__UpdateTutorial (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214474

void TutorialUI::UpdateTutorial(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int extraout_r2;
  float extraout_r3;
  uint unaff_r5;
  int *piVar11;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *puVar12;
  undefined4 extraout_s1;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 extraout_s5;
  undefined8 uVar15;
  undefined1 in_q7 [16];
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar8 = (int)register0x00000054 + -8;
  puVar12 = &uStack_70;
  if (*(int *)(param_1 + 0x14) != 0) {
    UIScroller::get_ScrollerPos(*(int *)(param_1 + 0x14),0);
    if (*(int *)(param_1 + 0x14) != 0) {
      UIScroller::get_Spacing(*(int *)(param_1 + 0x14),0);
      unaff_r5 = param_1 + 0x20;
      uVar2 = UnityEngine.Rect::get_x(unaff_r5,0);
      auVar16._8_8_ = in_q7._8_8_;
      auVar16._0_8_ = 0x3f0000003f000000;
      uVar3 = UnityEngine.Rect::get_width(unaff_r5,0);
      uVar15 = FloatVectorMult(CONCAT44(uVar3,uVar3),auVar16._0_8_,2,0x20);
      uVar3 = UnityEngine.Rect::get_y(unaff_r5,0);
      uVar4 = UnityEngine.Rect::get_height(unaff_r5,0);
      unaff_r6 = *(int *)(param_1 + 0x10);
      uVar18 = FloatVectorMult(CONCAT44(uVar4,uVar4),auVar16._0_8_,2,0x20);
      if (unaff_r6 != 0) {
        unaff_r8 = *(int *)(unaff_r6 + 0xc);
        if (unaff_r8 < 1) {
          return;
        }
        uVar15 = FloatVectorAdd(CONCAT44(uVar2,uVar2),uVar15,2);
        uVar18 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar18,2);
        unaff_r10 = &uStack_60;
        unaff_r5 = 0;
        uVar2 = 0;
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        while (unaff_r6 != 0) {
          if (*(uint *)(unaff_r6 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(param_1 + 0x14) == 0) break;
          unaff_r6 = *(int *)(unaff_r6 + unaff_r5 * 4 + 0x10);
          uVar5 = UIScroller::get_Spacing(*(int *)(param_1 + 0x14),0);
          if (*(int *)(param_1 + 0x14) == 0) break;
          uVar6 = UIScroller::get_ScrollerPos(*(int *)(param_1 + 0x14),0);
          uVar19 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          uVar14 = FixedToFP(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x18)),0,0,0,0x20);
          uVar13 = FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(param_1 + 0x1c)),0,0,0,0x20);
          uVar19 = FloatVectorMult(uVar19,CONCAT44(uVar5,uVar5),2,0x20);
          uStack_6c = 0;
          uVar21 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
          uStack_70 = (undefined4)uVar13;
          uVar19 = FloatVectorAdd(uVar15,uVar19,2);
          uVar19 = FloatVectorSub(uVar19,CONCAT44(uVar6,uVar6),2,0x20);
          uVar20 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
          uVar13 = FloatVectorSub(uVar19,uVar21,2,0x20);
          uVar19 = FloatVectorSub(uVar18,uVar20,2,0x20);
          uStack_60 = uVar2;
          uStack_5c = uVar3;
          uStack_58 = uVar4;
          uStack_54 = uVar17;
          UnityEngine.Rect::_ctor(uStack_70,unaff_r10,(int)uVar13,(int)uVar19,(int)uVar14);
          if (unaff_r6 == 0) break;
          uStack_70 = uStack_54;
          uStack_6c = 0;
          UIImage::set_Rect(unaff_r6,uStack_60,uStack_5c,uStack_58);
          uStack_70 = *(undefined4 *)(param_1 + 0x2c);
          uStack_6c = 0;
          UIControlVisible::SetClip
                    (unaff_r6,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                     *(undefined4 *)(param_1 + 0x28));
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r8 <= (int)unaff_r5) {
            return;
          }
          unaff_r6 = *(int *)(param_1 + 0x10);
        }
      }
    }
  }
  uVar2 = 0x218603;
  iVar7 = func_0x00e899f0();
  while( true ) {
    *(undefined4 *)((int)puVar12 + -4) = uVar2;
    *(int *)((int)puVar12 + -8) = iVar8;
    *(uint *)((int)puVar12 + -0xc) = unaff_r5;
    *(int *)((int)puVar12 + -0x10) = param_1;
    if (cRam0141e658 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar2;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if (((iVar8 != 0) && (iVar8 = GameApp::GetUserState(iVar8,0), iVar8 != 0)) &&
       (UserState::SetFirstLunchApp(iVar8,0,0), *(int *)(iVar7 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)puVar12 + -0x18),7);
      (*(code *)**(undefined4 **)((int)puVar12 + -0x14))(*(undefined4 *)((int)puVar12 + -0x18));
      UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
      return;
    }
    uVar15 = func_0x00e899f0();
    iVar8 = (int)((ulonglong)uVar15 >> 0x20);
    iVar9 = (int)uVar15;
    *(undefined4 *)((int)puVar12 + -0x1c) = 0x2186b7;
    *(undefined1 **)((int)puVar12 + -0x20) = (undefined1 *)((int)puVar12 + -8);
    *(int *)((int)puVar12 + -0x24) = unaff_r6;
    *(undefined4 *)((int)puVar12 + -0x28) = 0x141e658;
    *(int *)((int)puVar12 + -0x2c) = iVar7;
    *(undefined4 **)((int)puVar12 + -0x30) = unaff_r10;
    *(int *)((int)puVar12 + -0x34) = unaff_r8;
    uVar10 = (uint)bRam0141e65c;
    if (uVar10 == 0) {
      uVar2 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      uVar10 = 1;
      bRam0141e65c = 1;
    }
    iVar7 = *(int *)(iVar9 + 0x14);
    if (iVar8 != iVar7) {
      return;
    }
    if (extraout_r2 == 4) break;
    if (extraout_r2 == 3) {
      uVar15 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      uVar10 = (uint)uVar15;
      *(uint *)(iVar9 + 0x30) = uVar10;
      piVar11 = *(int **)(iVar9 + 0x34);
      if (piVar11 != (int *)0x0) {
        iVar8 = *(int *)(iVar9 + 0x38);
        if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar1 = (int *)((int)piVar11 + uVar10 * 4 + 0x10);
        if (*piVar1 != 0) {
          piVar11 = (int *)0x0;
          UIImage::get_Rect((undefined1 *)((int)puVar12 + -0x54),*piVar1,0);
          if (iVar8 != 0) {
            *(undefined4 *)((int)puVar12 + -0x5c) = *(undefined4 *)((int)puVar12 + -0x48);
            *(undefined4 *)((int)puVar12 + -0x58) = 0;
            UIImage::set_Rect(iVar8,*(undefined4 *)((int)puVar12 + -0x54),
                              *(undefined4 *)((int)puVar12 + -0x50),
                              *(undefined4 *)((int)puVar12 + -0x4c));
            iVar7 = AudioManager::GetInstance(0,0);
            piVar11 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar7 != 0) {
LAB_00218858:
              AudioManager::PlaySound(iVar7,*(undefined4 *)(*(int *)(*piVar11 + 0x50) + 0x14),0);
              return;
            }
            iVar8 = 0;
          }
        }
      }
      goto LAB_00218896;
    }
    if (extraout_r2 == 1) {
      uVar10 = *(uint *)(iVar9 + 0x30);
    }
    if (extraout_r2 != 1 || uVar10 != 5) {
      return;
    }
    if (extraout_r3 <= 0.0) {
      return;
    }
LAB_0021887e:
    unaff_r8 = *(int *)((int)puVar12 + -0x34);
    unaff_r10 = *(undefined4 **)((int)puVar12 + -0x30);
    param_1 = *(int *)((int)puVar12 + -0x2c);
    unaff_r5 = *(uint *)((int)puVar12 + -0x28);
    unaff_r6 = *(int *)((int)puVar12 + -0x24);
    iVar8 = *(int *)((int)puVar12 + -0x20);
    uVar2 = *(undefined4 *)((int)puVar12 + -0x1c);
    puVar12 = (undefined4 *)((int)puVar12 + -0x18);
    iVar7 = iVar9;
  }
  if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
  iVar8 = (*(int *)(iVar9 + 0x30) + 1) % 6;
  *(int *)(iVar9 + 0x30) = iVar8;
  piVar11 = (int *)0x0;
  if (iVar7 != 0) {
    uVar2 = UIScroller::get_Spacing(iVar7,0);
    uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar2,uVar2),2,0x20);
    UIScroller::set_ScrollerPos(iVar7,(int)uVar15,0);
    piVar11 = *(int **)(iVar9 + 0x34);
    if (piVar11 != (int *)0x0) {
      uVar10 = *(uint *)(iVar9 + 0x30);
      iVar8 = *(int *)(iVar9 + 0x38);
      if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = (int *)((int)piVar11 + uVar10 * 4 + 0x10);
      if (*piVar1 != 0) {
        piVar11 = (int *)0x0;
        UIImage::get_Rect((undefined1 *)((int)puVar12 + -0x44),*piVar1,0);
        if (iVar8 != 0) {
          *(undefined4 *)((int)puVar12 + -0x5c) = *(undefined4 *)((int)puVar12 + -0x38);
          *(undefined4 *)((int)puVar12 + -0x58) = 0;
          UIImage::set_Rect(iVar8,*(undefined4 *)((int)puVar12 + -0x44),
                            *(undefined4 *)((int)puVar12 + -0x40),
                            *(undefined4 *)((int)puVar12 + -0x3c));
          iVar7 = AudioManager::GetInstance(0,0);
          piVar11 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = 0;
          if (iVar7 != 0) goto LAB_00218858;
          goto LAB_0021889a;
        }
      }
    }
  }
LAB_00218896:
  func_0x00e899f0();
LAB_0021889a:
  iVar7 = func_0x00e899f0();
  *(undefined4 *)((int)puVar12 + -0x60) = 0x21889f;
  *(undefined1 **)((int)puVar12 + -100) = (undefined1 *)((int)puVar12 + -0x20);
  *(int **)((int)puVar12 + -0x68) = piVar11;
  *(int *)((int)puVar12 + -0x6c) = iVar8;
  if (cRam0141e660 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor(iVar7,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(iVar7 + 0x3c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(uVar2,0);
  *(undefined4 *)(iVar7 + 0x40) = uVar2;
  return;
}



// void TutorialUI__GotoSolo (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214604

void TutorialUI::GotoSolo(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  undefined8 uVar8;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141e658 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar2;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
       (UserState::SetFirstLunchApp(iVar3,0,0), *(int *)(param_1 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                (*(undefined4 *)((int)register0x00000054 + -0x18));
      UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
      return;
    }
    uVar8 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    iVar5 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2186b7;
    *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x141e658;
    *(int *)((int)register0x00000054 + -0x2c) = param_1;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    uVar4 = (uint)bRam0141e65c;
    if (uVar4 == 0) {
      uVar2 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      uVar4 = 1;
      bRam0141e65c = 1;
    }
    iVar6 = *(int *)(iVar5 + 0x14);
    if (iVar3 != iVar6) {
      return;
    }
    if (extraout_r2 == 4) break;
    if (extraout_r2 == 3) {
      uVar8 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      uVar4 = (uint)uVar8;
      *(uint *)(iVar5 + 0x30) = uVar4;
      piVar7 = *(int **)(iVar5 + 0x34);
      if (piVar7 != (int *)0x0) {
        iVar3 = *(int *)(iVar5 + 0x38);
        if (*(uint *)((int)piVar7 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar1 = (int *)((int)piVar7 + uVar4 * 4 + 0x10);
        if (*piVar1 != 0) {
          piVar7 = (int *)0x0;
          UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x54),*piVar1,0);
          if (iVar3 != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x5c) =
                 *(undefined4 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)register0x00000054 + -0x54),
                              *(undefined4 *)((int)register0x00000054 + -0x50),
                              *(undefined4 *)((int)register0x00000054 + -0x4c));
            iVar5 = AudioManager::GetInstance(0,0);
            piVar7 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar5 != 0) {
LAB_00218858:
              AudioManager::PlaySound(iVar5,*(undefined4 *)(*(int *)(*piVar7 + 0x50) + 0x14),0);
              return;
            }
            iVar3 = 0;
          }
        }
      }
      goto LAB_00218896;
    }
    if (extraout_r2 == 1) {
      uVar4 = *(uint *)(iVar5 + 0x30);
    }
    if (extraout_r2 != 1 || uVar4 != 5) {
      return;
    }
    if (extraout_r3 <= 0.0) {
      return;
    }
LAB_0021887e:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x1c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    param_1 = iVar5;
  }
  if (*(int *)(iVar5 + 0x30) == 5) goto LAB_0021887e;
  iVar3 = (*(int *)(iVar5 + 0x30) + 1) % 6;
  *(int *)(iVar5 + 0x30) = iVar3;
  piVar7 = (int *)0x0;
  if (iVar6 != 0) {
    uVar2 = UIScroller::get_Spacing(iVar6,0);
    uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar8 = FloatVectorMult(uVar8,CONCAT44(uVar2,uVar2),2,0x20);
    UIScroller::set_ScrollerPos(iVar6,(int)uVar8,0);
    piVar7 = *(int **)(iVar5 + 0x34);
    if (piVar7 != (int *)0x0) {
      uVar4 = *(uint *)(iVar5 + 0x30);
      iVar3 = *(int *)(iVar5 + 0x38);
      if (*(uint *)((int)piVar7 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = (int *)((int)piVar7 + uVar4 * 4 + 0x10);
      if (*piVar1 != 0) {
        piVar7 = (int *)0x0;
        UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x44),*piVar1,0);
        if (iVar3 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x5c) =
               *(undefined4 *)((int)register0x00000054 + -0x38);
          *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
          UIImage::set_Rect(iVar3,*(undefined4 *)((int)register0x00000054 + -0x44),
                            *(undefined4 *)((int)register0x00000054 + -0x40),
                            *(undefined4 *)((int)register0x00000054 + -0x3c));
          iVar5 = AudioManager::GetInstance(0,0);
          piVar7 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = 0;
          if (iVar5 != 0) goto LAB_00218858;
          goto LAB_0021889a;
        }
      }
    }
  }
LAB_00218896:
  func_0x00e899f0();
LAB_0021889a:
  iVar5 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x21889f;
  *(undefined1 **)((int)register0x00000054 + -100) = (undefined1 *)((int)register0x00000054 + -0x20)
  ;
  *(int **)((int)register0x00000054 + -0x68) = piVar7;
  *(int *)((int)register0x00000054 + -0x6c) = iVar3;
  if (cRam0141e660 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor(iVar5,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(uVar2,0);
  *(undefined4 *)(iVar5 + 0x3c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(uVar2,0);
  *(undefined4 *)(iVar5 + 0x40) = uVar2;
  return;
}



// void TutorialUI__HandleEvent (TutorialUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2146b8

void TutorialUI::HandleEvent(undefined4 param_1,undefined4 param_2,int param_3,float param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  float extraout_r3;
  int unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  do {
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    iVar4 = (int)uVar8;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    uVar2 = (uint)bRam0141e65c;
    if (uVar2 == 0) {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      uVar2 = 1;
      bRam0141e65c = 1;
    }
    iVar6 = *(int *)(iVar4 + 0x14);
    if (iVar5 != iVar6) {
      return;
    }
    if (param_3 == 4) {
      if (*(int *)(iVar4 + 0x30) != 5) {
        iVar5 = (*(int *)(iVar4 + 0x30) + 1) % 6;
        *(int *)(iVar4 + 0x30) = iVar5;
        piVar7 = (int *)0x0;
        if (iVar6 != 0) {
          uVar3 = UIScroller::get_Spacing(iVar6,0);
          uVar8 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          uVar8 = FloatVectorMult(uVar8,CONCAT44(uVar3,uVar3),2,0x20);
          UIScroller::set_ScrollerPos(iVar6,(int)uVar8,0);
          piVar7 = *(int **)(iVar4 + 0x34);
          if (piVar7 != (int *)0x0) {
            uVar2 = *(uint *)(iVar4 + 0x30);
            iVar5 = *(int *)(iVar4 + 0x38);
            if (*(uint *)((int)piVar7 + 0xc) <= uVar2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar1 = (int *)((int)piVar7 + uVar2 * 4 + 0x10);
            if (*piVar1 != 0) {
              piVar7 = (int *)0x0;
              UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x2c),*piVar1,0);
              if (iVar5 != 0) {
                *(undefined4 *)((int)register0x00000054 + -0x44) =
                     *(undefined4 *)((int)register0x00000054 + -0x20);
                *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                UIImage::set_Rect(iVar5,*(undefined4 *)((int)register0x00000054 + -0x2c),
                                  *(undefined4 *)((int)register0x00000054 + -0x28),
                                  *(undefined4 *)((int)register0x00000054 + -0x24));
                iVar4 = AudioManager::GetInstance(0,0);
                piVar7 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar5 = 0;
                if (iVar4 != 0) goto LAB_00218858;
                goto LAB_0021889a;
              }
            }
          }
        }
        goto LAB_00218896;
      }
    }
    else {
      if (param_3 == 3) {
        uVar8 = FPToFixed(CONCAT44(param_4,param_4),0,0,3,0x20);
        uVar2 = (uint)uVar8;
        *(uint *)(iVar4 + 0x30) = uVar2;
        piVar7 = *(int **)(iVar4 + 0x34);
        if (piVar7 != (int *)0x0) {
          iVar5 = *(int *)(iVar4 + 0x38);
          if (*(uint *)((int)piVar7 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar1 = (int *)((int)piVar7 + uVar2 * 4 + 0x10);
          if (*piVar1 != 0) {
            piVar7 = (int *)0x0;
            UIImage::get_Rect((undefined1 *)((int)register0x00000054 + -0x3c),*piVar1,0);
            if (iVar5 != 0) {
              *(undefined4 *)((int)register0x00000054 + -0x44) =
                   *(undefined4 *)((int)register0x00000054 + -0x30);
              *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
              UIImage::set_Rect(iVar5,*(undefined4 *)((int)register0x00000054 + -0x3c),
                                *(undefined4 *)((int)register0x00000054 + -0x38),
                                *(undefined4 *)((int)register0x00000054 + -0x34));
              iVar4 = AudioManager::GetInstance(0,0);
              piVar7 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar4 != 0) {
LAB_00218858:
                AudioManager::PlaySound(iVar4,*(undefined4 *)(*(int *)(*piVar7 + 0x50) + 0x14),0);
                return;
              }
              iVar5 = 0;
            }
          }
        }
LAB_00218896:
        func_0x00e899f0();
LAB_0021889a:
        iVar4 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0x21889f;
        *(undefined1 **)((int)register0x00000054 + -0x4c) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x50) = piVar7;
        *(int *)((int)register0x00000054 + -0x54) = iVar5;
        if (cRam0141e660 == '\0') {
          uVar3 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
          uVar3 = func_0x00e8e7f8(0x3c7);
          *(undefined4 *)PTR_DAT_0127d3a8 = uVar3;
          cRam0141e660 = '\x01';
        }
        UIPanelX::_ctor(iVar4,0);
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(uVar3,0);
        *(undefined4 *)(iVar4 + 0x3c) = uVar3;
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
        UINumericButton::_ctor(uVar3,0);
        *(undefined4 *)(iVar4 + 0x40) = uVar3;
        return;
      }
      if (param_3 == 1) {
        uVar2 = *(uint *)(iVar4 + 0x30);
      }
      if (param_3 != 1 || uVar2 != 5) {
        return;
      }
      if (param_4 <= 0.0) {
        return;
      }
    }
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141e658;
    if (cRam0141e658 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar3;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) &&
       (UserState::SetFirstLunchApp(iVar5,0,0), *(int *)(iVar4 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                (*(undefined4 *)((int)register0x00000054 + -0x18));
      UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127f040,0);
      return;
    }
    unaff_lr = 0x2186b7;
    uVar8 = func_0x00e899f0();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    unaff_r4 = iVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



