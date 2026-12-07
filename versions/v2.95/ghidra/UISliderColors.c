// UISliderColors - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISliderColors___ctor (UISliderColors_o* __this, const MethodInfo* method);
// RVA 0x382e8

void UISliderColors::_ctor(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 extraout_s0;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 auStack_80 [4];
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141bf84 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c644;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar8;
    cRam0141bf84 = '\x01';
  }
  func_0x00e87108(uVar8);
  iVar1 = func_0x00e860a0(uVar8,3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Color::get_red(&uStack_24,0,0);
    *(undefined8 *)(iVar1 + 0x10) = uStack_24;
    *(undefined8 *)(iVar1 + 0x18) = uStack_1c;
    if (*(uint *)(iVar1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Color::get_yellow(&uStack_34,0,0);
    *(undefined8 *)(iVar1 + 0x20) = uStack_34;
    *(undefined8 *)(iVar1 + 0x28) = uStack_2c;
    if (*(uint *)(iVar1 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Color::get_green(&uStack_44,0,0);
    *(undefined8 *)(iVar1 + 0x30) = uStack_44;
    *(undefined8 *)(iVar1 + 0x38) = uStack_3c;
    *(int *)(param_1 + 0x14) = iVar1;
    UnityEngine.MonoBehaviour::_ctor(param_1,0);
    return;
  }
  iVar1 = func_0x00e899f0();
  if (cRam0141bf88 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c6a0;
  }
  else {
    uVar8 = func_0x00e8e864(0x80000090);
    *(undefined4 *)PTR_DAT_0127c6a0 = uVar8;
    cRam0141bf88 = '\x01';
  }
  uVar8 = UnityEngine.Component::GetComponent<GUILayer>(iVar1,uVar8);
  *(undefined4 *)(iVar1 + 0x18) = uVar8;
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x10),0,0);
  if (iVar2 != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
    if (*(int *)(*(int *)(iVar1 + 0x14) + 0xc) == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      uVar8 = UISlider::get_sliderValue();
      if (*(int *)(iVar1 + 0x14) != 0) {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc) + -1;
        uVar13 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
        uVar13 = FloatVectorMult(CONCAT44(uVar8,uVar8),uVar13,2,0x20);
        uVar3 = UnityEngine.Mathf::FloorToInt(0,(int)uVar13,0);
        iVar2 = *(int *)(iVar1 + 0x14);
        if (iVar2 != 0) {
          uVar8 = extraout_s0;
          if (*(int *)(iVar2 + 0xc) == 0) {
            func_0x00e89b48();
            uVar8 = func_0x00e89944();
          }
          if ((int)uVar3 < 0) {
            puVar6 = (undefined4 *)(iVar2 + 0x18);
            puVar7 = (undefined4 *)(iVar2 + 0x14);
            puVar9 = (undefined4 *)(iVar2 + 0x10);
          }
          else {
            iVar2 = *(int *)(iVar1 + 0x14);
            if (iVar2 == 0) goto LAB_0003c584;
            uVar4 = *(uint *)(iVar2 + 0xc);
            uVar10 = uVar3 + 1;
            if ((int)uVar10 < (int)uVar4) {
              uVar12 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
              iVar11 = iVar2;
              if (uVar4 <= uVar3) {
                func_0x00e89b48();
                uVar8 = func_0x00e89944();
                iVar11 = *(int *)(iVar1 + 0x14);
              }
              if (iVar11 == 0) goto LAB_0003c584;
              uVar13 = FloatVectorSub(uVar13,uVar12,2,0x20);
              if (*(uint *)(iVar11 + 0xc) <= uVar10) {
                func_0x00e89b48();
                uVar8 = func_0x00e89944();
              }
              iVar5 = iVar2 + uVar10 * 0x10;
              iVar11 = iVar11 + uVar3 * 0x10;
              puVar9 = auStack_80;
              UnityEngine.Color::Lerp
                        (uVar8,puVar9,0,*(undefined4 *)(iVar2 + uVar10 * 0x10),
                         *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                         *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar11 + 0x20),
                         *(undefined4 *)(iVar11 + 0x24),*(undefined4 *)(iVar11 + 0x28),
                         *(undefined4 *)(iVar11 + 0x2c),(int)uVar13,0);
            }
            else if ((int)uVar3 < (int)uVar4) {
              if (uVar4 <= uVar3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar9 = (undefined4 *)(iVar2 + uVar10 * 0x10);
            }
            else {
              if (uVar4 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = *(uint *)(iVar2 + 0xc);
              }
              puVar9 = (undefined4 *)(iVar2 + uVar4 * 0x10);
            }
            puVar6 = puVar9 + 2;
            puVar7 = puVar9 + 1;
          }
          iVar1 = *(int *)(iVar1 + 0x10);
          if (iVar1 != 0) {
            UIWidget::set_color(*(undefined4 *)(iVar1 + 0x24),iVar1,*puVar9,*puVar7,*puVar6,
                                *(undefined4 *)(iVar1 + 0x24));
            return;
          }
        }
      }
    }
  }
LAB_0003c584:
  uVar8 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar8);
  return;
}



// void UISliderColors__Start (UISliderColors_o* __this, const MethodInfo* method);
// RVA 0x383c0

void UISliderColors::Start(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 auStack_3c [4];
  
  if (cRam0141bf88 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c6a0;
  }
  else {
    uVar5 = func_0x00e8e864(0x80000090);
    *(undefined4 *)PTR_DAT_0127c6a0 = uVar5;
    cRam0141bf88 = '\x01';
  }
  uVar5 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar5);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar5 = UISlider::get_sliderValue();
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xc) + -1;
        uVar12 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
        uVar12 = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar12,2,0x20);
        uVar2 = UnityEngine.Mathf::FloorToInt(0,(int)uVar12,0);
        iVar1 = *(int *)(param_1 + 0x14);
        if (iVar1 != 0) {
          uVar5 = extraout_s0;
          if (*(int *)(iVar1 + 0xc) == 0) {
            func_0x00e89b48();
            uVar5 = func_0x00e89944();
          }
          if ((int)uVar2 < 0) {
            puVar6 = (undefined4 *)(iVar1 + 0x18);
            puVar7 = (undefined4 *)(iVar1 + 0x14);
            puVar8 = (undefined4 *)(iVar1 + 0x10);
          }
          else {
            iVar1 = *(int *)(param_1 + 0x14);
            if (iVar1 == 0) goto LAB_0003c584;
            uVar3 = *(uint *)(iVar1 + 0xc);
            uVar9 = uVar2 + 1;
            if ((int)uVar9 < (int)uVar3) {
              uVar11 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
              iVar10 = iVar1;
              if (uVar3 <= uVar2) {
                func_0x00e89b48();
                uVar5 = func_0x00e89944();
                iVar10 = *(int *)(param_1 + 0x14);
              }
              if (iVar10 == 0) goto LAB_0003c584;
              uVar12 = FloatVectorSub(uVar12,uVar11,2,0x20);
              if (*(uint *)(iVar10 + 0xc) <= uVar9) {
                func_0x00e89b48();
                uVar5 = func_0x00e89944();
              }
              iVar4 = iVar1 + uVar9 * 0x10;
              iVar10 = iVar10 + uVar2 * 0x10;
              puVar8 = auStack_3c;
              UnityEngine.Color::Lerp
                        (uVar5,puVar8,0,*(undefined4 *)(iVar1 + uVar9 * 0x10),
                         *(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                         *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar10 + 0x20),
                         *(undefined4 *)(iVar10 + 0x24),*(undefined4 *)(iVar10 + 0x28),
                         *(undefined4 *)(iVar10 + 0x2c),(int)uVar12,0);
            }
            else if ((int)uVar2 < (int)uVar3) {
              if (uVar3 <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar8 = (undefined4 *)(iVar1 + uVar9 * 0x10);
            }
            else {
              if (uVar3 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar3 = *(uint *)(iVar1 + 0xc);
              }
              puVar8 = (undefined4 *)(iVar1 + uVar3 * 0x10);
            }
            puVar6 = puVar8 + 2;
            puVar7 = puVar8 + 1;
          }
          iVar1 = *(int *)(param_1 + 0x10);
          if (iVar1 != 0) {
            UIWidget::set_color(*(undefined4 *)(iVar1 + 0x24),iVar1,*puVar8,*puVar7,*puVar6,
                                *(undefined4 *)(iVar1 + 0x24));
            return;
          }
        }
      }
    }
  }
LAB_0003c584:
  uVar5 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar5);
  return;
}



// void UISliderColors__Update (UISliderColors_o* __this, const MethodInfo* method);
// RVA 0x38418

void UISliderColors::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_s0;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 auStack_3c [4];
  
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar2 = UISlider::get_sliderValue();
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xc) + -1;
        uVar12 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
        uVar12 = FloatVectorMult(CONCAT44(uVar2,uVar2),uVar12,2,0x20);
        uVar3 = UnityEngine.Mathf::FloorToInt(0,(int)uVar12,0);
        iVar1 = *(int *)(param_1 + 0x14);
        if (iVar1 != 0) {
          uVar2 = extraout_s0;
          if (*(int *)(iVar1 + 0xc) == 0) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          if ((int)uVar3 < 0) {
            puVar6 = (undefined4 *)(iVar1 + 0x18);
            puVar7 = (undefined4 *)(iVar1 + 0x14);
            puVar8 = (undefined4 *)(iVar1 + 0x10);
          }
          else {
            iVar1 = *(int *)(param_1 + 0x14);
            if (iVar1 == 0) goto LAB_0003c584;
            uVar4 = *(uint *)(iVar1 + 0xc);
            uVar9 = uVar3 + 1;
            if ((int)uVar9 < (int)uVar4) {
              uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
              iVar10 = iVar1;
              if (uVar4 <= uVar3) {
                func_0x00e89b48();
                uVar2 = func_0x00e89944();
                iVar10 = *(int *)(param_1 + 0x14);
              }
              if (iVar10 == 0) goto LAB_0003c584;
              uVar12 = FloatVectorSub(uVar12,uVar11,2,0x20);
              if (*(uint *)(iVar10 + 0xc) <= uVar9) {
                func_0x00e89b48();
                uVar2 = func_0x00e89944();
              }
              iVar5 = iVar1 + uVar9 * 0x10;
              iVar10 = iVar10 + uVar3 * 0x10;
              puVar8 = auStack_3c;
              UnityEngine.Color::Lerp
                        (uVar2,puVar8,0,*(undefined4 *)(iVar1 + uVar9 * 0x10),
                         *(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),
                         *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar10 + 0x20),
                         *(undefined4 *)(iVar10 + 0x24),*(undefined4 *)(iVar10 + 0x28),
                         *(undefined4 *)(iVar10 + 0x2c),(int)uVar12,0);
            }
            else if ((int)uVar3 < (int)uVar4) {
              if (uVar4 <= uVar3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar8 = (undefined4 *)(iVar1 + uVar9 * 0x10);
            }
            else {
              if (uVar4 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = *(uint *)(iVar1 + 0xc);
              }
              puVar8 = (undefined4 *)(iVar1 + uVar4 * 0x10);
            }
            puVar6 = puVar8 + 2;
            puVar7 = puVar8 + 1;
          }
          iVar1 = *(int *)(param_1 + 0x10);
          if (iVar1 != 0) {
            UIWidget::set_color(*(undefined4 *)(iVar1 + 0x24),iVar1,*puVar8,*puVar7,*puVar6,
                                *(undefined4 *)(iVar1 + 0x24));
            return;
          }
        }
      }
    }
  }
LAB_0003c584:
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



