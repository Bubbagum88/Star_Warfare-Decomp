// UnitUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UnitUI___ctor (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::_ctor(UnitUI *__this,void *method)

{
  return;
}



// bool UnitUI__Load (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xf0e94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitUI::Load(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *in_stack_ffffffe8;
  
  pvVar1 = (void *)(uint)bRam0141cefc;
  if (pvVar1 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar2;
    pvVar1 = (void *)0x1;
    bRam0141cefc = 1;
  }
  pvVar1 = Res2DManager::LoadData(pvVar1,br,0,2,in_stack_ffffffe8);
  pvVar1 = (void *)func_0x000f3138(pvVar1,*(undefined4 *)PTR_DAT_0127d7c4);
  __this->sDibInfo = pvVar1;
  LoadModule(__this,br,method_00);
  LoadFrame(__this,br,method_01);
  LoadAnim(__this,br,method_02);
  return true;
}



// System_Int16_array* UnitUI__GetDibInfo (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0f04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UnitUI::GetDibInfo(UnitUI *__this,void *method)

{
  return __this->sDibInfo;
}



// void UnitUI__Free (UnitUI_o* __this, const MethodInfo* method);
// RVA 0xf0fe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::Free(UnitUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Frame *pFVar3;
  void *pvVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pvVar4 = (void *)0x141cf0c;
  if (cRam0141cf0c == '\0') {
    uVar2 = func_0x00e8e7f8(0x179);
    *(undefined4 *)PTR_DAT_0127d7b4 = uVar2;
    cRam0141cf0c = '\x01';
  }
  if (__this->vAnim != (Anim *)0x0) {
    __this->vAnim->sData = (void *)0x0;
    pFVar3 = __this->vFrame;
    if (pFVar3 != (Frame *)0x0) {
      pFVar3->sData = (void *)0x0;
      pFVar3->size = (void *)0x0;
      pvVar4 = __this->vModule;
    }
    if (pFVar3 != (Frame *)0x0 && pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127d7b4;
      if (*(int *)((int)pvVar4 + 0x10) != 0) {
        func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)PTR_DAT_0127d7b4);
        (*(code *)*puStack_18)(uStack_1c);
        pvVar4 = __this->vModule;
        if (pvVar4 != (void *)0x0) {
          if (*(uint *)((int)pvVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)((int)pvVar4 + 0x14) != 0) {
            func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
            (*(code *)*puStack_18)(uStack_1c);
            pvVar4 = __this->vModule;
            if (pvVar4 != (void *)0x0) {
              if (*(uint *)((int)pvVar4 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)((int)pvVar4 + 0x18) != 0) {
                func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
                (*(code *)*puStack_18)(uStack_1c);
                pvVar4 = __this->vModule;
                if (pvVar4 != (void *)0x0) {
                  if (*(uint *)((int)pvVar4 + 0xc) < 4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)((int)pvVar4 + 0x1c) != 0) {
                    func_0x00e97d9c(&uStack_1c,1,*(undefined4 *)puVar1);
                    (*(code *)*puStack_18)(uStack_1c);
                    __this->sDibInfo = (void *)0x0;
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameCount(UnitUI *__this,int aIndex,void *method)

{
  Anim *pAVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pAVar1 = __this->vAnim;
  if (pAVar1 == (Anim *)0x0) {
    uVar4 = func_0x00e899f0();
    aIndex = (int)((ulonglong)uVar4 >> 0x20);
    pAVar1 = (Anim *)uVar4;
  }
  pvVar3 = pAVar1->sData;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48(0,aIndex);
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar3 + 0x10) != 0) {
      return *(int *)(*(int *)((int)pvVar3 + 0x10) + 0xc);
    }
  }
  iVar2 = func_0x00e899f0();
  return iVar2;
}



// int32_t UnitUI__GetMaterialIndex (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3a30

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetMaterialIndex(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  int *piVar5;
  MImage *__this_00;
  int extraout_r0;
  int extraout_r0_00;
  MImage *__this_01;
  void *pvVar6;
  int extraout_r0_01;
  int extraout_r0_02;
  Anim *__this_02;
  Sprite2DAnimated *__this_03;
  Sprite2DAnimated_Animation *pSVar7;
  int extraout_r0_03;
  int iVar8;
  undefined4 *method_01;
  int extraout_r0_04;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *method_02;
  undefined4 extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  void *method_03;
  void *method_04;
  void *method_05;
  uint uVar12;
  undefined4 extraout_r3;
  void *method_06;
  void *method_07;
  void *method_08;
  uint extraout_r3_00;
  void *method_09;
  void *method_10;
  void *method_11;
  uint uVar13;
  uint extraout_r3_01;
  Anim *pAVar14;
  void *unaff_r8;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float delta_time;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  float left;
  float top;
  float width;
  float height;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_98;
  undefined4 ****ppppuStack_90;
  int *piStack_8c;
  undefined4 ****ppppuStack_88;
  undefined4 *puStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  Anim *pAStack_6c;
  undefined *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  MImage *pMStack_58;
  int *piStack_48;
  undefined4 uStack_44;
  Anim *pAStack_40;
  uint *puStack_3c;
  void *pvStack_38;
  uint uStack_34;
  UnitUI *pUStack_30;
  Anim *pAStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  pAVar14 = (Anim *)&cRam0141cf1c;
  pvVar6 = (void *)fIndex;
  if (cRam0141cf1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    aIndex = (int)PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf1c = '\x01';
    pvVar6 = extraout_r2;
  }
  method_00 = unaff_r8;
  if (__this->vAnim != (Anim *)0x0) {
    iVar4 = Anim::GetLength(__this->vAnim,aIndex,pvVar6);
    pAVar14 = __this->vAnim;
    if (pAVar14 != (Anim *)0x0) {
      iVar4 = ___modsi3(fIndex,iVar4);
      fIndex = Anim::GetIndex(pAVar14,iVar4,iVar4,method_03);
      if (__this->vFrame != (Frame *)0x0) {
        method_00 = (void *)Frame::GetIndex(__this->vFrame,fIndex,mIndex,method_04);
        if (__this->vFrame != (Frame *)0x0) {
          iVar4 = Frame::GetType(__this->vFrame,fIndex,mIndex,method_05);
          if (iVar4 != 0) {
            return 0;
          }
          __this = __this->vModule;
          if (__this != (UnitUI *)0x0) {
            if (__this->vFrame == (Frame *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = __this->vModule;
            if (piVar5 != (int *)0x0) {
              fIndex = (int)*(byte *)(*piVar5 + 0xa8);
              uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar12 <= (uint)fIndex) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar12 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                iVar4 = piVar5[2];
                if (iVar4 != 0) {
                  if (*(void **)(iVar4 + 0xc) <= method_00) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return (int)*(short *)(iVar4 + (int)method_00 * 2 + 0x10) >> 4;
                }
                uVar18 = func_0x00e899f0();
                uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
                iVar4 = *(int *)((int)uVar18 + 8);
                uStack_20 = method_00;
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) <= uVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return *(ushort *)(iVar4 + uVar12 * 2 + 0x10) & 0xf;
                }
                uVar18 = func_0x00e899f0();
                piVar5 = (int *)uVar18;
                iStack_24 = 0x10415d;
                pUStack_30 = (UnitUI *)0x0;
                iVar4 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0xc);
                uStack_34 = uVar12;
                uStack_28 = (int)register0x00000054 - 0x18;
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_05) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar4 = iVar4 + extraout_r2_05 * 0x10;
                  iVar8 = *(int *)(iVar4 + 0x14);
                  iVar1 = *(int *)(iVar4 + 0x18);
                  iVar2 = *(int *)(iVar4 + 0x1c);
                  *piVar5 = *(int *)(iVar4 + 0x10);
                  piVar5[1] = iVar8;
                  piVar5[2] = iVar1;
                  piVar5[3] = iVar2;
                  return (int)(int *)(iVar4 + 0x10);
                }
                method_01 = (undefined4 *)func_0x00e899f0();
                __this_05.m_YMin = (float)extraout_var_01._0_4_;
                __this_05.m_Width = (float)extraout_var_01._4_4_;
                __this_05.m_Height = (float)extraout_var_01._8_4_;
                __this_05.m_XMin = extraout_s0_01;
                pvStack_38 = (void *)0x10418b;
                pAStack_40 = (Anim *)0x0;
                iVar4 = *(int *)(extraout_r1 + 0xc);
                piStack_48 = piVar5;
                puStack_3c = &uStack_28;
                if (iVar4 != 0) {
                  if (*(uint *)(iVar4 + 0xc) <= extraout_r2_06) {
                    func_0x00e89b48();
                    __this_05.m_XMin = (float)func_0x00e89944();
                    __this_05.m_YMin = (float)extraout_var_02._0_4_;
                    __this_05.m_Width = (float)extraout_var_02._4_4_;
                    __this_05.m_Height = (float)extraout_var_02._8_4_;
                  }
                  __this_06.m_XMin =
                       UnityEngine.Rect::get_width
                                 (__this_05,(void *)(iVar4 + (extraout_r2_06 + 1) * 0x10));
                  __this_06.m_YMin = (float)extraout_var_03._0_4_;
                  __this_06.m_Width = (float)extraout_var_03._4_4_;
                  __this_06.m_Height = (float)extraout_var_03._8_4_;
                  iVar4 = *(int *)(extraout_r1 + 0xc);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= extraout_r2_06) {
                      func_0x00e89b48();
                      __this_06.m_XMin = (float)func_0x00e89944();
                      __this_06.m_YMin = (float)extraout_var_04._0_4_;
                      __this_06.m_Width = (float)extraout_var_04._4_4_;
                      __this_06.m_Height = (float)extraout_var_04._8_4_;
                    }
                    auVar16._0_4_ =
                         UnityEngine.Rect::get_height
                                   (__this_06,(void *)(iVar4 + (extraout_r2_06 + 1) * 0x10));
                    auVar16._4_12_ = extraout_var_05;
                    *method_01 = 0;
                    method_01[1] = 0;
                    UnityEngine.Vector2::_ctor
                              (auVar16._0_8_,extraout_var_05._4_4_,extraout_var_05._8_4_,method_01);
                    return extraout_r0_04;
                  }
                }
                iVar4 = func_0x00e899f0();
                return iVar4;
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar18 >> 0x20);
  __this_00 = (MImage *)uVar18;
  uStack_20 = (void *)0xf7b07;
  puVar10 = puVar9;
  pvVar6 = extraout_r2_00;
  pvStack_38 = method_00;
  uStack_34 = mIndex;
  pUStack_30 = __this;
  pAStack_2c = pAVar14;
  uStack_28 = fIndex;
  iStack_24 = (int)register0x00000054 + -8;
  if (cRam0141cf14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    puVar10 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf14 = '\x01';
    pvVar6 = extraout_r2_01;
  }
  if (*(Anim **)(puVar9 + 8) != (Anim *)0x0) {
    iVar4 = Anim::GetLength(*(Anim **)(puVar9 + 8),(int)puVar10,pvVar6);
    pAVar14 = *(Anim **)(puVar9 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar4 = ___modsi3(extraout_r3,iVar4);
      __this_04.m_YMin = (float)extraout_var._0_4_;
      __this_04.m_Width = (float)extraout_var._4_4_;
      __this_04.m_Height = (float)extraout_var._8_4_;
      __this_04.m_XMin = extraout_s0;
      iVar4 = Anim::GetIndex(pAVar14,iVar4,iVar4,method_06);
      if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
        method_00 = (void *)Frame::GetIndex(*(Frame **)(puVar9 + 0xc),iVar4,(int)unaff_r8,method_07)
        ;
        if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
          iVar4 = Frame::GetType(*(Frame **)(puVar9 + 0xc),iVar4,(int)unaff_r8,method_08);
          if (iVar4 != 0) {
            pAStack_40 = (Anim *)0x0;
            puStack_3c = (uint *)0x0;
            __this_00->klass = (void *)0x0;
            __this_00->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            __this_00->sData = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            __this_00->rect = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(__this_04,left,top,width,height,__this_00);
            return extraout_r0;
          }
          iVar4 = *(int *)(puVar9 + 0x10);
          if (iVar4 != 0) {
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = *(int **)(iVar4 + 0x10);
            if (piVar5 != (int *)0x0) {
              uVar12 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar12 <= *(byte *)(*piVar5 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar12 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                MImage::GetRect(__this_00,(int)piVar5,method_00);
                return extraout_r0_00;
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar18 >> 0x20);
  __this_01 = (MImage *)uVar18;
  uStack_44 = 0xf7bf9;
  puVar10 = puVar9;
  pvVar6 = extraout_r2_02;
  pvStack_5c = method_00;
  pMStack_58 = __this_00;
  piStack_48 = &iStack_24;
  if (cRam0141cf18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    puVar10 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    cRam0141cf18 = '\x01';
    pvVar6 = extraout_r2_03;
  }
  pAVar14 = (Anim *)&cRam0141cf18;
  uVar12 = extraout_r3_00;
  if (*(Anim **)(puVar9 + 8) != (Anim *)0x0) {
    iVar4 = Anim::GetLength(*(Anim **)(puVar9 + 8),(int)puVar10,pvVar6);
    pAVar14 = *(Anim **)(puVar9 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar4 = ___modsi3(extraout_r3_00,iVar4);
      auVar15._4_12_ = extraout_var_00;
      auVar15._0_4_ = extraout_s0_00;
      uVar12 = Anim::GetIndex(pAVar14,iVar4,iVar4,method_09);
      if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
        pvVar6 = (void *)Frame::GetIndex(*(Frame **)(puVar9 + 0xc),uVar12,(int)pAStack_40,method_10)
        ;
        pAVar14 = pAStack_40;
        if (*(Frame **)(puVar9 + 0xc) != (Frame *)0x0) {
          iVar4 = Frame::GetType(*(Frame **)(puVar9 + 0xc),uVar12,(int)pAStack_40,method_11);
          if (iVar4 != 0) {
            __this_01->klass = (void *)0x0;
            __this_01->monitor = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar15._0_8_,auVar15._8_4_,auVar15._12_4_,__this_01);
            return extraout_r0_01;
          }
          pAVar14 = *(Anim **)(puVar9 + 0x10);
          if (pAVar14 != (Anim *)0x0) {
            if (pAVar14->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = pAVar14[1].klass;
            if (piVar5 != (int *)0x0) {
              uVar12 = (uint)*(byte *)(*piVar5 + 0xa8);
              uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar13 <= uVar12) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar13 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                MImage::GetSize(__this_01,(int)piVar5,pvVar6);
                return extraout_r0_02;
              }
            }
          }
        }
      }
    }
  }
  lVar17 = func_0x00e899f0();
  uStack_60 = 0xf7ce5;
  __this_02 = *(Anim **)((int)lVar17 + 8);
  uVar13 = 0;
  pAStack_6c = pAVar14;
  puStack_68 = puVar9;
  ppiStack_64 = &piStack_48;
  uStack_78 = uVar12;
  if (__this_02 != (Anim *)0x0) {
    uVar13 = Anim::GetLength(__this_02,(int)((ulonglong)lVar17 >> 0x20),method_02);
    iVar4 = *(int *)((int)lVar17 + 8);
    lVar17 = (ulonglong)uVar13 << 0x20;
    if (iVar4 != 0) {
      uVar12 = ___modsi3(method_02);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar8 = *(int *)(iVar4 + 0x10);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar8 = *(int *)(iVar4 + 0x10);
          }
          return *(ushort *)(iVar8 + uVar12 * 2 + 0x10) & 0xf;
        }
      }
      uVar18 = func_0x00e899f0();
      piVar5 = (int *)uVar18;
      uStack_70 = 0x103467;
      iVar8 = *(int *)((int)((ulonglong)uVar18 >> 0x20) + 0xc);
      uStack_80 = uVar12;
      iStack_7c = iVar4;
      pppiStack_74 = &ppiStack_64;
      if (iVar8 != 0) {
        if (*(int *)(iVar8 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar8 + 0x10);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r3_01) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar4 = *(int *)(iVar8 + 0x10);
          }
          iVar4 = iVar4 + extraout_r3_01 * 8;
          iVar8 = *(int *)(iVar4 + 0x10);
          iVar4 = *(int *)(iVar4 + 0x14);
          *piVar5 = iVar8;
          piVar5[1] = iVar4;
          return iVar8;
        }
      }
      iVar4 = func_0x00e899f0();
      puStack_84 = (undefined4 *)0x1034a7;
      iVar4 = *(int *)(iVar4 + 8);
      piStack_8c = piVar5;
      ppppuStack_88 = &pppiStack_74;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar4 + 0x10) != 0) {
          return *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
        }
      }
      iVar4 = func_0x00e899f0();
      return iVar4;
    }
  }
  uVar18 = func_0x00e899f0(uVar13,(int)((ulonglong)lVar17 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_70 = 0xf7d13;
  iStack_7c = (int)lVar17;
  pppiStack_74 = &ppiStack_64;
  if (*(int *)((int)uVar18 + 0xa4) != 0) {
    func_0x00e97d5c(&ppppuStack_88,0x1f);
    iVar4 = (*(code *)*puStack_84)(ppppuStack_88,uVar3,extraout_r2_04);
    return iVar4;
  }
  uVar18 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar18 >> 0x20);
  __this_03 = (Sprite2DAnimated *)uVar18;
  piStack_8c = (int *)0xf7d41;
  uStack_98 = uVar3;
  ppppuStack_90 = &pppiStack_74;
  if (cRam0141cdb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar3;
    cRam0141cdb4 = '\x01';
  }
  if (__this_03->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar4 = func_0x00e899f0();
    *(undefined8 *)(iVar4 + 0xa8) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    return iVar4;
  }
  func_0x00e97d5c(&uStack_a4,0x23);
  iVar4 = (*(code *)*puStack_a0)(uStack_a4,uVar11);
  if (iVar4 == 1) {
    if (__this_03->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_a4,0x1e);
    uVar3 = (*(code *)*puStack_a0)(uStack_a4,uVar11);
    pSVar7 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d644);
    __this_03->m_CurrentAnimation = pSVar7;
    __this_03->m_AnimationTime = 0.0;
    __this_03->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_03,delta_time,(void *)0x0);
    iVar4 = extraout_r0_03;
  }
  return iVar4;
}



// UnityEngine_Rect_o UnitUI__GetModuleRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UnitUI::GetModuleRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  MImage *__this_00;
  void *pvVar3;
  Anim *__this_01;
  Sprite2DAnimated *__this_02;
  Sprite2DAnimated_Animation *pSVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  undefined4 extraout_r2_02;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar10;
  uint extraout_r3;
  void *method_04;
  void *method_05;
  void *method_06;
  uint uVar11;
  uint extraout_r3_00;
  Anim *pAVar12;
  int iVar13;
  void *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float delta_time;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar15;
  undefined8 extraout_d1;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar19;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar20;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect UVar21;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect UVar23;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar24;
  longlong lVar25;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_7c;
  int ***pppiStack_74;
  undefined4 *puStack_70;
  int ***pppiStack_6c;
  undefined4 *puStack_68;
  uint uStack_64;
  int iStack_60;
  uint uStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  Anim *pAStack_50;
  undefined *puStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  UnitUI *pUStack_3c;
  Anim *pAStack_38;
  int iStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  Anim *pAStack_24;
  int iStack_20;
  
  puVar8 = (undefined *)aIndex;
  if (cRam0141cf14 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    puVar8 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf14 = '\x01';
    fIndex = (int)extraout_r2;
  }
  pAVar12 = (Anim *)0x141cf14;
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar2 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar8,(void *)fIndex);
    pAVar12 = *(Anim **)(aIndex + 8);
    if (pAVar12 != (Anim *)0x0) {
      iVar2 = ___modsi3(mIndex,iVar2);
      UVar14.m_YMin = (float)extraout_var._0_4_;
      UVar14.m_Width = (float)extraout_var._4_4_;
      UVar14.m_Height = (float)extraout_var._8_4_;
      UVar14.m_XMin = extraout_s0;
      mIndex = Anim::GetIndex(pAVar12,iVar2,iVar2,method_01);
      if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
        unaff_r8 = (void *)Frame::GetIndex(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_02);
        pAVar12 = method;
        if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
          iVar2 = Frame::GetType(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_03);
          if (iVar2 != 0) {
            pAStack_24 = (Anim *)0x0;
            iStack_20 = 0;
            __this->klass = (void *)0x0;
            __this->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            __this->vAnim = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            __this->vFrame = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(UVar14,left,top,width,height,__this);
            return UVar14;
          }
          pAVar12 = *(Anim **)(aIndex + 0x10);
          if (pAVar12 != (Anim *)0x0) {
            if (pAVar12->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = pAVar12[1].klass;
            if (piVar6 != (int *)0x0) {
              mIndex = (int)*(byte *)(*piVar6 + 0xa8);
              uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar10 <= (uint)mIndex) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                UVar14 = MImage::GetRect((MImage *)__this,(int)piVar6,unaff_r8);
                return UVar14;
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  puVar7 = (undefined *)((ulonglong)uVar24 >> 0x20);
  __this_00 = (MImage *)uVar24;
  uStack_28 = 0xf7bf9;
  puVar8 = puVar7;
  pvVar3 = extraout_r2_00;
  pvStack_40 = unaff_r8;
  pUStack_3c = __this;
  pAStack_38 = pAVar12;
  iStack_34 = aIndex;
  uStack_30 = mIndex;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf18 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    puVar8 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf18 = '\x01';
    pvVar3 = extraout_r2_01;
  }
  pAVar12 = (Anim *)0x141cf18;
  uVar10 = extraout_r3;
  if (*(Anim **)(puVar7 + 8) != (Anim *)0x0) {
    iVar2 = Anim::GetLength(*(Anim **)(puVar7 + 8),(int)puVar8,pvVar3);
    pAVar12 = *(Anim **)(puVar7 + 8);
    if (pAVar12 != (Anim *)0x0) {
      iVar2 = ___modsi3(extraout_r3,iVar2);
      UVar15.m_YMin = (float)extraout_var_00._0_4_;
      UVar15.m_Width = (float)extraout_var_00._4_4_;
      UVar15.m_Height = (float)extraout_var_00._8_4_;
      UVar15.m_XMin = extraout_s0_00;
      uVar10 = Anim::GetIndex(pAVar12,iVar2,iVar2,method_04);
      if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
        pvVar3 = (void *)Frame::GetIndex(*(Frame **)(puVar7 + 0xc),uVar10,(int)pAStack_24,method_05)
        ;
        pAVar12 = pAStack_24;
        if (*(Frame **)(puVar7 + 0xc) != (Frame *)0x0) {
          iVar2 = Frame::GetType(*(Frame **)(puVar7 + 0xc),uVar10,(int)pAStack_24,method_06);
          if (iVar2 != 0) {
            __this_00->klass = (void *)0x0;
            __this_00->monitor = (void *)0x0;
            UnityEngine.Vector2::_ctor(UVar15._0_8_,UVar15.m_Width,UVar15.m_Height,__this_00);
            return UVar15;
          }
          pAVar12 = *(Anim **)(puVar7 + 0x10);
          if (pAVar12 != (Anim *)0x0) {
            if (pAVar12->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar6 = pAVar12[1].klass;
            if (piVar6 != (int *)0x0) {
              uVar10 = (uint)*(byte *)(*piVar6 + 0xa8);
              uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar11 <= uVar10) &&
                  (*(int *)(*(int *)(*piVar6 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar6 != (int *)0x0)) {
                UVar16._0_8_ = MImage::GetSize(__this_00,(int)piVar6,pvVar3);
                UVar16.m_Width = (float)(int)extraout_d1;
                UVar16.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
                return UVar16;
              }
            }
          }
        }
      }
    }
  }
  lVar25 = func_0x00e899f0();
  uStack_44 = 0xf7ce5;
  __this_01 = *(Anim **)((int)lVar25 + 8);
  uVar11 = 0;
  pAStack_50 = pAVar12;
  puStack_4c = puVar7;
  ppiStack_48 = &piStack_2c;
  uStack_5c = uVar10;
  if (__this_01 != (Anim *)0x0) {
    uVar11 = Anim::GetLength(__this_01,(int)((ulonglong)lVar25 >> 0x20),method_00);
    iVar2 = *(int *)((int)lVar25 + 8);
    lVar25 = (ulonglong)uVar11 << 0x20;
    if (iVar2 != 0) {
      uVar10 = ___modsi3(method_00);
      UVar17.m_YMin = (float)extraout_var_01._0_4_;
      UVar17.m_Width = (float)extraout_var_01._4_4_;
      UVar17.m_Height = (float)extraout_var_01._8_4_;
      UVar17.m_XMin = extraout_s0_01;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          UVar17.m_XMin = (float)func_0x00e89944();
          UVar17.m_YMin = (float)extraout_var_06._0_4_;
          UVar17.m_Width = (float)extraout_var_06._4_4_;
          UVar17.m_Height = (float)extraout_var_06._8_4_;
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          if (*(uint *)(*(int *)(iVar2 + 0x10) + 0xc) <= uVar10) {
            func_0x00e89b48();
            UVar17.m_XMin = (float)func_0x00e89944();
            UVar17.m_YMin = (float)extraout_var_07._0_4_;
            UVar17.m_Width = (float)extraout_var_07._4_4_;
            UVar17.m_Height = (float)extraout_var_07._8_4_;
          }
          return UVar17;
        }
      }
      puVar5 = (undefined4 *)func_0x00e899f0();
      UVar21.m_YMin = (float)extraout_var_08._0_4_;
      UVar21.m_Width = (float)extraout_var_08._4_4_;
      UVar21.m_Height = (float)extraout_var_08._8_4_;
      UVar21.m_XMin = extraout_s0_04;
      uStack_54 = 0x103467;
      iVar13 = *(int *)(extraout_r1 + 0xc);
      uStack_64 = uVar10;
      iStack_60 = iVar2;
      pppiStack_58 = &ppiStack_48;
      if (iVar13 != 0) {
        if (*(int *)(iVar13 + 0xc) == 0) {
          func_0x00e89b48();
          UVar21.m_XMin = (float)func_0x00e89944();
          UVar21.m_YMin = (float)extraout_var_09._0_4_;
          UVar21.m_Width = (float)extraout_var_09._4_4_;
          UVar21.m_Height = (float)extraout_var_09._8_4_;
        }
        iVar2 = *(int *)(iVar13 + 0x10);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= extraout_r3_00) {
            func_0x00e89b48();
            UVar21.m_XMin = (float)func_0x00e89944();
            UVar21.m_YMin = (float)extraout_var_10._0_4_;
            UVar21.m_Width = (float)extraout_var_10._4_4_;
            UVar21.m_Height = (float)extraout_var_10._8_4_;
            iVar2 = *(int *)(iVar13 + 0x10);
          }
          iVar2 = iVar2 + extraout_r3_00 * 8;
          uVar1 = *(undefined4 *)(iVar2 + 0x14);
          *puVar5 = *(undefined4 *)(iVar2 + 0x10);
          puVar5[1] = uVar1;
          return UVar21;
        }
      }
      iVar2 = func_0x00e899f0();
      UVar22.m_YMin = (float)extraout_var_11._0_4_;
      UVar22.m_Width = (float)extraout_var_11._4_4_;
      UVar22.m_Height = (float)extraout_var_11._8_4_;
      UVar22.m_XMin = extraout_s0_05;
      puStack_68 = (undefined4 *)0x1034a7;
      iVar13 = *(int *)(iVar2 + 8);
      puStack_70 = puVar5;
      pppiStack_6c = (int ***)&pppiStack_58;
      if (iVar13 != 0) {
        if (*(int *)(iVar13 + 0xc) == 0) {
          func_0x00e89b48();
          UVar22.m_XMin = (float)func_0x00e89944();
          UVar22.m_YMin = (float)extraout_var_12._0_4_;
          UVar22.m_Width = (float)extraout_var_12._4_4_;
          UVar22.m_Height = (float)extraout_var_12._8_4_;
        }
        iVar2 = 0;
        if (*(int *)(iVar13 + 0x10) != 0) {
          return UVar22;
        }
      }
      UVar23.m_XMin = (float)func_0x00e899f0(iVar2);
      UVar23.m_YMin = (float)extraout_var_13._0_4_;
      UVar23.m_Width = (float)extraout_var_13._4_4_;
      UVar23.m_Height = (float)extraout_var_13._8_4_;
      return UVar23;
    }
  }
  uVar24 = func_0x00e899f0(uVar11,(int)((ulonglong)lVar25 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uStack_54 = 0xf7d13;
  iStack_60 = (int)lVar25;
  pppiStack_58 = &ppiStack_48;
  if (*(int *)((int)uVar24 + 0xa4) != 0) {
    func_0x00e97d5c(&pppiStack_6c,0x1f);
    UVar18.m_XMin = (float)(*(code *)*puStack_68)(pppiStack_6c,uVar1,extraout_r2_02);
    UVar18.m_YMin = (float)extraout_var_02._0_4_;
    UVar18.m_Width = (float)extraout_var_02._4_4_;
    UVar18.m_Height = (float)extraout_var_02._8_4_;
    return UVar18;
  }
  uVar24 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
  __this_02 = (Sprite2DAnimated *)uVar24;
  puStack_70 = (undefined4 *)0xf7d41;
  uStack_7c = uVar1;
  pppiStack_74 = (int ***)&pppiStack_58;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (__this_02->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    UVar20.m_YMin = (float)extraout_var_05._0_4_;
    UVar20.m_Width = (float)extraout_var_05._4_4_;
    UVar20.m_Height = (float)extraout_var_05._8_4_;
    UVar20.m_XMin = extraout_s0_03;
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return UVar20;
  }
  func_0x00e97d5c(&uStack_88,0x23);
  iVar2 = (*(code *)*puStack_84)(uStack_88,uVar9);
  UVar19.m_YMin = (float)extraout_var_03._0_4_;
  UVar19.m_Width = (float)extraout_var_03._4_4_;
  UVar19.m_Height = (float)extraout_var_03._8_4_;
  UVar19.m_XMin = extraout_s0_02;
  if (iVar2 == 1) {
    if (__this_02->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_88,0x1e);
    uVar1 = (*(code *)*puStack_84)(uStack_88,uVar9);
    pSVar4 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    UVar19.m_YMin = (float)extraout_var_04._0_4_;
    UVar19.m_Width = (float)extraout_var_04._4_4_;
    UVar19.m_Height = (float)extraout_var_04._8_4_;
    UVar19.m_XMin = delta_time;
    __this_02->m_CurrentAnimation = pSVar4;
    __this_02->m_AnimationTime = 0.0;
    __this_02->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_02,delta_time,(void *)0x0);
  }
  return UVar19;
}



// UnityEngine_Vector2_o UnitUI__GetModuleSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xf3bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UnitUI::GetModuleSize(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *method_00;
  Anim *__this_00;
  Sprite2DAnimated *__this_01;
  Sprite2DAnimated_Animation *pSVar3;
  undefined4 *puVar4;
  undefined *aIndex_00;
  int *index;
  undefined4 uVar5;
  int extraout_r1;
  void *extraout_r2;
  void *method_01;
  undefined4 extraout_r2_00;
  void *method_02;
  void *method_03;
  void *method_04;
  uint uVar6;
  uint extraout_r3;
  Anim *__this_02;
  int iVar7;
  float extraout_s0;
  float extraout_s0_00;
  float delta_time;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 extraout_d0;
  UnityEngine_Vector2 UVar8;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar9;
  float extraout_s1_01;
  UnityEngine_Vector2 UVar10;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_02;
  UnityEngine_Vector2 UVar11;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  UnityEngine_Vector2 UVar12;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  UnityEngine_Vector2 UVar13;
  float extraout_s1_09;
  float extraout_s1_10;
  UnityEngine_Vector2 UVar14;
  float x;
  float y;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_58;
  int ***pppiStack_50;
  undefined4 *puStack_4c;
  int ***pppiStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  Anim *pAStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  
  aIndex_00 = (undefined *)aIndex;
  if (cRam0141cf18 == '\0') {
    uVar1 = func_0x00e8e7f8(0x17a);
    aIndex_00 = PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar1;
    cRam0141cf18 = '\x01';
    fIndex = (int)extraout_r2;
  }
  __this_02 = (Anim *)0x141cf18;
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar2 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)aIndex_00,(void *)fIndex);
    __this_02 = *(Anim **)(aIndex + 8);
    if (__this_02 != (Anim *)0x0) {
      iVar2 = ___modsi3(mIndex,iVar2);
      mIndex = Anim::GetIndex(__this_02,iVar2,iVar2,method_02);
      if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
        method_00 = (void *)Frame::GetIndex(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_03);
        __this_02 = method;
        if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
          iVar2 = Frame::GetType(*(Frame **)(aIndex + 0xc),mIndex,(int)method,method_04);
          if (iVar2 != 0) {
            __this->klass = (void *)0x0;
            __this->monitor = (void *)0x0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,__this);
            return extraout_d0;
          }
          __this_02 = *(Anim **)(aIndex + 0x10);
          if (__this_02 != (Anim *)0x0) {
            if (__this_02->pos == (void *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            index = __this_02[1].klass;
            if (index != (int *)0x0) {
              mIndex = (int)*(byte *)(*index + 0xa8);
              uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar6 <= (uint)mIndex) &&
                  (*(int *)(*(int *)(*index + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d7d8))
                 && (index != (int *)0x0)) {
                UVar8 = MImage::GetSize((MImage *)__this,(int)index,method_00);
                return UVar8;
              }
            }
          }
        }
      }
    }
  }
  lVar15 = func_0x00e899f0();
  iStack_20 = 0xf7ce5;
  __this_00 = *(Anim **)((int)lVar15 + 8);
  uVar6 = 0;
  pAStack_2c = __this_02;
  iStack_28 = aIndex;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  uStack_38 = mIndex;
  if (__this_00 != (Anim *)0x0) {
    uVar6 = Anim::GetLength(__this_00,(int)((ulonglong)lVar15 >> 0x20),method_01);
    iVar2 = *(int *)((int)lVar15 + 8);
    lVar15 = (ulonglong)uVar6 << 0x20;
    if (iVar2 != 0) {
      uVar6 = ___modsi3(method_01);
      UVar8.y = extraout_s1;
      UVar8.x = extraout_s0;
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          UVar8.x = (float)func_0x00e89944();
          UVar8.y = extraout_s1_03;
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          if (*(uint *)(*(int *)(iVar2 + 0x10) + 0xc) <= uVar6) {
            func_0x00e89b48();
            UVar8.x = (float)func_0x00e89944();
            UVar8.y = extraout_s1_04;
          }
          return UVar8;
        }
      }
      puVar4 = (undefined4 *)func_0x00e899f0();
      UVar12.y = extraout_s1_05;
      UVar12.x = extraout_s0_02;
      uStack_30 = 0x103467;
      iVar7 = *(int *)(extraout_r1 + 0xc);
      uStack_40 = uVar6;
      iStack_3c = iVar2;
      ppiStack_34 = &piStack_24;
      if (iVar7 != 0) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          func_0x00e89b48();
          UVar12.x = (float)func_0x00e89944();
          UVar12.y = extraout_s1_06;
        }
        iVar2 = *(int *)(iVar7 + 0x10);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= extraout_r3) {
            func_0x00e89b48();
            UVar12.x = (float)func_0x00e89944();
            UVar12.y = extraout_s1_07;
            iVar2 = *(int *)(iVar7 + 0x10);
          }
          iVar2 = iVar2 + extraout_r3 * 8;
          uVar1 = *(undefined4 *)(iVar2 + 0x14);
          *puVar4 = *(undefined4 *)(iVar2 + 0x10);
          puVar4[1] = uVar1;
          return UVar12;
        }
      }
      iVar2 = func_0x00e899f0();
      UVar13.y = extraout_s1_08;
      UVar13.x = extraout_s0_03;
      puStack_44 = (undefined4 *)0x1034a7;
      iVar7 = *(int *)(iVar2 + 8);
      puStack_4c = puVar4;
      pppiStack_48 = &ppiStack_34;
      if (iVar7 != 0) {
        if (*(int *)(iVar7 + 0xc) == 0) {
          func_0x00e89b48();
          UVar13.x = (float)func_0x00e89944();
          UVar13.y = extraout_s1_09;
        }
        iVar2 = 0;
        if (*(int *)(iVar7 + 0x10) != 0) {
          return UVar13;
        }
      }
      UVar14.x = (float)func_0x00e899f0(iVar2);
      UVar14.y = extraout_s1_10;
      return UVar14;
    }
  }
  uVar16 = func_0x00e899f0(uVar6,(int)((ulonglong)lVar15 >> 0x20));
  uVar1 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_30 = 0xf7d13;
  iStack_3c = (int)lVar15;
  ppiStack_34 = &piStack_24;
  if (*(int *)((int)uVar16 + 0xa4) != 0) {
    func_0x00e97d5c(&pppiStack_48,0x1f);
    UVar9.x = (float)(*(code *)*puStack_44)(pppiStack_48,uVar1,extraout_r2_00);
    UVar9.y = extraout_s1_00;
    return UVar9;
  }
  uVar16 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
  __this_01 = (Sprite2DAnimated *)uVar16;
  puStack_4c = (undefined4 *)0xf7d41;
  uStack_58 = uVar1;
  pppiStack_50 = &ppiStack_34;
  if (cRam0141cdb4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar1;
    cRam0141cdb4 = '\x01';
  }
  if (__this_01->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    UVar11.y = extraout_s1_02;
    UVar11.x = extraout_s0_01;
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return UVar11;
  }
  func_0x00e97d5c(&uStack_64,0x23);
  iVar2 = (*(code *)*puStack_60)(uStack_64,uVar5);
  UVar10.y = extraout_s1_01;
  UVar10.x = extraout_s0_00;
  if (iVar2 == 1) {
    if (__this_01->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_64,0x1e);
    uVar1 = (*(code *)*puStack_60)(uStack_64,uVar5);
    pSVar3 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d644);
    __this_01->m_CurrentAnimation = pSVar3;
    __this_01->m_AnimationTime = 0.0;
    __this_01->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_01,delta_time,(void *)0x0);
    UVar10 = extraout_d0_00;
  }
  return UVar10;
}



// int32_t UnitUI__GetFrameFreq (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xf3ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetFrameFreq(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  Sprite2DAnimated *__this_00;
  undefined4 uVar4;
  Sprite2DAnimated_Animation *pSVar5;
  int extraout_r0;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r2;
  uint extraout_r3;
  Anim *pAVar9;
  void *pvVar10;
  float delta_time;
  undefined8 uVar11;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int **ppiStack_34;
  int *piStack_30;
  int **ppiStack_2c;
  undefined4 *puStack_28;
  uint uStack_24;
  UnitUI *pUStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar2 = 0;
  if (__this->vAnim != (Anim *)0x0) {
    iVar2 = Anim::GetLength(__this->vAnim,aIndex,(void *)fIndex);
    pAVar9 = __this->vAnim;
    __this = (UnitUI *)0x0;
    aIndex = iVar2;
    if (pAVar9 != (Anim *)0x0) {
      uVar3 = ___modsi3(fIndex);
      piVar1 = (int *)((int)register0x00000054 + -8);
      pvVar10 = pAVar9->sData;
      if (pvVar10 != (void *)0x0) {
        if (*(int *)((int)pvVar10 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar2 = *(int *)((int)pvVar10 + 0x10);
        if (iVar2 != 0) {
          if (*(uint *)(iVar2 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar2 = *(int *)((int)pvVar10 + 0x10);
          }
          return *(ushort *)(iVar2 + uVar3 * 2 + 0x10) & 0xf;
        }
      }
      uVar11 = func_0x00e899f0();
      piVar6 = (int *)uVar11;
      iStack_14 = 0x103467;
      iVar2 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0xc);
      uStack_24 = uVar3;
      pUStack_20 = pvVar10;
      piStack_18 = piVar1;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar2 + 0x10);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= extraout_r3) {
            func_0x00e89b48();
            func_0x00e89944();
            iVar7 = *(int *)(iVar2 + 0x10);
          }
          iVar7 = iVar7 + extraout_r3 * 8;
          iVar2 = *(int *)(iVar7 + 0x10);
          iVar7 = *(int *)(iVar7 + 0x14);
          *piVar6 = iVar2;
          piVar6[1] = iVar7;
          return iVar2;
        }
      }
      iVar2 = func_0x00e899f0();
      puStack_28 = (undefined4 *)0x1034a7;
      iVar2 = *(int *)(iVar2 + 8);
      piStack_30 = piVar6;
      ppiStack_2c = &piStack_18;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar2 + 0x10) != 0) {
          return *(int *)(*(int *)(iVar2 + 0x10) + 0xc);
        }
      }
      iVar2 = func_0x00e899f0();
      return iVar2;
    }
  }
  uVar11 = func_0x00e899f0(iVar2,aIndex);
  uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_14 = 0xf7d13;
  uStack_24 = fIndex;
  pUStack_20 = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar11 + 0xa4) != 0) {
    func_0x00e97d5c(&ppiStack_2c,0x1f);
    iVar2 = (*(code *)*puStack_28)(ppiStack_2c,uVar4,extraout_r2);
    return iVar2;
  }
  uVar11 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  __this_00 = (Sprite2DAnimated *)uVar11;
  piStack_30 = (int *)0xf7d41;
  iStack_40 = fIndex;
  uStack_3c = uVar4;
  ppiStack_34 = &piStack_18;
  if (cRam0141cdb4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar4;
    cRam0141cdb4 = '\x01';
  }
  if (__this_00->m_Animations == (System_Collections_Hashtable *)0x0) {
LAB_000f7dd2:
    iVar2 = func_0x00e899f0();
    *(undefined8 *)(iVar2 + 0xa8) = 0;
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    return iVar2;
  }
  func_0x00e97d5c(&uStack_48,0x23);
  iVar2 = (*(code *)*puStack_44)(uStack_48,uVar8);
  if (iVar2 == 1) {
    if (__this_00->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000f7dd2;
    func_0x00e97d5c(&uStack_48,0x1e);
    uVar4 = (*(code *)*puStack_44)(uStack_48,uVar8);
    pSVar5 = (Sprite2DAnimated_Animation *)func_0x000ee34c(uVar4,*(undefined4 *)PTR_DAT_0127d644);
    __this_00->m_CurrentAnimation = pSVar5;
    __this_00->m_AnimationTime = 0.0;
    __this_00->m_currentFrame = 0;
    Sprite2DAnimated::UpdateAnimation(__this_00,delta_time,(void *)0x0);
    iVar2 = extraout_r0;
  }
  return iVar2;
}



// int32_t UnitUI__GetModuleRotation (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfe524

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetModuleRotation(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Vector2 UVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int extraout_r0;
  int iVar6;
  void *method_00;
  void *method_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  int extraout_r0_12;
  undefined4 *puVar7;
  int extraout_r0_13;
  undefined *puVar8;
  undefined *puVar9;
  int aIndex_00;
  uint uVar10;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int fIndex_00;
  void *method_02;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  uint extraout_r2_07;
  void *method_03;
  void *method_04;
  void *method_05;
  uint uVar11;
  Anim *extraout_r3;
  void *method_06;
  void *method_07;
  void *method_08;
  Anim *pAVar12;
  void *method_09;
  uint extraout_r3_00;
  void *pvVar13;
  char *method_10;
  Anim *pAVar14;
  Anim *unaff_r8;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar16;
  float extraout_s0_07;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float b;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float b_00;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float extraout_s1_22;
  undefined4 uVar17;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 uVar18;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float y;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  Anim *pAStack_108;
  uint **ppuStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined8 *puStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
  undefined *puStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  uint ***pppuStack_cc;
  int iStack_c8;
  uint uStack_c4;
  Anim *pAStack_c0;
  Anim *pAStack_bc;
  uint ***pppuStack_b8;
  char *pcStack_b4;
  char *pcStack_b0;
  Anim *pAStack_ac;
  uint **ppuStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  MImage MStack_90;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  uint *puStack_24;
  uint uStack_20;
  
  pvVar13 = (void *)fIndex;
  if (cRam0141cf10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    aIndex = (int)PTR_DAT_0127d7d8;
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    cRam0141cf10 = '\x01';
    pvVar13 = extraout_r2;
  }
  if (__this->vAnim != (Anim *)0x0) {
    iVar3 = Anim::GetLength(__this->vAnim,aIndex,pvVar13);
    pAVar14 = __this->vAnim;
    if (pAVar14 != (Anim *)0x0) {
      iVar3 = ___modsi3(fIndex,iVar3);
      iVar3 = Anim::GetIndex(pAVar14,iVar3,iVar3,method_03);
      if (__this->vFrame != (Frame *)0x0) {
        puVar4 = (uint *)Frame::GetIndex(__this->vFrame,iVar3,mIndex,method_04);
        if (__this->vFrame != (Frame *)0x0) {
          iVar3 = Frame::GetType(__this->vFrame,iVar3,mIndex,method_05);
          if (iVar3 != 0) {
            return 0;
          }
          pvVar13 = __this->vModule;
          if (pvVar13 != (void *)0x0) {
            if (*(int *)((int)pvVar13 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = *(int **)((int)pvVar13 + 0x10);
            if (piVar5 != (int *)0x0) {
              uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
              if (((uVar11 <= *(byte *)(*piVar5 + 0xa8)) &&
                  (*(int *)(*(int *)(*piVar5 + 0x58) + uVar11 * 4 + -4) == *(int *)PTR_DAT_0127d7d8)
                  ) && (piVar5 != (int *)0x0)) {
                iVar3 = piVar5[2];
                if (iVar3 != 0) {
                  if (*(uint **)(iVar3 + 0xc) <= puVar4) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  return *(ushort *)(iVar3 + (int)puVar4 * 2 + 0x10) & 0xf;
                }
                uVar24 = func_0x00e899f0();
                puVar7 = (undefined4 *)uVar24;
                uStack_20 = 0;
                iVar3 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0xc);
                puStack_24 = puVar4;
                if (iVar3 != 0) {
                  if (*(uint *)(iVar3 + 0xc) <= extraout_r2_06) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  iVar3 = iVar3 + extraout_r2_06 * 0x10;
                  uVar2 = *(undefined4 *)(iVar3 + 0x14);
                  uVar17 = *(undefined4 *)(iVar3 + 0x18);
                  uVar18 = *(undefined4 *)(iVar3 + 0x1c);
                  *puVar7 = *(undefined4 *)(iVar3 + 0x10);
                  puVar7[1] = uVar2;
                  puVar7[2] = uVar17;
                  puVar7[3] = uVar18;
                  return (int)(undefined4 *)(iVar3 + 0x10);
                }
                puVar7 = (undefined4 *)func_0x00e899f0();
                iVar3 = *(int *)(extraout_r1 + 0xc);
                if (iVar3 != 0) {
                  uVar2 = extraout_s0_05;
                  uVar17 = extraout_s1_18;
                  uVar18 = extraout_s2_19;
                  fVar16 = extraout_s3_22;
                  if (*(uint *)(iVar3 + 0xc) <= extraout_r2_07) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar2 = extraout_s0_06;
                    uVar17 = extraout_s1_19;
                    uVar18 = extraout_s2_20;
                    fVar16 = extraout_s3_23;
                  }
                  __this_18.m_YMin = (float)uVar17;
                  __this_18.m_XMin = (float)uVar2;
                  __this_18.m_Width = (float)uVar18;
                  __this_18.m_Height = fVar16;
                  fVar16 = UnityEngine.Rect::get_width
                                     (__this_18,(void *)(iVar3 + (extraout_r2_07 + 1) * 0x10));
                  iVar3 = *(int *)(extraout_r1 + 0xc);
                  if (iVar3 != 0) {
                    uVar2 = extraout_s1_20;
                    uVar17 = extraout_s2_21;
                    fVar15 = extraout_s3_24;
                    if (*(uint *)(iVar3 + 0xc) <= extraout_r2_07) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar16 = extraout_s0_07;
                      uVar2 = extraout_s1_21;
                      uVar17 = extraout_s2_22;
                      fVar15 = extraout_s3_25;
                    }
                    __this_19.m_YMin = (float)uVar2;
                    __this_19.m_XMin = fVar16;
                    __this_19.m_Width = (float)uVar17;
                    __this_19.m_Height = fVar15;
                    fVar16 = UnityEngine.Rect::get_height
                                       (__this_19,(void *)(iVar3 + (extraout_r2_07 + 1) * 0x10));
                    *puVar7 = 0;
                    puVar7[1] = 0;
                    UVar1.y = extraout_s1_22;
                    UVar1.x = fVar16;
                    UnityEngine.Vector2::_ctor(UVar1,x,y,puVar7);
                    return extraout_r0_13;
                  }
                }
                iVar3 = func_0x00e899f0();
                return iVar3;
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar24 >> 0x20);
  puVar7 = (undefined4 *)uVar24;
  uStack_20 = 0x1025fb;
  method_10 = &cRam0141cf20;
  puVar9 = puVar8;
  pvVar13 = extraout_r2_00;
  puStack_24 = (uint *)((int)register0x00000054 + -8);
  if (cRam0141cf20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    puVar9 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141cf20 = '\x01';
    pvVar13 = extraout_r2_01;
  }
  pAVar14 = extraout_r3;
  if (*(Anim **)(puVar8 + 8) != (Anim *)0x0) {
    iVar3 = Anim::GetLength(*(Anim **)(puVar8 + 8),(int)puVar9,pvVar13);
    method_10 = (char *)___modsi3(extraout_r3,iVar3);
    pAVar14 = extraout_r3;
    if (*(int *)(puVar8 + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStack_78,*(int *)(puVar8 + 8),fIndex_00,method_10);
      pAVar14 = extraout_r3;
      if (*(Anim **)(puVar8 + 8) != (Anim *)0x0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_74);
        method_10 = (char *)Anim::GetIndex(*(Anim **)(puVar8 + 8),aIndex_00,(int)method_10,method_06
                                          );
        pAVar14 = extraout_r3;
        if (*(int *)(puVar8 + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStack_80,*(int *)(puVar8 + 0xc),(int)method_10,unaff_r8);
          pAVar14 = unaff_r8;
          if (*(Frame **)(puVar8 + 0xc) != (Frame *)0x0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_7c);
            mIndex = Frame::GetIndex(*(Frame **)(puVar8 + 0xc),(int)method_10,(int)unaff_r8,
                                     method_07);
            if (*(Frame **)(puVar8 + 0xc) != (Frame *)0x0) {
              iVar3 = Frame::GetType(*(Frame **)(puVar8 + 0xc),(int)method_10,(int)unaff_r8,
                                     method_08);
              UVar1 = UnityEngine.Vector2::get_zero(&MStack_90.sData,(void *)0x0);
              fVar15 = UVar1.x;
              fVar16 = UVar1.y;
              if (iVar3 != 0) {
                uVar2 = extraout_s3;
LAB_00102746:
                puVar9 = PTR_DAT_0127ccd8;
                iVar3 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c(fVar15);
                  iVar3 = *(int *)puVar9;
                  fVar16 = extraout_s1;
                  uVar2 = extraout_s3_01;
                }
                uVar19 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_78),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_80),2);
                uVar21 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                  MStack_90.sData),0x3f0000003f000000,2,0x20);
                uVar17 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc);
                uVar20 = FloatVectorMult(CONCAT44(fVar16,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8)
                                                 ),0x3f0000003f000000,2,0x20);
                *puVar7 = 0;
                uVar22 = FloatVectorMult(CONCAT44(uVar2,uVar17),0x3f0000003f000000,2,0x20);
                puVar7[1] = 0;
                uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),MStack_90.rect
                                                 ),0x3f0000003f000000,2,0x20);
                uVar19 = FloatVectorAdd(uVar19,uVar20,2);
                uVar20 = FloatVectorSub(uVar22,uVar21,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar23,uVar19,2);
                uVar24 = FloatVectorAdd(uVar24,uVar20,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),puVar7);
                return extraout_r0;
              }
              method_10 = *(char **)(puVar8 + 0x10);
              if (method_10 != (char *)0x0) {
                if (*(int *)(method_10 + 0xc) == 0) {
                  func_0x00e89b48(fVar15);
                  func_0x00e89944();
                }
                piVar5 = *(int **)(method_10 + 0x10);
                if (piVar5 != (int *)0x0) {
                  pAVar14 = (Anim *)(uint)*(byte *)(*piVar5 + 0xa8);
                  pAVar12 = (Anim *)(uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((pAVar12 <= pAVar14) &&
                      (*(int *)(*(int *)(*piVar5 + 0x58) + (int)pAVar12 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (piVar5 != (int *)0x0)) {
                    UVar1 = MImage::GetSize(&MStack_90,(int)piVar5,(void *)mIndex);
                    fVar15 = UVar1.x;
                    fVar16 = UVar1.y;
                    uVar2 = extraout_s3_00;
                    MStack_90.rect = MStack_90.monitor;
                    MStack_90.sData = MStack_90.klass;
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
  uVar24 = func_0x00e899f0();
  iVar3 = (int)uVar24;
  uStack_a4 = 0x1027d3;
  pcStack_b4 = method_10;
  pcStack_b0 = puVar8;
  pAStack_ac = pAVar14;
  ppuStack_a8 = &puStack_24;
  if (*(Anim **)(iVar3 + 8) != (Anim *)0x0) {
    iVar6 = Anim::GetLength(*(Anim **)(iVar3 + 8),(int)((ulonglong)uVar24 >> 0x20),method_02);
    pAVar14 = *(Anim **)(iVar3 + 8);
    if (pAVar14 != (Anim *)0x0) {
      iVar6 = ___modsi3(method_02,iVar6);
      uVar11 = Anim::GetIndex(pAVar14,iVar6,iVar6,method_09);
      pAVar12 = pAStack_ac;
      if (*(int *)(iVar3 + 0xc) != 0) {
        pAStack_ac = (Anim *)pcStack_b0;
        pcStack_b0 = pcStack_b4;
        iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)(iVar3 + uVar11 * 4 + 0x10);
          if (iVar6 != 0) {
            return *(int *)(iVar6 + 0xc);
          }
        }
        uVar24 = func_0x00e899f0();
        uVar10 = (uint)((ulonglong)uVar24 >> 0x20);
        pcStack_b4 = (char *)0x103c67;
        pAStack_bc = pAVar12;
        iVar6 = *(int *)((int)uVar24 + 8);
        uStack_c4 = uVar11;
        pAStack_c0 = (Anim *)iVar3;
        pppuStack_b8 = &ppuStack_a8;
        if (iVar6 != 0) {
          if (*(uint *)(iVar6 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar6 + 0x10 + uVar10 * 4);
          if (iVar3 != 0) {
            if (*(uint *)(iVar3 + 0xc) <= extraout_r2_02) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar3 = *(int *)(iVar6 + 0x10 + uVar10 * 4);
            }
            return *(ushort *)(iVar3 + extraout_r2_02 * 2 + 0x10) & 0xfff;
          }
        }
        uVar24 = func_0x00e899f0();
        uVar11 = (uint)((ulonglong)uVar24 >> 0x20);
        iStack_c8 = 0x103cad;
        iVar3 = *(int *)((int)uVar24 + 8);
        pppuStack_cc = (uint ***)&pppuStack_b8;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = iVar3 + 0x10;
          iVar6 = *(int *)(iVar3 + uVar11 * 4);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) <= extraout_r2_03) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar6 = *(int *)(iVar3 + uVar11 * 4);
            }
            return (uint)(*(ushort *)(iVar6 + extraout_r2_03 * 2 + 0x10) >> 0xc);
          }
        }
        uVar24 = func_0x00e899f0();
        uStack_e0 = CONCAT44(0x103cef,&pppuStack_cc);
        uStack_e8 = CONCAT44(iVar3,uVar11);
        iVar3 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0xc);
        pcStack_f0 = (char *)puVar7;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= extraout_r2_04) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = iVar3 + 0x10;
          iVar6 = *(int *)(iVar3 + extraout_r2_04 * 4);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) <= extraout_r3_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar6 = *(int *)(iVar3 + extraout_r2_04 * 4);
            }
            iVar6 = iVar6 + extraout_r3_00 * 8;
            iVar3 = *(int *)(iVar6 + 0x10);
            iVar6 = *(int *)(iVar6 + 0x14);
            *(int *)uVar24 = iVar3;
            ((int *)uVar24)[1] = iVar6;
            return iVar3;
          }
        }
        uVar24 = func_0x00e899f0();
        uStack_f4 = 0x103d41;
        iVar6 = *(int *)((int)((ulonglong)uVar24 >> 0x20) + 0x10);
        iStack_100 = iVar3;
        puStack_f8 = &uStack_e0;
        if (iVar6 == 0) {
          iVar3 = func_0x00e899f0();
          return iVar3;
        }
        if (*(uint *)(iVar6 + 0xc) <= extraout_r2_05) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar6 = iVar6 + extraout_r2_05 * 8;
        iVar3 = *(int *)(iVar6 + 0x10);
        iVar6 = *(int *)(iVar6 + 0x14);
        *(int *)uVar24 = iVar3;
        ((int *)uVar24)[1] = iVar6;
        return iVar3;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  pppuStack_b8 = (uint ***)0x10280f;
  pcStack_f0 = pcStack_b4;
  pAStack_108 = pAStack_ac;
  ppuStack_104 = ppuStack_a8;
  iStack_100 = uStack_a4;
  puStack_ec = pcStack_b0;
  uStack_fc = uStack_a0;
  uStack_e8 = unaff_d8;
  uStack_e0 = unaff_d10;
  pppuStack_cc = (uint ***)mIndex;
  iStack_c8 = iVar3;
  pAStack_c0 = pAVar14;
  pAStack_bc = (Anim *)&ppuStack_a8;
  if (cRam0141cecc == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cc74;
    uVar2 = extraout_s0;
    uVar17 = extraout_s1_00;
    uVar18 = extraout_s2;
    fVar16 = extraout_s3_02;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar3;
    cRam0141cecc = '\x01';
    uVar2 = extraout_s0_00;
    uVar17 = extraout_s1_01;
    uVar18 = extraout_s2_00;
    fVar16 = extraout_s3_03;
  }
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_118 = 0;
  if ((*(byte *)(iVar3 + 0xac) & 1) == 0) {
    uStack_118 = 0;
  }
  else {
    _memset(&uStack_118,0,*(int *)(iVar3 + 0x78) + -8);
    uVar2 = extraout_s0_01;
    uVar17 = extraout_s1_02;
    uVar18 = extraout_s2_01;
    fVar16 = extraout_s3_04;
  }
  __this_00.m_YMin = (float)uVar17;
  __this_00.m_XMin = (float)uVar2;
  __this_00.m_Width = (float)uVar18;
  __this_00.m_Height = fVar16;
  fVar16 = UnityEngine.Rect::get_x(__this_00,&puStack_f8);
  __this_01.m_YMin = (float)extraout_s1_03;
  __this_01.m_XMin = fVar16;
  __this_01.m_Width = (float)extraout_s2_02;
  __this_01.m_Height = extraout_s3_05;
  fVar16 = UnityEngine.Rect::get_x(__this_01,&pAStack_108);
  fVar16 = UnityEngine.Mathf::Min((void *)0x0,fVar16,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_04;
  __this_02.m_XMin = fVar16;
  __this_02.m_Width = (float)extraout_s2_03;
  __this_02.m_Height = extraout_s3_06;
  UnityEngine.Rect::set_x(__this_02,value,&uStack_118);
  __this_03.m_YMin = (float)extraout_s1_05;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_04;
  __this_03.m_Height = extraout_s3_07;
  fVar16 = UnityEngine.Rect::get_y(__this_03,&puStack_f8);
  __this_04.m_YMin = (float)extraout_s1_06;
  __this_04.m_XMin = fVar16;
  __this_04.m_Width = (float)extraout_s2_05;
  __this_04.m_Height = extraout_s3_08;
  fVar16 = UnityEngine.Rect::get_y(__this_04,&pAStack_108);
  fVar16 = UnityEngine.Mathf::Min((void *)0x0,fVar16,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_07;
  __this_05.m_XMin = fVar16;
  __this_05.m_Width = (float)extraout_s2_06;
  __this_05.m_Height = extraout_s3_09;
  UnityEngine.Rect::set_y(__this_05,value_00,&uStack_118);
  __this_06.m_YMin = (float)extraout_s1_08;
  __this_06.m_XMin = (float)extraout_s0_03;
  __this_06.m_Width = (float)extraout_s2_07;
  __this_06.m_Height = extraout_s3_10;
  fVar16 = UnityEngine.Rect::get_x(__this_06,&puStack_f8);
  __this_07.m_YMin = (float)extraout_s1_09;
  __this_07.m_XMin = fVar16;
  __this_07.m_Width = (float)extraout_s2_08;
  __this_07.m_Height = extraout_s3_11;
  fVar16 = UnityEngine.Rect::get_width(__this_07,&puStack_f8);
  __this_08.m_YMin = (float)extraout_s1_10;
  __this_08.m_XMin = fVar16;
  __this_08.m_Width = (float)extraout_s2_09;
  __this_08.m_Height = extraout_s3_12;
  fVar16 = UnityEngine.Rect::get_x(__this_08,&pAStack_108);
  __this_09.m_YMin = (float)extraout_s1_11;
  __this_09.m_XMin = fVar16;
  __this_09.m_Width = (float)extraout_s2_10;
  __this_09.m_Height = extraout_s3_13;
  UnityEngine.Rect::get_width(__this_09,&pAStack_108);
  uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                          CONCAT44(extraout_r0_01,extraout_r0_01),2);
  FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),CONCAT44(extraout_r0_03,extraout_r0_03),2);
  fVar16 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),
                      (void *)(float)uVar24);
  __this_10.m_YMin = (float)extraout_s1_12;
  __this_10.m_XMin = fVar16;
  __this_10.m_Width = (float)extraout_s2_11;
  __this_10.m_Height = extraout_s3_14;
  UnityEngine.Rect::get_x(__this_10,&uStack_118);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                          CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
  __this_11.m_Width = (float)extraout_s2_12;
  __this_11.m_XMin = (float)(int)uVar24;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
  __this_11.m_Height = extraout_s3_15;
  UnityEngine.Rect::set_width(__this_11,value_01,&uStack_118);
  __this_12.m_YMin = (float)extraout_s1_13;
  __this_12.m_XMin = (float)extraout_s0_04;
  __this_12.m_Width = (float)extraout_s2_13;
  __this_12.m_Height = extraout_s3_16;
  fVar16 = UnityEngine.Rect::get_y(__this_12,&puStack_f8);
  __this_13.m_YMin = (float)extraout_s1_14;
  __this_13.m_XMin = fVar16;
  __this_13.m_Width = (float)extraout_s2_14;
  __this_13.m_Height = extraout_s3_17;
  fVar16 = UnityEngine.Rect::get_height(__this_13,&puStack_f8);
  __this_14.m_YMin = (float)extraout_s1_15;
  __this_14.m_XMin = fVar16;
  __this_14.m_Width = (float)extraout_s2_15;
  __this_14.m_Height = extraout_s3_18;
  fVar16 = UnityEngine.Rect::get_y(__this_14,&pAStack_108);
  __this_15.m_YMin = (float)extraout_s1_16;
  __this_15.m_XMin = fVar16;
  __this_15.m_Width = (float)extraout_s2_16;
  __this_15.m_Height = extraout_s3_19;
  UnityEngine.Rect::get_height(__this_15,&pAStack_108);
  uVar24 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),
                          CONCAT44(extraout_r0_07,extraout_r0_07),2);
  FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),CONCAT44(extraout_r0_09,extraout_r0_09),2);
  fVar16 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),
                      (void *)(float)uVar24);
  __this_16.m_YMin = (float)extraout_s1_17;
  __this_16.m_XMin = fVar16;
  __this_16.m_Width = (float)extraout_s2_17;
  __this_16.m_Height = extraout_s3_20;
  UnityEngine.Rect::get_y(__this_16,&uStack_118);
  uVar24 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),
                          CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
  __this_17.m_Width = (float)extraout_s2_18;
  __this_17.m_XMin = (float)(int)uVar24;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar24 >> 0x20);
  __this_17.m_Height = extraout_s3_21;
  UnityEngine.Rect::set_height(__this_17,value_02,&uStack_118);
  *puVar7 = uStack_118;
  puVar7[1] = uStack_114;
  puVar7[2] = uStack_110;
  puVar7[3] = uStack_10c;
  return extraout_r0_12;
}



// UnityEngine_Vector2_o UnitUI__GetModulePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfe5fc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UnitUI::GetModulePosition(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *method_00;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 *puVar7;
  undefined *puVar8;
  int aIndex_00;
  int *index;
  uint extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  void *extraout_r2;
  int fIndex_00;
  void *method_02;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  void *method_03;
  void *method_04;
  void *method_05;
  Anim *pAVar9;
  void *method_06;
  uint extraout_r3;
  char *method_07;
  int **unaff_r10;
  float fVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float fVar11;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float b;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float b_00;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  float extraout_s1_20;
  UnityEngine_Vector2 UVar12;
  float extraout_s0_08;
  float extraout_s1_21;
  UnityEngine_Vector2 UVar13;
  float extraout_s0_09;
  float extraout_s1_22;
  UnityEngine_Vector2 UVar14;
  float extraout_s0_10;
  float extraout_s1_23;
  UnityEngine_Vector2 UVar15;
  float extraout_s0_11;
  float extraout_s1_24;
  UnityEngine_Vector2 UVar16;
  undefined4 uVar17;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar18;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  Anim *pAStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined8 *puStack_d8;
  undefined4 uStack_d4;
  UnitUI *pUStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  int **ppiStack_ac;
  int iStack_a8;
  uint uStack_a4;
  Anim *pAStack_a0;
  Anim *pAStack_9c;
  int *piStack_98;
  char *pcStack_94;
  char *pcStack_90;
  Anim *pAStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  MImage MStack_70;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  
  method_07 = &cRam0141cf20;
  puVar8 = (undefined *)aIndex;
  if (cRam0141cf20 == '\0') {
    uVar3 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    puVar8 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141cf20 = '\x01';
    fIndex = (int)extraout_r2;
  }
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar4 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar8,(void *)fIndex);
    method_07 = (char *)___modsi3(mIndex,iVar4);
    if (*(int *)(aIndex + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStack_58,*(int *)(aIndex + 8),fIndex_00,method_07);
      if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_54);
        method_07 = (char *)Anim::GetIndex(*(Anim **)(aIndex + 8),aIndex_00,(int)method_07,method_03
                                          );
        if (*(int *)(aIndex + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStack_60,*(int *)(aIndex + 0xc),(int)method_07,method);
          mIndex = (int)method;
          if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_5c);
            unaff_r10 = (int **)Frame::GetIndex(*(Frame **)(aIndex + 0xc),(int)method_07,(int)method
                                                ,method_04);
            if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
              iVar4 = Frame::GetType(*(Frame **)(aIndex + 0xc),(int)method_07,(int)method,method_05)
              ;
              UVar2 = UnityEngine.Vector2::get_zero(&MStack_70.sData,(void *)0x0);
              fVar10 = UVar2.x;
              fVar11 = UVar2.y;
              if (iVar4 != 0) {
                uVar3 = extraout_s3;
LAB_00102746:
                puVar8 = PTR_DAT_0127ccd8;
                iVar4 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c(fVar10);
                  iVar4 = *(int *)puVar8;
                  fVar11 = extraout_s1;
                  uVar3 = extraout_s3_01;
                }
                uVar20 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_58),
                                        CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_60),2);
                uVar22 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                  MStack_70.sData),0x3f0000003f000000,2,0x20);
                uVar17 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc);
                uVar21 = FloatVectorMult(CONCAT44(fVar11,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8)
                                                 ),0x3f0000003f000000,2,0x20);
                __this->klass = (void *)0x0;
                uVar23 = FloatVectorMult(CONCAT44(uVar3,uVar17),0x3f0000003f000000,2,0x20);
                __this->monitor = (void *)0x0;
                uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),MStack_70.rect
                                                 ),0x3f0000003f000000,2,0x20);
                uVar20 = FloatVectorAdd(uVar20,uVar21,2);
                uVar21 = FloatVectorSub(uVar23,uVar22,2,0x20);
                UVar2 = (UnityEngine_Vector2)FloatVectorAdd(uVar24,uVar20,2);
                uVar19 = FloatVectorAdd(uVar19,uVar21,2);
                UnityEngine.Vector2::_ctor
                          (UVar2,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),__this);
                UVar2.y = extraout_s1_00;
                UVar2.x = extraout_s0;
                return UVar2;
              }
              method_07 = *(char **)(aIndex + 0x10);
              if (method_07 != (char *)0x0) {
                if (*(int *)(method_07 + 0xc) == 0) {
                  func_0x00e89b48(fVar10);
                  func_0x00e89944();
                }
                index = *(int **)(method_07 + 0x10);
                if (index != (int *)0x0) {
                  mIndex = (int)*(byte *)(*index + 0xa8);
                  pAVar9 = (Anim *)(uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                  if (((pAVar9 <= (uint)mIndex) &&
                      (*(int *)(*(int *)(*index + 0x58) + (int)pAVar9 * 4 + -4) ==
                       *(int *)PTR_DAT_0127d7d8)) && (index != (int *)0x0)) {
                    UVar2 = MImage::GetSize(&MStack_70,(int)index,unaff_r10);
                    fVar10 = UVar2.x;
                    fVar11 = UVar2.y;
                    uVar3 = extraout_s3_00;
                    MStack_70.rect = MStack_70.monitor;
                    MStack_70.sData = MStack_70.klass;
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
  uVar19 = func_0x00e899f0();
  iVar4 = (int)uVar19;
  uStack_84 = 0x1027d3;
  pcStack_94 = method_07;
  pcStack_90 = (char *)aIndex;
  pAStack_8c = (Anim *)mIndex;
  iStack_88 = (int)register0x00000054 + -8;
  if (*(Anim **)(iVar4 + 8) != (Anim *)0x0) {
    iVar5 = Anim::GetLength(*(Anim **)(iVar4 + 8),(int)((ulonglong)uVar19 >> 0x20),method_02);
    mIndex = *(undefined4 *)(iVar4 + 8);
    if ((Anim *)mIndex != (Anim *)0x0) {
      iVar5 = ___modsi3(method_02,iVar5);
      uVar6 = Anim::GetIndex((Anim *)mIndex,iVar5,iVar5,method_06);
      pAVar9 = pAStack_8c;
      UVar12.y = extraout_s1_01;
      UVar12.x = extraout_s0_00;
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 != 0) {
        pAStack_8c = (Anim *)pcStack_90;
        pcStack_90 = pcStack_94;
        iVar4 = *(int *)(iVar5 + 8);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= uVar6) {
            func_0x00e89b48();
            UVar12 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar5 = 0;
          if (*(int *)(iVar4 + uVar6 * 4 + 0x10) != 0) {
            return UVar12;
          }
        }
        iVar5 = func_0x00e899f0(iVar5);
        UVar13.y = extraout_s1_21;
        UVar13.x = extraout_s0_08;
        pcStack_94 = (char *)0x103c67;
        pAStack_9c = pAVar9;
        iVar5 = *(int *)(iVar5 + 8);
        uStack_a4 = uVar6;
        pAStack_a0 = (Anim *)iVar4;
        piStack_98 = &iStack_88;
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= extraout_r1) {
            func_0x00e89b48();
            UVar13 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + 0x10 + extraout_r1 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              UVar13 = (UnityEngine_Vector2)func_0x00e89944();
            }
            return UVar13;
          }
        }
        iVar4 = func_0x00e899f0();
        UVar14.y = extraout_s1_22;
        UVar14.x = extraout_s0_09;
        iStack_a8 = 0x103cad;
        iVar4 = *(int *)(iVar4 + 8);
        ppiStack_ac = &piStack_98;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r1_00) {
            func_0x00e89b48();
            UVar14 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar4 = iVar4 + 0x10;
          iVar5 = *(int *)(iVar4 + extraout_r1_00 * 4);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= extraout_r2_01) {
              func_0x00e89b48();
              UVar14 = (UnityEngine_Vector2)func_0x00e89944();
            }
            return UVar14;
          }
        }
        puVar7 = (undefined4 *)func_0x00e899f0();
        UVar15.y = extraout_s1_23;
        UVar15.x = extraout_s0_10;
        uStack_c0 = CONCAT44(0x103cef,&ppiStack_ac);
        uStack_c8 = CONCAT44(iVar4,extraout_r1_00);
        iVar4 = *(int *)(extraout_r1_01 + 0xc);
        pUStack_d0 = __this;
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) <= extraout_r2_02) {
            func_0x00e89b48();
            UVar15 = (UnityEngine_Vector2)func_0x00e89944();
          }
          iVar4 = iVar4 + 0x10;
          iVar5 = *(int *)(iVar4 + extraout_r2_02 * 4);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0xc) <= extraout_r3) {
              func_0x00e89b48();
              UVar15 = (UnityEngine_Vector2)func_0x00e89944();
              iVar5 = *(int *)(iVar4 + extraout_r2_02 * 4);
            }
            iVar5 = iVar5 + extraout_r3 * 8;
            uVar3 = *(undefined4 *)(iVar5 + 0x14);
            *puVar7 = *(undefined4 *)(iVar5 + 0x10);
            puVar7[1] = uVar3;
            return UVar15;
          }
        }
        puVar7 = (undefined4 *)func_0x00e899f0();
        UVar16.y = extraout_s1_24;
        UVar16.x = extraout_s0_11;
        uStack_d4 = 0x103d41;
        iVar5 = *(int *)(extraout_r1_02 + 0x10);
        iStack_e0 = iVar4;
        puStack_d8 = &uStack_c0;
        if (iVar5 == 0) {
          UVar2 = (UnityEngine_Vector2)func_0x00e899f0();
          return UVar2;
        }
        if (*(uint *)(iVar5 + 0xc) <= extraout_r2_03) {
          func_0x00e89b48();
          UVar16 = (UnityEngine_Vector2)func_0x00e89944();
        }
        iVar5 = iVar5 + extraout_r2_03 * 8;
        uVar3 = *(undefined4 *)(iVar5 + 0x14);
        *puVar7 = *(undefined4 *)(iVar5 + 0x10);
        puVar7[1] = uVar3;
        return UVar16;
      }
    }
  }
  puVar7 = (undefined4 *)func_0x00e899f0();
  piStack_98 = (int *)0x10280f;
  pUStack_d0 = (UnitUI *)pcStack_94;
  pAStack_e8 = pAStack_8c;
  iStack_e4 = iStack_88;
  iStack_e0 = uStack_84;
  iStack_cc = (int)pcStack_90;
  uStack_dc = uStack_80;
  uStack_c8 = unaff_d8;
  uStack_c0 = unaff_d10;
  ppiStack_ac = unaff_r10;
  iStack_a8 = iVar4;
  pAStack_a0 = (Anim *)mIndex;
  pAStack_9c = (Anim *)&iStack_88;
  if (cRam0141cecc == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cc74;
    uVar3 = extraout_s0_01;
    uVar17 = extraout_s1_02;
    uVar18 = extraout_s2;
    fVar11 = extraout_s3_02;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar4;
    cRam0141cecc = '\x01';
    uVar3 = extraout_s0_02;
    uVar17 = extraout_s1_03;
    uVar18 = extraout_s2_00;
    fVar11 = extraout_s3_03;
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if ((*(byte *)(iVar4 + 0xac) & 1) == 0) {
    uStack_f8 = 0;
  }
  else {
    _memset(&uStack_f8,0,*(int *)(iVar4 + 0x78) + -8);
    uVar3 = extraout_s0_03;
    uVar17 = extraout_s1_04;
    uVar18 = extraout_s2_01;
    fVar11 = extraout_s3_04;
  }
  __this_00.m_YMin = (float)uVar17;
  __this_00.m_XMin = (float)uVar3;
  __this_00.m_Width = (float)uVar18;
  __this_00.m_Height = fVar11;
  fVar11 = UnityEngine.Rect::get_x(__this_00,&puStack_d8);
  __this_01.m_YMin = (float)extraout_s1_05;
  __this_01.m_XMin = fVar11;
  __this_01.m_Width = (float)extraout_s2_02;
  __this_01.m_Height = extraout_s3_05;
  fVar11 = UnityEngine.Rect::get_x(__this_01,&pAStack_e8);
  fVar11 = UnityEngine.Mathf::Min((void *)0x0,fVar11,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_06;
  __this_02.m_XMin = fVar11;
  __this_02.m_Width = (float)extraout_s2_03;
  __this_02.m_Height = extraout_s3_06;
  UnityEngine.Rect::set_x(__this_02,value,&uStack_f8);
  __this_03.m_YMin = (float)extraout_s1_07;
  __this_03.m_XMin = (float)extraout_s0_04;
  __this_03.m_Width = (float)extraout_s2_04;
  __this_03.m_Height = extraout_s3_07;
  fVar11 = UnityEngine.Rect::get_y(__this_03,&puStack_d8);
  __this_04.m_YMin = (float)extraout_s1_08;
  __this_04.m_XMin = fVar11;
  __this_04.m_Width = (float)extraout_s2_05;
  __this_04.m_Height = extraout_s3_08;
  fVar11 = UnityEngine.Rect::get_y(__this_04,&pAStack_e8);
  fVar11 = UnityEngine.Mathf::Min((void *)0x0,fVar11,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_09;
  __this_05.m_XMin = fVar11;
  __this_05.m_Width = (float)extraout_s2_06;
  __this_05.m_Height = extraout_s3_09;
  UnityEngine.Rect::set_y(__this_05,value_00,&uStack_f8);
  __this_06.m_YMin = (float)extraout_s1_10;
  __this_06.m_XMin = (float)extraout_s0_05;
  __this_06.m_Width = (float)extraout_s2_07;
  __this_06.m_Height = extraout_s3_10;
  fVar11 = UnityEngine.Rect::get_x(__this_06,&puStack_d8);
  __this_07.m_YMin = (float)extraout_s1_11;
  __this_07.m_XMin = fVar11;
  __this_07.m_Width = (float)extraout_s2_08;
  __this_07.m_Height = extraout_s3_11;
  fVar11 = UnityEngine.Rect::get_width(__this_07,&puStack_d8);
  __this_08.m_YMin = (float)extraout_s1_12;
  __this_08.m_XMin = fVar11;
  __this_08.m_Width = (float)extraout_s2_09;
  __this_08.m_Height = extraout_s3_12;
  fVar11 = UnityEngine.Rect::get_x(__this_08,&pAStack_e8);
  __this_09.m_YMin = (float)extraout_s1_13;
  __this_09.m_XMin = fVar11;
  __this_09.m_Width = (float)extraout_s2_10;
  __this_09.m_Height = extraout_s3_13;
  UnityEngine.Rect::get_width(__this_09,&pAStack_e8);
  uVar19 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar11 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),
                      (void *)(float)uVar19);
  __this_10.m_YMin = (float)extraout_s1_14;
  __this_10.m_XMin = fVar11;
  __this_10.m_Width = (float)extraout_s2_11;
  __this_10.m_Height = extraout_s3_14;
  UnityEngine.Rect::get_x(__this_10,&uStack_f8);
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_12;
  __this_11.m_XMin = (float)(int)uVar19;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  __this_11.m_Height = extraout_s3_15;
  UnityEngine.Rect::set_width(__this_11,value_01,&uStack_f8);
  __this_12.m_YMin = (float)extraout_s1_15;
  __this_12.m_XMin = (float)extraout_s0_06;
  __this_12.m_Width = (float)extraout_s2_13;
  __this_12.m_Height = extraout_s3_16;
  fVar11 = UnityEngine.Rect::get_y(__this_12,&puStack_d8);
  __this_13.m_YMin = (float)extraout_s1_16;
  __this_13.m_XMin = fVar11;
  __this_13.m_Width = (float)extraout_s2_14;
  __this_13.m_Height = extraout_s3_17;
  fVar11 = UnityEngine.Rect::get_height(__this_13,&puStack_d8);
  __this_14.m_YMin = (float)extraout_s1_17;
  __this_14.m_XMin = fVar11;
  __this_14.m_Width = (float)extraout_s2_15;
  __this_14.m_Height = extraout_s3_18;
  fVar11 = UnityEngine.Rect::get_y(__this_14,&pAStack_e8);
  __this_15.m_YMin = (float)extraout_s1_18;
  __this_15.m_XMin = fVar11;
  __this_15.m_Width = (float)extraout_s2_16;
  __this_15.m_Height = extraout_s3_19;
  UnityEngine.Rect::get_height(__this_15,&pAStack_e8);
  uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar11 = UnityEngine.Mathf::Max
                     ((void *)0x0,(float)uVar19,(float)((ulonglong)uVar19 >> 0x20),
                      (void *)(float)uVar19);
  __this_16.m_YMin = (float)extraout_s1_19;
  __this_16.m_XMin = fVar11;
  __this_16.m_Width = (float)extraout_s2_17;
  __this_16.m_Height = extraout_s3_20;
  UnityEngine.Rect::get_y(__this_16,&uStack_f8);
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                          CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_18;
  __this_17.m_XMin = (float)(int)uVar19;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
  __this_17.m_Height = extraout_s3_21;
  UnityEngine.Rect::set_height(__this_17,value_02,&uStack_f8);
  *puVar7 = uStack_f8;
  puVar7[1] = uStack_f4;
  puVar7[2] = uStack_f0;
  puVar7[3] = uStack_ec;
  UVar1.y = extraout_s1_20;
  UVar1.x = extraout_s0_07;
  return UVar1;
}



// int32_t UnitUI__GetModuleCount (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0xfe7d4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UnitUI::GetModuleCount(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *method_00;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  int extraout_r0_11;
  int iVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  void *method_02;
  uint extraout_r3;
  void *pvVar5;
  Anim *__this_18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar6;
  float fVar7;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar8;
  undefined4 extraout_s1_02;
  float b;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float b_00;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar9;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined8 uVar10;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  int iStack_60;
  int *piStack_58;
  undefined4 uStack_54;
  
  if (__this->vAnim != (Anim *)0x0) {
    iVar1 = Anim::GetLength(__this->vAnim,aIndex,(void *)fIndex);
    __this_18 = __this->vAnim;
    if (__this_18 != (Anim *)0x0) {
      iVar1 = ___modsi3(fIndex,iVar1);
      uVar2 = Anim::GetIndex(__this_18,iVar1,iVar1,method_02);
      if (__this->vFrame != (Frame *)0x0) {
        pvVar5 = __this->vFrame->sData;
        if (pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = *(int *)((int)pvVar5 + uVar2 * 4 + 0x10);
          if (iVar1 != 0) {
            return *(int *)(iVar1 + 0xc);
          }
        }
        uVar10 = func_0x00e899f0();
        uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar1 = *(int *)((int)uVar10 + 8);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r2) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
            }
            return *(ushort *)(iVar4 + extraout_r2 * 2 + 0x10) & 0xfff;
          }
        }
        uVar10 = func_0x00e899f0();
        uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar1 = *(int *)((int)uVar10 + 8);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r2_00) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar4 = *(int *)(iVar1 + 0x10 + uVar2 * 4);
            }
            return (uint)(*(ushort *)(iVar4 + extraout_r2_00 * 2 + 0x10) >> 0xc);
          }
        }
        uVar10 = func_0x00e899f0();
        iVar1 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0xc);
        if (iVar1 != 0) {
          if (*(uint *)(iVar1 + 0xc) <= extraout_r2_01) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar1 = iVar1 + 0x10;
          iVar4 = *(int *)(iVar1 + extraout_r2_01 * 4);
          if (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0xc) <= extraout_r3) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar4 = *(int *)(iVar1 + extraout_r2_01 * 4);
            }
            iVar4 = iVar4 + extraout_r3 * 8;
            iVar1 = *(int *)(iVar4 + 0x10);
            iVar4 = *(int *)(iVar4 + 0x14);
            *(int *)uVar10 = iVar1;
            ((int *)uVar10)[1] = iVar4;
            return iVar1;
          }
        }
        uVar10 = func_0x00e899f0();
        uStack_54 = 0x103d41;
        iVar4 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + 0x10);
        iStack_60 = iVar1;
        piStack_58 = (int *)(auStack_68 + 0x28);
        if (iVar4 == 0) {
          iVar1 = func_0x00e899f0();
          return iVar1;
        }
        if (*(uint *)(iVar4 + 0xc) <= extraout_r2_02) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = iVar4 + extraout_r2_02 * 8;
        iVar1 = *(int *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
        *(int *)uVar10 = iVar1;
        ((int *)uVar10)[1] = iVar4;
        return iVar1;
      }
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0();
  if (cRam0141cecc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cc74;
    uVar6 = extraout_s0;
    uVar8 = extraout_s1;
    uVar9 = extraout_s2;
    fVar7 = extraout_s3;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x9a);
    *(int *)PTR_DAT_0127cc74 = iVar1;
    cRam0141cecc = '\x01';
    uVar6 = extraout_s0_00;
    uVar8 = extraout_s1_00;
    uVar9 = extraout_s2_00;
    fVar7 = extraout_s3_00;
  }
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_78 = 0;
  if ((*(byte *)(iVar1 + 0xac) & 1) == 0) {
    uStack_78 = 0;
  }
  else {
    _memset(&uStack_78,0,*(int *)(iVar1 + 0x78) + -8);
    uVar6 = extraout_s0_01;
    uVar8 = extraout_s1_01;
    uVar9 = extraout_s2_01;
    fVar7 = extraout_s3_01;
  }
  __this_00.m_YMin = (float)uVar8;
  __this_00.m_XMin = (float)uVar6;
  __this_00.m_Width = (float)uVar9;
  __this_00.m_Height = fVar7;
  fVar7 = UnityEngine.Rect::get_x(__this_00,&piStack_58);
  __this_01.m_YMin = (float)extraout_s1_02;
  __this_01.m_XMin = fVar7;
  __this_01.m_Width = (float)extraout_s2_02;
  __this_01.m_Height = extraout_s3_02;
  fVar7 = UnityEngine.Rect::get_x(__this_01,auStack_68);
  fVar7 = UnityEngine.Mathf::Min((void *)0x0,fVar7,b,method_00);
  __this_02.m_YMin = (float)extraout_s1_03;
  __this_02.m_XMin = fVar7;
  __this_02.m_Width = (float)extraout_s2_03;
  __this_02.m_Height = extraout_s3_03;
  UnityEngine.Rect::set_x(__this_02,value,&uStack_78);
  __this_03.m_YMin = (float)extraout_s1_04;
  __this_03.m_XMin = (float)extraout_s0_02;
  __this_03.m_Width = (float)extraout_s2_04;
  __this_03.m_Height = extraout_s3_04;
  fVar7 = UnityEngine.Rect::get_y(__this_03,&piStack_58);
  __this_04.m_YMin = (float)extraout_s1_05;
  __this_04.m_XMin = fVar7;
  __this_04.m_Width = (float)extraout_s2_05;
  __this_04.m_Height = extraout_s3_05;
  fVar7 = UnityEngine.Rect::get_y(__this_04,auStack_68);
  fVar7 = UnityEngine.Mathf::Min((void *)0x0,fVar7,b_00,method_01);
  __this_05.m_YMin = (float)extraout_s1_06;
  __this_05.m_XMin = fVar7;
  __this_05.m_Width = (float)extraout_s2_06;
  __this_05.m_Height = extraout_s3_06;
  UnityEngine.Rect::set_y(__this_05,value_00,&uStack_78);
  __this_06.m_YMin = (float)extraout_s1_07;
  __this_06.m_XMin = (float)extraout_s0_03;
  __this_06.m_Width = (float)extraout_s2_07;
  __this_06.m_Height = extraout_s3_07;
  fVar7 = UnityEngine.Rect::get_x(__this_06,&piStack_58);
  __this_07.m_YMin = (float)extraout_s1_08;
  __this_07.m_XMin = fVar7;
  __this_07.m_Width = (float)extraout_s2_08;
  __this_07.m_Height = extraout_s3_08;
  fVar7 = UnityEngine.Rect::get_width(__this_07,&piStack_58);
  __this_08.m_YMin = (float)extraout_s1_09;
  __this_08.m_XMin = fVar7;
  __this_08.m_Width = (float)extraout_s2_09;
  __this_08.m_Height = extraout_s3_09;
  fVar7 = UnityEngine.Rect::get_x(__this_08,auStack_68);
  __this_09.m_YMin = (float)extraout_s1_10;
  __this_09.m_XMin = fVar7;
  __this_09.m_Width = (float)extraout_s2_10;
  __this_09.m_Height = extraout_s3_10;
  UnityEngine.Rect::get_width(__this_09,auStack_68);
  uVar10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),CONCAT44(extraout_r0_02,extraout_r0_02),2);
  fVar7 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20),
                     (void *)(float)uVar10);
  __this_10.m_YMin = (float)extraout_s1_11;
  __this_10.m_XMin = fVar7;
  __this_10.m_Width = (float)extraout_s2_11;
  __this_10.m_Height = extraout_s3_11;
  UnityEngine.Rect::get_x(__this_10,&uStack_78);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                          CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  __this_11.m_Width = (float)extraout_s2_12;
  __this_11.m_XMin = (float)(int)uVar10;
  __this_11.m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  __this_11.m_Height = extraout_s3_12;
  UnityEngine.Rect::set_width(__this_11,value_01,&uStack_78);
  __this_12.m_YMin = (float)extraout_s1_12;
  __this_12.m_XMin = (float)extraout_s0_04;
  __this_12.m_Width = (float)extraout_s2_13;
  __this_12.m_Height = extraout_s3_13;
  fVar7 = UnityEngine.Rect::get_y(__this_12,&piStack_58);
  __this_13.m_YMin = (float)extraout_s1_13;
  __this_13.m_XMin = fVar7;
  __this_13.m_Width = (float)extraout_s2_14;
  __this_13.m_Height = extraout_s3_14;
  fVar7 = UnityEngine.Rect::get_height(__this_13,&piStack_58);
  __this_14.m_YMin = (float)extraout_s1_14;
  __this_14.m_XMin = fVar7;
  __this_14.m_Width = (float)extraout_s2_15;
  __this_14.m_Height = extraout_s3_15;
  fVar7 = UnityEngine.Rect::get_y(__this_14,auStack_68);
  __this_15.m_YMin = (float)extraout_s1_15;
  __this_15.m_XMin = fVar7;
  __this_15.m_Width = (float)extraout_s2_16;
  __this_15.m_Height = extraout_s3_16;
  UnityEngine.Rect::get_height(__this_15,auStack_68);
  uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                          CONCAT44(extraout_r0_06,extraout_r0_06),2);
  FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),CONCAT44(extraout_r0_08,extraout_r0_08),2);
  fVar7 = UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20),
                     (void *)(float)uVar10);
  __this_16.m_YMin = (float)extraout_s1_16;
  __this_16.m_XMin = fVar7;
  __this_16.m_Width = (float)extraout_s2_17;
  __this_16.m_Height = extraout_s3_17;
  UnityEngine.Rect::get_y(__this_16,&uStack_78);
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),
                          CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
  __this_17.m_Width = (float)extraout_s2_18;
  __this_17.m_XMin = (float)(int)uVar10;
  __this_17.m_YMin = (float)(int)((ulonglong)uVar10 >> 0x20);
  __this_17.m_Height = extraout_s3_18;
  UnityEngine.Rect::set_height(__this_17,value_02,&uStack_78);
  *puVar3 = uStack_78;
  puVar3[1] = uStack_74;
  puVar3[2] = uStack_70;
  puVar3[3] = uStack_6c;
  return extraout_r0_11;
}



// UnityEngine_Rect_o UnitUI__GetModulePositionRect (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0xfec4c

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UnitUI::GetModulePositionRect(UnitUI *__this,int aIndex,int fIndex,int mIndex,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect UVar2;
  UnityEngine_Rect __this_00;
  UnityEngine_Vector2 UVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  undefined *puVar7;
  int aIndex_00;
  int *piVar8;
  void *extraout_r2;
  int fIndex_00;
  void *method_00;
  void *method_01;
  void *method_02;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s0;
  float fVar11;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left;
  float extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float top;
  float extraout_s5_02;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float width;
  float extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float height;
  float extraout_s7_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [8];
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  
  puVar7 = (undefined *)aIndex;
  if (cRam0141cf24 == '\0') {
    uVar4 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    puVar7 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141cf24 = '\x01';
    fIndex = (int)extraout_r2;
  }
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar5 = Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar7,(void *)fIndex);
    pvVar6 = (void *)___modsi3(mIndex,iVar5);
    if (*(int *)(aIndex + 8) != 0) {
      Anim::GetPosition((Anim *)&pvStack_58,*(int *)(aIndex + 8),fIndex_00,pvVar6);
      if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
        iVar5 = Anim::GetIndex(*(Anim **)(aIndex + 8),aIndex_00,(int)pvVar6,method_00);
        if (*(int *)(aIndex + 0xc) != 0) {
          Frame::GetPosition((Frame *)&pvStack_60,*(int *)(aIndex + 0xc),iVar5,method);
          if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
            pvVar6 = (void *)Frame::GetIndex(*(Frame **)(aIndex + 0xc),iVar5,(int)method,method_01);
            if (*(Frame **)(aIndex + 0xc) != (Frame *)0x0) {
              iVar5 = Frame::GetType(*(Frame **)(aIndex + 0xc),iVar5,(int)method,method_02);
              UVar3 = UnityEngine.Vector2::get_zero(auStack_68,(void *)0x0);
              fVar10 = UVar3.x;
              fVar11 = UVar3.y;
              if (iVar5 == 1) {
                iVar5 = *(int *)(aIndex + 0x10);
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) < 2) {
                    func_0x00e89b48(fVar10);
                    func_0x00e89944();
                  }
                  piVar8 = *(int **)(iVar5 + 0x14);
                  if (piVar8 != (int *)0x0) {
                    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e0 + 0xa8);
                    if (uVar9 <= *(byte *)(*piVar8 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar8 + 0x58) + uVar9 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7e0) {
                        if (piVar8 != (int *)0x0) {
                          UVar3 = MRect::GetSize((MRect *)auStack_78,(int)piVar8,pvVar6);
                          fVar10 = UVar3.x;
                          fVar11 = UVar3.y;
                          uVar4 = extraout_s3_00;
                          left = extraout_s4_00;
                          top = extraout_s5_00;
                          width = extraout_s6_00;
                          height = extraout_s7_00;
                          goto LAB_00102dfe;
                        }
                      }
                    }
                  }
                }
              }
              else {
                uVar4 = extraout_s3;
                left = extraout_s4;
                top = extraout_s5;
                width = extraout_s6;
                height = extraout_s7;
                if (iVar5 != 0) {
LAB_00102dfe:
                  puVar7 = PTR_DAT_0127ccd8;
                  iVar5 = *(int *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c(fVar10);
                    iVar5 = *(int *)puVar7;
                    fVar11 = extraout_s1;
                    uVar4 = extraout_s3_02;
                    left = extraout_s4_02;
                    top = extraout_s5_02;
                    width = extraout_s6_02;
                    height = extraout_s7_02;
                  }
                  uVar13 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_58),
                                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_60),2
                                         );
                  uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_54),
                                          CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvStack_5c),2
                                         );
                  uVar14 = FloatVectorMult(CONCAT44(fVar11,*(undefined4 *)
                                                            (*(int *)(iVar5 + 0x50) + 8)),
                                           0x3f0000003f000000,2,0x20);
                  uVar12 = FloatVectorMult(CONCAT44(uVar4,*(undefined4 *)
                                                           (*(int *)(iVar5 + 0x50) + 0xc)),
                                           0x3f0000003f000000,2,0x20);
                  uVar13 = FloatVectorAdd(uVar13,uVar14,2);
                  uVar12 = FloatVectorSub(uVar12,uVar15,2,0x20);
                  __this->klass = (void *)0x0;
                  __this->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  __this->vAnim = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  __this->vFrame = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  __this_00.m_Width = (float)(int)uVar12;
                  __this_00.m_XMin = (float)(int)uVar13;
                  __this_00.m_YMin = (float)(int)((ulonglong)uVar13 >> 0x20);
                  __this_00.m_Height = (float)((ulonglong)uVar12 >> 0x20);
                  UnityEngine.Rect::_ctor(__this_00,left,top,width,height,__this);
                  UVar1.m_YMin = (float)extraout_s1_00;
                  UVar1.m_XMin = (float)extraout_s0;
                  UVar1.m_Width = (float)extraout_s2;
                  UVar1.m_Height = extraout_s3_03;
                  return UVar1;
                }
                iVar5 = *(int *)(aIndex + 0x10);
                if (iVar5 != 0) {
                  if (*(int *)(iVar5 + 0xc) == 0) {
                    func_0x00e89b48(fVar10);
                    func_0x00e89944();
                  }
                  piVar8 = *(int **)(iVar5 + 0x10);
                  if (piVar8 != (int *)0x0) {
                    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7d8 + 0xa8);
                    if (uVar9 <= *(byte *)(*piVar8 + 0xa8)) {
                      if (*(int *)(*(int *)(*piVar8 + 0x58) + uVar9 * 4 + -4) ==
                          *(int *)PTR_DAT_0127d7d8) {
                        if (piVar8 != (int *)0x0) {
                          UVar3 = MImage::GetSize((MImage *)(auStack_78 + 8),(int)piVar8,pvVar6);
                          fVar10 = UVar3.x;
                          fVar11 = UVar3.y;
                          uVar4 = extraout_s3_01;
                          left = extraout_s4_01;
                          top = extraout_s5_01;
                          width = extraout_s6_01;
                          height = extraout_s7_01;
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
  uVar13 = func_0x00e899f0();
  UVar3 = UISpriteSet::GetCenter((UISpriteSet *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
  UVar2.m_Width = (float)extraout_s2_00;
  UVar2.m_XMin = UVar3.x;
  UVar2.m_YMin = UVar3.y;
  UVar2.m_Height = extraout_s3_04;
  return UVar2;
}



// void UnitUI__LoadModule (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadModule(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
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
  void *method_00;
  void *extraout_r2_07;
  void *extraout_r2_08;
  int extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  undefined4 extraout_r3_02;
  void *pvVar19;
  Anim *__this_00;
  int **unaff_r10;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar20;
  undefined8 uVar21;
  float fVar23;
  UnityEngine_Vector2 UVar22;
  float extraout_s1;
  undefined4 uVar24;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar25;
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
  Anim AStack_b8;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined8 in_stack_ffffff68;
  int **ppiStack_40;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf00 == '\0') {
    uVar6 = func_0x00e8e7f8(0x178);
    *(undefined4 *)PTR_DAT_0127d7b0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17a);
    *(undefined4 *)PTR_DAT_0127d7d8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x179);
    *(undefined4 *)PTR_DAT_0127d7b4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17b);
    *(undefined4 *)PTR_DAT_0127d7e0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17c);
    *(undefined4 *)PTR_DAT_0127d7e4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17d);
    *(undefined4 *)PTR_DAT_0127d7dc = uVar6;
    cRam0141cf00 = '\x01';
  }
  if (__this->vModule != (void *)0x0) {
    return;
  }
  uVar6 = *(undefined4 *)PTR_DAT_0127d7b0;
  func_0x00e87108(uVar6);
  piVar7 = (int *)func_0x00e860a0(uVar6,4);
  __this->vModule = piVar7;
  puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d8);
  System.Object::_ctor(puVar8,(void *)0x0);
  if (piVar7 == (int *)0x0) goto LAB_001055fa;
  if (piVar7[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar8 == (undefined4 *)0x0) ||
     (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8), iVar9 != 0)) {
    piVar7[4] = (int)puVar8;
    pvVar19 = __this->vModule;
    if (pvVar19 != (void *)0x0) {
      if (*(int *)((int)pvVar19 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar14 = PTR_DAT_0127d7b4;
      if (*(int *)((int)pvVar19 + 0x10) != 0) {
        func_0x00e97d9c(&iStack_24,0,*(undefined4 *)PTR_DAT_0127d7b4);
        (*(code *)*puStack_20)(iStack_24,br);
        piVar7 = __this->vModule;
        puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e0);
        System.Object::_ctor(puVar8,(void *)0x0);
        unaff_r10 = (int **)puVar14;
        if (piVar7 != (int *)0x0) {
          if ((uint)piVar7[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar8 != (undefined4 *)0x0) &&
             (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8), iVar9 == 0))
          goto LAB_001055f2;
          piVar7[5] = (int)puVar8;
          pvVar19 = __this->vModule;
          if (pvVar19 != (void *)0x0) {
            if (*(uint *)((int)pvVar19 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(int *)((int)pvVar19 + 0x14) != 0) {
              func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
              (*(code *)*puStack_20)(iStack_24,br);
              piVar7 = __this->vModule;
              puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e4);
              System.Object::_ctor(puVar8,(void *)0x0);
              if (piVar7 != (int *)0x0) {
                if ((uint)piVar7[3] < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar8 != (undefined4 *)0x0) &&
                   (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8), iVar9 == 0))
                goto LAB_001055f2;
                piVar7[6] = (int)puVar8;
                pvVar19 = __this->vModule;
                if (pvVar19 != (void *)0x0) {
                  if (*(uint *)((int)pvVar19 + 0xc) < 3) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)((int)pvVar19 + 0x18) != 0) {
                    func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
                    (*(code *)*puStack_20)(iStack_24,br);
                    piVar7 = __this->vModule;
                    puVar8 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7dc);
                    System.Object::_ctor(puVar8,(void *)0x0);
                    if (piVar7 != (int *)0x0) {
                      if ((uint)piVar7[3] < 4) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar8 != (undefined4 *)0x0) &&
                         (iVar9 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8),
                         iVar9 == 0)) goto LAB_001055f2;
                      piVar7[7] = (int)puVar8;
                      pvVar19 = __this->vModule;
                      if (pvVar19 != (void *)0x0) {
                        if (*(uint *)((int)pvVar19 + 0xc) < 4) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (*(int *)((int)pvVar19 + 0x1c) != 0) {
                          func_0x00e97d9c(&iStack_24,0,*(undefined4 *)puVar14);
                          (*(code *)*puStack_20)(iStack_24,br);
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
  uVar25 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar25 >> 0x20);
  uStack_28 = 0x1055ff;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141cf04 == '\0') {
    uVar6 = func_0x00e8e7f8(0x17e);
    *(undefined4 *)PTR_DAT_0127d780 = uVar6;
    cRam0141cf04 = '\x01';
  }
  if (*(int *)((int)uVar25 + 0xc) != 0) {
    return;
  }
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(void **)((int)uVar25 + 0xc) = pvVar19;
  cVar1 = cRam0141ced4;
  if (pvVar19 != (void *)0x0) {
    ppiStack_a4 = &piStack_2c;
    AStack_b8.pos = PTR____gxx_personality_sj0_0127c070;
    puStack_a8 = &UNK_01259b34;
    piStack_10c = pvVar19;
    ppiStack_40 = unaff_r10;
    __Unwind_SjLj_Register(auStack_c4);
    if (cVar1 == '\0') {
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x4d);
      *(undefined4 *)PTR_DAT_0127c894 = uVar6;
      uStack_c0 = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar6;
      cRam0141ced4 = '\x01';
    }
    piStack_104 = (int *)0x0;
    iStack_108 = 0;
    if (iVar9 == 0) {
      uStack_c0 = 1;
      func_0x00e899f0();
    }
    uStack_c0 = 2;
    func_0x00e97d5c(&iStack_fc,0x12,iVar9);
    uStack_c0 = 3;
    iStack_110 = (*(code *)*puStack_f8)(iStack_fc);
    uVar6 = *(undefined4 *)PTR_DAT_0127d7c0;
    uStack_c0 = 4;
    func_0x00e87108();
    uStack_c0 = 5;
    uVar6 = func_0x00e860a0(uVar6,iStack_110);
    puVar14 = PTR_DAT_0127d8e4;
    *(undefined4 *)((int)piStack_10c + 8) = uVar6;
    uVar6 = *(undefined4 *)puVar14;
    uStack_c0 = 6;
    func_0x00e87108();
    uStack_c0 = 7;
    uVar6 = func_0x00e860a0(uVar6,iStack_110);
    puVar13 = PTR_DAT_0127cd18;
    *(undefined4 *)((int)piStack_10c + 0xc) = uVar6;
    uVar6 = *(undefined4 *)puVar13;
    uStack_c0 = 8;
    func_0x00e87108();
    uStack_c0 = 9;
    uVar6 = func_0x00e860a0(uVar6,iStack_110);
    *(undefined4 *)((int)piStack_10c + 0x10) = uVar6;
    puVar10 = PTR_DAT_0127d7c4;
    puVar14 = PTR_DAT_0127c894;
    uVar6 = extraout_s0_00;
    if (0 < iStack_110) {
      uVar17 = 0;
      do {
        uStack_c0 = 0xb;
        func_0x00e97d5c(&uStack_f4,0x12,iVar9);
        uStack_c0 = 0xc;
        iVar3 = (*(code *)*puStack_f0)(uStack_f4);
        piVar7 = *(int **)((int)piStack_10c + 8);
        if (piVar7 == (int *)0x0) {
          uStack_c0 = 0xd;
          piVar7 = (int *)func_0x00e899f0();
        }
        if ((uint)piVar7[3] <= uVar17) {
          uStack_c0 = 0xe;
          func_0x00e89b48();
          uStack_c0 = 0xf;
          func_0x00e89944();
        }
        uVar6 = *(undefined4 *)puVar10;
        uStack_c0 = 0x10;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x11;
        puVar8 = (undefined4 *)func_0x00e860a0(uVar6,iVar3);
        if (puVar8 != (undefined4 *)0x0) {
          uStack_c0 = 0x12;
          iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8);
          if (iVar4 == 0) {
            uStack_c0 = 0x13;
            func_0x00e89c8c();
            uStack_c0 = 0x14;
            func_0x000eea40();
          }
        }
        uVar6 = *(undefined4 *)puVar10;
        uStack_c0 = 0x15;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x16;
        iVar4 = func_0x00e860a0(uVar6,iVar3);
        piVar7[uVar17 + 4] = iVar4;
        piVar7 = *(int **)((int)piStack_10c + 0xc);
        uVar12 = uVar17;
        if (piVar7 == (int *)0x0) {
          uStack_c0 = 0x17;
          piVar7 = (int *)func_0x00e899f0();
          uVar12 = extraout_r2_02;
        }
        if ((uint)piVar7[3] <= uVar12) {
          uStack_c0 = 0x18;
          func_0x00e89b48();
          uStack_c0 = 0x19;
          func_0x00e89944();
        }
        uVar6 = *(undefined4 *)puVar13;
        uStack_c0 = 0x1a;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x1b;
        puVar8 = (undefined4 *)func_0x00e860a0(uVar6,iVar3);
        if (puVar8 != (undefined4 *)0x0) {
          uStack_c0 = 0x1c;
          iVar4 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar8);
          if (iVar4 == 0) {
            uStack_c0 = 0x1d;
            func_0x00e89c8c();
            uStack_c0 = 0x1e;
            func_0x000eea40();
          }
        }
        uVar6 = *(undefined4 *)puVar13;
        uStack_c0 = 0x1f;
        func_0x00e87108(uVar6);
        uStack_c0 = 0x20;
        iVar4 = func_0x00e860a0(uVar6,iVar3);
        piVar7[uVar17 + 4] = iVar4;
        uVar12 = uVar17;
        if (0 < iVar3) {
          uVar11 = 0;
          iStack_134 = 0x10;
          do {
            iVar4 = *(int *)((int)piStack_10c + 8);
            if (iVar4 == 0) {
              uStack_c0 = 0x38;
              func_0x00e899f0();
              uVar12 = extraout_r2_06;
              break;
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar17) {
              uStack_c0 = 0x21;
              func_0x00e89b48();
              uStack_c0 = 0x22;
              func_0x00e89944();
            }
            uStack_c0 = 0x23;
            func_0x00e97d5c(&uStack_ec,0x12,iVar9);
            uStack_c0 = 0x24;
            uVar2 = (*(code *)*puStack_e8)(uStack_ec);
            iVar5 = *(int *)(iVar4 + 0x10 + uVar17 * 4);
            uVar18 = uVar17;
            if (iVar5 == 0) {
              uStack_c0 = 0x25;
              iVar5 = func_0x00e899f0();
              uVar18 = extraout_r2_03;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar11) {
              uStack_c0 = 0x26;
              func_0x00e89b48();
              uStack_c0 = 0x27;
              func_0x00e89944();
              iVar5 = *(int *)(iVar4 + 0x10 + uVar17 * 4);
              uVar18 = uVar17;
            }
            *(undefined2 *)(iVar5 + uVar11 * 2 + 0x10) = uVar2;
            uVar25 = CONCAT44(uVar11,*(int *)((int)piStack_10c + 0xc));
            if (*(int *)((int)piStack_10c + 0xc) == 0) {
              uStack_c0 = 0x28;
              uVar25 = func_0x00e899f0();
              uVar18 = extraout_r2_04;
            }
            uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
            if (*(uint *)((int)uVar25 + 0xc) <= uVar18) {
              uStack_c0 = 0x29;
              func_0x00e89b48();
              uStack_c0 = 0x2a;
              func_0x00e89944();
            }
            iVar5 = (int)uVar25 + 0x10;
            iVar4 = *(int *)(iVar5 + uVar17 * 4);
            uVar25 = CONCAT44(iVar5,iVar4);
            if (iVar4 == 0) {
              uStack_c0 = 0x2b;
              uVar25 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar25 + 0xc) <= uVar11) {
              uStack_c0 = 0x2c;
              func_0x00e89b48();
              uStack_c0 = 0x2d;
              func_0x00e89944();
            }
            uStack_c0 = 0x2e;
            func_0x00e97d5c(&uStack_e4,0x12,iVar9);
            uStack_c0 = 0x2f;
            uVar6 = (*(code *)*puStack_e0)(uStack_e4);
            uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            *(int *)(iStack_134 + *(int *)((int)((ulonglong)uVar25 >> 0x20) + uVar17 * 4)) =
                 (int)uVar21;
            iVar4 = *(int *)((int)piStack_10c + 0xc);
            uVar18 = uVar17;
            if (iVar4 == 0) {
              uStack_c0 = 0x30;
              iVar4 = func_0x00e899f0();
              uVar18 = extraout_r2_05;
            }
            if (*(uint *)(iVar4 + 0xc) <= uVar18) {
              uStack_c0 = 0x31;
              func_0x00e89b48();
              uStack_c0 = 0x32;
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar4 + 0x10 + uVar17 * 4);
            uVar25 = CONCAT44(iVar4 + 0x10,iVar5);
            if (iVar5 == 0) {
              uStack_c0 = 0x33;
              uVar25 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar25 + 0xc) <= uVar11) {
              uStack_c0 = 0x34;
              func_0x00e89b48();
              uStack_c0 = 0x35;
              func_0x00e89944();
            }
            uStack_c0 = 0x36;
            func_0x00e97d5c(&uStack_dc,0x12,iVar9);
            uStack_c0 = 0x37;
            uVar6 = (*(code *)*puStack_d8)(uStack_dc);
            uVar21 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
            iVar4 = *(int *)((int)((ulonglong)uVar25 >> 0x20) + uVar17 * 4) + iStack_134;
            iStack_134 = iStack_134 + 8;
            *(int *)(iVar4 + 4) = (int)uVar21;
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar3);
        }
        iVar3 = *(int *)((int)piStack_10c + 0x10);
        if (iVar3 == 0) {
          uStack_c0 = 0x39;
          func_0x00e899f0();
          iVar3 = extraout_r1_01;
          uVar12 = extraout_r2_00;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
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
        iVar3 = iVar3 + uVar17 * 8;
        *(int *)(iVar3 + 0x10) = iStack_108;
        *(int **)(iVar3 + 0x14) = piStack_104;
        iVar3 = *(int *)((int)piStack_10c + 0x10);
        uVar12 = uVar17;
        if (iVar3 == 0) {
          uStack_c0 = 0x3c;
          iVar3 = func_0x00e899f0();
          uVar12 = extraout_r3_00;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
          uStack_c0 = 0x3d;
          func_0x00e89b48();
          uStack_c0 = 0x3e;
          func_0x00e89944();
        }
        uStack_c0 = 0x3f;
        func_0x00e97d5c(&uStack_d4,0x12,iVar9);
        uStack_c0 = 0x40;
        uVar6 = (*(code *)*puStack_d0)(uStack_d4);
        uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar11 = uVar17 * 8;
        uVar6 = (undefined4)uVar25;
        *(undefined4 *)(iVar3 + uVar11 + 0x10) = uVar6;
        iVar3 = *(int *)((int)piStack_10c + 0x10);
        uVar12 = uVar17;
        if (iVar3 == 0) {
          uStack_c0 = 0x41;
          iVar3 = func_0x00e899f0();
          uVar12 = extraout_r1_02;
          uVar11 = extraout_r2_01;
          uVar6 = extraout_s0_01;
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar12) {
          uStack_c0 = 0x42;
          func_0x00e89b48();
          uStack_c0 = 0x43;
          uVar6 = func_0x00e89944();
        }
        uStack_c0 = 0x44;
        func_0x00e97d5c(uVar6,&uStack_cc,0x12,iVar9);
        uStack_c0 = 0x45;
        uVar6 = (*(code *)*puStack_c8)(uStack_cc);
        uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar17 = uVar17 + 1;
        uVar6 = (undefined4)uVar25;
        *(undefined4 *)((uVar11 | 4) + iVar3 + 0x10) = uVar6;
      } while ((int)uVar17 < iStack_110);
    }
    __Unwind_SjLj_Unregister(uVar6,auStack_c4);
    return;
  }
  uVar25 = func_0x00e899f0();
  ppiStack_40 = &piStack_2c;
  if (cRam0141cf08 == '\0') {
    uVar6 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar6;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)((int)uVar25 + 8) != 0) {
    return;
  }
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(void **)((int)uVar25 + 8) = pvVar19;
  cVar1 = cRam0141ced0;
  if (pvVar19 == (void *)0x0) {
    uVar25 = func_0x00e899f0();
    iVar9 = (int)((ulonglong)uVar25 >> 0x20);
    if (*(Anim **)(iVar9 + 8) != (Anim *)0x0) {
      iVar3 = Anim::GetLength(*(Anim **)(iVar9 + 8),iVar9,method_00);
      __this_00 = *(Anim **)(iVar9 + 8);
      if (__this_00 != (Anim *)0x0) {
        iVar3 = ___modsi3(extraout_r3_01,iVar3);
        pvVar19 = (void *)Anim::GetIndex(__this_00,iVar3,iVar3,method_01);
        if (*(int *)(iVar9 + 0xc) != 0) {
          Frame::GetSize((Frame *)uVar25,*(int *)(iVar9 + 0xc),pvVar19);
          return;
        }
      }
    }
    uVar25 = func_0x00e899f0();
    puVar13 = (undefined *)((ulonglong)uVar25 >> 0x20);
    puVar8 = (undefined4 *)uVar25;
    puVar14 = puVar13;
    pvVar19 = extraout_r2_07;
    if (cRam0141cf28 == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      puVar14 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141cf28 = '\x01';
      pvVar19 = extraout_r2_08;
    }
    puVar10 = (undefined *)0x0;
    if (*(Anim **)(puVar13 + 8) != (Anim *)0x0) {
      puVar10 = (undefined *)Anim::GetLength(*(Anim **)(puVar13 + 8),(int)puVar14,pvVar19);
      iVar9 = *(int *)(puVar13 + 8);
      puVar14 = puVar10;
      if (iVar9 != 0) {
        iVar3 = ___modsi3(extraout_r3_02);
        UVar22 = Anim::GetPosition((Anim *)(auStack_c4 + 0x2c),iVar9,iVar3,(void *)iVar3);
        puVar14 = PTR_DAT_0127ccd8;
        fVar23 = UVar22.y;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        uVar6 = extraout_s3;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar14;
          uVar6 = extraout_s3_00;
          fVar23 = extraout_s1;
        }
        uVar24 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
        uVar21 = FloatVectorMult(CONCAT44(fVar23,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar8 = 0;
        uVar25 = FloatVectorMult(CONCAT44(uVar6,uVar24),0x3f0000003f000000,2,0x20);
        puVar8[1] = 0;
        UVar22 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),(int)in_stack_ffffff68),
                                uVar21,2);
        uVar25 = FloatVectorSub(uVar25,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                (int)((ulonglong)in_stack_ffffff68 >> 0x20)),2,0x20)
        ;
        UnityEngine.Vector2::_ctor(UVar22,(float)uVar25,(float)((ulonglong)uVar25 >> 0x20),puVar8);
        return;
      }
    }
    uVar25 = func_0x00e899f0(puVar10,puVar14);
    puVar15 = (undefined4 *)((ulonglong)uVar25 >> 0x20);
    puVar8 = (undefined4 *)uVar25;
    *puVar15 = *puVar8;
    uVar6 = puVar8[1];
    puVar15[2] = puVar8[2];
    puVar15[1] = uVar6;
    uVar6 = puVar8[3];
    puVar15[4] = puVar8[4];
    puVar15[3] = uVar6;
    puVar15[5] = puVar8[5];
    puVar15[6] = puVar8[6];
    puVar15[7] = puVar8[7];
    return;
  }
  AStack_b8.monitor = &ppiStack_40;
  AStack_b8.pos = &iStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  AStack_b8.klass = &UNK_01259ab4;
  AStack_b8.sData = &UNK_0010330d;
  iStack_fc = (int)((ulonglong)uVar25 >> 0x20);
  puStack_f8 = pvVar19;
  __Unwind_SjLj_Register(&uStack_d4);
  if (cVar1 == '\0') {
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar6;
    cRam0141ced0 = '\x01';
  }
  iStack_100 = *(int *)PTR_DAT_0127d7c0;
  puStack_d0 = (undefined4 *)0x1;
  func_0x00e87108();
  puStack_d0 = (undefined4 *)0x2;
  uVar6 = func_0x00e860a0(iStack_100,1);
  puVar14 = PTR_DAT_0127d8e4;
  *(undefined4 *)((int)puStack_f8 + 8) = uVar6;
  iStack_100 = *(int *)puVar14;
  puStack_d0 = (undefined4 *)0x3;
  func_0x00e87108();
  puStack_d0 = (undefined4 *)0x4;
  uVar6 = func_0x00e860a0(iStack_100,1);
  while( true ) {
    *(undefined4 *)((int)puStack_f8 + 0xc) = uVar6;
    if (iStack_fc == 0) {
      puStack_d0 = (undefined4 *)0x34;
      func_0x00e899f0();
      puStack_f8 = (undefined4 *)uStack_cc;
      puStack_d0 = (undefined4 *)0x35;
      ___cxa_end_catch();
      puStack_d0 = (undefined4 *)0xffffffff;
      iVar9 = __Unwind_SjLj_Resume(puStack_f8);
      *(undefined4 *)(iVar9 + 8) = 0;
      return;
    }
    puStack_d0 = (undefined4 *)0x6;
    func_0x00e97d5c(&uStack_f4,0x12);
    puStack_d0 = (undefined4 *)0x7;
    iStack_100 = (*(code *)*puStack_f0)(uStack_f4);
    piVar7 = *(int **)((int)puStack_f8 + 8);
    if (piVar7 == (int *)0x0) {
      puStack_d0 = (undefined4 *)0x8;
      piVar7 = (int *)func_0x00e899f0();
    }
    piStack_104 = piVar7;
    if (piVar7[3] == 0) {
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
    puVar8 = (undefined4 *)func_0x00e860a0(iStack_108,iStack_100);
    if (puVar8 != (undefined4 *)0x0) {
      puStack_d0 = (undefined4 *)0xd;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*puVar8);
      if (iVar9 == 0) {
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
    iVar9 = func_0x00e860a0(iStack_108,iStack_100);
    piStack_104[4] = iVar9;
    piVar7 = *(int **)((int)puStack_f8 + 0xc);
    if (piVar7 == (int *)0x0) {
      puStack_d0 = (undefined4 *)0x12;
      piVar7 = (int *)func_0x00e899f0();
    }
    piStack_104 = piVar7;
    if (piVar7[3] == 0) {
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
    puVar8 = (undefined4 *)func_0x00e860a0(iStack_108,iStack_100);
    if (puVar8 != (undefined4 *)0x0) {
      puStack_d0 = (undefined4 *)0x17;
      iVar9 = func_0x00e87760(*(undefined4 *)(*piStack_104 + 0x18),*puVar8);
      if (iVar9 == 0) {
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
    iVar9 = func_0x00e860a0(iStack_108,iStack_100);
    uVar20 = (ulonglong)extraout_s0;
    piStack_104[4] = iVar9;
    if (iStack_100 < 1) break;
    piVar7 = (int *)0x0;
    piStack_10c = (int *)0x10;
    while( true ) {
      iVar9 = *(int *)((int)puStack_f8 + 8);
      if (iVar9 == 0) break;
      iStack_108 = iVar9;
      piStack_104 = piVar7;
      if (*(int *)(iVar9 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x1c;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x1d;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x1e;
      func_0x00e97d5c(&uStack_ec,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x1f;
      iVar9 = (*(code *)*puStack_e8)(uStack_ec);
      iVar3 = *(int *)(iStack_108 + 0x10);
      if (iVar3 == 0) {
        puStack_d0 = (undefined4 *)0x20;
        iVar3 = func_0x00e899f0();
        iVar9 = extraout_r3;
      }
      if (*(int **)(iVar3 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x21;
        iStack_110 = iVar9;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x22;
        func_0x00e89944();
        iVar3 = *(int *)(iStack_108 + 0x10);
        iVar9 = iStack_110;
      }
      *(short *)(iVar3 + (int)piStack_104 * 2 + 0x10) = (short)iVar9;
      iVar9 = *(int *)((int)puStack_f8 + 0xc);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x23;
        func_0x00e899f0();
        piStack_104 = extraout_r1;
        iVar9 = extraout_r2;
      }
      iStack_108 = iVar9;
      if (*(int *)(iVar9 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x24;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x25;
        func_0x00e89944();
      }
      iVar9 = *(int *)(iStack_108 + 0x10);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x26;
        iVar9 = func_0x00e899f0();
      }
      if (*(int **)(iVar9 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x27;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x28;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x29;
      func_0x00e97d5c(&uStack_e4,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x2a;
      uVar6 = (*(code *)*puStack_e0)(uStack_e4);
      uVar25 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      *(int *)((int)piStack_10c + *(int *)(iStack_108 + 0x10)) = (int)uVar25;
      iVar9 = *(int *)((int)puStack_f8 + 0xc);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x2b;
        func_0x00e899f0();
        iVar9 = extraout_r1_00;
      }
      iStack_108 = iVar9;
      if (*(int *)(iVar9 + 0xc) == 0) {
        puStack_d0 = (undefined4 *)0x2c;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x2d;
        func_0x00e89944();
      }
      iVar9 = *(int *)(iStack_108 + 0x10);
      if (iVar9 == 0) {
        puStack_d0 = (undefined4 *)0x2e;
        iVar9 = func_0x00e899f0();
      }
      if (*(int **)(iVar9 + 0xc) <= piStack_104) {
        puStack_d0 = (undefined4 *)0x2f;
        func_0x00e89b48();
        puStack_d0 = (undefined4 *)0x30;
        func_0x00e89944();
      }
      puStack_d0 = (undefined4 *)0x31;
      func_0x00e97d5c(&uStack_dc,0x12,iStack_fc);
      puStack_d0 = (undefined4 *)0x32;
      uVar6 = (*(code *)*puStack_d8)(uStack_dc);
      uVar20 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      piVar16 = piStack_10c + 2;
      *(int *)((int)piStack_10c + *(int *)(iStack_108 + 0x10) + 4) = (int)uVar20;
      piVar7 = (int *)((int)piStack_104 + 1);
      piStack_10c = piVar16;
      if (iStack_100 <= (int)piVar7) goto LAB_001033b0;
    }
    puStack_d0 = (undefined4 *)0x33;
    uVar6 = func_0x00e899f0((int)uVar20);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(&uStack_d4);
  return;
}



// void UnitUI__LoadFrame (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadFrame(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  char cVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  Frame *__this_00;
  undefined *puVar9;
  int *extraout_r1;
  int extraout_r1_00;
  void *extraout_r1_01;
  uint extraout_r1_02;
  int iVar10;
  undefined *puVar11;
  undefined4 *puVar13;
  undefined *puVar12;
  int extraout_r2;
  uint uVar14;
  uint extraout_r2_00;
  int *extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r2_06;
  void *method_00;
  void *extraout_r2_07;
  void *extraout_r2_08;
  undefined4 *extraout_r3;
  uint extraout_r3_00;
  undefined4 extraout_r3_01;
  void *method_01;
  undefined4 extraout_r3_02;
  Anim *__this_01;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar19;
  UnityEngine_Vector2 UVar18;
  float extraout_s1;
  undefined4 uVar20;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  int iStack_104;
  undefined4 *puStack_f0;
  int *piStack_ec;
  System_IO_BinaryReader *pSStack_e8;
  int *piStack_e4;
  int iStack_e0;
  Frame *pFStack_dc;
  void *pvStack_d8;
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
  void *pvStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined *puStack_9c;
  Anim AStack_98;
  undefined8 in_stack_ffffff88;
  
  if (cRam0141cf04 == '\0') {
    uVar8 = func_0x00e8e7f8(0x17e);
    *(undefined4 *)PTR_DAT_0127d780 = uVar8;
    cRam0141cf04 = '\x01';
  }
  if (__this->vFrame != (Frame *)0x0) {
    return;
  }
  __this_00 = (Frame *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d780);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->vFrame = __this_00;
  cVar1 = cRam0141ced4;
  if (__this_00 != (Frame *)0x0) {
    pFStack_dc = __this_00;
    __Unwind_SjLj_Register(&AStack_98.monitor);
    if (cVar1 == '\0') {
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x15a);
      *(undefined4 *)PTR_DAT_0127d7c0 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x176);
      *(undefined4 *)PTR_DAT_0127d8e4 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0xbc);
      *(undefined4 *)PTR_DAT_0127cd18 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x157);
      *(undefined4 *)PTR_DAT_0127d7c4 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0x4d);
      *(undefined4 *)PTR_DAT_0127c894 = uVar8;
      AStack_98.sData = (void *)0xffffffff;
      uVar8 = func_0x00e8e7f8(0);
      *(undefined4 *)PTR_DAT_0127d808 = uVar8;
      cRam0141ced4 = '\x01';
    }
    uStack_d4 = 0;
    pvStack_d8 = (void *)0x0;
    if (br == (System_IO_BinaryReader *)0x0) {
      AStack_98.sData = (void *)0x1;
      func_0x00e899f0();
    }
    AStack_98.sData = (void *)0x2;
    pSStack_e8 = br;
    func_0x00e97d5c(&uStack_cc,0x12,br);
    AStack_98.sData = (void *)0x3;
    iStack_e0 = (*(code *)*puStack_c8)(uStack_cc);
    piStack_e4 = *(int **)PTR_DAT_0127d7c0;
    AStack_98.sData = (void *)0x4;
    func_0x00e87108();
    AStack_98.sData = (void *)0x5;
    pvVar3 = (void *)func_0x00e860a0(piStack_e4,iStack_e0);
    puVar12 = PTR_DAT_0127d8e4;
    pFStack_dc->sData = pvVar3;
    piStack_e4 = *(int **)puVar12;
    AStack_98.sData = (void *)0x6;
    func_0x00e87108();
    AStack_98.sData = (void *)0x7;
    pvVar3 = (void *)func_0x00e860a0(piStack_e4,iStack_e0);
    puVar11 = PTR_DAT_0127cd18;
    pFStack_dc->pos = pvVar3;
    piStack_e4 = *(int **)puVar11;
    AStack_98.sData = (void *)0x8;
    func_0x00e87108();
    AStack_98.sData = (void *)0x9;
    pvVar3 = (void *)func_0x00e860a0(piStack_e4,iStack_e0);
    pFStack_dc->size = pvVar3;
    puVar12 = PTR_DAT_0127c894;
    uVar8 = extraout_s0_00;
    if (0 < iStack_e0) {
      puStack_f0 = (undefined4 *)PTR_DAT_0127d7c4;
      uVar14 = 0;
      do {
        AStack_98.sData = (void *)0xb;
        piStack_e4 = (int *)uVar14;
        func_0x00e97d5c(&uStack_c4,0x12,pSStack_e8);
        AStack_98.sData = (void *)0xc;
        piStack_ec = (int *)(*(code *)*puStack_c0)(uStack_c4);
        piVar4 = pFStack_dc->sData;
        if (piVar4 == (int *)0x0) {
          AStack_98.sData = (void *)0xd;
          piVar4 = (int *)func_0x00e899f0();
        }
        if ((uint)piVar4[3] <= piStack_e4) {
          AStack_98.sData = (void *)0xe;
          func_0x00e89b48();
          AStack_98.sData = (void *)0xf;
          func_0x00e89944();
        }
        uVar8 = *puStack_f0;
        AStack_98.sData = (void *)0x10;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x11;
        puVar5 = (undefined4 *)func_0x00e860a0(uVar8,piStack_ec);
        if (puVar5 != (undefined4 *)0x0) {
          AStack_98.sData = (void *)0x12;
          iVar6 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5);
          if (iVar6 == 0) {
            AStack_98.sData = (void *)0x13;
            func_0x00e89c8c();
            AStack_98.sData = (void *)0x14;
            func_0x000eea40();
          }
        }
        uVar8 = *puStack_f0;
        AStack_98.sData = (void *)0x15;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x16;
        iVar6 = func_0x00e860a0(uVar8,piStack_ec);
        piVar4[(int)piStack_e4 + 4] = iVar6;
        piVar7 = pFStack_dc->pos;
        piVar4 = piStack_e4;
        if (piVar7 == (int *)0x0) {
          AStack_98.sData = (void *)0x17;
          piVar7 = (int *)func_0x00e899f0();
          piVar4 = (int *)extraout_r2_02;
        }
        if ((uint)piVar7[3] <= piVar4) {
          AStack_98.sData = (void *)0x18;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x19;
          func_0x00e89944();
        }
        uVar8 = *(undefined4 *)puVar11;
        AStack_98.sData = (void *)0x1a;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x1b;
        puVar5 = (undefined4 *)func_0x00e860a0(uVar8,piStack_ec);
        if (puVar5 != (undefined4 *)0x0) {
          AStack_98.sData = (void *)0x1c;
          iVar6 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar5);
          if (iVar6 == 0) {
            AStack_98.sData = (void *)0x1d;
            func_0x00e89c8c();
            AStack_98.sData = (void *)0x1e;
            func_0x000eea40();
          }
        }
        uVar8 = *(undefined4 *)puVar11;
        AStack_98.sData = (void *)0x1f;
        func_0x00e87108(uVar8);
        AStack_98.sData = (void *)0x20;
        iVar6 = func_0x00e860a0(uVar8,piStack_ec);
        piVar7[(int)piStack_e4 + 4] = iVar6;
        piVar4 = piStack_e4;
        if (0 < (int)piStack_ec) {
          uVar14 = 0;
          iStack_104 = 0x10;
          do {
            pvVar3 = pFStack_dc->sData;
            if (pvVar3 == (void *)0x0) {
              AStack_98.sData = (void *)0x38;
              func_0x00e899f0();
              piVar4 = (int *)extraout_r2_06;
              break;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= piStack_e4) {
              AStack_98.sData = (void *)0x21;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x22;
              func_0x00e89944();
            }
            AStack_98.sData = (void *)0x23;
            func_0x00e97d5c(&uStack_bc,0x12,pSStack_e8);
            AStack_98.sData = (void *)0x24;
            uVar2 = (*(code *)*puStack_b8)(uStack_bc);
            iVar6 = *(int *)((int)pvVar3 + (int)piStack_e4 * 4 + 0x10);
            piVar4 = piStack_e4;
            if (iVar6 == 0) {
              AStack_98.sData = (void *)0x25;
              iVar6 = func_0x00e899f0();
              piVar4 = (int *)extraout_r2_03;
            }
            if (*(uint *)(iVar6 + 0xc) <= uVar14) {
              AStack_98.sData = (void *)0x26;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x27;
              func_0x00e89944();
              iVar6 = *(int *)((int)pvVar3 + (int)piStack_e4 * 4 + 0x10);
              piVar4 = piStack_e4;
            }
            *(undefined2 *)(iVar6 + uVar14 * 2 + 0x10) = uVar2;
            uVar17 = CONCAT44(uVar14,pFStack_dc->pos);
            if (pFStack_dc->pos == (void *)0x0) {
              AStack_98.sData = (void *)0x28;
              uVar17 = func_0x00e899f0();
              piVar4 = (int *)extraout_r2_04;
            }
            uVar14 = (uint)((ulonglong)uVar17 >> 0x20);
            if (*(uint *)((int)uVar17 + 0xc) <= piVar4) {
              AStack_98.sData = (void *)0x29;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x2a;
              func_0x00e89944();
            }
            iVar10 = (int)uVar17 + 0x10;
            iVar6 = *(int *)(iVar10 + (int)piStack_e4 * 4);
            uVar17 = CONCAT44(iVar10,iVar6);
            if (iVar6 == 0) {
              AStack_98.sData = (void *)0x2b;
              uVar17 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar17 + 0xc) <= uVar14) {
              AStack_98.sData = (void *)0x2c;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x2d;
              func_0x00e89944();
            }
            AStack_98.sData = (void *)0x2e;
            func_0x00e97d5c(&uStack_b4,0x12,pSStack_e8);
            AStack_98.sData = (void *)0x2f;
            uVar8 = (*(code *)*puStack_b0)(uStack_b4);
            uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            *(int *)(iStack_104 + *(int *)((int)((ulonglong)uVar17 >> 0x20) + (int)piStack_e4 * 4))
                 = (int)uVar16;
            pvVar3 = pFStack_dc->pos;
            piVar4 = piStack_e4;
            if (pvVar3 == (void *)0x0) {
              AStack_98.sData = (void *)0x30;
              pvVar3 = (void *)func_0x00e899f0();
              piVar4 = (int *)extraout_r2_05;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
              AStack_98.sData = (void *)0x31;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x32;
              func_0x00e89944();
            }
            iVar6 = *(int *)((int)pvVar3 + 0x10 + (int)piStack_e4 * 4);
            uVar17 = CONCAT44((int)pvVar3 + 0x10,iVar6);
            if (iVar6 == 0) {
              AStack_98.sData = (void *)0x33;
              uVar17 = func_0x00e899f0();
            }
            if (*(uint *)((int)uVar17 + 0xc) <= uVar14) {
              AStack_98.sData = (void *)0x34;
              func_0x00e89b48();
              AStack_98.sData = (void *)0x35;
              func_0x00e89944();
            }
            AStack_98.sData = (void *)0x36;
            func_0x00e97d5c(&pvStack_ac,0x12,pSStack_e8);
            AStack_98.sData = (void *)0x37;
            uVar8 = (*(code *)*puStack_a8)(pvStack_ac);
            uVar16 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            iVar6 = *(int *)((int)((ulonglong)uVar17 >> 0x20) + (int)piStack_e4 * 4) + iStack_104;
            iStack_104 = iStack_104 + 8;
            *(int *)(iVar6 + 4) = (int)uVar16;
            uVar14 = uVar14 + 1;
            piVar4 = piStack_e4;
          } while ((int)uVar14 < (int)piStack_ec);
        }
        pvVar3 = pFStack_dc->size;
        if (pvVar3 == (void *)0x0) {
          AStack_98.sData = (void *)0x39;
          func_0x00e899f0();
          pvVar3 = extraout_r1_01;
          piVar4 = (int *)extraout_r2_00;
        }
        piStack_ec = pvVar3;
        if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
          AStack_98.sData = (void *)0x3a;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x3b;
          func_0x00e89944();
        }
        if ((*(byte *)(*(int *)puVar12 + 0xac) & 1) == 0) {
          pvStack_d8 = (void *)0x0;
        }
        else {
          _memset(&pvStack_d8,0,*(int *)(*(int *)puVar12 + 0x78) + -8);
        }
        *(void **)((int)piStack_ec + (int)piStack_e4 * 8 + 0x10) = pvStack_d8;
        *(undefined4 *)((int)piStack_ec + (int)piStack_e4 * 8 + 0x14) = uStack_d4;
        pvVar3 = pFStack_dc->size;
        piVar4 = piStack_e4;
        if (pvVar3 == (void *)0x0) {
          AStack_98.sData = (void *)0x3c;
          pvVar3 = (void *)func_0x00e899f0();
          piVar4 = (int *)extraout_r3_00;
        }
        piStack_ec = pvVar3;
        if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
          AStack_98.sData = (void *)0x3d;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x3e;
          func_0x00e89944();
        }
        AStack_98.sData = (void *)0x3f;
        func_0x00e97d5c(&uStack_a4,0x12,pSStack_e8);
        AStack_98.sData = (void *)0x40;
        uVar8 = (*(code *)*puStack_a0)(uStack_a4);
        uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        piVar7 = (int *)((int)piStack_e4 * 8);
        uVar8 = (undefined4)uVar17;
        *(undefined4 *)((undefined *)((int)piStack_ec + (int)piVar7) + 0x10) = uVar8;
        pvVar3 = pFStack_dc->size;
        piVar4 = piStack_e4;
        if (pvVar3 == (void *)0x0) {
          AStack_98.sData = (void *)0x41;
          pvVar3 = (void *)func_0x00e899f0();
          piVar4 = (int *)extraout_r1_02;
          piVar7 = extraout_r2_01;
          uVar8 = extraout_s0_01;
        }
        piStack_ec = piVar7;
        if (*(uint *)((int)pvVar3 + 0xc) <= piVar4) {
          AStack_98.sData = (void *)0x42;
          func_0x00e89b48();
          AStack_98.sData = (void *)0x43;
          uVar8 = func_0x00e89944();
        }
        AStack_98.sData = (void *)0x44;
        func_0x00e97d5c(uVar8,&puStack_9c,0x12,pSStack_e8);
        AStack_98.sData = (void *)0x45;
        uVar8 = (**(code **)AStack_98.klass)(puStack_9c);
        uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar14 = (int)piStack_e4 + 1;
        uVar8 = (undefined4)uVar17;
        *(undefined4 *)((int)pvVar3 + ((uint)piStack_ec | 4) + 0x10) = uVar8;
      } while ((int)uVar14 < iStack_e0);
    }
    __Unwind_SjLj_Unregister(uVar8,&AStack_98.monitor);
    return;
  }
  uVar17 = func_0x00e899f0();
  if (cRam0141cf08 == '\0') {
    uVar8 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar8;
    cRam0141cf08 = '\x01';
  }
  if (*(int *)((int)uVar17 + 8) != 0) {
    return;
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(void **)((int)uVar17 + 8) = pvVar3;
  cVar1 = cRam0141ced0;
  if (pvVar3 == (void *)0x0) {
    uVar17 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar17 >> 0x20);
    if (*(Anim **)(iVar6 + 8) != (Anim *)0x0) {
      iVar10 = Anim::GetLength(*(Anim **)(iVar6 + 8),iVar6,method_00);
      __this_01 = *(Anim **)(iVar6 + 8);
      if (__this_01 != (Anim *)0x0) {
        iVar10 = ___modsi3(extraout_r3_01,iVar10);
        pvVar3 = (void *)Anim::GetIndex(__this_01,iVar10,iVar10,method_01);
        if (*(int *)(iVar6 + 0xc) != 0) {
          Frame::GetSize((Frame *)uVar17,*(int *)(iVar6 + 0xc),pvVar3);
          return;
        }
      }
    }
    uVar17 = func_0x00e899f0();
    puVar11 = (undefined *)((ulonglong)uVar17 >> 0x20);
    puVar5 = (undefined4 *)uVar17;
    puVar12 = puVar11;
    pvVar3 = extraout_r2_07;
    if (cRam0141cf28 == '\0') {
      uVar8 = func_0x00e8e7f8(0x123);
      puVar12 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
      cRam0141cf28 = '\x01';
      pvVar3 = extraout_r2_08;
    }
    puVar9 = (undefined *)0x0;
    if (*(Anim **)(puVar11 + 8) != (Anim *)0x0) {
      puVar9 = (undefined *)Anim::GetLength(*(Anim **)(puVar11 + 8),(int)puVar12,pvVar3);
      iVar6 = *(int *)(puVar11 + 8);
      puVar12 = puVar9;
      if (iVar6 != 0) {
        iVar10 = ___modsi3(extraout_r3_02);
        UVar18 = Anim::GetPosition((Anim *)((int)register0x00000054 + -0x78),iVar6,iVar10,
                                   (void *)iVar10);
        puVar12 = PTR_DAT_0127ccd8;
        fVar19 = UVar18.y;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        uVar8 = extraout_s3;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar12;
          uVar8 = extraout_s3_00;
          fVar19 = extraout_s1;
        }
        uVar20 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
        uVar16 = FloatVectorMult(CONCAT44(fVar19,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar5 = 0;
        uVar17 = FloatVectorMult(CONCAT44(uVar8,uVar20),0x3f0000003f000000,2,0x20);
        puVar5[1] = 0;
        UVar18 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                         (void *)in_stack_ffffff88),uVar16,2);
        uVar17 = FloatVectorSub(uVar17,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                SUB84(in_stack_ffffff88,4)),2,0x20);
        UnityEngine.Vector2::_ctor(UVar18,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),puVar5);
        return;
      }
    }
    uVar17 = func_0x00e899f0(puVar9,puVar12);
    puVar13 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
    puVar5 = (undefined4 *)uVar17;
    *puVar13 = *puVar5;
    uVar8 = puVar5[1];
    puVar13[2] = puVar5[2];
    puVar13[1] = uVar8;
    uVar8 = puVar5[3];
    puVar13[4] = puVar5[4];
    puVar13[3] = uVar8;
    puVar13[5] = puVar5[5];
    puVar13[6] = puVar5[6];
    puVar13[7] = puVar5[7];
    return;
  }
  AStack_98.monitor = (void *)((int)register0x00000054 + -0x1c);
  AStack_98.pos = &puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  AStack_98.klass = &UNK_01259ab4;
  AStack_98.sData = &UNK_0010330d;
  pFStack_dc = (Frame *)(int)((ulonglong)uVar17 >> 0x20);
  pvStack_d8 = pvVar3;
  __Unwind_SjLj_Register(&uStack_b4);
  if (cVar1 == '\0') {
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar8;
    puStack_b0 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar8;
    cRam0141ced0 = '\x01';
  }
  iStack_e0 = *(int *)PTR_DAT_0127d7c0;
  puStack_b0 = (undefined4 *)0x1;
  func_0x00e87108();
  puStack_b0 = (undefined4 *)0x2;
  uVar8 = func_0x00e860a0(iStack_e0,1);
  puVar12 = PTR_DAT_0127d8e4;
  *(undefined4 *)((int)pvStack_d8 + 8) = uVar8;
  iStack_e0 = *(int *)puVar12;
  puStack_b0 = (undefined4 *)0x3;
  func_0x00e87108();
  puStack_b0 = (undefined4 *)0x4;
  uVar8 = func_0x00e860a0(iStack_e0,1);
  while( true ) {
    *(undefined4 *)((int)pvStack_d8 + 0xc) = uVar8;
    if (pFStack_dc == (Frame *)0x0) {
      puStack_b0 = (undefined4 *)0x34;
      func_0x00e899f0();
      pvStack_d8 = pvStack_ac;
      puStack_b0 = (undefined4 *)0x35;
      ___cxa_end_catch();
      puStack_b0 = (undefined4 *)0xffffffff;
      iVar6 = __Unwind_SjLj_Resume(pvStack_d8);
      *(undefined4 *)(iVar6 + 8) = 0;
      return;
    }
    puStack_b0 = (undefined4 *)0x6;
    func_0x00e97d5c(&uStack_d4,0x12);
    puStack_b0 = (undefined4 *)0x7;
    iStack_e0 = (*(code *)*puStack_d0)(uStack_d4);
    piVar4 = *(int **)((int)pvStack_d8 + 8);
    if (piVar4 == (int *)0x0) {
      puStack_b0 = (undefined4 *)0x8;
      piVar4 = (int *)func_0x00e899f0();
    }
    piStack_e4 = piVar4;
    if (piVar4[3] == 0) {
      puStack_b0 = (undefined4 *)0x9;
      func_0x00e89b48();
      puStack_b0 = (undefined4 *)0xa;
      func_0x00e89944();
    }
    piStack_ec = (int *)PTR_DAT_0127d7c4;
    pSStack_e8 = *(System_IO_BinaryReader **)PTR_DAT_0127d7c4;
    puStack_b0 = (undefined4 *)0xb;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0xc;
    puVar5 = (undefined4 *)func_0x00e860a0(pSStack_e8,iStack_e0);
    if (puVar5 != (undefined4 *)0x0) {
      puStack_b0 = (undefined4 *)0xd;
      iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_e4 + 0x18),*puVar5);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0xe;
        func_0x00e89c8c();
        puStack_b0 = (undefined4 *)0xf;
        func_0x000eea40();
      }
    }
    pSStack_e8 = (System_IO_BinaryReader *)*piStack_ec;
    puStack_b0 = (undefined4 *)0x10;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x11;
    iVar6 = func_0x00e860a0(pSStack_e8,iStack_e0);
    piStack_e4[4] = iVar6;
    piVar4 = *(int **)((int)pvStack_d8 + 0xc);
    if (piVar4 == (int *)0x0) {
      puStack_b0 = (undefined4 *)0x12;
      piVar4 = (int *)func_0x00e899f0();
    }
    piStack_e4 = piVar4;
    if (piVar4[3] == 0) {
      puStack_b0 = (undefined4 *)0x13;
      func_0x00e89b48();
      puStack_b0 = (undefined4 *)0x14;
      func_0x00e89944();
    }
    piStack_ec = (int *)PTR_DAT_0127cd18;
    pSStack_e8 = *(System_IO_BinaryReader **)PTR_DAT_0127cd18;
    puStack_b0 = (undefined4 *)0x15;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x16;
    puVar5 = (undefined4 *)func_0x00e860a0(pSStack_e8,iStack_e0);
    if (puVar5 != (undefined4 *)0x0) {
      puStack_b0 = (undefined4 *)0x17;
      iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_e4 + 0x18),*puVar5);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x18;
        func_0x00e89c8c();
        puStack_b0 = (undefined4 *)0x19;
        func_0x000eea40();
      }
    }
    pSStack_e8 = (System_IO_BinaryReader *)*piStack_ec;
    puStack_b0 = (undefined4 *)0x1a;
    func_0x00e87108();
    puStack_b0 = (undefined4 *)0x1b;
    iVar6 = func_0x00e860a0(pSStack_e8,iStack_e0);
    uVar15 = (ulonglong)extraout_s0;
    piStack_e4[4] = iVar6;
    if (iStack_e0 < 1) break;
    piVar4 = (int *)0x0;
    piStack_ec = (int *)0x10;
    while( true ) {
      iVar6 = *(int *)((int)pvStack_d8 + 8);
      if (iVar6 == 0) break;
      pSStack_e8 = (System_IO_BinaryReader *)iVar6;
      piStack_e4 = piVar4;
      if (*(int *)(iVar6 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x1c;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x1d;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x1e;
      func_0x00e97d5c(&uStack_cc,0x12,pFStack_dc);
      puStack_b0 = (undefined4 *)0x1f;
      puVar5 = (undefined4 *)(*(code *)*puStack_c8)(uStack_cc);
      iVar6 = *(int *)((int)pSStack_e8 + 0x10);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x20;
        iVar6 = func_0x00e899f0();
        puVar5 = extraout_r3;
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x21;
        puStack_f0 = puVar5;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x22;
        func_0x00e89944();
        iVar6 = *(int *)((int)pSStack_e8 + 0x10);
        puVar5 = puStack_f0;
      }
      *(short *)(iVar6 + (int)piStack_e4 * 2 + 0x10) = (short)puVar5;
      iVar6 = *(int *)((int)pvStack_d8 + 0xc);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x23;
        func_0x00e899f0();
        piStack_e4 = extraout_r1;
        iVar6 = extraout_r2;
      }
      pSStack_e8 = (System_IO_BinaryReader *)iVar6;
      if (*(int *)(iVar6 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x24;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x25;
        func_0x00e89944();
      }
      iVar6 = *(int *)((int)pSStack_e8 + 0x10);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x26;
        iVar6 = func_0x00e899f0();
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x27;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x28;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x29;
      func_0x00e97d5c(&uStack_c4,0x12,pFStack_dc);
      puStack_b0 = (undefined4 *)0x2a;
      uVar8 = (*(code *)*puStack_c0)(uStack_c4);
      uVar17 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      *(int *)((int)piStack_ec + *(int *)((int)pSStack_e8 + 0x10)) = (int)uVar17;
      iVar6 = *(int *)((int)pvStack_d8 + 0xc);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x2b;
        func_0x00e899f0();
        iVar6 = extraout_r1_00;
      }
      pSStack_e8 = (System_IO_BinaryReader *)iVar6;
      if (*(int *)(iVar6 + 0xc) == 0) {
        puStack_b0 = (undefined4 *)0x2c;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x2d;
        func_0x00e89944();
      }
      iVar6 = *(int *)((int)pSStack_e8 + 0x10);
      if (iVar6 == 0) {
        puStack_b0 = (undefined4 *)0x2e;
        iVar6 = func_0x00e899f0();
      }
      if (*(int **)(iVar6 + 0xc) <= piStack_e4) {
        puStack_b0 = (undefined4 *)0x2f;
        func_0x00e89b48();
        puStack_b0 = (undefined4 *)0x30;
        func_0x00e89944();
      }
      puStack_b0 = (undefined4 *)0x31;
      func_0x00e97d5c(&uStack_bc,0x12,pFStack_dc);
      puStack_b0 = (undefined4 *)0x32;
      uVar8 = (*(code *)*puStack_b8)(uStack_bc);
      uVar15 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
      piVar7 = piStack_ec + 2;
      *(int *)((int)piStack_ec + *(int *)((int)pSStack_e8 + 0x10) + 4) = (int)uVar15;
      piVar4 = (int *)((int)piStack_e4 + 1);
      piStack_ec = piVar7;
      if (iStack_e0 <= (int)piVar4) goto LAB_001033b0;
    }
    puStack_b0 = (undefined4 *)0x33;
    uVar8 = func_0x00e899f0((int)uVar15);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(&uStack_b4);
  return;
}



// void UnitUI__LoadAnim (UnitUI_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x101668

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitUI::LoadAnim(UnitUI *__this,System_IO_BinaryReader *br,void *method)

{
  char cVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  Anim *pAVar7;
  int iVar8;
  undefined *puVar9;
  int *extraout_r1;
  void *extraout_r1_00;
  undefined *puVar10;
  undefined4 *puVar12;
  undefined *puVar11;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  undefined4 extraout_r3_01;
  uint extraout_s0;
  undefined8 uVar13;
  ulonglong uVar14;
  float fVar16;
  UnityEngine_Vector2 UVar15;
  float extraout_s1;
  undefined4 uVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar18;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  void *pvStack_c8;
  int *piStack_c4;
  int iStack_c0;
  System_IO_BinaryReader *pSStack_bc;
  Anim *pAStack_b8;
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
  undefined *puStack_78;
  int iStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  
  if (cRam0141cf08 == '\0') {
    uVar6 = func_0x00e8e7f8(0x17f);
    *(undefined4 *)PTR_DAT_0127d640 = uVar6;
    cRam0141cf08 = '\x01';
  }
  if (__this->vAnim != (Anim *)0x0) {
    return;
  }
  pAVar7 = (Anim *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d640);
  System.Object::_ctor(pAVar7,(void *)0x0);
  __this->vAnim = pAVar7;
  cVar1 = cRam0141ced0;
  if (pAVar7 == (Anim *)0x0) {
    uVar13 = func_0x00e899f0();
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    if (*(Anim **)(iVar5 + 8) != (Anim *)0x0) {
      iVar8 = Anim::GetLength(*(Anim **)(iVar5 + 8),iVar5,method_00);
      pAVar7 = *(Anim **)(iVar5 + 8);
      if (pAVar7 != (Anim *)0x0) {
        iVar8 = ___modsi3(extraout_r3_00,iVar8);
        pvVar2 = (void *)Anim::GetIndex(pAVar7,iVar8,iVar8,method_01);
        if (*(int *)(iVar5 + 0xc) != 0) {
          Frame::GetSize((Frame *)uVar13,*(int *)(iVar5 + 0xc),pvVar2);
          return;
        }
      }
    }
    uVar13 = func_0x00e899f0();
    puVar10 = (undefined *)((ulonglong)uVar13 >> 0x20);
    puVar4 = (undefined4 *)uVar13;
    puVar11 = puVar10;
    pvVar2 = extraout_r2_00;
    if (cRam0141cf28 == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      puVar11 = PTR_DAT_0127ccd8;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      cRam0141cf28 = '\x01';
      pvVar2 = extraout_r2_01;
    }
    puVar9 = (undefined *)0x0;
    if (*(Anim **)(puVar10 + 8) != (Anim *)0x0) {
      puVar9 = (undefined *)Anim::GetLength(*(Anim **)(puVar10 + 8),(int)puVar11,pvVar2);
      iVar5 = *(int *)(puVar10 + 8);
      puVar11 = puVar9;
      if (iVar5 != 0) {
        iVar8 = ___modsi3(extraout_r3_01);
        UVar15 = Anim::GetPosition((Anim *)&pvStack_68,iVar5,iVar8,(void *)iVar8);
        puVar11 = PTR_DAT_0127ccd8;
        fVar16 = UVar15.y;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        uVar6 = extraout_s3;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar11;
          uVar6 = extraout_s3_00;
          fVar16 = extraout_s1;
        }
        uVar17 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
        uVar18 = FloatVectorMult(CONCAT44(fVar16,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8)),
                                 0x3f0000003f000000,2,0x20);
        *puVar4 = 0;
        uVar13 = FloatVectorMult(CONCAT44(uVar6,uVar17),0x3f0000003f000000,2,0x20);
        puVar4[1] = 0;
        UVar15 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_68),uVar18,2);
        uVar13 = FloatVectorSub(uVar13,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_64),2,0x20
                               );
        UnityEngine.Vector2::_ctor(UVar15,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),puVar4);
        return;
      }
    }
    uVar13 = func_0x00e899f0(puVar9,puVar11);
    puVar12 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
    puVar4 = (undefined4 *)uVar13;
    *puVar12 = *puVar4;
    uVar6 = puVar4[1];
    puVar12[2] = puVar4[2];
    puVar12[1] = uVar6;
    uVar6 = puVar4[3];
    puVar12[4] = puVar4[4];
    puVar12[3] = uVar6;
    puVar12[5] = puVar4[5];
    puVar12[6] = puVar4[6];
    puVar12[7] = puVar4[7];
    return;
  }
  iStack_74 = (int)register0x00000054 + -8;
  puStack_6c = (undefined1 *)&uStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259ab4;
  puStack_70 = &UNK_0010330d;
  pSStack_bc = br;
  pAStack_b8 = pAVar7;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar6;
    cRam0141ced0 = '\x01';
  }
  iStack_c0 = *(int *)PTR_DAT_0127d7c0;
  uStack_90 = 1;
  func_0x00e87108();
  uStack_90 = 2;
  pvVar2 = (void *)func_0x00e860a0(iStack_c0,1);
  puVar11 = PTR_DAT_0127d8e4;
  pAStack_b8->sData = pvVar2;
  iStack_c0 = *(int *)puVar11;
  uStack_90 = 3;
  func_0x00e87108();
  uStack_90 = 4;
  pvVar2 = (void *)func_0x00e860a0(iStack_c0,1);
  while( true ) {
    pAStack_b8->pos = pvVar2;
    if (pSStack_bc == (System_IO_BinaryReader *)0x0) {
      uStack_90 = 0x34;
      func_0x00e899f0();
      pAStack_b8 = (Anim *)uStack_8c;
      uStack_90 = 0x35;
      ___cxa_end_catch();
      uStack_90 = 0xffffffff;
      iVar5 = __Unwind_SjLj_Resume(pAStack_b8);
      *(undefined4 *)(iVar5 + 8) = 0;
      return;
    }
    uStack_90 = 6;
    func_0x00e97d5c(&uStack_b4,0x12);
    uStack_90 = 7;
    iStack_c0 = (*(code *)*puStack_b0)(uStack_b4);
    piVar3 = pAStack_b8->sData;
    if (piVar3 == (int *)0x0) {
      uStack_90 = 8;
      piVar3 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar3;
    if (piVar3[3] == 0) {
      uStack_90 = 9;
      func_0x00e89b48();
      uStack_90 = 10;
      func_0x00e89944();
    }
    puStack_cc = (undefined4 *)PTR_DAT_0127d7c4;
    pvStack_c8 = *(void **)PTR_DAT_0127d7c4;
    uStack_90 = 0xb;
    func_0x00e87108();
    uStack_90 = 0xc;
    puVar4 = (undefined4 *)func_0x00e860a0(pvStack_c8,iStack_c0);
    if (puVar4 != (undefined4 *)0x0) {
      uStack_90 = 0xd;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar4);
      if (iVar5 == 0) {
        uStack_90 = 0xe;
        func_0x00e89c8c();
        uStack_90 = 0xf;
        func_0x000eea40();
      }
    }
    pvStack_c8 = (void *)*puStack_cc;
    uStack_90 = 0x10;
    func_0x00e87108();
    uStack_90 = 0x11;
    iVar5 = func_0x00e860a0(pvStack_c8,iStack_c0);
    piStack_c4[4] = iVar5;
    piVar3 = pAStack_b8->pos;
    if (piVar3 == (int *)0x0) {
      uStack_90 = 0x12;
      piVar3 = (int *)func_0x00e899f0();
    }
    piStack_c4 = piVar3;
    if (piVar3[3] == 0) {
      uStack_90 = 0x13;
      func_0x00e89b48();
      uStack_90 = 0x14;
      func_0x00e89944();
    }
    puStack_cc = (undefined4 *)PTR_DAT_0127cd18;
    pvStack_c8 = *(void **)PTR_DAT_0127cd18;
    uStack_90 = 0x15;
    func_0x00e87108();
    uStack_90 = 0x16;
    puVar4 = (undefined4 *)func_0x00e860a0(pvStack_c8,iStack_c0);
    if (puVar4 != (undefined4 *)0x0) {
      uStack_90 = 0x17;
      iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_c4 + 0x18),*puVar4);
      if (iVar5 == 0) {
        uStack_90 = 0x18;
        func_0x00e89c8c();
        uStack_90 = 0x19;
        func_0x000eea40();
      }
    }
    pvStack_c8 = (void *)*puStack_cc;
    uStack_90 = 0x1a;
    func_0x00e87108();
    uStack_90 = 0x1b;
    iVar5 = func_0x00e860a0(pvStack_c8,iStack_c0);
    uVar14 = (ulonglong)extraout_s0;
    piStack_c4[4] = iVar5;
    if (iStack_c0 < 1) break;
    piVar3 = (int *)0x0;
    puStack_cc = (undefined4 *)0x10;
    while( true ) {
      pvVar2 = pAStack_b8->sData;
      if (pvVar2 == (void *)0x0) break;
      pvStack_c8 = pvVar2;
      piStack_c4 = piVar3;
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uStack_90 = 0x1c;
        func_0x00e89b48();
        uStack_90 = 0x1d;
        func_0x00e89944();
      }
      uStack_90 = 0x1e;
      func_0x00e97d5c(&uStack_ac,0x12,pSStack_bc);
      uStack_90 = 0x1f;
      uVar6 = (*(code *)*puStack_a8)(uStack_ac);
      iVar5 = *(int *)((int)pvStack_c8 + 0x10);
      if (iVar5 == 0) {
        uStack_90 = 0x20;
        iVar5 = func_0x00e899f0();
        uVar6 = extraout_r3;
      }
      if (*(int **)(iVar5 + 0xc) <= piStack_c4) {
        uStack_90 = 0x21;
        uStack_d0 = uVar6;
        func_0x00e89b48();
        uStack_90 = 0x22;
        func_0x00e89944();
        iVar5 = *(int *)((int)pvStack_c8 + 0x10);
        uVar6 = uStack_d0;
      }
      *(short *)(iVar5 + (int)piStack_c4 * 2 + 0x10) = (short)uVar6;
      pvVar2 = pAStack_b8->pos;
      if (pvVar2 == (void *)0x0) {
        uStack_90 = 0x23;
        func_0x00e899f0();
        piStack_c4 = extraout_r1;
        pvVar2 = extraout_r2;
      }
      pvStack_c8 = pvVar2;
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uStack_90 = 0x24;
        func_0x00e89b48();
        uStack_90 = 0x25;
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)pvStack_c8 + 0x10);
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
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_bc);
      uStack_90 = 0x2a;
      uVar6 = (*(code *)*puStack_a0)(uStack_a4);
      uVar13 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      *(int *)((int)puStack_cc + *(int *)((int)pvStack_c8 + 0x10)) = (int)uVar13;
      pvVar2 = pAStack_b8->pos;
      if (pvVar2 == (void *)0x0) {
        uStack_90 = 0x2b;
        func_0x00e899f0();
        pvVar2 = extraout_r1_00;
      }
      pvStack_c8 = pvVar2;
      if (*(int *)((int)pvVar2 + 0xc) == 0) {
        uStack_90 = 0x2c;
        func_0x00e89b48();
        uStack_90 = 0x2d;
        func_0x00e89944();
      }
      iVar5 = *(int *)((int)pvStack_c8 + 0x10);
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
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_bc);
      uStack_90 = 0x32;
      uVar6 = (*(code *)*puStack_98)(uStack_9c);
      uVar14 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      puVar4 = puStack_cc + 2;
      *(int *)((int)puStack_cc + *(int *)((int)pvStack_c8 + 0x10) + 4) = (int)uVar14;
      piVar3 = (int *)((int)piStack_c4 + 1);
      puStack_cc = puVar4;
      if (iStack_c0 <= (int)piVar3) goto LAB_001033b0;
    }
    uStack_90 = 0x33;
    pvVar2 = (void *)func_0x00e899f0((int)uVar14);
  }
LAB_001033b0:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// UnityEngine_Vector2_o UnitUI__GetFrameSize (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x1016d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFrameSize(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int method_00;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 *extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  undefined4 extraout_r3;
  Anim *__this_00;
  float extraout_s0;
  UnityEngine_Vector2 UVar8;
  float fVar9;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  undefined4 uVar10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined8 uVar12;
  void *pvStack_48;
  void *pvStack_44;
  
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    iVar1 = Anim::GetLength(*(Anim **)(aIndex + 8),aIndex,(void *)fIndex);
    __this_00 = *(Anim **)(aIndex + 8);
    if (__this_00 != (Anim *)0x0) {
      iVar1 = ___modsi3(method,iVar1);
      pvVar2 = (void *)Anim::GetIndex(__this_00,iVar1,iVar1,method_01);
      if (*(int *)(aIndex + 0xc) != 0) {
        UVar8 = Frame::GetSize((Frame *)__this,*(int *)(aIndex + 0xc),pvVar2);
        return UVar8;
      }
    }
  }
  uVar12 = func_0x00e899f0();
  puVar6 = (undefined *)((ulonglong)uVar12 >> 0x20);
  puVar5 = (undefined4 *)uVar12;
  puVar7 = puVar6;
  pvVar2 = extraout_r2;
  if (cRam0141cf28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    puVar7 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141cf28 = '\x01';
    pvVar2 = extraout_r2_00;
  }
  puVar4 = (undefined *)0x0;
  if (*(Anim **)(puVar6 + 8) != (Anim *)0x0) {
    puVar4 = (undefined *)Anim::GetLength(*(Anim **)(puVar6 + 8),(int)puVar7,pvVar2);
    iVar1 = *(int *)(puVar6 + 8);
    puVar7 = puVar4;
    if (iVar1 != 0) {
      method_00 = ___modsi3(extraout_r3);
      UVar8 = Anim::GetPosition((Anim *)&pvStack_48,iVar1,method_00,(void *)method_00);
      puVar7 = PTR_DAT_0127ccd8;
      fVar9 = UVar8.y;
      iVar1 = *(int *)PTR_DAT_0127ccd8;
      uVar3 = extraout_s3;
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar1 = *(int *)puVar7;
        uVar3 = extraout_s3_00;
        fVar9 = extraout_s1;
      }
      uVar10 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xc);
      uVar11 = FloatVectorMult(CONCAT44(fVar9,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 8)),
                               0x3f0000003f000000,2,0x20);
      *puVar5 = 0;
      uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar10),0x3f0000003f000000,2,0x20);
      puVar5[1] = 0;
      UVar8 = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_48),uVar11,2);
      uVar12 = FloatVectorSub(uVar12,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_44),2,0x20)
      ;
      UnityEngine.Vector2::_ctor(UVar8,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),puVar5);
      return extraout_d0;
    }
  }
  puVar5 = (undefined4 *)func_0x00e899f0(puVar4,puVar7);
  UVar8.y = extraout_s1_00;
  UVar8.x = extraout_s0;
  *extraout_r1 = *puVar5;
  uVar3 = puVar5[1];
  extraout_r1[2] = puVar5[2];
  extraout_r1[1] = uVar3;
  uVar3 = puVar5[3];
  extraout_r1[4] = puVar5[4];
  extraout_r1[3] = uVar3;
  extraout_r1[5] = puVar5[5];
  extraout_r1[6] = puVar5[6];
  extraout_r1[7] = puVar5[7];
  return UVar8;
}



// UnityEngine_Vector2_o UnitUI__GetFramePosition (UnitUI_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x101714

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UnitUI::GetFramePosition(UnitUI *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  undefined *puVar2;
  int method_00;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined4 *extraout_r1;
  void *extraout_r2;
  int iVar5;
  float extraout_s0;
  float fVar7;
  UnityEngine_Vector2 UVar6;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvStack_38;
  void *pvStack_34;
  
  puVar4 = (undefined *)aIndex;
  if (cRam0141cf28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    puVar4 = PTR_DAT_0127ccd8;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141cf28 = '\x01';
    fIndex = (int)extraout_r2;
  }
  puVar2 = (undefined *)0x0;
  if (*(Anim **)(aIndex + 8) != (Anim *)0x0) {
    puVar2 = (undefined *)Anim::GetLength(*(Anim **)(aIndex + 8),(int)puVar4,(void *)fIndex);
    iVar5 = *(int *)(aIndex + 8);
    puVar4 = puVar2;
    if (iVar5 != 0) {
      method_00 = ___modsi3(method);
      UVar6 = Anim::GetPosition((Anim *)&pvStack_38,iVar5,method_00,(void *)method_00);
      puVar4 = PTR_DAT_0127ccd8;
      fVar7 = UVar6.y;
      iVar5 = *(int *)PTR_DAT_0127ccd8;
      uVar1 = extraout_s3;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar4;
        uVar1 = extraout_s3_00;
        fVar7 = extraout_s1;
      }
      uVar8 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
      uVar10 = FloatVectorMult(CONCAT44(fVar7,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8)),
                               0x3f0000003f000000,2,0x20);
      __this->klass = (void *)0x0;
      uVar9 = FloatVectorMult(CONCAT44(uVar1,uVar8),0x3f0000003f000000,2,0x20);
      __this->monitor = (void *)0x0;
      UVar6 = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pvStack_38),uVar10,2);
      uVar9 = FloatVectorSub(uVar9,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvStack_34),2,0x20);
      UnityEngine.Vector2::_ctor(UVar6,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),__this);
      return extraout_d0;
    }
  }
  puVar3 = (undefined4 *)func_0x00e899f0(puVar2,puVar4);
  UVar6.y = extraout_s1_00;
  UVar6.x = extraout_s0;
  *extraout_r1 = *puVar3;
  uVar1 = puVar3[1];
  extraout_r1[2] = puVar3[2];
  extraout_r1[1] = uVar1;
  uVar1 = puVar3[3];
  extraout_r1[4] = puVar3[4];
  extraout_r1[3] = uVar1;
  extraout_r1[5] = puVar3[5];
  extraout_r1[6] = puVar3[6];
  extraout_r1[7] = puVar3[7];
  return UVar6;
}



