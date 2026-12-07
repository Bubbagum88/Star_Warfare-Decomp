// StateKillInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateKillInfo___ctor (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x230198

void StateKillInfo::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0x3e4ccccd;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateKillInfo__Awake (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x2301a8

void StateKillInfo::Awake(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  return;
}



// bool StateKillInfo__FadeOut (StateKillInfo_o* __this, const MethodInfo* method);
// RVA 0x2301b0

bool StateKillInfo::FadeOut(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 unaff_d8;
  undefined4 uVar3;
  undefined8 unaff_d9;
  undefined8 uVar4;
  
  uVar1 = SetAlpha(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1c));
  SetAlpha(uVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c));
  SetAlpha(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x18),
           *(undefined4 *)(param_1 + 0x1c));
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),CONCAT44(uVar1,uVar1),2
                          ,0x20);
  uVar4 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),uVar4,2,0x20);
  *(float *)(param_1 + 0x1c) = (float)uVar4;
  return 0.0 < (float)uVar4;
}



// void StateKillInfo__SetAlpha (StateKillInfo_o* __this, UISprite_o* sprite, float a, const MethodInfo* method);
// RVA 0x230224

undefined4 StateKillInfo::SetAlpha(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  int extraout_r1;
  int *extraout_r2;
  int *extraout_r3;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  int iStack_e8;
  undefined *puStack_e4;
  int *piStack_e0;
  undefined *puStack_dc;
  undefined4 **ppuStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int aiStack_c4 [4];
  int aiStack_b4 [4];
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 auStack_34 [4];
  
  if (param_2 != 0) {
    UIWidget::get_color(auStack_34,param_2,0);
    UIWidget::get_color(auStack_44,param_2,0);
    uVar12 = UIWidget::get_color(auStack_54,param_2,0);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_6c = param_3;
    UnityEngine.Color::_ctor(uVar12,&uStack_64,auStack_34[0],uStack_40,uStack_4c);
    uStack_6c = uStack_58;
    uStack_68 = 0;
    uVar12 = UIWidget::set_color(param_2,uStack_64,uStack_60,uStack_5c);
    return uVar12;
  }
  uVar13 = func_0x00e899f0();
  puVar10 = (undefined *)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  uStack_70 = 0x2342a3;
  puStack_74 = auStack_34 + 0xb;
  if (cRam0141e93c == '\0') {
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141e93c = '\x01';
  }
  iVar5 = *(int *)(iVar2 + 0x10);
  uVar12 = GetSpriteName(cRam0141e93c,puVar10);
  puVar6 = (undefined *)0x0;
  piVar9 = extraout_r2;
  if (iVar5 == 0) {
LAB_0023474a:
    func_0x00e899f0();
  }
  else {
    uVar12 = UISprite::set_spriteName(iVar5,uVar12,0);
    iVar5 = *(int *)(iVar2 + 0x18);
    uVar12 = GetSpriteName(uVar12,extraout_r3);
    puVar6 = (undefined *)0x0;
    if (iVar5 == 0) goto LAB_0023474a;
    uVar12 = UISprite::set_spriteName(iVar5,uVar12,0);
    puVar6 = *(undefined **)(iVar2 + 0x14);
    uVar12 = GetActionSpriteName(uVar12,extraout_r2);
    if (puVar6 == (undefined *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(puVar6,uVar12,0);
    iVar5 = UserStateUI::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_0023474a;
    iVar5 = UserStateUI::IsTeamMode(iVar5,0);
    puVar8 = PTR_DAT_0127ccd8;
    if (iVar5 == 1) {
      uVar4 = (int)puVar10 >> 0x1f;
      uVar1 = (int)extraout_r3 >> 0x1f;
      if (extraout_r2 == (int *)0x4) {
        piVar9 = *(int **)(iVar2 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar8;
        }
        puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 600);
        if (puVar6 != (undefined *)0x0) {
          puVar10 = (undefined *)((int)(puVar10 + (uVar4 >> 0x1e)) >> 2);
          if (*(undefined **)(puVar6 + 0xc) <= puVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar9 != (int *)0x0) {
            puStack_d0 = *(undefined **)(puVar6 + (int)puVar10 * 0x10 + 0x1c);
            uStack_cc = 0;
            UIWidget::set_color(piVar9,*(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x10),
                                *(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x14),
                                *(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x18));
            piVar9 = *(int **)(*(int *)(*(int *)puVar8 + 0x50) + 0x25c);
            if (piVar9 != (int *)0x0) {
              puVar6 = *(undefined **)(iVar2 + 0x18);
              puVar10 = (undefined *)((int)((int)extraout_r3 + (uVar1 >> 0x1e)) >> 2);
              if ((undefined *)piVar9[3] <= puVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (puVar6 != (undefined *)0x0) {
LAB_002345f0:
                iStack_a4 = piVar9[(int)puVar10 * 4 + 4];
                iStack_a0 = piVar9[(int)puVar10 * 4 + 5];
                iStack_9c = piVar9[(int)puVar10 * 4 + 6];
                puStack_d0 = (undefined *)piVar9[(int)puVar10 * 4 + 7];
LAB_00234604:
                puVar8 = puVar6;
                goto LAB_00234640;
              }
            }
          }
        }
      }
      else if ((undefined *)((int)extraout_r2 + -6) < (undefined *)0x3) {
        piVar9 = *(int **)(iVar2 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar8;
        }
        puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x25c);
        if (puVar6 != (undefined *)0x0) {
          puVar10 = (undefined *)((int)(puVar10 + (uVar4 >> 0x1e)) >> 2);
          if (*(undefined **)(puVar6 + 0xc) <= puVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar9 != (int *)0x0) {
            puStack_d0 = *(undefined **)(puVar6 + (int)puVar10 * 0x10 + 0x1c);
            uStack_cc = 0;
            UIWidget::set_color(piVar9,*(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x10),
                                *(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x14),
                                *(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x18));
            if (*(int *)(iVar2 + 0x10) != 0) {
              puVar6 = *(undefined **)(iVar2 + 0x18);
              piVar9 = (int *)0x0;
              UIWidget::get_color(&iStack_a4,*(int *)(iVar2 + 0x10),0);
              if (puVar6 != (undefined *)0x0) {
                puStack_d0 = puStack_98;
                goto LAB_00234604;
              }
            }
          }
        }
      }
      else {
        iVar11 = *(int *)(iVar2 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (extraout_r2 == (int *)0x5) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          piStack_c8 = (int *)puVar8;
          piVar9 = *(int **)(*(int *)(iVar5 + 0x50) + 0x25c);
          puVar6 = puVar8;
          if (piVar9 != (int *)0x0) {
            puVar6 = (undefined *)((int)(puVar10 + (uVar4 >> 0x1e)) >> 2);
            if ((undefined *)piVar9[3] <= puVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar11 != 0) {
              puStack_d0 = (undefined *)piVar9[(int)puVar6 * 4 + 7];
              uStack_cc = 0;
              UIWidget::set_color(iVar11,piVar9[(int)puVar6 * 4 + 4],piVar9[(int)puVar6 * 4 + 5],
                                  piVar9[(int)puVar6 * 4 + 6]);
              piVar9 = *(int **)(*(int *)(*piStack_c8 + 0x50) + 600);
              if (piVar9 != (int *)0x0) {
                puVar6 = *(undefined **)(iVar2 + 0x18);
                puVar10 = (undefined *)((int)((int)extraout_r3 + (uVar1 >> 0x1e)) >> 2);
                if ((undefined *)piVar9[3] <= puVar10) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (puVar6 == (undefined *)0x0) goto LAB_00234752;
                goto LAB_002345f0;
              }
            }
          }
        }
        else {
          piStack_c8 = (int *)PTR_DAT_0127ccd8;
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *piStack_c8;
          }
          puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 600);
          if (puVar6 != (undefined *)0x0) {
            puVar10 = (undefined *)((int)(puVar10 + (uVar4 >> 0x1e)) >> 2);
            if (*(undefined **)(puVar6 + 0xc) <= puVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar11 != 0) {
              puStack_d0 = *(undefined **)(puVar6 + (int)puVar10 * 0x10 + 0x1c);
              uStack_cc = 0;
              UIWidget::set_color(iVar11,*(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x10),
                                  *(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x14),
                                  *(undefined4 *)(puVar6 + (int)puVar10 * 0x10 + 0x18));
              piVar7 = piStack_c8;
              puVar10 = *(undefined **)(iVar2 + 0x18);
              if (extraout_r2 == (int *)0x0) {
                iVar5 = *piStack_c8;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *piVar7;
                }
                puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 600);
                if (puVar6 != (undefined *)0x0) {
                  piVar9 = (int *)((int)((int)extraout_r3 + (uVar1 >> 0x1e)) >> 2);
                  if (*(int **)(puVar6 + 0xc) <= piVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (puVar10 != (undefined *)0x0) goto LAB_0023462a;
                }
              }
              else if (*(int *)(iVar2 + 0x10) != 0) {
                piVar9 = (int *)0x0;
                UIWidget::get_color(aiStack_b4,*(int *)(iVar2 + 0x10),0);
                if (puVar10 != (undefined *)0x0) {
                  piVar7 = aiStack_b4;
                  goto LAB_0023451e;
                }
              }
            }
          }
        }
      }
      goto LAB_0023474a;
    }
    puVar6 = *(undefined **)(iVar2 + 0x10);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    piStack_c8 = extraout_r3;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x254);
    if (iVar5 == 0) goto LAB_0023474a;
    if (*(undefined **)(iVar5 + 0xc) <= puVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar6 == (undefined *)0x0) goto LAB_0023474a;
    iVar5 = iVar5 + (int)puVar10 * 0x10;
    puStack_d0 = *(undefined **)(iVar5 + 0x1c);
    uStack_cc = 0;
    UIWidget::set_color(puVar6,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                        *(undefined4 *)(iVar5 + 0x18));
    piVar9 = piStack_c8;
    puVar10 = *(undefined **)(iVar2 + 0x18);
    if (extraout_r2 != (int *)0x0) {
      piVar9 = extraout_r2;
      if (*(int *)(iVar2 + 0x10) != 0) {
        piVar9 = (int *)0x0;
        UIWidget::get_color(aiStack_c4,*(int *)(iVar2 + 0x10),0);
        if (puVar10 != (undefined *)0x0) {
          piVar7 = aiStack_c4;
LAB_0023451e:
          piVar9 = (int *)0x0;
          iStack_a4 = *piVar7;
          iStack_a0 = piVar7[1];
          iStack_9c = piVar7[2];
          puStack_d0 = (undefined *)piVar7[3];
          puVar8 = puStack_d0;
          puVar6 = puVar10;
          goto LAB_0023463e;
        }
      }
      goto LAB_0023474a;
    }
    iVar5 = *(int *)puVar8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x254);
    if (puVar6 == (undefined *)0x0) goto LAB_0023474a;
    if (*(int **)(puVar6 + 0xc) <= piVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar10 != (undefined *)0x0) {
LAB_0023462a:
      iStack_a4 = *(int *)(puVar6 + (int)piVar9 * 0x10 + 0x10);
      iStack_a0 = *(int *)(puVar6 + (int)piVar9 * 0x10 + 0x14);
      iStack_9c = *(int *)(puVar6 + (int)piVar9 * 0x10 + 0x18);
      puStack_d0 = *(undefined **)(puVar6 + (int)piVar9 * 0x10 + 0x1c);
      puVar8 = puVar6;
      puVar6 = puVar10;
LAB_0023463e:
      puVar10 = puVar6;
LAB_00234640:
      uStack_cc = 0;
      UIWidget::set_color(puVar6,iStack_a4,iStack_a0,iStack_9c);
      puVar6 = puVar8;
      if (*(int *)(iVar2 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_94,0xb);
        (*(code *)*puStack_90)(uStack_94);
        if (*(int *)(iVar2 + 0x18) != 0) {
          func_0x00e97d5c(&uStack_94,0xb);
          (*(code *)*puStack_90)(uStack_94);
          if (*(int *)(iVar2 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_94,0xb);
            uVar12 = (*(code *)*puStack_90)(uStack_94);
            return uVar12;
          }
        }
      }
      goto LAB_0023474a;
    }
  }
  func_0x00e899f0();
LAB_00234752:
  func_0x00e899f0();
  uStack_d4 = 0x234757;
  puStack_e4 = puVar6;
  piStack_e0 = piVar9;
  puStack_dc = puVar10;
  ppuStack_d8 = &puStack_74;
  if (cRam0141e940 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar12;
    uVar12 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar12;
    uVar12 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar12;
    uVar12 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar12;
  }
  if (extraout_r1 == 10) {
    ppuVar3 = &PTR_DAT_0127f250;
  }
  else if (extraout_r1 == 9) {
    ppuVar3 = &PTR_DAT_0127f24c;
  }
  else {
    if (extraout_r1 != 8) {
      iStack_e8 = extraout_r1 + 1;
      uVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_e8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f254,uVar12,0);
      return uVar12;
    }
    ppuVar3 = &PTR_DAT_0127f248;
  }
  return *(undefined4 *)*ppuVar3;
}



// void StateKillInfo__Set (StateKillInfo_o* __this, int32_t killerId, int32_t actionId, int32_t killedId, const MethodInfo* method);
// RVA 0x2302a4

undefined4 StateKillInfo::Set(int param_1,undefined *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  int iStack_7c;
  undefined *puStack_78;
  int *piStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int aiStack_58 [4];
  int aiStack_48 [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e93c == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e93c = '\x01';
  }
  iVar5 = *(int *)(param_1 + 0x10);
  uVar2 = GetSpriteName(cRam0141e93c,param_2);
  puVar6 = (undefined *)0x0;
  piVar9 = param_3;
  if (iVar5 == 0) {
LAB_0023474a:
    func_0x00e899f0();
  }
  else {
    uVar2 = UISprite::set_spriteName(iVar5,uVar2,0);
    iVar5 = *(int *)(param_1 + 0x18);
    uVar2 = GetSpriteName(uVar2,param_4);
    puVar6 = (undefined *)0x0;
    if (iVar5 == 0) goto LAB_0023474a;
    uVar2 = UISprite::set_spriteName(iVar5,uVar2,0);
    puVar6 = *(undefined **)(param_1 + 0x14);
    uVar2 = GetActionSpriteName(uVar2,param_3);
    if (puVar6 == (undefined *)0x0) goto LAB_0023474a;
    UISprite::set_spriteName(puVar6,uVar2,0);
    iVar5 = UserStateUI::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_0023474a;
    iVar5 = UserStateUI::IsTeamMode(iVar5,0);
    puVar8 = PTR_DAT_0127ccd8;
    if (iVar5 == 1) {
      uVar4 = (int)param_2 >> 0x1f;
      uVar1 = (int)param_4 >> 0x1f;
      if (param_3 == (int *)0x4) {
        piVar9 = *(int **)(param_1 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar8;
        }
        puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 600);
        if (puVar6 != (undefined *)0x0) {
          param_2 = (undefined *)((int)(param_2 + (uVar4 >> 0x1e)) >> 2);
          if (*(undefined **)(puVar6 + 0xc) <= param_2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar9 != (int *)0x0) {
            puStack_64 = *(undefined **)(puVar6 + (int)param_2 * 0x10 + 0x1c);
            uStack_60 = 0;
            UIWidget::set_color(piVar9,*(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x10),
                                *(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x14),
                                *(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x18));
            piVar9 = *(int **)(*(int *)(*(int *)puVar8 + 0x50) + 0x25c);
            if (piVar9 != (int *)0x0) {
              puVar6 = *(undefined **)(param_1 + 0x18);
              param_2 = (undefined *)((int)((int)param_4 + (uVar1 >> 0x1e)) >> 2);
              if ((undefined *)piVar9[3] <= param_2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (puVar6 != (undefined *)0x0) {
LAB_002345f0:
                iStack_38 = piVar9[(int)param_2 * 4 + 4];
                iStack_34 = piVar9[(int)param_2 * 4 + 5];
                iStack_30 = piVar9[(int)param_2 * 4 + 6];
                puStack_64 = (undefined *)piVar9[(int)param_2 * 4 + 7];
LAB_00234604:
                puVar8 = puVar6;
                goto LAB_00234640;
              }
            }
          }
        }
      }
      else if ((undefined *)((int)param_3 + -6) < (undefined *)0x3) {
        piVar9 = *(int **)(param_1 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar8;
        }
        puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x25c);
        if (puVar6 != (undefined *)0x0) {
          param_2 = (undefined *)((int)(param_2 + (uVar4 >> 0x1e)) >> 2);
          if (*(undefined **)(puVar6 + 0xc) <= param_2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar9 != (int *)0x0) {
            puStack_64 = *(undefined **)(puVar6 + (int)param_2 * 0x10 + 0x1c);
            uStack_60 = 0;
            UIWidget::set_color(piVar9,*(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x10),
                                *(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x14),
                                *(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x18));
            if (*(int *)(param_1 + 0x10) != 0) {
              puVar6 = *(undefined **)(param_1 + 0x18);
              piVar9 = (int *)0x0;
              UIWidget::get_color(&iStack_38,*(int *)(param_1 + 0x10),0);
              if (puVar6 != (undefined *)0x0) {
                puStack_64 = puStack_2c;
                goto LAB_00234604;
              }
            }
          }
        }
      }
      else {
        iVar10 = *(int *)(param_1 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (param_3 == (int *)0x5) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar8;
          }
          piStack_5c = (int *)puVar8;
          piVar9 = *(int **)(*(int *)(iVar5 + 0x50) + 0x25c);
          puVar6 = puVar8;
          if (piVar9 != (int *)0x0) {
            puVar6 = (undefined *)((int)(param_2 + (uVar4 >> 0x1e)) >> 2);
            if ((undefined *)piVar9[3] <= puVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar10 != 0) {
              puStack_64 = (undefined *)piVar9[(int)puVar6 * 4 + 7];
              uStack_60 = 0;
              UIWidget::set_color(iVar10,piVar9[(int)puVar6 * 4 + 4],piVar9[(int)puVar6 * 4 + 5],
                                  piVar9[(int)puVar6 * 4 + 6]);
              piVar9 = *(int **)(*(int *)(*piStack_5c + 0x50) + 600);
              if (piVar9 != (int *)0x0) {
                puVar6 = *(undefined **)(param_1 + 0x18);
                param_2 = (undefined *)((int)((int)param_4 + (uVar1 >> 0x1e)) >> 2);
                if ((undefined *)piVar9[3] <= param_2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (puVar6 == (undefined *)0x0) goto LAB_00234752;
                goto LAB_002345f0;
              }
            }
          }
        }
        else {
          piStack_5c = (int *)PTR_DAT_0127ccd8;
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *piStack_5c;
          }
          puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 600);
          if (puVar6 != (undefined *)0x0) {
            param_2 = (undefined *)((int)(param_2 + (uVar4 >> 0x1e)) >> 2);
            if (*(undefined **)(puVar6 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar10 != 0) {
              puStack_64 = *(undefined **)(puVar6 + (int)param_2 * 0x10 + 0x1c);
              uStack_60 = 0;
              UIWidget::set_color(iVar10,*(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x10),
                                  *(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x14),
                                  *(undefined4 *)(puVar6 + (int)param_2 * 0x10 + 0x18));
              piVar7 = piStack_5c;
              param_2 = *(undefined **)(param_1 + 0x18);
              if (param_3 == (int *)0x0) {
                iVar5 = *piStack_5c;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *piVar7;
                }
                puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 600);
                if (puVar6 != (undefined *)0x0) {
                  piVar9 = (int *)((int)((int)param_4 + (uVar1 >> 0x1e)) >> 2);
                  if (*(int **)(puVar6 + 0xc) <= piVar9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (param_2 != (undefined *)0x0) goto LAB_0023462a;
                }
              }
              else if (*(int *)(param_1 + 0x10) != 0) {
                UIWidget::get_color(aiStack_48,*(int *)(param_1 + 0x10),0);
                piVar9 = (int *)0x0;
                if (param_2 != (undefined *)0x0) {
                  piVar7 = aiStack_48;
                  goto LAB_0023451e;
                }
              }
            }
          }
        }
      }
      goto LAB_0023474a;
    }
    puVar6 = *(undefined **)(param_1 + 0x10);
    iVar5 = *(int *)PTR_DAT_0127ccd8;
    piStack_5c = param_4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x254);
    if (iVar5 == 0) goto LAB_0023474a;
    if (*(undefined **)(iVar5 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (puVar6 == (undefined *)0x0) goto LAB_0023474a;
    iVar5 = iVar5 + (int)param_2 * 0x10;
    puStack_64 = *(undefined **)(iVar5 + 0x1c);
    uStack_60 = 0;
    UIWidget::set_color(puVar6,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14),
                        *(undefined4 *)(iVar5 + 0x18));
    piVar9 = piStack_5c;
    param_2 = *(undefined **)(param_1 + 0x18);
    if (param_3 != (int *)0x0) {
      piVar9 = param_3;
      if (*(int *)(param_1 + 0x10) != 0) {
        piVar9 = (int *)0x0;
        UIWidget::get_color(aiStack_58,*(int *)(param_1 + 0x10),0);
        if (param_2 != (undefined *)0x0) {
          piVar7 = aiStack_58;
LAB_0023451e:
          piVar9 = (int *)0x0;
          iStack_38 = *piVar7;
          iStack_34 = piVar7[1];
          iStack_30 = piVar7[2];
          puStack_64 = (undefined *)piVar7[3];
          puVar8 = puStack_64;
          puVar6 = param_2;
          goto LAB_0023463e;
        }
      }
      goto LAB_0023474a;
    }
    iVar5 = *(int *)puVar8;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar8;
    }
    puVar6 = *(undefined **)(*(int *)(iVar5 + 0x50) + 0x254);
    if (puVar6 == (undefined *)0x0) goto LAB_0023474a;
    if (*(int **)(puVar6 + 0xc) <= piVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (param_2 != (undefined *)0x0) {
LAB_0023462a:
      iStack_38 = *(int *)(puVar6 + (int)piVar9 * 0x10 + 0x10);
      iStack_34 = *(int *)(puVar6 + (int)piVar9 * 0x10 + 0x14);
      iStack_30 = *(int *)(puVar6 + (int)piVar9 * 0x10 + 0x18);
      puStack_64 = *(undefined **)(puVar6 + (int)piVar9 * 0x10 + 0x1c);
      puVar8 = puVar6;
      puVar6 = param_2;
LAB_0023463e:
      param_2 = puVar6;
LAB_00234640:
      uStack_60 = 0;
      UIWidget::set_color(puVar6,iStack_38,iStack_34,iStack_30);
      puVar6 = puVar8;
      if (*(int *)(param_1 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_28,0xb);
        (*(code *)*puStack_24)(uStack_28);
        if (*(int *)(param_1 + 0x18) != 0) {
          func_0x00e97d5c(&uStack_28,0xb);
          (*(code *)*puStack_24)(uStack_28);
          if (*(int *)(param_1 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_28,0xb);
            uVar2 = (*(code *)*puStack_24)(uStack_28);
            return uVar2;
          }
        }
      }
      goto LAB_0023474a;
    }
  }
  func_0x00e899f0();
LAB_00234752:
  func_0x00e899f0();
  uStack_68 = 0x234757;
  puStack_78 = puVar6;
  piStack_74 = piVar9;
  puStack_70 = param_2;
  piStack_6c = aiStack_48 + 0x10;
  if (cRam0141e940 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar2;
    uVar2 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar2;
    uVar2 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar2;
    uVar2 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar2;
  }
  if (extraout_r1 == 10) {
    ppuVar3 = &PTR_DAT_0127f250;
  }
  else if (extraout_r1 == 9) {
    ppuVar3 = &PTR_DAT_0127f24c;
  }
  else {
    if (extraout_r1 != 8) {
      iStack_7c = extraout_r1 + 1;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_7c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f254,uVar2,0);
      return uVar2;
    }
    ppuVar3 = &PTR_DAT_0127f248;
  }
  return *(undefined4 *)*ppuVar3;
}



// System_String_o* StateKillInfo__GetSpriteName (StateKillInfo_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x230758

undefined4 StateKillInfo::GetSpriteName(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iStack_18;
  
  if (cRam0141e940 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51c);
    *(undefined4 *)PTR_DAT_0127f248 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51d);
    *(undefined4 *)PTR_DAT_0127f24c = uVar1;
    uVar1 = func_0x00e8f1d0(0x51e);
    *(undefined4 *)PTR_DAT_0127f250 = uVar1;
    uVar1 = func_0x00e8f1d0(0x51f);
    cRam0141e940 = '\x01';
    *(undefined4 *)PTR_DAT_0127f254 = uVar1;
  }
  if (param_2 == 10) {
    ppuVar2 = &PTR_DAT_0127f250;
  }
  else if (param_2 == 9) {
    ppuVar2 = &PTR_DAT_0127f24c;
  }
  else {
    if (param_2 != 8) {
      iStack_18 = param_2 + 1;
      uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f254,uVar1,0);
      return uVar1;
    }
    ppuVar2 = &PTR_DAT_0127f248;
  }
  return *(undefined4 *)*ppuVar2;
}



// System_String_o* StateKillInfo__GetActionSpriteName (StateKillInfo_o* __this, int32_t actionId, const MethodInfo* method);
// RVA 0x230880

undefined4 StateKillInfo::GetActionSpriteName(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141e944 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x520);
    *(undefined4 *)PTR_DAT_0127f258 = uVar2;
    uVar2 = func_0x00e8f1d0(0x521);
    *(undefined4 *)PTR_DAT_0127f25c = uVar2;
    uVar2 = func_0x00e8f1d0(0x522);
    *(undefined4 *)PTR_DAT_0127f260 = uVar2;
    uVar2 = func_0x00e8f1d0(0x523);
    *(undefined4 *)PTR_DAT_0127f264 = uVar2;
    uVar2 = func_0x00e8f1d0(0x524);
    cRam0141e944 = '\x01';
    *(undefined4 *)PTR_DAT_0127f268 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  if (param_2 < 9) {
    puVar3 = *(undefined4 **)(&UNK_01289370 + param_2 * 4);
  }
  else {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    puVar3 = *(undefined4 **)(iVar4 + 0x50);
  }
  return *puVar3;
}



