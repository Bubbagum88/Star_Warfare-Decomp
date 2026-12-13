// CameraAnimationScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CameraAnimationScript__Start_c__Iterator0__MoveNext (CameraAnimationScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2545b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CameraAnimationScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  int iVar1;
  UnityEngine_GameObject *pUVar2;
  undefined4 uVar3;
  float extraout_r0;
  int iVar4;
  UnityEngine_Component *pUVar5;
  uint uVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  int *piVar9;
  UnityEngine_Transform *pUVar10;
  int iVar11;
  int *piVar12;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar29 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar19 [16];
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar21 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_09 [12];
  float d_00;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_10 [12];
  undefined1 auVar28 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar30;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  void *pvVar31;
  void *pvVar32;
  void *pvVar33;
  undefined4 uVar34;
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_dc;
  UnityEngine_Transform UStack_d4;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Transform UStack_bc;
  UnityEngine_Transform UStack_b0;
  UnityEngine_Transform UStack_a4;
  UnityEngine_Transform UStack_98;
  UnityEngine_Transform UStack_88;
  undefined4 uStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  
  if (cRam00e726d1 == '\0') {
    func_0x00b9583c(0x2b75);
    cRam00e726d1 = '\x01';
  }
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  uStack_5c = 0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  iVar4 = *(int *)((int)__this + 0x28);
  *(undefined4 *)((int)__this + 0x28) = 0xffffffff;
  iVar1 = 0;
  if (iVar4 == 1) {
    iVar1 = 4;
  }
  if (iVar4 == 0) {
    iVar1 = 3;
  }
  if (iVar1 == 3) {
    piVar12 = (int *)((int)__this + 0x1c);
    pUVar5 = (UnityEngine_Component *)*piVar12;
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::GetChildCount(pUVar8,(void *)0x0);
    *(int *)((int)__this + 8) = iVar1;
    iVar4 = *(int *)((int)__this + 0x1c);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    uVar3 = _DAT_00e650b8;
    func_0x00b89484(_DAT_00e650b8);
    uVar3 = func_0x00bd28a4(uVar3,iVar1);
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    uVar6 = 0;
    while( true ) {
      iVar4 = *(int *)((int)__this + 0x1c);
      iVar1 = *(int *)((int)__this + 8);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (iVar1 <= (int)uVar6) break;
      pUVar5 = (UnityEngine_Component *)*piVar12;
      piVar9 = *(int **)(iVar4 + 0x10);
      if (pUVar5 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Transform::GetChild(pUVar8,uVar6,(void *)0x0);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pUVar8 != (UnityEngine_Transform *)0x0) &&
         (iVar1 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar9 + 0x18)), iVar1 == 0)) {
        uVar3 = func_0x00bc061c();
        func_0x00bbf534(uVar3,0);
      }
      if ((uint)piVar9[3] <= uVar6) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      piVar9[uVar6 + 4] = (int)pUVar8;
      uVar6 = uVar6 + 1;
    }
    if ((*(char *)(iVar4 + 0x18) != '\0') && (iVar1 = *(int *)((int)__this + 8), 0 < iVar1)) {
      uVar6 = 0;
      do {
        iVar4 = *piVar12;
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        iVar4 = *(int *)(iVar4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar6) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        iVar11 = *piVar12;
        pUVar8 = *(UnityEngine_Transform **)(iVar4 + uVar6 * 4 + 0x10);
        if (iVar11 == 0) {
          func_0x00bbf674();
        }
        iVar4 = *(int *)(iVar11 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        if (uVar6 == iVar1 - 1U) {
          if (*(int *)(iVar4 + 0xc) == 0) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pUVar10 = *(UnityEngine_Transform **)(iVar4 + 0x10);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::LookAt(pUVar8,pUVar10,(void *)0x0);
        }
        else {
          if (*(uint *)(iVar4 + 0xc) <= uVar6 + 1) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          pUVar10 = *(UnityEngine_Transform **)(iVar4 + (uVar6 + 1) * 4 + 0x10);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::LookAt(pUVar8,pUVar10,(void *)0x0);
        }
        uVar6 = uVar6 + 1;
        iVar1 = *(int *)((int)__this + 8);
      } while ((int)uVar6 < iVar1);
    }
    pUVar2 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f38,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    *(UnityEngine_Transform **)((int)__this + 0xc) = pUVar8;
    iVar1 = *(int *)((int)__this + 0x1c);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar7 = *(void **)(iVar1 + 0x10);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar13 = UnityEngine.Transform::get_position(&UStack_e8,pvVar7);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var;
      UVar13 = auVar14._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar8,UVar13,UStack_e8.klass);
    pUVar8 = *(UnityEngine_Transform **)((int)__this + 0xc);
    pUVar2 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f3c,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.Transform::get_rotation(&UStack_88,pUVar10);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_00._0_4_;
      value.z = (float)extraout_var_00._4_4_;
      value.w = (float)extraout_var_00._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar8,value,UStack_88.klass);
  }
  else if (iVar1 != 4) {
    return false;
  }
  piVar12 = (int *)((int)__this + 0x1c);
  iVar4 = *piVar12;
  iVar1 = iVar4;
  if (iVar4 == 0) {
    func_0x00bbf674();
    iVar1 = *piVar12;
    if (iVar1 == 0) goto LAB_00265248;
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  uVar6 = *(uint *)(iVar1 + 0x14);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) <= uVar6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar7 = *(void **)(iVar4 + uVar6 * 4 + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pvVar7);
  pvVar7 = *(void **)((int)__this + 0xc);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack_e8,pvVar7);
  auVar15._12_4_ = extraout_s3;
  uVar3 = extraout_s4;
  fVar30 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_01;
    uVar3 = extraout_s4_00;
    fVar30 = extraout_s5_00;
  }
  uVar34 = 0;
  UVar13.x = auVar15._12_4_;
  UVar13.y = (float)uVar3;
  UVar13.z = fVar30;
  pvVar7 = UStack_88.m_CachedPtr;
  pvVar31 = UStack_e8.klass;
  pvVar32 = UStack_e8.monitor;
  pvVar33 = UStack_e8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_98,auVar15._0_12_,UVar13,(void *)0x0);
  pvStack_58 = UStack_98.klass;
  pvStack_54 = UStack_98.monitor;
  pvStack_50 = UStack_98.m_CachedPtr;
  func_0x00ae8d14(&UStack_a4,&pvStack_58,0,UStack_98.monitor,pvVar7,pvVar31,pvVar32,pvVar33,uVar34);
  *(void **)((int)__this + 0x10) = UStack_a4.klass;
  *(void **)((int)__this + 0x14) = UStack_a4.monitor;
  *(void **)((int)__this + 0x18) = UStack_a4.m_CachedPtr;
  iVar1 = *(int *)((int)__this + 0x1c);
  pUVar8 = *(UnityEngine_Transform **)((int)__this + 0xc);
  auVar29 = extraout_var_02;
  if (iVar1 == 0) {
    func_0x00bbf674();
    auVar29 = extraout_var_03;
  }
  auVar16._0_4_ = *(undefined4 *)(iVar1 + 0xc);
  auVar16._4_12_ = auVar29;
  UnityEngine.Vector3::op_Multiply(&UStack_b0,auVar16._0_12_,auVar29._8_4_,(void *)0x0);
  auVar17._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar17._4_12_ = extraout_var_04;
  UVar13 = UnityEngine.Vector3::op_Multiply
                     (&UStack_bc,auVar17._0_12_,extraout_var_04._8_4_,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_05;
    UVar13 = auVar18._0_12_;
  }
  UnityEngine.Transform::Translate(pUVar8,UVar13,(int)UStack_bc.klass,UStack_bc.monitor);
  pvVar7 = *(void **)((int)__this + 0xc);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c8,pvVar7);
  iVar4 = *piVar12;
  iVar1 = iVar4;
  if (iVar4 == 0) {
    func_0x00bbf674();
    iVar1 = *piVar12;
    if (iVar1 == 0) goto LAB_00265248;
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  uVar6 = *(uint *)(iVar1 + 0x14);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar4 + 0xc) <= uVar6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar7 = *(void **)(iVar4 + uVar6 * 4 + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack_d4,pvVar7);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::Distance((void *)0x0,UVar13,b,UStack_c8.klass);
  if (extraout_r0 < 0.1) {
    iVar4 = *piVar12;
    iVar1 = iVar4;
    if (iVar4 == 0) {
      func_0x00bbf674();
      iVar1 = *piVar12;
      if (iVar1 == 0) goto LAB_00265248;
    }
    iVar11 = *(int *)(iVar4 + 0x10);
    uVar6 = *(uint *)(iVar1 + 0x14);
    if (iVar11 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    uVar3 = *(undefined4 *)(iVar11 + uVar6 * 4 + 0x10);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    if (*piVar12 == 0) {
      func_0x00bbf674();
      iVar1 = iRam00000014;
      piVar9 = (int *)0x14;
      func_0x00bbf674();
    }
    else {
      piVar9 = (int *)(*piVar12 + 0x14);
      iVar1 = *piVar9;
    }
    *piVar9 = iVar1 + 1;
    iVar4 = *piVar12;
    iVar1 = iVar4;
    if (iVar4 == 0) {
      func_0x00bbf674();
      iVar1 = *piVar12;
      if (iVar1 == 0) goto LAB_00265248;
    }
    iVar11 = *(int *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar4 + 0x14);
    if (iVar11 == 0) {
      func_0x00bbf674();
    }
    if (iVar1 == *(int *)(iVar11 + 0xc)) {
      iVar1 = *piVar12;
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
  }
  iVar1 = *piVar12;
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(char *)(iVar1 + 0x18) != '\0') {
    pvVar7 = *(void **)((int)__this + 0xc);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_98,pvVar7);
    iVar1 = *piVar12;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(iVar1 + 0x1c);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    auVar19._0_12_ = UnityEngine.Transform::get_position(&UStack_a4,pvVar7);
    auVar19._12_4_ = extraout_s3_01;
    uVar3 = extraout_s4_02;
    fVar30 = extraout_s5_02;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar19._0_4_ = func_0x00ba83b8();
      auVar19._4_12_ = extraout_var_06;
      uVar3 = extraout_s4_03;
      fVar30 = extraout_s5_03;
    }
    b_00.x = auVar19._12_4_;
    b_00.y = (float)uVar3;
    b_00.z = fVar30;
    UnityEngine.Vector3::Distance((void *)0x0,auVar19._0_12_,b_00,UStack_98.klass);
    iVar1 = *piVar12;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(iVar1 + 0x1c);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_b0,pvVar7);
    iVar4 = *piVar12;
    iVar1 = iVar4;
    if (iVar4 == 0) {
      func_0x00bbf674();
      iVar1 = *piVar12;
      if (iVar1 == 0) goto LAB_00265248;
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    uVar6 = *(uint *)(iVar1 + 0x14);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar7 = *(void **)(iVar4 + uVar6 * 4 + 0x10);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UVar13 = UnityEngine.Transform::get_position(&UStack_bc,pvVar7);
    b_01.y = (float)extraout_s4_04;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_04;
    UnityEngine.Vector3::Distance((void *)0x0,UVar13,b_01,UStack_b0.klass);
    iVar1 = *piVar12;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    pvVar7 = *(void **)(iVar1 + 0x1c);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_88,pvVar7);
    pvStack_68 = UStack_88.klass;
    pvStack_64 = UStack_88.monitor;
    pvStack_60 = UStack_88.m_CachedPtr;
    uStack_5c = uStack_7c;
    iVar4 = *piVar12;
    iVar1 = iVar4;
    if (iVar4 == 0) {
      func_0x00bbf674();
      iVar1 = *piVar12;
      if (iVar1 == 0) {
LAB_00265248:
        func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar4 = *(int *)(iVar4 + 0x10);
    uVar6 = *(uint *)(iVar1 + 0x14);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pvVar7 = *(void **)(iVar4 + uVar6 * 4 + 0x10);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_e8,pvVar7);
    pvStack_78 = UStack_e8.klass;
    pvStack_74 = UStack_e8.monitor;
    pvStack_70 = UStack_e8.m_CachedPtr;
    uStack_6c = uStack_dc;
    func_0x00ae7948(&UStack_c8,&pvStack_68,0);
    func_0x00ae7948(&UStack_d4,&pvStack_78,0);
    auVar20._4_12_ = extraout_var_07;
    auVar20._0_4_ = 0x3f800000;
    UVar13 = UnityEngine.Vector3::op_Multiply
                       (auStack_f4,auVar20._0_12_,extraout_var_07._8_4_,(void *)0x0);
    UVar13 = UnityEngine.Vector3::op_Multiply(auStack_100,UVar13,d,(void *)0x0);
    b_02.y = (float)extraout_s4_05;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_05;
    auVar21._0_12_ = UnityEngine.Vector3::op_Addition(auStack_10c,UVar13,b_02,(void *)0x0);
    auVar21._12_4_ = extraout_s3_04;
    auVar29 = auVar21._4_12_;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar29 = extraout_var_08;
    }
    auVar22._0_4_ = (float)UStack_c8.monitor - (float)UStack_d4.monitor;
    auVar22._4_12_ = auVar29;
    auVar23._12_4_ = auVar29._8_4_;
    auVar23._0_8_ = auVar22._0_8_;
    auVar23._8_4_ = 0x43340000;
    auVar24._4_12_ = auVar23._4_12_;
    auVar24._0_4_ = ABS(auVar22._0_4_);
    UVar13 = auVar24._0_12_;
    if (180.0 < auVar24._0_4_) {
      auVar25._4_12_ = auVar24._4_12_;
      auVar25._0_4_ = 0xc3b40000;
      auVar26._0_8_ = auVar25._0_8_;
      auVar26._8_4_ = (float)UStack_d4.monitor + -360.0;
      auVar26._12_4_ = auVar23._12_4_;
      auVar27._4_12_ = auVar26._4_12_;
      auVar27._0_4_ = (float)UStack_c8.monitor + -360.0;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar27._0_4_ = (float)func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_09;
      }
      UVar13 = UnityEngine.Vector3::op_Multiply
                         (&UStack_88,auVar27._0_12_,auVar27._12_4_,(void *)0x0);
      UVar13 = UnityEngine.Vector3::op_Multiply(&UStack_e8,UVar13,d_00,(void *)0x0);
      b_03.y = (float)extraout_s4_06;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_06;
      UVar13 = UnityEngine.Vector3::op_Addition(&UStack_98,UVar13,b_03,(void *)0x0);
    }
    pUVar8 = *(UnityEngine_Transform **)((int)__this + 0xc);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar28._0_4_ = func_0x00ba83b8();
      auVar28._4_12_ = extraout_var_10;
      UVar13 = auVar28._0_12_;
    }
    value_00 = UnityEngine.Quaternion::Euler(&UStack_88,UVar13,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_11._0_4_;
      value_00.z = (float)extraout_var_11._4_4_;
      value_00.w = (float)extraout_var_11._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar8,value_00,UStack_88.klass);
  }
  UStack_88.klass = (void *)0x1;
  uVar3 = func_0x00bcd24c(_DAT_00e635dc,&UStack_88);
  *(undefined4 *)((int)__this + 0x20) = uVar3;
  if (*(char *)((int)__this + 0x24) == '\0') {
    *(undefined4 *)((int)__this + 0x28) = 1;
  }
  return true;
}
