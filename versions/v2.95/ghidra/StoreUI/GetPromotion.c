// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float StoreUI__GetPromotion (StoreUI_o* __this, int32_t gunId, const MethodInfo* method);
// RVA 0x2117fc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StoreUI::GetPromotion(StoreUI *__this,int gunId,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  Promotion *pPVar6;
  int iVar7;
  void *pvVar8;
  Armor *propID;
  void *pvVar9;
  void *pvVar10;
  Weapon *__this_00;
  uint uVar11;
  UIBlock *pUVar12;
  UIControl *__this_01;
  System_String *__this_02;
  int iVar13;
  undefined4 *method_00;
  Armor *__this_03;
  undefined1 extraout_r2;
  Armor *__this_04;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int extraout_r3;
  UserState *__this_05;
  Armor *pAVar14;
  System_String *pSVar15;
  uint uVar16;
  void *pvVar17;
  MessageBoxUI *pMVar18;
  Armor *pAVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined8 uVar21;
  void *in_stack_fffffe60;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  int iStack_194;
  Armor *pAStack_190;
  System_String *pSStack_18c;
  MessageBoxUI *pMStack_188;
  undefined1 ****ppppuStack_184;
  undefined4 uStack_180;
  void *in_stack_fffffe84;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  Armor *pAStack_16c;
  Armor *pAStack_168;
  MessageBoxUI *pMStack_164;
  undefined1 ***pppuStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [16];
  Armor *pAStack_148;
  Armor *pAStack_144;
  void *pvStack_140;
  undefined1 **ppuStack_13c;
  float fStack_138;
  void *pvStack_134;
  UnityEngine_GameObject **ppUStack_130;
  Armor *pAStack_12c;
  int iStack_128;
  undefined4 *puStack_124;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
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
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  uVar16 = (uint)bRam0141e628;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b294;
  puStack_70 = &UNK_002159ff;
  iStack_f4 = gunId;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c5);
    *(undefined4 *)PTR_DAT_0127ed68 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e4);
    *(undefined4 *)PTR_DAT_0127ed20 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e5);
    *(undefined4 *)PTR_DAT_0127ed48 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e6);
    *(undefined4 *)PTR_DAT_0127edd0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e8);
    *(undefined4 *)PTR_DAT_0127edd4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001e7);
    *(undefined4 *)PTR_DAT_0127ed28 = uVar5;
    bRam0141e628 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &uStack_b8;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  if (__this->userState != (UserState *)0x0) {
    pPVar6 = __this->userState->m_promotion;
    if (pPVar6 != (Promotion *)0x0) {
      method_00 = pPVar6->m_salesOff;
    }
    if (pPVar6 != (Promotion *)0x0 && method_00 != (undefined4 *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(&uStack_cc,method_00);
      uStack_b8 = uStack_cc;
      uStack_b4 = uStack_c8;
      uStack_b0 = uStack_c4;
      uStack_ac = uStack_c0;
      uStack_a8 = uStack_bc;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ed28;
      puStack_ec = PTR_DAT_0127ed48;
      puStack_f0 = (undefined4 *)PTR_DAT_0127edd0;
      do {
        uStack_90 = 3;
        bVar3 = System.Collections.Generic.Dictionary.Enumerator<int,_float>::MoveNext
                          (&uStack_b8,(void *)*puStack_f8);
        if (!bVar3) goto LAB_00215a2e;
        uStack_90 = 4;
        System.Collections.Generic.Dictionary.Enumerator<int,_float>::get_Current
                  (&uStack_d4,&uStack_b8);
        uStack_a0 = uStack_d0;
        uStack_a4 = uStack_d4;
        uStack_90 = 1;
        iVar7 = System.Collections.Generic.KeyValuePair<int,_float>::get_Key
                          (&uStack_a4,(void *)*puStack_f0);
      } while (iVar7 != iStack_f4);
      uStack_90 = 2;
      System.Collections.Generic.KeyValuePair<int,_float>::get_Value
                (&uStack_a4,*(void **)PTR_DAT_0127edd4);
LAB_00215a2e:
      __this = (StoreUI *)0x0;
      uVar16 = 0xffffffff;
      uStack_e8 = uStack_b8;
      uStack_e4 = uStack_b4;
      uStack_e0 = uStack_b0;
      uStack_dc = uStack_ac;
      uStack_d8 = uStack_a8;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed68);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        fVar20 = (float)__Unwind_SjLj_Unregister(auStack_94);
        return fVar20;
      }
      goto LAB_00215abc;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00215abc:
  uStack_90 = uVar16;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(__this);
  pvVar17 = (void *)(uint)*(ushort *)((int)&__this_03->klass + extraout_r3);
  pvVar8 = (void *)((int)pvVar17 * 0x40);
  uStack_104 = 0x215ad9;
  pAVar14 = (Armor *)0x141e62c;
  puStack_108 = puVar1;
  if (cRam0141e62c == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    cRam0141e62c = '\x01';
  }
  propID = __this_03;
  pAVar19 = __this_04;
  if (__this_03 != (Armor *)0x0) {
    bVar4 = Armor::get_BagNum(__this_03,(void *)0x0);
    pAVar14 = (Armor *)(uint)bVar4;
    if (__this_04 != (Armor *)0x0) {
      bVar4 = Armor::get_BagNum(__this_04,(void *)0x0);
      pvVar17 = (void *)(uint)bVar4;
      if (*(UserState **)((int)pvVar8 + 0xc) != (UserState *)0x0) {
        UserState::GetBagNum(*(UserState **)((int)pvVar8 + 0xc),(void *)0x0);
        __this_05 = *(UserState **)((int)pvVar8 + 0xc);
        bVar4 = Armor::get_BagNum(__this_04,(void *)0x0);
        propID = (Armor *)0x0;
        if (__this_05 != (UserState *)0x0) {
          UserState::SetBagNum(__this_05,bVar4,(void *)0x0);
          puVar2 = PTR_DAT_0127cb44;
          iVar7 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          pvVar17 = (void *)((int)pAVar14 - (int)pvVar17);
          uVar5 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
          pAVar14 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar14);
          propID = (Armor *)func_0x00e860a0(pAVar14,uVar5);
          if ((int)pvVar17 < 1) {
            return extraout_s0;
          }
          if (*(UserState **)((int)pvVar8 + 0xc) != (UserState *)0x0) {
            pvVar9 = UserState::GetPropsInBag(*(UserState **)((int)pvVar8 + 0xc),(void *)0x0);
            if ((*(UserState **)((int)pvVar8 + 0xc) != (UserState *)0x0) &&
               (pvVar10 = UserState::GetBattleWeapons
                                    (*(UserState **)((int)pvVar8 + 0xc),(void *)0x0),
               pvVar10 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_128,0x1f);
              __this_00 = (Weapon *)(*(code *)*puStack_124)(iStack_128,0);
              if ((__this_00 != (Weapon *)0x0) &&
                 (pvVar17 = (void *)Weapon::get_GunID(__this_00,(void *)0x0), propID != (Armor *)0x0
                 )) {
                iVar7._0_1_ = propID->armorID;
                iVar7._1_1_ = propID->level;
                iVar7._2_2_ = *(undefined2 *)&propID->field_0xe;
                if (iVar7 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_130 = &propID->equipment;
                *(char *)ppUStack_130 = (char)pvVar17 + '\x01';
                pAVar14 = __this_04;
                pvVar17 = pvVar9;
                pvStack_134 = pvVar8;
                pAStack_12c = propID;
                if (pvVar9 != (void *)0x0) {
                  pAVar19 = (Armor *)((int)pvVar9 + 0x10);
                  uVar16 = 1;
                  for (pvVar8 = (void *)0x0; (int)pvVar8 < (int)*(void **)((int)pvVar9 + 0xc);
                      pvVar8 = (void *)((int)pvVar8 + 1)) {
                    if (*(void **)((int)pvVar9 + 0xc) <= pvVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    propID = (Armor *)((int)(&pAVar19->klass)[(int)pvVar8] + 1);
                    bVar4 = Armor::get_BagNum(__this_04,(void *)0x0);
                    if ((int)uVar16 < (int)(uint)bVar4) {
                      iVar13._0_1_ = pAStack_12c->armorID;
                      iVar13._1_1_ = pAStack_12c->level;
                      iVar13._2_2_ = *(undefined2 *)&pAStack_12c->field_0xe;
                      if (iVar13 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (propID != (Armor *)(uint)*(byte *)ppUStack_130) {
                        uVar11._0_1_ = pAStack_12c->armorID;
                        uVar11._1_1_ = pAStack_12c->level;
                        uVar11._2_2_ = *(undefined2 *)&pAStack_12c->field_0xe;
                        if (uVar11 <= uVar16) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_130 + uVar16) = (byte)propID;
                        uVar16 = uVar16 + 1;
                      }
                    }
                    else {
                      if (*(UserState **)((int)pvStack_134 + 0xc) == (UserState *)0x0)
                      goto LAB_00215cc2;
                      UserState::InsertPropsToStorage
                                (*(UserState **)((int)pvStack_134 + 0xc),(int)propID,1,(void *)0x0);
                    }
                  }
                  if (*(UserState **)((int)pvStack_134 + 0xc) != (UserState *)0x0) {
                    UserState::SetBagPosition
                              (*(UserState **)((int)pvStack_134 + 0xc),pAStack_12c,(void *)0x0);
                    return extraout_s0_00;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00215cc2:
  uVar21 = func_0x00e899f0();
  pMVar18 = (MessageBoxUI *)uVar21;
  fStack_138 = 3.063854e-39;
  pUVar12 = pMVar18->m_block;
  auStack_158._8_4_ = pAVar19;
  auStack_158._12_4_ = pvVar8;
  pAStack_148 = propID;
  pAStack_144 = pAVar14;
  pvStack_140 = pvVar17;
  ppuStack_13c = &puStack_108;
  if (pUVar12 != (UIBlock *)0x0) {
    pAVar14 = (Armor *)0x0;
    while (propID = (Armor *)auStack_158, pUVar12[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_158,0x14);
      iVar7 = (**(code **)auStack_158._4_4_)(auStack_158._0_4_);
      if (iVar7 <= (int)pAVar14) {
        return extraout_s0_01;
      }
      pUVar12 = pMVar18->m_block;
      pvVar17 = extraout_r2_00;
      if (pUVar12 != (UIBlock *)0x0) {
        pvVar17 = pUVar12[1].m_Parent;
      }
      propID = (Armor *)auStack_158;
      if (pUVar12 == (UIBlock *)0x0 || pvVar17 == (void *)0x0) break;
      func_0x00e97d5c(auStack_158,0x1f);
      __this_01 = (UIControl *)(**(code **)auStack_158._4_4_)(auStack_158._0_4_,pAVar14);
      propID = (Armor *)auStack_158;
      if (__this_01 == (UIControl *)0x0) break;
      iVar7 = UIControl::get_Id(__this_01,(void *)0x0);
      if (iVar7 == (int)((ulonglong)uVar21 >> 0x20)) {
        pUVar12 = pMVar18->m_block;
        pvVar17 = extraout_r2_01;
        if (pUVar12 != (UIBlock *)0x0) {
          pvVar17 = pUVar12[1].m_Parent;
        }
        propID = (Armor *)auStack_158;
        if (pUVar12 != (UIBlock *)0x0 && pvVar17 != (void *)0x0) {
          func_0x00e97d5c(auStack_158,0x1f);
          iVar7 = (**(code **)auStack_158._4_4_)(auStack_158._0_4_,pAVar14);
          propID = (Armor *)auStack_158;
          if (iVar7 != 0) {
            *(undefined1 *)(iVar7 + 0x54) = extraout_r2;
            return extraout_s0_02;
          }
        }
        break;
      }
      pUVar12 = pMVar18->m_block;
      pAVar14 = (Armor *)((int)&pAVar14->klass + 1);
      propID = (Armor *)auStack_158;
      if (pUVar12 == (UIBlock *)0x0) break;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_15c = 0x215d61;
  pSVar15 = (System_String *)0x141e630;
  fVar20 = extraout_s0_03;
  pAStack_16c = propID;
  pAStack_168 = pAVar14;
  pMStack_164 = pMVar18;
  pppuStack_160 = &ppuStack_13c;
  if (cRam0141e630 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e630 = '\x01';
    fVar20 = extraout_s0_04;
  }
  if (*(int *)(iVar7 + 0xb0) == 0) {
    return fVar20;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (__this_02 != (System_String *)0x0) {
    pSVar15 = System.String::Replace
                        (__this_02,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    propID = (Armor *)PTR_DAT_0127e7f0;
    pMVar18 = *(MessageBoxUI **)(iVar7 + 0xb0);
    iVar13 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)propID;
    }
    if ((pMVar18 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar18,pSVar15,*(byte *)(*(int *)(iVar13 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar13 + 0x50) + 0x17),in_stack_fffffe84),
       *(int *)(iVar7 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_178,0xe);
      fVar20 = (float)(*(code *)*puStack_174)(uStack_178);
      return fVar20;
    }
  }
  iVar13 = func_0x00e899f0();
  uStack_180 = 0x215e8b;
  fVar20 = extraout_s0_05;
  iStack_194 = iVar7;
  pAStack_190 = propID;
  pSStack_18c = pSVar15;
  pMStack_188 = pMVar18;
  ppppuStack_184 = &pppuStack_160;
  if (cRam0141e634 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141e634 = '\x01';
    fVar20 = extraout_s0_06;
  }
  if (*(int *)(iVar13 + 0xb0) == 0) {
    return fVar20;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar15 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar15 != (System_String *)0x0) {
    pSVar15 = System.String::Replace
                        (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar2 = PTR_DAT_0127e7f0;
    pMVar18 = *(MessageBoxUI **)(iVar13 + 0xb0);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    if ((pMVar18 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar18,pSVar15,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 0x1a),in_stack_fffffe60),
       *(int *)(iVar13 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_19c,0xe);
      fVar20 = (float)(*(code *)*puStack_198)(uStack_19c);
      return fVar20;
    }
  }
  fVar20 = (float)func_0x00e899f0();
  return fVar20;
}
