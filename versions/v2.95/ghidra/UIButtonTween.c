// UIButtonTween - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonTween___ctor (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2c694

void UIButtonTween::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonTween__Start (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2c6a0

void UIButtonTween::Start(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x40) = 1;
  iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == 1) {
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    return;
  }
  return;
}



// void UIButtonTween__OnEnable (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2c6cc

void UIButtonTween::OnEnable(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (cRam0141be2c == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141be2c = '\x01';
  }
  bVar5 = *(char *)(param_1 + 0x40) == '\0';
  cVar1 = '\0';
  if (!bVar5) {
    cVar1 = *(char *)(param_1 + 0x41);
  }
  if (bVar5 || cVar1 == '\0') {
    return;
  }
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UICamera::IsHighlighted(0,uVar2,0);
  iVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 1) {
    if (iVar4 == 3) {
      if (iVar3 == 0) goto LAB_0003077e;
    }
    else if (iVar4 != 4 || iVar3 != 0) goto LAB_0003077e;
  }
  Play(param_1,iVar3);
LAB_0003077e:
  *(char *)(param_1 + 0x41) = (char)iVar3;
  return;
}



// void UIButtonTween__OnHover (UIButtonTween_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2c74c

void UIButtonTween::OnHover(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 1) {
    if (iVar1 == 3) {
      if (param_2 == 0) goto LAB_0003077e;
    }
    else if (iVar1 != 4 || param_2 != 0) goto LAB_0003077e;
  }
  Play(param_1,param_2);
LAB_0003077e:
  *(char *)(param_1 + 0x41) = (char)param_2;
  return;
}



// void UIButtonTween__Play (UIButtonTween_o* __this, bool forward, const MethodInfo* method);
// RVA 0x2c784

/* WARNING: Removing unreachable block (ram,0x0002e104) */
/* WARNING: Removing unreachable block (ram,0x0002e108) */
/* WARNING: Removing unreachable block (ram,0x0002e10e) */
/* WARNING: Removing unreachable block (ram,0x0002e112) */
/* WARNING: Removing unreachable block (ram,0x000413dc) */
/* WARNING: Removing unreachable block (ram,0x000413f4) */
/* WARNING: Removing unreachable block (ram,0x000413fa) */
/* WARNING: Removing unreachable block (ram,0x00041420) */
/* WARNING: Removing unreachable block (ram,0x00041426) */
/* WARNING: Removing unreachable block (ram,0x0004142a) */
/* WARNING: Removing unreachable block (ram,0x0004142e) */
/* WARNING: Removing unreachable block (ram,0x00041448) */
/* WARNING: Removing unreachable block (ram,0x0004146c) */
/* WARNING: Removing unreachable block (ram,0x0004147c) */
/* WARNING: Removing unreachable block (ram,0x00041496) */
/* WARNING: Removing unreachable block (ram,0x0004149c) */
/* WARNING: Removing unreachable block (ram,0x000414a0) */
/* WARNING: Removing unreachable block (ram,0x0004144c) */
/* WARNING: Removing unreachable block (ram,0x00041458) */
/* WARNING: Removing unreachable block (ram,0x000414b2) */
/* WARNING: Removing unreachable block (ram,0x00041460) */
/* WARNING: Removing unreachable block (ram,0x0004146a) */
/* WARNING: Removing unreachable block (ram,0x000414ac) */
/* WARNING: Removing unreachable block (ram,0x00041446) */

undefined4 UIButtonTween::Play(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 extraout_r2;
  int iVar7;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  int unaff_r4;
  undefined *puVar8;
  uint unaff_r5;
  int unaff_r6;
  float fVar9;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  uint unaff_r11;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar13;
  undefined8 uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  do {
    uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar4 = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar2;
      uVar2 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
    if (iVar3 == 1) {
      unaff_r8 = UnityEngine.Component::get_gameObject(iVar4,0);
    }
    else {
      unaff_r8 = *(int *)(iVar4 + 0x10);
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,unaff_r8);
    if (iVar3 == 0) {
      if (*(int *)(iVar4 + 0x24) != 1) {
        return extraout_s0_00;
      }
      iVar3 = *(int *)unaff_r10;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar3,unaff_r8,1);
    }
    unaff_r6 = 0x141be34;
    if (unaff_r8 != 0) {
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        iVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c748);
        uVar2 = extraout_s0_02;
      }
      else {
        iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c740);
        uVar2 = extraout_s0_01;
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x3c) = iVar3;
      }
      unaff_r6 = iVar3;
      if (iVar4 != 0 && iVar3 != 0) {
        iVar7 = *(int *)(iVar3 + 0xc);
        if (iVar7 == 0) {
          if (*(int *)(iVar4 + 0x28) == 0) {
            return uVar2;
          }
          iVar4 = *(int *)(iVar4 + 0x10);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)((int)register0x00000054 + -0x20);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c06c = '\x01';
          }
          if (iVar4 == 0) {
            iVar4 = func_0x00e899f0();
            uVar2 = *puVar12;
            *(undefined4 *)(iVar4 + 0x38) = extraout_r1;
            *(undefined4 *)(iVar4 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar4 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar4 + 0x44) = uVar2;
            return extraout_s0;
          }
          iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar12;
          if (cRam0141c068 == '\0') {
            uVar5 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
            cRam0141c068 = '\x01';
          }
          if (iVar4 != 0) {
            iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar4 != 0) {
              uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam01423e94)(iVar4,0);
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar2;
          *(int *)((int)register0x00000054 + -0x2c) = iVar3;
          if (cRam0141c070 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c070 = '\x01';
          }
          if (extraout_r1_00 != 0) {
            iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            iVar3 = 0;
            if (iVar4 != 0) {
              iVar3 = UnityEngine.Transform::get_childCount(iVar4,0);
              puVar8 = PTR_DAT_0127c7d4;
              uVar2 = extraout_s0_06;
              if (extraout_r2_00 == 0) {
                if (0 < iVar3) {
                  iVar7 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar4,iVar7,0);
                    iVar6 = *(int *)puVar8;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      iVar6 = func_0x00e97f1c();
                    }
                    uVar2 = NGUITools::Deactivate(iVar6,uVar2);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < iVar3);
                }
              }
              else if (0 < iVar3) {
                iVar7 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar4,iVar7,0);
                  iVar6 = *(int *)puVar8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    iVar6 = func_0x00e97f1c();
                  }
                  uVar2 = NGUITools::Activate(iVar6,uVar2);
                  iVar7 = iVar7 + 1;
                } while (iVar7 < iVar3);
              }
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(int *)((int)register0x00000054 + -0x40) = extraout_r1_00;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
          *(int *)((int)register0x00000054 + -0x4c) = iVar3;
          uVar2 = 0x141c074;
          if (cRam0141c074 == '\0') {
            uVar11 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
            cRam0141c074 = '\x01';
          }
          puVar8 = extraout_r1_01;
          iVar4 = extraout_r2_00;
          if (extraout_r1_01 != (undefined *)0x0) {
            UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_01,0);
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
            if (iVar3 != 0) {
              iVar4 = 0;
              iVar7 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar8 = PTR_DAT_0127c7d4;
              if (iVar7 < 1) {
                return extraout_s0_07;
              }
              while (iVar6 = UnityEngine.Transform::GetChild(iVar3,iVar4,0), iVar6 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
                iVar6 = *(int *)puVar8;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  iVar6 = func_0x00e97f1c();
                }
                uVar11 = NGUITools::SetLayer(iVar6,uVar2,extraout_r2_01);
                iVar4 = iVar4 + 1;
                if (iVar7 <= iVar4) {
                  return uVar11;
                }
              }
            }
          }
          puVar12 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar4;
          *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
          *(undefined **)((int)register0x00000054 + -0x60) = puVar8;
          *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar9 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_02) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
              func_0x00e0c230(SUB84(dVar13,0),uVar2);
              uVar14 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar13),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
            func_0x00e0c230(SUB84(dVar13,0),uVar2);
            uVar14 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar13),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar14);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                           (int)((ulonglong)(double)extraout_r3_00 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_00) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
              func_0x00e0c230(SUB84(dVar13,0),uVar11);
              uVar14 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar13),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
            func_0x00e0c230(SUB84(dVar13,0),uVar11);
            uVar14 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar13),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar14);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)fVar9,0),
                                           (int)((ulonglong)(double)fVar9 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar9) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
              uVar14 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar13),0x3f8000003f800000,2);
              uVar1 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(fVar9,fVar9),0x3f0000003f000000,2);
              uVar1 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
            uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar13),0xbf800000bf800000,2);
            uVar1 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(fVar9,fVar9),0xbf000000bf000000,2);
            uVar1 = func_0x00e0c22c((int)uVar14);
          }
          puVar12[2] = uVar1;
          *puVar12 = uVar2;
          puVar12[1] = uVar11;
          return uVar1;
        }
        iVar6 = *(int *)(iVar4 + 0x1c);
        *(int *)((int)register0x00000054 + -0x24) = iVar7;
        if (iVar7 < 1) {
          return uVar2;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar6 == -1 ^ uVar10;
        unaff_r5 = 0;
        uVar10 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = 0, iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar10) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + uVar10 * 4 + 0x10);
          unaff_r6 = 0;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x44) == *(int *)(iVar4 + 0x14)) {
            if ((unaff_r5 & 1) == 0) {
              iVar7 = *(int *)unaff_r10;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                iVar7 = func_0x00e97f1c();
              }
              iVar7 = NGUITools::GetActive(iVar7,unaff_r8);
              if (iVar7 == 0) {
                iVar7 = *(int *)unaff_r10;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  iVar7 = func_0x00e97f1c();
                }
                unaff_r5 = 1;
                NGUITools::SetActive(iVar7,unaff_r8,1);
              }
              else {
                unaff_r5 = 0;
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (*(int *)(iVar4 + 0x1c) == 0) {
              UITweener::Toggle(iVar3,0);
            }
            else {
              UITweener::Play(iVar3,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
            }
            if (*(char *)(iVar4 + 0x20) != '\0') {
              UITweener::Reset(iVar3,0);
            }
            *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar4 + 0x38);
            iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x30),0,0);
            uVar2 = extraout_s0_03;
            if (iVar7 == 1) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              uVar2 = *(undefined4 *)(iVar4 + 0x34);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = System.String::IsNullOrEmpty(0,uVar2,0);
              if (iVar7 == 0) {
                *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar4 + 0x30);
                *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar4 + 0x34);
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              uVar2 = extraout_s0_04;
            }
          }
          uVar10 = uVar10 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)uVar10) {
            return uVar2;
          }
          iVar3 = *(int *)(iVar4 + 0x3c);
        }
      }
    }
    uVar14 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar14 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x30a25;
    *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x40) = iVar4;
    iVar4 = UnityEngine.Behaviour::get_enabled((int)uVar14,0);
    if (iVar4 != 1) {
      return extraout_s0_05;
    }
    iVar4 = *(int *)((int)uVar14 + 0x18);
    if (iVar4 != 2) {
      if (iVar4 == 5) {
        if (iVar3 == 0) {
          return extraout_s0_05;
        }
      }
      else if (iVar4 != 6 || iVar3 != 0) {
        return extraout_s0_05;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
    unaff_r11 = uVar10;
  } while( true );
}



// void UIButtonTween__OnPress (UIButtonTween_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2ca24

/* WARNING: Removing unreachable block (ram,0x0002e104) */
/* WARNING: Removing unreachable block (ram,0x0002e108) */
/* WARNING: Removing unreachable block (ram,0x0002e10e) */
/* WARNING: Removing unreachable block (ram,0x0002e112) */
/* WARNING: Removing unreachable block (ram,0x000413dc) */
/* WARNING: Removing unreachable block (ram,0x000413f4) */
/* WARNING: Removing unreachable block (ram,0x000413fa) */
/* WARNING: Removing unreachable block (ram,0x00041420) */
/* WARNING: Removing unreachable block (ram,0x00041426) */
/* WARNING: Removing unreachable block (ram,0x0004142a) */
/* WARNING: Removing unreachable block (ram,0x0004142e) */
/* WARNING: Removing unreachable block (ram,0x00041448) */
/* WARNING: Removing unreachable block (ram,0x0004146c) */
/* WARNING: Removing unreachable block (ram,0x0004147c) */
/* WARNING: Removing unreachable block (ram,0x00041496) */
/* WARNING: Removing unreachable block (ram,0x0004149c) */
/* WARNING: Removing unreachable block (ram,0x000414a0) */
/* WARNING: Removing unreachable block (ram,0x0004144c) */
/* WARNING: Removing unreachable block (ram,0x00041458) */
/* WARNING: Removing unreachable block (ram,0x000414b2) */
/* WARNING: Removing unreachable block (ram,0x00041460) */
/* WARNING: Removing unreachable block (ram,0x0004146a) */
/* WARNING: Removing unreachable block (ram,0x000414ac) */
/* WARNING: Removing unreachable block (ram,0x00041446) */

undefined4 UIButtonTween::OnPress(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  int iVar7;
  int unaff_r4;
  undefined *puVar8;
  uint unaff_r5;
  uint unaff_r6;
  float fVar9;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  uint uVar10;
  undefined4 uVar11;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  uint *puVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar14;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  do {
    uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar7 = (int)uVar15;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar13 = (uint *)((int)register0x00000054 + -0xc);
    *puVar13 = unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    iVar4 = UnityEngine.Behaviour::get_enabled(iVar7,0);
    if (iVar4 != 1) {
      return extraout_s0_05;
    }
    iVar4 = *(int *)(iVar7 + 0x18);
    if (iVar4 != 2) {
      if (iVar4 == 5) {
        if (uVar10 == 0) {
          return extraout_s0_05;
        }
      }
      else if (iVar4 != 6 || uVar10 != 0) {
        return extraout_s0_05;
      }
    }
    iVar4 = *(int *)((int)register0x00000054 + -0x10);
    unaff_r5 = *puVar13;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar13 = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar2;
      uVar2 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    }
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 0x10),0,0);
    if (iVar4 == 1) {
      unaff_r8 = UnityEngine.Component::get_gameObject(iVar7,0);
    }
    else {
      unaff_r8 = *(int *)(iVar7 + 0x10);
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    iVar4 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    iVar4 = NGUITools::GetActive(iVar4,unaff_r8);
    if (iVar4 == 0) {
      if (*(int *)(iVar7 + 0x24) != 1) {
        return extraout_s0_00;
      }
      iVar4 = *(int *)unaff_r10;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar4,unaff_r8,1);
    }
    unaff_r6 = 0x141be34;
    if (unaff_r8 != 0) {
      if (*(char *)(iVar7 + 0x2c) == '\0') {
        uVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c748);
        uVar2 = extraout_s0_02;
      }
      else {
        uVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c740);
        uVar2 = extraout_s0_01;
      }
      if (iVar7 != 0) {
        *(uint *)(iVar7 + 0x3c) = uVar3;
      }
      unaff_r6 = uVar3;
      if (iVar7 != 0 && uVar3 != 0) {
        iVar4 = *(int *)(uVar3 + 0xc);
        if (iVar4 == 0) {
          if (*(int *)(iVar7 + 0x28) == 0) {
            return uVar2;
          }
          iVar7 = *(int *)(iVar7 + 0x10);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)((int)register0x00000054 + -0x20);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *puVar13 = *puVar13;
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c06c = '\x01';
          }
          if (iVar7 == 0) {
            iVar7 = func_0x00e899f0();
            uVar2 = *puVar12;
            *(undefined4 *)(iVar7 + 0x38) = extraout_r1;
            *(undefined4 *)(iVar7 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar7 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar7 + 0x44) = uVar2;
            return extraout_s0;
          }
          iVar7 = UnityEngine.GameObject::get_transform(iVar7,0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar10 = *puVar13;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar12;
          if (cRam0141c068 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c068 = '\x01';
          }
          if (iVar7 != 0) {
            iVar7 = UnityEngine.Component::get_gameObject(iVar7,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar7 != 0) {
              uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(uint *)((int)register0x00000054 + -0xc) = uVar10;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam01423e94)(iVar7,0);
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(uint *)((int)register0x00000054 + -0x1c) = uVar10;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar2;
          *(int *)((int)register0x00000054 + -0x2c) = iVar4;
          if (cRam0141c070 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c070 = '\x01';
          }
          if (extraout_r1_00 != 0) {
            iVar7 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            iVar4 = 0;
            if (iVar7 != 0) {
              iVar4 = UnityEngine.Transform::get_childCount(iVar7,0);
              puVar8 = PTR_DAT_0127c7d4;
              uVar2 = extraout_s0_06;
              if (extraout_r2_00 == 0) {
                if (0 < iVar4) {
                  iVar6 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar7,iVar6,0);
                    iVar5 = *(int *)puVar8;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      iVar5 = func_0x00e97f1c();
                    }
                    uVar2 = NGUITools::Deactivate(iVar5,uVar2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < iVar4);
                }
              }
              else if (0 < iVar4) {
                iVar6 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar7,iVar6,0);
                  iVar5 = *(int *)puVar8;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    iVar5 = func_0x00e97f1c();
                  }
                  uVar2 = NGUITools::Activate(iVar5,uVar2);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar4);
              }
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(int *)((int)register0x00000054 + -0x40) = extraout_r1_00;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
          *(int *)((int)register0x00000054 + -0x4c) = iVar4;
          uVar2 = 0x141c074;
          if (cRam0141c074 == '\0') {
            uVar11 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
            cRam0141c074 = '\x01';
          }
          puVar8 = extraout_r1_01;
          iVar7 = extraout_r2_00;
          if (extraout_r1_01 != (undefined *)0x0) {
            UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_01,0);
            iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
            if (iVar4 != 0) {
              iVar7 = 0;
              iVar6 = UnityEngine.Transform::get_childCount(iVar4,0);
              puVar8 = PTR_DAT_0127c7d4;
              if (iVar6 < 1) {
                return extraout_s0_07;
              }
              while (iVar5 = UnityEngine.Transform::GetChild(iVar4,iVar7,0), iVar5 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
                iVar5 = *(int *)puVar8;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                uVar11 = NGUITools::SetLayer(iVar5,uVar2,extraout_r2_01);
                iVar7 = iVar7 + 1;
                if (iVar6 <= iVar7) {
                  return uVar11;
                }
              }
            }
          }
          puVar12 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar7;
          *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
          *(undefined **)((int)register0x00000054 + -0x60) = puVar8;
          *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar9 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_02) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
              func_0x00e0c230(SUB84(dVar14,0),uVar2);
              uVar15 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
            func_0x00e0c230(SUB84(dVar14,0),uVar2);
            uVar15 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar15);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                           (int)((ulonglong)(double)extraout_r3_00 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_00) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              uVar11 = (undefined4)((ulonglong)dVar14 >> 0x20);
              func_0x00e0c230(SUB84(dVar14,0),uVar11);
              uVar15 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar14),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            uVar11 = (undefined4)((ulonglong)dVar14 >> 0x20);
            func_0x00e0c230(SUB84(dVar14,0),uVar11);
            uVar15 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar14),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar15);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)fVar9,0),
                                           (int)((ulonglong)(double)fVar9 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar9) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
              uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar14),0x3f8000003f800000,2);
              uVar1 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(fVar9,fVar9),0x3f0000003f000000,2);
              uVar1 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
            uVar15 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar14),0xbf800000bf800000,2);
            uVar1 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(fVar9,fVar9),0xbf000000bf000000,2);
            uVar1 = func_0x00e0c22c((int)uVar15);
          }
          puVar12[2] = uVar1;
          *puVar12 = uVar2;
          puVar12[1] = uVar11;
          return uVar1;
        }
        iVar6 = *(int *)(iVar7 + 0x1c);
        *(int *)((int)register0x00000054 + -0x24) = iVar4;
        if (iVar4 < 1) {
          return uVar2;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar6 == -1 ^ uVar10;
        unaff_r5 = 0;
        uVar10 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = 0, uVar3 != 0) {
          if (*(uint *)(uVar3 + 0xc) <= uVar10) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar4 = *(int *)(uVar3 + uVar10 * 4 + 0x10);
          unaff_r6 = 0;
          if (iVar4 == 0) break;
          if (*(int *)(iVar4 + 0x44) == *(int *)(iVar7 + 0x14)) {
            if ((unaff_r5 & 1) == 0) {
              iVar6 = *(int *)unaff_r10;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                iVar6 = func_0x00e97f1c();
              }
              iVar6 = NGUITools::GetActive(iVar6,unaff_r8);
              if (iVar6 == 0) {
                iVar6 = *(int *)unaff_r10;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  iVar6 = func_0x00e97f1c();
                }
                unaff_r5 = 1;
                NGUITools::SetActive(iVar6,unaff_r8,1);
              }
              else {
                unaff_r5 = 0;
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (*(int *)(iVar7 + 0x1c) == 0) {
              UITweener::Toggle(iVar4,0);
            }
            else {
              UITweener::Play(iVar4,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
            }
            if (*(char *)(iVar7 + 0x20) != '\0') {
              UITweener::Reset(iVar4,0);
            }
            *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar7 + 0x38);
            iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x30),0,0);
            uVar2 = extraout_s0_03;
            if (iVar6 == 1) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              uVar2 = *(undefined4 *)(iVar7 + 0x34);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = System.String::IsNullOrEmpty(0,uVar2,0);
              if (iVar6 == 0) {
                *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar7 + 0x30);
                *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar7 + 0x34);
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              uVar2 = extraout_s0_04;
            }
          }
          uVar10 = uVar10 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)uVar10) {
            return uVar2;
          }
          uVar3 = *(uint *)(iVar7 + 0x3c);
        }
      }
    }
    unaff_lr = 0x30a25;
    uVar15 = func_0x00e899f0();
    unaff_r4 = iVar7;
    unaff_r11 = uVar10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}



// void UIButtonTween__OnClick (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2ca60

/* WARNING: Removing unreachable block (ram,0x0002e104) */
/* WARNING: Removing unreachable block (ram,0x0002e108) */
/* WARNING: Removing unreachable block (ram,0x0002e10e) */
/* WARNING: Removing unreachable block (ram,0x0002e112) */
/* WARNING: Removing unreachable block (ram,0x000413dc) */
/* WARNING: Removing unreachable block (ram,0x000413f4) */
/* WARNING: Removing unreachable block (ram,0x000413fa) */
/* WARNING: Removing unreachable block (ram,0x00041420) */
/* WARNING: Removing unreachable block (ram,0x00041426) */
/* WARNING: Removing unreachable block (ram,0x0004142a) */
/* WARNING: Removing unreachable block (ram,0x0004142e) */
/* WARNING: Removing unreachable block (ram,0x00041448) */
/* WARNING: Removing unreachable block (ram,0x0004146c) */
/* WARNING: Removing unreachable block (ram,0x0004147c) */
/* WARNING: Removing unreachable block (ram,0x00041496) */
/* WARNING: Removing unreachable block (ram,0x0004149c) */
/* WARNING: Removing unreachable block (ram,0x000414a0) */
/* WARNING: Removing unreachable block (ram,0x0004144c) */
/* WARNING: Removing unreachable block (ram,0x00041458) */
/* WARNING: Removing unreachable block (ram,0x000414b2) */
/* WARNING: Removing unreachable block (ram,0x00041460) */
/* WARNING: Removing unreachable block (ram,0x0004146a) */
/* WARNING: Removing unreachable block (ram,0x000414ac) */
/* WARNING: Removing unreachable block (ram,0x00041446) */

undefined4 UIButtonTween::OnClick(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 extraout_r2;
  int iVar8;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  int unaff_r4;
  undefined *puVar9;
  uint unaff_r5;
  int unaff_r6;
  float fVar10;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  undefined4 uVar11;
  uint unaff_r11;
  undefined4 unaff_lr;
  bool bVar12;
  undefined4 *puVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar14;
  undefined8 uVar15;
  
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar12 = iVar3 == 1;
  if (bVar12) {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  if (!bVar12 || iVar3 != 0) {
    return extraout_s0_06;
  }
  uVar7 = 1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar2;
      uVar2 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar3 == 1) {
      unaff_r8 = UnityEngine.Component::get_gameObject(param_1,0);
    }
    else {
      unaff_r8 = *(int *)(param_1 + 0x10);
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,unaff_r8);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x24) != 1) {
        return extraout_s0_00;
      }
      iVar3 = *(int *)unaff_r10;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar3,unaff_r8,1);
    }
    unaff_r6 = 0x141be34;
    unaff_r11 = uVar7;
    if (unaff_r8 != 0) {
      if (*(char *)(param_1 + 0x2c) == '\0') {
        iVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c748);
        uVar2 = extraout_s0_02;
      }
      else {
        iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c740);
        uVar2 = extraout_s0_01;
      }
      if (param_1 != 0) {
        *(int *)(param_1 + 0x3c) = iVar3;
      }
      unaff_r6 = iVar3;
      if (param_1 != 0 && iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 0xc);
        if (iVar8 == 0) {
          if (*(int *)(param_1 + 0x28) == 0) {
            return uVar2;
          }
          iVar3 = *(int *)(param_1 + 0x10);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)((int)register0x00000054 + -0x20);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar13 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar13 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c06c = '\x01';
          }
          if (iVar3 == 0) {
            iVar3 = func_0x00e899f0();
            uVar2 = *puVar13;
            *(undefined4 *)(iVar3 + 0x38) = extraout_r1;
            *(undefined4 *)(iVar3 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar3 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar3 + 0x44) = uVar2;
            return extraout_s0;
          }
          iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar13;
          if (cRam0141c068 == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            cRam0141c068 = '\x01';
          }
          if (iVar3 != 0) {
            iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam01423e94)(iVar3,0);
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar2;
          *(int *)((int)register0x00000054 + -0x2c) = iVar8;
          if (cRam0141c070 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c070 = '\x01';
          }
          if (extraout_r1_00 != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            iVar8 = 0;
            if (iVar3 != 0) {
              iVar8 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar9 = PTR_DAT_0127c7d4;
              uVar2 = extraout_s0_07;
              if (extraout_r2_00 == 0) {
                if (0 < iVar8) {
                  iVar6 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
                    iVar5 = *(int *)puVar9;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      iVar5 = func_0x00e97f1c();
                    }
                    uVar2 = NGUITools::Deactivate(iVar5,uVar2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < iVar8);
                }
              }
              else if (0 < iVar8) {
                iVar6 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
                  iVar5 = *(int *)puVar9;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    iVar5 = func_0x00e97f1c();
                  }
                  uVar2 = NGUITools::Activate(iVar5,uVar2);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar8);
              }
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(int *)((int)register0x00000054 + -0x40) = extraout_r1_00;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
          *(int *)((int)register0x00000054 + -0x4c) = iVar8;
          uVar2 = 0x141c074;
          if (cRam0141c074 == '\0') {
            uVar11 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
            cRam0141c074 = '\x01';
          }
          puVar9 = extraout_r1_01;
          iVar3 = extraout_r2_00;
          if (extraout_r1_01 != (undefined *)0x0) {
            UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_01,0);
            iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
            if (iVar8 != 0) {
              iVar3 = 0;
              iVar6 = UnityEngine.Transform::get_childCount(iVar8,0);
              puVar9 = PTR_DAT_0127c7d4;
              if (iVar6 < 1) {
                return extraout_s0_08;
              }
              while (iVar5 = UnityEngine.Transform::GetChild(iVar8,iVar3,0), iVar5 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
                iVar5 = *(int *)puVar9;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                uVar11 = NGUITools::SetLayer(iVar5,uVar2,extraout_r2_01);
                iVar3 = iVar3 + 1;
                if (iVar6 <= iVar3) {
                  return uVar11;
                }
              }
            }
          }
          puVar13 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar3;
          *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
          *(undefined **)((int)register0x00000054 + -0x60) = puVar9;
          *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar10 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_02) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
              func_0x00e0c230(SUB84(dVar14,0),uVar2);
              uVar15 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
            func_0x00e0c230(SUB84(dVar14,0),uVar2);
            uVar15 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar15);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                           (int)((ulonglong)(double)extraout_r3_00 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_00) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              uVar11 = (undefined4)((ulonglong)dVar14 >> 0x20);
              func_0x00e0c230(SUB84(dVar14,0),uVar11);
              uVar15 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar14),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            uVar11 = (undefined4)((ulonglong)dVar14 >> 0x20);
            func_0x00e0c230(SUB84(dVar14,0),uVar11);
            uVar15 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar14),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar15);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                           (int)((ulonglong)(double)fVar10 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar10) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
              uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar14),0x3f8000003f800000,2);
              uVar1 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0x3f0000003f000000,2);
              uVar1 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
            uVar15 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar14),0xbf800000bf800000,2);
            uVar1 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0xbf000000bf000000,2);
            uVar1 = func_0x00e0c22c((int)uVar15);
          }
          puVar13[2] = uVar1;
          *puVar13 = uVar2;
          puVar13[1] = uVar11;
          return uVar1;
        }
        iVar6 = *(int *)(param_1 + 0x1c);
        *(int *)((int)register0x00000054 + -0x24) = iVar8;
        if (iVar8 < 1) {
          return uVar2;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar6 == -1 ^ uVar7;
        unaff_r5 = 0;
        unaff_r11 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = 0, iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
          unaff_r6 = 0;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x44) == *(int *)(param_1 + 0x14)) {
            if ((unaff_r5 & 1) == 0) {
              iVar8 = *(int *)unaff_r10;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                iVar8 = func_0x00e97f1c();
              }
              iVar8 = NGUITools::GetActive(iVar8,unaff_r8);
              if (iVar8 == 0) {
                iVar8 = *(int *)unaff_r10;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                unaff_r5 = 1;
                NGUITools::SetActive(iVar8,unaff_r8,1);
              }
              else {
                unaff_r5 = 0;
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (*(int *)(param_1 + 0x1c) == 0) {
              UITweener::Toggle(iVar3,0);
            }
            else {
              UITweener::Play(iVar3,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
            }
            if (*(char *)(param_1 + 0x20) != '\0') {
              UITweener::Reset(iVar3,0);
            }
            *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x38);
            iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
            uVar2 = extraout_s0_03;
            if (iVar8 == 1) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              uVar2 = *(undefined4 *)(param_1 + 0x34);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::IsNullOrEmpty(0,uVar2,0);
              if (iVar8 == 0) {
                *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(param_1 + 0x30);
                *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(param_1 + 0x34);
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              uVar2 = extraout_s0_04;
            }
          }
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)unaff_r11) {
            return uVar2;
          }
          iVar3 = *(int *)(param_1 + 0x3c);
        }
      }
    }
    uVar15 = func_0x00e899f0();
    uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar3 = (int)uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x30a25;
    *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x40) = param_1;
    iVar8 = UnityEngine.Behaviour::get_enabled(iVar3,0);
    if (iVar8 != 1) {
      return extraout_s0_05;
    }
    iVar8 = *(int *)(iVar3 + 0x18);
    if (iVar8 != 2) {
      if (iVar8 == 5) {
        if (uVar7 == 0) {
          return extraout_s0_05;
        }
      }
      else if (iVar8 != 6 || uVar7 != 0) {
        return extraout_s0_05;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
    param_1 = iVar3;
  } while( true );
}



// void UIButtonTween__OnDoubleClick (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2ca84

/* WARNING: Removing unreachable block (ram,0x0002e104) */
/* WARNING: Removing unreachable block (ram,0x0002e108) */
/* WARNING: Removing unreachable block (ram,0x0002e10e) */
/* WARNING: Removing unreachable block (ram,0x0002e112) */
/* WARNING: Removing unreachable block (ram,0x000413dc) */
/* WARNING: Removing unreachable block (ram,0x000413f4) */
/* WARNING: Removing unreachable block (ram,0x000413fa) */
/* WARNING: Removing unreachable block (ram,0x00041420) */
/* WARNING: Removing unreachable block (ram,0x00041426) */
/* WARNING: Removing unreachable block (ram,0x0004142a) */
/* WARNING: Removing unreachable block (ram,0x0004142e) */
/* WARNING: Removing unreachable block (ram,0x00041448) */
/* WARNING: Removing unreachable block (ram,0x0004146c) */
/* WARNING: Removing unreachable block (ram,0x0004147c) */
/* WARNING: Removing unreachable block (ram,0x00041496) */
/* WARNING: Removing unreachable block (ram,0x0004149c) */
/* WARNING: Removing unreachable block (ram,0x000414a0) */
/* WARNING: Removing unreachable block (ram,0x0004144c) */
/* WARNING: Removing unreachable block (ram,0x00041458) */
/* WARNING: Removing unreachable block (ram,0x000414b2) */
/* WARNING: Removing unreachable block (ram,0x00041460) */
/* WARNING: Removing unreachable block (ram,0x0004146a) */
/* WARNING: Removing unreachable block (ram,0x000414ac) */
/* WARNING: Removing unreachable block (ram,0x00041446) */

undefined4 UIButtonTween::OnDoubleClick(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 extraout_r2;
  int iVar8;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  int unaff_r4;
  undefined *puVar9;
  uint unaff_r5;
  int unaff_r6;
  float fVar10;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  undefined4 uVar11;
  uint unaff_r11;
  undefined4 unaff_lr;
  bool bVar12;
  undefined4 *puVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar14;
  undefined8 uVar15;
  
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar12 = iVar3 == 1;
  if (bVar12) {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  if (!bVar12 || iVar3 != 10) {
    return extraout_s0_06;
  }
  uVar7 = 1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar2;
      uVar2 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar3 == 1) {
      unaff_r8 = UnityEngine.Component::get_gameObject(param_1,0);
    }
    else {
      unaff_r8 = *(int *)(param_1 + 0x10);
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,unaff_r8);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x24) != 1) {
        return extraout_s0_00;
      }
      iVar3 = *(int *)unaff_r10;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar3,unaff_r8,1);
    }
    unaff_r6 = 0x141be34;
    unaff_r11 = uVar7;
    if (unaff_r8 != 0) {
      if (*(char *)(param_1 + 0x2c) == '\0') {
        iVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c748);
        uVar2 = extraout_s0_02;
      }
      else {
        iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c740);
        uVar2 = extraout_s0_01;
      }
      if (param_1 != 0) {
        *(int *)(param_1 + 0x3c) = iVar3;
      }
      unaff_r6 = iVar3;
      if (param_1 != 0 && iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 0xc);
        if (iVar8 == 0) {
          if (*(int *)(param_1 + 0x28) == 0) {
            return uVar2;
          }
          iVar3 = *(int *)(param_1 + 0x10);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)((int)register0x00000054 + -0x20);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar13 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar13 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c06c = '\x01';
          }
          if (iVar3 == 0) {
            iVar3 = func_0x00e899f0();
            uVar2 = *puVar13;
            *(undefined4 *)(iVar3 + 0x38) = extraout_r1;
            *(undefined4 *)(iVar3 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar3 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar3 + 0x44) = uVar2;
            return extraout_s0;
          }
          iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar13;
          if (cRam0141c068 == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            cRam0141c068 = '\x01';
          }
          if (iVar3 != 0) {
            iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam01423e94)(iVar3,0);
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar2;
          *(int *)((int)register0x00000054 + -0x2c) = iVar8;
          if (cRam0141c070 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c070 = '\x01';
          }
          if (extraout_r1_00 != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            iVar8 = 0;
            if (iVar3 != 0) {
              iVar8 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar9 = PTR_DAT_0127c7d4;
              uVar2 = extraout_s0_07;
              if (extraout_r2_00 == 0) {
                if (0 < iVar8) {
                  iVar6 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
                    iVar5 = *(int *)puVar9;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      iVar5 = func_0x00e97f1c();
                    }
                    uVar2 = NGUITools::Deactivate(iVar5,uVar2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < iVar8);
                }
              }
              else if (0 < iVar8) {
                iVar6 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
                  iVar5 = *(int *)puVar9;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    iVar5 = func_0x00e97f1c();
                  }
                  uVar2 = NGUITools::Activate(iVar5,uVar2);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar8);
              }
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(int *)((int)register0x00000054 + -0x40) = extraout_r1_00;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
          *(int *)((int)register0x00000054 + -0x4c) = iVar8;
          uVar2 = 0x141c074;
          if (cRam0141c074 == '\0') {
            uVar11 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
            cRam0141c074 = '\x01';
          }
          puVar9 = extraout_r1_01;
          iVar3 = extraout_r2_00;
          if (extraout_r1_01 != (undefined *)0x0) {
            UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_01,0);
            iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
            if (iVar8 != 0) {
              iVar3 = 0;
              iVar6 = UnityEngine.Transform::get_childCount(iVar8,0);
              puVar9 = PTR_DAT_0127c7d4;
              if (iVar6 < 1) {
                return extraout_s0_08;
              }
              while (iVar5 = UnityEngine.Transform::GetChild(iVar8,iVar3,0), iVar5 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
                iVar5 = *(int *)puVar9;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                uVar11 = NGUITools::SetLayer(iVar5,uVar2,extraout_r2_01);
                iVar3 = iVar3 + 1;
                if (iVar6 <= iVar3) {
                  return uVar11;
                }
              }
            }
          }
          puVar13 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar3;
          *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
          *(undefined **)((int)register0x00000054 + -0x60) = puVar9;
          *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar10 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_02) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
              func_0x00e0c230(SUB84(dVar14,0),uVar2);
              uVar15 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            uVar2 = (undefined4)((ulonglong)dVar14 >> 0x20);
            func_0x00e0c230(SUB84(dVar14,0),uVar2);
            uVar15 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar14),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar15);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                           (int)((ulonglong)(double)extraout_r3_00 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_00) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              uVar11 = (undefined4)((ulonglong)dVar14 >> 0x20);
              func_0x00e0c230(SUB84(dVar14,0),uVar11);
              uVar15 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar14),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            uVar11 = (undefined4)((ulonglong)dVar14 >> 0x20);
            func_0x00e0c230(SUB84(dVar14,0),uVar11);
            uVar15 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar14),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar15);
          }
          dVar14 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                           (int)((ulonglong)(double)fVar10 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar10) {
            if (dVar14 == 0.5) {
              dVar14 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
              uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar14),0x3f8000003f800000,2);
              uVar1 = (undefined4)uVar15;
            }
            else {
              uVar15 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0x3f0000003f000000,2);
              uVar1 = func_0x00e0c228((int)uVar15);
            }
          }
          else if (dVar14 == -0.5) {
            dVar14 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
            uVar15 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar14),0xbf800000bf800000,2);
            uVar1 = (undefined4)uVar15;
          }
          else {
            uVar15 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0xbf000000bf000000,2);
            uVar1 = func_0x00e0c22c((int)uVar15);
          }
          puVar13[2] = uVar1;
          *puVar13 = uVar2;
          puVar13[1] = uVar11;
          return uVar1;
        }
        iVar6 = *(int *)(param_1 + 0x1c);
        *(int *)((int)register0x00000054 + -0x24) = iVar8;
        if (iVar8 < 1) {
          return uVar2;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar6 == -1 ^ uVar7;
        unaff_r5 = 0;
        unaff_r11 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = 0, iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
          unaff_r6 = 0;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x44) == *(int *)(param_1 + 0x14)) {
            if ((unaff_r5 & 1) == 0) {
              iVar8 = *(int *)unaff_r10;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                iVar8 = func_0x00e97f1c();
              }
              iVar8 = NGUITools::GetActive(iVar8,unaff_r8);
              if (iVar8 == 0) {
                iVar8 = *(int *)unaff_r10;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                unaff_r5 = 1;
                NGUITools::SetActive(iVar8,unaff_r8,1);
              }
              else {
                unaff_r5 = 0;
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (*(int *)(param_1 + 0x1c) == 0) {
              UITweener::Toggle(iVar3,0);
            }
            else {
              UITweener::Play(iVar3,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
            }
            if (*(char *)(param_1 + 0x20) != '\0') {
              UITweener::Reset(iVar3,0);
            }
            *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x38);
            iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
            uVar2 = extraout_s0_03;
            if (iVar8 == 1) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              uVar2 = *(undefined4 *)(param_1 + 0x34);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::IsNullOrEmpty(0,uVar2,0);
              if (iVar8 == 0) {
                *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(param_1 + 0x30);
                *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(param_1 + 0x34);
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              uVar2 = extraout_s0_04;
            }
          }
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)unaff_r11) {
            return uVar2;
          }
          iVar3 = *(int *)(param_1 + 0x3c);
        }
      }
    }
    uVar15 = func_0x00e899f0();
    uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar3 = (int)uVar15;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x30a25;
    *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x40) = param_1;
    iVar8 = UnityEngine.Behaviour::get_enabled(iVar3,0);
    if (iVar8 != 1) {
      return extraout_s0_05;
    }
    iVar8 = *(int *)(iVar3 + 0x18);
    if (iVar8 != 2) {
      if (iVar8 == 5) {
        if (uVar7 == 0) {
          return extraout_s0_05;
        }
      }
      else if (iVar8 != 6 || uVar7 != 0) {
        return extraout_s0_05;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
    param_1 = iVar3;
  } while( true );
}



// void UIButtonTween__OnSelect (UIButtonTween_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x2caa8

/* WARNING: Removing unreachable block (ram,0x0002e104) */
/* WARNING: Removing unreachable block (ram,0x0002e108) */
/* WARNING: Removing unreachable block (ram,0x0002e10e) */
/* WARNING: Removing unreachable block (ram,0x0002e112) */
/* WARNING: Removing unreachable block (ram,0x000413dc) */
/* WARNING: Removing unreachable block (ram,0x000413f4) */
/* WARNING: Removing unreachable block (ram,0x000413fa) */
/* WARNING: Removing unreachable block (ram,0x00041420) */
/* WARNING: Removing unreachable block (ram,0x00041426) */
/* WARNING: Removing unreachable block (ram,0x0004142a) */
/* WARNING: Removing unreachable block (ram,0x0004142e) */
/* WARNING: Removing unreachable block (ram,0x00041448) */
/* WARNING: Removing unreachable block (ram,0x0004146c) */
/* WARNING: Removing unreachable block (ram,0x0004147c) */
/* WARNING: Removing unreachable block (ram,0x00041496) */
/* WARNING: Removing unreachable block (ram,0x0004149c) */
/* WARNING: Removing unreachable block (ram,0x000414a0) */
/* WARNING: Removing unreachable block (ram,0x0004144c) */
/* WARNING: Removing unreachable block (ram,0x00041458) */
/* WARNING: Removing unreachable block (ram,0x000414b2) */
/* WARNING: Removing unreachable block (ram,0x00041460) */
/* WARNING: Removing unreachable block (ram,0x0004146a) */
/* WARNING: Removing unreachable block (ram,0x000414ac) */
/* WARNING: Removing unreachable block (ram,0x00041446) */

undefined4 UIButtonTween::OnSelect(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 extraout_r2;
  int iVar8;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  int unaff_r4;
  undefined *puVar9;
  uint unaff_r5;
  int unaff_r6;
  float fVar10;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  undefined4 uVar11;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar13;
  undefined8 uVar14;
  
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar3 != 1) {
    return extraout_s0_06;
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0xb) {
    if (iVar3 == 0xc) {
      if (param_2 == 0) {
        return extraout_s0_06;
      }
    }
    else if (iVar3 != 0xd || param_2 != 0) {
      return extraout_s0_06;
    }
  }
  uVar7 = 1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar2;
      uVar2 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
    if (iVar3 == 1) {
      unaff_r8 = UnityEngine.Component::get_gameObject(param_1,0);
    }
    else {
      unaff_r8 = *(int *)(param_1 + 0x10);
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,unaff_r8);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x24) != 1) {
        return extraout_s0_00;
      }
      iVar3 = *(int *)unaff_r10;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar3,unaff_r8,1);
    }
    unaff_r6 = 0x141be34;
    unaff_r11 = uVar7;
    if (unaff_r8 != 0) {
      if (*(char *)(param_1 + 0x2c) == '\0') {
        iVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c748);
        uVar2 = extraout_s0_02;
      }
      else {
        iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c740);
        uVar2 = extraout_s0_01;
      }
      if (param_1 != 0) {
        *(int *)(param_1 + 0x3c) = iVar3;
      }
      unaff_r6 = iVar3;
      if (param_1 != 0 && iVar3 != 0) {
        iVar8 = *(int *)(iVar3 + 0xc);
        if (iVar8 == 0) {
          if (*(int *)(param_1 + 0x28) == 0) {
            return uVar2;
          }
          iVar3 = *(int *)(param_1 + 0x10);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = *(int *)((int)register0x00000054 + -0x20);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c06c = '\x01';
          }
          if (iVar3 == 0) {
            iVar3 = func_0x00e899f0();
            uVar2 = *puVar12;
            *(undefined4 *)(iVar3 + 0x38) = extraout_r1;
            *(undefined4 *)(iVar3 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar3 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar3 + 0x44) = uVar2;
            return extraout_s0;
          }
          iVar3 = UnityEngine.GameObject::get_transform(iVar3,0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar12;
          if (cRam0141c068 == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            cRam0141c068 = '\x01';
          }
          if (iVar3 != 0) {
            iVar3 = UnityEngine.Component::get_gameObject(iVar3,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar3 != 0) {
              uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam01423e94)(iVar3,0);
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar2;
          *(int *)((int)register0x00000054 + -0x2c) = iVar8;
          if (cRam0141c070 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c070 = '\x01';
          }
          if (extraout_r1_00 != 0) {
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            iVar8 = 0;
            if (iVar3 != 0) {
              iVar8 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar9 = PTR_DAT_0127c7d4;
              uVar2 = extraout_s0_07;
              if (extraout_r2_00 == 0) {
                if (0 < iVar8) {
                  iVar6 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
                    iVar5 = *(int *)puVar9;
                    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                      iVar5 = func_0x00e97f1c();
                    }
                    uVar2 = NGUITools::Deactivate(iVar5,uVar2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < iVar8);
                }
              }
              else if (0 < iVar8) {
                iVar6 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar3,iVar6,0);
                  iVar5 = *(int *)puVar9;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    iVar5 = func_0x00e97f1c();
                  }
                  uVar2 = NGUITools::Activate(iVar5,uVar2);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar8);
              }
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(int *)((int)register0x00000054 + -0x40) = extraout_r1_00;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
          *(int *)((int)register0x00000054 + -0x4c) = iVar8;
          uVar2 = 0x141c074;
          if (cRam0141c074 == '\0') {
            uVar11 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
            cRam0141c074 = '\x01';
          }
          puVar9 = extraout_r1_01;
          iVar3 = extraout_r2_00;
          if (extraout_r1_01 != (undefined *)0x0) {
            UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_01,0);
            iVar8 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
            if (iVar8 != 0) {
              iVar3 = 0;
              iVar6 = UnityEngine.Transform::get_childCount(iVar8,0);
              puVar9 = PTR_DAT_0127c7d4;
              if (iVar6 < 1) {
                return extraout_s0_08;
              }
              while (iVar5 = UnityEngine.Transform::GetChild(iVar8,iVar3,0), iVar5 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
                iVar5 = *(int *)puVar9;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                uVar11 = NGUITools::SetLayer(iVar5,uVar2,extraout_r2_01);
                iVar3 = iVar3 + 1;
                if (iVar6 <= iVar3) {
                  return uVar11;
                }
              }
            }
          }
          puVar12 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar3;
          *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
          *(undefined **)((int)register0x00000054 + -0x60) = puVar9;
          *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar10 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_02) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
              func_0x00e0c230(SUB84(dVar13,0),uVar2);
              uVar14 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar13),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
            func_0x00e0c230(SUB84(dVar13,0),uVar2);
            uVar14 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar13),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar14);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                           (int)((ulonglong)(double)extraout_r3_00 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_00) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
              func_0x00e0c230(SUB84(dVar13,0),uVar11);
              uVar14 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar13),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
            func_0x00e0c230(SUB84(dVar13,0),uVar11);
            uVar14 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar13),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar14);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                           (int)((ulonglong)(double)fVar10 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar10) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
              uVar14 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar13),0x3f8000003f800000,2);
              uVar1 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0x3f0000003f000000,2);
              uVar1 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
            uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar13),0xbf800000bf800000,2);
            uVar1 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(fVar10,fVar10),0xbf000000bf000000,2);
            uVar1 = func_0x00e0c22c((int)uVar14);
          }
          puVar12[2] = uVar1;
          *puVar12 = uVar2;
          puVar12[1] = uVar11;
          return uVar1;
        }
        iVar6 = *(int *)(param_1 + 0x1c);
        *(int *)((int)register0x00000054 + -0x24) = iVar8;
        if (iVar8 < 1) {
          return uVar2;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar6 == -1 ^ uVar7;
        unaff_r5 = 0;
        unaff_r11 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = 0, iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + unaff_r11 * 4 + 0x10);
          unaff_r6 = 0;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x44) == *(int *)(param_1 + 0x14)) {
            if ((unaff_r5 & 1) == 0) {
              iVar8 = *(int *)unaff_r10;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                iVar8 = func_0x00e97f1c();
              }
              iVar8 = NGUITools::GetActive(iVar8,unaff_r8);
              if (iVar8 == 0) {
                iVar8 = *(int *)unaff_r10;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                unaff_r5 = 1;
                NGUITools::SetActive(iVar8,unaff_r8,1);
              }
              else {
                unaff_r5 = 0;
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (*(int *)(param_1 + 0x1c) == 0) {
              UITweener::Toggle(iVar3,0);
            }
            else {
              UITweener::Play(iVar3,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
            }
            if (*(char *)(param_1 + 0x20) != '\0') {
              UITweener::Reset(iVar3,0);
            }
            *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x38);
            iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x30),0,0);
            uVar2 = extraout_s0_03;
            if (iVar8 == 1) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              uVar2 = *(undefined4 *)(param_1 + 0x34);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = System.String::IsNullOrEmpty(0,uVar2,0);
              if (iVar8 == 0) {
                *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(param_1 + 0x30);
                *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(param_1 + 0x34);
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              uVar2 = extraout_s0_04;
            }
          }
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)unaff_r11) {
            return uVar2;
          }
          iVar3 = *(int *)(param_1 + 0x3c);
        }
      }
    }
    uVar14 = func_0x00e899f0();
    uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar3 = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x30a25;
    *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x40) = param_1;
    iVar8 = UnityEngine.Behaviour::get_enabled(iVar3,0);
    if (iVar8 != 1) {
      return extraout_s0_05;
    }
    iVar8 = *(int *)(iVar3 + 0x18);
    if (iVar8 != 2) {
      if (iVar8 == 5) {
        if (uVar7 == 0) {
          return extraout_s0_05;
        }
      }
      else if (iVar8 != 6 || uVar7 != 0) {
        return extraout_s0_05;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
    param_1 = iVar3;
  } while( true );
}



// void UIButtonTween__OnActivate (UIButtonTween_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2cae4

/* WARNING: Removing unreachable block (ram,0x0002e104) */
/* WARNING: Removing unreachable block (ram,0x0002e108) */
/* WARNING: Removing unreachable block (ram,0x0002e10e) */
/* WARNING: Removing unreachable block (ram,0x0002e112) */
/* WARNING: Removing unreachable block (ram,0x000413dc) */
/* WARNING: Removing unreachable block (ram,0x000413f4) */
/* WARNING: Removing unreachable block (ram,0x000413fa) */
/* WARNING: Removing unreachable block (ram,0x00041420) */
/* WARNING: Removing unreachable block (ram,0x00041426) */
/* WARNING: Removing unreachable block (ram,0x0004142a) */
/* WARNING: Removing unreachable block (ram,0x0004142e) */
/* WARNING: Removing unreachable block (ram,0x00041448) */
/* WARNING: Removing unreachable block (ram,0x0004146c) */
/* WARNING: Removing unreachable block (ram,0x0004147c) */
/* WARNING: Removing unreachable block (ram,0x00041496) */
/* WARNING: Removing unreachable block (ram,0x0004149c) */
/* WARNING: Removing unreachable block (ram,0x000414a0) */
/* WARNING: Removing unreachable block (ram,0x0004144c) */
/* WARNING: Removing unreachable block (ram,0x00041458) */
/* WARNING: Removing unreachable block (ram,0x000414b2) */
/* WARNING: Removing unreachable block (ram,0x00041460) */
/* WARNING: Removing unreachable block (ram,0x0004146a) */
/* WARNING: Removing unreachable block (ram,0x000414ac) */
/* WARNING: Removing unreachable block (ram,0x00041446) */

undefined4 UIButtonTween::OnActivate(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  undefined4 extraout_r2;
  int iVar7;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  float extraout_r2_02;
  undefined4 extraout_r3;
  float extraout_r3_00;
  int unaff_r4;
  undefined *puVar8;
  uint unaff_r5;
  int unaff_r6;
  float fVar9;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined *unaff_r10;
  uint uVar10;
  undefined4 uVar11;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar13;
  undefined8 uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  iVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar4 != 1) {
    return extraout_s0_06;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 7) {
    if (iVar4 == 8) {
      if (param_2 == 0) {
        return extraout_s0_06;
      }
    }
    else if (iVar4 != 9 || param_2 != 0) {
      return extraout_s0_06;
    }
  }
  do {
    uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar4 = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar2 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar2;
      uVar2 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar2;
    }
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
    if (iVar3 == 1) {
      unaff_r8 = UnityEngine.Component::get_gameObject(iVar4,0);
    }
    else {
      unaff_r8 = *(int *)(iVar4 + 0x10);
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar3 = NGUITools::GetActive(iVar3,unaff_r8);
    if (iVar3 == 0) {
      if (*(int *)(iVar4 + 0x24) != 1) {
        return extraout_s0_00;
      }
      iVar3 = *(int *)unaff_r10;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      NGUITools::SetActive(iVar3,unaff_r8,1);
    }
    unaff_r6 = 0x141be34;
    if (unaff_r8 != 0) {
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        iVar3 = UnityEngine.GameObject::GetComponents<UITweener>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c748);
        uVar2 = extraout_s0_02;
      }
      else {
        iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (unaff_r8,*(undefined4 *)PTR_DAT_0127c740);
        uVar2 = extraout_s0_01;
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x3c) = iVar3;
      }
      unaff_r6 = iVar3;
      if (iVar4 != 0 && iVar3 != 0) {
        iVar7 = *(int *)(iVar3 + 0xc);
        if (iVar7 == 0) {
          if (*(int *)(iVar4 + 0x28) == 0) {
            return uVar2;
          }
          iVar4 = *(int *)(iVar4 + 0x10);
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)((int)register0x00000054 + -0x20);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar12 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c06c = '\x01';
          }
          if (iVar4 == 0) {
            iVar4 = func_0x00e899f0();
            uVar2 = *puVar12;
            *(undefined4 *)(iVar4 + 0x38) = extraout_r1;
            *(undefined4 *)(iVar4 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar4 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar4 + 0x44) = uVar2;
            return extraout_s0;
          }
          iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar12;
          if (cRam0141c068 == '\0') {
            uVar5 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
            cRam0141c068 = '\x01';
          }
          if (iVar4 != 0) {
            iVar4 = UnityEngine.Component::get_gameObject(iVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (iVar4 != 0) {
              uVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(undefined4 *)((int)register0x00000054 + -0xc) = uVar1;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar11;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar2;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar2 = (*pcRam01423e94)(iVar4,0);
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar1;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar2;
          *(int *)((int)register0x00000054 + -0x2c) = iVar3;
          if (cRam0141c070 == '\0') {
            uVar1 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
            cRam0141c070 = '\x01';
          }
          if (extraout_r1_00 != 0) {
            iVar4 = UnityEngine.GameObject::get_transform(extraout_r1_00,0);
            iVar3 = 0;
            if (iVar4 != 0) {
              iVar3 = UnityEngine.Transform::get_childCount(iVar4,0);
              puVar8 = PTR_DAT_0127c7d4;
              uVar2 = extraout_s0_07;
              if (extraout_r2_00 == 0) {
                if (0 < iVar3) {
                  iVar7 = 0;
                  do {
                    uVar2 = UnityEngine.Transform::GetChild(iVar4,iVar7,0);
                    iVar6 = *(int *)puVar8;
                    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                      iVar6 = func_0x00e97f1c();
                    }
                    uVar2 = NGUITools::Deactivate(iVar6,uVar2);
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < iVar3);
                }
              }
              else if (0 < iVar3) {
                iVar7 = 0;
                do {
                  uVar2 = UnityEngine.Transform::GetChild(iVar4,iVar7,0);
                  iVar6 = *(int *)puVar8;
                  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                    iVar6 = func_0x00e97f1c();
                  }
                  uVar2 = NGUITools::Activate(iVar6,uVar2);
                  iVar7 = iVar7 + 1;
                } while (iVar7 < iVar3);
              }
              return uVar2;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_00;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(int *)((int)register0x00000054 + -0x40) = extraout_r1_00;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
          *(int *)((int)register0x00000054 + -0x4c) = iVar3;
          uVar2 = 0x141c074;
          if (cRam0141c074 == '\0') {
            uVar11 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
            cRam0141c074 = '\x01';
          }
          puVar8 = extraout_r1_01;
          iVar4 = extraout_r2_00;
          if (extraout_r1_01 != (undefined *)0x0) {
            UnityEngine.GameObject::set_layer(extraout_r1_01,extraout_r2_01,0);
            iVar3 = UnityEngine.GameObject::get_transform(extraout_r1_01,0);
            if (iVar3 != 0) {
              iVar4 = 0;
              iVar7 = UnityEngine.Transform::get_childCount(iVar3,0);
              puVar8 = PTR_DAT_0127c7d4;
              if (iVar7 < 1) {
                return extraout_s0_08;
              }
              while (iVar6 = UnityEngine.Transform::GetChild(iVar3,iVar4,0), iVar6 != 0) {
                uVar2 = UnityEngine.Component::get_gameObject(iVar6,0);
                iVar6 = *(int *)puVar8;
                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                  iVar6 = func_0x00e97f1c();
                }
                uVar11 = NGUITools::SetLayer(iVar6,uVar2,extraout_r2_01);
                iVar4 = iVar4 + 1;
                if (iVar7 <= iVar4) {
                  return uVar11;
                }
              }
            }
          }
          puVar12 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar4;
          *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar2;
          *(undefined **)((int)register0x00000054 + -0x60) = puVar8;
          *(undefined4 *)((int)register0x00000054 + -100) = extraout_r2_01;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r2_02,0),
                                           (int)((ulonglong)(double)extraout_r2_02 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar9 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_02) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
              func_0x00e0c230(SUB84(dVar13,0),uVar2);
              uVar14 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar13),0x3f8000003f800000,2);
              uVar2 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0x3f0000003f000000,2);
              uVar2 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            uVar2 = (undefined4)((ulonglong)dVar13 >> 0x20);
            func_0x00e0c230(SUB84(dVar13,0),uVar2);
            uVar14 = FloatVectorAdd(CONCAT44(uVar2,(float)dVar13),0xbf800000bf800000,2);
            uVar2 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(extraout_r2_02,extraout_r2_02),0xbf000000bf000000,2);
            uVar2 = func_0x00e0c22c((int)uVar14);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)extraout_r3_00,0),
                                           (int)((ulonglong)(double)extraout_r3_00 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_00) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
              func_0x00e0c230(SUB84(dVar13,0),uVar11);
              uVar14 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar13),0x3f8000003f800000,2);
              uVar11 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0x3f0000003f000000,2);
              uVar11 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            uVar11 = (undefined4)((ulonglong)dVar13 >> 0x20);
            func_0x00e0c230(SUB84(dVar13,0),uVar11);
            uVar14 = FloatVectorAdd(CONCAT44(uVar11,(float)dVar13),0xbf800000bf800000,2);
            uVar11 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(extraout_r3_00,extraout_r3_00),0xbf000000bf000000,2);
            uVar11 = func_0x00e0c22c((int)uVar14);
          }
          dVar13 = (double)func_0x00e0c234(SUB84((double)fVar9,0),
                                           (int)((ulonglong)(double)fVar9 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar9) {
            if (dVar13 == 0.5) {
              dVar13 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
              uVar14 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar13),0x3f8000003f800000,2);
              uVar1 = (undefined4)uVar14;
            }
            else {
              uVar14 = FloatVectorAdd(CONCAT44(fVar9,fVar9),0x3f0000003f000000,2);
              uVar1 = func_0x00e0c228((int)uVar14);
            }
          }
          else if (dVar13 == -0.5) {
            dVar13 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
            uVar14 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar13),0xbf800000bf800000,2);
            uVar1 = (undefined4)uVar14;
          }
          else {
            uVar14 = FloatVectorAdd(CONCAT44(fVar9,fVar9),0xbf000000bf000000,2);
            uVar1 = func_0x00e0c22c((int)uVar14);
          }
          puVar12[2] = uVar1;
          *puVar12 = uVar2;
          puVar12[1] = uVar11;
          return uVar1;
        }
        iVar6 = *(int *)(iVar4 + 0x1c);
        *(int *)((int)register0x00000054 + -0x24) = iVar7;
        if (iVar7 < 1) {
          return uVar2;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar6 == -1 ^ uVar10;
        unaff_r5 = 0;
        uVar10 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = 0, iVar3 != 0) {
          if (*(uint *)(iVar3 + 0xc) <= uVar10) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar3 = *(int *)(iVar3 + uVar10 * 4 + 0x10);
          unaff_r6 = 0;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x44) == *(int *)(iVar4 + 0x14)) {
            if ((unaff_r5 & 1) == 0) {
              iVar7 = *(int *)unaff_r10;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                iVar7 = func_0x00e97f1c();
              }
              iVar7 = NGUITools::GetActive(iVar7,unaff_r8);
              if (iVar7 == 0) {
                iVar7 = *(int *)unaff_r10;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  iVar7 = func_0x00e97f1c();
                }
                unaff_r5 = 1;
                NGUITools::SetActive(iVar7,unaff_r8,1);
              }
              else {
                unaff_r5 = 0;
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (*(int *)(iVar4 + 0x1c) == 0) {
              UITweener::Toggle(iVar3,0);
            }
            else {
              UITweener::Play(iVar3,*(undefined4 *)((int)register0x00000054 + -0x2c),0);
            }
            if (*(char *)(iVar4 + 0x20) != '\0') {
              UITweener::Reset(iVar3,0);
            }
            *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar4 + 0x38);
            iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x30),0,0);
            uVar2 = extraout_s0_03;
            if (iVar7 == 1) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              uVar2 = *(undefined4 *)(iVar4 + 0x34);
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar7 = System.String::IsNullOrEmpty(0,uVar2,0);
              if (iVar7 == 0) {
                *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar4 + 0x30);
                *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar4 + 0x34);
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              uVar2 = extraout_s0_04;
            }
          }
          uVar10 = uVar10 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)uVar10) {
            return uVar2;
          }
          iVar3 = *(int *)(iVar4 + 0x3c);
        }
      }
    }
    uVar14 = func_0x00e899f0();
    iVar3 = (int)((ulonglong)uVar14 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x30a25;
    *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x40) = iVar4;
    iVar4 = UnityEngine.Behaviour::get_enabled((int)uVar14,0);
    if (iVar4 != 1) {
      return extraout_s0_05;
    }
    iVar4 = *(int *)((int)uVar14 + 0x18);
    if (iVar4 != 2) {
      if (iVar4 == 5) {
        if (iVar3 == 0) {
          return extraout_s0_05;
        }
      }
      else if (iVar4 != 6 || iVar3 != 0) {
        return extraout_s0_05;
      }
    }
    unaff_r4 = *(int *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
    unaff_r11 = uVar10;
  } while( true );
}



// void UIButtonTween__Update (UIButtonTween_o* __this, const MethodInfo* method);
// RVA 0x2cb20

void UIButtonTween::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = 0x141be30;
  if (cRam0141be30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be30 = '\x01';
  }
  bVar6 = *(int *)(param_1 + 0x28) != 0;
  if (bVar6) {
    iVar3 = *(int *)(param_1 + 0x3c);
  }
  if (bVar6 && iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 0xc);
    if (0 < iVar5) {
      uVar4 = 0;
      bVar6 = true;
      while (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar3 + uVar4 * 4 + 0x10);
        if (iVar3 == 0) break;
        if (*(int *)(iVar3 + 0x44) == *(int *)(param_1 + 0x14)) {
          iVar2 = UnityEngine.Behaviour::get_enabled(iVar3,0);
          if (iVar2 != 0) {
            return;
          }
          iVar3 = UITweener::get_direction(iVar3,0);
          bVar6 = (bool)(bVar6 & iVar3 == *(int *)(param_1 + 0x28));
        }
        uVar4 = uVar4 + 1;
        if (iVar5 <= (int)uVar4) {
          if (bVar6) goto LAB_00030bc0;
          goto LAB_00030bec;
        }
        iVar3 = *(int *)(param_1 + 0x3c);
      }
      iVar3 = func_0x00e899f0();
      *(undefined4 *)(iVar3 + 0x10) = 0x41000000;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar3);
      return;
    }
LAB_00030bc0:
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    iVar3 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    NGUITools::SetActive(iVar3,uVar1,0);
LAB_00030bec:
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



