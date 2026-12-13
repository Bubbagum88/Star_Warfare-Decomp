// StoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StoreUI__ChangeBag (StoreUI_o* __this, Armor_o* src, Armor_o* dst, const MethodInfo* method);
// RVA 0x211ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::ChangeBag(StoreUI *__this,Armor *src,Armor *dst,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  Weapon *__this_00;
  uint uVar7;
  UIBlock *pUVar8;
  UIControl *__this_01;
  System_String *__this_02;
  int iVar9;
  undefined1 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UserState *__this_03;
  Armor *pAVar10;
  System_String *pSVar11;
  void *unaff_r6;
  MessageBoxUI *pMVar12;
  Armor *pAVar13;
  StoreUI *pSVar14;
  uint uVar15;
  undefined8 uVar16;
  void *in_stack_ffffff60;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  Armor *pAStack_90;
  System_String *pSStack_8c;
  MessageBoxUI *pMStack_88;
  undefined1 ***pppuStack_84;
  undefined4 uStack_80;
  void *in_stack_ffffff84;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  Armor *pAStack_6c;
  Armor *pAStack_68;
  MessageBoxUI *pMStack_64;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  Armor *pAStack_48;
  Armor *pAStack_44;
  void *pvStack_40;
  undefined1 *puStack_3c;
  float fStack_38;
  StoreUI *pSStack_34;
  UnityEngine_GameObject **ppUStack_30;
  Armor *pAStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e62c == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141e62c = '\x01';
  }
  pAVar10 = (Armor *)0x141e62c;
  pAVar13 = dst;
  pSVar14 = __this;
  if (src != (Armor *)0x0) {
    bVar2 = Armor::get_BagNum(src,(void *)0x0);
    pAVar10 = (Armor *)(uint)bVar2;
    if (dst != (Armor *)0x0) {
      bVar2 = Armor::get_BagNum(dst,(void *)0x0);
      unaff_r6 = (void *)(uint)bVar2;
      if (__this->userState != (UserState *)0x0) {
        UserState::GetBagNum(__this->userState,(void *)0x0);
        __this_03 = __this->userState;
        bVar2 = Armor::get_BagNum(dst,(void *)0x0);
        src = (Armor *)0x0;
        if (__this_03 != (UserState *)0x0) {
          UserState::SetBagNum(__this_03,bVar2,(void *)0x0);
          puVar1 = PTR_DAT_0127cb44;
          iVar4 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)puVar1;
          }
          unaff_r6 = (void *)((int)pAVar10 - (int)unaff_r6);
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
          pAVar10 = *(Armor **)PTR_DAT_0127ca38;
          func_0x00e87108(pAVar10);
          src = (Armor *)func_0x00e860a0(pAVar10,uVar3);
          if ((int)unaff_r6 < 1) {
            return;
          }
          if (__this->userState != (UserState *)0x0) {
            pvVar5 = UserState::GetPropsInBag(__this->userState,(void *)0x0);
            if ((__this->userState != (UserState *)0x0) &&
               (pvVar6 = UserState::GetBattleWeapons(__this->userState,(void *)0x0),
               pvVar6 != (void *)0x0)) {
              func_0x00e97d5c(&iStack_28,0x1f);
              __this_00 = (Weapon *)(*(code *)*uStack_24)(iStack_28,0);
              if ((__this_00 != (Weapon *)0x0) &&
                 (unaff_r6 = (void *)Weapon::get_GunID(__this_00,(void *)0x0), src != (Armor *)0x0))
              {
                iVar4._0_1_ = src->armorID;
                iVar4._1_1_ = src->level;
                iVar4._2_2_ = *(undefined2 *)&src->field_0xe;
                if (iVar4 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ppUStack_30 = &src->equipment;
                *(char *)ppUStack_30 = (char)unaff_r6 + '\x01';
                pAVar10 = dst;
                unaff_r6 = pvVar5;
                pSStack_34 = __this;
                pAStack_2c = src;
                if (pvVar5 != (void *)0x0) {
                  pAVar13 = (Armor *)((int)pvVar5 + 0x10);
                  uVar15 = 1;
                  for (pSVar14 = (StoreUI *)0x0;
                      (int)pSVar14 < (int)*(StoreUI **)((int)pvVar5 + 0xc);
                      pSVar14 = (StoreUI *)((int)&pSVar14->klass + 1)) {
                    if (*(StoreUI **)((int)pvVar5 + 0xc) <= pSVar14) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    src = (Armor *)((int)(&pAVar13->klass)[(int)pSVar14] + 1);
                    bVar2 = Armor::get_BagNum(dst,(void *)0x0);
                    if ((int)uVar15 < (int)(uint)bVar2) {
                      iVar9._0_1_ = pAStack_2c->armorID;
                      iVar9._1_1_ = pAStack_2c->level;
                      iVar9._2_2_ = *(undefined2 *)&pAStack_2c->field_0xe;
                      if (iVar9 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (src != (Armor *)(uint)*(byte *)ppUStack_30) {
                        uVar7._0_1_ = pAStack_2c->armorID;
                        uVar7._1_1_ = pAStack_2c->level;
                        uVar7._2_2_ = *(undefined2 *)&pAStack_2c->field_0xe;
                        if (uVar7 <= uVar15) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(byte *)((int)ppUStack_30 + uVar15) = (byte)src;
                        uVar15 = uVar15 + 1;
                      }
                    }
                    else {
                      if (pSStack_34->userState == (UserState *)0x0) goto LAB_00215cc2;
                      UserState::InsertPropsToStorage(pSStack_34->userState,(int)src,1,(void *)0x0);
                    }
                  }
                  if (pSStack_34->userState != (UserState *)0x0) {
                    UserState::SetBagPosition(pSStack_34->userState,pAStack_2c,(void *)0x0);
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
LAB_00215cc2:
  uVar16 = func_0x00e899f0();
  pMVar12 = (MessageBoxUI *)uVar16;
  fStack_38 = 3.063854e-39;
  pUVar8 = pMVar12->m_block;
  auStack_58._8_4_ = pAVar13;
  auStack_58._12_4_ = pSVar14;
  pAStack_48 = src;
  pAStack_44 = pAVar10;
  pvStack_40 = unaff_r6;
  puStack_3c = auStack_58 + 0x50;
  if (pUVar8 != (UIBlock *)0x0) {
    pAVar10 = (Armor *)0x0;
    while (src = (Armor *)auStack_58, pUVar8[1].m_Parent != (void *)0x0) {
      func_0x00e97d5c(auStack_58,0x14);
      iVar4 = (**(code **)auStack_58._4_4_)(auStack_58._0_4_);
      if (iVar4 <= (int)pAVar10) {
        return;
      }
      pUVar8 = pMVar12->m_block;
      pvVar5 = extraout_r2_00;
      if (pUVar8 != (UIBlock *)0x0) {
        pvVar5 = pUVar8[1].m_Parent;
      }
      src = (Armor *)auStack_58;
      if (pUVar8 == (UIBlock *)0x0 || pvVar5 == (void *)0x0) break;
      func_0x00e97d5c(auStack_58,0x1f);
      __this_01 = (UIControl *)(**(code **)auStack_58._4_4_)(auStack_58._0_4_,pAVar10);
      src = (Armor *)auStack_58;
      if (__this_01 == (UIControl *)0x0) break;
      iVar4 = UIControl::get_Id(__this_01,(void *)0x0);
      if (iVar4 == (int)((ulonglong)uVar16 >> 0x20)) {
        pUVar8 = pMVar12->m_block;
        pvVar5 = extraout_r2_01;
        if (pUVar8 != (UIBlock *)0x0) {
          pvVar5 = pUVar8[1].m_Parent;
        }
        src = (Armor *)auStack_58;
        if (pUVar8 != (UIBlock *)0x0 && pvVar5 != (void *)0x0) {
          func_0x00e97d5c(auStack_58,0x1f);
          iVar4 = (**(code **)auStack_58._4_4_)(auStack_58._0_4_,pAVar10);
          src = (Armor *)auStack_58;
          if (iVar4 != 0) {
            *(undefined1 *)(iVar4 + 0x54) = extraout_r2;
            return;
          }
        }
        break;
      }
      pUVar8 = pMVar12->m_block;
      pAVar10 = (Armor *)((int)&pAVar10->klass + 1);
      src = (Armor *)auStack_58;
      if (pUVar8 == (UIBlock *)0x0) break;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_5c = 0x215d61;
  pSVar11 = (System_String *)0x141e630;
  pAStack_6c = src;
  pAStack_68 = pAVar10;
  pMStack_64 = pMVar12;
  ppuStack_60 = &puStack_3c;
  if (cRam0141e630 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e630 = '\x01';
  }
  if (*(int *)(iVar4 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = UIConstant::GetMessage((void *)0x0,0x29,(void *)0x0);
  if (__this_02 != (System_String *)0x0) {
    pSVar11 = System.String::Replace
                        (__this_02,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    src = (Armor *)PTR_DAT_0127e7f0;
    pMVar12 = *(MessageBoxUI **)(iVar4 + 0xb0);
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)src;
    }
    if ((pMVar12 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar12,pSVar11,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar9 + 0x50) + 0x17),in_stack_ffffff84),
       *(int *)(iVar4 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_78,0xe);
      (*(code *)*puStack_74)(uStack_78);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  uStack_80 = 0x215e8b;
  iStack_94 = iVar4;
  pAStack_90 = src;
  pSStack_8c = pSVar11;
  pMStack_88 = pMVar12;
  pppuStack_84 = &ppuStack_60;
  if (cRam0141e634 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e634 = '\x01';
  }
  if (*(int *)(iVar9 + 0xb0) == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar11 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
  if (pSVar11 != (System_String *)0x0) {
    pSVar11 = System.String::Replace
                        (pSVar11,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar12 = *(MessageBoxUI **)(iVar9 + 0xb0);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if ((pMVar12 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar12,pSVar11,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x1a),in_stack_ffffff60),
       *(int *)(iVar9 + 0xb0) != 0)) {
      func_0x00e97d5c(&uStack_9c,0xe);
      (*(code *)*puStack_98)(uStack_9c);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
