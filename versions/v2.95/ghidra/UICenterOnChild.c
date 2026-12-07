// UICenterOnChild - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UICenterOnChild___ctor (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cbfc

void UICenterOnChild::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x41000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// UnityEngine_GameObject_o* UICenterOnChild__get_centeredObject (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cc08

undefined4 UICenterOnChild::get_centeredObject(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void UICenterOnChild__OnEnable (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cc0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UICenterOnChild::OnEnable(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s3;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  undefined8 uVar15;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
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
  
  if (cRam0141be38 == '\0') {
    uVar2 = func_0x00e8e844(0x42);
    *(undefined4 *)PTR_DAT_0127c814 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x43);
    *(undefined4 *)PTR_DAT_0127c7dc = uVar2;
    uVar2 = func_0x00e8e7f8(0x44);
    *(undefined4 *)PTR_DAT_0127c7e0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
    uVar2 = func_0x00e8e864(0x65);
    *(undefined4 *)PTR_DAT_0127c800 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6e);
    *(undefined4 *)PTR_DAT_0127c8b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6f);
    cRam0141be38 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8bc = uVar2;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar3 != 1) goto LAB_00030ef2;
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
  puVar1 = PTR_DAT_0127c800;
  if (iVar3 == 1) {
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar2);
    piVar4 = (int *)func_0x00e860a0(uVar2,4);
    puVar5 = (undefined4 *)System.Object::GetType(param_1,0);
    if (piVar4 == (int *)0x0) goto LAB_000312f6;
    if (piVar4[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar5 == (undefined4 *)0x0) ||
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5), iVar3 != 0)) {
      piVar4[4] = (int)puVar5;
      if ((uint)piVar4[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c8b8;
      if (*(undefined4 **)PTR_DAT_0127c8b8 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),**(undefined4 **)PTR_DAT_0127c8b8);
        if (iVar3 != 1) goto LAB_000312ee;
        iVar3 = *(int *)puVar1;
      }
      piVar4[5] = iVar3;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar5 = (undefined4 *)System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c814,0);
      if ((uint)piVar4[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar5 == (undefined4 *)0x0) ||
         (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5), iVar3 != 0)) {
        piVar4[6] = (int)puVar5;
        if ((uint)piVar4[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127c8bc;
        if (*(undefined4 **)PTR_DAT_0127c8bc == (undefined4 *)0x0) {
          iVar3 = 0;
LAB_0003128a:
          piVar4[7] = iVar3;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.String::Concat(0,piVar4,0);
          UnityEngine.Debug::LogWarning(0,uVar2,param_1,0);
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(param_1,0);
          return;
        }
        iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),**(undefined4 **)PTR_DAT_0127c8bc);
        if (iVar3 == 1) {
          iVar3 = *(int *)puVar1;
          goto LAB_0003128a;
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x18);
    puVar5 = *(undefined4 **)PTR_DAT_0127c800;
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7dc);
    *(undefined4 *)(iVar3 + 8) = *puVar5;
    *(int *)(iVar3 + 0x10) = param_1;
    *(undefined4 **)(iVar3 + 0x14) = puVar5;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 0x58) = iVar3;
      iVar3 = *(int *)(param_1 + 0x18);
    }
    if (iVar9 != 0 && iVar3 != 0) {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x4c),0,0);
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x18) + 0x4c);
          puVar5 = *(undefined4 **)puVar1;
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
          *(undefined4 *)(iVar3 + 8) = *puVar5;
          *(int *)(iVar3 + 0x10) = param_1;
          *(undefined4 **)(iVar3 + 0x14) = puVar5;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x40) = iVar3;
            goto LAB_00030ea0;
          }
        }
      }
      else {
LAB_00030ea0:
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar3 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x50),0,0);
          if (iVar3 == 1) {
            if (*(int *)(param_1 + 0x18) != 0) {
              iVar9 = *(int *)(*(int *)(param_1 + 0x18) + 0x50);
              puVar5 = *(undefined4 **)puVar1;
              iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
              *(undefined4 *)(iVar3 + 8) = *puVar5;
              *(int *)(iVar3 + 0x10) = param_1;
              *(undefined4 **)(iVar3 + 0x14) = puVar5;
              if (iVar9 != 0) {
                *(int *)(iVar9 + 0x40) = iVar3;
                goto LAB_00030ef2;
              }
            }
          }
          else {
LAB_00030ef2:
            if (*(int *)(param_1 + 0x18) != 0) {
              uVar15 = UnityEngine.Object::op_Equality
                                 (0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x60),0,0);
              iVar3 = (int)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                return;
              }
              iVar9 = *(int *)(param_1 + 0x18);
              if (iVar9 != 0) {
                iVar3 = *(int *)(iVar9 + 0x60);
              }
              if (iVar9 != 0 && iVar3 != 0) {
                UIPanel::get_clipRange(&uStack_50,iVar3,0);
                iVar9 = *(int *)(param_1 + 0x18);
                iVar3 = 0;
                if (iVar9 != 0) {
                  iVar3 = *(int *)(iVar9 + 0x60);
                }
                if (iVar9 != 0 && iVar3 != 0) {
                  iVar3 = UIPanel::get_cachedTransform(iVar3,0);
                  if (iVar3 != 0) {
                    UnityEngine.Transform::get_localPosition(&uStack_5c,iVar3,0);
                    iVar9 = UnityEngine.Transform::get_parent(iVar3,0);
                    if (iVar9 != 0) {
                      uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_50)
                                              ,CONCAT44(uStack_5c,uStack_5c),2);
                      uVar12 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_4c)
                                              ,CONCAT44(uStack_58,uStack_58),2);
                      UnityEngine.Transform::TransformPoint
                                (&uStack_68,iVar9,(int)uVar15,(int)uVar12,uStack_54,0);
                      iVar9 = *(int *)(param_1 + 0x18);
                      if (iVar9 != 0) {
                        uVar15 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x3c))
                                                 ,CONCAT44(extraout_s1,uRam000312fc),2,0x20);
                        UnityEngine.Vector3::op_Multiply
                                  ((int)uVar15,&uStack_74,0,*(undefined4 *)(iVar9 + 0x84),
                                   *(undefined4 *)(iVar9 + 0x88),*(undefined4 *)(iVar9 + 0x8c),
                                   (int)uVar15,0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_80,0,uStack_68,uStack_64,uStack_60,uStack_74,uStack_70,
                                   uStack_6c,0);
                        iVar9 = *(int *)(param_1 + 0x18);
                        UnityEngine.Vector3::get_zero(&uStack_8c,0,0);
                        if (iVar9 != 0) {
                          *(undefined4 *)(iVar9 + 0x84) = uStack_8c;
                          *(undefined4 *)(iVar9 + 0x88) = uStack_88;
                          *(undefined4 *)(iVar9 + 0x8c) = uStack_84;
                          *(undefined1 *)(iVar9 + 0xad) = 1;
                          iVar9 = UnityEngine.Component::get_transform(param_1,0);
                          if (iVar9 != 0) {
                            iVar6 = UnityEngine.Transform::get_childCount(iVar9,0);
                            iVar10 = 0;
                            if (0 < iVar6) {
                              iVar10 = 0;
                              iVar11 = 0;
                              fVar13 = _UNK_00031300;
                              do {
                                iVar7 = UnityEngine.Transform::GetChild(iVar9,iVar11,0);
                                if (iVar7 == 0) goto LAB_000312ea;
                                UnityEngine.Transform::get_position(&uStack_98,iVar7,0);
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_a4,0,uStack_98,uStack_94,uStack_90,uStack_80,
                                           uStack_7c,uStack_78,0);
                                fVar8 = (float)UnityEngine.Vector3::SqrMagnitude
                                                         (0,uStack_a4,uStack_a0,uStack_9c,0);
                                iVar11 = iVar11 + 1;
                                if (fVar8 < fVar13) {
                                  iVar10 = iVar7;
                                  fVar13 = fVar8;
                                }
                              } while (iVar11 < iVar6);
                            }
                            iVar9 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
                            if (iVar9 != 1) {
                              *(undefined4 *)(param_1 + 0x1c) = 0;
                              return;
                            }
                            if (iVar10 != 0) {
                              uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
                              *(undefined4 *)(param_1 + 0x1c) = uVar2;
                              UnityEngine.Transform::get_position(&uStack_b0,iVar10,0);
                              UnityEngine.Transform::InverseTransformPoint
                                        (&uStack_bc,iVar3,uStack_b0,uStack_ac,uStack_a8,0);
                              UnityEngine.Transform::InverseTransformPoint
                                        (&uStack_c8,iVar3,uStack_68,uStack_64,uStack_60,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_d4,0,uStack_bc,uStack_b8,uStack_b4,uStack_c8,
                                         uStack_c4,uStack_c0,0);
                              iVar9 = *(int *)(param_1 + 0x18);
                              if (iVar9 != 0) {
                                fVar13 = *(float *)(iVar9 + 0x2c);
                                fVar8 = *(float *)(iVar9 + 0x30);
                                fVar14 = *(float *)(iVar9 + 0x34);
                                uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
                                UnityEngine.Transform::get_localPosition(&uStack_e0,iVar3,0);
                                if (fVar14 == 0.0) {
                                  uStack_cc = 0;
                                }
                                if (fVar8 == 0.0) {
                                  uStack_d0 = 0;
                                }
                                if (fVar13 == 0.0) {
                                  uStack_d4 = 0;
                                }
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_ec,0,uStack_e0,uStack_dc,uStack_d8,uStack_d4,
                                           uStack_d0,uStack_cc,0);
                                iVar3 = SpringPanel::Begin(*(undefined4 *)(param_1 + 0x10),uStack_e4
                                                           ,uVar2,uStack_ec,uStack_e8,uStack_e4,
                                                           *(undefined4 *)(param_1 + 0x10));
                                if (iVar3 != 0) {
                                  *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(param_1 + 0x14);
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
LAB_000312ea:
    func_0x00e899f0();
  }
LAB_000312ee:
  func_0x00e89c8c();
  func_0x00039ff0();
LAB_000312f6:
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICenterOnChild__Recenter (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2cc10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UICenterOnChild::Recenter(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s3;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  undefined8 uVar15;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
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
  
  if (cRam0141be38 == '\0') {
    uVar2 = func_0x00e8e844(0x42);
    *(undefined4 *)PTR_DAT_0127c814 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x43);
    *(undefined4 *)PTR_DAT_0127c7dc = uVar2;
    uVar2 = func_0x00e8e7f8(0x44);
    *(undefined4 *)PTR_DAT_0127c7e0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
    uVar2 = func_0x00e8e864(0x65);
    *(undefined4 *)PTR_DAT_0127c800 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6e);
    *(undefined4 *)PTR_DAT_0127c8b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6f);
    cRam0141be38 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8bc = uVar2;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar3 != 1) goto LAB_00030ef2;
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar3 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
  puVar1 = PTR_DAT_0127c800;
  if (iVar3 == 1) {
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar2);
    piVar4 = (int *)func_0x00e860a0(uVar2,4);
    puVar5 = (undefined4 *)System.Object::GetType(param_1,0);
    if (piVar4 == (int *)0x0) goto LAB_000312f6;
    if (piVar4[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar5 == (undefined4 *)0x0) ||
       (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5), iVar3 != 0)) {
      piVar4[4] = (int)puVar5;
      if ((uint)piVar4[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c8b8;
      if (*(undefined4 **)PTR_DAT_0127c8b8 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),**(undefined4 **)PTR_DAT_0127c8b8);
        if (iVar3 != 1) goto LAB_000312ee;
        iVar3 = *(int *)puVar1;
      }
      piVar4[5] = iVar3;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar5 = (undefined4 *)System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c814,0);
      if ((uint)piVar4[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar5 == (undefined4 *)0x0) ||
         (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar5), iVar3 != 0)) {
        piVar4[6] = (int)puVar5;
        if ((uint)piVar4[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127c8bc;
        if (*(undefined4 **)PTR_DAT_0127c8bc == (undefined4 *)0x0) {
          iVar3 = 0;
LAB_0003128a:
          piVar4[7] = iVar3;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.String::Concat(0,piVar4,0);
          UnityEngine.Debug::LogWarning(0,uVar2,param_1,0);
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(param_1,0);
          return;
        }
        iVar3 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),**(undefined4 **)PTR_DAT_0127c8bc);
        if (iVar3 == 1) {
          iVar3 = *(int *)puVar1;
          goto LAB_0003128a;
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x18);
    puVar5 = *(undefined4 **)PTR_DAT_0127c800;
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7dc);
    *(undefined4 *)(iVar3 + 8) = *puVar5;
    *(int *)(iVar3 + 0x10) = param_1;
    *(undefined4 **)(iVar3 + 0x14) = puVar5;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 0x58) = iVar3;
      iVar3 = *(int *)(param_1 + 0x18);
    }
    if (iVar9 != 0 && iVar3 != 0) {
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x4c),0,0);
      if (iVar3 == 1) {
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x18) + 0x4c);
          puVar5 = *(undefined4 **)puVar1;
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
          *(undefined4 *)(iVar3 + 8) = *puVar5;
          *(int *)(iVar3 + 0x10) = param_1;
          *(undefined4 **)(iVar3 + 0x14) = puVar5;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x40) = iVar3;
            goto LAB_00030ea0;
          }
        }
      }
      else {
LAB_00030ea0:
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar3 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x50),0,0);
          if (iVar3 == 1) {
            if (*(int *)(param_1 + 0x18) != 0) {
              iVar9 = *(int *)(*(int *)(param_1 + 0x18) + 0x50);
              puVar5 = *(undefined4 **)puVar1;
              iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
              *(undefined4 *)(iVar3 + 8) = *puVar5;
              *(int *)(iVar3 + 0x10) = param_1;
              *(undefined4 **)(iVar3 + 0x14) = puVar5;
              if (iVar9 != 0) {
                *(int *)(iVar9 + 0x40) = iVar3;
                goto LAB_00030ef2;
              }
            }
          }
          else {
LAB_00030ef2:
            if (*(int *)(param_1 + 0x18) != 0) {
              uVar15 = UnityEngine.Object::op_Equality
                                 (0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x60),0,0);
              iVar3 = (int)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                return;
              }
              iVar9 = *(int *)(param_1 + 0x18);
              if (iVar9 != 0) {
                iVar3 = *(int *)(iVar9 + 0x60);
              }
              if (iVar9 != 0 && iVar3 != 0) {
                UIPanel::get_clipRange(&uStack_50,iVar3,0);
                iVar9 = *(int *)(param_1 + 0x18);
                iVar3 = 0;
                if (iVar9 != 0) {
                  iVar3 = *(int *)(iVar9 + 0x60);
                }
                if (iVar9 != 0 && iVar3 != 0) {
                  iVar3 = UIPanel::get_cachedTransform(iVar3,0);
                  if (iVar3 != 0) {
                    UnityEngine.Transform::get_localPosition(&uStack_5c,iVar3,0);
                    iVar9 = UnityEngine.Transform::get_parent(iVar3,0);
                    if (iVar9 != 0) {
                      uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_50)
                                              ,CONCAT44(uStack_5c,uStack_5c),2);
                      uVar12 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_4c)
                                              ,CONCAT44(uStack_58,uStack_58),2);
                      UnityEngine.Transform::TransformPoint
                                (&uStack_68,iVar9,(int)uVar15,(int)uVar12,uStack_54,0);
                      iVar9 = *(int *)(param_1 + 0x18);
                      if (iVar9 != 0) {
                        uVar15 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x3c))
                                                 ,CONCAT44(extraout_s1,uRam000312fc),2,0x20);
                        UnityEngine.Vector3::op_Multiply
                                  ((int)uVar15,&uStack_74,0,*(undefined4 *)(iVar9 + 0x84),
                                   *(undefined4 *)(iVar9 + 0x88),*(undefined4 *)(iVar9 + 0x8c),
                                   (int)uVar15,0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_80,0,uStack_68,uStack_64,uStack_60,uStack_74,uStack_70,
                                   uStack_6c,0);
                        iVar9 = *(int *)(param_1 + 0x18);
                        UnityEngine.Vector3::get_zero(&uStack_8c,0,0);
                        if (iVar9 != 0) {
                          *(undefined4 *)(iVar9 + 0x84) = uStack_8c;
                          *(undefined4 *)(iVar9 + 0x88) = uStack_88;
                          *(undefined4 *)(iVar9 + 0x8c) = uStack_84;
                          *(undefined1 *)(iVar9 + 0xad) = 1;
                          iVar9 = UnityEngine.Component::get_transform(param_1,0);
                          if (iVar9 != 0) {
                            iVar6 = UnityEngine.Transform::get_childCount(iVar9,0);
                            iVar10 = 0;
                            if (0 < iVar6) {
                              iVar10 = 0;
                              iVar11 = 0;
                              fVar13 = _UNK_00031300;
                              do {
                                iVar7 = UnityEngine.Transform::GetChild(iVar9,iVar11,0);
                                if (iVar7 == 0) goto LAB_000312ea;
                                UnityEngine.Transform::get_position(&uStack_98,iVar7,0);
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_a4,0,uStack_98,uStack_94,uStack_90,uStack_80,
                                           uStack_7c,uStack_78,0);
                                fVar8 = (float)UnityEngine.Vector3::SqrMagnitude
                                                         (0,uStack_a4,uStack_a0,uStack_9c,0);
                                iVar11 = iVar11 + 1;
                                if (fVar8 < fVar13) {
                                  iVar10 = iVar7;
                                  fVar13 = fVar8;
                                }
                              } while (iVar11 < iVar6);
                            }
                            iVar9 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
                            if (iVar9 != 1) {
                              *(undefined4 *)(param_1 + 0x1c) = 0;
                              return;
                            }
                            if (iVar10 != 0) {
                              uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
                              *(undefined4 *)(param_1 + 0x1c) = uVar2;
                              UnityEngine.Transform::get_position(&uStack_b0,iVar10,0);
                              UnityEngine.Transform::InverseTransformPoint
                                        (&uStack_bc,iVar3,uStack_b0,uStack_ac,uStack_a8,0);
                              UnityEngine.Transform::InverseTransformPoint
                                        (&uStack_c8,iVar3,uStack_68,uStack_64,uStack_60,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_d4,0,uStack_bc,uStack_b8,uStack_b4,uStack_c8,
                                         uStack_c4,uStack_c0,0);
                              iVar9 = *(int *)(param_1 + 0x18);
                              if (iVar9 != 0) {
                                fVar13 = *(float *)(iVar9 + 0x2c);
                                fVar8 = *(float *)(iVar9 + 0x30);
                                fVar14 = *(float *)(iVar9 + 0x34);
                                uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
                                UnityEngine.Transform::get_localPosition(&uStack_e0,iVar3,0);
                                if (fVar14 == 0.0) {
                                  uStack_cc = 0;
                                }
                                if (fVar8 == 0.0) {
                                  uStack_d0 = 0;
                                }
                                if (fVar13 == 0.0) {
                                  uStack_d4 = 0;
                                }
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_ec,0,uStack_e0,uStack_dc,uStack_d8,uStack_d4,
                                           uStack_d0,uStack_cc,0);
                                iVar3 = SpringPanel::Begin(*(undefined4 *)(param_1 + 0x10),uStack_e4
                                                           ,uVar2,uStack_ec,uStack_e8,uStack_e4,
                                                           *(undefined4 *)(param_1 + 0x10));
                                if (iVar3 != 0) {
                                  *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(param_1 + 0x14);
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
LAB_000312ea:
    func_0x00e899f0();
  }
LAB_000312ee:
  func_0x00e89c8c();
  func_0x00039ff0();
LAB_000312f6:
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UICenterOnChild__OnDragFinished (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x2d304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UICenterOnChild::OnDragFinished(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 extraout_s1;
  undefined8 uVar12;
  undefined4 extraout_s3;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar14;
  undefined8 uVar15;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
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
  
  iVar8 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar8 != 1) {
    return;
  }
  if (cRam0141be38 == '\0') {
    uVar2 = func_0x00e8e844(0x42);
    *(undefined4 *)PTR_DAT_0127c814 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x43);
    *(undefined4 *)PTR_DAT_0127c7dc = uVar2;
    uVar2 = func_0x00e8e7f8(0x44);
    *(undefined4 *)PTR_DAT_0127c7e0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000064);
    *(undefined4 *)PTR_DAT_0127c7c4 = uVar2;
    uVar2 = func_0x00e8e864(0x65);
    *(undefined4 *)PTR_DAT_0127c800 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6e);
    *(undefined4 *)PTR_DAT_0127c8b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6f);
    cRam0141be38 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8bc = uVar2;
  }
  iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar8 != 1) goto LAB_00030ef2;
  uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = NGUITools::FindInParents<UIInput>(0,uVar2,*(undefined4 *)PTR_DAT_0127c7c4);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  iVar8 = UnityEngine.Object::op_Equality(0,uVar2,0,0);
  puVar1 = PTR_DAT_0127c800;
  if (iVar8 == 1) {
    uVar2 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar2);
    piVar3 = (int *)func_0x00e860a0(uVar2,4);
    puVar4 = (undefined4 *)System.Object::GetType(param_1,0);
    if (piVar3 == (int *)0x0) goto LAB_000312f6;
    if (piVar3[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar4 == (undefined4 *)0x0) ||
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar8 != 0)) {
      piVar3[4] = (int)puVar4;
      if ((uint)piVar3[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127c8b8;
      if (*(undefined4 **)PTR_DAT_0127c8b8 == (undefined4 *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),**(undefined4 **)PTR_DAT_0127c8b8);
        if (iVar8 != 1) goto LAB_000312ee;
        iVar8 = *(int *)puVar1;
      }
      piVar3[5] = iVar8;
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar4 = (undefined4 *)System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c814,0);
      if ((uint)piVar3[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar4 == (undefined4 *)0x0) ||
         (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),*puVar4), iVar8 != 0)) {
        piVar3[6] = (int)puVar4;
        if ((uint)piVar3[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127c8bc;
        if (*(undefined4 **)PTR_DAT_0127c8bc == (undefined4 *)0x0) {
          iVar8 = 0;
LAB_0003128a:
          piVar3[7] = iVar8;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.String::Concat(0,piVar3,0);
          UnityEngine.Debug::LogWarning(0,uVar2,param_1,0);
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(param_1,0);
          return;
        }
        iVar8 = func_0x00e87760(*(undefined4 *)(*piVar3 + 0x18),**(undefined4 **)PTR_DAT_0127c8bc);
        if (iVar8 == 1) {
          iVar8 = *(int *)puVar1;
          goto LAB_0003128a;
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x18);
    puVar4 = *(undefined4 **)PTR_DAT_0127c800;
    iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7dc);
    *(undefined4 *)(iVar8 + 8) = *puVar4;
    *(int *)(iVar8 + 0x10) = param_1;
    *(undefined4 **)(iVar8 + 0x14) = puVar4;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 0x58) = iVar8;
      iVar8 = *(int *)(param_1 + 0x18);
    }
    if (iVar9 != 0 && iVar8 != 0) {
      iVar8 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar8 + 0x4c),0,0);
      if (iVar8 == 1) {
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x18) + 0x4c);
          puVar4 = *(undefined4 **)puVar1;
          iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
          *(undefined4 *)(iVar8 + 8) = *puVar4;
          *(int *)(iVar8 + 0x10) = param_1;
          *(undefined4 **)(iVar8 + 0x14) = puVar4;
          if (iVar9 != 0) {
            *(int *)(iVar9 + 0x40) = iVar8;
            goto LAB_00030ea0;
          }
        }
      }
      else {
LAB_00030ea0:
        if (*(int *)(param_1 + 0x18) != 0) {
          iVar8 = UnityEngine.Object::op_Inequality
                            (0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x50),0,0);
          if (iVar8 == 1) {
            if (*(int *)(param_1 + 0x18) != 0) {
              iVar9 = *(int *)(*(int *)(param_1 + 0x18) + 0x50);
              puVar4 = *(undefined4 **)puVar1;
              iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e0);
              *(undefined4 *)(iVar8 + 8) = *puVar4;
              *(int *)(iVar8 + 0x10) = param_1;
              *(undefined4 **)(iVar8 + 0x14) = puVar4;
              if (iVar9 != 0) {
                *(int *)(iVar9 + 0x40) = iVar8;
                goto LAB_00030ef2;
              }
            }
          }
          else {
LAB_00030ef2:
            if (*(int *)(param_1 + 0x18) != 0) {
              uVar15 = UnityEngine.Object::op_Equality
                                 (0,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x60),0,0);
              iVar8 = (int)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 0) {
                return;
              }
              iVar9 = *(int *)(param_1 + 0x18);
              if (iVar9 != 0) {
                iVar8 = *(int *)(iVar9 + 0x60);
              }
              if (iVar9 != 0 && iVar8 != 0) {
                UIPanel::get_clipRange(&uStack_50,iVar8,0);
                iVar9 = *(int *)(param_1 + 0x18);
                iVar8 = 0;
                if (iVar9 != 0) {
                  iVar8 = *(int *)(iVar9 + 0x60);
                }
                if (iVar9 != 0 && iVar8 != 0) {
                  iVar8 = UIPanel::get_cachedTransform(iVar8,0);
                  if (iVar8 != 0) {
                    UnityEngine.Transform::get_localPosition(&uStack_5c,iVar8,0);
                    iVar9 = UnityEngine.Transform::get_parent(iVar8,0);
                    if (iVar9 != 0) {
                      uVar15 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_50)
                                              ,CONCAT44(uStack_5c,uStack_5c),2);
                      uVar12 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_4c)
                                              ,CONCAT44(uStack_58,uStack_58),2);
                      UnityEngine.Transform::TransformPoint
                                (&uStack_68,iVar9,(int)uVar15,(int)uVar12,uStack_54,0);
                      iVar9 = *(int *)(param_1 + 0x18);
                      if (iVar9 != 0) {
                        uVar15 = FloatVectorMult(CONCAT44(extraout_s3,*(undefined4 *)(iVar9 + 0x3c))
                                                 ,CONCAT44(extraout_s1,uRam000312fc),2,0x20);
                        UnityEngine.Vector3::op_Multiply
                                  ((int)uVar15,&uStack_74,0,*(undefined4 *)(iVar9 + 0x84),
                                   *(undefined4 *)(iVar9 + 0x88),*(undefined4 *)(iVar9 + 0x8c),
                                   (int)uVar15,0);
                        UnityEngine.Vector3::op_Subtraction
                                  (&uStack_80,0,uStack_68,uStack_64,uStack_60,uStack_74,uStack_70,
                                   uStack_6c,0);
                        iVar9 = *(int *)(param_1 + 0x18);
                        UnityEngine.Vector3::get_zero(&uStack_8c,0,0);
                        if (iVar9 != 0) {
                          *(undefined4 *)(iVar9 + 0x84) = uStack_8c;
                          *(undefined4 *)(iVar9 + 0x88) = uStack_88;
                          *(undefined4 *)(iVar9 + 0x8c) = uStack_84;
                          *(undefined1 *)(iVar9 + 0xad) = 1;
                          iVar9 = UnityEngine.Component::get_transform(param_1,0);
                          if (iVar9 != 0) {
                            iVar5 = UnityEngine.Transform::get_childCount(iVar9,0);
                            iVar10 = 0;
                            if (0 < iVar5) {
                              iVar10 = 0;
                              iVar11 = 0;
                              fVar13 = _UNK_00031300;
                              do {
                                iVar6 = UnityEngine.Transform::GetChild(iVar9,iVar11,0);
                                if (iVar6 == 0) goto LAB_000312ea;
                                UnityEngine.Transform::get_position(&uStack_98,iVar6,0);
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_a4,0,uStack_98,uStack_94,uStack_90,uStack_80,
                                           uStack_7c,uStack_78,0);
                                fVar7 = (float)UnityEngine.Vector3::SqrMagnitude
                                                         (0,uStack_a4,uStack_a0,uStack_9c,0);
                                iVar11 = iVar11 + 1;
                                if (fVar7 < fVar13) {
                                  iVar10 = iVar6;
                                  fVar13 = fVar7;
                                }
                              } while (iVar11 < iVar5);
                            }
                            iVar9 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
                            if (iVar9 != 1) {
                              *(undefined4 *)(param_1 + 0x1c) = 0;
                              return;
                            }
                            if (iVar10 != 0) {
                              uVar2 = UnityEngine.Component::get_gameObject(iVar10,0);
                              *(undefined4 *)(param_1 + 0x1c) = uVar2;
                              UnityEngine.Transform::get_position(&uStack_b0,iVar10,0);
                              UnityEngine.Transform::InverseTransformPoint
                                        (&uStack_bc,iVar8,uStack_b0,uStack_ac,uStack_a8,0);
                              UnityEngine.Transform::InverseTransformPoint
                                        (&uStack_c8,iVar8,uStack_68,uStack_64,uStack_60,0);
                              UnityEngine.Vector3::op_Subtraction
                                        (&uStack_d4,0,uStack_bc,uStack_b8,uStack_b4,uStack_c8,
                                         uStack_c4,uStack_c0,0);
                              iVar9 = *(int *)(param_1 + 0x18);
                              if (iVar9 != 0) {
                                fVar13 = *(float *)(iVar9 + 0x2c);
                                fVar7 = *(float *)(iVar9 + 0x30);
                                fVar14 = *(float *)(iVar9 + 0x34);
                                uVar2 = UnityEngine.Component::get_gameObject(iVar9,0);
                                UnityEngine.Transform::get_localPosition(&uStack_e0,iVar8,0);
                                if (fVar14 == 0.0) {
                                  uStack_cc = 0;
                                }
                                if (fVar7 == 0.0) {
                                  uStack_d0 = 0;
                                }
                                if (fVar13 == 0.0) {
                                  uStack_d4 = 0;
                                }
                                UnityEngine.Vector3::op_Subtraction
                                          (&uStack_ec,0,uStack_e0,uStack_dc,uStack_d8,uStack_d4,
                                           uStack_d0,uStack_cc,0);
                                iVar8 = SpringPanel::Begin(*(undefined4 *)(param_1 + 0x10),uStack_e4
                                                           ,uVar2,uStack_ec,uStack_e8,uStack_e4,
                                                           *(undefined4 *)(param_1 + 0x10));
                                if (iVar8 != 0) {
                                  *(undefined4 *)(iVar8 + 0x34) = *(undefined4 *)(param_1 + 0x14);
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
LAB_000312ea:
    func_0x00e899f0();
  }
LAB_000312ee:
  func_0x00e89c8c();
  func_0x00039ff0();
LAB_000312f6:
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



