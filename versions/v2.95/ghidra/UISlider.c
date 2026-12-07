// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISlider___ctor (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37504

void UISlider::_ctor(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141bf68 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c8fc;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x7f);
    *(undefined4 *)PTR_DAT_0127c8fc = uVar1;
    cRam0141bf68 = '\x01';
  }
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  UnityEngine.Vector2::get_zero(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0x5c) = uStack_18;
  *(undefined4 *)(param_1 + 0x60) = uStack_14;
  UnityEngine.Vector3::get_zero(&uStack_24,0,0);
  UnityEngine.Vector2::op_Implicit(&uStack_2c,0,uStack_24,uStack_20,uStack_1c,0);
  *(undefined4 *)(param_1 + 100) = uStack_2c;
  *(undefined4 *)(param_1 + 0x68) = uStack_28;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// float UISlider__get_sliderValue (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37590

undefined4 UISlider::get_sliderValue(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  ulonglong uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  double dVar6;
  double dStack_20;
  
  uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x40));
  if (1 < *(int *)(param_1 + 0x3c)) {
    iVar1 = *(int *)(param_1 + 0x3c) + -1;
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar4,uVar5,2,0x20);
    dVar6 = (double)(float)uVar5;
    dVar6 = (double)func_0x00e0c234(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),&dStack_20);
    uVar3 = (undefined4)((ulonglong)dStack_20 >> 0x20);
    if (0.0 <= (float)uVar5) {
      if (dVar6 == 0.5) {
        func_0x00e0c230(SUB84(dStack_20,0),uVar3);
        uVar5 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_20),0x3f8000003f800000,2);
        fVar2 = (float)uVar5;
      }
      else {
        uVar5 = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
        fVar2 = (float)func_0x00e0c228((int)uVar5);
      }
    }
    else if (dVar6 == -0.5) {
      func_0x00e0c230(SUB84(dStack_20,0),uVar3);
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_20),0xbf800000bf800000,2);
      fVar2 = (float)uVar5;
    }
    else {
      uVar5 = FloatVectorAdd(uVar5,0xbf000000bf000000,2);
      fVar2 = (float)func_0x00e0c22c((int)uVar5);
    }
    iVar1 = *(int *)(param_1 + 0x3c) + -1;
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = (ulonglong)(uint)(fVar2 / (float)uVar5);
  }
  return (int)uVar4;
}



// void UISlider__set_sliderValue (UISlider_o* __this, float value, const MethodInfo* method);
// RVA 0x3767c

void UISlider::set_sliderValue(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    Init(param_1);
  }
  fVar4 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
  fVar1 = fRam0003ba24;
  if (fVar4 < fRam0003ba24) {
    fVar4 = 0.0;
  }
  fVar5 = (float)get_sliderValue(param_1);
  *(float *)(param_1 + 0x40) = fVar4;
  fVar4 = (float)get_sliderValue(extraout_s0,param_1);
  if (fVar5 == fVar4) {
    return;
  }
  UnityEngine.Vector2::op_Implicit
            (&uStack_54,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar9 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_54,uStack_54),2,0x20);
    uVar8 = (undefined4)uVar9;
    uVar3 = uStack_50;
  }
  else {
    uVar9 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar3 = (int)uVar9;
    uVar8 = uStack_54;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar6 = (*(code *)*puStack_44)(uStack_48);
    if (iVar6 != 3) goto LAB_0003b7e6;
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    UISprite::set_fillAmount(*(int *)(param_1 + 0x54),fVar4,0);
  }
  else {
LAB_0003b7e6:
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x4c),uVar8,uVar3,uStack_4c,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(param_1 + 0x50);
        if (iVar6 == 0) goto LAB_0003ba20;
        if (fVar4 <= fVar1) {
          UnityEngine.Behaviour::set_enabled(iVar6,0,0);
        }
        else {
          UnityEngine.Behaviour::set_enabled(iVar6,1,0);
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x28),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar6 = (*(code *)*puStack_44)(uStack_48);
      if (iVar6 != 3) goto LAB_0003b8fa;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      iVar6 = UISprite::get_fillDirection(*(int *)(param_1 + 0x54),0);
      iVar7 = *(int *)(param_1 + 0x54);
      if (iVar7 == 0) goto LAB_0003ba20;
      if (iVar6 == 0) {
        iVar6 = UISprite::get_invert(iVar7,0);
        if (iVar6 != 0) {
          uVar9 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),
                                 CONCAT44(uVar8,uVar8),2,0x20);
          uVar8 = (undefined4)uVar9;
        }
        uStack_60 = uVar8;
        uVar3 = uStack_5c;
      }
      else {
        iVar6 = UISprite::get_fillDirection(iVar7,0);
        if (iVar6 == 1) {
          if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
          iVar6 = UISprite::get_invert(*(int *)(param_1 + 0x54),0);
          if (iVar6 != 0) {
            uVar9 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                                   CONCAT44(uVar3,uVar3),2,0x20);
            uVar3 = (undefined4)uVar9;
          }
        }
        else {
          UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c904,param_1,0);
          uVar3 = uStack_5c;
        }
      }
    }
    else {
LAB_0003b8fa:
      if (*(int *)(param_1 + 0x2c) == 0) {
        uStack_60 = uVar8;
        uVar3 = uStack_5c;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x28),uStack_60,uVar3,uStack_58,0);
  }
  puVar2 = PTR_DAT_0127c858;
  **(int **)(*(int *)PTR_DAT_0127c858 + 0x50) = param_1;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar6 == 1) {
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar3,0);
    if ((iVar6 == 0) && (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
      iVar6 = *(int *)(param_1 + 0x30);
      uVar8 = *(undefined4 *)(param_1 + 0x34);
      fStack_64 = fVar4;
      uVar3 = func_0x00e91990(extraout_s0_00,*(undefined4 *)PTR_DAT_0127c378,&fStack_64);
      if (iVar6 == 0) {
LAB_0003ba20:
        uVar9 = func_0x00e899f0();
        iVar6 = (int)((ulonglong)uVar9 >> 0x20);
        uVar3 = *(undefined4 *)(iVar6 + 0x60);
        *(undefined4 *)uVar9 = *(undefined4 *)(iVar6 + 0x5c);
        ((undefined4 *)uVar9)[1] = uVar3;
        return;
      }
      UnityEngine.GameObject::SendMessage(iVar6,uVar8,uVar3,1,0);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    UISlider.OnValueChange::Invoke(*(int *)(param_1 + 0x38),fVar4,0);
  }
  **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
  return;
}



// void UISlider__Set (UISlider_o* __this, float input, bool force, const MethodInfo* method);
// RVA 0x37684

void UISlider::Set(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    Init(param_1);
  }
  fVar4 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
  fVar1 = fRam0003ba24;
  if (fVar4 < fRam0003ba24) {
    fVar4 = 0.0;
  }
  fVar5 = (float)get_sliderValue(param_1);
  *(float *)(param_1 + 0x40) = fVar4;
  fVar4 = (float)get_sliderValue(extraout_s0,param_1);
  if ((fVar5 == fVar4) && (param_3 != 1)) {
    return;
  }
  UnityEngine.Vector2::op_Implicit
            (&uStack_54,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar9 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_54,uStack_54),2,0x20);
    uVar8 = (undefined4)uVar9;
    uVar3 = uStack_50;
  }
  else {
    uVar9 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar3 = (int)uVar9;
    uVar8 = uStack_54;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar6 = (*(code *)*puStack_44)(uStack_48);
    if (iVar6 != 3) goto LAB_0003b7e6;
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    UISprite::set_fillAmount(*(int *)(param_1 + 0x54),fVar4,0);
  }
  else {
LAB_0003b7e6:
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x4c),uVar8,uVar3,uStack_4c,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(param_1 + 0x50);
        if (iVar6 == 0) goto LAB_0003ba20;
        if (fVar4 <= fVar1) {
          UnityEngine.Behaviour::set_enabled(iVar6,0,0);
        }
        else {
          UnityEngine.Behaviour::set_enabled(iVar6,1,0);
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x28),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar6 = (*(code *)*puStack_44)(uStack_48);
      if (iVar6 != 3) goto LAB_0003b8fa;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      iVar6 = UISprite::get_fillDirection(*(int *)(param_1 + 0x54),0);
      iVar7 = *(int *)(param_1 + 0x54);
      if (iVar7 == 0) goto LAB_0003ba20;
      if (iVar6 == 0) {
        iVar6 = UISprite::get_invert(iVar7,0);
        if (iVar6 != 0) {
          uVar9 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),
                                 CONCAT44(uVar8,uVar8),2,0x20);
          uVar8 = (undefined4)uVar9;
        }
        uStack_60 = uVar8;
        uVar3 = uStack_5c;
      }
      else {
        iVar6 = UISprite::get_fillDirection(iVar7,0);
        if (iVar6 == 1) {
          if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
          iVar6 = UISprite::get_invert(*(int *)(param_1 + 0x54),0);
          if (iVar6 != 0) {
            uVar9 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                                   CONCAT44(uVar3,uVar3),2,0x20);
            uVar3 = (undefined4)uVar9;
          }
        }
        else {
          UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c904,param_1,0);
          uVar3 = uStack_5c;
        }
      }
    }
    else {
LAB_0003b8fa:
      if (*(int *)(param_1 + 0x2c) == 0) {
        uStack_60 = uVar8;
        uVar3 = uStack_5c;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x28),uStack_60,uVar3,uStack_58,0);
  }
  puVar2 = PTR_DAT_0127c858;
  **(int **)(*(int *)PTR_DAT_0127c858 + 0x50) = param_1;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar6 == 1) {
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar3,0);
    if ((iVar6 == 0) && (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
      iVar6 = *(int *)(param_1 + 0x30);
      uVar8 = *(undefined4 *)(param_1 + 0x34);
      fStack_64 = fVar4;
      uVar3 = func_0x00e91990(extraout_s0_00,*(undefined4 *)PTR_DAT_0127c378,&fStack_64);
      if (iVar6 == 0) {
LAB_0003ba20:
        uVar9 = func_0x00e899f0();
        iVar6 = (int)((ulonglong)uVar9 >> 0x20);
        uVar3 = *(undefined4 *)(iVar6 + 0x60);
        *(undefined4 *)uVar9 = *(undefined4 *)(iVar6 + 0x5c);
        ((undefined4 *)uVar9)[1] = uVar3;
        return;
      }
      UnityEngine.GameObject::SendMessage(iVar6,uVar8,uVar3,1,0);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    UISlider.OnValueChange::Invoke(*(int *)(param_1 + 0x38),fVar4,0);
  }
  **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
  return;
}



// UnityEngine_Vector2_o UISlider__get_fullSize (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a28

void UISlider::get_fullSize(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x60);
  *param_1 = *(undefined4 *)(param_2 + 0x5c);
  param_1[1] = uVar1;
  return;
}



// void UISlider__set_fullSize (UISlider_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x37a34

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISlider::set_fullSize(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iVar6 = UnityEngine.Vector2::op_Inequality
                    (0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),param_2);
  if (iVar6 != 1) {
    return;
  }
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  *(undefined4 *)(param_1 + 0x60) = param_3;
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    Init(param_1);
  }
  fVar4 = (float)UnityEngine.Mathf::Clamp01(0,uVar7,0);
  fVar1 = fRam0003ba24;
  if (fVar4 < fRam0003ba24) {
    fVar4 = 0.0;
  }
  get_sliderValue(param_1);
  *(float *)(param_1 + 0x40) = fVar4;
  fVar4 = (float)get_sliderValue(extraout_s0,param_1);
  UnityEngine.Vector2::op_Implicit
            (&uStack_54,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar8 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_54,uStack_54),2,0x20);
    uVar3 = (undefined4)uVar8;
    uVar7 = uStack_50;
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar7 = (int)uVar8;
    uVar3 = uStack_54;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar6 = (*(code *)*puStack_44)(uStack_48);
    if (iVar6 != 3) goto LAB_0003b7e6;
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    UISprite::set_fillAmount(*(int *)(param_1 + 0x54),fVar4,0);
  }
  else {
LAB_0003b7e6:
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x4c),uVar3,uVar7,uStack_4c);
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(param_1 + 0x50);
        if (iVar6 == 0) goto LAB_0003ba20;
        if (fVar4 <= fVar1) {
          UnityEngine.Behaviour::set_enabled(iVar6,0,0);
        }
        else {
          UnityEngine.Behaviour::set_enabled(iVar6,1,0);
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x28),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar6 = (*(code *)*puStack_44)(uStack_48);
      if (iVar6 != 3) goto LAB_0003b8fa;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      iVar6 = UISprite::get_fillDirection(*(int *)(param_1 + 0x54),0);
      iVar5 = *(int *)(param_1 + 0x54);
      if (iVar5 == 0) goto LAB_0003ba20;
      if (iVar6 == 0) {
        iVar6 = UISprite::get_invert(iVar5,0);
        if (iVar6 != 0) {
          uVar8 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),
                                 CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar8;
        }
        uStack_60 = uVar3;
        uVar7 = uStack_5c;
      }
      else {
        iVar6 = UISprite::get_fillDirection(iVar5,0);
        if (iVar6 == 1) {
          if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
          iVar6 = UISprite::get_invert(*(int *)(param_1 + 0x54),0);
          if (iVar6 != 0) {
            uVar8 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                                   CONCAT44(uVar7,uVar7),2,0x20);
            uVar7 = (undefined4)uVar8;
          }
        }
        else {
          UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c904,param_1,0);
          uVar7 = uStack_5c;
        }
      }
    }
    else {
LAB_0003b8fa:
      if (*(int *)(param_1 + 0x2c) == 0) {
        uStack_60 = uVar3;
        uVar7 = uStack_5c;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x28),uStack_60,uVar7,uStack_58);
  }
  puVar2 = PTR_DAT_0127c858;
  **(int **)(*(int *)PTR_DAT_0127c858 + 0x50) = param_1;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar6 == 1) {
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar7,0);
    if ((iVar6 == 0) && (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
      iVar6 = *(int *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      fStack_64 = fVar4;
      uVar7 = func_0x00e91990(extraout_s0_00,*(undefined4 *)PTR_DAT_0127c378,&fStack_64);
      if (iVar6 == 0) {
LAB_0003ba20:
        uVar8 = func_0x00e899f0();
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        uVar7 = *(undefined4 *)(iVar6 + 0x60);
        *(undefined4 *)uVar8 = *(undefined4 *)(iVar6 + 0x5c);
        ((undefined4 *)uVar8)[1] = uVar7;
        return;
      }
      UnityEngine.GameObject::SendMessage(iVar6,uVar3,uVar7,1);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    UISlider.OnValueChange::Invoke(*(int *)(param_1 + 0x38),fVar4,0);
  }
  **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
  return;
}



// void UISlider__ForceUpdate (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a80

void UISlider::ForceUpdate(int param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  uVar7 = *(undefined4 *)(param_1 + 0x40);
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    Init(param_1);
  }
  fVar4 = (float)UnityEngine.Mathf::Clamp01(0,uVar7,0);
  fVar1 = fRam0003ba24;
  if (fVar4 < fRam0003ba24) {
    fVar4 = 0.0;
  }
  get_sliderValue(param_1);
  *(float *)(param_1 + 0x40) = fVar4;
  fVar4 = (float)get_sliderValue(extraout_s0,param_1);
  UnityEngine.Vector2::op_Implicit
            (&uStack_54,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar8 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_54,uStack_54),2,0x20);
    uVar3 = (undefined4)uVar8;
    uVar7 = uStack_50;
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar7 = (int)uVar8;
    uVar3 = uStack_54;
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar5 = (*(code *)*puStack_44)(uStack_48);
    if (iVar5 != 3) goto LAB_0003b7e6;
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    UISprite::set_fillAmount(*(int *)(param_1 + 0x54),fVar4,0);
  }
  else {
LAB_0003b7e6:
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar5 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x4c),uVar3,uVar7,uStack_4c,0);
      iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
      if (iVar5 == 1) {
        iVar5 = *(int *)(param_1 + 0x50);
        if (iVar5 == 0) goto LAB_0003ba20;
        if (fVar4 <= fVar1) {
          UnityEngine.Behaviour::set_enabled(iVar5,0,0);
        }
        else {
          UnityEngine.Behaviour::set_enabled(iVar5,1,0);
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x28),0);
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
    if (iVar5 == 1) {
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar5 = (*(code *)*puStack_44)(uStack_48);
      if (iVar5 != 3) goto LAB_0003b8fa;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      iVar5 = UISprite::get_fillDirection(*(int *)(param_1 + 0x54),0);
      iVar6 = *(int *)(param_1 + 0x54);
      if (iVar6 == 0) goto LAB_0003ba20;
      if (iVar5 == 0) {
        iVar5 = UISprite::get_invert(iVar6,0);
        if (iVar5 != 0) {
          uVar8 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),
                                 CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar8;
        }
        uStack_60 = uVar3;
        uVar7 = uStack_5c;
      }
      else {
        iVar5 = UISprite::get_fillDirection(iVar6,0);
        if (iVar5 == 1) {
          if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
          iVar5 = UISprite::get_invert(*(int *)(param_1 + 0x54),0);
          if (iVar5 != 0) {
            uVar8 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                                   CONCAT44(uVar7,uVar7),2,0x20);
            uVar7 = (undefined4)uVar8;
          }
        }
        else {
          UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c904,param_1,0);
          uVar7 = uStack_5c;
        }
      }
    }
    else {
LAB_0003b8fa:
      if (*(int *)(param_1 + 0x2c) == 0) {
        uStack_60 = uVar3;
        uVar7 = uStack_5c;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x28),uStack_60,uVar7,uStack_58,0);
  }
  puVar2 = PTR_DAT_0127c858;
  **(int **)(*(int *)PTR_DAT_0127c858 + 0x50) = param_1;
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar5 == 1) {
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = System.String::IsNullOrEmpty(0,uVar7,0);
    if ((iVar5 == 0) && (iVar5 = UnityEngine.Application::get_isPlaying(0,0), iVar5 == 1)) {
      iVar5 = *(int *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      fStack_64 = fVar4;
      uVar7 = func_0x00e91990(extraout_s0_00,*(undefined4 *)PTR_DAT_0127c378,&fStack_64);
      if (iVar5 == 0) {
LAB_0003ba20:
        uVar8 = func_0x00e899f0();
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        uVar7 = *(undefined4 *)(iVar5 + 0x60);
        *(undefined4 *)uVar8 = *(undefined4 *)(iVar5 + 0x5c);
        ((undefined4 *)uVar8)[1] = uVar7;
        return;
      }
      UnityEngine.GameObject::SendMessage(iVar5,uVar3,uVar7,1,0);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    UISlider.OnValueChange::Invoke(*(int *)(param_1 + 0x38),fVar4,0);
  }
  **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
  return;
}



// void UISlider__Init (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a88

void UISlider::Init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *extraout_r2;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar7;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141bf6c == '\0') {
    uVar1 = func_0x00e8e7f8(0x50);
    *(undefined4 *)PTR_DAT_0127c85c = uVar1;
    uVar1 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x80);
    *(undefined4 *)PTR_DAT_0127c900 = uVar1;
    cRam0141bf6c = '\x01';
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
  if (iVar2 == 1) {
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = UnityEngine.Component::GetComponent<GUILayer>
                        (*(int *)(param_1 + 0x24),*(undefined4 *)PTR_DAT_0127c6a4);
      *(undefined4 *)(param_1 + 0x50) = uVar1;
      piVar3 = (int *)UnityEngine.Object::op_Inequality(0,uVar1,0,0);
      piVar4 = (int *)0x0;
      if (piVar3 == (int *)0x1) {
        piVar3 = *(int **)(param_1 + 0x50);
        if (piVar3 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
          piVar4 = (int *)0x0;
          if ((uVar5 <= *(byte *)(*piVar3 + 0xa8)) &&
             (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
            piVar4 = piVar3;
          }
        }
      }
      if (param_1 != 0) {
        *(int **)(param_1 + 0x54) = piVar4;
        piVar3 = *(int **)(param_1 + 0x24);
      }
      if (param_1 != 0 && piVar3 != (int *)0x0) {
        uVar1 = UnityEngine.Component::get_transform(piVar3,0);
        *(undefined4 *)(param_1 + 0x4c) = uVar1;
        uVar6 = *(undefined4 *)(param_1 + 0x5c);
        uVar1 = *(undefined4 *)(param_1 + 0x60);
        UnityEngine.Vector2::get_zero(&uStack_28,0,0);
        iVar2 = UnityEngine.Vector2::op_Equality(0,uVar6,uVar1,uStack_28,uStack_24,0);
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 0x24) == 0) goto LAB_0003bd64;
          UnityEngine.Transform::get_localScale(&uStack_34,*(int *)(param_1 + 0x24),0);
          UnityEngine.Vector2::op_Implicit(&uStack_3c,0,uStack_34,uStack_30,uStack_2c,0);
          *(undefined4 *)(param_1 + 0x5c) = uStack_3c;
          *(undefined4 *)(param_1 + 0x60) = uStack_38;
        }
        uVar1 = *(undefined4 *)(param_1 + 100);
        uVar6 = *(undefined4 *)(param_1 + 0x68);
        UnityEngine.Vector2::get_zero(&uStack_44,0,0);
        iVar2 = UnityEngine.Vector2::op_Equality(0,uVar1,uVar6,uStack_44,uStack_40,0);
        if (iVar2 != 1) {
          return;
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          UnityEngine.Transform::get_localPosition(&uStack_50,*(int *)(param_1 + 0x24),0);
          if (*(int *)(param_1 + 0x24) != 0) {
            UnityEngine.Transform::get_localScale(&uStack_5c,*(int *)(param_1 + 0x24),0);
            UnityEngine.Vector3::op_Multiply
                      (&uStack_68,0,uStack_5c,uStack_58,uStack_54,0x3f000000,0);
            UnityEngine.Vector3::op_Addition
                      (&uStack_74,0,uStack_50,uStack_4c,uStack_48,uStack_68,uStack_64,uStack_60,0);
            UnityEngine.Vector2::op_Implicit(&uStack_7c,0,uStack_74,uStack_70,uStack_6c,0);
            *(undefined4 *)(param_1 + 100) = uStack_7c;
            *(undefined4 *)(param_1 + 0x68) = uStack_78;
            return;
          }
        }
      }
    }
  }
  else {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x44),0,0);
    if (iVar2 != 1) {
      if (*(int *)PTR_DAT_0127c900 == 0) {
        uVar7 = func_0x00e899f0(0,0,0,0);
        iVar2 = (int)uVar7;
        *(undefined4 *)(iVar2 + 8) = *extraout_r2;
        *(int *)(iVar2 + 0x10) = (int)((ulonglong)uVar7 >> 0x20);
        *(undefined4 **)(iVar2 + 0x14) = extraout_r2;
        return;
      }
      func_0x00e97d5c((int)register0x00000054 + -0x1c,3);
      uVar1 = (*(code *)*unaff_r11)(unaff_r10);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(1,uVar1,param_1);
      return;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x5c);
    uVar1 = *(undefined4 *)(param_1 + 0x60);
    UnityEngine.Vector2::get_zero(&uStack_84,0,0);
    iVar2 = UnityEngine.Vector2::op_Equality(0,uVar6,uVar1,uStack_84,uStack_80,0);
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x44) == 0) goto LAB_0003bd64;
      UnityEngine.BoxCollider::get_size(&uStack_90,*(int *)(param_1 + 0x44),0);
      UnityEngine.Vector2::op_Implicit(&uStack_98,0,uStack_90,uStack_8c,uStack_88,0);
      *(undefined4 *)(param_1 + 0x5c) = uStack_98;
      *(undefined4 *)(param_1 + 0x60) = uStack_94;
    }
    uVar6 = *(undefined4 *)(param_1 + 100);
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    UnityEngine.Vector2::get_zero(&uStack_a0,0,0);
    iVar2 = UnityEngine.Vector2::op_Equality(0,uVar6,uVar1,uStack_a0,uStack_9c,0);
    if (iVar2 != 1) {
      return;
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      UnityEngine.BoxCollider::get_center(&uStack_ac,*(int *)(param_1 + 0x44),0);
      UnityEngine.Vector2::op_Implicit(&uStack_b4,0,uStack_ac,uStack_a8,uStack_a4,0);
      *(undefined4 *)(param_1 + 100) = uStack_b4;
      *(undefined4 *)(param_1 + 0x68) = uStack_b0;
      return;
    }
  }
LAB_0003bd64:
  iVar2 = func_0x00e899f0();
  if (cRam0141bf70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar1;
    cRam0141bf70 = '\x01';
  }
  uVar1 = UnityEngine.Component::get_transform(iVar2,0);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  piVar4 = (int *)UnityEngine.Component::get_collider(iVar2,0);
  piVar3 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c62c)) {
    piVar3 = piVar4;
  }
  *(int **)(iVar2 + 0x44) = piVar3;
  return;
}



// void UISlider__Awake (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37d68

void UISlider::Awake(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  if (cRam0141bf70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar1;
    cRam0141bf70 = '\x01';
  }
  uVar1 = UnityEngine.Component::get_transform(param_1,0);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  piVar2 = (int *)UnityEngine.Component::get_collider(param_1,0);
  piVar3 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c62c)) {
    piVar3 = piVar2;
  }
  *(int **)(param_1 + 0x44) = piVar3;
  return;
}



// void UISlider__Start (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37dc4

void UISlider::Start(int param_1)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r5;
  undefined4 uVar11;
  undefined4 *unaff_r6;
  undefined4 uVar12;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar14;
  undefined1 *puVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar15;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_20;
  
  puVar10 = (undefined4 *)0x141bf74;
  if (cRam0141bf74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar5;
    uVar5 = func_0x00e8e864(0x8e);
    *(undefined4 *)PTR_DAT_0127c854 = uVar5;
    uVar5 = func_0x00e8e864(0x8f);
    *(undefined4 *)PTR_DAT_0127c850 = uVar5;
    cRam0141bf74 = '\x01';
  }
  Init(param_1);
  iVar6 = UnityEngine.Application::get_isPlaying(0,0);
  if ((iVar6 == 1) &&
     (iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0), iVar6 == 1))
  {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003bf2c;
    uVar5 = UnityEngine.Component::get_collider(*(int *)(param_1 + 0x28),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,uVar5,0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x28) == 0) {
LAB_0003bf2c:
        uVar16 = func_0x00e899f0();
        uStack_20 = 0x3bf31;
        if (cRam0141bf78 == '\0') {
          uVar5 = func_0x00e8e7f8(0x38);
          *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
          cRam0141bf78 = '\x01';
        }
        puVar1 = PTR_DAT_0127c7fc;
        if ((int)((ulonglong)uVar16 >> 0x20) != 1) {
          return;
        }
        iVar6 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar6 + 0x50) + 0x44) == -100) {
          return;
        }
        iVar6 = (int)uVar16;
        puVar2 = (undefined1 *)((int)register0x00000054 + -0x1c);
        puVar13 = (undefined1 *)register0x00000054;
        do {
          puVar14 = puVar2;
          iVar7 = iVar6;
          *(undefined4 *)(puVar14 + -4) = uStack_20;
          *(undefined1 **)(puVar14 + -8) = puVar13 + -8;
          *(undefined4 **)(puVar14 + -0xc) = unaff_r6;
          *(undefined4 **)(puVar14 + -0x10) = unaff_r5;
          *(undefined4 **)(puVar14 + -0x14) = puVar10;
          *(undefined1 **)(puVar14 + -0x18) = unaff_r11;
          *(undefined4 *)(puVar14 + -0x1c) = unaff_r10;
          *(int *)(puVar14 + -0x20) = param_1;
          if (cRam0141bf7c == '\0') {
            uVar5 = func_0x00e8e7f8(0x38);
            *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
            cRam0141bf7c = '\x01';
          }
          puVar10 = (undefined4 *)(puVar14 + -0x38);
          *(undefined4 *)(puVar14 + -0x4c) = 0;
          *puVar10 = 0;
          *(undefined4 *)(puVar14 + -0x34) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(puVar14 + -0x30) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(puVar14 + -0x2c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(puVar14 + -0x24) = 0;
          *(undefined4 *)(puVar14 + -0x28) = 0;
          *(undefined4 *)(puVar14 + -0x48) = 0;
          *(undefined4 *)(puVar14 + -0x44) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(puVar14 + -0x40) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(puVar14 + -0x3c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar6 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x44),0,0);
          unaff_r5 = (undefined4 *)PTR_DAT_0127c7fc;
          if (iVar6 != 0) {
            return;
          }
          iVar6 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *unaff_r5;
          }
          iVar6 = UnityEngine.Object::op_Equality
                            (0,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x40),0,0);
          if (iVar6 != 0) {
            return;
          }
          iVar6 = *unaff_r5;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *unaff_r5;
          }
          iVar8 = *(int *)(iVar6 + 0x50);
          iVar9 = *(int *)(iVar8 + 0x48);
          if (iVar9 == 0) {
            return;
          }
          if ((*(byte *)(iVar6 + 0xad) & 1) == 0) {
LAB_0003c06e:
            unaff_r11 = (undefined1 *)0x0;
            *(undefined4 *)(iVar9 + 0x34) = 0;
            uVar5 = *(undefined4 *)(iVar9 + 8);
            uVar3 = *(undefined4 *)(iVar9 + 0xc);
            unaff_r5 = *(undefined4 **)(iVar8 + 0x40);
            *(undefined4 *)(puVar14 + -300) = 0;
            UnityEngine.Vector2::op_Implicit(puVar14 + -0x58,0,uVar5,uVar3);
            if (unaff_r5 != (undefined4 *)0x0) {
              unaff_r6 = (undefined4 *)(puVar14 + -0x70);
              unaff_r10 = *(undefined4 *)(puVar14 + -0x50);
              *(undefined4 *)(puVar14 + -300) = unaff_r10;
              *(undefined4 *)(puVar14 + -0x128) = 0;
              UnityEngine.Camera::ScreenPointToRay
                        (unaff_r6,unaff_r5,*(undefined4 *)(puVar14 + -0x58),
                         *(undefined4 *)(puVar14 + -0x54));
              *puVar10 = *unaff_r6;
              *(undefined4 *)(puVar14 + -0x34) = *(undefined4 *)(puVar14 + -0x6c);
              *(undefined4 *)(puVar14 + -0x30) = *(undefined4 *)(puVar14 + -0x68);
              *(undefined4 *)(puVar14 + -0x2c) = *(undefined4 *)(puVar14 + -100);
              *(undefined8 *)(puVar14 + -0x28) = *(undefined8 *)(puVar14 + -0x60);
              if (*(int *)(iVar7 + 0x48) != 0) {
                unaff_r10 = 0;
                UnityEngine.Transform::get_rotation(puVar14 + -0x80,*(int *)(iVar7 + 0x48),0);
                UnityEngine.Vector3::get_back(puVar14 + -0x8c,0,0);
                unaff_r5 = *(undefined4 **)(puVar14 + -0x8c);
                unaff_r6 = *(undefined4 **)(puVar14 + -0x88);
                puVar10 = *(undefined4 **)(puVar14 + -0x84);
                *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0x78);
                *(undefined4 *)(puVar14 + -0x128) = *(undefined4 *)(puVar14 + -0x74);
                *(undefined4 **)(puVar14 + -0x124) = unaff_r5;
                *(undefined4 **)(puVar14 + -0x120) = unaff_r6;
                *(undefined4 **)(puVar14 + -0x11c) = puVar10;
                *(undefined4 *)(puVar14 + -0x118) = 0;
                UnityEngine.Quaternion::op_Multiply
                          (puVar14 + -0x98,0,*(undefined4 *)(puVar14 + -0x80),
                           *(undefined4 *)(puVar14 + -0x7c));
                if (*(int *)(iVar7 + 0x48) != 0) {
                  UnityEngine.Transform::get_position(puVar14 + -0xa4,*(int *)(iVar7 + 0x48),0);
                  unaff_r11 = puVar14 + -0x48;
                  *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0xa4);
                  *(undefined4 *)(puVar14 + -0x128) = *(undefined4 *)(puVar14 + -0xa0);
                  *(undefined4 *)(puVar14 + -0x124) = *(undefined4 *)(puVar14 + -0x9c);
                  *(undefined4 *)(puVar14 + -0x120) = 0;
                  UnityEngine.Plane::_ctor
                            (unaff_r11,*(undefined4 *)(puVar14 + -0x98),
                             *(undefined4 *)(puVar14 + -0x94),*(undefined4 *)(puVar14 + -0x90));
                  unaff_r5 = (undefined4 *)(puVar14 + -0x4c);
                  puVar10 = *(undefined4 **)(puVar14 + -0x24);
                  unaff_r6 = *(undefined4 **)(puVar14 + -0x28);
                  *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0x2c);
                  *(undefined4 **)(puVar14 + -0x128) = unaff_r6;
                  *(undefined4 **)(puVar14 + -0x124) = puVar10;
                  *(undefined4 **)(puVar14 + -0x120) = unaff_r5;
                  *(undefined4 *)(puVar14 + -0x11c) = 0;
                  iVar6 = UnityEngine.Plane::Raycast
                                    (unaff_r11,*(undefined4 *)(puVar14 + -0x38),
                                     *(undefined4 *)(puVar14 + -0x34),
                                     *(undefined4 *)(puVar14 + -0x30));
                  if (iVar6 != 1) {
                    return;
                  }
                  if (*(int *)(iVar7 + 0x48) != 0) {
                    unaff_r11 = (undefined1 *)0x0;
                    UnityEngine.Transform::get_localPosition
                              (puVar14 + -0xb0,*(int *)(iVar7 + 0x48),0);
                    uVar5 = *(undefined4 *)(iVar7 + 0x5c);
                    uVar3 = *(undefined4 *)(iVar7 + 0x60);
                    uVar11 = *(undefined4 *)(iVar7 + 100);
                    uVar12 = *(undefined4 *)(iVar7 + 0x68);
                    unaff_r10 = 0x3f000000;
                    *(undefined4 *)(puVar14 + -300) = 0x3f000000;
                    *(undefined4 *)(puVar14 + -0x128) = 0;
                    UnityEngine.Vector2::op_Multiply(puVar14 + -0xb8,0,uVar5,uVar3);
                    *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0xb8);
                    *(undefined4 *)(puVar14 + -0x128) = *(undefined4 *)(puVar14 + -0xb4);
                    *(undefined4 *)(puVar14 + -0x124) = 0;
                    UnityEngine.Vector2::op_Subtraction(puVar14 + -0xc0,0,uVar11,uVar12);
                    *(undefined4 *)(puVar14 + -300) = 0;
                    UnityEngine.Vector2::op_Implicit
                              (puVar14 + -0xcc,0,*(undefined4 *)(puVar14 + -0xc0),
                               *(undefined4 *)(puVar14 + -0xbc));
                    unaff_r6 = *(undefined4 **)(puVar14 + -200);
                    unaff_r5 = *(undefined4 **)(puVar14 + -0xc4);
                    *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0xa8);
                    *(undefined4 *)(puVar14 + -0x128) = *(undefined4 *)(puVar14 + -0xcc);
                    *(undefined4 **)(puVar14 + -0x124) = unaff_r6;
                    *(undefined4 **)(puVar14 + -0x120) = unaff_r5;
                    *(undefined4 *)(puVar14 + -0x11c) = 0;
                    UnityEngine.Vector3::op_Addition
                              (puVar14 + -0xd8,0,*(undefined4 *)(puVar14 + -0xb0),
                               *(undefined4 *)(puVar14 + -0xac));
                    if (*(int *)(iVar7 + 0x48) != 0) {
                      uVar5 = *(undefined4 *)(puVar14 + -0xd8);
                      uVar3 = *(undefined4 *)(puVar14 + -0xd4);
                      uVar11 = *(undefined4 *)(puVar14 + -0xd0);
                      UnityEngine.Transform::get_localPosition
                                (puVar14 + -0xe4,*(int *)(iVar7 + 0x48),0);
                      *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0xdc);
                      *(undefined4 *)(puVar14 + -0x128) = uVar5;
                      *(undefined4 *)(puVar14 + -0x124) = uVar3;
                      *(undefined4 *)(puVar14 + -0x120) = uVar11;
                      *(undefined4 *)(puVar14 + -0x11c) = 0;
                      UnityEngine.Vector3::op_Subtraction
                                (puVar14 + -0xf0,0,*(undefined4 *)(puVar14 + -0xe4),
                                 *(undefined4 *)(puVar14 + -0xe0));
                      unaff_r6 = *(undefined4 **)(puVar14 + -0xf0);
                      puVar10 = *(undefined4 **)(puVar14 + -0xec);
                      unaff_r10 = *(undefined4 *)(puVar14 + -0xe8);
                      iVar6 = *(int *)(iVar7 + 0x48);
                      UnityEngine.Ray::GetPoint
                                (puVar14 + -0xfc,puVar14 + -0x38,*(undefined4 *)(puVar14 + -0x4c),0)
                      ;
                      unaff_r5 = (undefined4 *)0x0;
                      if (iVar6 != 0) {
                        unaff_r11 = (undefined1 *)0x0;
                        *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0xf4);
                        *(undefined4 *)(puVar14 + -0x128) = 0;
                        UnityEngine.Transform::InverseTransformPoint
                                  (puVar14 + -0x108,iVar6,*(undefined4 *)(puVar14 + -0xfc),
                                   *(undefined4 *)(puVar14 + -0xf8));
                        unaff_r5 = (undefined4 *)(puVar14 + -0x124);
                        *(undefined4 *)(puVar14 + -300) = *(undefined4 *)(puVar14 + -0x100);
                        *(undefined4 **)(puVar14 + -0x128) = unaff_r6;
                        *unaff_r5 = puVar10;
                        *(undefined4 *)(puVar14 + -0x120) = unaff_r10;
                        *(undefined4 *)(puVar14 + -0x11c) = 0;
                        UnityEngine.Vector3::op_Addition
                                  (puVar14 + -0x114,0,*(undefined4 *)(puVar14 + -0x108),
                                   *(undefined4 *)(puVar14 + -0x104));
                        if (*(int *)(iVar7 + 0x2c) == 0) {
                          fVar15 = *(float *)(puVar14 + -0x114);
                          fVar4 = *(float *)(iVar7 + 0x5c);
                          goto LAB_0003c244;
                        }
                        if (iVar7 != 0) {
                          fVar15 = *(float *)(puVar14 + -0x110);
                          fVar4 = *(float *)(iVar7 + 0x60);
LAB_0003c244:
                          Set(iVar7,fVar15 / fVar4,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (*(int *)(iVar6 + 0x60) == 0) {
              func_0x00e97f1c();
              iVar8 = *(int *)(*unaff_r5 + 0x50);
              iVar9 = *(int *)(iVar8 + 0x48);
            }
            if (iVar9 != 0) goto LAB_0003c06e;
          }
          uStack_20 = 0x3c261;
          iVar6 = func_0x00e899f0();
          param_1 = iVar7;
          puVar2 = puVar14 + -300;
          puVar13 = puVar14;
        } while( true );
      }
      uVar5 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x28),0);
      iVar6 = UIEventListener::Get(uVar5,uVar5);
      puVar1 = PTR_DAT_0127c620;
      puVar10 = (undefined4 *)0x0;
      if (iVar6 == 0) goto LAB_0003bf2c;
      uVar5 = *(undefined4 *)(iVar6 + 0x24);
      puVar10 = *(undefined4 **)PTR_DAT_0127c854;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      *(undefined4 *)(iVar7 + 8) = *puVar10;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar10;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar6 + 0x24) = uVar5;
      puVar1 = PTR_DAT_0127c89c;
      uVar5 = *(undefined4 *)(iVar6 + 0x30);
      puVar10 = *(undefined4 **)PTR_DAT_0127c850;
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      *(undefined4 *)(iVar7 + 8) = *puVar10;
      *(int *)(iVar7 + 0x10) = param_1;
      *(undefined4 **)(iVar7 + 0x14) = puVar10;
      uVar5 = System.Delegate::Combine(0,uVar5,iVar7,0);
      uVar5 = func_0x00031b08(uVar5,*(undefined4 *)puVar1);
      *(undefined4 *)(iVar6 + 0x30) = uVar5;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    Init(param_1);
  }
  fVar4 = (float)UnityEngine.Mathf::Clamp01(0,uVar5,0);
  fVar15 = fRam0003ba24;
  if (fVar4 < fRam0003ba24) {
    fVar4 = 0.0;
  }
  get_sliderValue(param_1);
  *(float *)(param_1 + 0x40) = fVar4;
  fVar4 = (float)get_sliderValue(extraout_s0,param_1);
  UnityEngine.Vector2::op_Implicit
            (&uStack_54,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar16 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_54,uStack_54),2,0x20);
    uVar3 = (undefined4)uVar16;
    uVar5 = uStack_50;
  }
  else {
    uVar16 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar5 = (int)uVar16;
    uVar3 = uStack_54;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar6 = (*(code *)*puStack_44)(uStack_48);
    if (iVar6 != 3) goto LAB_0003b7e6;
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    UISprite::set_fillAmount(*(int *)(param_1 + 0x54),fVar4,0);
  }
  else {
LAB_0003b7e6:
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x4c),uVar3,uVar5,uStack_4c,0);
      iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
      if (iVar6 == 1) {
        iVar6 = *(int *)(param_1 + 0x50);
        if (iVar6 == 0) goto LAB_0003ba20;
        if (fVar4 <= fVar15) {
          UnityEngine.Behaviour::set_enabled(iVar6,0,0);
        }
        else {
          UnityEngine.Behaviour::set_enabled(iVar6,1,0);
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar6 == 1) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x28),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
    if (iVar6 == 1) {
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar6 = (*(code *)*puStack_44)(uStack_48);
      if (iVar6 != 3) goto LAB_0003b8fa;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      iVar6 = UISprite::get_fillDirection(*(int *)(param_1 + 0x54),0);
      iVar7 = *(int *)(param_1 + 0x54);
      if (iVar7 == 0) goto LAB_0003ba20;
      if (iVar6 == 0) {
        iVar6 = UISprite::get_invert(iVar7,0);
        if (iVar6 != 0) {
          uVar16 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),
                                  CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar16;
        }
        uStack_60 = uVar3;
        uVar5 = uStack_5c;
      }
      else {
        iVar6 = UISprite::get_fillDirection(iVar7,0);
        if (iVar6 == 1) {
          if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
          iVar6 = UISprite::get_invert(*(int *)(param_1 + 0x54),0);
          if (iVar6 != 0) {
            uVar16 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                                    CONCAT44(uVar5,uVar5),2,0x20);
            uVar5 = (undefined4)uVar16;
          }
        }
        else {
          UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c904,param_1,0);
          uVar5 = uStack_5c;
        }
      }
    }
    else {
LAB_0003b8fa:
      if (*(int *)(param_1 + 0x2c) == 0) {
        uStack_60 = uVar3;
        uVar5 = uStack_5c;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x28),uStack_60,uVar5,uStack_58,0);
  }
  puVar1 = PTR_DAT_0127c858;
  **(int **)(*(int *)PTR_DAT_0127c858 + 0x50) = param_1;
  iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar6 == 1) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = System.String::IsNullOrEmpty(0,uVar5,0);
    if ((iVar6 == 0) && (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
      iVar6 = *(int *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      fStack_64 = fVar4;
      uVar5 = func_0x00e91990(extraout_s0_00,*(undefined4 *)PTR_DAT_0127c378,&fStack_64);
      if (iVar6 == 0) {
LAB_0003ba20:
        uVar16 = func_0x00e899f0();
        iVar6 = (int)((ulonglong)uVar16 >> 0x20);
        uVar5 = *(undefined4 *)(iVar6 + 0x60);
        *(undefined4 *)uVar16 = *(undefined4 *)(iVar6 + 0x5c);
        ((undefined4 *)uVar16)[1] = uVar5;
        return;
      }
      UnityEngine.GameObject::SendMessage(iVar6,uVar3,uVar5,1,0);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    UISlider.OnValueChange::Invoke(*(int *)(param_1 + 0x38),fVar4,0);
  }
  **(undefined4 **)(*(int *)puVar1 + 0x50) = 0;
  return;
}



// void UISlider__OnPress (UISlider_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x37f30

void UISlider::OnPress(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined4 uVar9;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar10;
  undefined4 unaff_lr;
  float fVar11;
  float fVar12;
  
  if (cRam0141bf78 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bf78 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  if (param_2 != 1) {
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar3 + 0x50) + 0x44) == -100) {
    return;
  }
  puVar10 = (undefined1 *)register0x00000054;
  do {
    iVar3 = param_1;
    *(undefined4 *)(puVar10 + -4) = unaff_lr;
    *(undefined1 **)(puVar10 + -8) = unaff_r7;
    *(undefined4 **)(puVar10 + -0xc) = unaff_r6;
    *(undefined4 **)(puVar10 + -0x10) = unaff_r5;
    *(undefined4 **)(puVar10 + -0x14) = unaff_r4;
    unaff_r7 = puVar10 + -8;
    *(undefined1 **)(puVar10 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar10 + -0x1c) = unaff_r10;
    *(int *)(puVar10 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (undefined4 *)(puVar10 + -0x38);
    *(undefined4 *)(puVar10 + -0x4c) = 0;
    *unaff_r4 = 0;
    *(undefined4 *)(puVar10 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar10 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar10 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(puVar10 + -0x24) = 0;
    *(undefined4 *)(puVar10 + -0x28) = 0;
    *(undefined4 *)(puVar10 + -0x48) = 0;
    *(undefined4 *)(puVar10 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar10 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar10 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x44),0,0);
    unaff_r5 = (undefined4 *)PTR_DAT_0127c7fc;
    if (iVar4 != 0) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *unaff_r5;
    }
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x40),0,0);
    if (iVar4 != 0) {
      return;
    }
    iVar4 = *unaff_r5;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *unaff_r5;
    }
    iVar5 = *(int *)(iVar4 + 0x50);
    iVar6 = *(int *)(iVar5 + 0x48);
    if (iVar6 == 0) {
      return;
    }
    if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      uVar2 = *(undefined4 *)(iVar6 + 8);
      uVar7 = *(undefined4 *)(iVar6 + 0xc);
      unaff_r5 = *(undefined4 **)(iVar5 + 0x40);
      *(undefined4 *)(puVar10 + -300) = 0;
      UnityEngine.Vector2::op_Implicit(puVar10 + -0x58,0,uVar2,uVar7);
      if (unaff_r5 != (undefined4 *)0x0) {
        unaff_r6 = (undefined4 *)(puVar10 + -0x70);
        unaff_r10 = *(undefined4 *)(puVar10 + -0x50);
        *(undefined4 *)(puVar10 + -300) = unaff_r10;
        *(undefined4 *)(puVar10 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,*(undefined4 *)(puVar10 + -0x58),
                   *(undefined4 *)(puVar10 + -0x54));
        *unaff_r4 = *unaff_r6;
        *(undefined4 *)(puVar10 + -0x34) = *(undefined4 *)(puVar10 + -0x6c);
        *(undefined4 *)(puVar10 + -0x30) = *(undefined4 *)(puVar10 + -0x68);
        *(undefined4 *)(puVar10 + -0x2c) = *(undefined4 *)(puVar10 + -100);
        *(undefined8 *)(puVar10 + -0x28) = *(undefined8 *)(puVar10 + -0x60);
        if (*(int *)(iVar3 + 0x48) != 0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation(puVar10 + -0x80,*(int *)(iVar3 + 0x48),0);
          UnityEngine.Vector3::get_back(puVar10 + -0x8c,0,0);
          unaff_r5 = *(undefined4 **)(puVar10 + -0x8c);
          unaff_r6 = *(undefined4 **)(puVar10 + -0x88);
          unaff_r4 = *(undefined4 **)(puVar10 + -0x84);
          *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0x78);
          *(undefined4 *)(puVar10 + -0x128) = *(undefined4 *)(puVar10 + -0x74);
          *(undefined4 **)(puVar10 + -0x124) = unaff_r5;
          *(undefined4 **)(puVar10 + -0x120) = unaff_r6;
          *(undefined4 **)(puVar10 + -0x11c) = unaff_r4;
          *(undefined4 *)(puVar10 + -0x118) = 0;
          UnityEngine.Quaternion::op_Multiply
                    (puVar10 + -0x98,0,*(undefined4 *)(puVar10 + -0x80),
                     *(undefined4 *)(puVar10 + -0x7c));
          if (*(int *)(iVar3 + 0x48) != 0) {
            UnityEngine.Transform::get_position(puVar10 + -0xa4,*(int *)(iVar3 + 0x48),0);
            unaff_r11 = puVar10 + -0x48;
            *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0xa4);
            *(undefined4 *)(puVar10 + -0x128) = *(undefined4 *)(puVar10 + -0xa0);
            *(undefined4 *)(puVar10 + -0x124) = *(undefined4 *)(puVar10 + -0x9c);
            *(undefined4 *)(puVar10 + -0x120) = 0;
            UnityEngine.Plane::_ctor
                      (unaff_r11,*(undefined4 *)(puVar10 + -0x98),*(undefined4 *)(puVar10 + -0x94),
                       *(undefined4 *)(puVar10 + -0x90));
            unaff_r5 = (undefined4 *)(puVar10 + -0x4c);
            unaff_r4 = *(undefined4 **)(puVar10 + -0x24);
            unaff_r6 = *(undefined4 **)(puVar10 + -0x28);
            *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0x2c);
            *(undefined4 **)(puVar10 + -0x128) = unaff_r6;
            *(undefined4 **)(puVar10 + -0x124) = unaff_r4;
            *(undefined4 **)(puVar10 + -0x120) = unaff_r5;
            *(undefined4 *)(puVar10 + -0x11c) = 0;
            iVar4 = UnityEngine.Plane::Raycast
                              (unaff_r11,*(undefined4 *)(puVar10 + -0x38),
                               *(undefined4 *)(puVar10 + -0x34),*(undefined4 *)(puVar10 + -0x30));
            if (iVar4 != 1) {
              return;
            }
            if (*(int *)(iVar3 + 0x48) != 0) {
              unaff_r11 = (undefined1 *)0x0;
              UnityEngine.Transform::get_localPosition(puVar10 + -0xb0,*(int *)(iVar3 + 0x48),0);
              uVar2 = *(undefined4 *)(iVar3 + 0x5c);
              uVar7 = *(undefined4 *)(iVar3 + 0x60);
              uVar8 = *(undefined4 *)(iVar3 + 100);
              uVar9 = *(undefined4 *)(iVar3 + 0x68);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)(puVar10 + -300) = 0x3f000000;
              *(undefined4 *)(puVar10 + -0x128) = 0;
              UnityEngine.Vector2::op_Multiply(puVar10 + -0xb8,0,uVar2,uVar7);
              *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0xb8);
              *(undefined4 *)(puVar10 + -0x128) = *(undefined4 *)(puVar10 + -0xb4);
              *(undefined4 *)(puVar10 + -0x124) = 0;
              UnityEngine.Vector2::op_Subtraction(puVar10 + -0xc0,0,uVar8,uVar9);
              *(undefined4 *)(puVar10 + -300) = 0;
              UnityEngine.Vector2::op_Implicit
                        (puVar10 + -0xcc,0,*(undefined4 *)(puVar10 + -0xc0),
                         *(undefined4 *)(puVar10 + -0xbc));
              unaff_r6 = *(undefined4 **)(puVar10 + -200);
              unaff_r5 = *(undefined4 **)(puVar10 + -0xc4);
              *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0xa8);
              *(undefined4 *)(puVar10 + -0x128) = *(undefined4 *)(puVar10 + -0xcc);
              *(undefined4 **)(puVar10 + -0x124) = unaff_r6;
              *(undefined4 **)(puVar10 + -0x120) = unaff_r5;
              *(undefined4 *)(puVar10 + -0x11c) = 0;
              UnityEngine.Vector3::op_Addition
                        (puVar10 + -0xd8,0,*(undefined4 *)(puVar10 + -0xb0),
                         *(undefined4 *)(puVar10 + -0xac));
              if (*(int *)(iVar3 + 0x48) != 0) {
                uVar2 = *(undefined4 *)(puVar10 + -0xd8);
                uVar7 = *(undefined4 *)(puVar10 + -0xd4);
                uVar8 = *(undefined4 *)(puVar10 + -0xd0);
                UnityEngine.Transform::get_localPosition(puVar10 + -0xe4,*(int *)(iVar3 + 0x48),0);
                *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0xdc);
                *(undefined4 *)(puVar10 + -0x128) = uVar2;
                *(undefined4 *)(puVar10 + -0x124) = uVar7;
                *(undefined4 *)(puVar10 + -0x120) = uVar8;
                *(undefined4 *)(puVar10 + -0x11c) = 0;
                UnityEngine.Vector3::op_Subtraction
                          (puVar10 + -0xf0,0,*(undefined4 *)(puVar10 + -0xe4),
                           *(undefined4 *)(puVar10 + -0xe0));
                unaff_r6 = *(undefined4 **)(puVar10 + -0xf0);
                unaff_r4 = *(undefined4 **)(puVar10 + -0xec);
                unaff_r10 = *(undefined4 *)(puVar10 + -0xe8);
                iVar4 = *(int *)(iVar3 + 0x48);
                UnityEngine.Ray::GetPoint
                          (puVar10 + -0xfc,puVar10 + -0x38,*(undefined4 *)(puVar10 + -0x4c),0);
                unaff_r5 = (undefined4 *)0x0;
                if (iVar4 != 0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0xf4);
                  *(undefined4 *)(puVar10 + -0x128) = 0;
                  UnityEngine.Transform::InverseTransformPoint
                            (puVar10 + -0x108,iVar4,*(undefined4 *)(puVar10 + -0xfc),
                             *(undefined4 *)(puVar10 + -0xf8));
                  unaff_r5 = (undefined4 *)(puVar10 + -0x124);
                  *(undefined4 *)(puVar10 + -300) = *(undefined4 *)(puVar10 + -0x100);
                  *(undefined4 **)(puVar10 + -0x128) = unaff_r6;
                  *unaff_r5 = unaff_r4;
                  *(undefined4 *)(puVar10 + -0x120) = unaff_r10;
                  *(undefined4 *)(puVar10 + -0x11c) = 0;
                  UnityEngine.Vector3::op_Addition
                            (puVar10 + -0x114,0,*(undefined4 *)(puVar10 + -0x108),
                             *(undefined4 *)(puVar10 + -0x104));
                  if (*(int *)(iVar3 + 0x2c) == 0) {
                    fVar11 = *(float *)(puVar10 + -0x114);
                    fVar12 = *(float *)(iVar3 + 0x5c);
                    goto LAB_0003c244;
                  }
                  if (iVar3 != 0) {
                    fVar11 = *(float *)(puVar10 + -0x110);
                    fVar12 = *(float *)(iVar3 + 0x60);
LAB_0003c244:
                    Set(iVar3,fVar11 / fVar12,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar5 = *(int *)(*unaff_r5 + 0x50);
        iVar6 = *(int *)(iVar5 + 0x48);
      }
      if (iVar6 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    param_1 = func_0x00e899f0();
    unaff_r8 = iVar3;
    puVar10 = puVar10 + -300;
  } while( true );
}



// void UISlider__UpdateDrag (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37f9c

void UISlider::UpdateDrag(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar7;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  float fVar9;
  float fVar10;
  
  do {
    iVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x44),0,0);
    unaff_r5 = (undefined4 *)PTR_DAT_0127c7fc;
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *unaff_r5;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x40),0,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      uVar2 = *(undefined4 *)(iVar5 + 8);
      uVar6 = *(undefined4 *)(iVar5 + 0xc);
      unaff_r5 = *(undefined4 **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UnityEngine.Vector2::op_Implicit
                ((undefined1 *)((int)register0x00000054 + -0x58),0,uVar2,uVar6);
      if (unaff_r5 != (undefined4 *)0x0) {
        unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        *unaff_r4 = *unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (*(int *)(iVar1 + 0x48) != 0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((undefined1 *)((int)register0x00000054 + -0x80),*(int *)(iVar1 + 0x48),0);
          UnityEngine.Vector3::get_back((undefined1 *)((int)register0x00000054 + -0x8c),0,0);
          unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(undefined4 **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),0,
                     *(undefined4 *)((int)register0x00000054 + -0x80),
                     *(undefined4 *)((int)register0x00000054 + -0x7c));
          if (*(int *)(iVar1 + 0x48) != 0) {
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0xa4),*(int *)(iVar1 + 0x48),0);
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            UnityEngine.Plane::_ctor
                      (unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x98),
                       *(undefined4 *)((int)register0x00000054 + -0x94),
                       *(undefined4 *)((int)register0x00000054 + -0x90));
            unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(undefined4 **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            iVar3 = UnityEngine.Plane::Raycast
                              (unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x38),
                               *(undefined4 *)((int)register0x00000054 + -0x34),
                               *(undefined4 *)((int)register0x00000054 + -0x30));
            if (iVar3 != 1) {
              return;
            }
            if (*(int *)(iVar1 + 0x48) != 0) {
              unaff_r11 = (undefined1 *)0x0;
              UnityEngine.Transform::get_localPosition
                        ((undefined1 *)((int)register0x00000054 + -0xb0),*(int *)(iVar1 + 0x48),0);
              uVar2 = *(undefined4 *)(iVar1 + 0x5c);
              uVar6 = *(undefined4 *)(iVar1 + 0x60);
              uVar7 = *(undefined4 *)(iVar1 + 100);
              uVar8 = *(undefined4 *)(iVar1 + 0x68);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UnityEngine.Vector2::op_Multiply
                        ((undefined1 *)((int)register0x00000054 + -0xb8),0,uVar2,uVar6);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UnityEngine.Vector2::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xc0),0,uVar7,uVar8);
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)register0x00000054 + -0xcc),0,
                         *(undefined4 *)((int)register0x00000054 + -0xc0),
                         *(undefined4 *)((int)register0x00000054 + -0xbc));
              unaff_r6 = *(undefined4 **)((int)register0x00000054 + -200);
              unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),0,
                         *(undefined4 *)((int)register0x00000054 + -0xb0),
                         *(undefined4 *)((int)register0x00000054 + -0xac));
              if (*(int *)(iVar1 + 0x48) != 0) {
                uVar2 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UnityEngine.Transform::get_localPosition
                          ((undefined1 *)((int)register0x00000054 + -0xe4),*(int *)(iVar1 + 0x48),0)
                ;
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar2;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0xf0),0,
                           *(undefined4 *)((int)register0x00000054 + -0xe4),
                           *(undefined4 *)((int)register0x00000054 + -0xe0));
                unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                iVar3 = *(int *)(iVar1 + 0x48);
                UnityEngine.Ray::GetPoint
                          ((undefined1 *)((int)register0x00000054 + -0xfc),
                           (undefined1 *)((int)register0x00000054 + -0x38),
                           *(undefined4 *)((int)register0x00000054 + -0x4c),0);
                unaff_r5 = (undefined4 *)0x0;
                if (iVar3 != 0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UnityEngine.Transform::InverseTransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x108),iVar3,
                             *(undefined4 *)((int)register0x00000054 + -0xfc),
                             *(undefined4 *)((int)register0x00000054 + -0xf8));
                  unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(undefined4 **)((int)register0x00000054 + -0x128) = unaff_r6;
                  *unaff_r5 = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),0,
                             *(undefined4 *)((int)register0x00000054 + -0x108),
                             *(undefined4 *)((int)register0x00000054 + -0x104));
                  if (*(int *)(iVar1 + 0x2c) == 0) {
                    fVar9 = *(float *)((int)register0x00000054 + -0x114);
                    fVar10 = *(float *)(iVar1 + 0x5c);
                    goto LAB_0003c244;
                  }
                  if (iVar1 != 0) {
                    fVar9 = *(float *)((int)register0x00000054 + -0x110);
                    fVar10 = *(float *)(iVar1 + 0x60);
LAB_0003c244:
                    Set(iVar1,fVar9 / fVar10,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    param_1 = func_0x00e899f0();
    unaff_r8 = iVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}



// void UISlider__OnDrag (UISlider_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x38260

void UISlider::OnDrag(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 uVar7;
  undefined4 *unaff_r5;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  float fVar9;
  float fVar10;
  
  do {
    iVar3 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar1 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar3 + 0x44),0,0);
    unaff_r5 = (undefined4 *)PTR_DAT_0127c7fc;
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *unaff_r5;
    }
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x40),0,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *unaff_r5;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *unaff_r5;
    }
    iVar4 = *(int *)(iVar2 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar2 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      uVar1 = *(undefined4 *)(iVar5 + 8);
      uVar6 = *(undefined4 *)(iVar5 + 0xc);
      unaff_r5 = *(undefined4 **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UnityEngine.Vector2::op_Implicit
                ((undefined1 *)((int)register0x00000054 + -0x58),0,uVar1,uVar6);
      if (unaff_r5 != (undefined4 *)0x0) {
        unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        *unaff_r4 = *unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (*(int *)(iVar3 + 0x48) != 0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((undefined1 *)((int)register0x00000054 + -0x80),*(int *)(iVar3 + 0x48),0);
          UnityEngine.Vector3::get_back((undefined1 *)((int)register0x00000054 + -0x8c),0,0);
          unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(undefined4 **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),0,
                     *(undefined4 *)((int)register0x00000054 + -0x80),
                     *(undefined4 *)((int)register0x00000054 + -0x7c));
          if (*(int *)(iVar3 + 0x48) != 0) {
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0xa4),*(int *)(iVar3 + 0x48),0);
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            UnityEngine.Plane::_ctor
                      (unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x98),
                       *(undefined4 *)((int)register0x00000054 + -0x94),
                       *(undefined4 *)((int)register0x00000054 + -0x90));
            unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(undefined4 **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            iVar2 = UnityEngine.Plane::Raycast
                              (unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x38),
                               *(undefined4 *)((int)register0x00000054 + -0x34),
                               *(undefined4 *)((int)register0x00000054 + -0x30));
            if (iVar2 != 1) {
              return;
            }
            if (*(int *)(iVar3 + 0x48) != 0) {
              unaff_r11 = (undefined1 *)0x0;
              UnityEngine.Transform::get_localPosition
                        ((undefined1 *)((int)register0x00000054 + -0xb0),*(int *)(iVar3 + 0x48),0);
              uVar1 = *(undefined4 *)(iVar3 + 0x5c);
              uVar6 = *(undefined4 *)(iVar3 + 0x60);
              uVar7 = *(undefined4 *)(iVar3 + 100);
              uVar8 = *(undefined4 *)(iVar3 + 0x68);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UnityEngine.Vector2::op_Multiply
                        ((undefined1 *)((int)register0x00000054 + -0xb8),0,uVar1,uVar6);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UnityEngine.Vector2::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xc0),0,uVar7,uVar8);
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)register0x00000054 + -0xcc),0,
                         *(undefined4 *)((int)register0x00000054 + -0xc0),
                         *(undefined4 *)((int)register0x00000054 + -0xbc));
              unaff_r6 = *(undefined4 **)((int)register0x00000054 + -200);
              unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),0,
                         *(undefined4 *)((int)register0x00000054 + -0xb0),
                         *(undefined4 *)((int)register0x00000054 + -0xac));
              if (*(int *)(iVar3 + 0x48) != 0) {
                uVar1 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UnityEngine.Transform::get_localPosition
                          ((undefined1 *)((int)register0x00000054 + -0xe4),*(int *)(iVar3 + 0x48),0)
                ;
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar1;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0xf0),0,
                           *(undefined4 *)((int)register0x00000054 + -0xe4),
                           *(undefined4 *)((int)register0x00000054 + -0xe0));
                unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                iVar2 = *(int *)(iVar3 + 0x48);
                UnityEngine.Ray::GetPoint
                          ((undefined1 *)((int)register0x00000054 + -0xfc),
                           (undefined1 *)((int)register0x00000054 + -0x38),
                           *(undefined4 *)((int)register0x00000054 + -0x4c),0);
                unaff_r5 = (undefined4 *)0x0;
                if (iVar2 != 0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UnityEngine.Transform::InverseTransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x108),iVar2,
                             *(undefined4 *)((int)register0x00000054 + -0xfc),
                             *(undefined4 *)((int)register0x00000054 + -0xf8));
                  unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(undefined4 **)((int)register0x00000054 + -0x128) = unaff_r6;
                  *unaff_r5 = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),0,
                             *(undefined4 *)((int)register0x00000054 + -0x108),
                             *(undefined4 *)((int)register0x00000054 + -0x104));
                  if (*(int *)(iVar3 + 0x2c) == 0) {
                    fVar9 = *(float *)((int)register0x00000054 + -0x114);
                    fVar10 = *(float *)(iVar3 + 0x5c);
                    goto LAB_0003c244;
                  }
                  if (iVar3 != 0) {
                    fVar9 = *(float *)((int)register0x00000054 + -0x110);
                    fVar10 = *(float *)(iVar3 + 0x60);
LAB_0003c244:
                    Set(iVar3,fVar9 / fVar10,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar2 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    param_1 = func_0x00e899f0();
    unaff_r8 = iVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}



// void UISlider__OnPressThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, bool pressed, const MethodInfo* method);
// RVA 0x38264

void UISlider::OnPressThumb(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 uVar7;
  undefined4 *unaff_r5;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  float fVar9;
  float fVar10;
  
  if (param_3 != 1) {
    return;
  }
  do {
    iVar1 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x44),0,0);
    unaff_r5 = (undefined4 *)PTR_DAT_0127c7fc;
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *unaff_r5;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x40),0,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      uVar2 = *(undefined4 *)(iVar5 + 8);
      uVar6 = *(undefined4 *)(iVar5 + 0xc);
      unaff_r5 = *(undefined4 **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UnityEngine.Vector2::op_Implicit
                ((undefined1 *)((int)register0x00000054 + -0x58),0,uVar2,uVar6);
      if (unaff_r5 != (undefined4 *)0x0) {
        unaff_r6 = (undefined4 *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,*(undefined4 *)((int)register0x00000054 + -0x58),
                   *(undefined4 *)((int)register0x00000054 + -0x54));
        *unaff_r4 = *unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (*(int *)(iVar1 + 0x48) != 0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((undefined1 *)((int)register0x00000054 + -0x80),*(int *)(iVar1 + 0x48),0);
          UnityEngine.Vector3::get_back((undefined1 *)((int)register0x00000054 + -0x8c),0,0);
          unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(undefined4 **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),0,
                     *(undefined4 *)((int)register0x00000054 + -0x80),
                     *(undefined4 *)((int)register0x00000054 + -0x7c));
          if (*(int *)(iVar1 + 0x48) != 0) {
            UnityEngine.Transform::get_position
                      ((undefined1 *)((int)register0x00000054 + -0xa4),*(int *)(iVar1 + 0x48),0);
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            UnityEngine.Plane::_ctor
                      (unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x98),
                       *(undefined4 *)((int)register0x00000054 + -0x94),
                       *(undefined4 *)((int)register0x00000054 + -0x90));
            unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(undefined4 **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            iVar3 = UnityEngine.Plane::Raycast
                              (unaff_r11,*(undefined4 *)((int)register0x00000054 + -0x38),
                               *(undefined4 *)((int)register0x00000054 + -0x34),
                               *(undefined4 *)((int)register0x00000054 + -0x30));
            if (iVar3 != 1) {
              return;
            }
            if (*(int *)(iVar1 + 0x48) != 0) {
              unaff_r11 = (undefined1 *)0x0;
              UnityEngine.Transform::get_localPosition
                        ((undefined1 *)((int)register0x00000054 + -0xb0),*(int *)(iVar1 + 0x48),0);
              uVar2 = *(undefined4 *)(iVar1 + 0x5c);
              uVar6 = *(undefined4 *)(iVar1 + 0x60);
              uVar7 = *(undefined4 *)(iVar1 + 100);
              uVar8 = *(undefined4 *)(iVar1 + 0x68);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UnityEngine.Vector2::op_Multiply
                        ((undefined1 *)((int)register0x00000054 + -0xb8),0,uVar2,uVar6);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UnityEngine.Vector2::op_Subtraction
                        ((undefined1 *)((int)register0x00000054 + -0xc0),0,uVar7,uVar8);
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UnityEngine.Vector2::op_Implicit
                        ((undefined1 *)((int)register0x00000054 + -0xcc),0,
                         *(undefined4 *)((int)register0x00000054 + -0xc0),
                         *(undefined4 *)((int)register0x00000054 + -0xbc));
              unaff_r6 = *(undefined4 **)((int)register0x00000054 + -200);
              unaff_r5 = *(undefined4 **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(undefined4 **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(undefined4 **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),0,
                         *(undefined4 *)((int)register0x00000054 + -0xb0),
                         *(undefined4 *)((int)register0x00000054 + -0xac));
              if (*(int *)(iVar1 + 0x48) != 0) {
                uVar2 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UnityEngine.Transform::get_localPosition
                          ((undefined1 *)((int)register0x00000054 + -0xe4),*(int *)(iVar1 + 0x48),0)
                ;
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar2;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                UnityEngine.Vector3::op_Subtraction
                          ((undefined1 *)((int)register0x00000054 + -0xf0),0,
                           *(undefined4 *)((int)register0x00000054 + -0xe4),
                           *(undefined4 *)((int)register0x00000054 + -0xe0));
                unaff_r6 = *(undefined4 **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                iVar3 = *(int *)(iVar1 + 0x48);
                UnityEngine.Ray::GetPoint
                          ((undefined1 *)((int)register0x00000054 + -0xfc),
                           (undefined1 *)((int)register0x00000054 + -0x38),
                           *(undefined4 *)((int)register0x00000054 + -0x4c),0);
                unaff_r5 = (undefined4 *)0x0;
                if (iVar3 != 0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UnityEngine.Transform::InverseTransformPoint
                            ((undefined1 *)((int)register0x00000054 + -0x108),iVar3,
                             *(undefined4 *)((int)register0x00000054 + -0xfc),
                             *(undefined4 *)((int)register0x00000054 + -0xf8));
                  unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(undefined4 **)((int)register0x00000054 + -0x128) = unaff_r6;
                  *unaff_r5 = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),0,
                             *(undefined4 *)((int)register0x00000054 + -0x108),
                             *(undefined4 *)((int)register0x00000054 + -0x104));
                  if (*(int *)(iVar1 + 0x2c) == 0) {
                    fVar9 = *(float *)((int)register0x00000054 + -0x114);
                    fVar10 = *(float *)(iVar1 + 0x5c);
                    goto LAB_0003c244;
                  }
                  if (iVar1 != 0) {
                    fVar9 = *(float *)((int)register0x00000054 + -0x110);
                    fVar10 = *(float *)(iVar1 + 0x60);
LAB_0003c244:
                    Set(iVar1,fVar9 / fVar10,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    param_1 = func_0x00e899f0();
    unaff_r8 = iVar1;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}



// void UISlider__OnDragThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x38270

void UISlider::OnDragThumb(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  undefined4 uVar7;
  undefined4 *unaff_r5;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  float fVar10;
  float fVar11;
  
  puVar9 = (undefined1 *)register0x00000054;
  do {
    iVar1 = param_1;
    *(undefined4 *)(puVar9 + -4) = unaff_lr;
    *(undefined1 **)(puVar9 + -8) = unaff_r7;
    *(undefined4 **)(puVar9 + -0xc) = unaff_r6;
    *(undefined4 **)(puVar9 + -0x10) = unaff_r5;
    *(undefined4 **)(puVar9 + -0x14) = unaff_r4;
    unaff_r7 = puVar9 + -8;
    *(undefined1 **)(puVar9 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar9 + -0x1c) = unaff_r10;
    *(int *)(puVar9 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (undefined4 *)(puVar9 + -0x38);
    *(undefined4 *)(puVar9 + -0x4c) = 0;
    *unaff_r4 = 0;
    *(undefined4 *)(puVar9 + -0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(puVar9 + -0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(puVar9 + -0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(puVar9 + -0x24) = 0;
    *(undefined4 *)(puVar9 + -0x28) = 0;
    *(undefined4 *)(puVar9 + -0x48) = 0;
    *(undefined4 *)(puVar9 + -0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(puVar9 + -0x40) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(puVar9 + -0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x44),0,0);
    unaff_r5 = (undefined4 *)PTR_DAT_0127c7fc;
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *unaff_r5;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x40),0,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      uVar2 = *(undefined4 *)(iVar5 + 8);
      uVar6 = *(undefined4 *)(iVar5 + 0xc);
      unaff_r5 = *(undefined4 **)(iVar4 + 0x40);
      *(undefined4 *)(puVar9 + -300) = 0;
      UnityEngine.Vector2::op_Implicit(puVar9 + -0x58,0,uVar2,uVar6);
      if (unaff_r5 != (undefined4 *)0x0) {
        unaff_r6 = (undefined4 *)(puVar9 + -0x70);
        unaff_r10 = *(undefined4 *)(puVar9 + -0x50);
        *(undefined4 *)(puVar9 + -300) = unaff_r10;
        *(undefined4 *)(puVar9 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,*(undefined4 *)(puVar9 + -0x58),*(undefined4 *)(puVar9 + -0x54)
                  );
        *unaff_r4 = *unaff_r6;
        *(undefined4 *)(puVar9 + -0x34) = *(undefined4 *)(puVar9 + -0x6c);
        *(undefined4 *)(puVar9 + -0x30) = *(undefined4 *)(puVar9 + -0x68);
        *(undefined4 *)(puVar9 + -0x2c) = *(undefined4 *)(puVar9 + -100);
        *(undefined8 *)(puVar9 + -0x28) = *(undefined8 *)(puVar9 + -0x60);
        if (*(int *)(iVar1 + 0x48) != 0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation(puVar9 + -0x80,*(int *)(iVar1 + 0x48),0);
          UnityEngine.Vector3::get_back(puVar9 + -0x8c,0,0);
          unaff_r5 = *(undefined4 **)(puVar9 + -0x8c);
          unaff_r6 = *(undefined4 **)(puVar9 + -0x88);
          unaff_r4 = *(undefined4 **)(puVar9 + -0x84);
          *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0x78);
          *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0x74);
          *(undefined4 **)(puVar9 + -0x124) = unaff_r5;
          *(undefined4 **)(puVar9 + -0x120) = unaff_r6;
          *(undefined4 **)(puVar9 + -0x11c) = unaff_r4;
          *(undefined4 *)(puVar9 + -0x118) = 0;
          UnityEngine.Quaternion::op_Multiply
                    (puVar9 + -0x98,0,*(undefined4 *)(puVar9 + -0x80),
                     *(undefined4 *)(puVar9 + -0x7c));
          if (*(int *)(iVar1 + 0x48) != 0) {
            UnityEngine.Transform::get_position(puVar9 + -0xa4,*(int *)(iVar1 + 0x48),0);
            unaff_r11 = puVar9 + -0x48;
            *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xa4);
            *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0xa0);
            *(undefined4 *)(puVar9 + -0x124) = *(undefined4 *)(puVar9 + -0x9c);
            *(undefined4 *)(puVar9 + -0x120) = 0;
            UnityEngine.Plane::_ctor
                      (unaff_r11,*(undefined4 *)(puVar9 + -0x98),*(undefined4 *)(puVar9 + -0x94),
                       *(undefined4 *)(puVar9 + -0x90));
            unaff_r5 = (undefined4 *)(puVar9 + -0x4c);
            unaff_r4 = *(undefined4 **)(puVar9 + -0x24);
            unaff_r6 = *(undefined4 **)(puVar9 + -0x28);
            *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0x2c);
            *(undefined4 **)(puVar9 + -0x128) = unaff_r6;
            *(undefined4 **)(puVar9 + -0x124) = unaff_r4;
            *(undefined4 **)(puVar9 + -0x120) = unaff_r5;
            *(undefined4 *)(puVar9 + -0x11c) = 0;
            iVar3 = UnityEngine.Plane::Raycast
                              (unaff_r11,*(undefined4 *)(puVar9 + -0x38),
                               *(undefined4 *)(puVar9 + -0x34),*(undefined4 *)(puVar9 + -0x30));
            if (iVar3 != 1) {
              return;
            }
            if (*(int *)(iVar1 + 0x48) != 0) {
              unaff_r11 = (undefined1 *)0x0;
              UnityEngine.Transform::get_localPosition(puVar9 + -0xb0,*(int *)(iVar1 + 0x48),0);
              uVar2 = *(undefined4 *)(iVar1 + 0x5c);
              uVar6 = *(undefined4 *)(iVar1 + 0x60);
              uVar7 = *(undefined4 *)(iVar1 + 100);
              uVar8 = *(undefined4 *)(iVar1 + 0x68);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)(puVar9 + -300) = 0x3f000000;
              *(undefined4 *)(puVar9 + -0x128) = 0;
              UnityEngine.Vector2::op_Multiply(puVar9 + -0xb8,0,uVar2,uVar6);
              *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xb8);
              *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0xb4);
              *(undefined4 *)(puVar9 + -0x124) = 0;
              UnityEngine.Vector2::op_Subtraction(puVar9 + -0xc0,0,uVar7,uVar8);
              *(undefined4 *)(puVar9 + -300) = 0;
              UnityEngine.Vector2::op_Implicit
                        (puVar9 + -0xcc,0,*(undefined4 *)(puVar9 + -0xc0),
                         *(undefined4 *)(puVar9 + -0xbc));
              unaff_r6 = *(undefined4 **)(puVar9 + -200);
              unaff_r5 = *(undefined4 **)(puVar9 + -0xc4);
              *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xa8);
              *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0xcc);
              *(undefined4 **)(puVar9 + -0x124) = unaff_r6;
              *(undefined4 **)(puVar9 + -0x120) = unaff_r5;
              *(undefined4 *)(puVar9 + -0x11c) = 0;
              UnityEngine.Vector3::op_Addition
                        (puVar9 + -0xd8,0,*(undefined4 *)(puVar9 + -0xb0),
                         *(undefined4 *)(puVar9 + -0xac));
              if (*(int *)(iVar1 + 0x48) != 0) {
                uVar2 = *(undefined4 *)(puVar9 + -0xd8);
                uVar6 = *(undefined4 *)(puVar9 + -0xd4);
                uVar7 = *(undefined4 *)(puVar9 + -0xd0);
                UnityEngine.Transform::get_localPosition(puVar9 + -0xe4,*(int *)(iVar1 + 0x48),0);
                *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xdc);
                *(undefined4 *)(puVar9 + -0x128) = uVar2;
                *(undefined4 *)(puVar9 + -0x124) = uVar6;
                *(undefined4 *)(puVar9 + -0x120) = uVar7;
                *(undefined4 *)(puVar9 + -0x11c) = 0;
                UnityEngine.Vector3::op_Subtraction
                          (puVar9 + -0xf0,0,*(undefined4 *)(puVar9 + -0xe4),
                           *(undefined4 *)(puVar9 + -0xe0));
                unaff_r6 = *(undefined4 **)(puVar9 + -0xf0);
                unaff_r4 = *(undefined4 **)(puVar9 + -0xec);
                unaff_r10 = *(undefined4 *)(puVar9 + -0xe8);
                iVar3 = *(int *)(iVar1 + 0x48);
                UnityEngine.Ray::GetPoint
                          (puVar9 + -0xfc,puVar9 + -0x38,*(undefined4 *)(puVar9 + -0x4c),0);
                unaff_r5 = (undefined4 *)0x0;
                if (iVar3 != 0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xf4);
                  *(undefined4 *)(puVar9 + -0x128) = 0;
                  UnityEngine.Transform::InverseTransformPoint
                            (puVar9 + -0x108,iVar3,*(undefined4 *)(puVar9 + -0xfc),
                             *(undefined4 *)(puVar9 + -0xf8));
                  unaff_r5 = (undefined4 *)(puVar9 + -0x124);
                  *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0x100);
                  *(undefined4 **)(puVar9 + -0x128) = unaff_r6;
                  *unaff_r5 = unaff_r4;
                  *(undefined4 *)(puVar9 + -0x120) = unaff_r10;
                  *(undefined4 *)(puVar9 + -0x11c) = 0;
                  UnityEngine.Vector3::op_Addition
                            (puVar9 + -0x114,0,*(undefined4 *)(puVar9 + -0x108),
                             *(undefined4 *)(puVar9 + -0x104));
                  if (*(int *)(iVar1 + 0x2c) == 0) {
                    fVar10 = *(float *)(puVar9 + -0x114);
                    fVar11 = *(float *)(iVar1 + 0x5c);
                    goto LAB_0003c244;
                  }
                  if (iVar1 != 0) {
                    fVar10 = *(float *)(puVar9 + -0x110);
                    fVar11 = *(float *)(iVar1 + 0x60);
LAB_0003c244:
                    Set(iVar1,fVar10 / fVar11,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    param_1 = func_0x00e899f0();
    unaff_r8 = iVar1;
    puVar9 = puVar9 + -300;
  } while( true );
}



// void UISlider__OnKey (UISlider_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x38274

void UISlider::OnKey(int param_1,int param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iVar7 = *(int *)(param_1 + 0x3c);
  uVar10 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
  if ((float)uVar10 <= 1.0) {
    uVar9 = 0x3e0000003e000000;
  }
  else {
    uVar10 = FixedToFP(CONCAT44(iVar7 + -1,iVar7 + -1),0,0,0,0x20);
    uVar9 = CONCAT44(0x3f800000,1.0 / (float)uVar10);
  }
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (param_2 == 0x113) goto LAB_0003c2c2;
    if (param_2 != 0x114) {
      return;
    }
LAB_0003c2d4:
    uVar10 = FloatVectorSub(CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x40)),uVar9,2,0x20);
    uVar8 = (undefined4)uVar10;
  }
  else {
    if (param_2 != 0x111) {
      if (param_2 != 0x112) {
        return;
      }
      goto LAB_0003c2d4;
    }
LAB_0003c2c2:
    uVar10 = FloatVectorAdd(uVar9,CONCAT44(uVar8,*(undefined4 *)(param_1 + 0x40)),2);
    uVar8 = (undefined4)uVar10;
  }
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    Init(param_1);
  }
  fVar4 = (float)UnityEngine.Mathf::Clamp01(0,uVar8,0);
  fVar1 = fRam0003ba24;
  if (fVar4 < fRam0003ba24) {
    fVar4 = 0.0;
  }
  fVar5 = (float)get_sliderValue(param_1);
  *(float *)(param_1 + 0x40) = fVar4;
  fVar4 = (float)get_sliderValue(extraout_s0,param_1);
  if (fVar5 == fVar4) {
    return;
  }
  UnityEngine.Vector2::op_Implicit
            (&uStack_54,0,*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar10 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_54,uStack_54),2,0x20);
    uVar3 = (undefined4)uVar10;
    uVar8 = uStack_50;
  }
  else {
    uVar10 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar8 = (int)uVar10;
    uVar3 = uStack_54;
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
  if (iVar7 == 1) {
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar7 = (*(code *)*puStack_44)(uStack_48);
    if (iVar7 != 3) goto LAB_0003b7e6;
    if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
    UISprite::set_fillAmount(*(int *)(param_1 + 0x54),fVar4,0);
  }
  else {
LAB_0003b7e6:
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
    if (iVar7 == 1) {
      if (*(int *)(param_1 + 0x4c) == 0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(*(int *)(param_1 + 0x4c),uVar3,uVar8,uStack_4c,0);
      iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x50),0,0);
      if (iVar7 == 1) {
        iVar7 = *(int *)(param_1 + 0x50);
        if (iVar7 == 0) goto LAB_0003ba20;
        if (fVar4 <= fVar1) {
          UnityEngine.Behaviour::set_enabled(iVar7,0,0);
        }
        else {
          UnityEngine.Behaviour::set_enabled(iVar7,1,0);
          if (*(int *)(param_1 + 0x50) == 0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x28),0,0);
  if (iVar7 == 1) {
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&uStack_60,*(int *)(param_1 + 0x28),0);
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x54),0,0);
    if (iVar7 == 1) {
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar7 = (*(code *)*puStack_44)(uStack_48);
      if (iVar7 != 3) goto LAB_0003b8fa;
      if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
      iVar7 = UISprite::get_fillDirection(*(int *)(param_1 + 0x54),0);
      iVar6 = *(int *)(param_1 + 0x54);
      if (iVar6 == 0) goto LAB_0003ba20;
      if (iVar7 == 0) {
        iVar7 = UISprite::get_invert(iVar6,0);
        if (iVar7 != 0) {
          uVar10 = FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0x5c)),
                                  CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = (undefined4)uVar10;
        }
        uStack_60 = uVar3;
        uVar8 = uStack_5c;
      }
      else {
        iVar7 = UISprite::get_fillDirection(iVar6,0);
        if (iVar7 == 1) {
          if (*(int *)(param_1 + 0x54) == 0) goto LAB_0003ba20;
          iVar7 = UISprite::get_invert(*(int *)(param_1 + 0x54),0);
          if (iVar7 != 0) {
            uVar10 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x60)),
                                    CONCAT44(uVar8,uVar8),2,0x20);
            uVar8 = (undefined4)uVar10;
          }
        }
        else {
          UnityEngine.Debug::LogWarning(0,*(undefined4 *)PTR_DAT_0127c904,param_1,0);
          uVar8 = uStack_5c;
        }
      }
    }
    else {
LAB_0003b8fa:
      if (*(int *)(param_1 + 0x2c) == 0) {
        uStack_60 = uVar3;
        uVar8 = uStack_5c;
      }
    }
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(*(int *)(param_1 + 0x28),uStack_60,uVar8,uStack_58,0);
  }
  puVar2 = PTR_DAT_0127c858;
  **(int **)(*(int *)PTR_DAT_0127c858 + 0x50) = param_1;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
  if (iVar7 == 1) {
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::IsNullOrEmpty(0,uVar8,0);
    if ((iVar7 == 0) && (iVar7 = UnityEngine.Application::get_isPlaying(0,0), iVar7 == 1)) {
      iVar7 = *(int *)(param_1 + 0x30);
      uVar3 = *(undefined4 *)(param_1 + 0x34);
      fStack_64 = fVar4;
      uVar8 = func_0x00e91990(extraout_s0_00,*(undefined4 *)PTR_DAT_0127c378,&fStack_64);
      if (iVar7 == 0) {
LAB_0003ba20:
        uVar10 = func_0x00e899f0();
        iVar7 = (int)((ulonglong)uVar10 >> 0x20);
        uVar8 = *(undefined4 *)(iVar7 + 0x60);
        *(undefined4 *)uVar10 = *(undefined4 *)(iVar7 + 0x5c);
        ((undefined4 *)uVar10)[1] = uVar8;
        return;
      }
      UnityEngine.GameObject::SendMessage(iVar7,uVar3,uVar8,1,0);
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    UISlider.OnValueChange::Invoke(*(int *)(param_1 + 0x38),fVar4,0);
  }
  **(undefined4 **)(*(int *)puVar2 + 0x50) = 0;
  return;
}



