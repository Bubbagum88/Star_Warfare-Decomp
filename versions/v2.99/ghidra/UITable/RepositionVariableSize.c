// UITable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITable__RepositionVariableSize (UITable_o* __this, System_Collections_Generic_List_Transform__o* children, const MethodInfo* method);
// RVA 0x520a8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::RepositionVariableSize(UITable *__this,void *children,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  uint uVar15;
  void *pvVar16;
  float fVar17;
  float fVar18;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  float fVar22;
  undefined8 extraout_var_02;
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  UnityEngine_Vector3 value;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar23;
  undefined4 extraout_s4_01;
  float fVar24;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvVar25;
  void *pvVar26;
  void *pvVar27;
  void *pvVar28;
  void *pvVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  uint uStack_134;
  uint uStack_130;
  undefined4 uStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  UnityEngine_Transform UStack_f4;
  UnityEngine_Bounds UStack_e8;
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
  undefined1 auStack_a0 [24];
  void *pvStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  if (cRam00e73196 == '\0') {
    func_0x00b9583c(0x2ee8);
    cRam00e73196 = '\x01';
  }
  func_0x00112de0(&pvStack_88,0x18);
  func_0x00112de0(auStack_a0,0x18);
  func_0x00112de0(&uStack_b8,0x18);
  func_0x00112de0(&uStack_d0,0x18);
  pvVar16 = (void *)0x1;
  if (0 < __this->columns) {
    if (children == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(children,_DAT_00e68998);
    fVar13 = (float)__this->columns;
    iVar4 = func_0x00112e1c(iVar4,fVar13);
    pvVar16 = (void *)(iVar4 + 1);
    if (0 < (int)fVar13) goto LAB_00530b78;
  }
  if (children == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar13 = (float)System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (children,_DAT_00e68998);
LAB_00530b78:
  UStack_e8.m_Center.x = (float)pvVar16;
  UStack_e8.m_Center.y = fVar13;
  iVar4 = func_0x00bd2970(_DAT_00e65d3c,&UStack_e8,0);
  uVar31 = _DAT_00e65d40;
  func_0x00b89484(_DAT_00e65d40);
  iVar5 = func_0x00bd28a4(uVar31,fVar13);
  uVar31 = _DAT_00e65d40;
  func_0x00b89484(_DAT_00e65d40);
  iVar6 = func_0x00bd28a4(uVar31,pvVar16);
  if (children == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(children,_DAT_00e68998);
  iVar14 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  while( true ) {
    if (children == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar7 <= iVar14) break;
    pUVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (children,iVar14,_DAT_00e68994);
    NGUIMath::CalculateRelativeWidgetBounds(&UStack_e8,(void *)0x0,pUVar8,(void *)0x0);
    pvStack_88 = (void *)UStack_e8.m_Center.x;
    fStack_84 = UStack_e8.m_Center.y;
    fStack_80 = UStack_e8.m_Center.z;
    fStack_7c = UStack_e8.m_Extents.x;
    fStack_78 = UStack_e8.m_Extents.y;
    fStack_74 = UStack_e8.m_Extents.z;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_f4,pUVar8);
    pvVar29 = UStack_f4.m_CachedPtr;
    pvVar27 = UStack_f4.monitor;
    pvVar16 = UStack_f4.klass;
    a.x = (float)func_0x00919df0(&fStack_100,&pvStack_88,0);
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar31 = extraout_s3;
    uVar23 = extraout_s4;
    fVar13 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar31 = extraout_s3_00;
      uVar23 = extraout_s4_00;
      fVar13 = extraout_s5_00;
    }
    uVar30 = 0;
    b.y = (float)uVar23;
    b.x = (float)uVar31;
    b.z = fVar13;
    pvVar25 = pvVar16;
    pvVar26 = pvVar27;
    pvVar28 = pvVar29;
    UnityEngine.Vector3::Scale(&fStack_10c,a,b,(void *)0x0);
    func_0x00919ee8(&pvStack_88,fStack_10c,fStack_108,uStack_104,0,pvVar25,pvVar26,pvVar28,uVar30);
    a_00.x = (float)func_0x00919f38(&fStack_118,&pvStack_88,0);
    a_00.y = (float)(int)extraout_var_01;
    a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar31 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::Scale(&uStack_124,a_00,b_00,(void *)0x0);
    func_0x0091a168(&pvStack_88,uStack_124,fStack_120,uStack_11c,0,pvVar16,pvVar27,pvVar29,uVar31);
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    puVar9 = *(uint **)(iVar4 + 8);
    if (*puVar9 <= uStack_134) {
      uVar31 = func_0x00bc04b4();
      func_0x00bbf534(uVar31,0);
      puVar9 = *(uint **)(iVar4 + 8);
    }
    uVar11 = puVar9[2];
    if (uVar11 <= uStack_130) {
      uVar31 = func_0x00bc04b4();
      func_0x00bbf534(uVar31,0);
    }
    func_0x00111e3c(iVar4 + (uVar11 * uStack_134 + uStack_130) * 0x18 + 0x10,&pvStack_88,0x18);
    if (iVar5 == 0) {
      func_0x00bbf674();
    }
    fVar24 = fStack_74;
    fVar22 = fStack_78;
    fVar2 = fStack_7c;
    fVar17 = fStack_80;
    fVar13 = fStack_84;
    pvVar16 = pvStack_88;
    if (*(uint *)(iVar5 + 0xc) <= uStack_130) {
      uVar31 = func_0x00bc04b4(*(uint *)(iVar5 + 0xc),pvStack_88);
      func_0x00bbf534(uVar31,0);
    }
    func_0x0091a4c4(iVar5 + uStack_130 * 0x18 + 0x10,pvVar16,fVar13,fVar17,fVar2,fVar22,fVar24,0);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    fVar24 = fStack_74;
    fVar22 = fStack_78;
    fVar2 = fStack_7c;
    fVar17 = fStack_80;
    fVar13 = fStack_84;
    pvVar16 = pvStack_88;
    if (*(uint *)(iVar6 + 0xc) <= uStack_134) {
      uVar31 = func_0x00bc04b4();
      func_0x00bbf534(uVar31,0);
    }
    func_0x0091a4c4(iVar6 + uStack_134 * 0x18 + 0x10,pvVar16,fVar13,fVar17,fVar2,fVar22,fVar24,0);
    uStack_130 = uStack_130 + 1;
    if ((__this->columns <= (int)uStack_130) && (0 < __this->columns)) {
      uStack_130 = 0;
      uStack_134 = uStack_134 + 1;
    }
    iVar14 = iVar14 + 1;
  }
  iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(children,_DAT_00e68998);
  if (0 < iVar7) {
    fVar13 = 0.0;
    uVar11 = 0;
    uVar15 = 0;
    iVar14 = 0;
    do {
      if (children == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (children,iVar14,_DAT_00e68994);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      puVar9 = *(uint **)(iVar4 + 8);
      if (*puVar9 <= uVar15) {
        uVar31 = func_0x00bc04b4();
        func_0x00bbf534(uVar31,0);
        puVar9 = *(uint **)(iVar4 + 8);
      }
      uVar12 = puVar9[2];
      if (uVar12 <= uVar11) {
        uVar31 = func_0x00bc04b4();
        func_0x00bbf534(uVar31,0);
      }
      func_0x00111e3c(auStack_a0,iVar4 + (uVar12 * uVar15 + uVar11) * 0x18 + 0x10,0x18);
      if (iVar5 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        uVar31 = func_0x00bc04b4();
        func_0x00bbf534(uVar31,0);
      }
      iVar10 = iVar5 + uVar11 * 0x18;
      uStack_b8 = *(undefined4 *)(iVar10 + 0x10);
      uStack_b4 = *(undefined4 *)(iVar10 + 0x14);
      uStack_b0 = *(undefined4 *)(iVar10 + 0x18);
      uStack_ac = *(undefined4 *)(iVar10 + 0x1c);
      uStack_a8 = *(undefined4 *)(iVar10 + 0x20);
      uStack_a4 = *(undefined4 *)(iVar10 + 0x24);
      if (iVar6 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar15) {
        uVar31 = func_0x00bc04b4();
        func_0x00bbf534(uVar31,0);
      }
      iVar10 = iVar6 + uVar15 * 0x18;
      uStack_d0 = *(undefined4 *)(iVar10 + 0x10);
      uStack_cc = *(undefined4 *)(iVar10 + 0x14);
      uStack_c8 = *(undefined4 *)(iVar10 + 0x18);
      uStack_c4 = *(undefined4 *)(iVar10 + 0x1c);
      uStack_c0 = *(undefined4 *)(iVar10 + 0x20);
      uStack_bc = *(undefined4 *)(iVar10 + 0x24);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_e8,pUVar8);
      func_0x009199f4(&UStack_f4,auStack_a0,0);
      pvVar16 = UStack_f4.klass;
      func_0x009199e8(&fStack_100,auStack_a0,0);
      fVar2 = fStack_100;
      func_0x00919df0(&fStack_10c,auStack_a0,0);
      fVar17 = fStack_10c;
      func_0x00919df0(&fStack_118,&uStack_b8,0);
      fVar22 = fVar13 + (float)pvVar16;
      fVar17 = fVar17 - fStack_118;
      fVar24 = (__this->padding).x;
      if (__this->direction == 0) {
        func_0x009199f4(&UStack_e8,auStack_a0,0);
        func_0x009199e8(&UStack_f4,auStack_a0,0);
        func_0x00919f38(&fStack_100,auStack_a0,0);
        fVar3 = fStack_fc;
        func_0x00919df0(&fStack_10c,auStack_a0,0);
        fVar1 = fStack_108;
        func_0x00919f38(&fStack_118,&uStack_d0,0);
        fVar18 = fStack_114;
        func_0x00919df0(&uStack_124,&uStack_d0,0);
        fVar18 = ((fVar3 - fVar1) - fVar18) + fStack_120;
      }
      else {
        func_0x009199f4(&UStack_e8,auStack_a0,0);
        func_0x009199e8(&UStack_f4,auStack_a0,0);
        func_0x00919f38(&fStack_100,auStack_a0,0);
        fVar3 = fStack_fc;
        func_0x00919df0(&fStack_10c,auStack_a0,0);
        fVar1 = fStack_108;
        func_0x00919f38(&fStack_118,&uStack_d0,0);
        fVar18 = fStack_114;
        func_0x00919df0(&uStack_124,&uStack_d0,0);
        fVar18 = ((fVar3 - fVar1) - fVar18) + fStack_120;
      }
      func_0x00919f38(fVar18 * 0.5 - (__this->padding).y,&UStack_e8,&uStack_b8,0);
      fVar18 = UStack_e8.m_Center.x;
      func_0x00919df0(&UStack_f4,&uStack_b8,0);
      auVar19._4_8_ = extraout_var_02;
      auVar19._0_4_ = UStack_f4.klass;
      auVar20._0_8_ = auVar19._0_8_;
      auVar20._8_4_ = (__this->padding).x;
      auVar21._4_8_ = auVar20._4_8_;
      auVar21._0_4_ = fVar18 - (float)UStack_f4.klass;
      value._0_8_ = auVar21._0_8_;
      value.z = auVar20._8_4_ + auVar20._8_4_;
      fVar18 = auVar21._0_4_ + value.z;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)(int)extraout_var_03;
        value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      fVar13 = fVar13 + fVar18;
      UnityEngine.Transform::set_localPosition
                (pUVar8,value,(void *)((fVar22 - fVar2) + fVar17 + fVar24));
      uVar11 = uVar11 + 1;
      if ((__this->columns <= (int)uVar11) && (0 < __this->columns)) {
        uVar11 = 0;
        func_0x00919c04(&UStack_e8,&uStack_d0,0);
        uVar15 = uVar15 + 1;
        fVar13 = 0.0;
      }
      iVar14 = iVar14 + 1;
    } while (iVar7 != iVar14);
  }
  return;
}
