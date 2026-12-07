// StateFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateFFA___ctor (StateFFA_o* __this, const MethodInfo* method);
// RVA 0x22e480

void StateFFA::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateFFA__Update (StateFFA_o* __this, const MethodInfo* method);
// RVA 0x22e488

void StateFFA::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_30;
  undefined4 uStack_2c;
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
  iVar11 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  uVar4 = **(undefined4 **)(iVar5 + 0x50);
  iVar5 = UserStateUI::GetInstance(0,0);
  if (iVar5 != 0) {
    uStack_2c = UserStateUI::GetPlayerScore(iVar5,0);
    puVar1 = PTR_DAT_0127c318;
    uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_2c);
    uVar4 = System.String::Concat(0,uVar4,uVar6,0);
    if (iVar11 != 0) {
      UILabel::set_text(iVar11,uVar4,0);
      iVar5 = UserStateUI::GetInstance(0,0);
      if (iVar5 != 0) {
        uVar7 = UserStateUI::GetPlayerSeatID(iVar5,0);
        puVar3 = PTR_DAT_0127ccd8;
        iVar11 = *(int *)(param_1 + 0x10);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar3;
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 0x254);
        if (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar11 != 0) {
            iVar12 = uVar7 + 1;
            iVar8 = iVar5 + iVar12 * 0x10;
            UIWidget::set_color(iVar11,*(undefined4 *)(iVar5 + iVar12 * 0x10),
                                *(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),
                                *(undefined4 *)(iVar8 + 0xc),0);
            iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x254);
            if (iVar5 != 0) {
              iVar11 = *(int *)(param_1 + 0x14);
              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (iVar11 != 0) {
                iVar8 = iVar5 + iVar12 * 0x10;
                UIWidget::set_color(iVar11,*(undefined4 *)(iVar5 + iVar12 * 0x10),
                                    *(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),
                                    *(undefined4 *)(iVar8 + 0xc),0);
                iVar11 = *(int *)(param_1 + 0x18);
                uVar4 = **(undefined4 **)(*(int *)puVar2 + 0x50);
                iVar5 = UserStateUI::GetInstance(0,0);
                if (iVar5 != 0) {
                  uStack_30 = UserStateUI::GetTopScore(iVar5,0);
                  uVar6 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_30);
                  uVar4 = System.String::Concat(0,uVar4,uVar6,0);
                  if (iVar11 != 0) {
                    UILabel::set_text(iVar11,uVar4,0);
                    iVar5 = UserStateUI::GetInstance(0,0);
                    if (iVar5 != 0) {
                      uVar7 = UserStateUI::GetTopScoreSeat(iVar5,0);
                      iVar11 = *(int *)(param_1 + 0x1c);
                      iVar5 = UserStateUI::GetInstance(0,0);
                      if (((iVar5 != 0) &&
                          (uVar4 = UserStateUI::GetSeatSpriteName(iVar5,uVar7,0), iVar11 != 0)) &&
                         (UISprite::set_spriteName(iVar11,uVar4,0), *(int *)(param_1 + 0x1c) != 0))
                      {
                        func_0x00e97d5c(&uStack_28,0xb);
                        (*(code *)*puStack_24)(uStack_28);
                        iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x254);
                        if (iVar5 != 0) {
                          iVar11 = *(int *)(param_1 + 0x1c);
                          if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (iVar11 != 0) {
                            iVar8 = uVar7 + 1;
                            iVar10 = iVar8 * 0x10;
                            iVar12 = iVar5 + iVar8 * 0x10;
                            UIWidget::set_color(iVar11,*(undefined4 *)(iVar5 + iVar10),
                                                *(undefined4 *)(iVar12 + 4),
                                                *(undefined4 *)(iVar12 + 8),
                                                *(undefined4 *)(iVar12 + 0xc),0);
                            iVar5 = *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x254);
                            if (iVar5 != 0) {
                              iVar11 = *(int *)(param_1 + 0x18);
                              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (iVar11 != 0) {
                                iVar12 = iVar5 + iVar8 * 0x10;
                                UIWidget::set_color(iVar11,*(undefined4 *)(iVar5 + iVar10),
                                                    *(undefined4 *)(iVar12 + 4),
                                                    *(undefined4 *)(iVar12 + 8),
                                                    *(undefined4 *)(iVar12 + 0xc),0);
                                iVar5 = *(int *)(param_1 + 0x20);
                                if (iVar5 != 0) {
                                  uVar13 = 0;
                                  while( true ) {
                                    if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar13) {
                                      return;
                                    }
                                    if (*(uint *)(iVar5 + 0xc) <= uVar13) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    iVar12 = *(int *)(iVar5 + 0x10 + uVar13 * 4);
                                    iVar11 = *(int *)puVar3;
                                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar11 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar11 = *(int *)puVar3;
                                    }
                                    iVar11 = *(int *)(*(int *)(iVar11 + 0x50) + 0x254);
                                    if (iVar11 == 0) break;
                                    if (*(uint *)(iVar11 + 0xc) <= uVar7) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    if (iVar12 == 0) break;
                                    iVar9 = iVar11 + iVar8 * 0x10;
                                    UIWidget::set_color(iVar12,*(undefined4 *)(iVar11 + iVar10),
                                                        *(undefined4 *)(iVar9 + 4),
                                                        *(undefined4 *)(iVar9 + 8),
                                                        *(undefined4 *)(iVar9 + 0xc),0);
                                    uVar13 = uVar13 + 1;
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



