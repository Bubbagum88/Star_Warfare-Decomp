// UIButtonTween - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonTween::OnActivate(UIButtonTween *__this,bool isActive,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  UIButtonTween *__this_00;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_Transform *pUVar10;
  uint uVar11;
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
  UnityEngine_GameObject *pUVar12;
  undefined4 unaff_r4;
  UnityEngine_GameObject *pUVar13;
  System_String *value_00;
  uint unaff_r5;
  UITweener *__this_03;
  void *unaff_r6;
  int iVar14;
  float fVar15;
  undefined4 unaff_r7;
  UnityEngine_GameObject *unaff_r8;
  undefined4 uVar16;
  undefined *unaff_r10;
  undefined4 uVar17;
  uint unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  double dVar19;
  undefined8 uVar20;
  
  uVar11 = (uint)isActive;
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  iVar8 = __this->trigger;
  if (iVar8 != 7) {
    if (iVar8 == 8) {
      if (uVar11 == 0) {
        return;
      }
    }
    else if (iVar8 != 9 || uVar11 != 0) {
      return;
    }
  }
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141be34 == '\0') {
      uVar5 = func_0x00e8e7f8(0x37);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e864(0x80000062);
      *(undefined4 *)PTR_DAT_0127c740 = uVar5;
      uVar5 = func_0x00e8e864(0x80000063);
      cRam0141be34 = '\x01';
      *(undefined4 *)PTR_DAT_0127c748 = uVar5;
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->tweenTarget,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      unaff_r8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      pvVar7 = extraout_r2_01;
    }
    else {
      unaff_r8 = __this->tweenTarget;
      pvVar7 = extraout_r2_00;
    }
    unaff_r10 = PTR_DAT_0127c7d4;
    pvVar6 = *(void **)PTR_DAT_0127c7d4;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar7 = extraout_r2_02;
    }
    bVar2 = NGUITools::GetActive(pvVar6,unaff_r8,pvVar7);
    if (!bVar2) {
      if (__this->ifDisabledOnPlay != 1) {
        return;
      }
      pvVar6 = *(void **)unaff_r10;
      pvVar7 = extraout_r3_00;
      if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
        pvVar6 = (void *)func_0x00e97f1c();
        pvVar7 = extraout_r3_01;
      }
      NGUITools::SetActive(pvVar6,unaff_r8,true,pvVar7);
    }
    unaff_r6 = (void *)0x141be34;
    unaff_r11 = uVar11;
    if (unaff_r8 != (UnityEngine_GameObject *)0x0) {
      if (__this->includeChildren == false) {
        pvVar7 = UnityEngine.GameObject::GetComponents<UITweener>
                           (unaff_r8,*(void **)PTR_DAT_0127c748);
      }
      else {
        pvVar7 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (unaff_r8,*(void **)PTR_DAT_0127c740);
      }
      if (__this != (UIButtonTween *)0x0) {
        __this->mTweens = pvVar7;
      }
      unaff_r6 = pvVar7;
      if (__this != (UIButtonTween *)0x0 && pvVar7 != (void *)0x0) {
        pvVar6 = *(void **)((int)pvVar7 + 0xc);
        if (pvVar6 == (void *)0x0) {
          if (__this->disableWhenFinished == 0) {
            return;
          }
          pUVar12 = __this->tweenTarget;
          if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x20);
          uVar16 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          puVar18 = (undefined4 *)((int)register0x00000054 + -0x14);
          *puVar18 = *(undefined4 *)((int)register0x00000054 + -0x14);
          if (cRam0141c06c == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c06c = '\x01';
          }
          if (pUVar12 == (UnityEngine_GameObject *)0x0) {
            uVar20 = func_0x00e899f0();
            iVar8 = (int)uVar20;
            uVar5 = *puVar18;
            *(int *)(iVar8 + 0x38) = (int)((ulonglong)uVar20 >> 0x20);
            *(undefined4 *)(iVar8 + 0x3c) = extraout_r2;
            *(undefined4 *)(iVar8 + 0x40) = extraout_r3;
            *(undefined4 *)(iVar8 + 0x44) = uVar5;
            return;
          }
          pUVar4 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
          if (((*(ushort *)(*(int *)PTR_DAT_0127c7d4 + 0xac) & 0x100) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0xc) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(undefined4 *)((int)register0x00000054 + -0x10) = *puVar18;
          if (cRam0141c068 == '\0') {
            uVar9 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
            cRam0141c068 = '\x01';
          }
          if (pUVar4 != (UnityEngine_Transform *)0x0) {
            pUVar12 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUVar4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pUVar12 != (UnityEngine_GameObject *)0x0) {
              uVar5 = *(undefined4 *)((int)register0x00000054 + -0x10);
              uVar16 = *(undefined4 *)((int)register0x00000054 + -0xc);
              *(undefined4 *)((int)register0x00000054 + -4) =
                   *(undefined4 *)((int)register0x00000054 + -4);
              *(undefined4 *)((int)register0x00000054 + -8) =
                   *(undefined4 *)((int)register0x00000054 + -8);
              *(undefined4 *)((int)register0x00000054 + -0xc) = uVar3;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar16;
              *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
              if (pcRam01423e94 == (code *)0x0) {
                pcRam01423e94 =
                     (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
              }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01423e94)(pUVar12,0);
              return;
            }
          }
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0x4152b;
          *(undefined1 **)((int)register0x00000054 + -0x18) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar3;
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x141c068;
          *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x28) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar5;
          if (cRam0141c070 == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            cRam0141c070 = '\x01';
          }
          if (__this_01 != (UnityEngine_GameObject *)0x0) {
            pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
            uVar5 = 0;
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              iVar8 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
              puVar1 = PTR_DAT_0127c7d4;
              if (extraout_r2_07 == 0) {
                if (0 < iVar8) {
                  iVar14 = 0;
                  do {
                    pUVar10 = UnityEngine.Transform::GetChild(pUVar4,iVar14,(void *)0x0);
                    pvVar6 = *(void **)puVar1;
                    pvVar7 = extraout_r2_10;
                    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar6 + 0x60) == 0)) {
                      pvVar6 = (void *)func_0x00e97f1c();
                      pvVar7 = extraout_r2_11;
                    }
                    NGUITools::Deactivate(pvVar6,pUVar10,pvVar7);
                    iVar14 = iVar14 + 1;
                  } while (iVar14 < iVar8);
                }
              }
              else if (0 < iVar8) {
                iVar14 = 0;
                do {
                  pUVar10 = UnityEngine.Transform::GetChild(pUVar4,iVar14,(void *)0x0);
                  pvVar6 = *(void **)puVar1;
                  pvVar7 = extraout_r2_08;
                  if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar6 + 0x60) == 0)) {
                    pvVar6 = (void *)func_0x00e97f1c();
                    pvVar7 = extraout_r2_09;
                  }
                  NGUITools::Activate(pvVar6,pUVar10,pvVar7);
                  iVar14 = iVar14 + 1;
                } while (iVar14 < iVar8);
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
          *(undefined4 *)((int)register0x00000054 + -0x44) = uVar17;
          *(undefined4 *)((int)register0x00000054 + -0x48) = uVar16;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar5;
          pUVar12 = (UnityEngine_GameObject *)0x141c074;
          if (cRam0141c074 == '\0') {
            uVar5 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
            cRam0141c074 = '\x01';
          }
          pUVar13 = __this_02;
          iVar8 = extraout_r2_07;
          if (__this_02 != (UnityEngine_GameObject *)0x0) {
            UnityEngine.GameObject::set_layer(__this_02,value,(void *)0x0);
            pUVar4 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              iVar8 = 0;
              iVar14 = UnityEngine.Transform::get_childCount(pUVar4,(void *)0x0);
              pUVar13 = (UnityEngine_GameObject *)PTR_DAT_0127c7d4;
              if (iVar14 < 1) {
                return;
              }
              while (pUVar10 = UnityEngine.Transform::GetChild(pUVar4,iVar8,(void *)0x0),
                    pUVar10 != (UnityEngine_Transform *)0x0) {
                pUVar12 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar10,(void *)0x0);
                pvVar6 = pUVar13->klass;
                pvVar7 = extraout_r3_04;
                if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar6 + 0x60) == 0)) {
                  pvVar6 = (void *)func_0x00e97f1c();
                  pvVar7 = extraout_r3_05;
                }
                NGUITools::SetLayer(pvVar6,pUVar12,value,pvVar7);
                iVar8 = iVar8 + 1;
                if (iVar14 <= iVar8) {
                  return;
                }
              }
            }
          }
          puVar18 = (undefined4 *)func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0x416c5;
          *(undefined1 **)((int)register0x00000054 + -0x54) =
               (undefined1 *)((int)register0x00000054 + -0x34);
          *(int *)((int)register0x00000054 + -0x58) = iVar8;
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x5c) = pUVar12;
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x60) = pUVar13;
          *(int *)((int)register0x00000054 + -100) = value;
          *(undefined8 *)((int)register0x00000054 + -0x80) = unaff_d8;
          *(undefined8 *)((int)register0x00000054 + -0x78) = unaff_d9;
          dVar19 = (double)func_0x00e0c234(SUB84((double)extraout_r2_12,0),
                                           (int)((ulonglong)(double)extraout_r2_12 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          fVar15 = *(float *)((int)register0x00000054 + -0x4c);
          if (0.0 <= extraout_r2_12) {
            if (dVar19 == 0.5) {
              dVar19 = *(double *)((int)register0x00000054 + -0x88);
              uVar5 = (undefined4)((ulonglong)dVar19 >> 0x20);
              func_0x00e0c230(SUB84(dVar19,0),uVar5);
              uVar20 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar19),0x3f8000003f800000,2);
              uVar5 = (undefined4)uVar20;
            }
            else {
              uVar20 = FloatVectorAdd(CONCAT44(extraout_r2_12,extraout_r2_12),0x3f0000003f000000,2);
              uVar5 = func_0x00e0c228((int)uVar20);
            }
          }
          else if (dVar19 == -0.5) {
            dVar19 = *(double *)((int)register0x00000054 + -0x88);
            uVar5 = (undefined4)((ulonglong)dVar19 >> 0x20);
            func_0x00e0c230(SUB84(dVar19,0),uVar5);
            uVar20 = FloatVectorAdd(CONCAT44(uVar5,(float)dVar19),0xbf800000bf800000,2);
            uVar5 = (undefined4)uVar20;
          }
          else {
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r2_12,extraout_r2_12),0xbf000000bf000000,2);
            uVar5 = func_0x00e0c22c((int)uVar20);
          }
          dVar19 = (double)func_0x00e0c234(SUB84((double)extraout_r3_06,0),
                                           (int)((ulonglong)(double)extraout_r3_06 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= extraout_r3_06) {
            if (dVar19 == 0.5) {
              dVar19 = *(double *)((int)register0x00000054 + -0x88);
              uVar16 = (undefined4)((ulonglong)dVar19 >> 0x20);
              func_0x00e0c230(SUB84(dVar19,0),uVar16);
              uVar20 = FloatVectorAdd(CONCAT44(uVar16,(float)dVar19),0x3f8000003f800000,2);
              uVar16 = (undefined4)uVar20;
            }
            else {
              uVar20 = FloatVectorAdd(CONCAT44(extraout_r3_06,extraout_r3_06),0x3f0000003f000000,2);
              uVar16 = func_0x00e0c228((int)uVar20);
            }
          }
          else if (dVar19 == -0.5) {
            dVar19 = *(double *)((int)register0x00000054 + -0x88);
            uVar16 = (undefined4)((ulonglong)dVar19 >> 0x20);
            func_0x00e0c230(SUB84(dVar19,0),uVar16);
            uVar20 = FloatVectorAdd(CONCAT44(uVar16,(float)dVar19),0xbf800000bf800000,2);
            uVar16 = (undefined4)uVar20;
          }
          else {
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r3_06,extraout_r3_06),0xbf000000bf000000,2);
            uVar16 = func_0x00e0c22c((int)uVar20);
          }
          dVar19 = (double)func_0x00e0c234(SUB84((double)fVar15,0),
                                           (int)((ulonglong)(double)fVar15 >> 0x20),
                                           (undefined1 *)((int)register0x00000054 + -0x88));
          if (0.0 <= fVar15) {
            if (dVar19 == 0.5) {
              dVar19 = *(double *)((int)register0x00000054 + -0x88);
              func_0x00e0c230(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
              uVar20 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dVar19),0x3f8000003f800000,2);
              uVar17 = (undefined4)uVar20;
            }
            else {
              uVar20 = FloatVectorAdd(CONCAT44(fVar15,fVar15),0x3f0000003f000000,2);
              uVar17 = func_0x00e0c228((int)uVar20);
            }
          }
          else if (dVar19 == -0.5) {
            dVar19 = *(double *)((int)register0x00000054 + -0x88);
            func_0x00e0c230(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
            uVar20 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dVar19),0xbf800000bf800000,2);
            uVar17 = (undefined4)uVar20;
          }
          else {
            uVar20 = FloatVectorAdd(CONCAT44(fVar15,fVar15),0xbf000000bf000000,2);
            uVar17 = func_0x00e0c22c((int)uVar20);
          }
          puVar18[2] = uVar17;
          *puVar18 = uVar5;
          puVar18[1] = uVar16;
          return;
        }
        iVar8 = __this->playDirection;
        *(void **)((int)register0x00000054 + -0x24) = pvVar6;
        if ((int)pvVar6 < 1) {
          return;
        }
        *(uint *)((int)register0x00000054 + -0x2c) = iVar8 == -1 ^ uVar11;
        unaff_r5 = 0;
        unaff_r11 = 0;
        *(undefined **)((int)register0x00000054 + -0x30) = PTR_DAT_0127c380;
        while (unaff_r6 = (void *)0x0, pvVar7 != (void *)0x0) {
          if (*(uint *)((int)pvVar7 + 0xc) <= unaff_r11) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar6 = extraout_r2_03;
          }
          __this_03 = *(UITweener **)((int)pvVar7 + unaff_r11 * 4 + 0x10);
          unaff_r6 = (void *)0x0;
          if (__this_03 == (UITweener *)0x0) break;
          if (__this_03->tweenGroup == __this->tweenGroup) {
            if ((unaff_r5 & 1) == 0) {
              pvVar7 = *(void **)unaff_r10;
              if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0))
              {
                pvVar7 = (void *)func_0x00e97f1c();
                pvVar6 = extraout_r2_04;
              }
              bVar2 = NGUITools::GetActive(pvVar7,unaff_r8,pvVar6);
              if (bVar2) {
                unaff_r5 = 0;
              }
              else {
                pvVar6 = *(void **)unaff_r10;
                pvVar7 = extraout_r3_02;
                if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) &&
                   (*(int *)((int)pvVar6 + 0x60) == 0)) {
                  pvVar6 = (void *)func_0x00e97f1c();
                  pvVar7 = extraout_r3_03;
                }
                unaff_r5 = 1;
                NGUITools::SetActive(pvVar6,unaff_r8,true,pvVar7);
              }
            }
            else {
              unaff_r5 = 1;
            }
            if (__this->playDirection == 0) {
              UITweener::Toggle(__this_03,(void *)0x0);
            }
            else {
              UITweener::Play(__this_03,SUB41(*(undefined4 *)((int)register0x00000054 + -0x2c),0),
                              (void *)0x0);
            }
            if (__this->resetOnPlay != false) {
              UITweener::Reset(__this_03,(void *)0x0);
            }
            __this_03->onFinished = __this->onFinished;
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            pvVar6 = extraout_r2_05;
            if (bVar2) {
              *(uint *)((int)register0x00000054 + -0x28) = unaff_r5;
              value_00 = __this->callWhenFinished;
              if (((*(byte *)(**(int **)((int)register0x00000054 + -0x30) + 0xad) & 1) != 0) &&
                 (*(int *)(**(int **)((int)register0x00000054 + -0x30) + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              bVar2 = System.String::IsNullOrEmpty((void *)0x0,value_00,(void *)0x0);
              if (!bVar2) {
                __this_03->eventReceiver = __this->eventReceiver;
                __this_03->callWhenFinished = __this->callWhenFinished;
              }
              unaff_r5 = *(uint *)((int)register0x00000054 + -0x28);
              pvVar6 = extraout_r2_06;
            }
          }
          unaff_r11 = unaff_r11 + 1;
          if (*(int *)((int)register0x00000054 + -0x24) <= (int)unaff_r11) {
            return;
          }
          pvVar7 = __this->mTweens;
        }
      }
    }
    uVar20 = func_0x00e899f0();
    uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
    __this_00 = (UIButtonTween *)uVar20;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x30a25;
    *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x3c) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x40) = __this;
    bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (!bVar2) {
      return;
    }
    iVar8 = __this_00->trigger;
    if (iVar8 != 2) {
      if (iVar8 == 5) {
        if (uVar11 == 0) {
          return;
        }
      }
      else if (iVar8 != 6 || uVar11 != 0) {
        return;
      }
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(uint *)((int)register0x00000054 + -0x3c);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x34);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
    __this = __this_00;
  } while( true );
}
