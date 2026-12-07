// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UnitUI___ctor (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0e8c

void UnitUI::_ctor(void)

{
  return;
}



// bool UnitUI__Load (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf0e94

undefined4 UnitUI::Load(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141cefc == '\0') {
    uVar1 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar1;
    cRam0141cefc = '\x01';
  }
  uVar1 = Res2DManager::LoadData(cRam0141cefc,param_2,0,2);
  uVar1 = func_0x000f3138(uVar1,*(undefined4 *)PTR_DAT_0127d7c4);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  LoadModule(param_1,param_2);
  LoadFrame(param_1,param_2);
  LoadAnim(param_1,param_2);
  return 1;
}



// System_Int16_array* UnitUI__GetDibInfo (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0f04

undefined4 UnitUI::GetDibInfo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void UnitUI__Free (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0fe8

void UnitUI::Free(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  iVar4 = 0x141cf0c;
  if (cRam0141cf0c == '\0') {
    uVar2 = func_0x00e8e7f8(0x179);
    *(undefined4 *)PTR_DAT_0127d7b4 = uVar2;
    cRam0141cf0c = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar4 = *(int *)(param_1 + 0x10);
    }
    if (iVar3 != 0 && iVar4 != 0) {
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127d7b4;
      if (*(int *)(iVar4 + 0x10) != 0) {
        func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d7b4);
        (*(code *)*puStack_18)(uStack_1c);
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar4 + 0x14) != 0) {
            func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
            (*(code *)*puStack_18)(uStack_1c);
            iVar4 = *(int *)(param_1 + 0x10);
            if (iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + 0x18) != 0) {
                func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
                (*(code *)*puStack_18)(uStack_1c);
                iVar4 = *(int *)(param_1 + 0x10);
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar4 + 0x1c) != 0) {
                    func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_18)(uStack_1c);
                    *(undefined4 *)(param_1 + 0x14) = 0;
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
  func_0x00e899f0();
  return;
}



// int32_t UnitUI__GetFrameCount (UnitUI_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0xf3a18

void UnitUI::GetFrameCount(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = 0;
    if (*(int *)(iVar2 + 0x10) != 0) {
      return;
    }
  }
  func_0x00e899f0(iVar1);
  return;
}



// int32_t UnitUI__GetMaterialIndex (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3a30

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
UnitUI::GetMaterialIndex(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint uVar10;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  char *pcVar11;
  int iVar12;
  uint unaff_r8;
  longlong lVar13;
  undefined8 uVar14;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_98;
  undefined4 ****ppppuStack_90;
  undefined4 *puStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 *puStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  char *pcStack_6c;
  int iStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 *puStack_58;
  int *piStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  char *pcStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  pcVar11 = &cRam0141cf1c;
  if (cRam0141cf1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf1c = '\x01';
  }
  uVar4 = unaff_r8;
  if (*(int *)(param_1 + 8) != 0) {
    uVar3 = Anim::GetLength();
    pcVar11 = *(char **)(param_1 + 8);
    if (pcVar11 != (char *)0x0) {
      uVar3 = ___modsi3(param_3,uVar3);
      param_3 = Anim::GetIndex(pcVar11,uVar3,uVar3);
      if (*(int *)(param_1 + 0xc) != 0) {
        uVar4 = Frame::GetIndex(*(int *)(param_1 + 0xc),param_3,param_4);
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar5 = Frame::GetType(*(int *)(param_1 + 0xc),param_3,param_4);
          if (iVar5 != 0) {
            return (undefined4 *)0x0;
          }
          param_1 = *(int *)(param_1 + 0x10);
          if (param_1 != 0) {
            if (*(int *)(param_1 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = *(int **)(param_1 + 0x10);
            if (piVar6 != (int *)0x0) {
              param_3 = (uint)*(byte *)(*piVar6 + 0xa8);
              uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar10 <= param_3) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                iVar5 = piVar6[2];
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) <= uVar4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return (undefined4 *)((int)*(short *)(iVar5 + uVar4 * 2 + 0x10) >> 4);
                }
                uVar14 = func_0x00e899f0();
                uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
                iVar5 = *(int *)((int)uVar14 + 8);
                uStack_20 = uVar4;
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) <= uVar10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return (undefined4 *)(*(ushort *)(iVar5 + uVar10 * 2 + 0x10) & 0xf);
                }
                uVar14 = func_0x00e899f0();
                piVar6 = (int *)uVar14;
                iStack_24 = 0x10415d;
                iStack_30 = 0;
                iVar5 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0xc);
                uStack_34 = uVar10;
                uStack_28 = (int)register0x00000054 - 0x18;
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) <= extraout_r2_01) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar5 = iVar5 + extraout_r2_01 * 0x10;
                  iVar12 = *(int *)(iVar5 + 0x14);
                  iVar1 = *(int *)(iVar5 + 0x18);
                  iVar2 = *(int *)(iVar5 + 0x1c);
                  *piVar6 = *(int *)(iVar5 + 0x10);
                  piVar6[1] = iVar12;
                  piVar6[2] = iVar1;
                  piVar6[3] = iVar2;
                  return (int *)(iVar5 + 0x10);
                }
                uVar14 = func_0x00e899f0();
                iVar5 = (int)((ulonglong)uVar14 >> 0x20);
                puVar9 = (undefined4 *)uVar14;
                uStack_38 = 0x10418b;
                pcStack_40 = (char *)0x0;
                iVar12 = *(int *)(iVar5 + 0xc);
                piStack_48 = piVar6;
                puStack_3c = &uStack_28;
                if (iVar12 != 0) {
                  if (*(uint *)(iVar12 + 0xc) <= extraout_r2_02) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar3 = UnityEngine.Rect::get_width(iVar12 + (extraout_r2_02 + 1) * 0x10,0);
                  iVar5 = *(int *)(iVar5 + 0xc);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) <= extraout_r2_02) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar8 = UnityEngine.Rect::get_height(iVar5 + (extraout_r2_02 + 1) * 0x10,0);
                    *puVar9 = 0;
                    puVar9[1] = 0;
                    puVar9 = (undefined4 *)UnityEngine.Vector2::_ctor(puVar9,uVar3,uVar8,0);
                    return puVar9;
                  }
                }
                puVar9 = (undefined4 *)func_0x00e899f0();
                return puVar9;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  puVar9 = (undefined4 *)uVar14;
  uStack_20 = 0xf7b07;
  uStack_38 = uVar4;
  uStack_34 = param_4;
  iStack_30 = param_1;
  pcStack_2c = pcVar11;
  uStack_28 = param_3;
  iStack_24 = (int)register0x00000054 + -8;
  if (cRam0141cf14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    uVar3 = Anim::GetLength();
    iVar12 = *(int *)(iVar5 + 8);
    if (iVar12 != 0) {
      uVar3 = ___modsi3(extraout_r3,uVar3);
      uVar3 = Anim::GetIndex(iVar12,uVar3,uVar3);
      if (*(int *)(iVar5 + 0xc) != 0) {
        uVar4 = Frame::GetIndex(*(int *)(iVar5 + 0xc),uVar3,unaff_r8);
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar12 = Frame::GetType(*(int *)(iVar5 + 0xc),uVar3,unaff_r8);
          if (iVar12 != 0) {
            pcStack_40 = (char *)0x0;
            puStack_3c = (uint *)0x0;
            *puVar9 = 0;
            puVar9[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar9[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar9[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            puVar9 = (undefined4 *)UnityEngine.Rect::_ctor(puVar9,0,0,0);
            return puVar9;
          }
          iVar5 = *(int *)(iVar5 + 0x10);
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = *(int **)(iVar5 + 0x10);
            if (piVar6 != (int *)0x0) {
              uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar10 <= *(byte *)(*piVar6 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                puVar9 = (undefined4 *)MImage::GetRect(puVar9,piVar6,uVar4);
                return puVar9;
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  puVar7 = (undefined4 *)uVar14;
  uStack_44 = 0xf7bf9;
  uStack_5c = uVar4;
  puStack_58 = puVar9;
  piStack_48 = &iStack_24;
  if (cRam0141cf18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf18 = '\x01';
  }
  pcVar11 = &cRam0141cf18;
  uVar4 = extraout_r3_00;
  if (*(int *)(iVar5 + 8) != 0) {
    uVar3 = Anim::GetLength();
    pcVar11 = *(char **)(iVar5 + 8);
    if (pcVar11 != (char *)0x0) {
      uVar3 = ___modsi3(extraout_r3_00,uVar3);
      uVar4 = Anim::GetIndex(pcVar11,uVar3,uVar3);
      if (*(int *)(iVar5 + 0xc) != 0) {
        uVar3 = Frame::GetIndex(*(int *)(iVar5 + 0xc),uVar4,pcStack_40);
        pcVar11 = pcStack_40;
        if (*(int *)(iVar5 + 0xc) != 0) {
          iVar12 = Frame::GetType(*(int *)(iVar5 + 0xc),uVar4,pcStack_40);
          if (iVar12 != 0) {
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar9 = (undefined4 *)UnityEngine.Vector2::_ctor(puVar7,0,0,0);
            return puVar9;
          }
          pcVar11 = *(char **)(iVar5 + 0x10);
          if (pcVar11 != (char *)0x0) {
            if (*(int *)(pcVar11 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = *(int **)(pcVar11 + 0x10);
            if (piVar6 != (int *)0x0) {
              uVar4 = (uint)*(byte *)(*piVar6 + 0xa8);
              uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar10 <= uVar4) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                puVar9 = (undefined4 *)MImage::GetSize(puVar7,piVar6,uVar3);
                return puVar9;
              }
            }
          }
        }
      }
    }
  }
  lVar13 = func_0x00e899f0();
  uStack_60 = 0xf7ce5;
  uVar10 = 0;
  pcStack_6c = pcVar11;
  iStack_68 = iVar5;
  ppiStack_64 = &piStack_48;
  uStack_78 = uVar4;
  if (*(int *)((int)lVar13 + 8) != 0) {
    uVar10 = Anim::GetLength();
    iVar5 = *(int *)((int)lVar13 + 8);
    lVar13 = (ulonglong)uVar10 << 0x20;
    if (iVar5 != 0) {
      uVar4 = ___modsi3(extraout_r2);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar12 = *(int *)(iVar5 + 0x10);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar12 = *(int *)(iVar5 + 0x10);
          }
          return (undefined4 *)(*(ushort *)(iVar12 + uVar4 * 2 + 0x10) & 0xf);
        }
      }
      uVar14 = func_0x00e899f0();
      puVar9 = (undefined4 *)uVar14;
      uStack_70 = 0x103467;
      iVar12 = *(int *)((int)((ulonglong)uVar14 >> 0x20) + 0xc);
      uStack_80 = uVar4;
      iStack_7c = iVar5;
      pppiStack_74 = &ppiStack_64;
      if (iVar12 != 0) {
        if (*(int *)(iVar12 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = *(int *)(iVar12 + 0x10);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= extraout_r3_01) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar5 = *(int *)(iVar12 + 0x10);
          }
          iVar5 = iVar5 + extraout_r3_01 * 8;
          puVar7 = *(undefined4 **)(iVar5 + 0x10);
          uVar3 = *(undefined4 *)(iVar5 + 0x14);
          *puVar9 = puVar7;
          puVar9[1] = uVar3;
          return puVar7;
        }
      }
      iVar5 = func_0x00e899f0();
      puStack_84 = (undefined4 *)0x1034a7;
      iVar12 = *(int *)(iVar5 + 8);
      puStack_8c = puVar9;
      ppppuStack_88 = &pppiStack_74;
      if (iVar12 != 0) {
        if (*(int *)(iVar12 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar5 = 0;
        if (*(int *)(iVar12 + 0x10) != 0) {
          return *(undefined4 **)(*(int *)(iVar12 + 0x10) + 0xc);
        }
      }
      puVar9 = (undefined4 *)func_0x00e899f0(iVar5);
      return puVar9;
    }
  }
  uVar14 = func_0x00e899f0(uVar10,(int)((ulonglong)lVar13 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_70 = 0xf7d13;
  iStack_7c = (int)lVar13;
  pppiStack_74 = &ppiStack_64;
  if (*(int *)((int)uVar14 + 0xa4) != 0) {
    func_0x00e97d5c(&ppppuStack_88,0x1f);
    puVar9 = (undefined4 *)(*(code *)*puStack_84)(ppppuStack_88,uVar3,extraout_r2_00);
    return puVar9;
  }
  uVar14 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  puStack_8c = (undefined4 *)0xf7d41;
  uStack_98 = uVar3;
  ppppuStack_90 = &pppiStack_74;
  if (cRam0141cdb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar3;
    cRam0141cdb4 = '\x01';
  }
  if (*(int *)(iVar5 + 0xa4) == 0) {
LAB_000f7dd2:
    puVar9 = (undefined4 *)func_0x00e899f0();
    *(undefined8 *)(puVar9 + 0x2a) = 0;
    puVar9[0x2c] = 0;
    return puVar9;
  }
  func_0x00e97d5c(&uStack_a4,0x23);
  puVar9 = (undefined4 *)(*(code *)*puStack_a0)(uStack_a4,uVar8);
  if (puVar9 == (undefined4 *)0x1) {
    if (*(int *)(iVar5 + 0xa4) == 0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_a4,0x1e);
    uVar3 = (*(code *)*puStack_a0)(uStack_a4,uVar8);
    uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d644);
    *(undefined4 *)(iVar5 + 0xa8) = uVar3;
    *(undefined4 *)(iVar5 + 0xac) = 0;
    *(undefined4 *)(iVar5 + 0xb0) = 0;
    puVar9 = (undefined4 *)Sprite2DAnimated::UpdateAnimation(iVar5,0);
  }
  return puVar9;
}



// UnityEngine_Rect_o UnitUI__GetModuleRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3b08

uint UnitUI::GetModuleRect
               (undefined4 *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  uint uVar8;
  uint extraout_r3_00;
  int iVar9;
  undefined4 unaff_r8;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_7c;
  int ***pppiStack_74;
  uint *puStack_70;
  int ***pppiStack_6c;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (cRam0141cf14 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf14 = '\x01';
  }
  iVar9 = 0x141cf14;
  if (*(int *)(param_2 + 8) != 0) {
    uVar1 = Anim::GetLength();
    iVar9 = *(int *)(param_2 + 8);
    if (iVar9 != 0) {
      uVar1 = ___modsi3(param_4,uVar1);
      param_4 = Anim::GetIndex(iVar9,uVar1,uVar1);
      if (*(int *)(param_2 + 0xc) != 0) {
        unaff_r8 = Frame::GetIndex(*(int *)(param_2 + 0xc),param_4,param_5);
        iVar9 = param_5;
        if (*(int *)(param_2 + 0xc) != 0) {
          iVar9 = Frame::GetType(*(int *)(param_2 + 0xc),param_4,param_5);
          if (iVar9 != 0) {
            iStack_24 = 0;
            iStack_20 = 0;
            *param_1 = 0;
            param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uVar2 = UnityEngine.Rect::_ctor(param_1,0,0,0);
            return uVar2;
          }
          iVar9 = *(int *)(param_2 + 0x10);
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = *(int **)(iVar9 + 0x10);
            if (piVar6 != (int *)0x0) {
              param_4 = (uint)*(byte *)(*piVar6 + 0xa8);
              uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar2 <= param_4) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar2 * 4 + -4) == *(int *)PTR_DAT_0127d7d8))
                 && (piVar6 != (int *)0x0)) {
                uVar2 = MImage::GetRect(param_1,piVar6,unaff_r8);
                return uVar2;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  puVar3 = (undefined4 *)uVar10;
  uStack_28 = 0xf7bf9;
  uStack_40 = unaff_r8;
  puStack_3c = param_1;
  iStack_38 = iVar9;
  iStack_34 = param_2;
  uStack_30 = param_4;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf18 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf18 = '\x01';
  }
  iVar9 = 0x141cf18;
  uVar2 = extraout_r3;
  if (*(int *)(iVar4 + 8) != 0) {
    uVar1 = Anim::GetLength();
    iVar9 = *(int *)(iVar4 + 8);
    if (iVar9 != 0) {
      uVar1 = ___modsi3(extraout_r3,uVar1);
      uVar2 = Anim::GetIndex(iVar9,uVar1,uVar1);
      if (*(int *)(iVar4 + 0xc) != 0) {
        uVar1 = Frame::GetIndex(*(int *)(iVar4 + 0xc),uVar2,iStack_24);
        iVar9 = iStack_24;
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar9 = Frame::GetType(*(int *)(iVar4 + 0xc),uVar2,iStack_24);
          if (iVar9 != 0) {
            *puVar3 = 0;
            puVar3[1] = 0;
            uVar2 = UnityEngine.Vector2::_ctor(puVar3,0,0,0);
            return uVar2;
          }
          iVar9 = *(int *)(iVar4 + 0x10);
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = *(int **)(iVar9 + 0x10);
            if (piVar6 != (int *)0x0) {
              uVar2 = (uint)*(byte *)(*piVar6 + 0xa8);
              uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar8 <= uVar2) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127d7d8))
                 && (piVar6 != (int *)0x0)) {
                uVar2 = MImage::GetSize(puVar3,piVar6,uVar1);
                return uVar2;
              }
            }
          }
        }
      }
    }
  }
  lVar11 = func_0x00e899f0();
  uStack_44 = 0xf7ce5;
  uVar8 = 0;
  iStack_50 = iVar9;
  iStack_4c = iVar4;
  ppiStack_48 = &piStack_2c;
  uStack_5c = uVar2;
  if (*(int *)((int)lVar11 + 8) != 0) {
    uVar8 = Anim::GetLength();
    iVar9 = *(int *)((int)lVar11 + 8);
    lVar11 = (ulonglong)uVar8 << 0x20;
    if (iVar9 != 0) {
      uVar2 = ___modsi3(extraout_r2);
      iVar9 = *(int *)(iVar9 + 8);
      if (iVar9 != 0) {
        if (*(int *)(iVar9 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar9 + 0x10);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar4 = *(int *)(iVar9 + 0x10);
          }
          return *(ushort *)(iVar4 + uVar2 * 2 + 0x10) & 0xf;
        }
      }
      uVar10 = func_0x00e899f0();
      puVar5 = (uint *)uVar10;
      uStack_54 = 0x103467;
      iVar4 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc);
      uStack_64 = uVar2;
      iStack_60 = iVar9;
      pppiStack_58 = &ppiStack_48;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar4 + 0x10);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= extraout_r3_00) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar9 = *(int *)(iVar4 + 0x10);
          }
          iVar9 = iVar9 + extraout_r3_00 * 8;
          uVar2 = *(uint *)(iVar9 + 0x10);
          uVar8 = *(uint *)(iVar9 + 0x14);
          *puVar5 = uVar2;
          puVar5[1] = uVar8;
          return uVar2;
        }
      }
      iVar9 = func_0x00e899f0();
      puStack_68 = (undefined4 *)0x1034a7;
      iVar4 = *(int *)(iVar9 + 8);
      puStack_70 = puVar5;
      pppiStack_6c = (int ***)&pppiStack_58;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = 0;
        if (*(int *)(iVar4 + 0x10) != 0) {
          return *(uint *)(*(int *)(iVar4 + 0x10) + 0xc);
        }
      }
      uVar2 = func_0x00e899f0(iVar9);
      return uVar2;
    }
  }
  uVar10 = func_0x00e899f0(uVar8,(int)((ulonglong)lVar11 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_54 = 0xf7d13;
  iStack_60 = (int)lVar11;
  pppiStack_58 = &ppiStack_48;
  if (*(int *)((int)uVar10 + 0xa4) != 0) {
    func_0x00e97d5c(&pppiStack_6c,0x1f);
    uVar2 = (*(code *)*puStack_68)(pppiStack_6c,uVar1,extraout_r2_00);
    return uVar2;
  }
  uVar10 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  puStack_70 = (uint *)0xf7d41;
  uStack_7c = uVar1;
  pppiStack_74 = (int ***)&pppiStack_58;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (*(int *)(iVar9 + 0xa4) == 0) {
LAB_000f7dd2:
    uVar2 = func_0x00e899f0();
    *(undefined8 *)(uVar2 + 0xa8) = 0;
    *(undefined4 *)(uVar2 + 0xb0) = 0;
    return uVar2;
  }
  func_0x00e97d5c(&uStack_88,0x23);
  uVar2 = (*(code *)*puStack_84)(uStack_88,uVar7);
  if (uVar2 == 1) {
    if (*(int *)(iVar9 + 0xa4) == 0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_88,0x1e);
    uVar1 = (*(code *)*puStack_84)(uStack_88,uVar7);
    uVar1 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    *(undefined4 *)(iVar9 + 0xa8) = uVar1;
    *(undefined4 *)(iVar9 + 0xac) = 0;
    *(undefined4 *)(iVar9 + 0xb0) = 0;
    uVar2 = Sprite2DAnimated::UpdateAnimation(iVar9,0);
  }
  return uVar2;
}



// UnityEngine_Vector2_o UnitUI__GetModuleSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3bf8

uint UnitUI::GetModuleSize
               (undefined4 *param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_58;
  int ***pppiStack_50;
  uint *puStack_4c;
  int ***pppiStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  
  if (cRam0141cf18 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf18 = '\x01';
  }
  iVar8 = 0x141cf18;
  if (*(int *)(param_2 + 8) != 0) {
    uVar1 = Anim::GetLength();
    iVar8 = *(int *)(param_2 + 8);
    if (iVar8 != 0) {
      uVar1 = ___modsi3(param_4,uVar1);
      param_4 = Anim::GetIndex(iVar8,uVar1,uVar1);
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar1 = Frame::GetIndex(*(int *)(param_2 + 0xc),param_4,param_5);
        iVar8 = param_5;
        if (*(int *)(param_2 + 0xc) != 0) {
          iVar8 = Frame::GetType(*(int *)(param_2 + 0xc),param_4,param_5);
          if (iVar8 != 0) {
            *param_1 = 0;
            param_1[1] = 0;
            uVar2 = UnityEngine.Vector2::_ctor(param_1,0,0,0);
            return uVar2;
          }
          iVar8 = *(int *)(param_2 + 0x10);
          if (iVar8 != 0) {
            if (*(int *)(iVar8 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = *(int **)(iVar8 + 0x10);
            if (piVar5 != (int *)0x0) {
              param_4 = (uint)*(byte *)(*piVar5 + 0xa8);
              uVar2 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar2 <= param_4) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar2 * 4 + -4) == *(int *)PTR_DAT_0127d7d8))
                 && (piVar5 != (int *)0x0)) {
                uVar2 = MImage::GetSize(param_1,piVar5,uVar1);
                return uVar2;
              }
            }
          }
        }
      }
    }
  }
  lVar9 = func_0x00e899f0();
  iStack_20 = 0xf7ce5;
  uVar2 = 0;
  iStack_2c = iVar8;
  iStack_28 = param_2;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  uStack_38 = param_4;
  if (*(int *)((int)lVar9 + 8) != 0) {
    uVar2 = Anim::GetLength();
    iVar8 = *(int *)((int)lVar9 + 8);
    lVar9 = (ulonglong)uVar2 << 0x20;
    if (iVar8 != 0) {
      uVar2 = ___modsi3(extraout_r2);
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 != 0) {
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar8 + 0x10);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar3 = *(int *)(iVar8 + 0x10);
          }
          return *(ushort *)(iVar3 + uVar2 * 2 + 0x10) & 0xf;
        }
      }
      uVar10 = func_0x00e899f0();
      puVar4 = (uint *)uVar10;
      uStack_30 = 0x103467;
      iVar3 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc);
      uStack_40 = uVar2;
      iStack_3c = iVar8;
      ppiStack_34 = &piStack_24;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar3 + 0x10);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= extraout_r3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar8 = *(int *)(iVar3 + 0x10);
          }
          iVar8 = iVar8 + extraout_r3 * 8;
          uVar2 = *(uint *)(iVar8 + 0x10);
          uVar7 = *(uint *)(iVar8 + 0x14);
          *puVar4 = uVar2;
          puVar4[1] = uVar7;
          return uVar2;
        }
      }
      iVar8 = func_0x00e899f0();
      puStack_44 = (undefined4 *)0x1034a7;
      iVar3 = *(int *)(iVar8 + 8);
      puStack_4c = puVar4;
      pppiStack_48 = &ppiStack_34;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = 0;
        if (*(int *)(iVar3 + 0x10) != 0) {
          return *(uint *)(*(int *)(iVar3 + 0x10) + 0xc);
        }
      }
      uVar2 = func_0x00e899f0(iVar8);
      return uVar2;
    }
  }
  uVar10 = func_0x00e899f0(uVar2,(int)((ulonglong)lVar9 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_30 = 0xf7d13;
  iStack_3c = (int)lVar9;
  ppiStack_34 = &piStack_24;
  if (*(int *)((int)uVar10 + 0xa4) != 0) {
    func_0x00e97d5c(&pppiStack_48,0x1f);
    uVar2 = (*(code *)*puStack_44)(pppiStack_48,uVar1,extraout_r2_00);
    return uVar2;
  }
  uVar10 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar8 = (int)uVar10;
  puStack_4c = (uint *)0xf7d41;
  uStack_58 = uVar1;
  pppiStack_50 = &ppiStack_34;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (*(int *)(iVar8 + 0xa4) == 0) {
LAB_000f7dd2:
    uVar2 = func_0x00e899f0();
    *(undefined8 *)(uVar2 + 0xa8) = 0;
    *(undefined4 *)(uVar2 + 0xb0) = 0;
    return uVar2;
  }
  func_0x00e97d5c(&uStack_64,0x23);
  uVar2 = (*(code *)*puStack_60)(uStack_64,uVar6);
  if (uVar2 == 1) {
    if (*(int *)(iVar8 + 0xa4) == 0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_64,0x1e);
    uVar1 = (*(code *)*puStack_60)(uStack_64,uVar6);
    uVar1 = func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    *(undefined4 *)(iVar8 + 0xa8) = uVar1;
    *(undefined4 *)(iVar8 + 0xac) = 0;
    *(undefined4 *)(iVar8 + 0xb0) = 0;
    uVar2 = Sprite2DAnimated::UpdateAnimation(iVar8,0);
  }
  return uVar2;
}



// int32_t UnitUI__GetFrameFreq (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xf3ce4

uint UnitUI::GetFrameFreq(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 extraout_r2;
  uint extraout_r3;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int **ppiStack_34;
  uint *puStack_30;
  int **ppiStack_2c;
  undefined4 *puStack_28;
  uint uStack_24;
  int iStack_20;
  int *piStack_18;
  int iStack_14;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = Anim::GetLength();
    iVar8 = *(int *)(param_1 + 8);
    param_1 = 0;
    param_2 = uVar2;
    if (iVar8 != 0) {
      uVar3 = ___modsi3(param_3);
      piVar1 = (int *)((int)register0x00000054 + -8);
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 != 0) {
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar8 + 0x10);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar4 = *(int *)(iVar8 + 0x10);
          }
          return *(ushort *)(iVar4 + uVar3 * 2 + 0x10) & 0xf;
        }
      }
      uVar9 = func_0x00e899f0();
      puVar5 = (uint *)uVar9;
      iStack_14 = 0x103467;
      iVar4 = *(int *)((int)((ulonglong)uVar9 >> 0x20) + 0xc);
      uStack_24 = uVar3;
      iStack_20 = iVar8;
      piStack_18 = piVar1;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar4 + 0x10);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= extraout_r3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar8 = *(int *)(iVar4 + 0x10);
          }
          iVar8 = iVar8 + extraout_r3 * 8;
          uVar3 = *(uint *)(iVar8 + 0x10);
          uVar7 = *(uint *)(iVar8 + 0x14);
          *puVar5 = uVar3;
          puVar5[1] = uVar7;
          return uVar3;
        }
      }
      iVar8 = func_0x00e899f0();
      puStack_28 = (undefined4 *)0x1034a7;
      iVar4 = *(int *)(iVar8 + 8);
      puStack_30 = puVar5;
      ppiStack_2c = &piStack_18;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = 0;
        if (*(int *)(iVar4 + 0x10) != 0) {
          return *(uint *)(*(int *)(iVar4 + 0x10) + 0xc);
        }
      }
      uVar3 = func_0x00e899f0(iVar8);
      return uVar3;
    }
  }
  uVar9 = func_0x00e899f0(uVar2,param_2);
  uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iStack_14 = 0xf7d13;
  uStack_24 = param_3;
  iStack_20 = param_1;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar9 + 0xa4) != 0) {
    func_0x00e97d5c(&ppiStack_2c,0x1f);
    uVar3 = (*(code *)*puStack_28)(ppiStack_2c,uVar2,extraout_r2);
    return uVar3;
  }
  uVar9 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar8 = (int)uVar9;
  puStack_30 = (uint *)0xf7d41;
  uStack_40 = param_3;
  uStack_3c = uVar2;
  ppiStack_34 = &piStack_18;
  if (cRam0141cdb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar2;
    cRam0141cdb4 = '\x01';
  }
  if (*(int *)(iVar8 + 0xa4) == 0) {
LAB_000f7dd2:
    uVar3 = func_0x00e899f0();
    *(undefined8 *)(uVar3 + 0xa8) = 0;
    *(undefined4 *)(uVar3 + 0xb0) = 0;
    return uVar3;
  }
  func_0x00e97d5c(&uStack_48,0x23);
  uVar3 = (*(code *)*puStack_44)(uStack_48,uVar6);
  if (uVar3 == 1) {
    if (*(int *)(iVar8 + 0xa4) == 0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_48,0x1e);
    uVar2 = (*(code *)*puStack_44)(uStack_48,uVar6);
    uVar2 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d644);
    *(undefined4 *)(iVar8 + 0xa8) = uVar2;
    *(undefined4 *)(iVar8 + 0xac) = 0;
    *(undefined4 *)(iVar8 + 0xb0) = 0;
    uVar3 = Sprite2DAnimated::UpdateAnimation(iVar8,0);
  }
  return uVar3;
}



// int32_t UnitUI__GetModuleRotation (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfe524

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
UnitUI::GetModuleRotation(int param_1,undefined4 param_2,undefined4 param_3,undefined4 ***param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar11;
  uint extraout_r3;
  uint uVar12;
  uint extraout_r3_00;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar16;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  uint **ppuStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  uint ***pppuStack_cc;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint ***pppuStack_bc;
  uint ***pppuStack_b8;
  char *pcStack_b4;
  char *pcStack_b0;
  uint uStack_ac;
  uint **ppuStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *puStack_24;
  uint uStack_20;
  
  if (cRam0141cf10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    cRam0141cf10 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar2 = Anim::GetLength();
    iVar14 = *(int *)(param_1 + 8);
    if (iVar14 != 0) {
      uVar2 = ___modsi3(param_3,uVar2);
      uVar2 = Anim::GetIndex(iVar14,uVar2,uVar2);
      if (*(int *)(param_1 + 0xc) != 0) {
        puVar3 = (uint *)Frame::GetIndex(*(int *)(param_1 + 0xc),uVar2,param_4);
        if (*(int *)(param_1 + 0xc) != 0) {
          iVar14 = Frame::GetType(*(int *)(param_1 + 0xc),uVar2,param_4);
          if (iVar14 != 0) {
            return (undefined4 *)0x0;
          }
          iVar14 = *(int *)(param_1 + 0x10);
          if (iVar14 != 0) {
            if (*(int *)(iVar14 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar4 = *(int **)(iVar14 + 0x10);
            if (piVar4 != (int *)0x0) {
              uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar11 <= *(byte *)(*piVar4 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar4 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar4 != (int *)0x0)) {
                iVar14 = piVar4[2];
                if (iVar14 != 0) {
                  if (*(uint **)(iVar14 + 0xc) <= puVar3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return (undefined4 *)(*(ushort *)(iVar14 + (int)puVar3 * 2 + 0x10) & 0xf);
                }
                uVar22 = func_0x00e899f0();
                puVar10 = (undefined4 *)uVar22;
                uStack_20 = 0;
                iVar14 = *(int *)((int)((ulonglong)uVar22 >> 0x20) + 0xc);
                puStack_24 = puVar3;
                if (iVar14 != 0) {
                  if (*(uint *)(iVar14 + 0xc) <= extraout_r2_04) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar14 = iVar14 + extraout_r2_04 * 0x10;
                  uVar2 = *(undefined4 *)(iVar14 + 0x14);
                  uVar9 = *(undefined4 *)(iVar14 + 0x18);
                  uVar16 = *(undefined4 *)(iVar14 + 0x1c);
                  *puVar10 = *(undefined4 *)(iVar14 + 0x10);
                  puVar10[1] = uVar2;
                  puVar10[2] = uVar9;
                  puVar10[3] = uVar16;
                  return (undefined4 *)(iVar14 + 0x10);
                }
                uVar22 = func_0x00e899f0();
                iVar14 = (int)((ulonglong)uVar22 >> 0x20);
                puVar10 = (undefined4 *)uVar22;
                iVar15 = *(int *)(iVar14 + 0xc);
                if (iVar15 != 0) {
                  if (*(uint *)(iVar15 + 0xc) <= extraout_r2_05) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar2 = UnityEngine.Rect::get_width(iVar15 + (extraout_r2_05 + 1) * 0x10,0);
                  iVar14 = *(int *)(iVar14 + 0xc);
                  if (iVar14 != 0) {
                    if (*(uint *)(iVar14 + 0xc) <= extraout_r2_05) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar9 = UnityEngine.Rect::get_height(iVar14 + (extraout_r2_05 + 1) * 0x10,0);
                    *puVar10 = 0;
                    puVar10[1] = 0;
                    puVar10 = (undefined4 *)UnityEngine.Vector2::_ctor(puVar10,uVar2,uVar9,0);
                    return puVar10;
                  }
                }
                puVar10 = (undefined4 *)func_0x00e899f0();
                return puVar10;
              }
            }
          }
        }
      }
    }
  }
  uVar22 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar22 >> 0x20);
  puVar10 = (undefined4 *)uVar22;
  uStack_20 = 0x1025fb;
  pcVar13 = &cRam0141cf20;
  puStack_24 = (uint *)((int)register0x00000054 + -8);
  if (cRam0141cf20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141cf20 = '\x01';
  }
  uVar11 = extraout_r3;
  if (*(int *)(iVar14 + 8) != 0) {
    uVar2 = Anim::GetLength();
    pcVar13 = (char *)___modsi3(extraout_r3,uVar2);
    uVar11 = extraout_r3;
    if (*(int *)(iVar14 + 8) != 0) {
      Anim::GetPosition(&uStack_78);
      uVar11 = extraout_r3;
      if (*(int *)(iVar14 + 8) != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_74);
        pcVar13 = (char *)Anim::GetIndex(*(int *)(iVar14 + 8),extraout_r1,pcVar13);
        uVar11 = extraout_r3;
        if (*(int *)(iVar14 + 0xc) != 0) {
          Frame::GetPosition(&uStack_80,*(int *)(iVar14 + 0xc),pcVar13,unaff_r8);
          uVar11 = unaff_r8;
          if (*(int *)(iVar14 + 0xc) != 0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_7c);
            param_4 = (undefined4 ***)Frame::GetIndex(*(int *)(iVar14 + 0xc),pcVar13,unaff_r8);
            if (*(int *)(iVar14 + 0xc) != 0) {
              iVar15 = Frame::GetType(*(int *)(iVar14 + 0xc),pcVar13,unaff_r8);
              UnityEngine.Vector2::get_zero(&uStack_88,0,0);
              if (iVar15 != 0) {
                uVar2 = extraout_s1;
                uVar9 = extraout_s3;
LAB_00102746:
                puVar1 = PTR_DAT_0127ccd8;
                iVar14 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar1;
                  uVar2 = extraout_s1_01;
                  uVar9 = extraout_s3_01;
                }
                uVar22 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_78),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_80),2);
                uVar19 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_88),
                                         0x3f0000003f000000,2,0x20);
                uVar16 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
                uVar18 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar14 + 0x50) + 8)
                                                 ),0x3f0000003f000000,2,0x20);
                *puVar10 = 0;
                uVar20 = FloatVectorMult(CONCAT44(uVar9,uVar16),0x3f0000003f000000,2,0x20);
                puVar10[1] = 0;
                uVar17 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_84),
                                         0x3f0000003f000000,2,0x20);
                uVar22 = FloatVectorAdd(uVar22,uVar18,2);
                uVar18 = FloatVectorSub(uVar20,uVar19,2,0x20);
                uVar22 = FloatVectorAdd(uVar21,uVar22,2);
                uVar17 = FloatVectorAdd(uVar17,uVar18,2);
                puVar10 = (undefined4 *)
                          UnityEngine.Vector2::_ctor(puVar10,(int)uVar22,(int)uVar17,0);
                return puVar10;
              }
              pcVar13 = *(char **)(iVar14 + 0x10);
              if (pcVar13 != (char *)0x0) {
                if (*(int *)(pcVar13 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar4 = *(int **)(pcVar13 + 0x10);
                if (piVar4 != (int *)0x0) {
                  uVar11 = (uint)*(byte *)(*piVar4 + 0xa8);
                  uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((uVar12 <= uVar11) &&
                      (*(int *)(*(int *)(*piVar4 + 0x58) + uVar12 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (piVar4 != (int *)0x0)) {
                    MImage::GetSize(&uStack_90,piVar4,param_4);
                    uStack_84 = uStack_8c;
                    uStack_88 = uStack_90;
                    uVar2 = extraout_s1_00;
                    uVar9 = extraout_s3_00;
                    goto LAB_00102746;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar15 = func_0x00e899f0();
  uStack_a4 = 0x1027d3;
  pcStack_b4 = pcVar13;
  pcStack_b0 = (char *)iVar14;
  uStack_ac = uVar11;
  ppuStack_a8 = &puStack_24;
  if (*(int *)(iVar15 + 8) != 0) {
    uVar2 = Anim::GetLength();
    uVar11 = *(uint *)(iVar15 + 8);
    if (uVar11 != 0) {
      uVar2 = ___modsi3(extraout_r2,uVar2);
      uVar5 = Anim::GetIndex(uVar11,uVar2,uVar2);
      uVar12 = uStack_ac;
      iVar14 = *(int *)(iVar15 + 0xc);
      if (iVar14 != 0) {
        uStack_ac = (uint)pcStack_b0;
        pcStack_b0 = pcStack_b4;
        iVar15 = *(int *)(iVar14 + 8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = *(int *)(iVar15 + uVar5 * 4 + 0x10);
          iVar14 = 0;
          if (iVar8 != 0) {
            return *(undefined4 **)(iVar8 + 0xc);
          }
        }
        uVar22 = func_0x00e899f0(iVar14);
        uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
        pcStack_b4 = (char *)0x103c67;
        pppuStack_bc = (uint ***)uVar12;
        iVar14 = *(int *)((int)uVar22 + 8);
        uStack_c4 = uVar5;
        uStack_c0 = iVar15;
        pppuStack_b8 = &ppuStack_a8;
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar15 = *(int *)(iVar14 + 0x10 + uVar11 * 4);
          if (iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = *(int *)(iVar14 + 0x10 + uVar11 * 4);
            }
            return (undefined4 *)(*(ushort *)(iVar15 + extraout_r2_00 * 2 + 0x10) & 0xfff);
          }
        }
        uVar22 = func_0x00e899f0();
        uVar11 = (uint)((ulonglong)uVar22 >> 0x20);
        iStack_c8 = 0x103cad;
        iVar14 = *(int *)((int)uVar22 + 8);
        pppuStack_cc = (uint ***)&pppuStack_b8;
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = iVar14 + 0x10;
          iVar15 = *(int *)(iVar14 + uVar11 * 4);
          if (iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) <= extraout_r2_01) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = *(int *)(iVar14 + uVar11 * 4);
            }
            return (undefined4 *)(uint)(*(ushort *)(iVar15 + extraout_r2_01 * 2 + 0x10) >> 0xc);
          }
        }
        uVar22 = func_0x00e899f0();
        uStack_e0 = CONCAT44(0x103cef,&pppuStack_cc);
        uStack_e8 = CONCAT44(iVar14,uVar11);
        iVar14 = *(int *)((int)((ulonglong)uVar22 >> 0x20) + 0xc);
        pcStack_f0 = (char *)puVar10;
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar14 = iVar14 + 0x10;
          iVar15 = *(int *)(iVar14 + extraout_r2_02 * 4);
          if (iVar15 != 0) {
            if (*(uint *)(iVar15 + 0xc) <= extraout_r3_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar15 = *(int *)(iVar14 + extraout_r2_02 * 4);
            }
            iVar15 = iVar15 + extraout_r3_00 * 8;
            puVar10 = *(undefined4 **)(iVar15 + 0x10);
            uVar2 = *(undefined4 *)(iVar15 + 0x14);
            *(undefined4 *)uVar22 = puVar10;
            ((undefined4 *)uVar22)[1] = uVar2;
            return puVar10;
          }
        }
        uVar22 = func_0x00e899f0();
        uStack_f4 = 0x103d41;
        iVar15 = *(int *)((int)((ulonglong)uVar22 >> 0x20) + 0x10);
        iStack_100 = iVar14;
        puStack_f8 = &uStack_e0;
        if (iVar15 == 0) {
          puVar10 = (undefined4 *)func_0x00e899f0();
          return puVar10;
        }
        if (*(uint *)(iVar15 + 0xc) <= extraout_r2_03) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar15 = iVar15 + extraout_r2_03 * 8;
        puVar10 = *(undefined4 **)(iVar15 + 0x10);
        uVar2 = *(undefined4 *)(iVar15 + 0x14);
        *(undefined4 *)uVar22 = puVar10;
        ((undefined4 *)uVar22)[1] = uVar2;
        return puVar10;
      }
    }
  }
  puVar10 = (undefined4 *)func_0x00e899f0();
  pppuStack_b8 = (uint ***)0x10280f;
  pcStack_f0 = pcStack_b4;
  uStack_108 = uStack_ac;
  ppuStack_104 = ppuStack_a8;
  iStack_100 = uStack_a4;
  iStack_ec = (int)pcStack_b0;
  uStack_fc = uStack_a0;
  uStack_e8 = unaff_d8;
  uStack_e0 = unaff_d10;
  pppuStack_cc = param_4;
  iStack_c8 = iVar15;
  uStack_c0 = uVar11;
  pppuStack_bc = &ppuStack_a8;
  if (cRam0141cecc == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar14;
    cRam0141cecc = '\x01';
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  if ((*(byte *)(iVar14 + 0xac) & 1) == 0) {
    uStack_118 = 0;
  }
  else {
    _memset(&uStack_118,0,*(int *)(iVar14 + 0x78) + -8);
  }
  uVar2 = UnityEngine.Rect::get_x(&puStack_f8,0);
  uVar9 = UnityEngine.Rect::get_x(&uStack_108,0);
  uVar2 = UnityEngine.Mathf::Min(0,uVar2,uVar9,0);
  UnityEngine.Rect::set_x(&uStack_118,uVar2,0);
  uVar2 = UnityEngine.Rect::get_y(&puStack_f8,0);
  uVar9 = UnityEngine.Rect::get_y(&uStack_108,0);
  uVar2 = UnityEngine.Mathf::Min(0,uVar2,uVar9,0);
  UnityEngine.Rect::set_y(&uStack_118,uVar2,0);
  uVar2 = UnityEngine.Rect::get_x(&puStack_f8,0);
  uVar9 = UnityEngine.Rect::get_width(&puStack_f8,0);
  uVar16 = UnityEngine.Rect::get_x(&uStack_108,0);
  uVar6 = UnityEngine.Rect::get_width(&uStack_108,0);
  uVar22 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar9,uVar9),2);
  uVar17 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(uVar6,uVar6),2);
  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar22,(int)uVar17,0);
  uVar9 = UnityEngine.Rect::get_x(&uStack_118,0);
  uVar22 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar9,uVar9),2,0x20);
  UnityEngine.Rect::set_width(&uStack_118,(int)uVar22,0);
  uVar2 = UnityEngine.Rect::get_y(&puStack_f8,0);
  uVar9 = UnityEngine.Rect::get_height(&puStack_f8,0);
  uVar16 = UnityEngine.Rect::get_y(&uStack_108,0);
  uVar6 = UnityEngine.Rect::get_height(&uStack_108,0);
  uVar22 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar9,uVar9),2);
  uVar17 = FloatVectorAdd(CONCAT44(uVar16,uVar16),CONCAT44(uVar6,uVar6),2);
  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar22,(int)uVar17,0);
  uVar9 = UnityEngine.Rect::get_y(&uStack_118,0);
  uVar22 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar9,uVar9),2,0x20);
  puVar7 = (undefined4 *)UnityEngine.Rect::set_height(&uStack_118,(int)uVar22,0);
  *puVar10 = uStack_118;
  puVar10[1] = uStack_114;
  puVar10[2] = uStack_110;
  puVar10[3] = uStack_10c;
  return puVar7;
}



// UnityEngine_Vector2_o UnitUI__GetModulePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfe5fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint UnitUI::GetModulePosition
               (undefined4 *param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r1;
  int *piVar11;
  uint uVar12;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r3;
  char *pcVar13;
  int **unaff_r10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  char *pcStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int **ppiStack_ac;
  int iStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  int *piStack_9c;
  int *piStack_98;
  char *pcStack_94;
  char *pcStack_90;
  uint uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  pcVar13 = &cRam0141cf20;
  if (cRam0141cf20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141cf20 = '\x01';
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar2 = Anim::GetLength();
    pcVar13 = (char *)___modsi3(param_4,uVar2);
    if (*(int *)(param_2 + 8) != 0) {
      Anim::GetPosition(&uStack_58);
      if (*(int *)(param_2 + 8) != 0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_54);
        pcVar13 = (char *)Anim::GetIndex(*(int *)(param_2 + 8),extraout_r1,pcVar13);
        if (*(int *)(param_2 + 0xc) != 0) {
          Frame::GetPosition(&uStack_60,*(int *)(param_2 + 0xc),pcVar13,param_5);
          param_4 = param_5;
          if (*(int *)(param_2 + 0xc) != 0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_5c);
            unaff_r10 = (int **)Frame::GetIndex(*(int *)(param_2 + 0xc),pcVar13,param_5);
            if (*(int *)(param_2 + 0xc) != 0) {
              iVar3 = Frame::GetType(*(int *)(param_2 + 0xc),pcVar13,param_5);
              UnityEngine.Vector2::get_zero(&uStack_68,0,0);
              if (iVar3 != 0) {
                uVar2 = extraout_s1;
                uVar8 = extraout_s3;
LAB_00102746:
                puVar1 = PTR_DAT_0127ccd8;
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar1;
                  uVar2 = extraout_s1_01;
                  uVar8 = extraout_s3_01;
                }
                uVar16 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_58),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_60),2);
                uVar18 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar20 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_68),
                                         0x3f0000003f000000,2,0x20);
                uVar14 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
                uVar17 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8))
                                         ,0x3f0000003f000000,2,0x20);
                *param_1 = 0;
                uVar19 = FloatVectorMult(CONCAT44(uVar8,uVar14),0x3f0000003f000000,2,0x20);
                param_1[1] = 0;
                uVar15 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uStack_64),
                                         0x3f0000003f000000,2,0x20);
                uVar16 = FloatVectorAdd(uVar16,uVar17,2);
                uVar17 = FloatVectorSub(uVar19,uVar18,2,0x20);
                uVar16 = FloatVectorAdd(uVar20,uVar16,2);
                uVar15 = FloatVectorAdd(uVar15,uVar17,2);
                uVar4 = UnityEngine.Vector2::_ctor(param_1,(int)uVar16,(int)uVar15,0);
                return uVar4;
              }
              pcVar13 = *(char **)(param_2 + 0x10);
              if (pcVar13 != (char *)0x0) {
                if (*(int *)(pcVar13 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar11 = *(int **)(pcVar13 + 0x10);
                if (piVar11 != (int *)0x0) {
                  param_4 = (uint)*(byte *)(*piVar11 + 0xa8);
                  uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((uVar4 <= param_4) &&
                      (*(int *)(*(int *)(*piVar11 + 0x58) + uVar4 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (piVar11 != (int *)0x0)) {
                    MImage::GetSize(&uStack_70,piVar11,unaff_r10);
                    uStack_64 = uStack_6c;
                    uStack_68 = uStack_70;
                    uVar2 = extraout_s1_00;
                    uVar8 = extraout_s3_00;
                    goto LAB_00102746;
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
  uStack_84 = 0x1027d3;
  pcStack_94 = pcVar13;
  pcStack_90 = (char *)param_2;
  uStack_8c = param_4;
  iStack_88 = (int)register0x00000054 + -8;
  if (*(int *)(iVar3 + 8) != 0) {
    uVar2 = Anim::GetLength();
    param_4 = *(uint *)(iVar3 + 8);
    if (param_4 != 0) {
      uVar2 = ___modsi3(extraout_r2,uVar2);
      uVar5 = Anim::GetIndex(param_4,uVar2,uVar2);
      uVar4 = uStack_8c;
      iVar6 = *(int *)(iVar3 + 0xc);
      if (iVar6 != 0) {
        uStack_8c = (uint)pcStack_90;
        pcStack_90 = pcStack_94;
        iVar3 = *(int *)(iVar6 + 8);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar3 + uVar5 * 4 + 0x10);
          iVar6 = 0;
          if (iVar10 != 0) {
            return *(uint *)(iVar10 + 0xc);
          }
        }
        uVar16 = func_0x00e899f0(iVar6);
        uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
        pcStack_94 = (char *)0x103c67;
        piStack_9c = (int *)uVar4;
        iVar6 = *(int *)((int)uVar16 + 8);
        uStack_a4 = uVar5;
        uStack_a0 = iVar3;
        piStack_98 = &iStack_88;
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar6 + 0x10 + uVar12 * 4);
          if (iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar3 = *(int *)(iVar6 + 0x10 + uVar12 * 4);
            }
            return *(ushort *)(iVar3 + extraout_r2_00 * 2 + 0x10) & 0xfff;
          }
        }
        uVar16 = func_0x00e899f0();
        uVar4 = (uint)((ulonglong)uVar16 >> 0x20);
        iStack_a8 = 0x103cad;
        iVar3 = *(int *)((int)uVar16 + 8);
        ppiStack_ac = &piStack_98;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = iVar3 + 0x10;
          iVar6 = *(int *)(iVar3 + uVar4 * 4);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) <= extraout_r2_01) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar6 = *(int *)(iVar3 + uVar4 * 4);
            }
            return (uint)(*(ushort *)(iVar6 + extraout_r2_01 * 2 + 0x10) >> 0xc);
          }
        }
        uVar16 = func_0x00e899f0();
        uStack_c0 = CONCAT44(0x103cef,&ppiStack_ac);
        uStack_c8 = CONCAT44(iVar3,uVar4);
        iVar3 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + 0xc);
        pcStack_d0 = (char *)param_1;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = iVar3 + 0x10;
          iVar6 = *(int *)(iVar3 + extraout_r2_02 * 4);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) <= extraout_r3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar6 = *(int *)(iVar3 + extraout_r2_02 * 4);
            }
            iVar6 = iVar6 + extraout_r3 * 8;
            uVar4 = *(uint *)(iVar6 + 0x10);
            uVar5 = *(uint *)(iVar6 + 0x14);
            *(uint *)uVar16 = uVar4;
            ((uint *)uVar16)[1] = uVar5;
            return uVar4;
          }
        }
        uVar16 = func_0x00e899f0();
        uStack_d4 = 0x103d41;
        iVar6 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + 0x10);
        iStack_e0 = iVar3;
        puStack_d8 = &uStack_c0;
        if (iVar6 == 0) {
          uVar4 = func_0x00e899f0();
          return uVar4;
        }
        if (*(uint *)(iVar6 + 0xc) <= extraout_r2_03) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = iVar6 + extraout_r2_03 * 8;
        uVar4 = *(uint *)(iVar6 + 0x10);
        uVar5 = *(uint *)(iVar6 + 0x14);
        *(uint *)uVar16 = uVar4;
        ((uint *)uVar16)[1] = uVar5;
        return uVar4;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  piStack_98 = (int *)0x10280f;
  pcStack_d0 = pcStack_94;
  uStack_e8 = uStack_8c;
  iStack_e4 = iStack_88;
  iStack_e0 = uStack_84;
  iStack_cc = (int)pcStack_90;
  uStack_dc = uStack_80;
  uStack_c8 = unaff_d8;
  uStack_c0 = unaff_d10;
  ppiStack_ac = unaff_r10;
  iStack_a8 = iVar3;
  uStack_a0 = param_4;
  piStack_9c = &iStack_88;
  if (cRam0141cecc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar3;
    cRam0141cecc = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
    uStack_f8 = 0;
  }
  else {
    _memset(&uStack_f8,0,*(int *)(iVar3 + 0x78) + -8);
  }
  uVar2 = UnityEngine.Rect::get_x(&puStack_d8,0);
  uVar8 = UnityEngine.Rect::get_x(&uStack_e8,0);
  uVar2 = UnityEngine.Mathf::Min(0,uVar2,uVar8,0);
  UnityEngine.Rect::set_x(&uStack_f8,uVar2,0);
  uVar2 = UnityEngine.Rect::get_y(&puStack_d8,0);
  uVar8 = UnityEngine.Rect::get_y(&uStack_e8,0);
  uVar2 = UnityEngine.Mathf::Min(0,uVar2,uVar8,0);
  UnityEngine.Rect::set_y(&uStack_f8,uVar2,0);
  uVar2 = UnityEngine.Rect::get_x(&puStack_d8,0);
  uVar8 = UnityEngine.Rect::get_width(&puStack_d8,0);
  uVar14 = UnityEngine.Rect::get_x(&uStack_e8,0);
  uVar9 = UnityEngine.Rect::get_width(&uStack_e8,0);
  uVar16 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2);
  uVar15 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar9,uVar9),2);
  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar16,(int)uVar15,0);
  uVar8 = UnityEngine.Rect::get_x(&uStack_f8,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
  UnityEngine.Rect::set_width(&uStack_f8,(int)uVar16,0);
  uVar2 = UnityEngine.Rect::get_y(&puStack_d8,0);
  uVar8 = UnityEngine.Rect::get_height(&puStack_d8,0);
  uVar14 = UnityEngine.Rect::get_y(&uStack_e8,0);
  uVar9 = UnityEngine.Rect::get_height(&uStack_e8,0);
  uVar16 = FloatVectorAdd(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2);
  uVar15 = FloatVectorAdd(CONCAT44(uVar14,uVar14),CONCAT44(uVar9,uVar9),2);
  uVar2 = UnityEngine.Mathf::Max(0,(int)uVar16,(int)uVar15,0);
  uVar8 = UnityEngine.Rect::get_y(&uStack_f8,0);
  uVar16 = FloatVectorSub(CONCAT44(uVar2,uVar2),CONCAT44(uVar8,uVar8),2,0x20);
  uVar4 = UnityEngine.Rect::set_height(&uStack_f8,(int)uVar16,0);
  *puVar7 = uStack_f8;
  puVar7[1] = uStack_f4;
  puVar7[2] = uStack_f0;
  puVar7[3] = uStack_ec;
  return uVar4;
}



// int32_t UnitUI__GetModuleCount (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xfe7d4

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint UnitUI::GetModuleCount
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r3;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = Anim::GetLength();
    iVar9 = *(int *)(param_1 + 8);
    if (iVar9 != 0) {
      uVar1 = ___modsi3(param_3,uVar1);
      uVar2 = Anim::GetIndex(iVar9,uVar1,uVar1);
      iVar9 = *(int *)(param_1 + 0xc);
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 8);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = *(int *)(iVar8 + uVar2 * 4 + 0x10);
          iVar9 = 0;
          if (iVar8 != 0) {
            return *(uint *)(iVar8 + 0xc);
          }
        }
        uVar11 = func_0x00e899f0(iVar9);
        uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
        iVar9 = *(int *)((int)uVar11 + 8);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = *(int *)(iVar9 + 0x10 + uVar2 * 4);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= extraout_r2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar8 = *(int *)(iVar9 + 0x10 + uVar2 * 4);
            }
            return *(ushort *)(iVar8 + extraout_r2 * 2 + 0x10) & 0xfff;
          }
        }
        uVar11 = func_0x00e899f0();
        uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
        iVar9 = *(int *)((int)uVar11 + 8);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar8 = *(int *)(iVar9 + 0x10 + uVar2 * 4);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar8 = *(int *)(iVar9 + 0x10 + uVar2 * 4);
            }
            return (uint)(*(ushort *)(iVar8 + extraout_r2_00 * 2 + 0x10) >> 0xc);
          }
        }
        uVar11 = func_0x00e899f0();
        iVar9 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0xc);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= extraout_r2_01) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = iVar9 + 0x10;
          iVar8 = *(int *)(iVar9 + extraout_r2_01 * 4);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) <= extraout_r3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar8 = *(int *)(iVar9 + extraout_r2_01 * 4);
            }
            iVar8 = iVar8 + extraout_r3 * 8;
            uVar2 = *(uint *)(iVar8 + 0x10);
            uVar7 = *(uint *)(iVar8 + 0x14);
            *(uint *)uVar11 = uVar2;
            ((uint *)uVar11)[1] = uVar7;
            return uVar2;
          }
        }
        uVar11 = func_0x00e899f0();
        uStack_54 = 0x103d41;
        iVar8 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0x10);
        iStack_60 = iVar9;
        piStack_58 = (int *)(auStack_68 + 0x28);
        if (iVar8 == 0) {
          uVar2 = func_0x00e899f0();
          return uVar2;
        }
        if (*(uint *)(iVar8 + 0xc) <= extraout_r2_02) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = iVar8 + extraout_r2_02 * 8;
        uVar2 = *(uint *)(iVar8 + 0x10);
        uVar7 = *(uint *)(iVar8 + 0x14);
        *(uint *)uVar11 = uVar2;
        ((uint *)uVar11)[1] = uVar7;
        return uVar2;
      }
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  uStack_5c = param_5;
  if (cRam0141cecc == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cc74;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar9;
    cRam0141cecc = '\x01';
  }
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  if ((*(byte *)(iVar9 + 0xac) & 1) == 0) {
    uStack_78 = 0;
  }
  else {
    _memset(&uStack_78,0,*(int *)(iVar9 + 0x78) + -8);
  }
  uVar1 = UnityEngine.Rect::get_x(&piStack_58,0);
  uVar4 = UnityEngine.Rect::get_x(auStack_68,0);
  uVar1 = UnityEngine.Mathf::Min(0,uVar1,uVar4,0);
  UnityEngine.Rect::set_x(&uStack_78,uVar1,0);
  uVar1 = UnityEngine.Rect::get_y(&piStack_58,0);
  uVar4 = UnityEngine.Rect::get_y(auStack_68,0);
  uVar1 = UnityEngine.Mathf::Min(0,uVar1,uVar4,0);
  UnityEngine.Rect::set_y(&uStack_78,uVar1,0);
  uVar1 = UnityEngine.Rect::get_x(&piStack_58,0);
  uVar4 = UnityEngine.Rect::get_width(&piStack_58,0);
  uVar5 = UnityEngine.Rect::get_x(auStack_68,0);
  uVar6 = UnityEngine.Rect::get_width(auStack_68,0);
  uVar11 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2);
  uVar10 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2);
  uVar1 = UnityEngine.Mathf::Max(0,(int)uVar11,(int)uVar10,0);
  uVar4 = UnityEngine.Rect::get_x(&uStack_78,0);
  uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2,0x20);
  UnityEngine.Rect::set_width(&uStack_78,(int)uVar11,0);
  uVar1 = UnityEngine.Rect::get_y(&piStack_58,0);
  uVar4 = UnityEngine.Rect::get_height(&piStack_58,0);
  uVar5 = UnityEngine.Rect::get_y(auStack_68,0);
  uVar6 = UnityEngine.Rect::get_height(auStack_68,0);
  uVar11 = FloatVectorAdd(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2);
  uVar10 = FloatVectorAdd(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2);
  uVar1 = UnityEngine.Mathf::Max(0,(int)uVar11,(int)uVar10,0);
  uVar4 = UnityEngine.Rect::get_y(&uStack_78,0);
  uVar11 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2,0x20);
  uVar2 = UnityEngine.Rect::set_height(&uStack_78,(int)uVar11,0);
  *puVar3 = uStack_78;
  puVar3[1] = uStack_74;
  puVar3[2] = uStack_70;
  puVar3[3] = uStack_6c;
  return uVar2;
}



// UnityEngine_Rect_o UnitUI__GetModulePositionRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfec4c

/* WARNING: Restarted to delay deadcode elimination for space: register */

void UnitUI::GetModulePositionRect
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int *piVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (cRam0141cf24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141cf24 = '\x01';
  }
  if (*(int *)(param_2 + 8) != 0) {
    uVar2 = Anim::GetLength();
    uVar2 = ___modsi3(param_4,uVar2);
    if (*(int *)(param_2 + 8) != 0) {
      Anim::GetPosition(&uStack_58);
      if (*(int *)(param_2 + 8) != 0) {
        uVar2 = Anim::GetIndex(*(int *)(param_2 + 8),extraout_r1,uVar2);
        if (*(int *)(param_2 + 0xc) != 0) {
          Frame::GetPosition(&uStack_60,*(int *)(param_2 + 0xc),uVar2,param_5);
          if (*(int *)(param_2 + 0xc) != 0) {
            uVar3 = Frame::GetIndex(*(int *)(param_2 + 0xc),uVar2,param_5);
            if (*(int *)(param_2 + 0xc) != 0) {
              iVar4 = Frame::GetType(*(int *)(param_2 + 0xc),uVar2,param_5);
              puVar7 = &uStack_68;
              UnityEngine.Vector2::get_zero(puVar7,0,0);
              if (iVar4 == 1) {
                iVar4 = *(int *)(param_2 + 0x10);
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar5 = *(int **)(iVar4 + 0x14);
                  if (piVar5 != (int *)0x0) {
                    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e0 + 0xa8);
                    if (uVar6 <= *(byte *)(*piVar5 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7e0) {
                        if (piVar5 != (int *)0x0) {
                          puVar7 = &uStack_78;
                          MRect::GetSize(puVar7,piVar5,uVar3);
                          uVar2 = extraout_s1_00;
                          uVar8 = extraout_s3_00;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar2 = extraout_s1;
                uVar8 = extraout_s3;
                if (iVar4 != 0) {
LAB_00102dfe:
                  puVar1 = PTR_DAT_0127ccd8;
                  uVar9 = *puVar7;
                  iVar4 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar4 = *(int *)puVar1;
                    uVar2 = extraout_s1_02;
                    uVar8 = extraout_s3_02;
                  }
                  uVar11 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_58),
                                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_60),2)
                  ;
                  uVar13 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_54),
                                          CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_5c),2)
                  ;
                  uVar12 = FloatVectorMult(CONCAT44(uVar2,*(undefined4 *)
                                                           (*(int *)(iVar4 + 0x50) + 8)),
                                           0x3f0000003f000000,2,0x20);
                  uVar10 = FloatVectorMult(CONCAT44(uVar8,*(undefined4 *)
                                                           (*(int *)(iVar4 + 0x50) + 0xc)),
                                           0x3f0000003f000000,2,0x20);
                  uVar11 = FloatVectorAdd(uVar11,uVar12,2);
                  uVar10 = FloatVectorSub(uVar10,uVar13,2,0x20);
                  *param_1 = 0;
                  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  UnityEngine.Rect::_ctor(param_1,(int)uVar11,(int)uVar10,(int)uVar9);
                  return;
                }
                iVar4 = *(int *)(param_2 + 0x10);
                if (iVar4 != 0) {
                  if (*(int *)(iVar4 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar5 = *(int **)(iVar4 + 0x10);
                  if (piVar5 != (int *)0x0) {
                    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                    if (uVar6 <= *(byte *)(*piVar5 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7d8) {
                        if (piVar5 != (int *)0x0) {
                          puVar7 = &uStack_70;
                          MImage::GetSize(puVar7,piVar5,uVar3);
                          uVar2 = extraout_s1_01;
                          uVar8 = extraout_s3_01;
                          goto LAB_00102dfe;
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
  UISpriteSet::GetCenter();
  return;
}



// void UnitUI__LoadModule (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UnitUI::LoadModule(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  undefined4 *puVar15;
  undefined *puVar14;
  int *piVar16;
  int extraout_r2;
  uint uVar17;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint uVar18;
  uint extraout_r2_06;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  int **unaff_r10;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar21;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar22;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar23;
  int iStack_134;
  int iStack_110;
  int *piStack_10c;
  int iStack_108;
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined8 in_stack_ffffff68;
  int **ppiStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf00 == '\0') {
    uVar5 = func_0x00e8e7f8(0x178);
    *(undefined4 *)PTR_DAT_0127d7b0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x179);
    *(undefined4 *)PTR_DAT_0127d7b4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17c);
    *(undefined4 *)PTR_DAT_0127d7e4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17d);
    *(undefined4 *)PTR_DAT_0127d7dc = uVar5;
    cRam0141cf00 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    return;
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127d7b0;
  func_0x00e87108(uVar5);
  piVar6 = (int *)func_0x00e860a0(uVar5,4);
  *(int **)(param_1 + 0x10) = piVar6;
  puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
  System.Object::_ctor(puVar7,0);
  if (piVar6 == (int *)0x0) goto LAB_001055fa;
  if (piVar6[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar7 == (undefined4 *)0x0) ||
     (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar8 != 0)) {
    piVar6[4] = (int)puVar7;
    iVar8 = *(int *)(param_1 + 0x10);
    if (iVar8 != 0) {
      if (*(int *)(iVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar14 = PTR_DAT_0127d7b4;
      if (*(int *)(iVar8 + 0x10) != 0) {
        func_0x00e97d9c(&iStack_24,0,*(undefined4 *)PTR_DAT_0127d7b4);
        (*(code *)*puStack_20)(iStack_24,param_2);
        piVar6 = *(int **)(param_1 + 0x10);
        puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
        System.Object::_ctor(puVar7,0);
        unaff_r10 = (int **)puVar14;
        if (piVar6 != (int *)0x0) {
          if ((uint)piVar6[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar7 != (undefined4 *)0x0) &&
             (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar8 == 0))
          goto LAB_001055f2;
          piVar6[5] = (int)puVar7;
          iVar8 = *(int *)(param_1 + 0x10);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)(iVar8 + 0x14) != 0) {
              func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
              (*(code *)*puStack_20)(iStack_24,param_2);
              piVar6 = *(int **)(param_1 + 0x10);
              puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
              System.Object::_ctor(puVar7,0);
              if (piVar6 != (int *)0x0) {
                if ((uint)piVar6[3] < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar7 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar8 == 0))
                goto LAB_001055f2;
                piVar6[6] = (int)puVar7;
                iVar8 = *(int *)(param_1 + 0x10);
                if (iVar8 != 0) {
                  if (*(uint *)(iVar8 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar8 + 0x18) != 0) {
                    func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
                    (*(code *)*puStack_20)(iStack_24,param_2);
                    piVar6 = *(int **)(param_1 + 0x10);
                    puVar7 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                    System.Object::_ctor(puVar7,0);
                    if (piVar6 != (int *)0x0) {
                      if ((uint)piVar6[3] < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar7 != (undefined4 *)0x0) &&
                         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7),
                         iVar8 == 0)) goto LAB_001055f2;
                      piVar6[7] = (int)puVar7;
                      iVar8 = *(int *)(param_1 + 0x10);
                      if (iVar8 != 0) {
                        if (*(uint *)(iVar8 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (*(int *)(iVar8 + 0x1c) != 0) {
                          func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
                          (*(code *)*puStack_20)(iStack_24,param_2);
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
    func_0x00e899f0();
  }
LAB_001055f2:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_001055fa:
  uVar23 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
  uStack_28 = 0x1055ff;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf04 == '\0') {
    uVar5 = func_0x00e8e7f8(0x17e);
    *(undefined4 *)PTR_DAT_0127d780 = uVar5;
    cRam0141cf04 = '\x01';
  }
  if (*(int *)((int)uVar23 + 0xc) != 0) {
    return;
  }
  iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
  System.Object::_ctor(iVar9,0);
  *(int *)((int)uVar23 + 0xc) = iVar9;
  cVar1 = cRam0141ced4;
  if (iVar9 != 0) {
    uStack_a4 = &piStack_2c;
    iStack_a8 = _DAT_00103c2c + 0x103510;
    puStack_ac = PTR____gxx_personality_sj0_0127c070;
    piStack_10c = (int *)iVar9;
    ppiStack_40 = unaff_r10;
    __Unwind_SjLj_Register(auStack_c4);
    if (cVar1 == '\0') {
      uStack_c0 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar5;
      uStack_c0 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar5;
      uStack_c0 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
      uStack_c0 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar5;
      uStack_c0 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x4d);
      *(undefined4 *)PTR_DAT_0127c894 = uVar5;
      uStack_c0 = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar5;
      cRam0141ced4 = '\x01';
    }
    piStack_104 = (int *)0x0;
    iStack_108 = 0;
    if (iVar8 == 0) {
      uStack_c0 = 1;
      func_0x00e899f0();
    }
    uStack_c0 = 2;
    func_0x00e97d5c(&iStack_fc,0x12,iVar8);
    uStack_c0 = 3;
    iStack_110 = (*(code *)*puStack_f8)(iStack_fc);
    uVar5 = *(undefined4 *)PTR_DAT_0127d7c0;
    uStack_c0 = 4;
    func_0x00e87108();
    uStack_c0 = 5;
    uVar5 = func_0x00e860a0(uVar5,iStack_110);
    puVar14 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)piStack_10c + 8) = uVar5;
    uVar5 = *(undefined4 *)puVar14;
    uStack_c0 = 6;
    func_0x00e87108();
    uStack_c0 = 7;
    uVar5 = func_0x00e860a0(uVar5,iStack_110);
    puVar13 = PTR_DAT_0127cd18;
    *(undefined4 *)((int)piStack_10c + 0xc) = uVar5;
    uVar5 = *(undefined4 *)puVar13;
    uStack_c0 = 8;
    func_0x00e87108();
    uStack_c0 = 9;
    uVar5 = func_0x00e860a0(uVar5,iStack_110);
    *(undefined4 *)((int)piStack_10c + 0x10) = uVar5;
    puVar10 = PTR_DAT_0127d7c4;
    puVar14 = PTR_DAT_0127c894;
    uVar5 = extraout_s0_00;
    if (0 < iStack_110) {
      uVar17 = 0;
      do {
        uStack_c0 = 0xb;
        func_0x00e97d5c(&uStack_f4,0x12,iVar8);
        uStack_c0 = 0xc;
        iVar9 = (*(code *)*puStack_f0)(uStack_f4);
        piVar6 = *(int **)((int)piStack_10c + 8);
        if (piVar6 == (int *)0x0) {
          uStack_c0 = 0xd;
          piVar6 = (int *)func_0x00e899f0();
        }
        if ((uint)piVar6[3] <= uVar17) {
          uStack_c0 = 0xe;
          func_0x00e89b48();
          uStack_c0 = 0xf;
          func_0x00e89944();
        }
        uVar5 = *(undefined4 *)puVar10;
        uStack_c0 = 0x10;
        func_0x00e87108(uVar5);
        uStack_c0 = 0x11;
        puVar7 = (undefined4 *)func_0x00e860a0(uVar5,iVar9);
        if (puVar7 != (undefined4 *)0x0) {
          uStack_c0 = 0x12;
          iVar3 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7);
          if (iVar3 == 0) {
            uStack_c0 = 0x13;
            func_0x00e89c8c();
            uStack_c0 = 0x14;
            func_0x000eea40();
          }
        }
        uVar5 = *(undefined4 *)puVar10;
        uStack_c0 = 0x15;
        func_0x00e87108(uVar5);
        uStack_c0 = 0x16;
        iVar3 = func_0x00e860a0(uVar5,iVar9);
        piVar6[uVar17 + 4] = iVar3;
        piVar6 = *(int **)((int)piStack_10c + 0xc);
        uVar12 = uVar17;
        if (piVar6 == (int *)0x0) {
          uStack_c0 = 0x17;
          piVar6 = (int *)func_0x00e899f0();
          uVar12 = extraout_r2_02;
        }
        if ((uint)piVar6[3] <= uVar12) {
          uStack_c0 = 0x18;
          func_0x00e89b48();
          uStack_c0 = 0x19;
          func_0x00e89944();
        }
        uVar5 = *(undefined4 *)puVar13;
        uStack_c0 = 0x1a;
        func_0x00e87108(uVar5);
        uStack_c0 = 0x1b;
        puVar7 = (undefined4 *)func_0x00e860a0(uVar5,iVar9);
        if (puVar7 != (undefined4 *)0x0) {
          uStack_c0 = 0x1c;
          iVar3 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7);
          if (iVar3 == 0) {
            uStack_c0 = 0x1d;
            func_0x00e89c8c();
            uStack_c0 = 0x1e;
            func_0x000eea40();
          }
        }
        uVar5 = *(undefined4 *)puVar13;
        uStack_c0 = 0x1f;
        func_0x00e87108(uVar5);
        uStack_c0 = 0x20;
        iVar3 = func_0x00e860a0(uVar5,iVar9);
        piVar6[uVar17 + 4] = iVar3;
        uVar12 = uVar17;
        if (0 < iVar9) {
          uVar11 = 0;
          iStack_134 = 0x10;
          do {
            iVar3 = *(int *)((int)piStack_10c + 8);
            if (iVar3 == 0) {
              uStack_c0 = 0x38;
              func_0x00e899f0();
              uVar12 = extraout_r2_06;
              break;
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar17) {
              uStack_c0 = 0x21;
              func_0x00e89b48();
              uStack_c0 = 0x22;
              func_0x00e89944();
            }
            uStack_c0 = 0x23;
            func_0x00e97d5c(&uStack_ec,0x12,iVar8);
            uStack_c0 = 0x24;
            uVar2 = (*(code *)*puStack_e8)(uStack_ec);
            iVar4 = *(int *)(iVar3 + 0x10 + uVar17 * 4);
            uVar18 = uVar17;
            if (iVar4 == 0) {
              uStack_c0 = 0x25;
              iVar4 = func_0x00e899f0();
              uVar18 = extraout_r2_03;
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar11) {
              uStack_c0 = 0x26;
              func_0x00e89b48();
              uStack_c0 = 0x27;
              func_0x00e89944();
              iVar4 = *(int *)(iVar3 + 0x10 + uVar17 * 4);
              uVar18 = uVar17;
            }
            *(undefined2 *)(iVar4 + uVar11 * 2 + 0x10) = uVar2;
            uVar23 = CONCAT44(uVar11,*(int *)((int)piStack_10c + 0xc));
            if (*(int *)((int)piStack_10c + 0xc) == 0) {
              uStack_c0 = 0x28;
              uVar23 = func_0x00e899f0();
              uVar18 = extraout_r2_04;
            }
            uVar11 = (uint)((ulonglong)uVar23 >> 0x20);
            if (*(uint *)((int)uVar23 + 0xc) <= uVar18) {
              uStack_c0 = 0x29;
              func_0x00e89b48();
              uStack_c0 = 0x2a;
              func_0x00e89944();
            }
            iVar4 = (int)uVar23 + 0x10;
            iVar3 = *(int *)(iVar4 + uVar17 * 4);
            uVar23 = CONCAT44(iVar4,iVar3);
            if (iVar3 == 0) {
              uStack_c0 = 0x2b;
              uVar23 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar23 + 0xc) <= uVar11) {
              uStack_c0 = 0x2c;
              func_0x00e89b48();
              uStack_c0 = 0x2d;
              func_0x00e89944();
            }
            uStack_c0 = 0x2e;
            func_0x00e97d5c(&uStack_e4,0x12,iVar8);
            uStack_c0 = 0x2f;
            uVar5 = (*(code *)*puStack_e0)(uStack_e4);
            uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            *(int *)(iStack_134 + *(int *)((int)((ulonglong)uVar23 >> 0x20) + uVar17 * 4)) =
                 (int)uVar20;
            iVar3 = *(int *)((int)piStack_10c + 0xc);
            uVar18 = uVar17;
            if (iVar3 == 0) {
              uStack_c0 = 0x30;
              iVar3 = func_0x00e899f0();
              uVar18 = extraout_r2_05;
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar18) {
              uStack_c0 = 0x31;
              func_0x00e89b48();
              uStack_c0 = 0x32;
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar3 + 0x10 + uVar17 * 4);
            uVar23 = CONCAT44(iVar3 + 0x10,iVar4);
            if (iVar4 == 0) {
              uStack_c0 = 0x33;
              uVar23 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar23 + 0xc) <= uVar11) {
              uStack_c0 = 0x34;
              func_0x00e89b48();
              uStack_c0 = 0x35;
              func_0x00e89944();
            }
            uStack_c0 = 0x36;
            func_0x00e97d5c(&uStack_dc,0x12,iVar8);
            uStack_c0 = 0x37;
            uVar5 = (*(code *)*puStack_d8)(uStack_dc);
            uVar20 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            iVar3 = *(int *)((int)((ulonglong)uVar23 >> 0x20) + uVar17 * 4) + iStack_134;
            iStack_134 = iStack_134 + 8;
            *(int *)(iVar3 + 4) = (int)uVar20;
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar9);
        }
        iVar9 = *(int *)((int)piStack_10c + 0x10);
        if (iVar9 == 0) {
          uStack_c0 = 0x39;
          func_0x00e899f0();
          iVar9 = extraout_r1_01;
          uVar12 = extraout_r2_00;
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar12) {
          uStack_c0 = 0x3a;
          func_0x00e89b48();
          uStack_c0 = 0x3b;
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar14 + 0xac) & 1) == 0) {
          iStack_108 = 0;
        }
        else {
          _memset(&iStack_108,0,*(int *)(*(int *)puVar14 + 0x78) + -8);
        }
        iVar9 = iVar9 + uVar17 * 8;
        *(int *)(iVar9 + 0x10) = iStack_108;
        *(int **)(iVar9 + 0x14) = piStack_104;
        iVar9 = *(int *)((int)piStack_10c + 0x10);
        uVar12 = uVar17;
        if (iVar9 == 0) {
          uStack_c0 = 0x3c;
          iVar9 = func_0x00e899f0();
          uVar12 = extraout_r3_00;
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar12) {
          uStack_c0 = 0x3d;
          func_0x00e89b48();
          uStack_c0 = 0x3e;
          func_0x00e89944();
        }
        uStack_c0 = 0x3f;
        func_0x00e97d5c(&uStack_d4,0x12,iVar8);
        uStack_c0 = 0x40;
        uVar5 = (*(code *)*puStack_d0)(uStack_d4);
        uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar11 = uVar17 * 8;
        uVar5 = (undefined4)uVar23;
        *(undefined4 *)(iVar9 + uVar11 + 0x10) = uVar5;
        iVar9 = *(int *)((int)piStack_10c + 0x10);
        uVar12 = uVar17;
        if (iVar9 == 0) {
          uStack_c0 = 0x41;
          iVar9 = func_0x00e899f0();
          uVar12 = extraout_r1_02;
          uVar11 = extraout_r2_01;
          uVar5 = extraout_s0_01;
        }
        if (*(uint *)(iVar9 + 0xc) <= uVar12) {
          uStack_c0 = 0x42;
          func_0x00e89b48();
          uStack_c0 = 0x43;
          uVar5 = func_0x00e89944();
        }
        uStack_c0 = 0x44;
        func_0x00e97d5c(uVar5,&uStack_cc,0x12,iVar8);
        uStack_c0 = 0x45;
        uVar5 = (*(code *)*puStack_c8)(uStack_cc);
        uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar17 = uVar17 + 1;
        uVar5 = (undefined4)uVar23;
        *(undefined4 *)((uVar11 | 4) + iVar9 + 0x10) = uVar5;
      } while ((int)uVar17 < iStack_110);
    }
    __Unwind_SjLj_Unregister(uVar5,auStack_c4);
    return;
  }
  uVar23 = func_0x00e899f0();
  ppiStack_40 = &piStack_2c;
  if (cRam0141cf08 == '\0') {
    uVar5 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar5;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)((int)uVar23 + 8) != 0) {
    return;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(iVar8,0);
  *(int *)((int)uVar23 + 8) = iVar8;
  cVar1 = cRam0141ced0;
  if (iVar8 == 0) {
    uVar23 = func_0x00e899f0();
    iVar8 = (int)((ulonglong)uVar23 >> 0x20);
    if (*(int *)(iVar8 + 8) != 0) {
      uVar5 = Anim::GetLength();
      iVar9 = *(int *)(iVar8 + 8);
      if (iVar9 != 0) {
        uVar5 = ___modsi3(extraout_r3_01,uVar5);
        uVar5 = Anim::GetIndex(iVar9,uVar5,uVar5);
        if (*(int *)(iVar8 + 0xc) != 0) {
          Frame::GetSize((int)uVar23,*(int *)(iVar8 + 0xc),uVar5);
          return;
        }
      }
    }
    uVar23 = func_0x00e899f0();
    puVar13 = (undefined *)((ulonglong)uVar23 >> 0x20);
    puVar7 = (undefined4 *)uVar23;
    puVar14 = puVar13;
    if (cRam0141cf28 == '\0') {
      uVar5 = func_0x00e8e7f8(0x123);
      puVar14 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
      cRam0141cf28 = '\x01';
    }
    puVar10 = (undefined *)0x0;
    if (*(int *)(puVar13 + 8) != 0) {
      puVar10 = (undefined *)Anim::GetLength();
      iVar8 = *(int *)(puVar13 + 8);
      puVar14 = puVar10;
      if (iVar8 != 0) {
        uVar5 = ___modsi3(extraout_r3_02);
        Anim::GetPosition(auStack_c4 + 0x2c,iVar8,uVar5,uVar5);
        puVar14 = PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        uVar5 = extraout_s1;
        uVar22 = extraout_s3;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar14;
          uVar5 = extraout_s1_00;
          uVar22 = extraout_s3_00;
        }
        uVar21 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
        uVar23 = FloatVectorMult(CONCAT44(uVar5,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar7 = 0;
        uVar20 = FloatVectorMult(CONCAT44(uVar22,uVar21),0x3f0000003f000000,2,0x20);
        puVar7[1] = 0;
        uVar23 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff68),
                                uVar23,2);
        uVar20 = FloatVectorSub(uVar20,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                (int)((ulonglong)in_stack_ffffff68 >> 0x20)),2,0x20)
        ;
        UnityEngine.Vector2::_ctor(puVar7,(int)uVar23,(int)uVar20,0);
        return;
      }
    }
    uVar23 = func_0x00e899f0(puVar10,puVar14);
    puVar15 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
    puVar7 = (undefined4 *)uVar23;
    *puVar15 = *puVar7;
    uVar5 = puVar7[1];
    puVar15[2] = puVar7[2];
    puVar15[1] = uVar5;
    uVar5 = puVar7[3];
    puVar15[4] = puVar7[4];
    puVar15[3] = uVar5;
    puVar15[5] = puVar7[5];
    puVar15[6] = puVar7[6];
    puVar15[7] = puVar7[7];
    return;
  }
  pppiStack_b4 = &ppiStack_40;
  puStack_ac = (undefined1 *)&iStack_110;
  iStack_b8 = iRam001033e4 + 0x102ed8;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (uRam001033e8 | 1) + 0x102ef2;
  iStack_fc = (int)((ulonglong)uVar23 >> 0x20);
  puStack_f8 = (undefined4 *)iVar8;
  __Unwind_SjLj_Register(&uStack_d4);
  if (cVar1 == '\0') {
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar5;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar5;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar5;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar5;
    cRam0141ced0 = '\x01';
  }
  iStack_100 = *(int *)PTR_DAT_0127d7c0;
  puStack_d0 = (undefined4 *)0x1;
  func_0x00e87108();
  puStack_d0 = (undefined4 *)0x2;
  uVar5 = func_0x00e860a0(iStack_100,1);
  puVar14 = PTR_DAT_0127d8e4;
  *(undefined4 *)((int)puStack_f8 + 8) = uVar5;
  iStack_100 = *(int *)puVar14;
  puStack_d0 = (undefined4 *)0x3;
  func_0x00e87108();
  puStack_d0 = (undefined4 *)0x4;
  uVar5 = func_0x00e860a0(iStack_100,1);
  while( true ) {
    *(undefined4 *)((int)puStack_f8 + 0xc) = uVar5;
    if (iStack_fc == 0) {
      puStack_d0 = (undefined4 *)0x34;
      func_0x00e899f0();
      puStack_f8 = (undefined4 *)uStack_cc;
      puStack_d0 = (undefined4 *)0x35;
      ___cxa_end_catch();
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar8 = __Unwind_SjLj_Resume(puStack_f8);
      *(undefined4 *)(iVar8 + 8) = 0;
      return;
    }
    puStack_d0 = (undefined4 *)0x6;
    func_0x00e97d5c(&uStack_f4,0x12);
    puStack_d0 = (undefined4 *)0x7;
    iStack_100 = (*(code *)*puStack_f0)(uStack_f4);
    piVar6 = *(int **)((int)puStack_f8 + 8);
    if (piVar6 == (int *)0x0) {
      puStack_d0 = (undefined4 *)0x8;
      piVar6 = (int *)func_0x00e899f0();
    }
    piStack_104 = piVar6;
    if (piVar6[3] == 0) {
      puStack_d0 = (undefined4 *)0x9;
      func_0x00e89b48();
      puStack_d0 = (undefined4 *)0xa;
      func_0x00e89944();
    }
    piStack_10c = (int *)PTR_DAT_0127d7c4;
    iStack_108 = *(int *)PTR_DAT_0127d7c4;
    puStack_d0 = (undefined4 *)0xb;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0xc;
    puVar7 = (undefined4 *)func_0x00e860a0(iStack_108,iStack_100);
    if (puVar7 != (undefined4 *)0x0) {
      puStack_d0 = (undefined4 *)0xd;
      iVar8 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*puVar7);
      if (iVar8 == 0) {
        puStack_d0 = (undefined4 *)0xe;
        func_0x00e89c8c();
        puStack_d0 = (undefined4 *)0xf;
        func_0x000eea40();
      }
    }
    iStack_108 = *piStack_10c;
    puStack_d0 = (undefined4 *)0x10;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0x11;
    iVar8 = func_0x00e860a0(iStack_108,iStack_100);
    piStack_104[4] = iVar8;
    piVar6 = *(int **)((int)puStack_f8 + 0xc);
    if (piVar6 == (int *)0x0) {
      puStack_d0 = (undefined4 *)0x12;
      piVar6 = (int *)func_0x00e899f0();
    }
    piStack_104 = piVar6;
    if (piVar6[3] == 0) {
      puStack_d0 = (undefined4 *)0x13;
      func_0x00e89b48();
      puStack_d0 = (undefined4 *)0x14;
      func_0x00e89944();
    }
    piStack_10c = (int *)PTR_DAT_0127cd18;
    iStack_108 = *(int *)PTR_DAT_0127cd18;
    puStack_d0 = (undefined4 *)0x15;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0x16;
    puVar7 = (undefined4 *)func_0x00e860a0(iStack_108,iStack_100);
    if (puVar7 != (undefined4 *)0x0) {
      puStack_d0 = (undefined4 *)0x17;
      iVar8 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*puVar7);
      if (iVar8 == 0) {
        puStack_d0 = (undefined4 *)0x18;
        func_0x00e89c8c();
        puStack_d0 = (undefined4 *)0x19;
        func_0x000eea40();
      }
    }
    iStack_108 = *piStack_10c;
    puStack_d0 = (undefined4 *)0x1a;
    func_0x00e87108();
    puStack_d0 = (undefined4 *)0x1b;
    iVar8 = func_0x00e860a0(iStack_108,iStack_100);
    uVar19 = (ulonglong)extraout_s0;
    piStack_104[4] = iVar8;
    if (iStack_100 < 1) break;
    piVar6 = (int *)0x0;
    piStack_10c = (int *)0x10;
    while( true ) {
      iVar8 = *(int *)((int)puStack_f8 + 8);
      if (iVar8 == 0) break;
      iStack_108 = iVar8;
      piStack_104 = piVar6;
      if (*(int *)(iVar8 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x1c;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x1d;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x1e;
      func_0x00e97d5c(&uStack_ec,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x1f;
      iVar8 = (*(code *)*puStack_e8)(uStack_ec);
      iVar9 = *(int *)(iStack_108 + 0x10);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x20;
        iVar9 = func_0x00e899f0();
        iVar8 = extraout_r3;
      }
      if (*(int **)(iVar9 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x21;
        iStack_110 = iVar8;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x22;
        func_0x00e89944();
        iVar9 = *(int *)(iStack_108 + 0x10);
        iVar8 = iStack_110;
      }
      *(short *)(iVar9 + (int)piStack_104 * 2 + 0x10) = (short)iVar8;
      iVar8 = *(int *)((int)puStack_f8 + 0xc);
      if (iVar8 == 0) {
        puStack_d0 = (undefined4 *)0x23;
        func_0x00e899f0();
        piStack_104 = extraout_r1;
        iVar8 = extraout_r2;
      }
      iStack_108 = iVar8;
      if (*(int *)(iVar8 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x24;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x25;
        func_0x00e89944();
      }
      iVar8 = *(int *)(iStack_108 + 0x10);
      if (iVar8 == 0) {
        puStack_d0 = (undefined4 *)0x26;
        iVar8 = func_0x00e899f0();
      }
      if (*(int **)(iVar8 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x27;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x28;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x29;
      func_0x00e97d5c(&uStack_e4,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x2a;
      uVar5 = (*(code *)*puStack_e0)(uStack_e4);
      uVar23 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      *(int *)((int)piStack_10c + *(int *)(iStack_108 + 0x10)) = (int)uVar23;
      iVar8 = *(int *)((int)puStack_f8 + 0xc);
      if (iVar8 == 0) {
        puStack_d0 = (undefined4 *)0x2b;
        func_0x00e899f0();
        iVar8 = extraout_r1_00;
      }
      iStack_108 = iVar8;
      if (*(int *)(iVar8 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x2c;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x2d;
        func_0x00e89944();
      }
      iVar8 = *(int *)(iStack_108 + 0x10);
      if (iVar8 == 0) {
        puStack_d0 = (undefined4 *)0x2e;
        iVar8 = func_0x00e899f0();
      }
      if (*(int **)(iVar8 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x2f;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x30;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x31;
      func_0x00e97d5c(&uStack_dc,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x32;
      uVar5 = (*(code *)*puStack_d8)(uStack_dc);
      uVar19 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      piVar16 = piStack_10c + 2;
      *(int *)((int)piStack_10c + *(int *)(iStack_108 + 0x10) + 4) = (int)uVar19;
      piVar6 = (int *)((int)piStack_104 + 1);
      piStack_10c = piVar16;
      if (iStack_100 <= (int)piVar6) goto LAB_001033b0;
    }
    puStack_d0 = (undefined4 *)0x33;
    uVar5 = func_0x00e899f0((int)uVar19);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(&uStack_d4);
  return;
}



// void UnitUI__LoadFrame (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UnitUI::LoadFrame(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  int *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined *puVar10;
  undefined4 *puVar12;
  undefined *puVar11;
  int extraout_r2;
  uint uVar13;
  uint extraout_r2_00;
  int *extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  undefined4 *extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  int iStack_104;
  undefined4 *puStack_f0;
  int *piStack_ec;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  int iStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  undefined4 *puStack_98;
  undefined1 *puStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined1 auStack_88 [8];
  undefined8 in_stack_ffffff88;
  
  if (cRam0141cf04 == '\0') {
    uVar7 = func_0x00e8e7f8(0x17e);
    *(undefined4 *)PTR_DAT_0127d780 = uVar7;
    cRam0141cf04 = '\x01';
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
  System.Object::_ctor(iVar8,0);
  *(int *)(param_1 + 0xc) = iVar8;
  cVar1 = cRam0141ced4;
  if (iVar8 != 0) {
    iStack_dc = iVar8;
    __Unwind_SjLj_Register(&puStack_94);
    if (cVar1 == '\0') {
      iStack_90 = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar7;
      iStack_90 = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar7;
      iStack_90 = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar7;
      iStack_90 = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar7;
      iStack_90 = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0x4d);
      *(undefined4 *)PTR_DAT_0127c894 = uVar7;
      iStack_90 = 0xffffffff;
      uVar7 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar7;
      cRam0141ced4 = '\x01';
    }
    uStack_d4 = 0;
    iStack_d8 = 0;
    if (param_2 == 0) {
      iStack_90 = 1;
      func_0x00e899f0();
    }
    iStack_90 = 2;
    iStack_e8 = param_2;
    func_0x00e97d5c(&uStack_cc,0x12,param_2);
    iStack_90 = 3;
    iStack_e0 = (*(code *)*puStack_c8)(uStack_cc);
    piStack_e4 = *(int **)PTR_DAT_0127d7c0;
    iStack_90 = 4;
    func_0x00e87108();
    iStack_90 = 5;
    uVar7 = func_0x00e860a0(piStack_e4,iStack_e0);
    puVar11 = PTR_DAT_0127d8e4;
    *(undefined4 *)(iStack_dc + 8) = uVar7;
    piStack_e4 = *(int **)puVar11;
    iStack_90 = 6;
    func_0x00e87108();
    iStack_90 = 7;
    uVar7 = func_0x00e860a0(piStack_e4,iStack_e0);
    puVar10 = PTR_DAT_0127cd18;
    *(undefined4 *)(iStack_dc + 0xc) = uVar7;
    piStack_e4 = *(int **)puVar10;
    iStack_90 = 8;
    func_0x00e87108();
    iStack_90 = 9;
    uVar7 = func_0x00e860a0(piStack_e4,iStack_e0);
    *(undefined4 *)(iStack_dc + 0x10) = uVar7;
    puVar11 = PTR_DAT_0127c894;
    uVar7 = extraout_s0_00;
    if (0 < iStack_e0) {
      puStack_f0 = (undefined4 *)PTR_DAT_0127d7c4;
      uVar13 = 0;
      do {
        iStack_90 = 0xb;
        piStack_e4 = (int *)uVar13;
        func_0x00e97d5c(&uStack_c4,0x12,iStack_e8);
        iStack_90 = 0xc;
        piStack_ec = (int *)(*(code *)*puStack_c0)(uStack_c4);
        piVar3 = *(int **)(iStack_dc + 8);
        if (piVar3 == (int *)0x0) {
          iStack_90 = 0xd;
          piVar3 = (int *)func_0x00e899f0();
        }
        if ((uint)piVar3[3] <= piStack_e4) {
          iStack_90 = 0xe;
          func_0x00e89b48();
          iStack_90 = 0xf;
          func_0x00e89944();
        }
        uVar7 = *puStack_f0;
        iStack_90 = 0x10;
        func_0x00e87108(uVar7);
        iStack_90 = 0x11;
        puVar4 = (undefined4 *)func_0x00e860a0(uVar7,piStack_ec);
        if (puVar4 != (undefined4 *)0x0) {
          iStack_90 = 0x12;
          iVar8 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4);
          if (iVar8 == 0) {
            iStack_90 = 0x13;
            func_0x00e89c8c();
            iStack_90 = 0x14;
            func_0x000eea40();
          }
        }
        uVar7 = *puStack_f0;
        iStack_90 = 0x15;
        func_0x00e87108(uVar7);
        iStack_90 = 0x16;
        iVar8 = func_0x00e860a0(uVar7,piStack_ec);
        piVar3[(int)piStack_e4 + 4] = iVar8;
        piVar5 = *(int **)(iStack_dc + 0xc);
        piVar3 = piStack_e4;
        if (piVar5 == (int *)0x0) {
          iStack_90 = 0x17;
          piVar5 = (int *)func_0x00e899f0();
          piVar3 = (int *)extraout_r2_02;
        }
        if ((uint)piVar5[3] <= piVar3) {
          iStack_90 = 0x18;
          func_0x00e89b48();
          iStack_90 = 0x19;
          func_0x00e89944();
        }
        uVar7 = *(undefined4 *)puVar10;
        iStack_90 = 0x1a;
        func_0x00e87108(uVar7);
        iStack_90 = 0x1b;
        puVar4 = (undefined4 *)func_0x00e860a0(uVar7,piStack_ec);
        if (puVar4 != (undefined4 *)0x0) {
          iStack_90 = 0x1c;
          iVar8 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),*puVar4);
          if (iVar8 == 0) {
            iStack_90 = 0x1d;
            func_0x00e89c8c();
            iStack_90 = 0x1e;
            func_0x000eea40();
          }
        }
        uVar7 = *(undefined4 *)puVar10;
        iStack_90 = 0x1f;
        func_0x00e87108(uVar7);
        iStack_90 = 0x20;
        iVar8 = func_0x00e860a0(uVar7,piStack_ec);
        piVar5[(int)piStack_e4 + 4] = iVar8;
        piVar3 = piStack_e4;
        if (0 < (int)piStack_ec) {
          uVar13 = 0;
          iStack_104 = 0x10;
          do {
            iVar8 = *(int *)(iStack_dc + 8);
            if (iVar8 == 0) {
              iStack_90 = 0x38;
              func_0x00e899f0();
              piVar3 = (int *)extraout_r2_06;
              break;
            }
            if (*(uint *)(iVar8 + 0xc) <= piStack_e4) {
              iStack_90 = 0x21;
              func_0x00e89b48();
              iStack_90 = 0x22;
              func_0x00e89944();
            }
            iStack_90 = 0x23;
            func_0x00e97d5c(&uStack_bc,0x12,iStack_e8);
            iStack_90 = 0x24;
            uVar2 = (*(code *)*puStack_b8)(uStack_bc);
            iVar6 = *(int *)(iVar8 + 0x10 + (int)piStack_e4 * 4);
            piVar3 = piStack_e4;
            if (iVar6 == 0) {
              iStack_90 = 0x25;
              iVar6 = func_0x00e899f0();
              piVar3 = (int *)extraout_r2_03;
            }
            if (*(uint *)(iVar6 + 0xc) <= uVar13) {
              iStack_90 = 0x26;
              func_0x00e89b48();
              iStack_90 = 0x27;
              func_0x00e89944();
              iVar6 = *(int *)(iVar8 + 0x10 + (int)piStack_e4 * 4);
              piVar3 = piStack_e4;
            }
            *(undefined2 *)(iVar6 + uVar13 * 2 + 0x10) = uVar2;
            uVar16 = CONCAT44(uVar13,*(int *)(iStack_dc + 0xc));
            if (*(int *)(iStack_dc + 0xc) == 0) {
              iStack_90 = 0x28;
              uVar16 = func_0x00e899f0();
              piVar3 = (int *)extraout_r2_04;
            }
            uVar13 = (uint)((ulonglong)uVar16 >> 0x20);
            if (*(uint *)((int)uVar16 + 0xc) <= piVar3) {
              iStack_90 = 0x29;
              func_0x00e89b48();
              iStack_90 = 0x2a;
              func_0x00e89944();
            }
            iVar6 = (int)uVar16 + 0x10;
            iVar8 = *(int *)(iVar6 + (int)piStack_e4 * 4);
            uVar16 = CONCAT44(iVar6,iVar8);
            if (iVar8 == 0) {
              iStack_90 = 0x2b;
              uVar16 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar16 + 0xc) <= uVar13) {
              iStack_90 = 0x2c;
              func_0x00e89b48();
              iStack_90 = 0x2d;
              func_0x00e89944();
            }
            iStack_90 = 0x2e;
            func_0x00e97d5c(&uStack_b4,0x12,iStack_e8);
            iStack_90 = 0x2f;
            uVar7 = (*(code *)*puStack_b0)(uStack_b4);
            uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            *(int *)(iStack_104 + *(int *)((int)((ulonglong)uVar16 >> 0x20) + (int)piStack_e4 * 4))
                 = (int)uVar15;
            iVar8 = *(int *)(iStack_dc + 0xc);
            piVar3 = piStack_e4;
            if (iVar8 == 0) {
              iStack_90 = 0x30;
              iVar8 = func_0x00e899f0();
              piVar3 = (int *)extraout_r2_05;
            }
            if (*(uint *)(iVar8 + 0xc) <= piVar3) {
              iStack_90 = 0x31;
              func_0x00e89b48();
              iStack_90 = 0x32;
              func_0x00e89944();
            }
            iVar6 = *(int *)(iVar8 + 0x10 + (int)piStack_e4 * 4);
            uVar16 = CONCAT44(iVar8 + 0x10,iVar6);
            if (iVar6 == 0) {
              iStack_90 = 0x33;
              uVar16 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar16 + 0xc) <= uVar13) {
              iStack_90 = 0x34;
              func_0x00e89b48();
              iStack_90 = 0x35;
              func_0x00e89944();
            }
            iStack_90 = 0x36;
            func_0x00e97d5c(&iStack_ac,0x12,iStack_e8);
            iStack_90 = 0x37;
            uVar7 = (*(code *)*puStack_a8)(iStack_ac);
            uVar15 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
            iVar8 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + (int)piStack_e4 * 4) + iStack_104;
            iStack_104 = iStack_104 + 8;
            *(int *)(iVar8 + 4) = (int)uVar15;
            uVar13 = uVar13 + 1;
            piVar3 = piStack_e4;
          } while ((int)uVar13 < (int)piStack_ec);
        }
        iVar8 = *(int *)(iStack_dc + 0x10);
        if (iVar8 == 0) {
          iStack_90 = 0x39;
          func_0x00e899f0();
          iVar8 = extraout_r1_01;
          piVar3 = (int *)extraout_r2_00;
        }
        piStack_ec = (int *)iVar8;
        if (*(uint *)(iVar8 + 0xc) <= piVar3) {
          iStack_90 = 0x3a;
          func_0x00e89b48();
          iStack_90 = 0x3b;
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar11 + 0xac) & 1) == 0) {
          iStack_d8 = 0;
        }
        else {
          _memset(&iStack_d8,0,*(int *)(*(int *)puVar11 + 0x78) + -8);
        }
        iVar8 = (int)piStack_ec + (int)piStack_e4 * 8;
        *(int *)(iVar8 + 0x10) = iStack_d8;
        *(undefined4 *)(iVar8 + 0x14) = uStack_d4;
        iVar8 = *(int *)(iStack_dc + 0x10);
        piVar3 = piStack_e4;
        if (iVar8 == 0) {
          iStack_90 = 0x3c;
          iVar8 = func_0x00e899f0();
          piVar3 = (int *)extraout_r3_00;
        }
        piStack_ec = (int *)iVar8;
        if (*(uint *)(iVar8 + 0xc) <= piVar3) {
          iStack_90 = 0x3d;
          func_0x00e89b48();
          iStack_90 = 0x3e;
          func_0x00e89944();
        }
        iStack_90 = 0x3f;
        func_0x00e97d5c(&uStack_a4,0x12,iStack_e8);
        iStack_90 = 0x40;
        uVar7 = (*(code *)*puStack_a0)(uStack_a4);
        uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        piVar5 = (int *)((int)piStack_e4 * 8);
        uVar7 = (undefined4)uVar16;
        *(undefined4 *)((int)piVar5 + (int)piStack_ec + 0x10) = uVar7;
        iVar8 = *(int *)(iStack_dc + 0x10);
        piVar3 = piStack_e4;
        if (iVar8 == 0) {
          iStack_90 = 0x41;
          iVar8 = func_0x00e899f0();
          piVar3 = (int *)extraout_r1_02;
          piVar5 = extraout_r2_01;
          uVar7 = extraout_s0_01;
        }
        piStack_ec = piVar5;
        if (*(uint *)(iVar8 + 0xc) <= piVar3) {
          iStack_90 = 0x42;
          func_0x00e89b48();
          iStack_90 = 0x43;
          uVar7 = func_0x00e89944();
        }
        iStack_90 = 0x44;
        func_0x00e97d5c(uVar7,&puStack_9c,0x12,iStack_e8);
        iStack_90 = 0x45;
        uVar7 = (*(code *)*puStack_98)(puStack_9c);
        uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar13 = (int)piStack_e4 + 1;
        uVar7 = (undefined4)uVar16;
        *(undefined4 *)(((uint)piStack_ec | 4) + iVar8 + 0x10) = uVar7;
      } while ((int)uVar13 < iStack_e0);
    }
    __Unwind_SjLj_Unregister(uVar7,&puStack_94);
    return;
  }
  uVar16 = func_0x00e899f0();
  if (cRam0141cf08 == '\0') {
    uVar7 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar7;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)((int)uVar16 + 8) != 0) {
    return;
  }
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(iVar8,0);
  *(int *)((int)uVar16 + 8) = iVar8;
  cVar1 = cRam0141ced0;
  if (iVar8 == 0) {
    uVar16 = func_0x00e899f0();
    iVar8 = (int)((ulonglong)uVar16 >> 0x20);
    if (*(int *)(iVar8 + 8) != 0) {
      uVar7 = Anim::GetLength();
      iVar6 = *(int *)(iVar8 + 8);
      if (iVar6 != 0) {
        uVar7 = ___modsi3(extraout_r3_01,uVar7);
        uVar7 = Anim::GetIndex(iVar6,uVar7,uVar7);
        if (*(int *)(iVar8 + 0xc) != 0) {
          Frame::GetSize((int)uVar16,*(int *)(iVar8 + 0xc),uVar7);
          return;
        }
      }
    }
    uVar16 = func_0x00e899f0();
    puVar10 = (undefined *)((ulonglong)uVar16 >> 0x20);
    puVar4 = (undefined4 *)uVar16;
    puVar11 = puVar10;
    if (cRam0141cf28 == '\0') {
      uVar7 = func_0x00e8e7f8(0x123);
      puVar11 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      cRam0141cf28 = '\x01';
    }
    puVar9 = (undefined *)0x0;
    if (*(int *)(puVar10 + 8) != 0) {
      puVar9 = (undefined *)Anim::GetLength();
      iVar8 = *(int *)(puVar10 + 8);
      puVar11 = puVar9;
      if (iVar8 != 0) {
        uVar7 = ___modsi3(extraout_r3_02);
        Anim::GetPosition(auStack_88 + 0x10,iVar8,uVar7,uVar7);
        puVar11 = PTR_DAT_0127ccd8;
        iVar8 = *(int *)PTR_DAT_0127ccd8;
        uVar7 = extraout_s1;
        uVar18 = extraout_s3;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar11;
          uVar7 = extraout_s1_00;
          uVar18 = extraout_s3_00;
        }
        uVar17 = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0xc);
        uVar16 = FloatVectorMult(CONCAT44(uVar7,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar4 = 0;
        uVar15 = FloatVectorMult(CONCAT44(uVar18,uVar17),0x3f0000003f000000,2,0x20);
        puVar4[1] = 0;
        uVar16 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff88),
                                uVar16,2);
        uVar15 = FloatVectorSub(uVar15,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                (int)((ulonglong)in_stack_ffffff88 >> 0x20)),2,0x20)
        ;
        UnityEngine.Vector2::_ctor(puVar4,(int)uVar16,(int)uVar15,0);
        return;
      }
    }
    uVar16 = func_0x00e899f0(puVar9,puVar11);
    puVar12 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    puVar4 = (undefined4 *)uVar16;
    *puVar12 = *puVar4;
    uVar7 = puVar4[1];
    puVar12[2] = puVar4[2];
    puVar12[1] = uVar7;
    uVar7 = puVar4[3];
    puVar12[4] = puVar4[4];
    puVar12[3] = uVar7;
    puVar12[5] = puVar4[5];
    puVar12[6] = puVar4[6];
    puVar12[7] = puVar4[7];
    return;
  }
  puStack_94 = auStack_88 + 0x6c;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_98 = (undefined4 *)(iRam001033e4 + 0x102ed8);
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (uRam001033e8 | 1) + 0x102ef2;
  iStack_dc = (int)((ulonglong)uVar16 >> 0x20);
  iStack_d8 = iVar8;
  __Unwind_SjLj_Register(&uStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar7;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar7;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar7;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar7;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar7;
    cRam0141ced0 = '\x01';
  }
  iStack_e0 = *(int *)PTR_DAT_0127d7c0;
  puStack_b0 = (undefined4 *)0x1;
  func_0x00e87108();
  puStack_b0 = (undefined4 *)0x2;
  uVar7 = func_0x00e860a0(iStack_e0,1);
  puVar11 = PTR_DAT_0127d8e4;
  *(undefined4 *)(iStack_d8 + 8) = uVar7;
  iStack_e0 = *(int *)puVar11;
  puStack_b0 = (undefined4 *)0x3;
  func_0x00e87108();
  puStack_b0 = (undefined4 *)0x4;
  uVar7 = func_0x00e860a0(iStack_e0,1);
  while( true ) {
    *(undefined4 *)(iStack_d8 + 0xc) = uVar7;
    if (iStack_dc == 0) {
      puStack_b0 = (undefined4 *)0x34;
      func_0x00e899f0();
      iStack_d8 = iStack_ac;
      puStack_b0 = (undefined4 *)0x35;
      ___cxa_end_catch();
      puStack_b0 = (undefined4 *)0xffffffff;
      iVar8 = __Unwind_SjLj_Resume(iStack_d8);
      *(undefined4 *)(iVar8 + 8) = 0;
      return;
    }
    puStack_b0 = (undefined4 *)0x6;
    func_0x00e97d5c(&uStack_d4,0x12);
    puStack_b0 = (undefined4 *)0x7;
    iStack_e0 = (*(code *)*puStack_d0)(uStack_d4);
    piVar3 = *(int **)(iStack_d8 + 8);
    if (piVar3 == (int *)0x0) {
      puStack_b0 = (undefined4 *)0x8;
      piVar3 = (int *)func_0x00e899f0();
    }
    piStack_e4 = piVar3;
    if (piVar3[3] == 0) {
      puStack_b0 = (undefined4 *)0x9;
      func_0x00e89b48();
      puStack_b0 = (undefined4 *)0xa;
      func_0x00e89944();
    }
    piStack_ec = (int *)PTR_DAT_0127d7c4;
    iStack_e8 = *(int *)PTR_DAT_0127d7c4;
    puStack_b0 = (undefined4 *)0xb;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0xc;
    puVar4 = (undefined4 *)func_0x00e860a0(iStack_e8,iStack_e0);
    if (puVar4 != (undefined4 *)0x0) {
      puStack_b0 = (undefined4 *)0xd;
      iVar8 = func_0x00e87760(*(undefined4 *)(*piStack_e4 + 0x18),*puVar4);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0xe;
        func_0x00e89c8c();
        puStack_b0 = (undefined4 *)0xf;
        func_0x000eea40();
      }
    }
    iStack_e8 = *piStack_ec;
    puStack_b0 = (undefined4 *)0x10;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x11;
    iVar8 = func_0x00e860a0(iStack_e8,iStack_e0);
    piStack_e4[4] = iVar8;
    piVar3 = *(int **)(iStack_d8 + 0xc);
    if (piVar3 == (int *)0x0) {
      puStack_b0 = (undefined4 *)0x12;
      piVar3 = (int *)func_0x00e899f0();
    }
    piStack_e4 = piVar3;
    if (piVar3[3] == 0) {
      puStack_b0 = (undefined4 *)0x13;
      func_0x00e89b48();
      puStack_b0 = (undefined4 *)0x14;
      func_0x00e89944();
    }
    piStack_ec = (int *)PTR_DAT_0127cd18;
    iStack_e8 = *(int *)PTR_DAT_0127cd18;
    puStack_b0 = (undefined4 *)0x15;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x16;
    puVar4 = (undefined4 *)func_0x00e860a0(iStack_e8,iStack_e0);
    if (puVar4 != (undefined4 *)0x0) {
      puStack_b0 = (undefined4 *)0x17;
      iVar8 = func_0x00e87760(*(undefined4 *)(*piStack_e4 + 0x18),*puVar4);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0x18;
        func_0x00e89c8c();
        puStack_b0 = (undefined4 *)0x19;
        func_0x000eea40();
      }
    }
    iStack_e8 = *piStack_ec;
    puStack_b0 = (undefined4 *)0x1a;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x1b;
    iVar8 = func_0x00e860a0(iStack_e8,iStack_e0);
    uVar14 = (ulonglong)extraout_s0;
    piStack_e4[4] = iVar8;
    if (iStack_e0 < 1) break;
    piVar3 = (int *)0x0;
    piStack_ec = (int *)0x10;
    while( true ) {
      iVar8 = *(int *)(iStack_d8 + 8);
      if (iVar8 == 0) break;
      iStack_e8 = iVar8;
      piStack_e4 = piVar3;
      if (*(int *)(iVar8 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x1c;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x1d;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x1e;
      func_0x00e97d5c(&uStack_cc,0x12,iStack_dc);
      puStack_b0 = (undefined4 *)0x1f;
      puVar4 = (undefined4 *)(*(code *)*puStack_c8)(uStack_cc);
      iVar8 = *(int *)(iStack_e8 + 0x10);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0x20;
        iVar8 = func_0x00e899f0();
        puVar4 = extraout_r3;
      }
      if (*(int **)(iVar8 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x21;
        puStack_f0 = puVar4;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x22;
        func_0x00e89944();
        iVar8 = *(int *)(iStack_e8 + 0x10);
        puVar4 = puStack_f0;
      }
      *(short *)(iVar8 + (int)piStack_e4 * 2 + 0x10) = (short)puVar4;
      iVar8 = *(int *)(iStack_d8 + 0xc);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0x23;
        func_0x00e899f0();
        piStack_e4 = extraout_r1;
        iVar8 = extraout_r2;
      }
      iStack_e8 = iVar8;
      if (*(int *)(iVar8 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x24;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x25;
        func_0x00e89944();
      }
      iVar8 = *(int *)(iStack_e8 + 0x10);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0x26;
        iVar8 = func_0x00e899f0();
      }
      if (*(int **)(iVar8 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x27;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x28;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x29;
      func_0x00e97d5c(&uStack_c4,0x12,iStack_dc);
      puStack_b0 = (undefined4 *)0x2a;
      uVar7 = (*(code *)*puStack_c0)(uStack_c4);
      uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      *(int *)((int)piStack_ec + *(int *)(iStack_e8 + 0x10)) = (int)uVar16;
      iVar8 = *(int *)(iStack_d8 + 0xc);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0x2b;
        func_0x00e899f0();
        iVar8 = extraout_r1_00;
      }
      iStack_e8 = iVar8;
      if (*(int *)(iVar8 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x2c;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x2d;
        func_0x00e89944();
      }
      iVar8 = *(int *)(iStack_e8 + 0x10);
      if (iVar8 == 0) {
        puStack_b0 = (undefined4 *)0x2e;
        iVar8 = func_0x00e899f0();
      }
      if (*(int **)(iVar8 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x2f;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x30;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x31;
      func_0x00e97d5c(&uStack_bc,0x12,iStack_dc);
      puStack_b0 = (undefined4 *)0x32;
      uVar7 = (*(code *)*puStack_b8)(uStack_bc);
      uVar14 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      piVar5 = piStack_ec + 2;
      *(int *)((int)piStack_ec + *(int *)(iStack_e8 + 0x10) + 4) = (int)uVar14;
      piVar3 = (int *)((int)piStack_e4 + 1);
      piStack_ec = piVar5;
      if (iStack_e0 <= (int)piVar3) goto LAB_001033b0;
    }
    puStack_b0 = (undefined4 *)0x33;
    uVar7 = func_0x00e899f0((int)uVar14);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(&uStack_b4);
  return;
}



// void UnitUI__LoadAnim (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101668

void UnitUI::LoadAnim(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  int *extraout_r1;
  int extraout_r1_00;
  undefined *puVar7;
  undefined4 *puVar9;
  undefined *puVar8;
  int *piVar10;
  int extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int iVar11;
  uint extraout_s0;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar16;
  undefined4 uStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int *piStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam0141cf08 == '\0') {
    uVar4 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar4;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)(param_1 + 8) != 0) {
    return;
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(iVar5,0);
  *(int *)(param_1 + 8) = iVar5;
  cVar1 = cRam0141ced0;
  if (iVar5 == 0) {
    uVar12 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    if (*(int *)(iVar5 + 8) != 0) {
      uVar4 = Anim::GetLength();
      iVar11 = *(int *)(iVar5 + 8);
      if (iVar11 != 0) {
        uVar4 = ___modsi3(extraout_r3_00,uVar4);
        uVar4 = Anim::GetIndex(iVar11,uVar4,uVar4);
        if (*(int *)(iVar5 + 0xc) != 0) {
          Frame::GetSize((int)uVar12,*(int *)(iVar5 + 0xc),uVar4);
          return;
        }
      }
    }
    uVar12 = func_0x00e899f0();
    puVar7 = (undefined *)((ulonglong)uVar12 >> 0x20);
    puVar3 = (undefined4 *)uVar12;
    puVar8 = puVar7;
    if (cRam0141cf28 == '\0') {
      uVar4 = func_0x00e8e7f8(0x123);
      puVar8 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      cRam0141cf28 = '\x01';
    }
    puVar6 = (undefined *)0x0;
    if (*(int *)(puVar7 + 8) != 0) {
      puVar6 = (undefined *)Anim::GetLength();
      iVar5 = *(int *)(puVar7 + 8);
      puVar8 = puVar6;
      if (iVar5 != 0) {
        uVar4 = ___modsi3(extraout_r3_01);
        Anim::GetPosition(&uStack_68,iVar5,uVar4,uVar4);
        puVar8 = PTR_DAT_0127ccd8;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        uVar4 = extraout_s1;
        uVar15 = extraout_s3;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar8;
          uVar4 = extraout_s1_00;
          uVar15 = extraout_s3_00;
        }
        uVar14 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        uVar12 = FloatVectorMult(CONCAT44(uVar4,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar3 = 0;
        uVar16 = FloatVectorMult(CONCAT44(uVar15,uVar14),0x3f0000003f000000,2,0x20);
        puVar3[1] = 0;
        uVar12 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_68),uVar12,2);
        uVar16 = FloatVectorSub(uVar16,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_64),2,0x20
                               );
        UnityEngine.Vector2::_ctor(puVar3,(int)uVar12,(int)uVar16,0);
        return;
      }
    }
    uVar12 = func_0x00e899f0(puVar6,puVar8);
    puVar9 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
    puVar3 = (undefined4 *)uVar12;
    *puVar9 = *puVar3;
    uVar4 = puVar3[1];
    puVar9[2] = puVar3[2];
    puVar9[1] = uVar4;
    uVar4 = puVar3[3];
    puVar9[4] = puVar3[4];
    puVar9[3] = uVar4;
    puVar9[5] = puVar3[5];
    puVar9[6] = puVar3[6];
    puVar9[7] = puVar3[7];
    return;
  }
  iStack_74 = (int)register0x00000054 + -8;
  puStack_6c = (undefined1 *)&uStack_d0;
  iStack_78 = iRam001033e4 + 0x102ed8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001033e8 | 1) + 0x102ef2;
  iStack_bc = param_2;
  iStack_b8 = iVar5;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar4;
    cRam0141ced0 = '\x01';
  }
  iStack_c0 = *(int *)PTR_DAT_0127d7c0;
  uStack_90 = 1;
  func_0x00e87108();
  uStack_90 = 2;
  uVar4 = func_0x00e860a0(iStack_c0,1);
  puVar8 = PTR_DAT_0127d8e4;
  *(undefined4 *)(iStack_b8 + 8) = uVar4;
  iStack_c0 = *(int *)puVar8;
  uStack_90 = 3;
  func_0x00e87108();
  uStack_90 = 4;
  uVar4 = func_0x00e860a0(iStack_c0,1);
  while( true ) {
    *(undefined4 *)(iStack_b8 + 0xc) = uVar4;
    if (iStack_bc == 0) {
      uStack_90 = 0x34;
      func_0x00e899f0();
      iStack_b8 = uStack_8c;
      uStack_90 = 0x35;
      ___cxa_end_catch();
      uStack_90 = 0xffffffff;
      iVar5 = __Unwind_SjLj_Resume(iStack_b8);
      *(undefined4 *)(iVar5 + 8) = 0;
      return;
    }
    uStack_90 = 6;
    func_0x00e97d5c(&uStack_b4,0x12);
    uStack_90 = 7;
    iStack_c0 = (*(code *)*puStack_b0)(uStack_b4);
    piVar2 = *(int **)(iStack_b8 + 8);
    if (piVar2 == (int *)0x0) {
      uStack_90 = 8;
      piVar2 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar2;
    if (piVar2[3] == 0) {
      uStack_90 = 9;
      func_0x00e89b48();
      uStack_90 = 10;
      func_0x00e89944();
    }
    piStack_cc = (int *)PTR_DAT_0127d7c4;
    iStack_c8 = *(int *)PTR_DAT_0127d7c4;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    puVar3 = (undefined4 *)func_0x00e860a0(iStack_c8,iStack_c0);
    if (puVar3 != (undefined4 *)0x0) {
      uStack_90 = 0xd;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar3);
      if (iVar5 == 0) {
        uStack_90 = 0xe;
        func_0x00e89c8c();
        uStack_90 = 0xf;
        func_0x000eea40();
      }
    }
    iStack_c8 = *piStack_cc;
    uStack_90 = 0x10;
    func_0x00e87108();
    uStack_90 = 0x11;
    iVar5 = func_0x00e860a0(iStack_c8,iStack_c0);
    piStack_c4[4] = iVar5;
    piVar2 = *(int **)(iStack_b8 + 0xc);
    if (piVar2 == (int *)0x0) {
      uStack_90 = 0x12;
      piVar2 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar2;
    if (piVar2[3] == 0) {
      uStack_90 = 0x13;
      func_0x00e89b48();
      uStack_90 = 0x14;
      func_0x00e89944();
    }
    piStack_cc = (int *)PTR_DAT_0127cd18;
    iStack_c8 = *(int *)PTR_DAT_0127cd18;
    uStack_90 = 0x15;
    func_0x00e87108();
    uStack_90 = 0x16;
    puVar3 = (undefined4 *)func_0x00e860a0(iStack_c8,iStack_c0);
    if (puVar3 != (undefined4 *)0x0) {
      uStack_90 = 0x17;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar3);
      if (iVar5 == 0) {
        uStack_90 = 0x18;
        func_0x00e89c8c();
        uStack_90 = 0x19;
        func_0x000eea40();
      }
    }
    iStack_c8 = *piStack_cc;
    uStack_90 = 0x1a;
    func_0x00e87108();
    uStack_90 = 0x1b;
    iVar5 = func_0x00e860a0(iStack_c8,iStack_c0);
    uVar13 = (ulonglong)extraout_s0;
    piStack_c4[4] = iVar5;
    if (iStack_c0 < 1) break;
    piVar2 = (int *)0x0;
    piStack_cc = (int *)0x10;
    while( true ) {
      iVar5 = *(int *)(iStack_b8 + 8);
      if (iVar5 == 0) break;
      iStack_c8 = iVar5;
      piStack_c4 = piVar2;
      if (*(int *)(iVar5 + 0xc) == 0) {
        uStack_90 = 0x1c;
        func_0x00e89b48();
        uStack_90 = 0x1d;
        func_0x00e89944();
      }
      uStack_90 = 0x1e;
      func_0x00e97d5c(&uStack_ac,0x12,iStack_bc);
      uStack_90 = 0x1f;
      uVar4 = (*(code *)*puStack_a8)(uStack_ac);
      iVar5 = *(int *)(iStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x20;
        iVar5 = func_0x00e899f0();
        uVar4 = extraout_r3;
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x21;
        uStack_d0 = uVar4;
        func_0x00e89b48();
        uStack_90 = 0x22;
        func_0x00e89944();
        iVar5 = *(int *)(iStack_c8 + 0x10);
        uVar4 = uStack_d0;
      }
      *(short *)(iVar5 + (int)piStack_c4 * 2 + 0x10) = (short)uVar4;
      iVar5 = *(int *)(iStack_b8 + 0xc);
      if (iVar5 == 0) {
        uStack_90 = 0x23;
        func_0x00e899f0();
        piStack_c4 = extraout_r1;
        iVar5 = extraout_r2;
      }
      iStack_c8 = iVar5;
      if (*(int *)(iVar5 + 0xc) == 0) {
        uStack_90 = 0x24;
        func_0x00e89b48();
        uStack_90 = 0x25;
        func_0x00e89944();
      }
      iVar5 = *(int *)(iStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x26;
        iVar5 = func_0x00e899f0();
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x27;
        func_0x00e89b48();
        uStack_90 = 0x28;
        func_0x00e89944();
      }
      uStack_90 = 0x29;
      func_0x00e97d5c(&uStack_a4,0x12,iStack_bc);
      uStack_90 = 0x2a;
      uVar4 = (*(code *)*puStack_a0)(uStack_a4);
      uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      *(int *)((int)piStack_cc + *(int *)(iStack_c8 + 0x10)) = (int)uVar12;
      iVar5 = *(int *)(iStack_b8 + 0xc);
      if (iVar5 == 0) {
        uStack_90 = 0x2b;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      iStack_c8 = iVar5;
      if (*(int *)(iVar5 + 0xc) == 0) {
        uStack_90 = 0x2c;
        func_0x00e89b48();
        uStack_90 = 0x2d;
        func_0x00e89944();
      }
      iVar5 = *(int *)(iStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x2e;
        iVar5 = func_0x00e899f0();
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x2f;
        func_0x00e89b48();
        uStack_90 = 0x30;
        func_0x00e89944();
      }
      uStack_90 = 0x31;
      func_0x00e97d5c(&uStack_9c,0x12,iStack_bc);
      uStack_90 = 0x32;
      uVar4 = (*(code *)*puStack_98)(uStack_9c);
      uVar13 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      piVar10 = piStack_cc + 2;
      *(int *)((int)piStack_cc + *(int *)(iStack_c8 + 0x10) + 4) = (int)uVar13;
      piVar2 = (int *)((int)piStack_c4 + 1);
      piStack_cc = piVar10;
      if (iStack_c0 <= (int)piVar2) goto LAB_001033b0;
    }
    uStack_90 = 0x33;
    uVar4 = func_0x00e899f0((int)uVar13);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// UnityEngine_Vector2_o UnitUI__GetFrameSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x1016d0

void UnitUI::GetFrameSize(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 *puVar6;
  undefined *puVar5;
  undefined4 extraout_r3;
  int iVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(int *)(param_2 + 8) != 0) {
    uVar1 = Anim::GetLength();
    iVar7 = *(int *)(param_2 + 8);
    if (iVar7 != 0) {
      uVar1 = ___modsi3(param_4,uVar1);
      uVar1 = Anim::GetIndex(iVar7,uVar1,uVar1);
      if (*(int *)(param_2 + 0xc) != 0) {
        Frame::GetSize(param_1,*(int *)(param_2 + 0xc),uVar1);
        return;
      }
    }
  }
  uVar11 = func_0x00e899f0();
  puVar4 = (undefined *)((ulonglong)uVar11 >> 0x20);
  puVar2 = (undefined4 *)uVar11;
  puVar5 = puVar4;
  if (cRam0141cf28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    puVar5 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141cf28 = '\x01';
  }
  puVar3 = (undefined *)0x0;
  if (*(int *)(puVar4 + 8) != 0) {
    puVar3 = (undefined *)Anim::GetLength();
    iVar7 = *(int *)(puVar4 + 8);
    puVar5 = puVar3;
    if (iVar7 != 0) {
      uVar1 = ___modsi3(extraout_r3);
      Anim::GetPosition(&uStack_48,iVar7,uVar1,uVar1);
      puVar5 = PTR_DAT_0127ccd8;
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      uVar1 = extraout_s1;
      uVar9 = extraout_s3;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar5;
        uVar1 = extraout_s1_00;
        uVar9 = extraout_s3_00;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0xc);
      uVar11 = FloatVectorMult(CONCAT44(uVar1,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 8)),
                               0x3f0000003f000000,2,0x20);
      *puVar2 = 0;
      uVar10 = FloatVectorMult(CONCAT44(uVar9,uVar8),0x3f0000003f000000,2,0x20);
      puVar2[1] = 0;
      uVar11 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_48),uVar11,2);
      uVar10 = FloatVectorSub(uVar10,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_44),2,0x20);
      UnityEngine.Vector2::_ctor(puVar2,(int)uVar11,(int)uVar10,0);
      return;
    }
  }
  uVar11 = func_0x00e899f0(puVar3,puVar5);
  puVar6 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  puVar2 = (undefined4 *)uVar11;
  *puVar6 = *puVar2;
  uVar1 = puVar2[1];
  puVar6[2] = puVar2[2];
  puVar6[1] = uVar1;
  uVar1 = puVar2[3];
  puVar6[4] = puVar2[4];
  puVar6[3] = uVar1;
  puVar6[5] = puVar2[5];
  puVar6[6] = puVar2[6];
  puVar6[7] = puVar2[7];
  return;
}



// UnityEngine_Vector2_o UnitUI__GetFramePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x101714

void UnitUI::GetFramePosition
               (undefined4 *param_1,undefined *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined *puVar4;
  int iVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar4 = param_2;
  if (cRam0141cf28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    puVar4 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141cf28 = '\x01';
  }
  puVar2 = (undefined *)0x0;
  if (*(int *)(param_2 + 8) != 0) {
    puVar2 = (undefined *)Anim::GetLength();
    iVar6 = *(int *)(param_2 + 8);
    puVar4 = puVar2;
    if (iVar6 != 0) {
      uVar1 = ___modsi3(param_4);
      Anim::GetPosition(&uStack_38,iVar6,uVar1,uVar1);
      puVar4 = PTR_DAT_0127ccd8;
      iVar6 = *(int *)PTR_DAT_0127ccd8;
      uVar1 = extraout_s1;
      uVar8 = extraout_s3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar4;
        uVar1 = extraout_s1_00;
        uVar8 = extraout_s3_00;
      }
      uVar7 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
      uVar10 = FloatVectorMult(CONCAT44(uVar1,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8)),
                               0x3f0000003f000000,2,0x20);
      *param_1 = 0;
      uVar9 = FloatVectorMult(CONCAT44(uVar8,uVar7),0x3f0000003f000000,2,0x20);
      param_1[1] = 0;
      uVar10 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_38),uVar10,2);
      uVar9 = FloatVectorSub(uVar9,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_34),2,0x20);
      UnityEngine.Vector2::_ctor(param_1,(int)uVar10,(int)uVar9,0);
      return;
    }
  }
  uVar10 = func_0x00e899f0(puVar2,puVar4);
  puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  puVar3 = (undefined4 *)uVar10;
  *puVar5 = *puVar3;
  uVar1 = puVar3[1];
  puVar5[2] = puVar3[2];
  puVar5[1] = uVar1;
  uVar1 = puVar3[3];
  puVar5[4] = puVar3[4];
  puVar5[3] = uVar1;
  puVar5[5] = puVar3[5];
  puVar5[6] = puVar3[6];
  puVar5[7] = puVar3[7];
  return;
}



