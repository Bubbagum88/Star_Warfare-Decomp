// UIButtonTween - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnPress(UIButtonTween *__this,bool isPressed,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  void *pvVar5;
  void *pvVar6;
  UIButtonTween *__this_00;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GameObject *__this_01;
  UnityEngine_GameObject *__this_02;
  undefined4 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  int value;
  float extraout_r2_12;
  undefined4 extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  float extraout_r3_06;
  UnityEngine_GameObject *pUVar9;
  UIButtonTween *unaff_r4;
  undefined4 uVar10;
  UnityEngine_GameObject *pUVar11;
  System_String *value_00;
  uint unaff_r5;
  uint uVar12;
  UITweener *__this_03;
  void *unaff_r6;
  int iVar13;
  float fVar14;
  undefined1 *unaff_r7;
  UnityEngine_GameObject *unaff_r8;
  undefined4 uVar15;
  undefined *unaff_r10;
  undefined4 uVar16;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar19;
  undefined8 uVar20;
  
  uVar12 = (uint)isPressed;
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar18 = (uint *)((int)register0x00000054 + -0xc);
    *puVar18 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar7 = __this_00->trigger;
    if (iVar7 != 2) {
      if (iVar7 == 5) {
        if (uVar12 == 0) {
          return;
        }
      }
      else if (iVar7 != 6 || uVar12 != 0) {
        return;
      }
    }
    uVar10 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r5 = *puVar18;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar18 = (uint)unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar10;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar10 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
      uVar10 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
      uVar10 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar10;
      uVar10 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar10;
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->tweenTarget,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      unaff_r8 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
      pvVar6 = extraout_r2_01;
    }
    else {
      unaff_r8 = __this_00->tweenTarget;
      pvVar6 = extraout_r2_00;
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    pvVar5 = *(void **)PTR_DAT_0127c7d4;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
      pvVar6 = extraout_r2_02;
    }
    bVar2 = NGUITools::GetActive(pvVar5,unaff_r8,pvVar6);
    if (!bVar2) {
      if (__this_00->ifDisabledOnPlay != 1) {
        return;
      }
      pvVar5 = *(void **)unaff_r10;
      pvVar6 = extraout_r3_00;
      if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
        pvVar5 = (void *)func_0x00e97f1c();
        pvVar6 = extraout_r3_01;
      }
      NGUITools::SetActive(pvVar5,unaff_r8,true,pvVar6);
    }
    unaff_r6 = (void *)0x141be34;
    unaff_r11 = uVar12;
    if (unaff_r8 != (UnityEngine_GameObject *)0x0) {
      if (__this_00->includeChildren == false) {
        pvVar6 = UnityEngine.GameObject::GetComponents<UITweener>
                           (unaff_r8,*(void **)PTR_DAT_0127c748);
      }
      else {
        pvVar6 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (unaff_r8,*(void **)PTR_DAT_0127c740);
      }
      if (__this_00 != (UIButtonTween *)0x0) {
        __this_00->mTweens = pvVar6;
      }
      unaff_r6 = pvVar6;
      if (__this_00 != (UIButtonTween *)0x0 && pvVar6 != (void *)0x0) {
        pvVar5 = *(void **)((int)pvVar6 + 0xc);
        if (pvVar5 == (void *)0x0) {
          if (__this_00->disableWhenFinished == 0) {
            return;
          }
          pUVar9 = __this_00->tweenTarget;
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar10 = *(undefined4 *)((int)register0x00000054 + -0x20);
          uVar15 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *puVar18 = *puVar18;
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar17 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar17 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c06c = '\x01';
          }
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            uVar20 = func_0x00e899f0();
            iVar7 = (int)uVar20;
            uVar10 = *puVar17;
            *(int *)(iVar7 + 0x38) = (int)((ulonglong)uVar20 >> 0x20);
            *(undefined4 *)(iVar7 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar7 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar7 + 0x44) = uVar10;
            return;
          }
          pUVar4 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar12 = *puVar18;
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar17;
          if (cRam0141c068 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c068 = '\x01';
          }
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            pUVar9 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar9 != (UnityEngine_GameObject *)0x0) {
              uVar10 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar15 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(uint *)((int)register0x00000054 + -0xc) = uVar12;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar15;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar10;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar9,0);
              return;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(uint *)((int)register0x00000054 + -0x1c) = uVar12;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar15;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar10;
          if (cRam0141c070 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c070 = '\x01';
          }
          if (__this_01 != (UnityEngine_GameObject *)0x0) {
            pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
            uVar10 = 0;
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              iVar7 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
              puVar1 = PTR_DAT_0127c7d4;
              if (extraout_r2_07 == 0) {
                if (0 < iVar7) {
                  iVar13 = 0;
                  do {
                    pUVar8 = UnityEngine.Transform::GetChild(pUVar4,iVar13,(void *)0x0);
                    pvVar5 = *(void **)puVar1;
                    pvVar6 = extraout_r2_10;
                    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar5 + 0x60) == 0)) {
                      pvVar5 = (void *)func_0x00e97f1c();
                      pvVar6 = extraout_r2_11;
                    }
                    NGUITools::Deactivate(pvVar5,pUVar8,pvVar6);
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < iVar7);
                }
              }
              else if (0 < iVar7) {
                iVar13 = 0;
                do {
                  pUVar8 = UnityEngine.Transform::GetChild(pUVar4,iVar13,(void *)0x0);
                  pvVar5 = *(void **)puVar1;
                  pvVar6 = extraout_r2_08;
                  if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar5 + 0x60) == 0)) {
                    pvVar5 = (void *)func_0x00e97f1c();
                    pvVar6 = extraout_r2_09;
                  }
                  NGUITools::Activate(pvVar5,pUVar8,pvVar6);
                  iVar13 = iVar13 + 1;
                } while (iVar13 < iVar7);
              }
              return;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x30) = 0x41615;
          *(undefined1 **)((int)register0x00000054 + -0x34) =
               (undefined1 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x38) = extraout_r2_07;
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x141c070;
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x40) = __this_01;
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar15;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar10;
          pUVar9 = (UnityEngine_GameObject *)0x141c074;
          if (cRam0141c074 == '\0') {
            uVar10 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
            cRam0141c074 = '\x01';
          }
          pUVar11 = __this_02;
          iVar7 = extraout_r2_07;
          if (__this_02 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::set_layer(__this_02,value,(void *)0x0);
            pUVar4 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              iVar7 = 0;
              iVar13 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
              pUVar11 = (UnityEngine_GameObject *)PTR_DAT_0127c7d4;
              if (iVar13 < 1) {
                return;
              }
              while (pUVar8 = UnityEngine.Transform::GetChild(pUVar4,iVar7,(void *)0x0),
                    pUVar8 != (UnityEngine_Transform *)0x0) {
                pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar8,(void *)0x0);
                pvVar5 = pUVar11->klass;
                pvVar6 = extraout_r3_04;
                if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar5 + 0x60) == 0)) {
                  pvVar5 = (void *)func_0x00e97f1c();
                  pvVar6 = extraout_r3_05;
                }
                NGUITools::SetLayer(pvVar5,pUVar9,value,pvVar6);
                iVar7 = iVar7 + 1;
                if (iVar13 <= iVar7) {
                  return;
                }
              }
            }
          }
          puVar17 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar7;
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x5c) = pUVar9;
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x60) = pUVar11;
          *(int *)((int)register0x00000054 + -100) = value;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar19 = (double)func_0x00e0c234(SUB84((double)extraout_r2_12,0),
                                           (int)((ulonglong)(double)extraout_r2_12 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar14 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_12) {
            if (dVar19 == 0.5) {
              dVar19 = *(double *)((int)register0x00000054 + -0x88);
              uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
              func_0x00e0c230(SUB84(dVar19,0),uVar10);
              uVar20 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar19),0x3f8000003f800000,2);
              uVar10 = (undefined4)uVar20;
            }
            else {
              uVar20 = FloatVectorAdd(CONCAT44(extraout_r2_12,extraout_r2_12),0x3f0000003f000000,2);
              uVar10 = func_0x00e0c228((int)uVar20);
            }
          }
          else if (dVar19 == -0.5) {
            dVar19 = *(double *)((int)register0x00000054 + -0x88);
            uVar10 = (undefined4)((ulonglong)dVar19 >> 0x20);
            func_0x00e0c230(SUB84(dVar19,0),uVar10);
            uVar20 = FloatVectorAdd(CONCAT44(uVar10,(float)dVar19),0xbf800000bf800000,2);
            uVar10 = (undefined4)uVar20;
          }
          else {
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r2_12,extraout_r2_12),0xbf000000bf000000,2);
            uVar10 = func_0x00e0c22c((int)uVar20);
          }
          dVar19 = (double)func_0x00e0c234(SUB84((double)extraout_r3_06,0),
                                           (int)((ulonglong)(double)extraout_r3_06 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_06) {
            if (dVar19 == 0.5) {
              dVar19 = *(double *)((int)register0x00000054 + -0x88);
              uVar15 = (undefined4)((ulonglong)dVar19 >> 0x20);
              func_0x00e0c230(SUB84(dVar19,0),uVar15);
              uVar20 = FloatVectorAdd(CONCAT44(uVar15,(float)dVar19),0x3f8000003f800000,2);
              uVar15 = (undefined4)uVar20;
            }
            else {
              uVar20 = FloatVectorAdd(CONCAT44(extraout_r3_06,extraout_r3_06),0x3f0000003f000000,2);
              uVar15 = func_0x00e0c228((int)uVar20);
            }
          }
          else if (dVar19 == -0.5) {
            dVar19 = *(double *)((int)register0x00000054 + -0x88);
            uVar15 = (undefined4)((ulonglong)dVar19 >> 0x20);
            func_0x00e0c230(SUB84(dVar19,0),uVar15);
            uVar20 = FloatVectorAdd(CONCAT44(uVar15,(float)dVar19),0xbf800000bf800000,2);
            uVar15 = (undefined4)uVar20;
          }
          else {
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r3_06,extraout_r3_06),0xbf000000bf000000,2);
            uVar15 = func_0x00e0c22c((int)uVar20);
          }
          dVar19 = (double)func_0x00e0c234(SUB84((double)fVar14,0),
                                           (int)((ulonglong)(double)fVar14 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar14) {
            if (dVar19 == 0.5) {
              dVar19 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
              uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar19),0x3f8000003f800000,2);
              uVar16 = (undefined4)uVar20;
            }
            else {
              uVar20 = FloatVectorAdd(CONCAT44(fVar14,fVar14),0x3f0000003f000000,2);
              uVar16 = func_0x00e0c228((int)uVar20);
            }
          }
          else if (dVar19 == -0.5) {
            dVar19 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
            uVar20 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar19),0xbf800000bf800000,2);
            uVar16 = (undefined4)uVar20;
          }
          else {
            uVar20 = FloatVectorAdd(CONCAT44(fVar14,fVar14),0xbf000000bf000000,2);
            uVar16 = func_0x00e0c22c((int)uVar20);
          }
          puVar17[2] = uVar16;
          *puVar17 = uVar10;
          puVar17[1] = uVar15;
          return;
        }
        iVar7 = __this_00->playDirection;
        *(void **)((int)register0x00000054 + -0x24) = pvVar5;
        if ((int)pvVar5 < 1) {
          return;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar7 == -1 ^ uVar12;
        unaff_r5 = 0;
        unaff_r11 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = (void *)0x0, pvVar6 != (void *)0x0) {
          if (*(uint *)((int)pvVar6 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar5 = extraout_r2_03;
          }
          __this_03 = *(UITweener **)((int)pvVar6 + unaff_r11 * 4 + 0x10);
          unaff_r6 = (void *)0x0;
          if (__this_03 == (UITweener *)0x0) break;
          if (__this_03->tweenGroup == __this_00->tweenGroup) {
            if ((unaff_r5 & 1) == 0) {
              pvVar6 = *(void **)unaff_r10;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar5 = extraout_r2_04;
              }
              bVar2 = NGUITools::GetActive(pvVar6,unaff_r8,pvVar5);
              if (bVar2) {
                unaff_r5 = 0;
              }
              else {
                pvVar5 = *(void **)unaff_r10;
                pvVar6 = extraout_r3_02;
                if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar5 + 0x60) == 0)) {
                  pvVar5 = (void *)func_0x00e97f1c();
                  pvVar6 = extraout_r3_03;
                }
                unaff_r5 = 1;
                NGUITools::SetActive(pvVar5,unaff_r8,true,pvVar6);
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (__this_00->playDirection == 0) {
              UITweener::Toggle(__this_03,(void *)0x0);
            }
            else {
              UITweener::Play(__this_03,SUB41(*(undefined4 *)((int)register0x00000054 + -0x2c),0),
                              (void *)0x0);
            }
            if (__this_00->resetOnPlay != false) {
              UITweener::Reset(__this_03,(void *)0x0);
            }
            __this_03->onFinished = __this_00->onFinished;
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_00->eventReceiver,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            pvVar5 = extraout_r2_05;
            if (bVar2) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              value_00 = __this_00->callWhenFinished;
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,value_00,(void *)0x0);
              if (!bVar2) {
                __this_03->eventReceiver = __this_00->eventReceiver;
                __this_03->callWhenFinished = __this_00->callWhenFinished;
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              pvVar5 = extraout_r2_06;
            }
          }
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)unaff_r11) {
            return;
          }
          pvVar6 = __this_00->mTweens;
        }
      }
    }
    unaff_lr = 0x30a25;
    uVar20 = func_0x00e899f0();
    uVar12 = (uint)((ulonglong)uVar20 >> 0x20);
    __this = (UIButtonTween *)uVar20;
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}
