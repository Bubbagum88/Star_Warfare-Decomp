// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__UpdateComfirm (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x143e8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::UpdateComfirm(StoreUI *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  ushort c;
  void *pvVar3;
  undefined4 uVar4;
  Weapon *__this_00;
  undefined4 *puVar5;
  System_String *pSVar6;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  System_Collections_ArrayList *__this_03;
  void *pvVar7;
  float extraout_r0;
  float extraout_r0_00;
  int iVar8;
  int iVar9;
  int iVar10;
  float extraout_r0_01;
  UISpriteX *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float extraout_r0_02;
  int *piVar15;
  float extraout_r0_03;
  UISpriteSet *__this_04;
  void **ppvVar16;
  UIDialogButton *pUVar17;
  undefined4 uVar18;
  int *piVar19;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  code *pcVar20;
  int extraout_r3;
  UIDialog *pUVar21;
  System_String *pSVar22;
  int iVar23;
  UserState *__this_05;
  UnityEngine_Material *value;
  void *pvVar24;
  int iVar25;
  FrFont *pFVar26;
  int iVar27;
  UISpriteX *__this_06;
  uint uVar28;
  uint uVar29;
  int extraout_r12;
  bool bVar30;
  bool bVar31;
  uint in_fpscr;
  float extraout_s0;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined1 auVar36 [12];
  UnityEngine_Vector2 UVar35;
  float fVar50;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar44 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar49 [16];
  float fVar51;
  float fVar52;
  void *pvVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  undefined4 uVar60;
  undefined8 uVar61;
  int iStack_158;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  UnitUI *pUStack_138;
  float fStack_134;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [20];
  float fStack_10c;
  void *pvStack_108;
  float fStack_104;
  UnityEngine_Material *pUStack_100;
  float fStack_fc;
  UnityEngine_Material *pUStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  UnitUI *pUStack_e8;
  void *pvStack_e4;
  UnityEngine_Material *pUStack_e0;
  float fStack_dc;
  UnityEngine_Material *pUStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  UnityEngine_Material *pUStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  
  if (cRam00e62fc0 == '\0') {
    func_0x00b9583c(0x27d8);
    method = (void *)0x1;
    cRam00e62fc0 = '\x01';
  }
  if (__this->curTag == 5) {
    __this_05 = __this->userState;
    if (__this_05 == (UserState *)0x0) {
      func_0x00bbf674(5,method);
    }
    pvVar3 = UserState::GetWeapons(__this_05,(void *)0x0);
    pvVar24 = __this->m_equipSel;
    if (pvVar24 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar24 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar25 = *(int *)((int)pvVar24 + 0x24);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar3,iVar25,_DAT_00e689ec);
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
    if (bVar2 != 0) {
      if (__this_00 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if ((int)(uint)bVar2 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84)) {
        pUVar21 = __this->mDescription;
        if (pUVar21 == (UIDialog *)0x0) {
          func_0x00bbf674();
        }
        puVar5 = (undefined4 *)&DAT_00e71c6c;
        goto LAB_00154084;
      }
    }
    if (__this_00 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Weapon::get_Level(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar21 = __this->mDescription;
    uVar28 = *(uint *)(*(int *)(_DAT_00e6504c + 0x50) + 0x84);
    if (pUVar21 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    if (bVar2 == uVar28) {
      puVar5 = (undefined4 *)&DAT_00e71c70;
    }
    else {
      puVar5 = (undefined4 *)&DAT_00e71c74;
    }
  }
  else {
    pUVar21 = __this->mDescription;
    if (pUVar21 == (UIDialog *)0x0) {
      func_0x00bbf674(__this->curTag,method);
    }
    puVar5 = (undefined4 *)&DAT_00e71c74;
  }
LAB_00154084:
  uVar4 = *puVar5;
  pUVar17 = pUVar21->m_ownBtn;
  if (pUVar17 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar17->mButtonNum < 1) {
    return;
  }
  pvVar3 = pUVar17->mButtons;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
  }
  iVar25 = *(int *)((int)pvVar3 + 0x10);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  pvVar3 = *(void **)(iVar25 + 0x4c);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674(iVar25,uVar4,0);
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = uVar4;
  if (cRam00e62fea == '\0') {
    func_0x00b9583c(0x127b,uVar4,0);
    cRam00e62fea = '\x01';
  }
  fStack_bc = 0.0;
  pvStack_c0 = (void *)0x0;
  fStack_c4 = 0.0;
  fStack_cc = 0.0;
  pvStack_d0 = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_dc = 0.0;
  pUStack_e0 = (UnityEngine_Material *)0x0;
  pvStack_e4 = (void *)0x0;
  fStack_ec = 0.0;
  pvStack_f0 = (void *)0x0;
  fStack_f4 = 0.0;
  pUStack_c8 = (UnityEngine_Material *)0x0;
  pUStack_d8 = (UnityEngine_Material *)0x0;
  pUStack_e8 = (UnitUI *)0x0;
  pUStack_f8 = (UnityEngine_Material *)0x0;
  *(undefined4 *)((int)pvVar3 + 0x34) = 0;
  fVar51 = *(float *)((int)pvVar3 + 0x40);
  if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(float *)((int)pvVar3 + 0x40) =
       fVar51 * **(float **)(_DAT_00e653c8 + 0x50) * *(float *)((int)pvVar3 + 0x68);
  bVar31 = *(int *)((int)pvVar3 + 0x3c) == 0;
  pSVar6 = (System_String *)0x0;
  if (!bVar31) {
    pSVar6 = *(System_String **)((int)pvVar3 + 0x38);
  }
  if ((bVar31 || pSVar6 == (System_String *)0x0) ||
     (iVar25 = System.String::get_Length(pSVar6,(void *)0x0), iVar25 < 1)) {
    return;
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  uVar4 = _DAT_00e635cc;
  pSVar6 = *(System_String **)((int)pvVar3 + 0x38);
  func_0x00b89484(_DAT_00e635cc);
  pvVar24 = (void *)func_0x00bd28a4(uVar4,1);
  if (pvVar24 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar24 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(undefined2 *)((int)pvVar24 + 0x10) = 10;
  if (pSVar6 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar28 = 0;
  pvVar24 = System.String::Split(pSVar6,pvVar24,(void *)0x0);
  if (*(char *)((int)pvVar3 + 0x58) == '\0') {
    uVar28 = 0;
    while( true ) {
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar24 + 0xc) <= (int)uVar28) break;
      if (*(uint *)((int)pvVar24 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      uVar4 = *(undefined4 *)((int)pvVar24 + uVar28 * 4 + 0x10);
      if (__this_02 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_02->klass + 0x1a4))
                (__this_02,uVar4,*(undefined4 *)((int)__this_02->klass + 0x1a8));
      uVar28 = uVar28 + 1;
    }
  }
  else {
    while( true ) {
      if (pvVar24 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar24 + 0xc) <= (int)uVar28) break;
      __this_03 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
      System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
      if (*(uint *)((int)pvVar24 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      uVar4 = _DAT_00e635cc;
      pSVar6 = *(System_String **)((int)pvVar24 + uVar28 * 4 + 0x10);
      func_0x00b89484(_DAT_00e635cc);
      pvVar7 = (void *)func_0x00bd28a4(uVar4,1);
      fVar51 = extraout_s0;
      if (pvVar7 == (void *)0x0) {
        fVar51 = (float)func_0x00bbf674();
      }
      if (*(int *)((int)pvVar7 + 0xc) == 0) {
        uVar4 = func_0x00bc04b4();
        fVar51 = (float)func_0x00bbf534(uVar4,0);
      }
      *(undefined2 *)((int)pvVar7 + 0x10) = 0x20;
      if (pSVar6 == (System_String *)0x0) {
        fVar51 = (float)func_0x00bbf674();
      }
      pvVar7 = System.String::Split(pSVar6,pvVar7,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
        fVar51 = (float)func_0x00ba83b8();
      }
      uVar29 = 0;
      pSVar6 = (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50);
      fVar56 = 0.0;
      while( true ) {
        if (pvVar7 == (void *)0x0) {
          fVar51 = (float)func_0x00bbf674();
        }
        if ((int)*(uint *)((int)pvVar7 + 0xc) <= (int)uVar29) break;
        pFVar26 = *(FrFont **)((int)pvVar3 + 0x3c);
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
          uVar4 = func_0x00bc04b4();
          fVar51 = (float)func_0x00bbf534(uVar4,0);
        }
        pvVar53 = *(void **)((int)pvVar3 + 0x44);
        pSVar22 = *(System_String **)((int)pvVar7 + uVar29 * 4 + 0x10);
        if (pFVar26 == (FrFont *)0x0) {
          fVar51 = (float)func_0x00bbf674();
        }
        FrFont::GetTextWidth(pFVar26,pSVar22,fVar51,pvVar53);
        fVar54 = extraout_r0_00 * *(float *)((int)pvVar3 + 0x68);
        fVar51 = *(float *)((int)pvVar3 + 0x60) * 0.95;
        fVar56 = fVar56 + fVar54;
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar56 == fVar51) << 0x1e;
        in_fpscr = uVar1 | (uint)(fVar51 <= fVar56) << 0x1d;
        if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pSVar22 = *(System_String **)((int)pvVar7 + uVar29 * 4 + 0x10);
          if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar22,(void *)0x0);
        }
        else {
          if (pSVar6 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pSVar6 = System.String::Trim(pSVar6,(void *)0x0);
          if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
             (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          bVar31 = System.String::op_Inequality
                             ((void *)0x0,
                              (System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50),pSVar6,
                              (void *)0x0);
          if (bVar31) {
            if (__this_03 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)__this_03->klass + 0x1a4))
                      (__this_03,pSVar6,*(undefined4 *)((int)__this_03->klass + 0x1a8));
          }
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar29) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          pSVar6 = *(System_String **)((int)pvVar7 + uVar29 * 4 + 0x10);
          fVar56 = fVar54;
        }
        if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
           (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6bf74,(void *)0x0);
        fVar54 = *(float *)((int)pvVar3 + 0x44);
        pFVar26 = *(FrFont **)((int)pvVar3 + 0x3c);
        pvVar53 = extraout_r2;
        if (pFVar26 == (FrFont *)0x0) {
          func_0x00bbf674();
          pvVar53 = extraout_r2_00;
        }
        FrFont::GetTextWidth(pFVar26,_DAT_00e6bf74,pvVar53);
        uVar29 = uVar29 + 1;
        fVar51 = extraout_r0 * *(float *)((int)pvVar3 + 0x68);
        fVar56 = fVar56 + fVar54 + fVar51;
      }
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = System.String::Trim(pSVar6,(void *)0x0);
      if (((*(byte *)((int)_DAT_00e6359c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar25 = 0;
      bVar31 = System.String::op_Inequality
                         ((void *)0x0,(System_String *)**(undefined4 **)((int)_DAT_00e6359c + 0x50),
                          pSVar6,(void *)0x0);
      if (bVar31) {
        if (__this_03 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_03->klass + 0x1a4))
                  (__this_03,pSVar6,*(undefined4 *)((int)__this_03->klass + 0x1a8));
      }
      while( true ) {
        if (__this_03 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar8 = (**(code **)((int)__this_03->klass + 0x16c))
                          (__this_03,*(undefined4 *)((int)__this_03->klass + 0x170));
        if (iVar8 <= iVar25) break;
        uVar4 = (**(code **)((int)__this_03->klass + 0x15c))
                          (__this_03,iVar25,*(undefined4 *)((int)__this_03->klass + 0x160));
        if (__this_02 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)__this_02->klass + 0x1a4))
                  (__this_02,uVar4,*(undefined4 *)((int)__this_02->klass + 0x1a8));
        iVar25 = iVar25 + 1;
      }
      uVar28 = uVar28 + 1;
    }
  }
  iVar25 = *(int *)((int)pvVar3 + 0x3c);
  if (iVar25 == 0) {
    func_0x00bbf674();
  }
  fVar51 = (float)VectorSignedToFloat(*(undefined4 *)(iVar25 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
  fVar51 = fVar51 + *(float *)((int)pvVar3 + 0x40);
  if (__this_02 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = (**(code **)((int)__this_02->klass + 0x16c))
                    (__this_02,*(undefined4 *)((int)__this_02->klass + 0x170));
  fVar56 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  *(float *)((int)pvVar3 + 0x5c) = fVar51 * fVar56;
  iVar8 = *(int *)((int)pvVar3 + 0x3c);
  iVar25 = iVar8;
  if (iVar8 == 0) {
    func_0x00bbf674();
    iVar25 = *(int *)((int)pvVar3 + 0x3c);
    bVar31 = iVar25 == 0;
    bVar30 = true;
    if (bVar31) {
      iVar25 = func_0x00bbf674();
      if (bVar31) {
        *(short *)((ulonglong)((longlong)extraout_r12 * (longlong)extraout_r3) >> 0x20) =
             (short)((ulonglong)((longlong)extraout_r12 * (longlong)extraout_r3) >> 0x20) -
             ((short)(iVar25 >> 7) + (ushort)!bVar30);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar4 = func_0x00112e1c(*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar25 + 0x14));
  iVar8 = (int)pvVar3 + 0x10;
  iVar25 = 0;
LAB_0015c340:
  if (__this_02 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = (**(code **)((int)__this_02->klass + 0x16c))
                    (__this_02,*(undefined4 *)((int)__this_02->klass + 0x170));
  if (iVar25 < iVar9) {
    iVar9 = 0;
    fVar54 = 0.0;
    fVar56 = (float)VectorSignedToFloat(iVar25 + 1,(byte)(in_fpscr >> 0x16) & 3);
    do {
      if (__this_02 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)((int)__this_02->klass + 0x15c))
                         (__this_02,iVar25,*(undefined4 *)((int)__this_02->klass + 0x160));
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
LAB_0015c470:
        pSVar6 = (System_String *)0x0;
      }
      else {
        if (pSVar6->klass != _DAT_00e6359c) {
          func_0x00bec858(&uStack_84,*(undefined4 *)((int)pSVar6->klass + 0x18));
          uVar18 = func_0x00bc0478(uStack_84);
          func_0x00bbf534(uVar18,0);
          func_0x00bf260c(&uStack_84);
          func_0x00bbf674();
        }
        if (pSVar6->klass != _DAT_00e6359c) {
          func_0x00bec858(&uStack_80,*(undefined4 *)((int)pSVar6->klass + 0x18));
          uVar18 = func_0x00bc0478(uStack_80);
          func_0x00bbf534(uVar18,0);
          func_0x00bf260c(&uStack_80);
          goto LAB_0015c470;
        }
      }
      iVar10 = System.String::get_Length(pSVar6,(void *)0x0);
      if (iVar10 <= iVar9) goto LAB_0015c338;
      if (__this_02 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = (System_String *)
               (**(code **)((int)__this_02->klass + 0x15c))
                         (__this_02,iVar25,*(undefined4 *)((int)__this_02->klass + 0x160));
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
LAB_0015c534:
        pSVar6 = (System_String *)0x0;
      }
      else {
        if (pSVar6->klass != _DAT_00e6359c) {
          func_0x00bec858(&fStack_ac,*(undefined4 *)((int)pSVar6->klass + 0x18));
          uVar18 = func_0x00bc0478(fStack_ac);
          func_0x00bbf534(uVar18,0);
          func_0x00bf260c(&fStack_ac);
          func_0x00bbf674();
        }
        if (pSVar6->klass != _DAT_00e6359c) {
          func_0x00bec858(&fStack_a8,*(undefined4 *)((int)pSVar6->klass + 0x18));
          uVar18 = func_0x00bc0478(fStack_a8);
          func_0x00bbf534(uVar18,0);
          func_0x00bf260c(&fStack_a8);
          goto LAB_0015c534;
        }
      }
      c = System.String::get_Chars(pSVar6,iVar9,(void *)0x0);
      pFVar26 = *(FrFont **)((int)pvVar3 + 0x3c);
      pvVar24 = extraout_r2_01;
      if (pFVar26 == (FrFont *)0x0) {
        func_0x00bbf674();
        pvVar24 = extraout_r2_02;
      }
      FrFont::getCharWidth(pFVar26,c,pvVar24);
      fVar58 = *(float *)((int)pvVar3 + 0x68);
      uVar61 = func_0x00112ae4(c - 0x20,uVar4);
      iVar23 = *(int *)((int)pvVar3 + 0x3c);
      iVar10 = iVar23;
      if (iVar23 == 0) {
        func_0x00bbf674();
        iVar10 = *(int *)((int)pvVar3 + 0x3c);
        if (iVar10 == 0) goto LAB_0015d798;
      }
      iVar27 = *(int *)(iVar10 + 0x18);
      iVar10 = *(int *)(iVar23 + 0x14);
      pUVar11 = (UISpriteX *)func_0x00bcd2dc(_DAT_00e653fc);
      UISpriteX::_ctor(pUVar11,(void *)0x0);
      uVar18 = VectorSignedToFloat(iVar27 * (int)uVar61,(byte)(in_fpscr >> 0x16) & 3);
      uVar60 = VectorSignedToFloat(iVar10 * (int)((ulonglong)uVar61 >> 0x20),
                                   (byte)(in_fpscr >> 0x16) & 3);
      if (pUVar11 == (UISpriteX *)0x0) {
        func_0x00bbf674();
        __this_06 = (UISpriteX *)0x0;
        Sprite::set_LoadMateMode((Sprite *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        Sprite::set_LoadMateMode((Sprite *)pUVar11,false,(void *)0x0);
        __this_06 = pUVar11;
      }
      Sprite::set_ScaleWithInt((Sprite *)__this_06,true,(void *)0x0);
      fVar12 = (float)func_0x00ae9118(iVar8,0);
      iVar10 = *(int *)((int)pvVar3 + 0x3c);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      iVar10 = *(int *)(iVar10 + 0x14);
      if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar52 = *(float *)((int)pvVar3 + 0x68);
      fVar55 = **(float **)(_DAT_00e653c8 + 0x50);
      fVar13 = (float)func_0x00ae9138(iVar8,0);
      fVar14 = (float)func_0x00ae92b8(iVar8,0);
      iVar23 = *(int *)((int)pvVar3 + 0x3c);
      fVar57 = *(float *)((int)pvVar3 + 0x68);
      fVar59 = **(float **)(_DAT_00e653c8 + 0x50);
      if (iVar23 == 0) {
        func_0x00bbf674();
      }
      fVar32 = (float)VectorSignedToFloat(iVar10 / 2,(byte)(in_fpscr >> 0x16) & 3);
      fVar50 = (float)VectorSignedToFloat(*(undefined4 *)(iVar23 + 0x18),
                                          (byte)(in_fpscr >> 0x16) & 3);
      uVar33 = VectorSignedToFloat((int)(fVar54 + fVar12 + fVar32 * fVar55 * fVar52),
                                   (byte)(in_fpscr >> 0x16) & 3);
      auStack_120._4_4_ = (void *)0x0;
      auStack_120._0_4_ = (UnitUI *)0x0;
      auVar37._0_4_ =
           func_0x00ae916c(auStack_120,uVar33,
                           ((fVar13 + fVar14) - fVar51 * fVar56 * fVar59 * fVar57) +
                           fVar59 * fVar57 * fVar50 * 0.5,0);
      auVar37._4_12_ = extraout_var;
      if (pUVar11 == (UISpriteX *)0x0) {
        auVar37._0_4_ = func_0x00bbf674();
        auVar37._4_12_ = extraout_var_00;
      }
      UISpriteX::set_Position(pUVar11,auVar37._0_8_,(void *)auStack_120._0_4_);
      auVar36 = auVar37._4_12_;
      iVar23 = *(int *)((int)pvVar3 + 0x3c);
      iVar10 = iVar23;
      if (iVar23 == 0) {
        func_0x00bbf674();
        iVar10 = *(int *)((int)pvVar3 + 0x3c);
        auVar36 = extraout_var_01;
      }
      fVar12 = *(float *)((int)pvVar3 + 0x68);
      uVar33 = *(undefined4 *)(iVar23 + 0x14);
      auVar38._4_12_ = auVar36;
      auVar38._0_4_ = fVar12;
      fVar13 = **(float **)(_DAT_00e653c8 + 0x50);
      auVar36._0_8_ = auVar38._0_8_;
      auVar36._8_4_ = fVar13;
      if (iVar10 == 0) {
        func_0x00bbf674();
        auVar39._0_4_ = *(undefined4 *)((int)pvVar3 + 0x68);
        auVar39._4_12_ = extraout_var_02;
        auVar36._0_8_ = auVar39._0_8_;
        auVar36._8_4_ = **(undefined4 **)(_DAT_00e653c8 + 0x50);
      }
      fVar52 = (float)VectorSignedToFloat(uVar33,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x18),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fStack_fc = 0.0;
      pUStack_100 = (UnityEngine_Material *)0x0;
      auVar40._0_4_ =
           func_0x00ae916c(&pUStack_100,fVar52 * fVar13 * fVar12,
                           fVar14 * auVar36._8_4_ * auVar36._0_4_,0);
      auVar40._4_12_ = extraout_var_03;
      UVar35 = auVar40._0_8_;
      if (pUVar11 == (UISpriteX *)0x0) {
        auVar41._0_4_ = func_0x00bbf674();
        auVar41._4_12_ = extraout_var_04;
        UVar35 = auVar41._0_8_;
      }
      UISpriteX::set_Size(pUVar11,UVar35,pUStack_100);
      iVar10 = *(int *)((int)pvVar3 + 0x3c);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      value = *(UnityEngine_Material **)(iVar10 + 8);
      if (pUVar11 == (UISpriteX *)0x0) {
        func_0x00bbf674();
      }
      Sprite::set_Material((Sprite *)__this_06,value,(void *)0x0);
      iVar23 = *(int *)((int)pvVar3 + 0x3c);
      iVar10 = iVar23;
      if (iVar23 == 0) {
        func_0x00bbf674();
        iVar10 = *(int *)((int)pvVar3 + 0x3c);
        if (iVar10 == 0) {
LAB_0015d798:
          uVar4 = func_0x00bbf674();
          ppvVar16 = &pvStack_98;
          do {
            func_0x00bf260c(ppvVar16);
            uVar4 = func_0x00112bc8(uVar4);
            ppvVar16 = &pvStack_b8;
          } while( true );
        }
      }
      uVar33 = VectorSignedToFloat(*(undefined4 *)(iVar23 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
      uVar34 = VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
      fStack_104 = 0.0;
      pvStack_108 = (void *)0x0;
      fStack_10c = 0.0;
      auStack_120._16_4_ = (UnityEngine_Material *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(auStack_120 + 0x10,uVar60,uVar18,uVar33,uVar34,0);
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
      if (pUVar11 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_06._0_4_;
        value_00.m_Width = (float)extraout_var_06._4_4_;
        value_00.m_Height = (float)extraout_var_06._8_4_;
      }
      Sprite::set_TextureRect((Sprite *)__this_06,value_00,(void *)auStack_120._16_4_);
      pvVar24 = *(void **)((int)pvVar3 + 0x48);
      uVar18 = *(undefined4 *)((int)pvVar3 + 0x54);
      if (pUVar11 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_07._0_4_;
        value_00.m_Width = (float)extraout_var_07._4_4_;
        value_00.m_Height = (float)extraout_var_07._8_4_;
      }
      uVar60 = 0;
      Sprite::set_Color((Sprite *)__this_06,(UnityEngine_Color)value_00,pvVar24);
      if (*(char *)((int)pvVar3 + 0x22) != '\0') {
        pvVar24 = *(void **)((int)pvVar3 + 0x24);
        uVar18 = *(undefined4 *)((int)pvVar3 + 0x30);
        if (pUVar11 == (UISpriteX *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_08._0_4_;
          value_00.m_Width = (float)extraout_var_08._4_4_;
          value_00.m_Height = (float)extraout_var_08._8_4_;
        }
        uVar60 = 0;
        UISpriteX::SetClip(pUVar11,value_00,pvVar24);
      }
      if (__this_01 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pcVar20 = *(code **)((int)__this_01->klass + 0x1a4);
      (*pcVar20)(__this_01,pUVar11,*(undefined4 *)((int)__this_01->klass + 0x1a8),pcVar20,uVar18,
                 uVar60);
      iVar9 = iVar9 + 1;
      fVar54 = fVar54 + extraout_r0_01 * fVar58 + *(float *)((int)pvVar3 + 0x44);
    } while( true );
  }
  iVar25 = *(int *)((int)pvVar3 + 100);
  if (iVar25 == 1 || iVar25 == 3) {
    iVar25 = 0;
    iStack_158 = 0;
    do {
      if (__this_02 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = (**(code **)((int)__this_02->klass + 0x16c))
                        (__this_02,*(undefined4 *)((int)__this_02->klass + 0x170));
      if (iVar8 <= iVar25) goto LAB_0015d55c;
      pSVar6 = (System_String *)
               (**(code **)((int)__this_02->klass + 0x15c))
                         (__this_02,iVar25,*(undefined4 *)((int)__this_02->klass + 0x160));
      fVar51 = extraout_s0_01;
      if (pSVar6 == (System_String *)0x0) {
LAB_0015d028:
        pSVar6 = (System_String *)0x0;
      }
      else if (pSVar6->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_7c,*(undefined4 *)((int)pSVar6->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_7c);
        func_0x00bbf534(uVar4,0);
        fVar51 = (float)func_0x00bf260c(&uStack_7c);
        goto LAB_0015d028;
      }
      pFVar26 = *(FrFont **)((int)pvVar3 + 0x3c);
      pvVar24 = *(void **)((int)pvVar3 + 0x44);
      if (pFVar26 == (FrFont *)0x0) {
        fVar51 = (float)func_0x00bbf674();
      }
      FrFont::GetTextWidth(pFVar26,pSVar6,fVar51,pvVar24);
      fVar54 = *(float *)((int)pvVar3 + 0x68);
      UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),pvVar3);
      pUStack_c8 = (UnityEngine_Material *)auStack_120._16_4_;
      fStack_c4 = fStack_10c;
      pvStack_c0 = pvStack_108;
      fStack_bc = fStack_104;
      fVar56 = (float)func_0x00ae9298(&pUStack_c8,0);
      fVar51 = 0.0;
      if (*(int *)((int)pvVar3 + 100) == 3) {
        UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),pvVar3);
        pUStack_d8 = (UnityEngine_Material *)auStack_120._16_4_;
        fStack_d4 = fStack_10c;
        pvStack_d0 = pvStack_108;
        fStack_cc = fStack_104;
        fVar51 = (float)func_0x00ae92b8(&pUStack_d8,0);
        iVar8 = *(int *)((int)pvVar3 + 0x3c);
        if (iVar8 == 0) {
          func_0x00bbf674();
        }
        uVar4 = *(undefined4 *)(iVar8 + 0x18);
        if (((*(byte *)(_DAT_00e653c8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar13 = *(float *)((int)pvVar3 + 0x68);
        fVar14 = **(float **)(_DAT_00e653c8 + 0x50);
        UIControl::get_Rect((UIControl *)auStack_120,pvVar3);
        pUStack_e8 = (UnitUI *)auStack_120._0_4_;
        pvStack_e4 = (void *)auStack_120._4_4_;
        pUStack_e0 = (UnityEngine_Material *)auStack_120._8_4_;
        fStack_dc = (float)auStack_120._12_4_;
        fVar58 = (float)func_0x00ae92b8(&pUStack_e8,0);
        fVar12 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        fVar51 = ((fVar51 - fVar12 * fVar14 * fVar13) + fVar58 * -0.1) * 0.5;
      }
      iVar8 = 0;
      while( true ) {
        if (pSVar6 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = System.String::get_Length(pSVar6,(void *)0x0);
        if (iVar9 <= iVar8) break;
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = iStack_158 + iVar8;
        pUVar11 = (UISpriteX *)
                  (**(code **)((int)__this_01->klass + 0x15c))
                            (__this_01,iVar9,*(undefined4 *)((int)__this_01->klass + 0x160));
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar15 = (int *)(**(code **)((int)__this_01->klass + 0x15c))
                                   (__this_01,iVar9,*(undefined4 *)((int)__this_01->klass + 0x160));
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015d338:
          piVar19 = (int *)0x0;
        }
        else {
          iVar10 = *piVar15;
          if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&uStack_74,*(undefined4 *)(iVar10 + 0x18));
            uVar4 = func_0x00bc0478(uStack_74);
            func_0x00bbf534(uVar4,0);
            func_0x00bf260c(&uStack_74);
            func_0x00bbf674();
            piVar19 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015d2e0;
          }
          else {
LAB_0015d2e0:
            iVar10 = *piVar15;
            if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar19 = piVar15,
               *(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(auStack_70,*(undefined4 *)(iVar10 + 0x18));
              uVar4 = func_0x00bc0478(auStack_70[0]);
              func_0x00bbf534(uVar4,0);
              func_0x00bf260c(auStack_70);
              goto LAB_0015d338;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)(auStack_130 + 8),piVar19);
        uVar4 = auStack_130._8_4_;
        piVar15 = (int *)(**(code **)((int)__this_01->klass + 0x15c))
                                   (__this_01,iVar9,*(undefined4 *)((int)__this_01->klass + 0x160));
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015d438:
          piVar19 = (int *)0x0;
        }
        else {
          iVar9 = *piVar15;
          if (((uint)*(byte *)(iVar9 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar9 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&uStack_78,*(undefined4 *)(iVar9 + 0x18));
            uVar18 = func_0x00bc0478(uStack_78);
            func_0x00bbf534(uVar18,0);
            func_0x00bf260c(&uStack_78);
            func_0x00bbf674();
            piVar19 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015d3d8;
          }
          else {
LAB_0015d3d8:
            iVar9 = *piVar15;
            if (((uint)*(byte *)(iVar9 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar19 = piVar15,
               *(int *)(*(int *)(iVar9 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&uStack_88,*(undefined4 *)(iVar9 + 0x18));
              uVar18 = func_0x00bc0478(uStack_88);
              func_0x00bbf534(uVar18,0);
              func_0x00bf260c(&uStack_88);
              goto LAB_0015d438;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)auStack_130,piVar19);
        fStack_134 = 0.0;
        pUStack_138 = (UnitUI *)0x0;
        auVar46._0_4_ =
             func_0x00ae916c(&pUStack_138,(fVar56 - extraout_r0_03 * fVar54) * 0.5 + (float)uVar4,
                             (float)auStack_130._4_4_ - fVar51,0);
        auVar46._4_12_ = extraout_var_13;
        UVar35 = auVar46._0_8_;
        if (pUVar11 == (UISpriteX *)0x0) {
          auVar49._0_4_ = func_0x00bbf674();
          auVar49._4_12_ = extraout_var_16;
          UVar35 = auVar49._0_8_;
          pUVar11 = (UISpriteX *)0x0;
        }
        else {
          pvVar24 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar24 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar24 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 +
                      -4) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_8c,*(undefined4 *)((int)pvVar24 + 0x18));
            uVar4 = func_0x00bc0478(uStack_8c);
            func_0x00bbf534(uVar4,0);
            func_0x00bf260c(&uStack_8c);
            auVar47._0_4_ = func_0x00bbf674();
            auVar47._4_12_ = extraout_var_14;
            UVar35 = auVar47._0_8_;
          }
          pvVar24 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar24 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar24 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 +
                      -4) != _DAT_00e653fc)) {
            func_0x00bec858(&uStack_90,*(undefined4 *)((int)pvVar24 + 0x18));
            uVar4 = func_0x00bc0478(uStack_90);
            func_0x00bbf534(uVar4,0);
            auVar48._0_4_ = func_0x00bf260c(&uStack_90);
            auVar48._4_12_ = extraout_var_15;
            UVar35 = auVar48._0_8_;
            pUVar11 = (UISpriteX *)0x0;
          }
        }
        UISpriteX::set_Position(pUVar11,UVar35,pUStack_138);
        iVar8 = iVar8 + 1;
      }
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.String::get_Length(pSVar6,(void *)0x0);
      iVar25 = iVar25 + 1;
      iStack_158 = iVar8 + iStack_158;
    } while( true );
  }
  if (iVar25 == 2) {
    iVar25 = 0;
    iStack_158 = 0;
    while( true ) {
      if (__this_02 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = (**(code **)((int)__this_02->klass + 0x16c))
                        (__this_02,*(undefined4 *)((int)__this_02->klass + 0x170));
      if (iVar8 <= iVar25) break;
      pSVar6 = (System_String *)
               (**(code **)((int)__this_02->klass + 0x15c))
                         (__this_02,iVar25,*(undefined4 *)((int)__this_02->klass + 0x160));
      fVar51 = extraout_s0_00;
      if (pSVar6 == (System_String *)0x0) {
LAB_0015cab4:
        pSVar6 = (System_String *)0x0;
      }
      else if (pSVar6->klass != _DAT_00e6359c) {
        func_0x00bec858(&uStack_94,*(undefined4 *)((int)pSVar6->klass + 0x18));
        uVar4 = func_0x00bc0478(uStack_94);
        func_0x00bbf534(uVar4,0);
        fVar51 = (float)func_0x00bf260c(&uStack_94);
        goto LAB_0015cab4;
      }
      pFVar26 = *(FrFont **)((int)pvVar3 + 0x3c);
      pvVar24 = *(void **)((int)pvVar3 + 0x44);
      if (pFVar26 == (FrFont *)0x0) {
        fVar51 = (float)func_0x00bbf674();
      }
      FrFont::GetTextWidth(pFVar26,pSVar6,fVar51,pvVar24);
      fVar56 = *(float *)((int)pvVar3 + 0x68);
      iVar8 = 0;
      UIControl::get_Rect((UIControl *)(auStack_120 + 0x10),pvVar3);
      pUStack_f8 = (UnityEngine_Material *)auStack_120._16_4_;
      fStack_f4 = fStack_10c;
      pvStack_f0 = pvStack_108;
      fStack_ec = fStack_104;
      fVar51 = (float)func_0x00ae9298(&pUStack_f8,0);
      while( true ) {
        if (pSVar6 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = System.String::get_Length(pSVar6,(void *)0x0);
        if (iVar9 <= iVar8) break;
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar9 = iStack_158 + iVar8;
        pUVar11 = (UISpriteX *)
                  (**(code **)((int)__this_01->klass + 0x15c))
                            (__this_01,iVar9,*(undefined4 *)((int)__this_01->klass + 0x160));
        if (__this_01 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar15 = (int *)(**(code **)((int)__this_01->klass + 0x15c))
                                   (__this_01,iVar9,*(undefined4 *)((int)__this_01->klass + 0x160));
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015cce0:
          piVar19 = (int *)0x0;
        }
        else {
          iVar10 = *piVar15;
          if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&pvStack_98,*(undefined4 *)(iVar10 + 0x18));
            uVar4 = func_0x00bc0478(pvStack_98);
            func_0x00bbf534(uVar4,0);
            func_0x00bf260c(&pvStack_98);
            func_0x00bbf674();
            piVar19 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015cc50;
          }
          else {
LAB_0015cc50:
            iVar10 = *piVar15;
            if (((uint)*(byte *)(iVar10 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar19 = piVar15,
               *(int *)(*(int *)(iVar10 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&fStack_9c,*(undefined4 *)(iVar10 + 0x18));
              uVar4 = func_0x00bc0478(fStack_9c);
              func_0x00bbf534(uVar4,0);
              func_0x00bf260c(&fStack_9c);
              goto LAB_0015cce0;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)(auStack_148 + 8),piVar19);
        uVar4 = auStack_148._8_4_;
        piVar15 = (int *)(**(code **)((int)__this_01->klass + 0x15c))
                                   (__this_01,iVar9,*(undefined4 *)((int)__this_01->klass + 0x160));
        if (piVar15 == (int *)0x0) {
          func_0x00bbf674();
LAB_0015cddc:
          piVar19 = (int *)0x0;
        }
        else {
          iVar9 = *piVar15;
          if (((uint)*(byte *)(iVar9 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)(iVar9 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
              _DAT_00e653fc)) {
            func_0x00bec858(&fStack_a0,*(undefined4 *)(iVar9 + 0x18));
            uVar18 = func_0x00bc0478(fStack_a0);
            func_0x00bbf534(uVar18,0);
            func_0x00bf260c(&fStack_a0);
            func_0x00bbf674();
            piVar19 = (int *)0x0;
            if (piVar15 != (int *)0x0) goto LAB_0015cd7c;
          }
          else {
LAB_0015cd7c:
            iVar9 = *piVar15;
            if (((uint)*(byte *)(iVar9 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
               (piVar19 = piVar15,
               *(int *)(*(int *)(iVar9 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
               _DAT_00e653fc)) {
              func_0x00bec858(&fStack_a4,*(undefined4 *)(iVar9 + 0x18));
              uVar18 = func_0x00bc0478(fStack_a4);
              func_0x00bbf534(uVar18,0);
              func_0x00bf260c(&fStack_a4);
              goto LAB_0015cddc;
            }
          }
        }
        UISpriteX::get_Position((UISpriteX *)auStack_148,piVar19);
        uStack_14c = 0;
        pvStack_150 = (void *)0x0;
        auVar42._0_4_ =
             func_0x00ae916c(&pvStack_150,(fVar51 - extraout_r0_02 * fVar56) + (float)uVar4,
                             auStack_148._4_4_,0);
        auVar42._4_12_ = extraout_var_09;
        UVar35 = auVar42._0_8_;
        if (pUVar11 == (UISpriteX *)0x0) {
          auVar45._0_4_ = func_0x00bbf674();
          auVar45._4_12_ = extraout_var_12;
          UVar35 = auVar45._0_8_;
          pUVar11 = (UISpriteX *)0x0;
        }
        else {
          pvVar24 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar24 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar24 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 +
                      -4) != _DAT_00e653fc)) {
            func_0x00bec858(&fStack_b0,*(undefined4 *)((int)pvVar24 + 0x18));
            uVar4 = func_0x00bc0478(fStack_b0);
            func_0x00bbf534(uVar4,0);
            func_0x00bf260c(&fStack_b0);
            auVar43._0_4_ = func_0x00bbf674();
            auVar43._4_12_ = extraout_var_10;
            UVar35 = auVar43._0_8_;
          }
          pvVar24 = pUVar11->klass;
          if (((uint)*(byte *)((int)pvVar24 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar24 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 +
                      -4) != _DAT_00e653fc)) {
            func_0x00bec858(&fStack_b4,*(undefined4 *)((int)pvVar24 + 0x18));
            uVar4 = func_0x00bc0478(fStack_b4);
            func_0x00bbf534(uVar4,0);
            auVar44._0_4_ = func_0x00bf260c(&fStack_b4);
            auVar44._4_12_ = extraout_var_11;
            UVar35 = auVar44._0_8_;
            pUVar11 = (UISpriteX *)0x0;
          }
        }
        UISpriteX::set_Position(pUVar11,UVar35,pvStack_150);
        iVar8 = iVar8 + 1;
      }
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.String::get_Length(pSVar6,(void *)0x0);
      iVar25 = iVar25 + 1;
      iStack_158 = iVar8 + iStack_158;
    }
  }
LAB_0015d55c:
  if (__this_01 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar18 = (**(code **)((int)__this_01->klass + 0x16c))
                     (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
  uVar4 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  uVar4 = func_0x00bd28a4(uVar4,uVar18);
  *(undefined4 *)((int)pvVar3 + 0x34) = uVar4;
  iVar25 = 4;
  do {
    uVar28 = iVar25 - 4;
    if (__this_01 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = (**(code **)((int)__this_01->klass + 0x16c))
                      (__this_01,*(undefined4 *)((int)__this_01->klass + 0x170));
    if (iVar8 <= (int)uVar28) {
      return;
    }
    piVar15 = *(int **)((int)pvVar3 + 0x34);
    __this_04 = (UISpriteSet *)func_0x00bcd2dc(_DAT_00e65404);
    UISpriteSet::_ctor(__this_04,(void *)0x0);
    if (piVar15 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_04 != (UISpriteSet *)0x0) &&
       (iVar8 = func_0x00bcd4d4(__this_04,*(undefined4 *)(*piVar15 + 0x18)), iVar8 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar15[3] <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar15[iVar25] = (int)__this_04;
    iVar8 = *(int *)((int)pvVar3 + 0x34);
    if (iVar8 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar8 = *(int *)(iVar8 + iVar25 * 4);
    if (iVar8 == 0) {
      func_0x00bbf674();
    }
    piVar15 = *(int **)(iVar8 + 8);
    if (__this_01 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar19 = (int *)(**(code **)((int)__this_01->klass + 0x15c))
                               (__this_01,uVar28,*(undefined4 *)((int)__this_01->klass + 0x160));
    if (piVar15 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (piVar19 == (int *)0x0) {
LAB_0015d750:
      piVar19 = (int *)0x0;
    }
    else {
      iVar8 = *piVar19;
      if (((uint)*(byte *)(iVar8 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar8 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&pvStack_b8,*(undefined4 *)(iVar8 + 0x18));
        uVar4 = func_0x00bc0478(pvStack_b8);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&pvStack_b8);
        goto LAB_0015d750;
      }
    }
    (**(code **)(*piVar15 + 0x1a4))(piVar15,piVar19,*(undefined4 *)(*piVar15 + 0x1a8));
    iVar25 = iVar25 + 1;
  } while( true );
LAB_0015c338:
  iVar25 = iVar25 + 1;
  goto LAB_0015c340;
}
