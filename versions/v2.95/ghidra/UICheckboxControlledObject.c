// UICheckboxControlledObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UICheckboxControlledObject___ctor (UICheckboxControlledObject_o* __this, const MethodInfo* method);
// RVA 0x2dc88

void UICheckboxControlledObject::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UICheckboxControlledObject__OnEnable (UICheckboxControlledObject_o* __this, const MethodInfo* method);
// RVA 0x2dc90

void UICheckboxControlledObject::OnEnable(int param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar12;
  undefined4 extraout_r3;
  undefined4 uVar13;
  int unaff_r4;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 unaff_r5;
  undefined4 uVar16;
  undefined4 unaff_r6;
  uint uVar17;
  undefined1 *unaff_r7;
  undefined1 *puVar18;
  undefined4 unaff_r8;
  undefined4 uVar19;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined1 *puVar20;
  undefined4 unaff_lr;
  undefined4 uVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar22;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar23;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined1 auStack_90 [128];
  
  puVar20 = auStack_90 + 0x80;
  puVar18 = auStack_90 + 0x88;
  if (cRam0141be4c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127c684;
  }
  else {
    uVar10 = func_0x00e8e864(0x80000067);
    *(undefined4 *)PTR_DAT_0127c684 = uVar10;
    cRam0141be4c = '\x01';
  }
  iVar4 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar10);
  iVar5 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (iVar5 != 1) {
    return;
  }
  if (iVar4 == 0) {
    unaff_lr = 0x31d05;
    uVar25 = func_0x00e899f0();
    uVar11 = (uint)((ulonglong)uVar25 >> 0x20);
    iVar4 = (int)uVar25;
    unaff_r5 = 0;
  }
  else {
    uVar11 = (uint)*(byte *)(iVar4 + 0x31);
    iVar4 = param_1;
    param_1 = unaff_r4;
    puVar18 = unaff_r7;
    puVar20 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar20 + -4) = unaff_lr;
  *(undefined1 **)(puVar20 + -8) = puVar18;
  *(undefined4 *)(puVar20 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar20 + -0x10) = unaff_r5;
  *(int *)(puVar20 + -0x14) = param_1;
  *(undefined4 *)(puVar20 + -0x18) = unaff_r8;
  if (cRam0141be50 == '\0') {
    uVar10 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
    uVar10 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar10;
    cRam0141be50 = '\x01';
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
  if (iVar5 == 1) {
    cVar1 = *(char *)(iVar4 + 0x14);
    uVar10 = *(undefined4 *)(iVar4 + 0x10);
    iVar5 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    NGUITools::SetActive(iVar5,uVar10,cVar1 != '\0' ^ uVar11);
    puVar6 = (undefined *)
             NGUITools::FindInParents<UIInput>
                       (0,*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)PTR_DAT_0127c7c8);
    uVar25 = UnityEngine.Object::op_Inequality(0,puVar6,0,0);
    if ((int)uVar25 == 1) {
      if (puVar6 != (undefined *)0x0) {
        uVar10 = *(undefined4 *)(puVar20 + -0x18);
        iVar4 = *(int *)(puVar20 + -0x14);
        uVar11 = *(uint *)(puVar20 + -0x10);
        uVar17 = *(uint *)(puVar20 + -0xc);
        puVar18 = *(undefined1 **)(puVar20 + -8);
        uVar21 = *(undefined4 *)(puVar20 + -4);
        do {
          *(undefined4 *)(puVar20 + -4) = uVar21;
          *(undefined1 **)(puVar20 + -8) = puVar18;
          *(uint *)(puVar20 + -0xc) = uVar17;
          *(uint *)(puVar20 + -0x10) = uVar11;
          *(int *)(puVar20 + -0x14) = iVar4;
          *(undefined **)(puVar20 + -0x18) = unaff_r10;
          *(undefined4 *)(puVar20 + -0x1c) = uVar10;
          iVar4 = 0x141c2fc;
          if (cRam0141c2fc == '\x01') {
            uVar10 = *(undefined4 *)PTR_DAT_0127c6ac;
          }
          else {
            uVar10 = func_0x00e8e864(0x8000009b);
            *(undefined4 *)PTR_DAT_0127c6ac = uVar10;
            cRam0141c2fc = '\x01';
          }
          iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar6,uVar10);
          if (iVar5 == 0) {
LAB_00057ecc:
            uVar26 = func_0x00e899f0();
            iVar8 = (int)((ulonglong)uVar26 >> 0x20);
            *(undefined4 *)(puVar20 + -0x20) = 0x57ed1;
            *(undefined1 **)(puVar20 + -0x24) = puVar20 + -8;
            *(uint *)(puVar20 + -0x28) = uVar17;
            *(uint *)(puVar20 + -0x2c) = uVar11;
            *(int *)(puVar20 + -0x30) = iVar4;
            *(int *)(puVar20 + -0x34) = iVar5;
            *(undefined **)(puVar20 + -0x38) = puVar6;
            puVar14 = (undefined8 *)((uint)(puVar20 + -0x50) & 0xfffffff0);
            *puVar14 = unaff_d8;
            puVar14[1] = unaff_d9;
            puVar14[2] = unaff_d10;
            *(undefined4 *)((int)puVar14 - 4) = 0;
            *(undefined4 *)((int)puVar14 - 0xc) = 0;
            *(undefined4 *)((int)puVar14 - 0x14) = 0;
            *(undefined4 *)((int)puVar14 - 0x1c) = 0;
            *(undefined4 *)(puVar14 + -1) = 0;
            *(undefined4 *)(puVar14 + -2) = 0;
            *(undefined4 *)(puVar14 + -3) = 0;
            *(undefined4 *)(puVar14 + -4) = 0;
            uVar10 = *(undefined4 *)(iVar8 + 0x28);
            uVar21 = *(undefined4 *)(iVar8 + 0x2c);
            UnityEngine.Vector2::_ctor(puVar14 + -1,extraout_r2_00,extraout_r3,0);
            UnityEngine.Vector2::_ctor
                      (puVar14 + -2,*(undefined4 *)(puVar20 + -0x1c),
                       *(undefined4 *)(puVar20 + -0x18),0);
            uVar23 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar10),
                                     0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar21),
                                     0x3f0000003f000000,2,0x20);
            uVar25 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 0x20)),uVar23,2,
                                    0x20);
            uVar22 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar8 + 0x24)),uVar24,2,
                                    0x20);
            UnityEngine.Vector2::_ctor(puVar14 + -3,(int)uVar25,(int)uVar22,0);
            uVar25 = FloatVectorAdd(uVar23,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 0x20)),2)
            ;
            uVar22 = FloatVectorAdd(uVar24,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar8 + 0x24)),2)
            ;
            uVar10 = UnityEngine.Vector2::_ctor(puVar14 + -4,(int)uVar25,(int)uVar22,0);
            if (*(int *)(iVar8 + 0x1c) == 3) {
              uVar25 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar8 + 0x30));
              uVar23 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar14 + -3)),uVar25,2);
              uVar22 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar8 + 0x34));
              uVar25 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar14 + -4)),uVar25,2,
                                      0x20);
              uVar21 = (undefined4)uVar23;
              *(undefined4 *)(puVar14 + -3) = uVar21;
              uVar19 = (undefined4)uVar25;
              *(undefined4 *)(puVar14 + -4) = uVar19;
              uVar23 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar14 - 0x14)),
                                      uVar22,2);
              uVar25 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar14 - 0x1c)),
                                      uVar22,2,0x20);
              uVar15 = (undefined4)uVar23;
              *(undefined4 *)((int)puVar14 - 0x14) = uVar15;
              uVar16 = (undefined4)uVar25;
              *(undefined4 *)((int)puVar14 - 0x1c) = uVar16;
              uVar10 = uVar19;
            }
            else {
              uVar19 = *(undefined4 *)(puVar14 + -4);
              uVar16 = *(undefined4 *)((int)puVar14 - 0x1c);
              uVar21 = *(undefined4 *)(puVar14 + -3);
              uVar15 = *(undefined4 *)((int)puVar14 - 0x14);
            }
            uVar9 = *(undefined4 *)((int)puVar14 - 0xc);
            uVar12 = *(undefined4 *)(puVar14 + -1);
            uVar13 = *(undefined4 *)((int)puVar14 - 4);
            *(undefined4 *)(puVar14 + -10) = *(undefined4 *)(puVar14 + -2);
            *(undefined4 *)((int)puVar14 - 0x4c) = uVar9;
            *(undefined4 *)(puVar14 + -9) = uVar21;
            *(undefined4 *)((int)puVar14 - 0x44) = uVar15;
            *(undefined4 *)(puVar14 + -8) = uVar19;
            *(undefined4 *)((int)puVar14 - 0x3c) = uVar16;
            *(undefined4 *)(puVar14 + -7) = 0;
            NGUIMath::ConstrainRect(uVar10,puVar14 + -5,0,uVar12,uVar13);
            uVar10 = *(undefined4 *)((int)puVar14 - 0x24);
            *(undefined4 *)(puVar14 + -10) = 0;
            UnityEngine.Vector2::op_Implicit((int)uVar26,0,*(undefined4 *)(puVar14 + -5),uVar10);
            return;
          }
          uVar17 = *(uint *)(iVar5 + 0xc);
          if (0 < (int)uVar17) {
            iVar4 = iVar5 + 0x10;
            uVar11 = 0;
            do {
              if (*(uint *)(iVar5 + 0xc) <= uVar11) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar8 = *(int *)(iVar4 + uVar11 * 4);
              if (iVar8 == 0) goto LAB_00057ecc;
              UIWidget::Update(iVar8,0);
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < (int)uVar17);
          }
          iVar5 = *(int *)(puVar20 + -0x1c);
          iVar4 = *(int *)(puVar20 + -0x14);
          uVar17 = *(uint *)(puVar20 + -0xc);
          *(undefined4 *)(puVar20 + -4) = *(undefined4 *)(puVar20 + -4);
          *(undefined4 *)(puVar20 + -8) = *(undefined4 *)(puVar20 + -8);
          *(uint *)(puVar20 + -0xc) = uVar17;
          *(undefined4 *)(puVar20 + -0x10) = *(undefined4 *)(puVar20 + -0x10);
          *(int *)(puVar20 + -0x14) = iVar4;
          *(undefined4 *)(puVar20 + -0x18) = *(undefined4 *)(puVar20 + -0x18);
          *(int *)(puVar20 + -0x1c) = iVar5;
          if (cRam0141c2f8 == '\0') {
            uVar10 = func_0x00e8e7f8(0x38);
            *(undefined4 *)PTR_DAT_0127c7fc = uVar10;
            uVar10 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar10;
            uVar10 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar10;
            uVar10 = func_0x00e8e7f8(0xb9);
            *(undefined4 *)PTR_DAT_0127ca5c = uVar10;
            uVar10 = func_0x00e8e864(0xfb);
            *(undefined4 *)PTR_DAT_0127cd08 = uVar10;
            uVar10 = func_0x00e8e864(0x800000fc);
            *(undefined4 *)PTR_DAT_0127ca54 = uVar10;
            uVar10 = func_0x00e8e864(0x800000fd);
            *(undefined4 *)PTR_DAT_0127c9f4 = uVar10;
            uVar10 = func_0x00e8e864(0x800000f5);
            *(undefined4 *)PTR_DAT_0127c9d0 = uVar10;
            cRam0141c2f8 = '\x01';
          }
          uVar10 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
          *(undefined4 *)(puVar6 + 0x6c) = uVar10;
          UIPanel::UpdateTransformMatrix(puVar6);
          UIPanel::UpdateTransforms(puVar6);
          iVar8 = *(int *)(puVar6 + 100);
          iVar7 = UnityEngine.Component::get_gameObject(puVar6,0);
          if (iVar7 != 0) {
            iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
            if (iVar8 == iVar7) {
LAB_00057c7c:
              UIPanel::UpdateWidgets(puVar6);
              if (puVar6[0x68] != '\0') {
                puVar6[0x68] = 0;
                iVar8 = *(int *)(puVar6 + 0x3c);
                iVar5 = *(int *)PTR_DAT_0127cd08;
                uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
                System.Comparison<Graphic>::_ctor(uVar17,0,iVar5,*(undefined4 *)PTR_DAT_0127ca54);
                if (iVar8 == 0) goto LAB_00057d50;
                BetterList<UIWidget>::Sort(iVar8,uVar17,*(undefined4 *)PTR_DAT_0127c9f4);
              }
              iVar7 = *(int *)(puVar6 + 0x40);
              if (iVar7 != 0) {
                iVar8 = *(int *)(iVar7 + 0xc);
                if (0 < iVar8) {
                  uVar17 = 0;
                  while( true ) {
                    if (iVar7 != 0) {
                      iVar4 = *(int *)(iVar7 + 8);
                    }
                    if (iVar7 == 0 || iVar4 == 0) goto LAB_00057d50;
                    if (*(uint *)(iVar4 + 0xc) <= uVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    UIPanel::Fill(puVar6,*(undefined4 *)(iVar4 + uVar17 * 4 + 0x10));
                    uVar17 = uVar17 + 1;
                    if (iVar8 <= (int)uVar17) break;
                    iVar7 = *(int *)(puVar6 + 0x40);
                  }
                }
                UIPanel::UpdateDrawcalls(puVar6);
                if (*(int *)(puVar6 + 0x40) != 0) {
                  BetterList<UINode>::Clear(*(int *)(puVar6 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0)
                  ;
                  puVar6[0x69] = 0;
                  return;
                }
              }
            }
            else {
              iVar7 = UnityEngine.Component::get_gameObject(puVar6,0);
              if (iVar7 != 0) {
                uVar10 = UnityEngine.GameObject::get_layer(iVar7,0);
                *(undefined4 *)(puVar6 + 100) = uVar10;
                iVar8 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  iVar8 = func_0x00e97f1c();
                }
                iVar8 = UICamera::FindCameraForLayer(iVar8,uVar10);
                iVar7 = UnityEngine.Object::op_Inequality(0,iVar8,0,0);
                if (iVar7 == 0) {
                  iVar8 = *(int *)(puVar6 + 100);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar10 = NGUITools::FindCameraForLayer(0,iVar8,0);
                }
                else {
                  if (iVar8 == 0) goto LAB_00057d50;
                  uVar10 = UICamera::get_cachedCamera(iVar8);
                }
                if (puVar6 != (undefined *)0x0) {
                  *(undefined4 *)(puVar6 + 0x60) = uVar10;
                  iVar8 = UIPanel::get_cachedTransform(puVar6);
                  uVar17 = *(uint *)(puVar6 + 100);
                  iVar7 = *(int *)PTR_DAT_0127c824;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    iVar7 = func_0x00e97f1c();
                  }
                  UIPanel::SetChildLayer(iVar7,iVar8,uVar17);
                  iVar7 = UIPanel::get_drawCalls(puVar6);
                  if (iVar7 != 0) {
                    iVar5 = *(int *)(iVar7 + 0xc);
                    if (0 < iVar5) {
                      uVar17 = 0;
                      do {
                        iVar7 = *(int *)(puVar6 + 0x44);
                        if (iVar7 != 0) {
                          iVar8 = *(int *)(iVar7 + 8);
                        }
                        if (iVar7 == 0 || iVar8 == 0) goto LAB_00057d50;
                        if (*(uint *)(iVar8 + 0xc) <= uVar17) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar7 = *(int *)(iVar8 + uVar17 * 4 + 0x10);
                        if ((iVar7 == 0) ||
                           (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
                        goto LAB_00057d50;
                        UnityEngine.GameObject::set_layer(iVar7,*(undefined4 *)(puVar6 + 100),0);
                        uVar17 = uVar17 + 1;
                      } while ((int)uVar17 < iVar5);
                    }
                    goto LAB_00057c7c;
                  }
                }
              }
            }
          }
LAB_00057d50:
          func_0x00e899f0();
          *(undefined4 *)(puVar20 + -0x20) = 0x57d55;
          *(undefined1 **)(puVar20 + -0x24) = puVar20 + -8;
          *(uint *)(puVar20 + -0x28) = uVar17;
          *(int *)(puVar20 + -0x2c) = iVar8;
          *(int *)(puVar20 + -0x30) = iVar4;
          puVar18 = puVar20 + -0x24;
          *(undefined **)(puVar20 + -0x34) = unaff_r11;
          *(undefined **)(puVar20 + -0x38) = puVar6;
          *(int *)(puVar20 + -0x3c) = iVar5;
          puVar20 = puVar20 + -0x3c;
          iVar4 = 0x141c304;
          if (cRam0141c304 == '\0') {
            uVar10 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar10;
            uVar10 = func_0x00e8e864(0x80000071);
            *(undefined4 *)PTR_DAT_0127c698 = uVar10;
            cRam0141c304 = '\x01';
          }
          puVar3 = PTR_DAT_0127c824;
          puVar2 = PTR_DAT_0127c698;
          unaff_r10 = puVar6;
          if (extraout_r1 != 0) {
            uVar17 = 0;
            do {
              iVar4 = UnityEngine.Transform::get_childCount(extraout_r1,0);
              if (iVar4 <= (int)uVar17) {
                return;
              }
              iVar4 = UnityEngine.Transform::GetChild(extraout_r1,uVar17,0);
              unaff_r10 = puVar2;
              unaff_r11 = puVar3;
              if (iVar4 == 0) break;
              uVar10 = UnityEngine.Component::GetComponent<GUILayer>(iVar4,*(undefined4 *)puVar2);
              iVar5 = UnityEngine.Object::op_Equality(0,uVar10,0,0);
              if (iVar5 != 0) {
                iVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
                if (iVar5 == 0) break;
                UnityEngine.GameObject::set_layer(iVar5,extraout_r2,0);
                iVar5 = *(int *)puVar3;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                UIPanel::SetChildLayer(iVar5,iVar4,extraout_r2);
              }
              uVar17 = uVar17 + 1;
            } while( true );
          }
          uVar21 = 0x57e37;
          puVar6 = (undefined *)func_0x00e899f0();
          uVar11 = extraout_r1;
          uVar10 = extraout_r2;
        } while( true );
      }
      func_0x00e899f0(1,(int)((ulonglong)uVar25 >> 0x20));
    }
  }
  return;
}



// void UICheckboxControlledObject__OnActivate (UICheckboxControlledObject_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2dd04

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UICheckboxControlledObject::OnActivate(int param_1,uint param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar9;
  undefined4 extraout_r3;
  undefined4 uVar10;
  char *unaff_r4;
  char *pcVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  uint unaff_r5;
  int iVar14;
  undefined4 uVar15;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  int iVar16;
  undefined4 uVar17;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s3;
  undefined8 uVar18;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined4 extraout_s9;
  undefined8 unaff_d8;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  if (cRam0141be50 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x80000069);
    *(undefined4 *)PTR_DAT_0127c7c8 = uVar4;
    cRam0141be50 = '\x01';
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar5 == 1) {
    cVar1 = *(char *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    iVar5 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      iVar5 = func_0x00e97f1c();
    }
    NGUITools::SetActive(iVar5,uVar4,cVar1 != '\0' ^ param_2);
    puVar6 = (undefined *)
             NGUITools::FindInParents<UIInput>
                       (0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c7c8);
    uVar22 = UnityEngine.Object::op_Inequality(0,puVar6,0,0);
    if ((int)uVar22 == 1) {
      if (puVar6 != (undefined *)0x0) {
        do {
          *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
          *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
          *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
          *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
          *(char **)((int)register0x00000054 + -0x14) = unaff_r4;
          *(undefined **)((int)register0x00000054 + -0x18) = unaff_r10;
          *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
          pcVar11 = &cRam0141c2fc;
          if (cRam0141c2fc == '\x01') {
            uVar4 = *(undefined4 *)PTR_DAT_0127c6ac;
          }
          else {
            uVar4 = func_0x00e8e864(0x8000009b);
            *(undefined4 *)PTR_DAT_0127c6ac = uVar4;
            cRam0141c2fc = '\x01';
          }
          iVar5 = UnityEngine.Component::GetComponentsInChildren<Renderer>(puVar6,uVar4);
          if (iVar5 == 0) {
LAB_00057ecc:
            uVar23 = func_0x00e899f0();
            iVar16 = (int)((ulonglong)uVar23 >> 0x20);
            *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57ed1;
            *(undefined1 **)((int)register0x00000054 + -0x24) =
                 (undefined1 *)((int)register0x00000054 + -8);
            *(uint *)((int)register0x00000054 + -0x28) = unaff_r6;
            *(uint *)((int)register0x00000054 + -0x2c) = unaff_r5;
            *(char **)((int)register0x00000054 + -0x30) = pcVar11;
            *(int *)((int)register0x00000054 + -0x34) = iVar5;
            *(undefined **)((int)register0x00000054 + -0x38) = puVar6;
            puVar12 = (undefined8 *)((uint)((int)register0x00000054 + -0x50) & 0xfffffff0);
            *puVar12 = unaff_d8;
            puVar12[1] = unaff_d9;
            puVar12[2] = unaff_d10;
            *(undefined4 *)((int)puVar12 - 4) = 0;
            *(undefined4 *)((int)puVar12 - 0xc) = 0;
            *(undefined4 *)((int)puVar12 - 0x14) = 0;
            *(undefined4 *)((int)puVar12 - 0x1c) = 0;
            *(undefined4 *)(puVar12 + -1) = 0;
            *(undefined4 *)(puVar12 + -2) = 0;
            *(undefined4 *)(puVar12 + -3) = 0;
            *(undefined4 *)(puVar12 + -4) = 0;
            uVar4 = *(undefined4 *)(iVar16 + 0x28);
            uVar20 = *(undefined4 *)(iVar16 + 0x2c);
            UnityEngine.Vector2::_ctor(puVar12 + -1,extraout_r2_00,extraout_r3,0);
            UnityEngine.Vector2::_ctor
                      (puVar12 + -2,*(undefined4 *)((int)register0x00000054 + -0x1c),
                       *(undefined4 *)((int)register0x00000054 + -0x18),0);
            uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),
                                     0x3f0000003f000000,2,0x20);
            uVar21 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar20),
                                     0x3f0000003f000000,2,0x20);
            uVar22 = FloatVectorSub(CONCAT44(extraout_s1,*(undefined4 *)(iVar16 + 0x20)),uVar19,2,
                                    0x20);
            uVar18 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)(iVar16 + 0x24)),uVar21,2,
                                    0x20);
            UnityEngine.Vector2::_ctor(puVar12 + -3,(int)uVar22,(int)uVar18,0);
            uVar22 = FloatVectorAdd(uVar19,CONCAT44(extraout_s1_00,*(undefined4 *)(iVar16 + 0x20)),2
                                   );
            uVar18 = FloatVectorAdd(uVar21,CONCAT44(extraout_s3_00,*(undefined4 *)(iVar16 + 0x24)),2
                                   );
            uVar4 = UnityEngine.Vector2::_ctor(puVar12 + -4,(int)uVar22,(int)uVar18,0);
            if (*(int *)(iVar16 + 0x1c) == 3) {
              uVar22 = CONCAT44(extraout_s1_01,*(undefined4 *)(iVar16 + 0x30));
              uVar19 = FloatVectorAdd(CONCAT44(extraout_s5,*(undefined4 *)(puVar12 + -3)),uVar22,2);
              uVar18 = CONCAT44(extraout_s3_01,*(undefined4 *)(iVar16 + 0x34));
              uVar22 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)(puVar12 + -4)),uVar22,2,
                                      0x20);
              uVar20 = (undefined4)uVar19;
              *(undefined4 *)(puVar12 + -3) = uVar20;
              uVar17 = (undefined4)uVar22;
              *(undefined4 *)(puVar12 + -4) = uVar17;
              uVar19 = FloatVectorAdd(CONCAT44(extraout_s7,*(undefined4 *)((int)puVar12 - 0x14)),
                                      uVar18,2);
              uVar22 = FloatVectorSub(CONCAT44(extraout_s9,*(undefined4 *)((int)puVar12 - 0x1c)),
                                      uVar18,2,0x20);
              uVar13 = (undefined4)uVar19;
              *(undefined4 *)((int)puVar12 - 0x14) = uVar13;
              uVar15 = (undefined4)uVar22;
              *(undefined4 *)((int)puVar12 - 0x1c) = uVar15;
              uVar4 = uVar17;
            }
            else {
              uVar17 = *(undefined4 *)(puVar12 + -4);
              uVar15 = *(undefined4 *)((int)puVar12 - 0x1c);
              uVar20 = *(undefined4 *)(puVar12 + -3);
              uVar13 = *(undefined4 *)((int)puVar12 - 0x14);
            }
            uVar8 = *(undefined4 *)((int)puVar12 - 0xc);
            uVar9 = *(undefined4 *)(puVar12 + -1);
            uVar10 = *(undefined4 *)((int)puVar12 - 4);
            *(undefined4 *)(puVar12 + -10) = *(undefined4 *)(puVar12 + -2);
            *(undefined4 *)((int)puVar12 - 0x4c) = uVar8;
            *(undefined4 *)(puVar12 + -9) = uVar20;
            *(undefined4 *)((int)puVar12 - 0x44) = uVar13;
            *(undefined4 *)(puVar12 + -8) = uVar17;
            *(undefined4 *)((int)puVar12 - 0x3c) = uVar15;
            *(undefined4 *)(puVar12 + -7) = 0;
            NGUIMath::ConstrainRect(uVar4,puVar12 + -5,0,uVar9,uVar10);
            uVar4 = *(undefined4 *)((int)puVar12 - 0x24);
            *(undefined4 *)(puVar12 + -10) = 0;
            UnityEngine.Vector2::op_Implicit((int)uVar23,0,*(undefined4 *)(puVar12 + -5),uVar4);
            return;
          }
          unaff_r6 = *(uint *)(iVar5 + 0xc);
          if (0 < (int)unaff_r6) {
            pcVar11 = (char *)(iVar5 + 0x10);
            unaff_r5 = 0;
            do {
              if (*(uint *)(iVar5 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(pcVar11 + unaff_r5 * 4) == 0) goto LAB_00057ecc;
              UIWidget::Update(*(int *)(pcVar11 + unaff_r5 * 4),0);
              unaff_r5 = unaff_r5 + 1;
            } while ((int)unaff_r5 < (int)unaff_r6);
          }
          iVar16 = *(int *)((int)register0x00000054 + -0x1c);
          iVar5 = *(int *)((int)register0x00000054 + -0x14);
          unaff_r6 = *(uint *)((int)register0x00000054 + -0xc);
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
          *(undefined4 *)((int)register0x00000054 + -0x10) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          *(int *)((int)register0x00000054 + -0x14) = iVar5;
          *(undefined4 *)((int)register0x00000054 + -0x18) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(int *)((int)register0x00000054 + -0x1c) = iVar16;
          if (cRam0141c2f8 == '\0') {
            uVar4 = func_0x00e8e7f8(0x38);
            *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar4;
            uVar4 = func_0x00e8e7f8(0xb9);
            *(undefined4 *)PTR_DAT_0127ca5c = uVar4;
            uVar4 = func_0x00e8e864(0xfb);
            *(undefined4 *)PTR_DAT_0127cd08 = uVar4;
            uVar4 = func_0x00e8e864(0x800000fc);
            *(undefined4 *)PTR_DAT_0127ca54 = uVar4;
            uVar4 = func_0x00e8e864(0x800000fd);
            *(undefined4 *)PTR_DAT_0127c9f4 = uVar4;
            uVar4 = func_0x00e8e864(0x800000f5);
            *(undefined4 *)PTR_DAT_0127c9d0 = uVar4;
            cRam0141c2f8 = '\x01';
          }
          uVar4 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
          *(undefined4 *)(puVar6 + 0x6c) = uVar4;
          UIPanel::UpdateTransformMatrix(puVar6);
          UIPanel::UpdateTransforms(puVar6);
          iVar14 = *(int *)(puVar6 + 100);
          iVar7 = UnityEngine.Component::get_gameObject(puVar6,0);
          if (iVar7 != 0) {
            iVar7 = UnityEngine.GameObject::get_layer(iVar7,0);
            if (iVar14 == iVar7) {
LAB_00057c7c:
              UIPanel::UpdateWidgets(puVar6);
              if (puVar6[0x68] != '\0') {
                puVar6[0x68] = 0;
                iVar14 = *(int *)(puVar6 + 0x3c);
                iVar16 = *(int *)PTR_DAT_0127cd08;
                unaff_r6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
                System.Comparison<Graphic>::_ctor(unaff_r6,0,iVar16,*(undefined4 *)PTR_DAT_0127ca54)
                ;
                if (iVar14 == 0) goto LAB_00057d50;
                BetterList<UIWidget>::Sort(iVar14,unaff_r6,*(undefined4 *)PTR_DAT_0127c9f4);
              }
              iVar7 = *(int *)(puVar6 + 0x40);
              if (iVar7 != 0) {
                iVar14 = *(int *)(iVar7 + 0xc);
                if (0 < iVar14) {
                  unaff_r6 = 0;
                  while( true ) {
                    if (iVar7 != 0) {
                      iVar5 = *(int *)(iVar7 + 8);
                    }
                    if (iVar7 == 0 || iVar5 == 0) goto LAB_00057d50;
                    if (*(uint *)(iVar5 + 0xc) <= unaff_r6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    UIPanel::Fill(puVar6,*(undefined4 *)(iVar5 + unaff_r6 * 4 + 0x10));
                    unaff_r6 = unaff_r6 + 1;
                    if (iVar14 <= (int)unaff_r6) break;
                    iVar7 = *(int *)(puVar6 + 0x40);
                  }
                }
                UIPanel::UpdateDrawcalls(puVar6);
                if (*(int *)(puVar6 + 0x40) != 0) {
                  BetterList<UINode>::Clear(*(int *)(puVar6 + 0x40),*(undefined4 *)PTR_DAT_0127c9d0)
                  ;
                  puVar6[0x69] = 0;
                  return;
                }
              }
            }
            else {
              iVar7 = UnityEngine.Component::get_gameObject(puVar6,0);
              if (iVar7 != 0) {
                uVar4 = UnityEngine.GameObject::get_layer(iVar7,0);
                *(undefined4 *)(puVar6 + 100) = uVar4;
                iVar14 = *(int *)PTR_DAT_0127c7fc;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  iVar14 = func_0x00e97f1c();
                }
                iVar14 = UICamera::FindCameraForLayer(iVar14,uVar4);
                iVar7 = UnityEngine.Object::op_Inequality(0,iVar14,0,0);
                if (iVar7 == 0) {
                  iVar14 = *(int *)(puVar6 + 100);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar4 = NGUITools::FindCameraForLayer(0,iVar14,0);
                }
                else {
                  if (iVar14 == 0) goto LAB_00057d50;
                  uVar4 = UICamera::get_cachedCamera(iVar14);
                }
                if (puVar6 != (undefined *)0x0) {
                  *(undefined4 *)(puVar6 + 0x60) = uVar4;
                  iVar14 = UIPanel::get_cachedTransform(puVar6);
                  unaff_r6 = *(uint *)(puVar6 + 100);
                  iVar7 = *(int *)PTR_DAT_0127c824;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    iVar7 = func_0x00e97f1c();
                  }
                  UIPanel::SetChildLayer(iVar7,iVar14,unaff_r6);
                  iVar7 = UIPanel::get_drawCalls(puVar6);
                  if (iVar7 != 0) {
                    iVar16 = *(int *)(iVar7 + 0xc);
                    if (0 < iVar16) {
                      unaff_r6 = 0;
                      do {
                        iVar7 = *(int *)(puVar6 + 0x44);
                        if (iVar7 != 0) {
                          iVar14 = *(int *)(iVar7 + 8);
                        }
                        if (iVar7 == 0 || iVar14 == 0) goto LAB_00057d50;
                        if (*(uint *)(iVar14 + 0xc) <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        iVar7 = *(int *)(iVar14 + unaff_r6 * 4 + 0x10);
                        if ((iVar7 == 0) ||
                           (iVar7 = UnityEngine.Component::get_gameObject(iVar7,0), iVar7 == 0))
                        goto LAB_00057d50;
                        UnityEngine.GameObject::set_layer(iVar7,*(undefined4 *)(puVar6 + 100),0);
                        unaff_r6 = unaff_r6 + 1;
                      } while ((int)unaff_r6 < iVar16);
                    }
                    goto LAB_00057c7c;
                  }
                }
              }
            }
          }
LAB_00057d50:
          func_0x00e899f0();
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x57d55;
          *(undefined1 **)((int)register0x00000054 + -0x24) =
               (undefined1 *)((int)register0x00000054 + -8);
          *(uint *)((int)register0x00000054 + -0x28) = unaff_r6;
          *(int *)((int)register0x00000054 + -0x2c) = iVar14;
          *(int *)((int)register0x00000054 + -0x30) = iVar5;
          unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x24);
          *(undefined **)((int)register0x00000054 + -0x34) = unaff_r11;
          *(undefined **)((int)register0x00000054 + -0x38) = puVar6;
          *(int *)((int)register0x00000054 + -0x3c) = iVar16;
          register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x3c);
          unaff_r4 = &cRam0141c304;
          if (cRam0141c304 == '\0') {
            uVar4 = func_0x00e8e7f8(0x47);
            *(undefined4 *)PTR_DAT_0127c824 = uVar4;
            uVar4 = func_0x00e8e864(0x80000071);
            *(undefined4 *)PTR_DAT_0127c698 = uVar4;
            cRam0141c304 = '\x01';
          }
          puVar3 = PTR_DAT_0127c824;
          puVar2 = PTR_DAT_0127c698;
          unaff_r10 = puVar6;
          if (extraout_r1 != 0) {
            unaff_r6 = 0;
            do {
              iVar5 = UnityEngine.Transform::get_childCount(extraout_r1,0);
              if (iVar5 <= (int)unaff_r6) {
                return;
              }
              unaff_r4 = (char *)UnityEngine.Transform::GetChild(extraout_r1,unaff_r6,0);
              unaff_r10 = puVar2;
              unaff_r11 = puVar3;
              if (unaff_r4 == (char *)0x0) break;
              uVar4 = UnityEngine.Component::GetComponent<GUILayer>(unaff_r4,*(undefined4 *)puVar2);
              iVar5 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
              if (iVar5 != 0) {
                iVar5 = UnityEngine.Component::get_gameObject(unaff_r4,0);
                if (iVar5 == 0) break;
                UnityEngine.GameObject::set_layer(iVar5,extraout_r2,0);
                iVar5 = *(int *)puVar3;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  iVar5 = func_0x00e97f1c();
                }
                UIPanel::SetChildLayer(iVar5,unaff_r4,extraout_r2);
              }
              unaff_r6 = unaff_r6 + 1;
            } while( true );
          }
          unaff_lr = 0x57e37;
          puVar6 = (undefined *)func_0x00e899f0();
          unaff_r5 = extraout_r1;
          unaff_r8 = extraout_r2;
        } while( true );
      }
      func_0x00e899f0(1,(int)((ulonglong)uVar22 >> 0x20));
    }
  }
  return;
}



