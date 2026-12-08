// StateFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateFFA___ctor (StateFFA_o* __this, const MethodInfo* method);
// RVA 0x22e480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateFFA::_ctor(StateFFA *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateFFA__Update (StateFFA_o* __this, const MethodInfo* method);
// RVA 0x22e488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateFFA::Update(StateFFA *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  UserStateUI *pUVar6;
  void *pvVar7;
  System_String *pSVar8;
  uint uVar9;
  UISprite *pUVar10;
  UIWidget *__this_00;
  UILabel *pUVar11;
  void *pvVar12;
  int iVar13;
  uint uVar14;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e91c == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    cRam0141e91c = '\x01';
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
  }
  puVar2 = PTR_DAT_0127c380;
  pUVar11 = __this->playerScore;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  pvVar12 = (void *)**(undefined4 **)(iVar5 + 0x50);
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar6 != (UserStateUI *)0x0) {
    iStack_2c = UserStateUI::GetPlayerScore(pUVar6,(void *)0x0);
    puVar1 = PTR_DAT_0127c318;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    value.g = (float)extraout_var._0_4_;
    value.b = (float)extraout_var._4_4_;
    value.a = (float)extraout_var._8_4_;
    value.r = extraout_s0;
    pSVar8 = System.String::Concat((void *)0x0,pvVar12,pvVar7,(void *)0x0);
    if (pUVar11 != (UILabel *)0x0) {
      UILabel::set_text(pUVar11,pSVar8,(void *)0x0);
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        uVar9 = UserStateUI::GetPlayerSeatID(pUVar6,(void *)0x0);
        puVar3 = PTR_DAT_0127ccd8;
        pUVar11 = __this->playerScore;
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          value.r = (float)func_0x00e97f1c();
          value.g = (float)extraout_var_00._0_4_;
          value.b = (float)extraout_var_00._4_4_;
          value.a = (float)extraout_var_00._8_4_;
          iVar5 = *(int *)puVar3;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x254);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
            func_0x00e89b48();
            value.r = (float)func_0x00e89944();
            value.g = (float)extraout_var_01._0_4_;
            value.b = (float)extraout_var_01._4_4_;
            value.a = (float)extraout_var_01._8_4_;
          }
          if (pUVar11 != (UILabel *)0x0) {
            iVar13 = (uVar9 + 1) * 0x10;
            UIWidget::set_color((UIWidget *)pUVar11,value,*(void **)(iVar5 + iVar13));
            iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x254);
            if (iVar5 != 0) {
              pUVar10 = __this->playerIcon;
              if (*(uint *)(iVar5 + 0xc) <= uVar9) {
                func_0x00e89b48();
                value.r = (float)func_0x00e89944();
                value.g = (float)extraout_var_02._0_4_;
                value.b = (float)extraout_var_02._4_4_;
                value.a = (float)extraout_var_02._8_4_;
              }
              if (pUVar10 != (UISprite *)0x0) {
                UIWidget::set_color((UIWidget *)pUVar10,value,*(void **)(iVar5 + iVar13));
                pUVar11 = __this->topScore;
                pvVar12 = (void *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (pUVar6 != (UserStateUI *)0x0) {
                  iStack_30 = UserStateUI::GetTopScore(pUVar6,(void *)0x0);
                  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
                  pSVar8 = System.String::Concat((void *)0x0,pvVar12,pvVar7,(void *)0x0);
                  if (pUVar11 != (UILabel *)0x0) {
                    UILabel::set_text(pUVar11,pSVar8,(void *)0x0);
                    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (pUVar6 != (UserStateUI *)0x0) {
                      uVar9 = UserStateUI::GetTopScoreSeat(pUVar6,(void *)0x0);
                      pUVar10 = __this->topSeat;
                      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                      if (((pUVar6 != (UserStateUI *)0x0) &&
                          (pSVar8 = UserStateUI::GetSeatSpriteName(pUVar6,uVar9,(void *)0x0),
                          pUVar10 != (UISprite *)0x0)) &&
                         (UISprite::set_spriteName(pUVar10,pSVar8,(void *)0x0),
                         __this->topSeat != (UISprite *)0x0)) {
                        func_0x00e97d5c(&uStack_28,0xb);
                        value_00.r = (float)(*(code *)*puStack_24)(uStack_28);
                        value_00.g = (float)extraout_var_03._0_4_;
                        value_00.b = (float)extraout_var_03._4_4_;
                        value_00.a = (float)extraout_var_03._8_4_;
                        iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x254);
                        if (iVar5 != 0) {
                          pUVar10 = __this->topSeat;
                          if (*(uint *)(iVar5 + 0xc) <= uVar9) {
                            func_0x00e89b48();
                            value_00.r = (float)func_0x00e89944();
                            value_00.g = (float)extraout_var_04._0_4_;
                            value_00.b = (float)extraout_var_04._4_4_;
                            value_00.a = (float)extraout_var_04._8_4_;
                          }
                          if (pUVar10 != (UISprite *)0x0) {
                            iVar13 = (uVar9 + 1) * 0x10;
                            UIWidget::set_color((UIWidget *)pUVar10,value_00,
                                                *(void **)(iVar5 + iVar13));
                            iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x254);
                            if (iVar5 != 0) {
                              pUVar11 = __this->topScore;
                              if (*(uint *)(iVar5 + 0xc) <= uVar9) {
                                func_0x00e89b48();
                                value_00.r = (float)func_0x00e89944();
                                value_00.g = (float)extraout_var_05._0_4_;
                                value_00.b = (float)extraout_var_05._4_4_;
                                value_00.a = (float)extraout_var_05._8_4_;
                              }
                              if (pUVar11 != (UILabel *)0x0) {
                                UIWidget::set_color((UIWidget *)pUVar11,value_00,
                                                    *(void **)(iVar5 + iVar13));
                                pvVar12 = __this->otherTopIcon;
                                if (pvVar12 != (void *)0x0) {
                                  uVar14 = 0;
                                  while( true ) {
                                    if ((int)*(uint *)((int)pvVar12 + 0xc) <= (int)uVar14) {
                                      return;
                                    }
                                    if (*(uint *)((int)pvVar12 + 0xc) <= uVar14) {
                                      func_0x00e89b48();
                                      value_00.r = (float)func_0x00e89944();
                                      value_00.g = (float)extraout_var_06._0_4_;
                                      value_00.b = (float)extraout_var_06._4_4_;
                                      value_00.a = (float)extraout_var_06._8_4_;
                                    }
                                    __this_00 = *(UIWidget **)((int)pvVar12 + uVar14 * 4 + 0x10);
                                    iVar5 = *(int *)puVar3;
                                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar5 + 0x60) == 0)) {
                                      value_00.r = (float)func_0x00e97f1c();
                                      value_00.g = (float)extraout_var_07._0_4_;
                                      value_00.b = (float)extraout_var_07._4_4_;
                                      value_00.a = (float)extraout_var_07._8_4_;
                                      iVar5 = *(int *)puVar3;
                                    }
                                    iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x254);
                                    if (iVar5 == 0) break;
                                    if (*(uint *)(iVar5 + 0xc) <= uVar9) {
                                      func_0x00e89b48();
                                      value_00.r = (float)func_0x00e89944();
                                      value_00.g = (float)extraout_var_08._0_4_;
                                      value_00.b = (float)extraout_var_08._4_4_;
                                      value_00.a = (float)extraout_var_08._8_4_;
                                    }
                                    if (__this_00 == (UIWidget *)0x0) break;
                                    UIWidget::set_color(__this_00,value_00,
                                                        *(void **)(iVar5 + iVar13));
                                    uVar14 = uVar14 + 1;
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
  func_0x00e899f0();
  return;
}



