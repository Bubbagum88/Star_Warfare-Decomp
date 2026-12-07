// StateLL - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateLL___ctor (StateLL_o* __this, const MethodInfo* method);
// RVA 0x231468

void StateLL::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateLL__Update (StateLL_o* __this, const MethodInfo* method);
// RVA 0x231470

void StateLL::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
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
    cRam0141e954 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
  }
  puVar2 = PTR_DAT_0127c370;
  iVar6 = *(int *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar5);
  piVar7 = (int *)func_0x00e860a0(uVar5,4);
  puVar3 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  if (piVar7 == (int *)0x0) goto LAB_002358dc;
  puVar11 = (undefined4 *)**(undefined4 **)(iVar8 + 0x50);
  if (piVar7[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar11 == (undefined4 *)0x0) ||
     (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11), iVar8 != 0)) {
    piVar7[4] = (int)puVar11;
    iVar8 = UserStateUI::GetInstance(0,0);
    if (iVar8 != 0) {
      uStack_2c = UserStateUI::GetPlayerScore(iVar8,0);
      puVar1 = PTR_DAT_0127c318;
      puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
      if ((uint)piVar7[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar11 != (undefined4 *)0x0) &&
         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11), iVar8 == 0))
      goto LAB_002358d4;
      piVar7[5] = (int)puVar11;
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
      iVar8 = UserStateUI::GetInstance(0,0);
      if (iVar8 != 0) {
        uStack_30 = UserStateUI::GetTotalScore(iVar8,0);
        puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_30);
        if ((uint)piVar7[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar11 != (undefined4 *)0x0) &&
           (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11), iVar8 == 0))
        goto LAB_002358d4;
        piVar7[7] = (int)puVar11;
        uVar5 = System.String::Concat(0,piVar7,0);
        if (iVar6 != 0) {
          UILabel::set_text(iVar6,uVar5,0);
          uVar5 = *(undefined4 *)puVar2;
          iVar6 = *(int *)(param_1 + 0x14);
          func_0x00e87108(uVar5);
          piVar7 = (int *)func_0x00e860a0(uVar5,4);
          if (piVar7 != (int *)0x0) {
            puVar11 = (undefined4 *)**(undefined4 **)(*(int *)puVar3 + 0x50);
            if (piVar7[3] == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar11 != (undefined4 *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11), iVar8 == 0))
            goto LAB_002358d4;
            piVar7[4] = (int)puVar11;
            iVar8 = UserStateUI::GetInstance(0,0);
            if (iVar8 != 0) {
              uStack_34 = UserStateUI::GetTopScore(iVar8,0);
              puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_34);
              if ((uint)piVar7[3] < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar11 != (undefined4 *)0x0) &&
                 (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11), iVar8 == 0))
              goto LAB_002358d4;
              piVar7[5] = (int)puVar11;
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
              iVar8 = UserStateUI::GetInstance(0,0);
              if (iVar8 != 0) {
                uStack_38 = UserStateUI::GetTotalScore(iVar8,0);
                puVar11 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_38);
                if ((uint)piVar7[3] < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar11 != (undefined4 *)0x0) &&
                   (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),*puVar11), iVar8 == 0))
                goto LAB_002358d4;
                piVar7[7] = (int)puVar11;
                uVar5 = System.String::Concat(0,piVar7,0);
                if (iVar6 != 0) {
                  UILabel::set_text(iVar6,uVar5,0);
                  iVar6 = UserStateUI::GetInstance(0,0);
                  if (iVar6 != 0) {
                    uVar9 = UserStateUI::GetTopScoreSeat(iVar6,0);
                    iVar8 = *(int *)(param_1 + 0x18);
                    iVar6 = UserStateUI::GetInstance(0,0);
                    if ((iVar6 != 0) &&
                       (uVar5 = UserStateUI::GetSeatSpriteName(iVar6,uVar9,0), iVar8 != 0)) {
                      UISprite::set_spriteName(iVar8,uVar5,0);
                      if (*(int *)(param_1 + 0x18) != 0) {
                        func_0x00e97d5c(&uStack_28,0xb);
                        (*(code *)*puStack_24)(uStack_28);
                        puVar2 = PTR_DAT_0127ccd8;
                        iVar8 = *(int *)(param_1 + 0x10);
                        iVar6 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        iVar12 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
                        iVar6 = UserStateUI::GetInstance(0,0);
                        if ((iVar6 != 0) &&
                           (uVar10 = UserStateUI::GetPlayerSeatID(iVar6,0), iVar12 != 0)) {
                          if (*(uint *)(iVar12 + 0xc) <= uVar10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (iVar8 != 0) {
                            iVar12 = iVar12 + uVar10 * 0x10;
                            UIWidget::set_color(iVar8,*(undefined4 *)(iVar12 + 0x10),
                                                *(undefined4 *)(iVar12 + 0x14),
                                                *(undefined4 *)(iVar12 + 0x18),
                                                *(undefined4 *)(iVar12 + 0x1c),0);
                            iVar6 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x254);
                            if (iVar6 != 0) {
                              iVar8 = *(int *)(param_1 + 0x18);
                              if (*(uint *)(iVar6 + 0xc) <= uVar9) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (iVar8 != 0) {
                                iVar13 = uVar9 + 1;
                                iVar12 = iVar6 + iVar13 * 0x10;
                                UIWidget::set_color(iVar8,*(undefined4 *)(iVar6 + iVar13 * 0x10),
                                                    *(undefined4 *)(iVar12 + 4),
                                                    *(undefined4 *)(iVar12 + 8),
                                                    *(undefined4 *)(iVar12 + 0xc),0);
                                iVar6 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x254);
                                if (iVar6 != 0) {
                                  iVar8 = *(int *)(param_1 + 0x14);
                                  if (*(uint *)(iVar6 + 0xc) <= uVar9) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (iVar8 != 0) {
                                    iVar12 = iVar6 + iVar13 * 0x10;
                                    UIWidget::set_color(iVar8,*(undefined4 *)(iVar6 + iVar13 * 0x10)
                                                        ,*(undefined4 *)(iVar12 + 4),
                                                        *(undefined4 *)(iVar12 + 8),
                                                        *(undefined4 *)(iVar12 + 0xc),0);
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



