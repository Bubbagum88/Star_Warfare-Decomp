// StateLL - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateLL___ctor (StateLL_o* __this, const MethodInfo* method);
// RVA 0x231468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateLL::_ctor(StateLL *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateLL__Update (StateLL_o* __this, const MethodInfo* method);
// RVA 0x231470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateLL::Update(StateLL *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  UILabel *pUVar6;
  int *piVar7;
  int iVar8;
  UserStateUI *pUVar9;
  System_String *pSVar10;
  uint seatID;
  uint uVar11;
  undefined4 *puVar12;
  UISprite *pUVar13;
  int iVar14;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e954 == '\0') {
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    method = PTR_DAT_0127c93c;
    cRam0141e954 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  puVar2 = PTR_DAT_0127c370;
  pUVar6 = __this->playerScore;
  uVar5 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar5,method);
  piVar7 = (int *)func_0x00e860a0(uVar5,4);
  puVar3 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  if (piVar7 == (int *)0x0) goto LAB_002358dc;
  puVar12 = (undefined4 *)**(undefined4 **)(iVar8 + 0x50);
  if (piVar7[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar12 == (undefined4 *)0x0) ||
     (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar12), iVar8 != 0)) {
    piVar7[4] = (int)puVar12;
    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar9 != (UserStateUI *)0x0) {
      iStack_2c = UserStateUI::GetPlayerScore(pUVar9,(void *)0x0);
      puVar1 = PTR_DAT_0127c318;
      puVar12 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
      if ((uint)piVar7[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar12 != (undefined4 *)0x0) &&
         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar12), iVar8 == 0))
      goto LAB_002358d4;
      piVar7[5] = (int)puVar12;
      if ((uint)piVar7[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar4 = PTR_DAT_0127c93c;
      if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
        if (iVar8 != 1) goto LAB_002358d4;
        iVar8 = *(int *)puVar4;
      }
      piVar7[6] = iVar8;
      pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar9 != (UserStateUI *)0x0) {
        iStack_30 = UserStateUI::GetTotalScore(pUVar9,(void *)0x0);
        puVar12 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
        if ((uint)piVar7[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar12 != (undefined4 *)0x0) &&
           (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar12), iVar8 == 0))
        goto LAB_002358d4;
        piVar7[7] = (int)puVar12;
        pSVar10 = System.String::Concat((void *)0x0,piVar7,(void *)0x0);
        if (pUVar6 != (UILabel *)0x0) {
          UILabel::set_text(pUVar6,pSVar10,(void *)0x0);
          uVar5 = *(undefined4 *)puVar2;
          pUVar6 = __this->topScore;
          func_0x00e87108(uVar5);
          piVar7 = (int *)func_0x00e860a0(uVar5,4);
          if (piVar7 != (int *)0x0) {
            puVar12 = (undefined4 *)**(undefined4 **)(*(int *)puVar3 + 0x50);
            if (piVar7[3] == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar12 != (undefined4 *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar12), iVar8 == 0))
            goto LAB_002358d4;
            piVar7[4] = (int)puVar12;
            pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar9 != (UserStateUI *)0x0) {
              iStack_34 = UserStateUI::GetTopScore(pUVar9,(void *)0x0);
              puVar12 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
              if ((uint)piVar7[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar12 != (undefined4 *)0x0) &&
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar12), iVar8 == 0))
              goto LAB_002358d4;
              piVar7[5] = (int)puVar12;
              if ((uint)piVar7[3] < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(undefined4 **)puVar4 == (undefined4 *)0x0) {
                iVar8 = 0;
              }
              else {
                iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),**(undefined4 **)puVar4);
                if (iVar8 != 1) goto LAB_002358d4;
                iVar8 = *(int *)puVar4;
              }
              piVar7[6] = iVar8;
              pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
              if (pUVar9 != (UserStateUI *)0x0) {
                iStack_38 = UserStateUI::GetTotalScore(pUVar9,(void *)0x0);
                puVar12 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
                if ((uint)piVar7[3] < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar12 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar12), iVar8 == 0))
                goto LAB_002358d4;
                piVar7[7] = (int)puVar12;
                pSVar10 = System.String::Concat((void *)0x0,piVar7,(void *)0x0);
                if (pUVar6 != (UILabel *)0x0) {
                  UILabel::set_text(pUVar6,pSVar10,(void *)0x0);
                  pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                  if (pUVar9 != (UserStateUI *)0x0) {
                    seatID = UserStateUI::GetTopScoreSeat(pUVar9,(void *)0x0);
                    pUVar13 = __this->topSeat;
                    pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar9 != (UserStateUI *)0x0) &&
                       (pSVar10 = UserStateUI::GetSeatSpriteName(pUVar9,seatID,(void *)0x0),
                       pUVar13 != (UISprite *)0x0)) {
                      UISprite::set_spriteName(pUVar13,pSVar10,(void *)0x0);
                      if (__this->topSeat != (UISprite *)0x0) {
                        func_0x00e97d5c(&uStack_28,0xb);
                        value.r = (float)(*(code *)*puStack_24)(uStack_28);
                        puVar2 = PTR_DAT_0127ccd8;
                        value.g = (float)extraout_var._0_4_;
                        value.b = (float)extraout_var._4_4_;
                        value.a = (float)extraout_var._8_4_;
                        pUVar6 = __this->playerScore;
                        iVar8 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          value.r = (float)func_0x00e97f1c();
                          value.g = (float)extraout_var_00._0_4_;
                          value.b = (float)extraout_var_00._4_4_;
                          value.a = (float)extraout_var_00._8_4_;
                          iVar8 = *(int *)puVar2;
                        }
                        iVar8 = *(int *)(*(int *)(iVar8 + 0x50) + 0x254);
                        pUVar9 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                        if ((pUVar9 != (UserStateUI *)0x0) &&
                           (uVar11 = UserStateUI::GetPlayerSeatID(pUVar9,(void *)0x0), iVar8 != 0))
                        {
                          if (*(uint *)(iVar8 + 0xc) <= uVar11) {
                            func_0x00e89b48();
                            value.r = (float)func_0x00e89944();
                            value.g = (float)extraout_var_01._0_4_;
                            value.b = (float)extraout_var_01._4_4_;
                            value.a = (float)extraout_var_01._8_4_;
                          }
                          if (pUVar6 != (UILabel *)0x0) {
                            UIWidget::set_color((UIWidget *)pUVar6,value,
                                                *(void **)(iVar8 + uVar11 * 0x10 + 0x10));
                            iVar8 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x254);
                            if (iVar8 != 0) {
                              pUVar13 = __this->topSeat;
                              if (*(uint *)(iVar8 + 0xc) <= seatID) {
                                func_0x00e89b48();
                                value.r = (float)func_0x00e89944();
                                value.g = (float)extraout_var_02._0_4_;
                                value.b = (float)extraout_var_02._4_4_;
                                value.a = (float)extraout_var_02._8_4_;
                              }
                              if (pUVar13 != (UISprite *)0x0) {
                                iVar14 = (seatID + 1) * 0x10;
                                UIWidget::set_color((UIWidget *)pUVar13,value,
                                                    *(void **)(iVar8 + iVar14));
                                iVar8 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x254);
                                if (iVar8 != 0) {
                                  pUVar6 = __this->topScore;
                                  if (*(uint *)(iVar8 + 0xc) <= seatID) {
                                    func_0x00e89b48();
                                    value.r = (float)func_0x00e89944();
                                    value.g = (float)extraout_var_03._0_4_;
                                    value.b = (float)extraout_var_03._4_4_;
                                    value.a = (float)extraout_var_03._8_4_;
                                  }
                                  if (pUVar6 != (UILabel *)0x0) {
                                    UIWidget::set_color((UIWidget *)pUVar6,value,
                                                        *(void **)(iVar8 + iVar14));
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
    func_0x00e899f0();
  }
LAB_002358d4:
  func_0x00e89c8c();
  func_0x001c50f0();
LAB_002358dc:
  uVar5 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar5);
  return;
}



