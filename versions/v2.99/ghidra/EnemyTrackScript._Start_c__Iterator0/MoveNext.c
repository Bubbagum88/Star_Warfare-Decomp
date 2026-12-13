// EnemyTrackScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyTrackScript__Start_c__Iterator0__MoveNext (EnemyTrackScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x23559c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyTrackScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  int iVar1;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar2;
  float extraout_r0;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  UnityEngine_Component *unaff_r6;
  UnityEngine_Transform *pUVar9;
  int extraout_r12;
  bool bVar10;
  bool bVar11;
  byte bVar12;
  byte bVar13;
  undefined4 in_cr12;
  UnityEngine_Vector3 UVar14;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar15;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar16;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar17;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar18;
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  int iStack_7c;
  void *pvStack_78;
  undefined1 auStack_70 [12];
  UnityEngine_Component *pUStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72622 == '\0') {
    func_0x00b9583c(0x2b72);
    cRam00e72622 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  iVar3 = *(int *)((int)__this + 0x2c);
  *(undefined4 *)((int)__this + 0x2c) = 0xffffffff;
  iVar1 = 0;
  if (iVar3 == 1) {
    iVar1 = 4;
  }
  if (iVar3 == 0) {
    iVar1 = 3;
  }
  if (iVar1 == 3) {
    iVar1 = *(int *)((int)__this + 0x20);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::Find
                          ((void *)0x0,*(System_String **)(iVar1 + 0x18),(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    *(UnityEngine_Transform **)((int)__this + 8) = pUVar9;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::GetChildCount(pUVar9,(void *)0x0);
    *(int *)((int)__this + 0xc) = iVar1;
    iVar3 = *(int *)((int)__this + 0x20);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    uVar2 = _DAT_00e650b8;
    func_0x00b89484(_DAT_00e650b8);
    uVar2 = func_0x00bd28a4(uVar2,iVar1);
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    uVar5 = 0;
    while( true ) {
      unaff_r6 = *(UnityEngine_Component **)((int)__this + 0x20);
      iVar1 = *(int *)((int)__this + 0xc);
      if (unaff_r6 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      if (iVar1 <= (int)uVar5) break;
      pUVar9 = *(UnityEngine_Transform **)((int)__this + 8);
      piVar4 = unaff_r6[1].monitor;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.Transform::GetChild(pUVar9,uVar5,(void *)0x0);
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (iVar1 = func_0x00bcd4d4(pUVar9,*(undefined4 *)(*piVar4 + 0x18)), iVar1 == 0)) {
        uVar2 = func_0x00bc061c();
        func_0x00bbf534(uVar2,0);
      }
      if ((uint)piVar4[3] <= uVar5) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      piVar4[uVar5 + 4] = (int)pUVar9;
      uVar5 = uVar5 + 1;
    }
    pUVar9 = UnityEngine.Component::get_transform(unaff_r6,(void *)0x0);
    *(UnityEngine_Transform **)((int)__this + 0x10) = pUVar9;
  }
  else if (iVar1 != 4) {
    return false;
  }
  piVar4 = (int *)((int)__this + 0x20);
  iVar3 = *piVar4;
  iVar1 = iVar3;
  if (iVar3 == 0) {
    func_0x00bbf674();
    iVar1 = *piVar4;
    if (iVar1 == 0) goto LAB_00245bf8;
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  uVar5 = *(uint *)(iVar1 + 0x14);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pvVar7 = *(void **)(iVar3 + uVar5 * 4 + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pvVar7);
  pvVar7 = *(void **)((int)__this + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar14 = UnityEngine.Transform::get_position(&UStack_48,pvVar7);
  uVar2 = extraout_s3;
  uVar17 = extraout_s4;
  fVar16 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar14.x = (float)func_0x00ba83b8();
    UVar14.y = (float)(int)extraout_var;
    UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar2 = extraout_s3_00;
    uVar17 = extraout_s4_00;
    fVar16 = extraout_s5_00;
  }
  uVar18 = 0;
  b.y = (float)uVar17;
  b.x = (float)uVar2;
  b.z = fVar16;
  UnityEngine.Vector3::op_Subtraction(&uStack_58,UVar14,b,(void *)0x0);
  uStack_30 = uStack_58;
  uStack_2c = uStack_54;
  uStack_28 = uStack_50;
  func_0x00ae8d14(&pUStack_64,&uStack_30,0,uStack_54,UStack_3c.m_CachedPtr,UStack_48.klass,
                  UStack_48.monitor,UStack_48.m_CachedPtr,uVar18);
  *(UnityEngine_Component **)((int)__this + 0x14) = pUStack_64;
  *(undefined4 *)((int)__this + 0x18) = uStack_60;
  *(undefined4 *)((int)__this + 0x1c) = uStack_5c;
  iVar1 = *(int *)((int)__this + 0x20);
  pUVar9 = *(UnityEngine_Transform **)((int)__this + 0x10);
  fVar16 = extraout_s3_01;
  uVar15 = extraout_var_00;
  if (iVar1 == 0) {
    func_0x00bbf674();
    fVar16 = extraout_s3_02;
    uVar15 = extraout_var_01;
  }
  a.x = *(float *)(iVar1 + 0xc);
  a.y = (float)(int)uVar15;
  a.z = (float)(int)((ulonglong)uVar15 >> 0x20);
  UnityEngine.Vector3::op_Multiply(auStack_70,a,fVar16,(void *)0x0);
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var_02;
  a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&iStack_7c,a_00,d,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_03;
    translation.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar9,translation,iStack_7c,pvStack_78);
  pvVar7 = *(void **)((int)__this + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pvVar7);
  iVar3 = *piVar4;
  iVar1 = iVar3;
  if (iVar3 == 0) {
    func_0x00bbf674();
    iVar1 = *piVar4;
    unaff_r6 = pUStack_64;
    if (iVar1 == 0) goto LAB_00245bf8;
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  uVar5 = *(uint *)(iVar1 + 0x14);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pvVar7 = *(void **)(iVar3 + uVar5 * 4 + 0x10);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar14 = UnityEngine.Transform::get_position(&UStack_94,pvVar7);
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_03;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::Distance((void *)0x0,UVar14,b_00,UStack_88.klass);
  if (extraout_r0 < 0.1) {
    if (*piVar4 == 0) {
      func_0x00bbf674();
      iVar1 = iRam00000014;
      piVar6 = (int *)0x14;
      func_0x00bbf674();
    }
    else {
      piVar6 = (int *)(*piVar4 + 0x14);
      iVar1 = *piVar6;
    }
    *piVar6 = iVar1 + 1;
    iVar3 = *piVar4;
    iVar1 = iVar3;
    if (iVar3 == 0) {
      func_0x00bbf674();
      iVar1 = *piVar4;
      unaff_r6 = UStack_94.m_CachedPtr;
      if (iVar1 == 0) goto LAB_00245bf8;
    }
    iVar8 = *(int *)(iVar1 + 0x10);
    iVar1 = *(int *)(iVar3 + 0x14);
    if (iVar8 == 0) {
      func_0x00bbf674();
    }
    if (iVar1 == *(int *)(iVar8 + 0xc)) {
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      *(undefined4 *)(iVar1 + 0x14) = 0;
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        func_0x00bbf674();
      }
      if (*(char *)(iVar1 + 0x1c) == '\0') {
        iVar1 = *(int *)((int)__this + 0x20);
        pUVar9 = *(UnityEngine_Transform **)((int)__this + 0x10);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        iVar1 = *(int *)(iVar1 + 0x10);
        if (iVar1 == 0) {
          func_0x00bbf674();
        }
        if (*(int *)(iVar1 + 0xc) == 0) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pvVar7 = *(void **)(iVar1 + 0x10);
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        value = UnityEngine.Transform::get_position(&UStack_3c,pvVar7);
        if (pUVar9 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_04;
          value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        }
        UnityEngine.Transform::set_position(pUVar9,value,UStack_3c.klass);
      }
    }
    iVar3 = *(int *)((int)__this + 0x20);
    pUVar9 = *(UnityEngine_Transform **)((int)__this + 0x10);
    iVar1 = iVar3;
    if (iVar3 == 0) {
      func_0x00bbf674();
      iVar1 = *piVar4;
      unaff_r6 = (UnityEngine_Component *)0x0;
      if (iVar1 == 0) {
LAB_00245bf8:
        bVar11 = true;
        bVar13 = 1;
        iVar1 = func_0x00bbf674();
        bVar10 = false;
        bVar12 = bVar13;
        if (bVar11) {
          uVar5 = (uint)piVar4 >> 9;
          bVar12 = 0xffdba3f7 < uVar5 || CARRY4(uVar5 + 0x245c08,(uint)bVar13);
          bVar10 = uVar5 + 0x245c08 + (uint)bVar13 == 0;
        }
        bVar11 = false;
        bVar13 = bVar12;
        if (bVar10) {
          uVar5 = extraout_r12 >> ((uint)unaff_r6 & 0xff);
          bVar13 = 0xffdba3ef < uVar5 || CARRY4(uVar5 + 0x245c10,(uint)bVar12);
          bVar11 = uVar5 + 0x245c10 + (uint)bVar12 == 0;
        }
        if (bVar11) {
          uVar5 = extraout_r12 << ((uint)unaff_r6 & 0xff);
          bVar13 = 0xffdba3eb < uVar5 || CARRY4(uVar5 + 0x245c14,(uint)bVar13);
        }
        if (!(bool)bVar13) {
          coprocessor_storelong(0xc,in_cr12,extraout_r12 + 0x334);
        }
        return SUB41(*(undefined4 *)(iVar1 + 0x24),0);
      }
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    uVar5 = *(uint *)(iVar1 + 0x14);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar5) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    pvVar7 = *(void **)(iVar3 + uVar5 * 4 + 0x10);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    worldPosition = UnityEngine.Transform::get_position(&UStack_3c,pvVar7);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      worldPosition.x = (float)func_0x00bbf674();
      worldPosition.y = (float)(int)extraout_var_05;
      worldPosition.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    UnityEngine.Transform::LookAt(pUVar9,worldPosition,UStack_3c.klass);
  }
  UStack_3c.klass = (void *)0x1;
  uVar2 = func_0x00bcd24c(_DAT_00e635dc,&UStack_3c);
  *(undefined4 *)((int)__this + 0x24) = uVar2;
  if (*(char *)((int)__this + 0x28) == '\0') {
    *(undefined4 *)((int)__this + 0x2c) = 1;
  }
  return true;
}
