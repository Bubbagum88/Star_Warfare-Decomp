// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WaitVSRebirthHUD__DoAutoBalance (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x21b570

void WaitVSRebirthHUD::DoAutoBalance(int param_1)

{
  *(undefined1 *)(param_1 + 0x6d) = 1;
  return;
}



// void WaitVSRebirthHUD__DoRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2226ac

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint WaitVSRebirthHUD::DoRebirth(int param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  byte bVar14;
  undefined1 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int iVar25;
  undefined4 *puVar26;
  int unaff_r6;
  undefined4 uVar27;
  undefined4 *extraout_s0;
  undefined4 *extraout_s0_00;
  undefined4 *extraout_s0_01;
  uint uVar28;
  uint extraout_s0_02;
  uint uVar29;
  ulonglong uVar30;
  undefined4 extraout_s5;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined4 uStack_1c8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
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
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 *puStack_c0;
  int iStack_bc;
  undefined4 *puStack_b8;
  byte bStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 in_stack_ffffffd0;
  
  if (cRam0141e7c8 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar34 = GameApp::GetInstance(0,0);
  uVar16 = (undefined4)((ulonglong)uVar34 >> 0x20);
  if ((int)uVar34 == 0) {
LAB_0022672a:
    iVar20 = func_0x00e899f0(0,uVar16);
    uVar28 = BattleHUD::HideUI();
    iVar20 = *(int *)(iVar20 + 0x98);
    if (iVar20 == 0) {
      return uVar28;
    }
    *(undefined1 *)(iVar20 + 0x6d) = 0;
    if (*(int *)(iVar20 + 0x3c) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x3c),0,0);
    }
    if (*(int *)(iVar20 + 0x40) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x40),0,0);
    }
    if (*(int *)(iVar20 + 0x44) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x44),0,0);
    }
    if (*(int *)(iVar20 + 0x58) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x58),0,0);
    }
    if (*(int *)(iVar20 + 0x48) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x48),0,0);
    }
    if (*(int *)(iVar20 + 0x4c) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x4c),0,0);
    }
    if (*(int *)(iVar20 + 0x50) != 0) {
      uVar28 = UIControl::set_Visible(*(int *)(iVar20 + 0x50),0,0);
    }
    if (*(int *)(iVar20 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(iVar20 + 0x54),0,0);
      if (*(int *)(iVar20 + 0x54) == 0) {
        iVar20 = func_0x00e899f0();
        BattleHUD::HideUIWhenWaitingRebirth();
        if (*(int *)(iVar20 + 0x40) != 0) {
          func_0x00e97d5c((int)register0x00000054 + -0x30,0xd);
          uVar28 = (*(code *)*(undefined4 *)((ulonglong)in_stack_ffffffd0 >> 0x20))
                             ((int)in_stack_ffffffd0);
          return uVar28;
        }
        iVar20 = func_0x00e899f0();
        uVar30 = (ulonglong)extraout_s0_02;
        iVar20 = *(int *)(iVar20 + 0x94);
        if (iVar20 == 0) {
          return extraout_s0_02;
        }
        uStack_80 = in_q4._0_8_;
        uStack_78 = in_q4._8_8_;
        uVar28 = extraout_s0_02;
        if (0 < *(int *)(iVar20 + 0x4c)) {
          puVar23 = (undefined4 *)0x0;
          puVar24 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar26 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar18 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar17 = 4;
          do {
            iVar25 = *(int *)(iVar20 + 0x3c);
            if (iVar25 == 0) goto LAB_00227bdc;
            uVar28 = iVar17 - 4;
            if (*(uint *)(iVar25 + 0xc) <= uVar28) {
              func_0x00e89b48();
              uVar29 = func_0x00e89944();
              uVar30 = (ulonglong)uVar29;
            }
            if (*(int *)(iVar25 + iVar17 * 4) != 0) {
              iVar25 = *(int *)(iVar20 + 0x3c);
              if (iVar25 == 0) {
LAB_00227bdc:
                uVar28 = func_0x00e899f0();
                return uVar28;
              }
              if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar21 = *(int *)(iVar25 + iVar17 * 4);
              if (iVar21 != 0) {
                unaff_r6 = *(int *)(iVar20 + 0x3c);
              }
              if (iVar21 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
              if (*(float *)(iVar21 + 0x48) <= 0.0) {
                if (*(uint *)(unaff_r6 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(unaff_r6 + iVar17 * 4) == 0) goto LAB_00227bdc;
                uVar29 = KillInfoLineHUD::Destroy();
                iVar25 = *(int *)(iVar20 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  uVar29 = func_0x00e89944();
                }
                uVar30 = (ulonglong)uVar29;
                *(undefined4 *)(iVar25 + iVar17 * 4) = 0;
              }
              else {
                if (*(uint *)(unaff_r6 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar21 = *(int *)(unaff_r6 + iVar17 * 4);
                if (iVar21 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar21 == 0 || iVar25 == 0) goto LAB_00227bdc;
                iVar21 = *(int *)(iVar21 + 0x3c);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar22 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar16 = *(undefined4 *)(iVar22 + 0x4c);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar22 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar27 = *(undefined4 *)(iVar22 + 0x50);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar22 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar33 = *(undefined4 *)(iVar22 + 0x54);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar25 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar25 == 0) goto LAB_00227bdc;
                puStack_d0 = *(undefined4 **)(iVar25 + 0x48);
                iStack_cc = 0;
                puStack_90 = puVar23;
                puStack_8c = puVar24;
                puStack_88 = puVar26;
                puStack_84 = puVar18;
                UnityEngine.Color::_ctor(puStack_d0,&puStack_90,uVar16,uVar27,uVar33);
                if (iVar21 == 0) goto LAB_00227bdc;
                puStack_d0 = puStack_84;
                iStack_cc = 0;
                UIImage::SetColor(iVar21,puStack_90,puStack_8c,puStack_88);
                iVar25 = *(int *)(iVar20 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar21 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar21 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar21 == 0 || iVar25 == 0) goto LAB_00227bdc;
                iVar21 = *(int *)(iVar21 + 0x40);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar22 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar16 = *(undefined4 *)(iVar22 + 0x5c);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar22 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar27 = *(undefined4 *)(iVar22 + 0x60);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar22 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar22 == 0 || iVar25 == 0) goto LAB_00227bdc;
                uVar33 = *(undefined4 *)(iVar22 + 100);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar25 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar25 == 0) goto LAB_00227bdc;
                puStack_d0 = *(undefined4 **)(iVar25 + 0x48);
                iStack_cc = 0;
                puStack_a0 = puVar23;
                puStack_9c = puVar24;
                puStack_98 = puVar26;
                puStack_94 = puVar18;
                UnityEngine.Color::_ctor(puStack_d0,&puStack_a0,uVar16,uVar27,uVar33);
                if (iVar21 == 0) goto LAB_00227bdc;
                puStack_d0 = puStack_94;
                iStack_cc = 0;
                UIImage::SetColor(iVar21,puStack_a0,puStack_9c,puStack_98);
                iVar25 = *(int *)(iVar20 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar21 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar21 != 0) {
                  iVar25 = *(int *)(iVar20 + 0x3c);
                }
                if (iVar21 == 0 || iVar25 == 0) goto LAB_00227bdc;
                iVar21 = *(int *)(iVar21 + 0x44);
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar25 = *(int *)(iVar25 + iVar17 * 4);
                if (iVar25 == 0) goto LAB_00227bdc;
                puStack_d0 = *(undefined4 **)(iVar25 + 0x48);
                iStack_cc = 0;
                puStack_b0 = puVar23;
                puStack_ac = puVar24;
                puStack_a8 = puVar26;
                puStack_a4 = puVar18;
                UnityEngine.Color::_ctor(puStack_d0,&puStack_b0,0x3f800000,0x3f800000,0x3f800000);
                if (iVar21 == 0) goto LAB_00227bdc;
                puStack_d0 = puStack_a4;
                iStack_cc = 0;
                UIImage::SetColor(iVar21,puStack_b0,puStack_ac,puStack_a8);
                iVar25 = *(int *)(iVar20 + 0x3c);
                if (iVar25 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar25 + 0xc) <= uVar28) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(iVar25 + iVar17 * 4);
                if (unaff_r6 == 0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(unaff_r6 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar20 + 0x50));
                uVar16 = UnityEngine.Time::get_deltaTime(0,0);
                uVar34 = FloatVectorMult(unaff_d11,CONCAT44(uVar16,uVar16),2,0x20);
                uVar30 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
                *(int *)(unaff_r6 + 0x48) = (int)uVar30;
              }
            }
            uVar28 = (uint)uVar30;
            iVar25 = iVar17 + -3;
            iVar17 = iVar17 + 1;
          } while (iVar25 < *(int *)(iVar20 + 0x4c));
        }
        return uVar28;
      }
      uVar28 = UIControl::set_Enable(*(int *)(iVar20 + 0x54),0,0);
    }
    if (*(int *)(iVar20 + 0x5c) == 0) {
      return uVar28;
    }
    *(undefined1 *)(*(int *)(iVar20 + 0x5c) + 0x20) = 0;
    return uVar28;
  }
  uVar34 = GameApp::GetGameWorld((int)uVar34,0);
  uVar16 = (undefined4)((ulonglong)uVar34 >> 0x20);
  if ((int)uVar34 == 0) goto LAB_0022672a;
  uVar34 = GameWorld::GetPlayer((int)uVar34,0);
  cVar10 = cRam0141c4d8;
  uVar16 = (undefined4)((ulonglong)uVar34 >> 0x20);
  if ((int)uVar34 == 0) goto LAB_0022672a;
  uStack_80 = CONCAT44(PTR____gxx_personality_sj0_0127c070,(undefined4)uStack_80);
  uStack_78 = CONCAT44((int)register0x00000054 + -8,iRam00074338 + 0x738b4);
  iStack_cc = (int)uVar34;
  func_0x00e0bfbc(&puStack_94);
  if (cVar10 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar16;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar16;
  }
  puVar3 = PTR_DAT_0127ccac;
  uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  uStack_f4 = 0;
  uStack_124 = 0;
  uStack_13c = 0;
  uStack_140 = 0;
  uStack_e4 = 0;
  uStack_e8 = 0;
  uStack_f8 = 0;
  uStack_134 = 0;
  uStack_138 = 0;
  uStack_120 = uStack_130;
  uStack_11c = uStack_12c;
  uStack_118 = uStack_128;
  uStack_114 = uStack_130;
  uStack_110 = uStack_12c;
  uStack_10c = uStack_128;
  uStack_104 = uStack_130;
  uStack_100 = uStack_12c;
  uStack_fc = uStack_128;
  uStack_e0 = uStack_130;
  uStack_dc = uStack_12c;
  uStack_d8 = uStack_128;
  if (*(char *)(iStack_cc + 0x140) != '\0') goto LAB_000742f4;
  iVar20 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
    iVar20 = *(int *)puVar3;
  }
  puVar23 = (undefined4 *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  iStack_c8 = UnityEngine.GameObject::FindGameObjectsWithTag
                        (0,*(undefined4 *)(*(int *)(iVar20 + 0x50) + 0x14),0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  iVar20 = GameApp::GetInstance(0,0);
  if (iVar20 != 0) {
    puVar23 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar20 = GameApp::GetGameWorld(iVar20,0);
    if (iVar20 == 0) goto LAB_0007431a;
    puStack_90 = (undefined4 *)0xffffffff;
    iStack_c4 = GameWorld::GetRemotePlayers(iVar20,0);
    if (iStack_c8 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      puStack_c0 = (undefined4 *)UnityEngine.Random::Range(0,0,*(undefined4 *)(iStack_c8 + 0xc),0);
      puStack_90 = (undefined4 *)0xffffffff;
      iStack_bc = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(iStack_bc,*(undefined4 *)PTR_DAT_0127cbac);
      for (puVar23 = puStack_c0; (int)puVar23 < (int)*(undefined4 **)(iStack_c8 + 0xc);
          puVar23 = (undefined4 *)((int)puVar23 + 1)) {
        if (*(undefined4 **)(iStack_c8 + 0xc) <= puVar23) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89b48();
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e89944();
        }
        if (iStack_bc == 0) goto LAB_00074310;
        uVar16 = *(undefined4 *)(iStack_c8 + (int)puVar23 * 4 + 0x10);
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x16,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,uVar16);
      }
      if ((int)puStack_c0 < 1) {
        if (iStack_bc == 0) goto LAB_00074310;
      }
      else {
        puVar23 = (undefined4 *)0x0;
        iVar20 = iStack_c8 + 0x10;
        do {
          if (*(undefined4 **)(iStack_c8 + 0xc) <= puVar23) {
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e89b48();
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e89944();
          }
          if (iStack_bc == 0) goto LAB_00074310;
          uVar16 = *(undefined4 *)(iVar20 + (int)puVar23 * 4);
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x16,iStack_bc);
          puStack_90 = (undefined4 *)0xffffffff;
          (*(code *)*puStack_d0)(uStack_d4,uVar16);
          puVar23 = (undefined4 *)((int)puVar23 + 1);
        } while ((int)puVar23 < (int)puStack_c0);
      }
      puVar9 = PTR_DAT_0127cc1c;
      puVar8 = PTR_DAT_0127cc0c;
      puVar7 = PTR_DAT_0127cb74;
      puVar6 = PTR_DAT_0127caf4;
      puVar5 = PTR_DAT_0127cae0;
      puVar4 = PTR_DAT_0127cacc;
      puVar2 = PTR_DAT_0127c314;
      puVar24 = _UNK_00073f84;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar31 = auVar1 << 0x40;
      puStack_ac = (undefined4 *)0xffffffff;
      puStack_a8 = (undefined4 *)0xffffffff;
      puStack_a0 = (undefined4 *)0x0;
      puVar23 = (undefined4 *)0x0;
      uStack_1c8 = 0;
      puStack_9c = (undefined4 *)0x0;
      while( true ) {
        puStack_a4 = auVar31._0_4_;
        puStack_90 = (undefined4 *)0xffffffff;
        puStack_98 = puVar23;
        func_0x00e97d5c(puStack_a0,&uStack_d4,0x14,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar20 = (*(code *)*puStack_d0)(uStack_d4);
        puVar26 = (undefined4 *)0xffffffff;
        if (iVar20 <= (int)puStack_9c) break;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x1f,iStack_bc);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar20 = (*(code *)*puStack_d0)(uStack_d4,puStack_9c);
        if (iVar20 == 0) goto LAB_00074310;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar20 = UnityEngine.Object::get_name(iVar20,0);
        iVar17 = *(int *)puVar8;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar23 = (undefined4 *)0x0;
        if (iVar20 == 0) goto LAB_00074310;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar20 = System.String::StartsWith
                           (iVar20,*(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 8),0);
        puVar23 = puStack_98;
        auVar32._4_12_ = auVar31._4_12_;
        auVar32._0_4_ = puStack_a4;
        auVar31 = auVar32;
        if (iVar20 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x1f,iStack_bc);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar20 = (*(code *)*puStack_d0)(uStack_d4,puStack_9c);
          if (iVar20 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            iVar17 = UnityEngine.GameObject::get_transform(iVar20,0);
            iVar20 = iStack_c4;
            if (iVar17 != 0) {
              puStack_90 = (undefined4 *)0xffffffff;
              UnityEngine.Transform::get_position(&uStack_14c,iVar17,0);
              puVar23 = (undefined4 *)0x0;
              uStack_154 = 0;
              uStack_158 = 0;
              uStack_150 = 0;
              puStack_90 = (undefined4 *)0xffffffff;
              UnityEngine.Vector3::_ctor(&uStack_158,0,0x3f800000,0);
              puStack_90 = (undefined4 *)0xffffffff;
              UnityEngine.Vector3::op_Addition(&uStack_164,0,uStack_14c,uStack_148);
              uVar33 = uStack_15c;
              uVar27 = uStack_160;
              uVar16 = uStack_164;
              if (iVar20 != 0) {
                puVar23 = &uStack_174;
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (puVar23,iStack_c4,*(undefined4 *)puVar7);
                bStack_b4 = 0;
                uStack_e4 = uStack_174;
                uStack_e0 = uStack_170;
                uStack_dc = uStack_16c;
                uStack_d8 = uStack_168;
                puVar26 = puVar24;
                do {
                  bStack_b4 = bStack_b4 & 1;
                  bVar14 = bStack_b4 ^ 1;
                  do {
                    puStack_b0 = puVar26;
                    do {
                      do {
                        do {
                          puStack_90 = (undefined4 *)0xe;
                          iVar20 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(puVar26,&uStack_e4,*(undefined4 *)puVar4);
                          auVar32._0_4_ = puStack_b0;
                          if (iVar20 != 1) {
                            puStack_90 = (undefined4 *)0xffffffff;
                            iVar20 = func_0x00e91990(*(undefined4 *)puVar6);
                            if (iVar20 == 0) goto LAB_00074310;
                            puStack_90 = (undefined4 *)0xffffffff;
                            func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar2);
                            puStack_90 = (undefined4 *)0xffffffff;
                            (*(code *)*puStack_d0)(uStack_d4);
                            puVar23 = (undefined4 *)0x0;
                            puVar18 = auVar32._0_4_;
                            if (bStack_b4 == 1) {
                              if ((float)puStack_a4 < (float)puVar18) {
                                puStack_ac = puStack_9c;
                                auVar31 = auVar32;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar26 = puStack_9c;
                              if (_UNK_00074340 <= (float)puVar18) goto LAB_00074184;
                              if ((float)puStack_a0 < (float)puVar18) {
                                puStack_a8 = puStack_9c;
                                puStack_a0 = puVar18;
                              }
                            }
                            auVar31._4_4_ = extraout_s5;
                            auVar31._0_4_ = puStack_a4;
                            auVar31._8_8_ = auVar32._8_8_;
                            goto LAB_00073cbc;
                          }
                          puStack_90 = (undefined4 *)0xf;
                          iVar20 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current(&uStack_e4,*(undefined4 *)puVar5);
                          puVar26 = extraout_s0;
                        } while (iVar20 == 0);
                        puStack_90 = (undefined4 *)0x1;
                        iVar17 = Player::InPlayingState(iVar20);
                        puVar26 = extraout_s0_00;
                      } while (iVar17 != 1);
                      puStack_90 = (undefined4 *)0x2;
                      iVar17 = Player::IsSameTeam(iStack_cc,iVar20);
                      puVar26 = extraout_s0_01;
                    } while (iVar17 != 0);
                    iVar20 = *(int *)(iVar20 + 0xc);
                    if (iVar20 == 0) {
                      puStack_90 = (undefined4 *)0x3;
                      func_0x00e899f0();
                      iVar20 = extraout_r1;
                    }
                    puStack_90 = (undefined4 *)0x4;
                    UnityEngine.Transform::get_position(&uStack_180,iVar20,0);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    puStack_90 = (undefined4 *)0x5;
                    UnityEngine.Vector3::_ctor(&uStack_18c,0,0x3f800000,0);
                    puVar23 = (undefined4 *)0x6;
                    puStack_90 = (undefined4 *)0x6;
                    UnityEngine.Vector3::op_Addition(&uStack_198,0,uStack_180,uStack_17c);
                    puStack_90 = (undefined4 *)0x7;
                    UnityEngine.Vector3::op_Subtraction(&uStack_1a4,0,uStack_198,uStack_194);
                    uStack_e8 = uStack_19c;
                    uStack_f0 = uStack_1a4;
                    uStack_ec = uStack_1a0;
                    puStack_90 = (undefined4 *)0x8;
                    UnityEngine.Vector3::_ctor(&uStack_140,uStack_1a4,0,uStack_19c);
                    puStack_90 = (undefined4 *)0x9;
                    puVar18 = (undefined4 *)UnityEngine.Vector3::get_sqrMagnitude(&uStack_140,0);
                    puVar26 = puStack_b0;
                    if ((float)puVar18 < (float)puStack_b0) {
                      puVar26 = puVar18;
                    }
                    puStack_b8 = puVar26;
                  } while (((float)puVar18 < _UNK_00073f88 & bVar14) == 0);
                  puStack_90 = (undefined4 *)0xa;
                  UnityEngine.Ray::_ctor(&uStack_108,uVar16,uVar27,uVar33);
                  puStack_90 = (undefined4 *)0xb;
                  uVar19 = UnityEngine.Vector3::get_magnitude(&uStack_f0,0);
                  uVar13 = uStack_100;
                  uVar12 = uStack_104;
                  uVar11 = uStack_108;
                  iVar20 = *(int *)puVar9;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    puStack_90 = (undefined4 *)0xc;
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar9;
                  }
                  puStack_90 = (undefined4 *)0xd;
                  puVar23 = (undefined4 *)(1 << (*(uint *)(*(int *)(iVar20 + 0x50) + 8) & 0x1f));
                  bVar14 = UnityEngine.Physics::Raycast(uVar19,0,uVar11,uVar12,uVar13);
                  bStack_b4 = bVar14 ^ 1 | bStack_b4;
                  puVar26 = puStack_b8;
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        puStack_9c = (undefined4 *)((int)puStack_9c + 1);
      }
LAB_00074184:
      puVar23 = puStack_a8;
      puVar18 = puStack_ac;
      puVar24 = puStack_c0;
      uVar27 = *(undefined4 *)(iStack_c8 + 0xc);
      puStack_90 = (undefined4 *)0xffffffff;
      uVar16 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
      puStack_90 = (undefined4 *)0xffffffff;
      if (puVar26 != (undefined4 *)0xffffffff) {
        puVar23 = puVar26;
      }
      if (puVar23 == (undefined4 *)0xffffffff) {
        puVar23 = puVar18;
      }
      if (puVar23 != (undefined4 *)0xffffffff) {
        puVar24 = (undefined4 *)((int)puVar24 + (int)puVar23);
      }
      uVar15 = func_0x00e0c25c(puVar24,uVar27);
      PlayerRebirthRequest::_ctor(uVar16,uVar15,0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97f1c();
      }
      puStack_90 = (undefined4 *)0xffffffff;
      iVar20 = GameApp::GetInstance(0,0);
      if (iVar20 != 0) {
        puVar23 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar20 = GameApp::GetNetworkManager(iVar20,0);
        if (iVar20 == 0) goto LAB_0007431a;
        puStack_90 = (undefined4 *)0xffffffff;
        NetworkManager::SendRequest(iVar20,uVar16,0);
        puVar3 = PTR_DAT_0127c380;
        *(undefined1 *)(iStack_cc + 0x140) = 1;
        uVar16 = *(undefined4 *)(iStack_cc + 0x118);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined4 *)0xffffffff;
        uVar16 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cfcc,uVar16,0);
        puStack_90 = (undefined4 *)0xffffffff;
        UnityEngine.Debug::Log(0,uVar16,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar20 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar17 = UnityEngine.Object::op_Inequality(0,iVar20,0,0);
        if (iVar17 != 1) goto LAB_000742f4;
        puVar23 = (undefined4 *)0x0;
        if (iVar20 != 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          iVar20 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar20,*(undefined4 *)PTR_DAT_0127cb30);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar17 = UnityEngine.Object::op_Inequality(0,iVar20,0,0);
          if (iVar17 != 1) {
LAB_000742f4:
            uVar28 = func_0x00e0bfa4(&puStack_94);
            return uVar28;
          }
          puVar23 = (undefined4 *)0x0;
          if (iVar20 != 0) {
            puStack_90 = (undefined4 *)0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar20,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  puStack_90 = puVar23;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00047c54(uStack_1c8);
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar28 = (*UNRECOVERED_JUMPTABLE)();
  return uVar28;
}



// void WaitVSRebirthHUD__Hide (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x22274c

uint WaitVSRebirthHUD::Hide(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  uint extraout_s0;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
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
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_2 + 0x6d) = 0;
  if (*(int *)(param_2 + 0x3c) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x3c),0,0);
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x40),0,0);
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x44),0,0);
  }
  if (*(int *)(param_2 + 0x58) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x58),0,0);
  }
  if (*(int *)(param_2 + 0x48) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x48),0,0);
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x4c),0,0);
  }
  if (*(int *)(param_2 + 0x50) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(param_2 + 0x50),0,0);
  }
  if (*(int *)(param_2 + 0x54) != 0) {
    UIControl::set_Visible(*(int *)(param_2 + 0x54),0,0);
    if (*(int *)(param_2 + 0x54) == 0) {
      iVar1 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      iStack_18 = param_2;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth();
      if (*(int *)(iVar1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_20,0xd);
        uVar6 = (*(code *)*puStack_1c)(uStack_20);
        return uVar6;
      }
      iVar1 = func_0x00e899f0();
      uVar9 = (ulonglong)extraout_s0;
      iVar1 = *(int *)(iVar1 + 0x94);
      if (iVar1 == 0) {
        return extraout_s0;
      }
      uVar6 = extraout_s0;
      if (0 < *(int *)(iVar1 + 0x4c)) {
        uVar10 = 0;
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar2 = 4;
        do {
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          uVar6 = iVar2 - 4;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            uVar7 = func_0x00e89944();
            uVar9 = (ulonglong)uVar7;
          }
          if (*(int *)(iVar5 + iVar2 * 4) != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
            if (iVar5 == 0) {
LAB_00227bdc:
              uVar6 = func_0x00e899f0();
              return uVar6;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + iVar2 * 4);
            if (iVar3 != 0) {
              unaff_r6 = *(int *)(iVar1 + 0x3c);
            }
            if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            if (*(float *)(iVar3 + 0x48) <= 0.0) {
              if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(unaff_r6 + iVar2 * 4) == 0) goto LAB_00227bdc;
              uVar7 = KillInfoLineHUD::Destroy();
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                uVar7 = func_0x00e89944();
              }
              uVar9 = (ulonglong)uVar7;
              *(undefined4 *)(iVar5 + iVar2 * 4) = 0;
            }
            else {
              if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar3 = *(int *)(iVar3 + 0x3c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar14 = *(undefined4 *)(iVar4 + 0x4c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar15 = *(undefined4 *)(iVar4 + 0x50);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar16 = *(undefined4 *)(iVar4 + 0x54);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_80 = uVar10, uStack_7c = uVar11,
                 uStack_78 = uVar12, uStack_74 = uVar13,
                 UnityEngine.Color::_ctor(uVar8,&uStack_80,uVar14,uVar15,uVar16,uVar8,0), iVar3 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar3,uStack_80,uStack_7c,uStack_78,uStack_74,0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar3 = *(int *)(iVar3 + 0x40);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar14 = *(undefined4 *)(iVar4 + 0x5c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar15 = *(undefined4 *)(iVar4 + 0x60);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar16 = *(undefined4 *)(iVar4 + 100);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_90 = uVar10, uStack_8c = uVar11,
                 uStack_88 = uVar12, uStack_84 = uVar13,
                 UnityEngine.Color::_ctor(uVar8,&uStack_90,uVar14,uVar15,uVar16,uVar8,0), iVar3 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar3,uStack_90,uStack_8c,uStack_88,uStack_84,0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar3 = *(int *)(iVar3 + 0x44);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (uVar14 = *(undefined4 *)(iVar5 + 0x48), uStack_a0 = uVar10, uStack_9c = uVar11,
                 uStack_98 = uVar12, uStack_94 = uVar13,
                 UnityEngine.Color::_ctor
                           (uVar14,&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar14,0), iVar3 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar3,uStack_a0,uStack_9c,uStack_98,uStack_94,0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar5 + iVar2 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50)
                                  );
              uVar14 = UnityEngine.Time::get_deltaTime(0,0);
              uVar17 = FloatVectorMult(unaff_d11,CONCAT44(uVar14,uVar14),2,0x20);
              uVar9 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar9;
            }
          }
          uVar6 = (uint)uVar9;
          iVar5 = iVar2 + -3;
          iVar2 = iVar2 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0x4c));
      }
      return uVar6;
    }
    param_1 = UIControl::set_Enable(*(int *)(param_2 + 0x54),0,0);
  }
  if (*(int *)(param_2 + 0x5c) == 0) {
    return param_1;
  }
  *(undefined1 *)(*(int *)(param_2 + 0x5c) + 0x20) = 0;
  return param_1;
}



// void WaitVSRebirthHUD__SetCountdownValue (WaitVSRebirthHUD_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x222c98

uint WaitVSRebirthHUD::SetCountdownValue(int param_1,undefined *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  uint extraout_r1;
  int extraout_r2;
  uint extraout_r3;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined *unaff_r6;
  undefined4 unaff_r8;
  int unaff_r11;
  uint extraout_s0;
  uint uVar17;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint extraout_s0_04;
  uint uVar18;
  undefined4 uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 uVar26;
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
  int *piStack_ac;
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
  undefined4 *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined *puStack_64;
  int iStack_60;
  undefined *puStack_5c;
  int **ppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(undefined **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r6 != (undefined *)0x0) {
    uVar17 = extraout_s0;
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      uVar17 = func_0x00e89944();
    }
    if (*(int *)(unaff_r6 + 0x10) == 0) {
      return uVar17;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      iStack_18 = 0;
      uVar17 = UINumeric::SetNumeric(*(int *)(param_1 + 0x58),*(int *)(unaff_r6 + 0x10),1,param_2);
      return uVar17;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_1c = 0x226cdd;
  iVar15 = 0x141e7b4;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e7b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    param_2 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d);
    cRam0141e7b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar3;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    param_2 = *(undefined **)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && param_2 != (undefined *)0x0) {
    uVar17 = extraout_s0_00;
    if (*(int *)(param_2 + 0xc) == 0) {
      func_0x00e89b48();
      uVar17 = func_0x00e89944();
    }
    unaff_r11 = *(int *)(param_2 + 0x10);
    if (unaff_r11 == 0) {
      return uVar17;
    }
    if (*(char *)(iVar2 + 0xb0) == '\0') {
      func_0x00e97d5c(&uStack_40,0x15,iVar2);
      uVar17 = (*(code *)*puStack_3c)(uStack_40);
      return uVar17;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 != 0) {
      unaff_r6 = (undefined *)Lobby::get_WinValue(iVar4,0);
      iVar4 = Lobby::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = Lobby::GetVSClock(iVar4,0), iVar4 != 0)) {
        iVar15 = VSClock::GetCurrentTimeSeconds(iVar4,0);
        param_2 = PTR_DAT_0127c318;
        uVar17 = (int)unaff_r6 * 0x3c - iVar15;
        if ((int)uVar17 < 0) {
          uVar17 = 0;
        }
        iVar15 = (int)((longlong)(int)uVar17 * -0x77777777 + ((ulonglong)uVar17 << 0x20) >> 0x20);
        iStack_4c = *(int *)(iVar2 + 0xa0);
        iVar15 = (iVar15 >> 5) - (iVar15 >> 0x1f);
        iStack_44 = iVar15;
        iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = PTR_DAT_0127f190;
        iVar15 = uVar17 + iVar15 * -0x3c;
        unaff_r8 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,iVar2,0);
        iStack_48 = iVar15;
        uVar3 = func_0x00e91990(*(undefined4 *)param_2,&iStack_48);
        uVar3 = System.String::Format(0,*(undefined4 *)unaff_r6,uVar3,0);
        uStack_50 = 0;
        uVar3 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c47c,uVar3);
        if (iStack_4c != 0) {
          uStack_50 = 0;
          uVar17 = UINumeric::SetNumeric(iStack_4c,unaff_r11,5,uVar3);
          return uVar17;
        }
      }
    }
  }
  piStack_ac = (int *)func_0x00e899f0();
  uStack_54 = 0x226ed3;
  uVar17 = extraout_s0_01;
  uStack_70 = unaff_r8;
  iStack_6c = iVar2;
  iStack_68 = unaff_r11;
  puStack_64 = param_2;
  iStack_60 = iVar15;
  puStack_5c = unaff_r6;
  ppiStack_58 = &piStack_20;
  if (cRam0141e7d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3d6);
    *(undefined4 *)PTR_DAT_0127eddc = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e7d8 = '\x01';
    uVar17 = extraout_s0_02;
  }
  if (piStack_ac[0x13] < 1) {
    return uVar17;
  }
  iVar2 = piStack_ac[0xf];
  piVar6 = piStack_ac;
  if (iVar2 != 0) {
    piVar12 = (int *)(piStack_ac[0x13] + -1);
    if (*(int **)(iVar2 + 0xc) <= piVar12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar2 + (int)piVar12 * 4 + 0x10) == 0) {
LAB_00226fb0:
      piVar5 = (int *)piStack_ac[0x13];
      piVar14 = piStack_ac;
      if (0 < (int)((int)piVar5 + -1)) {
        iVar2 = (int)piVar5 << 4;
        do {
          piStack_ac = piVar5;
          piVar16 = (int *)piVar14[0xf];
          piVar6 = piStack_ac;
          if (piVar16 == (int *)0x0) goto LAB_0022786e;
          piVar5 = (int *)((int)piStack_ac + -1);
          piVar6 = (int *)piVar16[3];
          piVar12 = (int *)((int)piStack_ac + -2);
          if (piVar6 <= piVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            piVar6 = (int *)piVar16[3];
          }
          if (piVar6 <= piVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar6 = piVar16 + (int)piStack_ac;
          if ((undefined4 *)piVar6[2] == (undefined4 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*(undefined4 *)piVar6[2]);
            if (iVar15 != 1) goto LAB_00227872;
            iVar15 = piVar6[2];
          }
          piVar6[3] = iVar15;
          iVar15 = piVar14[0xf];
          if (iVar15 == 0) goto LAB_0022786e;
          if (*(int **)(iVar15 + 0xc) <= piVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar15 + (int)piStack_ac * 4 + 0xc) != 0) {
            iVar15 = piVar14[0xf];
            piVar6 = piStack_ac;
            if (iVar15 == 0) goto LAB_0022786e;
            if (*(int **)(iVar15 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = *(int *)(iVar15 + (int)piStack_ac * 4 + 0xc);
            if (iVar15 != 0) {
              piVar6 = (int *)piVar14[0x10];
            }
            if (iVar15 == 0 || piVar6 == (int *)0x0) goto LAB_0022786e;
            iVar15 = *(int *)(iVar15 + 0x3c);
            if ((int *)piVar6[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar15 == 0) goto LAB_0022786e;
            piVar16 = (int *)0x0;
            UIImage::set_Rect(iVar15,*(undefined4 *)((int)piVar6 + iVar2),
                              *(undefined4 *)((int)piVar6 + iVar2 + 4),
                              *(undefined4 *)((int)piVar6 + iVar2 + 8));
            iVar15 = piVar14[0xf];
            piVar6 = piVar16;
            if (iVar15 == 0) goto LAB_0022786e;
            if (*(int **)(iVar15 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = *(int *)(iVar15 + (int)piStack_ac * 4 + 0xc);
            if (iVar15 != 0) {
              piVar16 = (int *)piVar14[0x10];
            }
            piVar6 = piVar16;
            if (iVar15 == 0 || piVar16 == (int *)0x0) goto LAB_0022786e;
            iVar15 = *(int *)(iVar15 + 0x3c);
            if ((int *)piVar16[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar16 + iVar2),0);
            iVar4 = piVar14[0x10];
            if (iVar4 == 0) goto LAB_0022786e;
            if (*(int **)(iVar4 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar3 = UnityEngine.Rect::get_height(iVar4 + iVar2,0);
            uStack_7c = 0;
            uStack_80 = 0;
            UnityEngine.Vector2::_ctor(&uStack_80,piVar6,uVar3,0);
            if (iVar15 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar15,uStack_80,uStack_7c,0);
            iVar15 = piVar14[0xf];
            if (iVar15 == 0) goto LAB_0022786e;
            if (*(int **)(iVar15 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = *(int *)(iVar15 + (int)piStack_ac * 4 + 0xc);
            if (iVar15 != 0) {
              piVar6 = (int *)piVar14[0x11];
            }
            if (iVar15 == 0 || piVar6 == (int *)0x0) goto LAB_0022786e;
            iVar15 = *(int *)(iVar15 + 0x44);
            if ((int *)piVar6[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar15 == 0) goto LAB_0022786e;
            piVar16 = (int *)0x0;
            UIImage::set_Rect(iVar15,*(undefined4 *)((int)piVar6 + iVar2),
                              *(undefined4 *)((int)piVar6 + iVar2 + 4),
                              *(undefined4 *)((int)piVar6 + iVar2 + 8));
            piVar13 = (int *)piVar14[0xf];
            piVar6 = piVar16;
            if (piVar13 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar13[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar13[(int)((int)piStack_ac + 3)];
            if (iVar15 != 0) {
              piVar16 = (int *)piVar14[0x11];
              piVar13 = piVar14;
            }
            piVar6 = piVar16;
            if (iVar15 == 0 || piVar16 == (int *)0x0) goto LAB_0022786e;
            iVar15 = *(int *)(iVar15 + 0x44);
            if ((int *)piVar16[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar16 + iVar2),0);
            iVar4 = piVar13[0x11];
            if (iVar4 == 0) goto LAB_0022786e;
            if (*(int **)(iVar4 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar3 = UnityEngine.Rect::get_height(iVar4 + iVar2,0);
            uStack_84 = 0;
            uStack_88 = 0;
            UnityEngine.Vector2::_ctor(&uStack_88,piVar6,uVar3,0);
            if (iVar15 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar15,uStack_88,uStack_84,0);
            piVar16 = (int *)piVar13[0xf];
            if (piVar16 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar16[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar16[(int)((int)piStack_ac + 3)];
            if (iVar15 != 0) {
              piVar6 = (int *)piVar13[0x12];
              piVar16 = piVar13;
            }
            if (iVar15 == 0 || piVar6 == (int *)0x0) goto LAB_0022786e;
            iVar15 = *(int *)(iVar15 + 0x40);
            if ((int *)piVar6[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar15 == 0) goto LAB_0022786e;
            piVar13 = (int *)0x0;
            UIImage::set_Rect(iVar15,*(undefined4 *)((int)piVar6 + iVar2),
                              *(undefined4 *)((int)piVar6 + iVar2 + 4),
                              *(undefined4 *)((int)piVar6 + iVar2 + 8));
            piVar14 = (int *)piVar16[0xf];
            piVar6 = piVar13;
            if (piVar14 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar14[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar15 = piVar14[(int)((int)piStack_ac + 3)];
            if (iVar15 != 0) {
              piVar13 = (int *)piVar16[0x12];
              piVar14 = piVar16;
            }
            piVar6 = piVar13;
            if (iVar15 == 0 || piVar13 == (int *)0x0) goto LAB_0022786e;
            iVar15 = *(int *)(iVar15 + 0x40);
            if ((int *)piVar13[3] <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piStack_ac = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar13 + iVar2),0);
            iVar4 = piVar14[0x12];
            piVar6 = piStack_ac;
            if (iVar4 == 0) goto LAB_0022786e;
            if (*(int **)(iVar4 + 0xc) <= piVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar3 = UnityEngine.Rect::get_height(iVar4 + iVar2,0);
            uStack_8c = 0;
            uStack_90 = 0;
            UnityEngine.Vector2::_ctor(&uStack_90,piStack_ac,uVar3,0);
            if (iVar15 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar15,uStack_90,uStack_8c,0);
          }
          iVar2 = iVar2 + -0x10;
        } while (0 < (int)piVar12);
      }
      iVar2 = Res2DManager::GetInstance(0,0);
      if (iVar2 != 0) {
        piVar12 = *(int **)(iVar2 + 0x1c);
      }
      piVar6 = piStack_ac;
      if (iVar2 != 0 && piVar12 != (int *)0x0) {
        if (piVar12[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar12 = (int *)piVar12[4];
        iVar2 = Res2DManager::GetInstance(0,0);
        piVar6 = piVar12;
        if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x1c), iVar2 != 0)) {
          if (*(uint *)(iVar2 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar2 + 0x7c);
          puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eddc);
          KillInfoLineHUD::_ctor();
          puVar1 = PTR_DAT_0127d3a0;
          piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(piVar6,0);
          if (puVar7 != (undefined4 *)0x0) {
            puVar7[0xf] = piVar6;
          }
          if (puVar7 != (undefined4 *)0x0 && piVar6 != (int *)0x0) {
            UIImage::SetTexture(piVar6,uVar3,0,extraout_r1);
            iVar2 = piVar14[0x10];
            if (iVar2 != 0) {
              piVar6 = (int *)puVar7[0xf];
              if (*(int *)(iVar2 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (piVar6 != (int *)0x0) {
                UIImage::set_Rect(piVar6,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14)
                                  ,*(undefined4 *)(iVar2 + 0x18));
                iVar2 = piVar14[0x10];
                if (iVar2 != 0) {
                  iVar15 = puVar7[0xf];
                  if (*(int *)(iVar2 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar6 = (int *)UnityEngine.Rect::get_width(iVar2 + 0x10,0);
                  iVar2 = piVar14[0x10];
                  if (iVar2 != 0) {
                    if (*(int *)(iVar2 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar8 = UnityEngine.Rect::get_height(iVar2 + 0x10,0);
                    uStack_94 = 0;
                    uStack_98 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_98,piVar6,uVar8,0);
                    if (iVar15 != 0) {
                      UIImage::SetSize(iVar15,uStack_98,uStack_94,0);
                      if (puVar7[0xf] != 0) {
                        UIControl::SetParent(puVar7[0xf],puVar7,0);
                        piVar6 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(piVar6,0);
                        puVar7[0x11] = piVar6;
                        if (extraout_r2 == 0) {
                          if (piVar6 != (int *)0x0) {
                            iVar2 = piVar14[0x15];
                            uVar8 = 5;
LAB_0022751a:
                            UIImage::SetTexture(piVar6,piVar12,iVar2,uVar8);
LAB_0022751e:
                            iVar2 = piVar14[0x11];
                            if (iVar2 != 0) {
                              piVar6 = (int *)puVar7[0x11];
                              if (*(int *)(iVar2 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (piVar6 != (int *)0x0) {
                                UIImage::set_Rect(piVar6,*(undefined4 *)(iVar2 + 0x10),
                                                  *(undefined4 *)(iVar2 + 0x14),
                                                  *(undefined4 *)(iVar2 + 0x18));
                                iVar2 = piVar14[0x11];
                                if (iVar2 != 0) {
                                  iVar15 = puVar7[0x11];
                                  if (*(int *)(iVar2 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  piVar6 = (int *)UnityEngine.Rect::get_width(iVar2 + 0x10,0);
                                  iVar2 = piVar14[0x11];
                                  if (iVar2 != 0) {
                                    if (*(int *)(iVar2 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    uVar8 = UnityEngine.Rect::get_height(iVar2 + 0x10,0);
                                    uStack_9c = 0;
                                    uStack_a0 = 0;
                                    UnityEngine.Vector2::_ctor(&uStack_a0,piVar6,uVar8,0);
                                    if (iVar15 != 0) {
                                      UIImage::SetSize(iVar15,uStack_a0,uStack_9c,0);
                                      if (puVar7[0x11] != 0) {
                                        UIControl::SetParent(puVar7[0x11],puVar7,0);
                                        piVar6 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
                                        UIImage::_ctor(piVar6,0);
                                        puVar7[0x10] = piVar6;
                                        if (piVar6 != (int *)0x0) {
                                          UIImage::SetTexture(piVar6,uVar3,0,extraout_r3);
                                          iVar2 = piVar14[0x12];
                                          if (iVar2 != 0) {
                                            piVar6 = (int *)puVar7[0x10];
                                            if (*(int *)(iVar2 + 0xc) == 0) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (piVar6 != (int *)0x0) {
                                              UIImage::set_Rect(piVar6,*(undefined4 *)(iVar2 + 0x10)
                                                                ,*(undefined4 *)(iVar2 + 0x14),
                                                                *(undefined4 *)(iVar2 + 0x18));
                                              iVar2 = piVar14[0x12];
                                              if (iVar2 != 0) {
                                                iVar15 = puVar7[0x10];
                                                if (*(int *)(iVar2 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                piVar6 = (int *)UnityEngine.Rect::get_width
                                                                          (iVar2 + 0x10,0);
                                                iVar2 = piVar14[0x12];
                                                if (iVar2 != 0) {
                                                  if (*(int *)(iVar2 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar3 = UnityEngine.Rect::get_height
                                                                    (iVar2 + 0x10,0);
                                                  uStack_a4 = 0;
                                                  uStack_a8 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_a8,piVar6,uVar3,0);
                                                  if (iVar15 != 0) {
                                                    UIImage::SetSize(iVar15,uStack_a8,uStack_a4,0);
                                                    if (puVar7[0x10] != 0) {
                                                      UIControl::SetParent(puVar7[0x10],puVar7,0);
                                                      piVar6 = (int *)PTR_DAT_0127ccd8;
                                                      iVar2 = *(int *)PTR_DAT_0127ccd8;
                                                      if ((char)piVar14[0x16] == '\0') {
                                                        if (((*(ushort *)(iVar2 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar2 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar2 = *piVar6;
                                                        }
                                                        iVar2 = *(int *)(*(int *)(iVar2 + 0x50) +
                                                                        0x254);
                                                        if (iVar2 != 0) {
                                                          if (*(uint *)(iVar2 + 0xc) <= extraout_r1)
                                                          {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar2 = iVar2 + extraout_r1 * 0x10;
                                                          uVar26 = *(undefined8 *)(iVar2 + 0x18);
                                                          puVar9 = (undefined8 *)(puVar7 + 0x13);
                                                          *puVar9 = *(undefined8 *)(iVar2 + 0x10);
                                                          *(undefined8 *)(puVar7 + 0x15) = uVar26;
                                                          if (extraout_r2 != 0) goto LAB_002277e6;
                                                          iVar2 = *piVar6;
                                                          if (((*(byte *)(iVar2 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar2 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar2 = *piVar6;
                                                          }
                                                          iVar2 = *(int *)(*(int *)(iVar2 + 0x50) +
                                                                          0x254);
                                                          if (iVar2 != 0) {
                                                            if (*(uint *)(iVar2 + 0xc) <=
                                                                extraout_r3) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            iVar2 = iVar2 + extraout_r3 * 0x10;
                                                            goto LAB_002277e4;
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        if (((*(ushort *)(iVar2 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar2 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar2 = *piVar6;
                                                        }
                                                        iVar2 = *(int *)(*(int *)(iVar2 + 0x50) +
                                                                        600);
                                                        if (iVar2 != 0) {
                                                          uVar17 = (int)(extraout_r1 +
                                                                        ((uint)((int)extraout_r1 >>
                                                                               0x1f) >> 0x1e)) >> 2;
                                                          if (*(uint *)(iVar2 + 0xc) <= uVar17) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar2 = iVar2 + uVar17 * 0x10;
                                                          uVar26 = *(undefined8 *)(iVar2 + 0x18);
                                                          puVar9 = (undefined8 *)(puVar7 + 0x13);
                                                          *puVar9 = *(undefined8 *)(iVar2 + 0x10);
                                                          *(undefined8 *)(puVar7 + 0x15) = uVar26;
                                                          if (extraout_r2 == 0) {
                                                            iVar2 = *piVar6;
                                                            if (((*(byte *)(iVar2 + 0xad) & 1) != 0)
                                                               && (*(int *)(iVar2 + 0x60) == 0)) {
                                                              func_0x00e97f1c();
                                                              iVar2 = *piVar6;
                                                            }
                                                            iVar2 = *(int *)(*(int *)(iVar2 + 0x50)
                                                                            + 600);
                                                            if (iVar2 == 0) goto LAB_0022786e;
                                                            uVar17 = (int)(extraout_r3 +
                                                                          ((uint)((int)extraout_r3
                                                                                 >> 0x1f) >> 0x1e))
                                                                     >> 2;
                                                            if (*(uint *)(iVar2 + 0xc) <= uVar17) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            iVar2 = iVar2 + uVar17 * 0x10;
LAB_002277e4:
                                                            puVar9 = (undefined8 *)(iVar2 + 0x10);
                                                          }
LAB_002277e6:
                                                          uVar26 = puVar9[1];
                                                          *(undefined8 *)(puVar7 + 0x17) = *puVar9;
                                                          *(undefined8 *)(puVar7 + 0x19) = uVar26;
                                                          if (puVar7[0xf] != 0) {
                                                            UIImage::SetColor(puVar7[0xf],
                                                                              puVar7[0x13],
                                                                              puVar7[0x14],
                                                                              puVar7[0x15]);
                                                            if (puVar7[0x10] != 0) {
                                                              UIImage::SetColor(puVar7[0x10],
                                                                                puVar7[0x17],
                                                                                puVar7[0x18],
                                                                                puVar7[0x19]);
                                                              puVar7[0x12] = 0x3f800000;
                                                              UIControl::SetParent(puVar7,piVar14,0)
                                                              ;
                                                              func_0x00e97d5c(&uStack_78,0xe,puVar7)
                                                              ;
                                                              (*(code *)*puStack_74)(uStack_78);
                                                              piVar12 = (int *)piVar14[0xf];
                                                              if (piVar12 != (int *)0x0) {
                                                                if (piVar12[3] == 0) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                }
                                                                iVar2 = func_0x00e87760(*(undefined4
                                                                                          *)(*
                                                  piVar12 + 0x18),*puVar7);
                                                  if (iVar2 != 0) {
                                                    piVar12[4] = (int)puVar7;
                                                    return extraout_s0_03;
                                                  }
                                                  goto LAB_00227872;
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
                              }
                            }
                          }
                        }
                        else if (extraout_r2 == 3) {
                          if (piVar6 != (int *)0x0) {
                            iVar2 = piVar14[0x15];
                            uVar8 = 0xd;
                            goto LAB_0022751a;
                          }
                        }
                        else if (extraout_r2 == 2) {
                          if (piVar6 != (int *)0x0) {
                            iVar2 = piVar14[0x15];
                            uVar8 = 0xe;
                            goto LAB_0022751a;
                          }
                        }
                        else {
                          if (extraout_r2 != 1) goto LAB_0022751e;
                          if (piVar6 != (int *)0x0) {
                            iVar2 = piVar14[0x15];
                            uVar8 = 0xc;
                            goto LAB_0022751a;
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
      iVar2 = piStack_ac[0xf];
      if (iVar2 != 0) {
        iVar15 = piStack_ac[0x13];
        if (*(uint *)(iVar2 + 0xc) <= iVar15 - 1U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + (iVar15 - 1U) * 4 + 0x10) != 0) {
          KillInfoLineHUD::Destroy();
          iVar2 = piStack_ac[0xf];
          if (iVar2 != 0) {
            piVar12 = (int *)(piStack_ac[0x13] + -1);
            if (*(int **)(iVar2 + 0xc) <= piVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)(iVar2 + (int)piVar12 * 4 + 0x10) = 0;
            goto LAB_00226fb0;
          }
        }
      }
    }
  }
LAB_0022786e:
  func_0x00e899f0();
LAB_00227872:
  func_0x00e89c8c();
  iVar2 = func_0x001c50f0();
  uVar20 = (ulonglong)extraout_s0_04;
  uVar17 = extraout_s0_04;
  if (0 < *(int *)(iVar2 + 0x4c)) {
    uVar3 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar15 = 4;
    do {
      iVar4 = *(int *)(iVar2 + 0x3c);
      if (iVar4 == 0) goto LAB_00227bdc;
      uVar17 = iVar15 - 4;
      if (*(uint *)(iVar4 + 0xc) <= uVar17) {
        func_0x00e89b48();
        uVar18 = func_0x00e89944();
        uVar20 = (ulonglong)uVar18;
      }
      if (*(int *)(iVar4 + iVar15 * 4) != 0) {
        iVar4 = *(int *)(iVar2 + 0x3c);
        if (iVar4 == 0) {
LAB_00227bdc:
          uVar17 = func_0x00e899f0();
          return uVar17;
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar10 = *(int *)(iVar4 + iVar15 * 4);
        if (iVar10 != 0) {
          piVar6 = *(int **)(iVar2 + 0x3c);
        }
        if (iVar10 == 0 || piVar6 == (int *)0x0) goto LAB_00227bdc;
        if (*(float *)(iVar10 + 0x48) <= 0.0) {
          if ((uint)piVar6[3] <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar6[iVar15] == 0) goto LAB_00227bdc;
          uVar18 = KillInfoLineHUD::Destroy();
          iVar4 = *(int *)(iVar2 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            uVar18 = func_0x00e89944();
          }
          uVar20 = (ulonglong)uVar18;
          *(undefined4 *)(iVar4 + iVar15 * 4) = 0;
        }
        else {
          if ((uint)piVar6[3] <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = piVar6[iVar15];
          if (iVar10 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar10 == 0 || iVar4 == 0) goto LAB_00227bdc;
          iVar10 = *(int *)(iVar10 + 0x3c);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar11 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar23 = *(undefined4 *)(iVar11 + 0x4c);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar11 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar24 = *(undefined4 *)(iVar11 + 0x50);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar11 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar25 = *(undefined4 *)(iVar11 + 0x54);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + iVar15 * 4);
          if ((iVar4 == 0) ||
             (uVar19 = *(undefined4 *)(iVar4 + 0x48), uStack_130 = uVar3, uStack_12c = uVar8,
             uStack_128 = uVar21, uStack_124 = uVar22,
             UnityEngine.Color::_ctor(uVar19,&uStack_130,uVar23,uVar24,uVar25,uVar19,0), iVar10 == 0
             )) goto LAB_00227bdc;
          UIImage::SetColor(iVar10,uStack_130,uStack_12c,uStack_128,uStack_124,0);
          iVar4 = *(int *)(iVar2 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar10 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar10 == 0 || iVar4 == 0) goto LAB_00227bdc;
          iVar10 = *(int *)(iVar10 + 0x40);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar11 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar23 = *(undefined4 *)(iVar11 + 0x5c);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar11 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar24 = *(undefined4 *)(iVar11 + 0x60);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar11 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar11 == 0 || iVar4 == 0) goto LAB_00227bdc;
          uVar25 = *(undefined4 *)(iVar11 + 100);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + iVar15 * 4);
          if ((iVar4 == 0) ||
             (uVar19 = *(undefined4 *)(iVar4 + 0x48), uStack_140 = uVar3, uStack_13c = uVar8,
             uStack_138 = uVar21, uStack_134 = uVar22,
             UnityEngine.Color::_ctor(uVar19,&uStack_140,uVar23,uVar24,uVar25,uVar19,0), iVar10 == 0
             )) goto LAB_00227bdc;
          UIImage::SetColor(iVar10,uStack_140,uStack_13c,uStack_138,uStack_134,0);
          iVar4 = *(int *)(iVar2 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar4 + iVar15 * 4);
          if (iVar10 != 0) {
            iVar4 = *(int *)(iVar2 + 0x3c);
          }
          if (iVar10 == 0 || iVar4 == 0) goto LAB_00227bdc;
          iVar10 = *(int *)(iVar10 + 0x44);
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar4 + iVar15 * 4);
          if ((iVar4 == 0) ||
             (uVar23 = *(undefined4 *)(iVar4 + 0x48), uStack_150 = uVar3, uStack_14c = uVar8,
             uStack_148 = uVar21, uStack_144 = uVar22,
             UnityEngine.Color::_ctor(uVar23,&uStack_150,0x3f800000,0x3f800000,0x3f800000,uVar23,0),
             iVar10 == 0)) goto LAB_00227bdc;
          UIImage::SetColor(iVar10,uStack_150,uStack_14c,uStack_148,uStack_144,0);
          iVar4 = *(int *)(iVar2 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar4 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar6 = *(int **)(iVar4 + iVar15 * 4);
          if (piVar6 == (int *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),piVar6[0x12]);
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x50));
          uVar23 = UnityEngine.Time::get_deltaTime(0,0);
          uVar26 = FloatVectorMult(unaff_d11,CONCAT44(uVar23,uVar23),2,0x20);
          uVar20 = FloatVectorSub(unaff_d10,uVar26,2,0x20);
          piVar6[0x12] = (int)uVar20;
        }
      }
      uVar17 = (uint)uVar20;
      iVar4 = iVar15 + -3;
      iVar15 = iVar15 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x4c));
  }
  return uVar17;
}



// void WaitVSRebirthHUD__OnRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x223c24

void WaitVSRebirthHUD::OnRebirth(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 unaff_lr;
  bool bVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  if (*(char *)(param_1 + 0x6c) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = UserState::GetMithril(*(int *)(param_1 + 0x68),0);
    if (iVar1 < 1) {
      return;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      UserState::BuyWithMithril(*(int *)(param_1 + 0x68),1,0);
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      if ((*(int *)(param_1 + 0x68) != 0) &&
         (iVar1 = UserState::get_OperInfo(*(int *)(param_1 + 0x68),0), iVar1 != 0)) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)uVar7;
  iStack_10 = 0x227c71;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  UIPanelX::_ctor(iVar1,0);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r5 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(unaff_r5 + 0x10);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      unaff_r5 = *(int *)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && unaff_r5 != 0) {
      uVar3 = *(uint *)(unaff_r5 + 0xc);
      if (uVar3 < 0x1c) {
        func_0x00e89b48();
        uVar3 = func_0x00e89944();
      }
      bVar6 = iVar5 != 0;
      if (bVar6) {
        uVar3 = *(uint *)(unaff_r5 + 0x7c);
      }
      if (bVar6 && uVar3 != 0) {
        *(int *)(iVar1 + 0x4c) = (int)((ulonglong)uVar7 >> 0x20);
        *(undefined4 *)(iVar1 + 0x50) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x54) = extraout_r3;
        *(undefined4 *)(iVar1 + 0x58) = unaff_r4;
        *(undefined4 *)(iVar1 + 0x5c) = unaff_lr;
        *(undefined4 *)(iVar1 + 0x60) = in_stack_00000000;
        *(undefined4 *)(iVar1 + 100) = in_stack_00000004;
        *(undefined4 *)(iVar1 + 0x68) = in_stack_00000008;
        UIControl::set_Visible(iVar1,1,0);
        *(undefined1 *)(iVar1 + 0x21) = 1;
        return;
      }
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_30 = 0x227d0b;
  uVar3 = uVar4;
  iStack_38 = iVar1;
  ppiStack_34 = &piStack_14;
  if (*(int *)(uVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    uVar3 = (*(code *)*puStack_3c)(uStack_40);
  }
  bVar6 = *(int *)(uVar4 + 0x40) != 0;
  if (bVar6) {
    uVar3 = (uint)*(byte *)(uVar4 + 0x6c);
  }
  if (bVar6 && uVar3 != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  if (*(int *)(uVar4 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  return;
}



// void WaitVSRebirthHUD___ctor (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x223d60

void WaitVSRebirthHUD::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined2 **ppuStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined2 *puStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined2 auStack_28 [2];
  undefined2 auStack_24 [2];
  
  iVar10 = 0x141e7c0;
  if (cRam0141e7c0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar3;
    uVar3 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar3;
    uVar3 = func_0x00e8e864(0x800001f2);
    *(undefined4 *)PTR_DAT_0127ece8 = uVar3;
    cRam0141e7c0 = '\x01';
  }
  auStack_24[0] = 0;
  auStack_28[0] = 0;
  UIPanelX::_ctor(param_1,0);
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar10 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar10 != 0) {
    if (*(int *)(iVar10 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = *(int *)(iVar10 + 0x10);
    if (iVar10 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 != 0) {
      uVar3 = GameApp::GetUserState(iVar4,0);
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = uVar3;
      puVar1 = PTR_DAT_0127cbe4;
      *(undefined2 *)(param_1 + 0x6c) = 0;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Lobby::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = Lobby::get_WinCondition(iVar4,0);
        puVar2 = PTR_DAT_0127ccd8;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (iVar4 == 0) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x9c);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Lobby::GetInstance(0,0);
          if (iVar4 != 0) {
            auStack_24[0] = Lobby::get_WinValue(iVar4,0);
            puVar6 = auStack_24;
            goto LAB_00227fc0;
          }
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x98);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Lobby::GetInstance(0,0);
          if (iVar4 != 0) {
            auStack_28[0] = Lobby::get_WinValue(iVar4,0);
            puVar6 = auStack_28;
LAB_00227fc0:
            uVar7 = System.Int16::ToString(puVar6,0);
            uVar8 = System.Array::IndexOf<Type>(0,uVar3,uVar7,*(undefined4 *)PTR_DAT_0127ece8);
            puVar1 = PTR_DAT_0127f008;
            if (-1 < (int)uVar8) {
              iVar4 = *(int *)PTR_DAT_0127f008;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar1;
              }
              iVar5 = **(int **)(iVar4 + 0x50);
              if (iVar5 == 0) goto LAB_002284d6;
              if ((int)uVar8 < *(int *)(iVar5 + 0xc)) {
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = **(int **)(*(int *)puVar1 + 0x50);
                }
                if (iVar5 == 0) goto LAB_002284d6;
                if (*(uint *)(iVar5 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar5 + uVar8 * 4 + 0x10);
              }
            }
            puVar1 = PTR_DAT_0127d3a0;
            iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(iVar4,0);
            *(int *)(param_1 + 0x3c) = iVar4;
            if (iVar4 != 0) {
              iStack_c0 = 0;
              UIImage::AddObject(iVar4,iVar10,10,0);
              iVar4 = *(int *)(param_1 + 0x3c);
              if (iVar4 != 0) {
                UIImage::GetObjectRect(&uStack_38,iVar4,0);
                iStack_c0 = iStack_2c;
                uStack_bc = 0;
                UIImage::set_Rect(iVar4,uStack_38,uStack_34,uStack_30);
                if (*(int *)(param_1 + 0x3c) != 0) {
                  UIControl::SetParent(*(int *)(param_1 + 0x3c),param_1,0);
                  iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
                  UIImage::_ctor(iVar4,0);
                  *(int *)(param_1 + 0x40) = iVar4;
                  if (iVar4 != 0) {
                    iStack_c0 = 0;
                    UIImage::AddObject(iVar4,iVar10,10,1);
                    iVar4 = *(int *)(param_1 + 0x40);
                    if (iVar4 != 0) {
                      UIImage::GetObjectRect(&uStack_48,iVar4,0);
                      iStack_c0 = iStack_3c;
                      uStack_bc = 0;
                      UIImage::set_Rect(iVar4,uStack_48,uStack_44,uStack_40);
                      if (*(int *)(param_1 + 0x40) != 0) {
                        UIControl::SetParent(*(int *)(param_1 + 0x40),param_1,0);
                        iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(iVar4,0);
                        *(int *)(param_1 + 0x44) = iVar4;
                        if (iVar4 != 0) {
                          iStack_c0 = 0;
                          UIImage::AddObject(iVar4,iVar10,10,10);
                          iVar4 = *(int *)(param_1 + 0x44);
                          if (iVar4 != 0) {
                            UIImage::GetObjectRect(&uStack_58,iVar4,0);
                            iStack_c0 = iStack_4c;
                            uStack_bc = 0;
                            UIImage::set_Rect(iVar4,uStack_58,uStack_54,uStack_50);
                            if (*(int *)(param_1 + 0x44) != 0) {
                              UIControl::SetParent(*(int *)(param_1 + 0x44),param_1,0);
                              iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
                              UIImage::_ctor(iVar4,0);
                              *(int *)(param_1 + 0x48) = iVar4;
                              if (iVar4 != 0) {
                                iStack_c0 = 0;
                                UIImage::AddObject(iVar4,iVar10,10,2);
                                iVar4 = *(int *)(param_1 + 0x48);
                                if (iVar4 != 0) {
                                  UIImage::GetObjectRect(&uStack_68,iVar4,0);
                                  iStack_c0 = iStack_5c;
                                  uStack_bc = 0;
                                  UIImage::set_Rect(iVar4,uStack_68,uStack_64,uStack_60);
                                  if (*(int *)(param_1 + 0x48) != 0) {
                                    UIControl::SetParent(*(int *)(param_1 + 0x48),param_1,0);
                                    iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
                                    UIImage::_ctor(iVar4,0);
                                    *(int *)(param_1 + 0x4c) = iVar4;
                                    if (iVar4 != 0) {
                                      iStack_c0 = 0;
                                      UIImage::AddObject(iVar4,iVar10,10,3);
                                      iVar4 = *(int *)(param_1 + 0x4c);
                                      if (iVar4 != 0) {
                                        UIImage::GetObjectRect(&uStack_78,iVar4,0);
                                        iStack_c0 = iStack_6c;
                                        uStack_bc = 0;
                                        UIImage::set_Rect(iVar4,uStack_78,uStack_74,uStack_70);
                                        if (*(int *)(param_1 + 0x4c) != 0) {
                                          UIControl::SetParent(*(int *)(param_1 + 0x4c),param_1,0);
                                          iVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
                                          UIImage::_ctor(iVar4,0);
                                          *(int *)(param_1 + 0x50) = iVar4;
                                          if (iVar4 != 0) {
                                            iStack_c0 = 0;
                                            UIImage::AddObject(iVar4,iVar10,10,4);
                                            iVar4 = *(int *)(param_1 + 0x50);
                                            if (iVar4 != 0) {
                                              UIImage::GetObjectRect(&uStack_88,iVar4,0);
                                              iStack_c0 = iStack_7c;
                                              uStack_bc = 0;
                                              UIImage::set_Rect(iVar4,uStack_88,uStack_84,uStack_80)
                                              ;
                                              if (*(int *)(param_1 + 0x50) != 0) {
                                                UIControl::SetParent
                                                          (*(int *)(param_1 + 0x50),param_1,0);
                                                puVar1 = PTR_DAT_0127ca38;
                                                uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
                                                func_0x00e87108(uVar3);
                                                iVar4 = func_0x00e860a0(uVar3,2);
                                                if (iVar4 != 0) {
                                                  uVar8 = *(uint *)(iVar4 + 0xc);
                                                  if (uVar8 == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar8 = *(uint *)(iVar4 + 0xc);
                                                  }
                                                  *(undefined1 *)(iVar4 + 0x10) = 6;
                                                  if (uVar8 < 2) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  *(undefined1 *)(iVar4 + 0x11) = 7;
                                                  uVar3 = *(undefined4 *)puVar1;
                                                  func_0x00e87108(uVar3);
                                                  iVar5 = func_0x00e860a0(uVar3,2);
                                                  if (iVar5 != 0) {
                                                    uVar8 = *(uint *)(iVar5 + 0xc);
                                                    if (uVar8 == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar8 = *(uint *)(iVar5 + 0xc);
                                                    }
                                                    *(undefined1 *)(iVar5 + 0x10) = 5;
                                                    if (uVar8 < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    *(undefined1 *)(iVar5 + 0x11) = 7;
                                                    iVar9 = func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d890);
                                                    UIClickButton::_ctor(iVar9,0);
                                                    *(int *)(param_1 + 0x54) = iVar9;
                                                    if (iVar9 != 0) {
                                                      uStack_bc = 0;
                                                      iStack_c0 = iVar4;
                                                      UIButtonBase::AddObject(iVar9,0,iVar10,10);
                                                      if (*(int *)(param_1 + 0x54) != 0) {
                                                        uStack_bc = 0;
                                                        iStack_c0 = iVar5;
                                                        UIButtonBase::AddObject
                                                                  (*(int *)(param_1 + 0x54),1,iVar10
                                                                   ,10);
                                                        iVar4 = *(int *)(param_1 + 0x54);
                                                        iStack_c0 = 6;
                                                        uStack_bc = 0;
                                                        UnitUI::GetModulePositionRect
                                                                  (&uStack_98,iVar10,0,10);
                                                        if (iVar4 != 0) {
                                                          iStack_c0 = iStack_8c;
                                                          uStack_bc = 0;
                                                          UIClickButton::set_Rect
                                                                    (iVar4,uStack_98,uStack_94,
                                                                     uStack_90);
                                                          if (*(int *)(param_1 + 0x54) != 0) {
                                                            UIControl::SetParent
                                                                      (*(int *)(param_1 + 0x54),
                                                                       param_1,0);
                                                            puVar1 = PTR_DAT_0127d3ac;
                                                            iVar4 = func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127d3ac);
                                                  UINumeric::_ctor(iVar4,0);
                                                  *(int *)(param_1 + 0x58) = iVar4;
                                                  if (iVar4 != 0) {
                                                    UINumeric::set_AlignStyle(iVar4,1,0);
                                                    if (*(int *)(param_1 + 0x58) != 0) {
                                                      UINumeric::set_SpacingOffsetX
                                                                (*(int *)(param_1 + 0x58),0x3f800000
                                                                 ,0);
                                                      iVar4 = *(int *)(param_1 + 0x58);
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127ca98 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      uVar3 = System.Convert::ToString
                                                                        (0,0x41300000,0);
                                                      if (iVar4 != 0) {
                                                        iStack_c0 = 0;
                                                        UINumeric::SetNumeric(iVar4,iVar10,1,uVar3);
                                                        iVar4 = *(int *)(param_1 + 0x58);
                                                        iStack_c0 = 9;
                                                        uStack_bc = 0;
                                                        UnitUI::GetModulePositionRect
                                                                  (&uStack_a8,iVar10,0,10);
                                                        if (iVar4 != 0) {
                                                          iStack_c0 = iStack_9c;
                                                          uStack_bc = 0;
                                                          UINumeric::set_Rect(iVar4,uStack_a8,
                                                                              uStack_a4,uStack_a0);
                                                          if (*(int *)(param_1 + 0x58) != 0) {
                                                            UIControl::SetParent
                                                                      (*(int *)(param_1 + 0x58),
                                                                       param_1,0);
                                                            iVar4 = func_0x00e919f4(*(undefined4 *)
                                                                                     puVar1);
                                                            UINumeric::_ctor(iVar4,0);
                                                            *(int *)(param_1 + 0x5c) = iVar4;
                                                            if (iVar4 != 0) {
                                                              UINumeric::set_AlignStyle(iVar4,1,0);
                                                              if (*(int *)(param_1 + 0x5c) != 0) {
                                                                UINumeric::set_SpacingOffsetX
                                                                          (*(int *)(param_1 + 0x5c),
                                                                           0xc0c00000,0);
                                                                iVar4 = *(int *)(param_1 + 0x5c);
                                                                iStack_c0 = 8;
                                                                uStack_bc = 0;
                                                                UnitUI::GetModulePositionRect
                                                                          (&iStack_b8,iVar10,0,10);
                                                                if (iVar4 != 0) {
                                                                  iStack_c0 = iStack_ac;
                                                                  uStack_bc = 0;
                                                                  UINumeric::set_Rect(iVar4,
                                                  iStack_b8,uStack_b4,uStack_b0);
                                                  if (*(int *)(param_1 + 0x5c) != 0) {
                                                    UIControl::SetParent
                                                              (*(int *)(param_1 + 0x5c),param_1,0);
                                                    Hide(param_1);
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
            }
          }
        }
      }
    }
  }
LAB_002284d6:
  func_0x00e899f0();
  uStack_c4 = 0x2284db;
  iStack_cc = param_1;
  puStack_c8 = auStack_24 + 0xe;
  if (cRam0141e7c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar3;
    cRam0141e7c4 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  iVar10 = func_0x00e860a0(uVar3,3);
  if (iVar10 != 0) {
    uVar8 = *(uint *)(iVar10 + 0xc);
    if (uVar8 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar10 + 0xc);
    }
    *(undefined4 *)(iVar10 + 0x10) = 5;
    if (uVar8 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar10 + 0xc);
    }
    *(undefined4 *)(iVar10 + 0x14) = 10;
    if (uVar8 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar10 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f008 + 0x50) = iVar10;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_d0 = 0x228589;
  iStack_d8 = iVar10;
  ppuStack_d4 = &puStack_c8;
  if ((*(int *)(iVar4 + 0x3c) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x3c),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x40) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x40),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x40) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x44) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x44),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x44) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x58) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x58),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x58) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x48) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x48),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x48) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x4c) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x4c),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x50) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x50),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x50) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x54) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x54),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x54) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  if ((*(int *)(iVar4 + 0x5c) != 0) &&
     (iVar10 = UIControl::get_Visible(*(int *)(iVar4 + 0x5c),0), iVar10 == 1)) {
    if (*(int *)(iVar4 + 0x5c) == 0) {
LAB_002286d8:
      iVar10 = func_0x00e899f0();
      if (*(int *)(iVar10 + 0x3c) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x3c),0);
        *(undefined4 *)(iVar10 + 0x3c) = 0;
      }
      if (*(int *)(iVar10 + 0x40) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x40),0);
        *(undefined4 *)(iVar10 + 0x40) = 0;
      }
      if (*(int *)(iVar10 + 0x44) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x44),0);
        *(undefined4 *)(iVar10 + 0x44) = 0;
      }
      if (*(int *)(iVar10 + 0x48) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x48),0);
        *(undefined4 *)(iVar10 + 0x48) = 0;
      }
      if (*(int *)(iVar10 + 0x4c) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x4c),0);
        *(undefined4 *)(iVar10 + 0x4c) = 0;
      }
      if (*(int *)(iVar10 + 0x50) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x50),0);
        *(undefined4 *)(iVar10 + 0x50) = 0;
      }
      if (*(int *)(iVar10 + 0x58) != 0) {
        UIImage::Free(*(int *)(iVar10 + 0x58),0);
        *(undefined4 *)(iVar10 + 0x58) = 0;
      }
      if (*(int *)(iVar10 + 0x5c) == 0) {
        return;
      }
      UIImage::Free(*(int *)(iVar10 + 0x5c),0);
      *(undefined4 *)(iVar10 + 0x5c) = 0;
      return;
    }
    func_0x00e97d5c(&uStack_e0,5);
    (*(code *)*puStack_dc)(uStack_e0);
  }
  return;
}



// void WaitVSRebirthHUD___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2244dc

void WaitVSRebirthHUD::_cctor(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (cRam0141e7c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar1;
    uVar1 = func_0x00e8e7f8(0x3d4);
    *(undefined4 *)PTR_DAT_0127f008 = uVar1;
    cRam0141e7c4 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar1);
  iVar2 = func_0x00e860a0(uVar1,3);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0xc);
    if (uVar3 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *(undefined4 *)(iVar2 + 0x10) = 5;
    if (uVar3 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *(undefined4 *)(iVar2 + 0x14) = 10;
    if (uVar3 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127f008 + 0x50) = iVar2;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_10 = 0x228589;
  iStack_18 = iVar2;
  iStack_14 = (int)register0x00000054 + -8;
  if ((*(int *)(iVar4 + 0x3c) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x3c),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x40) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x40),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x40) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x44) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x44),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x44) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x58) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x58),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x58) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x48) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x48),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x48) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x4c) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x4c),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x50) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x50),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x50) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x54) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x54),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x54) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  if ((*(int *)(iVar4 + 0x5c) != 0) &&
     (iVar2 = UIControl::get_Visible(*(int *)(iVar4 + 0x5c),0), iVar2 == 1)) {
    if (*(int *)(iVar4 + 0x5c) == 0) {
LAB_002286d8:
      iVar2 = func_0x00e899f0();
      if (*(int *)(iVar2 + 0x3c) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x3c),0);
        *(undefined4 *)(iVar2 + 0x3c) = 0;
      }
      if (*(int *)(iVar2 + 0x40) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x40),0);
        *(undefined4 *)(iVar2 + 0x40) = 0;
      }
      if (*(int *)(iVar2 + 0x44) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x44),0);
        *(undefined4 *)(iVar2 + 0x44) = 0;
      }
      if (*(int *)(iVar2 + 0x48) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x48),0);
        *(undefined4 *)(iVar2 + 0x48) = 0;
      }
      if (*(int *)(iVar2 + 0x4c) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x4c),0);
        *(undefined4 *)(iVar2 + 0x4c) = 0;
      }
      if (*(int *)(iVar2 + 0x50) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x50),0);
        *(undefined4 *)(iVar2 + 0x50) = 0;
      }
      if (*(int *)(iVar2 + 0x58) != 0) {
        UIImage::Free(*(int *)(iVar2 + 0x58),0);
        *(undefined4 *)(iVar2 + 0x58) = 0;
      }
      if (*(int *)(iVar2 + 0x5c) == 0) {
        return;
      }
      UIImage::Free(*(int *)(iVar2 + 0x5c),0);
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      return;
    }
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
  }
  return;
}



// void WaitVSRebirthHUD__Draw (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224588

void WaitVSRebirthHUD::Draw(int param_1)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if ((*(int *)(param_1 + 0x3c) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x3c),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x3c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x40) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x40),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x40) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x44),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x44) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x58) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x58),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x58) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x48),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x4c),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x4c) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x50),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x54) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x54),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_002286d8;
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if ((*(int *)(param_1 + 0x5c) != 0) &&
     (iVar1 = UIControl::get_Visible(*(int *)(param_1 + 0x5c),0), iVar1 == 1)) {
    if (*(int *)(param_1 + 0x5c) == 0) {
LAB_002286d8:
      iVar1 = func_0x00e899f0();
      if (*(int *)(iVar1 + 0x3c) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x3c),0);
        *(undefined4 *)(iVar1 + 0x3c) = 0;
      }
      if (*(int *)(iVar1 + 0x40) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x40),0);
        *(undefined4 *)(iVar1 + 0x40) = 0;
      }
      if (*(int *)(iVar1 + 0x44) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x44),0);
        *(undefined4 *)(iVar1 + 0x44) = 0;
      }
      if (*(int *)(iVar1 + 0x48) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x48),0);
        *(undefined4 *)(iVar1 + 0x48) = 0;
      }
      if (*(int *)(iVar1 + 0x4c) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x4c),0);
        *(undefined4 *)(iVar1 + 0x4c) = 0;
      }
      if (*(int *)(iVar1 + 0x50) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x50),0);
        *(undefined4 *)(iVar1 + 0x50) = 0;
      }
      if (*(int *)(iVar1 + 0x58) != 0) {
        UIImage::Free(*(int *)(iVar1 + 0x58),0);
        *(undefined4 *)(iVar1 + 0x58) = 0;
      }
      if (*(int *)(iVar1 + 0x5c) == 0) {
        return;
      }
      UIImage::Free(*(int *)(iVar1 + 0x5c),0);
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      return;
    }
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void WaitVSRebirthHUD__Destroy (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2246dc

void WaitVSRebirthHUD::Destroy(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x3c),0);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x40),0);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x44),0);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x48),0);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x4c),0);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x50),0);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    UIImage::Free(*(int *)(param_1 + 0x58),0);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    return;
  }
  UIImage::Free(*(int *)(param_1 + 0x5c),0);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



// void WaitVSRebirthHUD__Show (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224758

uint WaitVSRebirthHUD::Show(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r4;
  code *pcVar5;
  undefined4 unaff_r5;
  int iVar6;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar8;
  undefined4 unaff_r11;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  undefined8 uVar11;
  undefined1 auStack_8c [128];
  
  puVar7 = auStack_8c + 0x84;
  puVar10 = auStack_8c + 0x80;
  UIPanelX::Show(param_1,0);
  if (*(int *)(param_1 + 0x3c) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x3c),1,0);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(char *)(param_1 + 0x6d) == '\0') {
    if (iVar1 != 0) {
      UIControl::set_Visible(iVar1,1,0);
    }
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 != 0) {
      uVar4 = 0;
      goto LAB_0022879a;
    }
  }
  else {
    if (iVar1 != 0) {
      UIControl::set_Visible(iVar1,0,0);
    }
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 != 0) {
      uVar4 = 1;
LAB_0022879a:
      UIControl::set_Visible(iVar1,uVar4,0);
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    UIControl::set_Visible(*(int *)(param_1 + 0x58),1,0);
  }
  if (*(int *)(param_1 + 0x68) == 0) {
LAB_00228894:
    unaff_lr = 0x228899;
    iVar1 = func_0x00e899f0();
    goto code_r0x00228898;
  }
  iVar1 = UserState::GetMithril(*(int *)(param_1 + 0x68),0);
  if (iVar1 < 1) {
    if (*(int *)(param_1 + 0x48) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x48),1,0);
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x4c),0,0);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_00228894;
      UIControl::set_Enable(*(int *)(param_1 + 0x54),0,0);
    }
    iVar1 = *(int *)(param_1 + 0x5c);
  }
  else {
    if (*(int *)(param_1 + 100) < *(int *)(param_1 + 0x60)) {
      if (*(int *)(param_1 + 0x4c) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x4c),1,0);
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x50),0,0);
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x54),1,0);
        if (*(int *)(param_1 + 0x54) == 0) goto LAB_00228894;
        UIControl::set_Enable(*(int *)(param_1 + 0x54),1,0);
      }
      iVar1 = *(int *)(param_1 + 0x5c);
      if (iVar1 != 0) {
        uVar4 = 1;
LAB_00228878:
        UIControl::set_Visible(iVar1,uVar4,0);
      }
    }
    else {
      if (*(int *)(param_1 + 0x50) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x50),1,0);
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x4c),0,0);
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        UIControl::set_Visible(*(int *)(param_1 + 0x54),0,0);
        if (*(int *)(param_1 + 0x54) == 0) goto LAB_00228894;
        UIControl::set_Enable(*(int *)(param_1 + 0x54),0,0);
      }
      iVar1 = *(int *)(param_1 + 0x5c);
      if (iVar1 != 0) {
        uVar4 = 0;
        goto LAB_00228878;
      }
    }
    iVar1 = *(int *)(param_1 + 0x48);
  }
  if (iVar1 != 0) {
    UIControl::set_Visible(iVar1,0,0);
  }
  iVar1 = param_1;
  param_1 = unaff_r4;
  puVar7 = unaff_r7;
  puVar10 = (undefined1 *)register0x00000054;
code_r0x00228898:
  *(undefined4 *)(puVar10 + -4) = unaff_lr;
  *(undefined1 **)(puVar10 + -8) = puVar7;
  *(uint **)(puVar10 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar10 + -0x10) = unaff_r5;
  *(int *)(puVar10 + -0x14) = param_1;
  *(undefined4 *)(puVar10 + -0x18) = unaff_r10;
  *(undefined4 *)(puVar10 + -0x1c) = unaff_r8;
  iVar6 = 0x141e7cc;
  if (cRam0141e7cc == '\0') {
    unaff_r6 = (uint *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8f);
    cRam0141e7cc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar4;
  }
  *(undefined4 *)(puVar10 + -0x20) = 0;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar6 != 0) {
    uVar3 = *(uint *)(iVar6 + 0xc);
    if (uVar3 < 0x12) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
    }
    iVar6 = *(int *)(iVar6 + 0x54);
    if (iVar6 == 0) {
      return uVar3;
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      uVar3 = UserState::GetMithril(*(int *)(iVar1 + 0x68),0);
      if ((int)uVar3 < 1) {
        return uVar3;
      }
      unaff_r6 = (uint *)(iVar1 + 0x60);
      if ((int)*unaff_r6 <= *(int *)(iVar1 + 100)) {
        return *unaff_r6;
      }
      if (*(int *)(iVar1 + 0x68) != 0) {
        unaff_r10 = 0;
        uVar4 = UserState::GetMithril(*(int *)(iVar1 + 0x68),0);
        uVar4 = UnityEngine.Mathf::Min(0,uVar4,*(int *)(iVar1 + 0x60) - *(int *)(iVar1 + 100),0);
        *(undefined4 *)(puVar10 + -0x20) = uVar4;
        unaff_r8 = System.Int32::ToString(puVar10 + -0x20,0);
        unaff_r6 = (uint *)System.Int32::ToString(unaff_r6,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)(puVar10 + -0x24) = 0;
        uVar4 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c93c,unaff_r6);
        iVar2 = *(int *)(iVar1 + 0x5c);
        if (iVar2 != 0) {
          *(undefined4 *)(puVar10 + -0x24) = 0;
          uVar3 = UINumeric::SetNumeric(iVar2,iVar6,0,uVar4);
          return uVar3;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  *(undefined4 *)(puVar10 + -0x28) = 0x2289b7;
  *(undefined1 **)(puVar10 + -0x2c) = puVar10 + -8;
  *(uint **)(puVar10 + -0x30) = unaff_r6;
  *(int *)(puVar10 + -0x34) = iVar6;
  *(int *)(puVar10 + -0x38) = iVar1;
  *(undefined4 *)(puVar10 + -0x3c) = unaff_r11;
  *(undefined4 *)(puVar10 + -0x40) = unaff_r10;
  *(undefined4 *)(puVar10 + -0x44) = unaff_r8;
  if ((*(int *)(iVar2 + 0x54) != 0) &&
     (iVar1 = UIControl::get_Enable(*(int *)(iVar2 + 0x54),0), iVar1 == 1)) {
    if (*(int *)(iVar2 + 0x54) == 0) {
      uVar3 = func_0x00e899f0();
      *(undefined4 *)(puVar10 + -0x68) = 0x228a25;
      *(undefined1 **)(puVar10 + -0x6c) = puVar10 + -0x2c;
      *(undefined4 *)(puVar10 + -0x70) = uVar4;
      *(undefined4 *)(puVar10 + -0x74) = extraout_r2;
      *(int *)(puVar10 + -0x78) = iVar2;
      if (cRam0141e7d0 == '\x01') {
        iVar1 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iVar1 = func_0x00e8e7f8(0x61);
        *(int *)PTR_DAT_0127c648 = iVar1;
        cRam0141e7d0 = '\x01';
      }
      *(undefined4 *)(puVar10 + -0x88) = 0;
      *(undefined4 *)(puVar10 + -0x84) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar10 + -0x80) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar10 + -0x7c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(puVar10 + -0x98) = 0;
      *(undefined4 *)(puVar10 + -0x94) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar10 + -0x90) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar10 + -0x8c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(uVar3 + 0x48) = 0x3f800000;
      if ((*(byte *)(iVar1 + 0xac) & 1) == 0) {
        *(undefined4 *)(puVar10 + -0x88) = 0;
      }
      else {
        _memset(puVar10 + -0x88,0,*(int *)(iVar1 + 0x78) + -8);
      }
      uVar4 = *(undefined4 *)(puVar10 + -0x84);
      uVar8 = *(undefined4 *)(puVar10 + -0x80);
      uVar9 = *(undefined4 *)(puVar10 + -0x7c);
      *(undefined4 *)(uVar3 + 0x4c) = *(undefined4 *)(puVar10 + -0x88);
      *(undefined4 *)(uVar3 + 0x50) = uVar4;
      *(undefined4 *)(uVar3 + 0x54) = uVar8;
      *(undefined4 *)(uVar3 + 0x58) = uVar9;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        *(undefined4 *)(puVar10 + -0x98) = 0;
      }
      else {
        _memset(puVar10 + -0x98,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      uVar4 = *(undefined4 *)(puVar10 + -0x94);
      uVar8 = *(undefined4 *)(puVar10 + -0x90);
      uVar9 = *(undefined4 *)(puVar10 + -0x8c);
      *(undefined4 *)(uVar3 + 0x5c) = *(undefined4 *)(puVar10 + -0x98);
      *(undefined4 *)(uVar3 + 0x60) = uVar4;
      *(undefined4 *)(uVar3 + 100) = uVar8;
      *(undefined4 *)(uVar3 + 0x68) = uVar9;
      *(undefined4 *)(puVar10 + -0x68) = *(undefined4 *)(puVar10 + -0x68);
      *(undefined4 *)(puVar10 + -0x6c) = *(undefined4 *)(puVar10 + -0x6c);
      *(undefined4 *)(puVar10 + -0x70) = *(undefined4 *)(puVar10 + -0x74);
      *(int *)(puVar10 + -0x74) = *(int *)(puVar10 + -0x78);
      if (cRam0141c68c == '\x01') {
        uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar4 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar4;
        cRam0141c68c = '\x01';
      }
      uVar4 = func_0x00e919f4(uVar4);
      System.Collections.ArrayList::_ctor(uVar4,0);
      *(undefined4 *)(uVar3 + 0x34) = uVar4;
      UIControl::_ctor(uVar3,0);
      UIControl::set_Visible(uVar3,0,0);
      *(undefined1 *)(uVar3 + 0x21) = 0;
      return uVar3;
    }
    uVar8 = *(undefined4 *)(puVar10 + -0x20);
    uVar9 = *(undefined4 *)(puVar10 + -0x24);
    func_0x00e97d5c(puVar10 + -0x4c,8);
    pcVar5 = (code *)**(undefined4 **)(puVar10 + -0x48);
    *(undefined4 *)(puVar10 + -100) = uVar9;
    *(undefined4 *)(puVar10 + -0x60) = uVar8;
    *(undefined4 *)(puVar10 + -0x5c) = *(undefined4 *)(puVar10 + -0x1c);
    *(undefined4 *)(puVar10 + -0x58) = *(undefined4 *)(puVar10 + -0x18);
    *(undefined4 *)(puVar10 + -0x54) = *(undefined4 *)(puVar10 + -0x14);
    *(undefined4 **)(puVar10 + -0x50) = *(undefined4 **)(puVar10 + -0x48);
    iVar1 = (*pcVar5)(*(undefined4 *)(puVar10 + -0x4c),uVar4,extraout_r2,extraout_r3);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// void WaitVSRebirthHUD__SetRiviveRemainingTimes (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224898

uint WaitVSRebirthHUD::SetRiviveRemainingTimes(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar7;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int **ppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar6 = 0x141e7cc;
  if (cRam0141e7cc == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8f);
    cRam0141e7cc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar2;
  }
  iStack_20 = 0;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && iVar6 != 0) {
    uVar4 = *(uint *)(iVar6 + 0xc);
    if (uVar4 < 0x12) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
    }
    iVar6 = *(int *)(iVar6 + 0x54);
    if (iVar6 == 0) {
      return uVar4;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      uVar4 = UserState::GetMithril(*(int *)(param_1 + 0x68),0);
      if ((int)uVar4 < 1) {
        return uVar4;
      }
      uVar4 = *(uint *)(param_1 + 0x60);
      if ((int)uVar4 <= *(int *)(param_1 + 100)) {
        return uVar4;
      }
      if (*(int *)(param_1 + 0x68) != 0) {
        unaff_r10 = 0;
        uVar2 = UserState::GetMithril(*(int *)(param_1 + 0x68),0);
        iStack_20 = UnityEngine.Mathf::Min
                              (0,uVar2,*(int *)(param_1 + 0x60) - *(int *)(param_1 + 100),0);
        unaff_r8 = System.Int32::ToString(&iStack_20,0);
        uVar2 = System.Int32::ToString((uint *)(param_1 + 0x60),0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uStack_24 = 0;
        uVar2 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c93c,uVar2);
        if (*(int *)(param_1 + 0x5c) != 0) {
          uStack_24 = 0;
          uVar4 = UINumeric::SetNumeric(*(int *)(param_1 + 0x5c),iVar6,0,uVar2);
          return uVar4;
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  uStack_28 = 0x2289b7;
  if ((*(int *)(iVar6 + 0x54) != 0) &&
     (uStack_44 = unaff_r8, uStack_40 = unaff_r10,
     piStack_2c = (int *)((int)register0x00000054 + -8),
     iVar5 = UIControl::get_Enable(*(int *)(iVar6 + 0x54),0), iVar3 = iStack_20, uVar1 = uStack_24,
     iVar5 == 1)) {
    if (*(int *)(iVar6 + 0x54) == 0) {
      uVar4 = func_0x00e899f0();
      uStack_68 = 0x228a25;
      ppiStack_6c = &piStack_2c;
      if (cRam0141e7d0 == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iStack_78 = iVar6;
        uStack_70 = uVar2;
        iVar6 = func_0x00e8e7f8(0x61);
        uVar7 = CONCAT44(uStack_70,iStack_78);
        *(int *)PTR_DAT_0127c648 = iVar6;
        cRam0141e7d0 = '\x01';
      }
      uStack_70 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iStack_78 = (int)uVar7;
      uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_88 = 0;
      uStack_98 = 0;
      *(undefined4 *)(uVar4 + 0x48) = 0x3f800000;
      uStack_84 = uStack_94;
      uStack_80 = uStack_90;
      uStack_7c = uStack_8c;
      if ((*(byte *)(iVar6 + 0xac) & 1) == 0) {
        uStack_88 = 0;
      }
      else {
        _memset(&uStack_88,0,*(int *)(iVar6 + 0x78) + -8);
        uVar7 = CONCAT44(uStack_70,iStack_78);
      }
      uStack_70 = (undefined4)((ulonglong)uVar7 >> 0x20);
      iStack_78 = (int)uVar7;
      *(undefined4 *)(uVar4 + 0x4c) = uStack_88;
      *(undefined4 *)(uVar4 + 0x50) = uStack_84;
      *(undefined4 *)(uVar4 + 0x54) = uStack_80;
      *(undefined4 *)(uVar4 + 0x58) = uStack_7c;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        uStack_98 = 0;
      }
      else {
        _memset(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      *(undefined4 *)(uVar4 + 0x5c) = uStack_98;
      *(undefined4 *)(uVar4 + 0x60) = uStack_94;
      *(undefined4 *)(uVar4 + 100) = uStack_90;
      *(undefined4 *)(uVar4 + 0x68) = uStack_8c;
      uStack_74 = iStack_78;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      uVar2 = func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(uVar2,0);
      *(undefined4 *)(uVar4 + 0x34) = uVar2;
      UIControl::_ctor(uVar4,0);
      UIControl::set_Visible(uVar4,0,0);
      *(undefined1 *)(uVar4 + 0x21) = 0;
      return uVar4;
    }
    func_0x00e97d5c(&uStack_4c,8);
    uStack_64 = uVar1;
    iStack_60 = iVar3;
    puStack_50 = puStack_48;
    iVar6 = (*(code *)*puStack_48)(uStack_4c,uVar2,extraout_r2,extraout_r3);
    if (iVar6 != 0) {
      return 1;
    }
  }
  return 0;
}



// bool WaitVSRebirthHUD__HandleInput (WaitVSRebirthHUD_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2249b8

int WaitVSRebirthHUD::HandleInput
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((*(int *)(param_1 + 0x54) != 0) &&
     (iVar2 = UIControl::get_Enable(*(int *)(param_1 + 0x54),0), iVar2 == 1)) {
    if (*(int *)(param_1 + 0x54) == 0) {
      iVar2 = func_0x00e899f0();
      uStack_44 = 0x228a25;
      iStack_54 = param_1;
      iStack_50 = param_3;
      uStack_4c = param_2;
      iStack_48 = (int)register0x00000054 + -8;
      if (cRam0141e7d0 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iVar3 = func_0x00e8e7f8(0x61);
        *(int *)PTR_DAT_0127c648 = iVar3;
        cRam0141e7d0 = '\x01';
      }
      uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_64 = 0;
      uStack_74 = 0;
      *(undefined4 *)(iVar2 + 0x48) = 0x3f800000;
      uStack_60 = uStack_70;
      uStack_5c = uStack_6c;
      uStack_58 = uStack_68;
      if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
        uStack_64 = 0;
      }
      else {
        _memset(&uStack_64,0,*(int *)(iVar3 + 0x78) + -8);
      }
      *(undefined4 *)(iVar2 + 0x4c) = uStack_64;
      *(undefined4 *)(iVar2 + 0x50) = uStack_60;
      *(undefined4 *)(iVar2 + 0x54) = uStack_5c;
      *(undefined4 *)(iVar2 + 0x58) = uStack_58;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        uStack_74 = 0;
      }
      else {
        _memset(&uStack_74,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      *(undefined4 *)(iVar2 + 0x5c) = uStack_74;
      *(undefined4 *)(iVar2 + 0x60) = uStack_70;
      *(undefined4 *)(iVar2 + 100) = uStack_6c;
      *(undefined4 *)(iVar2 + 0x68) = uStack_68;
      uStack_4c = iStack_50;
      iStack_50 = iStack_54;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      uVar1 = func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(uVar1,0);
      *(undefined4 *)(iVar2 + 0x34) = uVar1;
      UIControl::_ctor(iVar2,0);
      UIControl::set_Visible(iVar2,0,0);
      *(undefined1 *)(iVar2 + 0x21) = 0;
      return iVar2;
    }
    func_0x00e97d5c(&uStack_28,8);
    uStack_40 = param_5;
    uStack_3c = param_6;
    uStack_38 = param_7;
    uStack_34 = param_8;
    uStack_30 = param_9;
    puStack_2c = uStack_24;
    iVar2 = (*(code *)*uStack_24)(uStack_28,param_2,param_3,param_4);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}



