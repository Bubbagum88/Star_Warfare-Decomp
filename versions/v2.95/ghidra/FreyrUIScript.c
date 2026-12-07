// FreyrUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FreyrUIScript___ctor (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215b2c

void FreyrUIScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e680 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e680 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FreyrUIScript__Awake (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215b84

void FreyrUIScript::Awake(void)

{
  return;
}



// void FreyrUIScript__Start (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215b88

void FreyrUIScript::Start(undefined4 param_1)

{
  UnityEngine.Time::set_timeScale(0,0x3f800000,0);
  InitUIManager(param_1);
  UIStateManager::FrGoToPhase(param_1,0,0,1,1,0);
  return;
}



// void FreyrUIScript__InitUIManager (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x215bbc

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FreyrUIScript::InitUIManager(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined *unaff_r8;
  int *unaff_r10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined8 uVar12;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  int **ppiStack_74;
  int *piStack_70;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (cRam0141e684 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x502);
    *(undefined4 *)PTR_DAT_0127f1e0 = uVar4;
    cRam0141e684 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  pcVar11 = &cRam0141e684;
  if (iVar5 == 0) {
LAB_00219dde:
    func_0x00e899f0();
  }
  else {
    Res2DManager::Init(iVar5,2,0);
    iVar5 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar5 == 0) goto LAB_00219dde;
    pcVar11 = (char *)0x0;
    piVar6 = (int *)UnityEngine.GameObject::AddComponent(iVar5,*(undefined4 *)PTR_DAT_0127f1dc,0);
    if (piVar6 != (int *)0x0) {
      uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
      if ((uVar10 <= *(byte *)(*piVar6 + 0xa8)) &&
         (*(int *)(*(int *)(*piVar6 + 0x58) + uVar10 * 4 + -4) == *(int *)PTR_DAT_0127efa0)) {
        param_1[9] = (int)piVar6;
        if (piVar6 == (int *)0x0) goto LAB_00219de4;
        uStack_54 = 0;
        UIManager::SetParameter(piVar6,0x18,1,0);
        if (param_1[9] != 0) {
          UIManager::SetUIHandler(param_1[9],param_1,0);
          iVar5 = UIStateManager::GetPopup(param_1,0);
          param_1[10] = iVar5;
          pcVar11 = (char *)0x0;
          if (iVar5 != 0) {
            uStack_54 = 0;
            UIManager::SetParameter(iVar5,0x18,3,0);
            unaff_r8 = PTR_DAT_0127cf60;
            uVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cf60,0);
            fVar7 = (float)UnityEngine.Object::op_Equality(0,uVar4,0,0);
            if (fVar7 != 1.4013e-45) {
              return fVar7;
            }
            piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f1e0,0);
            unaff_r10 = (int *)0x0;
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != *(int *)PTR_DAT_0127c750) {
                piVar6 = (int *)0x0;
              }
              unaff_r10 = piVar6;
            }
            uStack_28 = 0;
            uStack_2c = 0;
            iStack_24 = 0;
            uStack_54 = 0;
            UnityEngine.Vector3::_ctor(&uStack_2c,0xbf000000,0x3f800000,0);
            UnityEngine.Quaternion::get_identity(&uStack_3c,0,0);
            uStack_54 = iStack_24;
            uStack_50 = uStack_3c;
            uStack_4c = uStack_38;
            pcStack_48 = pcStack_34;
            uStack_44 = uStack_30;
            uStack_40 = 0;
            param_1 = (int *)UnityEngine.Object::Instantiate(0,unaff_r10,uStack_2c,uStack_28);
            pcVar11 = pcStack_34;
            if (((param_1 != (int *)0x0) && (*param_1 == *(int *)PTR_DAT_0127c750)) &&
               (param_1 != (int *)0x0)) {
              UnityEngine.Object::set_name(param_1,*(undefined4 *)unaff_r8,0);
              fVar7 = (float)UnityEngine.Object::DontDestroyOnLoad(0,param_1,0);
              return fVar7;
            }
          }
        }
        goto LAB_00219dde;
      }
    }
  }
  param_1[9] = (int)pcVar11;
LAB_00219de4:
  uVar12 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  iVar5 = (int)uVar12;
  uStack_58 = 0x219de9;
  fVar7 = (float)(uint)bRam0141e688;
  ppiStack_74 = (int **)unaff_r8;
  piStack_70 = unaff_r10;
  piStack_5c = (int *)((int)register0x00000054 + -8);
  if (fVar7 == 0.0) {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x503);
    *(undefined4 *)PTR_DAT_0127f1e4 = uVar4;
    fVar7 = 1.4013e-45;
    bRam0141e688 = 1;
  }
  if (iVar8 == 0) {
    if (*(int *)(iVar5 + 0x24) != 0) {
      UIManager::RemoveAll(*(int *)(iVar5 + 0x24),0);
      if (*(int *)(iVar5 + 0x24) != 0) {
        iVar8 = UnityEngine.Component::get_transform(*(int *)(iVar5 + 0x24),0);
        UnityEngine.Vector3::get_up(&uStack_88,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_94,0,uStack_88,uStack_84);
        if (iVar8 != 0) {
          UnityEngine.Transform::set_position(iVar8,uStack_94,uStack_90,uStack_8c);
          iVar9 = Res2DManager::GetInstance(0,0);
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar9 + 0x1c);
          }
          if (iVar9 != 0 && iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar4 = *(undefined4 *)(iVar8 + 0x18);
            iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(iVar8,0);
            *(int *)(iVar5 + 0x30) = iVar8;
            if (iVar8 != 0) {
              UIImage::AddObject(iVar8,uVar4,0,0);
              iVar8 = *(int *)(iVar5 + 0x30);
              if (iVar8 != 0) {
                UIImage::GetObjectRect(&uStack_a4,iVar8,0);
                UIImage::set_Rect(iVar8,uStack_a4,uStack_a0,uStack_9c);
                if ((*(int *)(iVar5 + 0x30) != 0) &&
                   (UIControl::set_Enable(*(int *)(iVar5 + 0x30),1,0), *(int *)(iVar5 + 0x24) != 0))
                {
                  uVar4 = *(undefined4 *)(iVar5 + 0x30);
                  func_0x00e97d5c(&uStack_7c,6);
                  (*(code *)*puStack_78)(uStack_7c,uVar4);
                  iVar8 = FadeAnimationScript::GetInstance(0,0);
                  if (iVar8 != 0) {
                    FadeAnimationScript::FadeOutBlack(iVar8,0);
                    if (*(int *)(iVar5 + 0x38) != 0) {
                      Timer::set_Name(*(int *)(iVar5 + 0x38),*(undefined4 *)PTR_DAT_0127f1e4,0);
                      if (*(int *)(iVar5 + 0x38) != 0) {
                        fVar7 = (float)Timer::SetTimer(*(int *)(iVar5 + 0x38),0x3f000000,0,0);
                        return fVar7;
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
  else {
    if (iVar8 != 0x13) {
      return fVar7;
    }
    iVar8 = FadeAnimationScript::GetInstance(0,0);
    if (iVar8 != 0) {
      FadeAnimationScript::FadeInBlack(iVar8,0);
      if (*(int *)(iVar5 + 0x38) != 0) {
        Timer::set_Name(*(int *)(iVar5 + 0x38),*(undefined4 *)PTR_DAT_0127f1e4,0);
        iVar5 = *(int *)(iVar5 + 0x38);
        if (iVar5 != 0) {
          iVar9 = *(int *)(iVar5 + 8);
          uVar4 = UnityEngine.Time::get_time(0,0,0,0);
          iVar8 = 0;
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 8) = uVar4;
            iVar8 = *(int *)(iVar5 + 8);
          }
          if (iVar9 != 0 && iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = 0x3f000000;
            *(undefined1 *)(iVar5 + 0xc) = 1;
            return 1.4013e-45;
          }
          iVar5 = func_0x00e899f0();
          piStack_70 = (int *)0x199417;
          iVar5 = *(int *)(iVar5 + 8);
          ppiStack_74 = &piStack_5c;
          fVar7 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar5 != 0) {
            *(float *)(iVar5 + 8) = fVar7;
            return fVar7;
          }
          iVar5 = func_0x00e899f0();
          if (*(char *)(iVar5 + 0xc) != '\0') {
            uVar4 = UnityEngine.Time::get_time(0,0);
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 == 0) {
              iVar5 = func_0x00e899f0();
              if (*(int *)(iVar5 + 8) != 0) {
                return *(float *)(*(int *)(iVar5 + 8) + 0xc);
              }
              iVar5 = func_0x00e899f0(0);
              if (*(char *)(iVar5 + 0xc) == '\0') {
                return 0.0;
              }
              uVar3 = UnityEngine.Time::get_time(0,0);
              iVar5 = *(int *)(iVar5 + 8);
              uVar4 = extraout_s0;
              if (iVar5 != 0) {
                in_d16 = CONCAT44(uVar3,uVar3);
                uVar4 = *(undefined4 *)(iVar5 + 8);
              }
              uVar12 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar4),2,0x20);
              if (iVar5 != 0) {
                fVar7 = *(float *)(iVar5 + 0xc);
                if ((float)uVar12 < *(float *)(iVar5 + 0xc)) {
                  fVar7 = (float)uVar12;
                }
                return fVar7;
              }
              iVar5 = func_0x00e899f0(uVar3);
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar5 + 0x10) = 1;
              *(undefined1 *)(iVar5 + 0x11) = 1;
              *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar5 + 0x18) = 1;
              *(undefined1 *)(iVar5 + 0x19) = 1;
              *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              fVar7 = (float)(*pcRam014249f4)(iVar5);
              return fVar7;
            }
            uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar4),
                                    CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
            if (*(float *)(iVar5 + 0xc) < (float)uVar12) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
    }
  }
  fVar7 = (float)func_0x00e899f0();
  return fVar7;
}



// void FreyrUIScript__FrInit (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215de8

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FreyrUIScript::FrInit(int param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  fVar4 = (float)(uint)bRam0141e688;
  if (fVar4 == 0.0) {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x503);
    *(undefined4 *)PTR_DAT_0127f1e4 = uVar5;
    fVar4 = 1.4013e-45;
    bRam0141e688 = 1;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
      if (*(int *)(param_1 + 0x24) != 0) {
        iVar6 = UnityEngine.Component::get_transform(*(int *)(param_1 + 0x24),0);
        UnityEngine.Vector3::get_up(&uStack_34,0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_40,0,uStack_34,uStack_30);
        if (iVar6 != 0) {
          UnityEngine.Transform::set_position(iVar6,uStack_40,uStack_3c,uStack_38);
          iVar7 = Res2DManager::GetInstance(0,0);
          if (iVar7 != 0) {
            iVar6 = *(int *)(iVar7 + 0x1c);
          }
          if (iVar7 != 0 && iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar5 = *(undefined4 *)(iVar6 + 0x18);
            iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(iVar6,0);
            *(int *)(param_1 + 0x30) = iVar6;
            if (iVar6 != 0) {
              UIImage::AddObject(iVar6,uVar5,0,0);
              iVar6 = *(int *)(param_1 + 0x30);
              if (iVar6 != 0) {
                UIImage::GetObjectRect(&uStack_50,iVar6,0);
                UIImage::set_Rect(iVar6,uStack_50,uStack_4c,uStack_48);
                if ((*(int *)(param_1 + 0x30) != 0) &&
                   (UIControl::set_Enable(*(int *)(param_1 + 0x30),1,0),
                   *(int *)(param_1 + 0x24) != 0)) {
                  uVar5 = *(undefined4 *)(param_1 + 0x30);
                  func_0x00e97d5c(&uStack_28,6);
                  (*(code *)*puStack_24)(uStack_28,uVar5);
                  iVar6 = FadeAnimationScript::GetInstance(0,0);
                  if (iVar6 != 0) {
                    FadeAnimationScript::FadeOutBlack(iVar6,0);
                    if (*(int *)(param_1 + 0x38) != 0) {
                      Timer::set_Name(*(int *)(param_1 + 0x38),*(undefined4 *)PTR_DAT_0127f1e4,0);
                      if (*(int *)(param_1 + 0x38) != 0) {
                        fVar4 = (float)Timer::SetTimer(*(int *)(param_1 + 0x38),0x3f000000,0,0);
                        return fVar4;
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
  else {
    if (param_2 != 0x13) {
      return fVar4;
    }
    iVar6 = FadeAnimationScript::GetInstance(0,0);
    if (iVar6 != 0) {
      FadeAnimationScript::FadeInBlack(iVar6,0);
      if (*(int *)(param_1 + 0x38) != 0) {
        Timer::set_Name(*(int *)(param_1 + 0x38),*(undefined4 *)PTR_DAT_0127f1e4,0);
        iVar6 = *(int *)(param_1 + 0x38);
        if (iVar6 != 0) {
          iVar8 = *(int *)(iVar6 + 8);
          uVar5 = UnityEngine.Time::get_time(0,0,0,0);
          iVar7 = 0;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 8) = uVar5;
            iVar7 = *(int *)(iVar6 + 8);
          }
          if (iVar8 != 0 && iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0xc) = 0x3f000000;
            *(undefined1 *)(iVar6 + 0xc) = 1;
            return 1.4013e-45;
          }
          iVar6 = func_0x00e899f0();
          iVar6 = *(int *)(iVar6 + 8);
          fVar4 = (float)UnityEngine.Time::get_time(0,0);
          if (iVar6 != 0) {
            *(float *)(iVar6 + 8) = fVar4;
            return fVar4;
          }
          iVar6 = func_0x00e899f0();
          if (*(char *)(iVar6 + 0xc) != '\0') {
            uVar5 = UnityEngine.Time::get_time(0,0);
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 == 0) {
              iVar6 = func_0x00e899f0();
              if (*(int *)(iVar6 + 8) != 0) {
                return *(float *)(*(int *)(iVar6 + 8) + 0xc);
              }
              iVar6 = func_0x00e899f0(0);
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return 0.0;
              }
              uVar3 = UnityEngine.Time::get_time(0,0);
              iVar6 = *(int *)(iVar6 + 8);
              uVar5 = extraout_s0;
              if (iVar6 != 0) {
                in_d16 = CONCAT44(uVar3,uVar3);
                uVar5 = *(undefined4 *)(iVar6 + 8);
              }
              uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
              if (iVar6 != 0) {
                fVar4 = *(float *)(iVar6 + 0xc);
                if ((float)uVar9 < *(float *)(iVar6 + 0xc)) {
                  fVar4 = (float)uVar9;
                }
                return fVar4;
              }
              iVar6 = func_0x00e899f0(uVar3);
              if (cRam0141dc80 == '\0') {
                uVar5 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                uVar5 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              fVar4 = (float)(*pcRam014249f4)(iVar6);
              return fVar4;
            }
            uVar9 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar6 + 8)),2,0x20);
            if (*(float *)(iVar6 + 0xc) < (float)uVar9) {
              return 1.4013e-45;
            }
          }
          return 0.0;
        }
      }
    }
  }
  fVar4 = (float)func_0x00e899f0();
  return fVar4;
}



// void FreyrUIScript__FrClose (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215fd0

void FreyrUIScript::FrClose(void)

{
  return;
}



// void FreyrUIScript__FrUpdate (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x215fd4

void FreyrUIScript::FrUpdate(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r2;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e68c == '\0') {
    uVar1 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar1;
    cRam0141e68c = '\x01';
  }
  if (param_2 < 0x12) {
    if (param_2 == 0) {
      uVar1 = 0x12;
      uVar6 = 0;
    }
    else {
      if (param_2 != 1) {
        return;
      }
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 == 0) goto LAB_0021a182;
      iVar5 = Res2DManager::LoadResPro(iVar5,0);
      if (iVar5 != 1) {
        return;
      }
      uVar1 = UIStateManager::FrGetPreviousPhase(param_1,0);
      uVar6 = 1;
    }
    UIStateManager::FrGoToPhase(param_1,uVar1,uVar6,0,0,0);
  }
  else if (param_2 == 0x12) {
    iVar5 = FadeAnimationScript::GetInstance(0,0);
    if (iVar5 == 0) {
LAB_0021a182:
      uVar13 = func_0x00e899f0();
      if ((int)((ulonglong)uVar13 >> 0x20) == *(int *)((int)uVar13 + 0x30) && extraout_r2 == 0) {
        UIStateManager::FrGoToPhase((int)uVar13,0x13,0,0,0,0,(int)register0x00000054 + -8,0x21a187);
      }
      return;
    }
    iVar5 = FadeAnimationScript::FadeOutComplete(iVar5,0);
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = iPhoneInputMgr::MockTouches(0,0);
      if (iVar5 == 0) goto LAB_0021a182;
      puVar12 = (undefined4 *)(iVar5 + 0x2c);
      for (uVar10 = 0; (int)uVar10 < (int)*(uint *)(iVar5 + 0xc); uVar10 = uVar10 + 1) {
        if (*(uint *)(iVar5 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar1 = puVar12[-7];
        uVar6 = puVar12[-6];
        uVar2 = puVar12[-5];
        uVar11 = puVar12[-4];
        uVar9 = puVar12[-1];
        uVar8 = puVar12[-2];
        uVar7 = puVar12[-3];
        uVar3 = *puVar12;
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x24),0,0);
        if (iVar4 == 1) {
          if (*(int *)(param_1 + 0x24) == 0) goto LAB_0021a182;
          UIManager::HandleInput
                    (*(int *)(param_1 + 0x24),uVar1,uVar6,uVar2,uVar11,uVar7,uVar8,uVar9,uVar3,0);
        }
        puVar12 = puVar12 + 8;
      }
    }
  }
  else if (param_2 == 0x13) {
    iVar5 = FadeAnimationScript::GetInstance(0,0);
    if (iVar5 == 0) goto LAB_0021a182;
    iVar5 = FadeAnimationScript::FadeInComplete(iVar5,0);
    if (iVar5 == 1) {
      func_0x00e97d5c(&uStack_28,7,param_1);
      (*(code *)*uStack_24)(uStack_28);
      UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
    }
  }
  return;
}



// void FreyrUIScript__HandleEvent (FreyrUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x216188

void FreyrUIScript::HandleEvent(int param_1,int param_2,int param_3)

{
  if (param_2 == *(int *)(param_1 + 0x30) && param_3 == 0) {
    UIStateManager::FrGoToPhase(param_1,0x13,0,0,0,0);
  }
  return;
}



// void FreyrUIScript__StartLoading (FreyrUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x2161ac

void FreyrUIScript::StartLoading(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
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
  undefined4 *puStack_40;
  
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    Res2DManager::LoadResInit(iVar2,param_2,param_3,0);
    UIStateManager::FrGoToPhase(param_1,1,0,1);
    return;
  }
  iVar3 = func_0x00e899f0();
  iVar2 = 0x141e690;
  if (cRam0141e690 == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e690 = '\x01';
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    Res2DManager::FreeUI(iVar5,2,1,0);
    if (*(int *)(iVar3 + 0x24) != 0) {
      UIManager::RemoveAll(*(int *)(iVar3 + 0x24),0);
      iVar5 = Res2DManager::GetInstance(0,0);
      if (iVar5 != 0) {
        iVar2 = *(int *)(iVar5 + 0x1c);
      }
      if (iVar5 != 0 && iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar4 = *(undefined4 *)(iVar2 + 0x68);
        iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar2,0);
        if (iVar2 != 0) {
          UIImage::AddObject(iVar2,uVar4,0,0,0);
          UIImage::GetObjectRect(&uStack_54,iVar2,0);
          UIImage::set_Rect(iVar2,uStack_54,uStack_50,uStack_4c,uStack_48,0);
          UnityEngine.Color::get_black(&uStack_64,0,0);
          UIImage::SetColor(iVar2,uStack_64,uStack_60,uStack_5c,uStack_58,0);
          puVar1 = PTR_DAT_0127ccd8;
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          uStack_68 = 0;
          uStack_6c = 0;
          UnityEngine.Vector2::_ctor
                    (&uStack_6c,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 8),
                     *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc),0);
          UIImage::SetSize(iVar2,uStack_6c,uStack_68,0);
          if (*(int *)(iVar3 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_44,6);
            (*(code *)*puStack_40)(uStack_44,iVar2);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void FreyrUIScript__FrFree (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x2161f4

void FreyrUIScript::FrFree(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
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
  undefined4 *puStack_20;
  
  iVar4 = 0x141e690;
  if (cRam0141e690 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e690 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    Res2DManager::FreeUI(iVar3,2,1,0);
    if (*(int *)(param_1 + 0x24) != 0) {
      UIManager::RemoveAll(*(int *)(param_1 + 0x24),0);
      iVar3 = Res2DManager::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x1c);
      }
      if (iVar3 != 0 && iVar4 != 0) {
        if (*(uint *)(iVar4 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar2 = *(undefined4 *)(iVar4 + 0x68);
        iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(iVar4,0);
        if (iVar4 != 0) {
          UIImage::AddObject(iVar4,uVar2,0,0,0);
          UIImage::GetObjectRect(&uStack_34,iVar4,0);
          UIImage::set_Rect(iVar4,uStack_34,uStack_30,uStack_2c,uStack_28,0);
          UnityEngine.Color::get_black(&uStack_44,0,0);
          UIImage::SetColor(iVar4,uStack_44,uStack_40,uStack_3c,uStack_38,0);
          puVar1 = PTR_DAT_0127ccd8;
          iVar3 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar3 = *(int *)puVar1;
          }
          uStack_48 = 0;
          uStack_4c = 0;
          UnityEngine.Vector2::_ctor
                    (&uStack_4c,*(undefined4 *)(*(int *)(iVar3 + 0x50) + 8),
                     *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0xc),0);
          UIImage::SetSize(iVar4,uStack_4c,uStack_48,0);
          if (*(int *)(param_1 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_24,6);
            (*(code *)*puStack_20)(uStack_24,iVar4);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



