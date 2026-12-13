// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnTooltip (UIItemSlot_o* __this, bool show, const MethodInfo* method);
// RVA 0x404920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnTooltip(UIItemSlot *__this,bool show,void *method)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  InvBaseItem *pIVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  System_String *pSVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  void *arg2;
  UnityEngine_Transform *pUVar12;
  UnityEngine_Transform *method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  uint uVar13;
  void *arg1;
  code *pcVar14;
  System_String *pSVar15;
  InvGameItem *__this_00;
  UnityEngine_Component *pUVar16;
  UnityEngine_Camera *__this_01;
  UnityEngine_Object *pUVar17;
  UILabel *__this_02;
  uint in_fpscr;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Color c;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar31 [16];
  double dVar19;
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auStack_e8 [4];
  float fStack_e4;
  undefined1 auStack_d8 [12];
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  UnityEngine_Transform UStack_b4;
  UnityEngine_Camera UStack_a4;
  UnityEngine_Transform UStack_94;
  float fStack_84;
  float in_stack_ffffff80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  InvBaseItem *pIStack_74;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  int *piStack_58;
  undefined4 *puStack_54;
  undefined8 in_stack_ffffffc8;
  undefined1 auStack_26 [2];
  
  if (cRam00e72d63 == '\0') {
    func_0x00b9583c(0x2d0c);
    cRam00e72d63 = '\x01';
  }
  if (((show) && (__this_00 = __this->mItem, __this_00 != (InvGameItem *)0x0)) &&
     (pIVar4 = InvGameItem::get_baseItem(__this_00,(void *)0x0), uVar7 = _DAT_00e6372c,
     pIVar4 != (InvBaseItem *)0x0)) {
    func_0x00b89484(_DAT_00e6372c);
    piVar5 = (int *)func_0x00bd28a4(uVar7,5);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((_DAT_00e6c654 != 0) &&
       (iVar6 = func_0x00bcd4d4(_DAT_00e6c654,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    iVar6 = _DAT_00e6c654;
    if (piVar5[3] == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[4] = iVar6;
    c = InvGameItem::get_color((InvGameItem *)(auStack_26 + -0xe),__this_00);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      c.r = (float)func_0x00ba83b8();
      c.g = (float)extraout_var._0_4_;
      c.b = (float)extraout_var._4_4_;
      c.a = (float)extraout_var._8_4_;
    }
    pSVar8 = NGUITools::EncodeColor((void *)0x0,c,(void *)((ulonglong)in_stack_ffffffc8 >> 0x20));
    if ((pSVar8 != (System_String *)0x0) &&
       (iVar6 = func_0x00bcd4d4(pSVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[5] = (int)pSVar8;
    if ((_DAT_00e6c2ac != 0) &&
       (iVar6 = func_0x00bcd4d4(_DAT_00e6c2ac,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    iVar6 = _DAT_00e6c2ac;
    if ((uint)piVar5[3] < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[6] = iVar6;
    pSVar8 = InvGameItem::get_name(__this_00,(void *)0x0);
    if ((pSVar8 != (System_String *)0x0) &&
       (iVar6 = func_0x00bcd4d4(pSVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar5[3] < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[7] = (int)pSVar8;
    if ((_DAT_00e720e0 != 0) &&
       (iVar6 = func_0x00bcd4d4(_DAT_00e720e0,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    iVar6 = _DAT_00e720e0;
    if ((uint)piVar5[3] < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[8] = iVar6;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = System.String::Concat((void *)0x0,piVar5,(void *)0x0);
    uVar7 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    piVar5 = (int *)func_0x00bd28a4(uVar7,5);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pSVar8 != (System_String *)0x0) &&
       (iVar6 = func_0x00bcd4d4(pSVar8,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if (piVar5[3] == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[4] = (int)pSVar8;
    if ((_DAT_00e720e4 != 0) &&
       (iVar6 = func_0x00bcd4d4(_DAT_00e720e4,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    iVar6 = _DAT_00e720e4;
    if ((uint)piVar5[3] < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[5] = iVar6;
    iVar6 = func_0x00bcd24c(_DAT_00e635dc,auStack_26 + -0x12);
    if ((iVar6 != 0) && (iVar9 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*piVar5 + 0x18)), iVar9 == 0)
       ) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar5[3] < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[6] = iVar6;
    if ((_DAT_00e6bf74 != (void *)0x0) &&
       (iVar6 = func_0x00bcd4d4(_DAT_00e6bf74,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    pvVar10 = _DAT_00e6bf74;
    if ((uint)piVar5[3] < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[7] = (int)pvVar10;
    iVar6 = func_0x00bcd24c(_DAT_00e65c9c,auStack_26 + -0x16);
    if ((iVar6 != 0) && (iVar9 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*piVar5 + 0x18)), iVar9 == 0)
       ) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar5[3] < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar5[8] = iVar6;
    pIStack_74 = pIVar4;
    pSVar8 = System.String::Concat((void *)0x0,piVar5,(void *)0x0);
    pvVar10 = InvGameItem::CalculateStats(__this_00,(void *)0x0);
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar10,_DAT_00e68f50);
    if (0 < iVar6) {
      iVar9 = 0;
      puStack_54 = (undefined4 *)&DAT_00e635dc;
      piStack_58 = (int *)&DAT_00e6359c;
      UStack_64.m_CachedPtr = &DAT_00e720ec;
      UStack_64.monitor = &DAT_00e6359c;
      UStack_64.klass = &DAT_00e6c800;
      UStack_70.m_CachedPtr = &DAT_00e635dc;
      UStack_70.monitor = &DAT_00e6359c;
      UStack_70.klass = &DAT_00e720e8;
      do {
        if (pvVar10 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar10,iVar9,_DAT_00e68f54);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(int *)((int)pvVar11 + 0x10) != 0) {
          if (*(int *)((int)pvVar11 + 0x10) < 0) {
            arg2 = (void *)func_0x00bcd24c(*(undefined4 *)UStack_70.m_CachedPtr,auStack_26 + -0xe);
            if (((*(byte *)(*(int *)UStack_70.monitor + 0xb2) & 1) != 0) &&
               (*(int *)(*(int *)UStack_70.monitor + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            arg1 = *(void **)UStack_70.klass;
          }
          else {
            arg2 = (void *)func_0x00bcd24c(*puStack_54,auStack_26 + -0xe);
            if (((*(byte *)(*piStack_58 + 0xb2) & 1) != 0) && (*(int *)(*piStack_58 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            arg1 = *(void **)UStack_64.m_CachedPtr;
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar8,arg1,arg2,(void *)0x0);
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar11 + 0xc) == 1) {
            if (((*(byte *)(*(int *)UStack_64.monitor + 0xb2) & 1) != 0) &&
               (*(int *)(*(int *)UStack_64.monitor + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,pSVar8,*(System_String **)UStack_64.klass,(void *)0x0);
          }
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar11 = (void *)func_0x00bcd24c(_DAT_00e655f4,auStack_26 + -0xe);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e6bf74,pvVar11,(void *)0x0);
          pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e6eba4,(void *)0x0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar6 != iVar9);
    }
    pIVar4 = pIStack_74;
    pSVar15 = pIStack_74->description;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar15,(void *)0x0);
    if (!bVar3) {
      pSVar15 = pIVar4->description;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e720f0,pSVar15,(void *)0x0);
    }
    UITooltip::ShowText((void *)0x0,pSVar8,(void *)0x0);
    return;
  }
  if (cRam00e731b7 == '\0') {
    func_0x00b9583c(0x2f07,0,0);
    cRam00e731b7 = '\x01';
  }
  pUVar17 = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e65d4c + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar17,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return;
  }
  iVar6 = **(int **)(_DAT_00e65d4c + 0x50);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e731b6 == '\0') {
    func_0x00b9583c(0x2f06);
    cRam00e731b6 = '\x01';
  }
  puStack_54 = (undefined4 *)0x0;
  piStack_58 = (int *)0x0;
  pUVar17 = *(UnityEngine_Object **)(iVar6 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar17,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
LAB_00535bac:
    *(undefined4 *)(iVar6 + 0x24) = 0;
    return;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)0x0,(void *)0x0);
  if (bVar3) goto LAB_00535bac;
  *(undefined4 *)(iVar6 + 0x24) = 0x3f800000;
  pUVar17 = *(UnityEngine_Object **)(iVar6 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar17,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    __this_02 = *(UILabel **)(iVar6 + 0x10);
    if (__this_02 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(__this_02,(System_String *)0x0,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e6442c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6442c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Input::get_mousePosition(&UStack_94,(void *)0x0);
  *(void **)(iVar6 + 0x2c) = UStack_94.klass;
  *(void **)(iVar6 + 0x30) = UStack_94.monitor;
  *(void **)(iVar6 + 0x34) = UStack_94.m_CachedPtr;
  pUVar17 = *(UnityEngine_Object **)(iVar6 + 0x14);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar17,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar16 = *(UnityEngine_Component **)(iVar6 + 0x14);
    if (pUVar16 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
    pUVar16 = *(UnityEngine_Component **)(iVar6 + 0x10);
    if (pUVar16 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_64,method_00);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_70,method_00);
    piVar5 = *(int **)(iVar6 + 0x10);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    auVar21._0_4_ =
         (**(code **)(*piVar5 + 0x114))(auStack_78,piVar5,*(undefined4 *)(*piVar5 + 0x118));
    auVar21._4_12_ = extraout_var_00;
    v = auVar21._0_8_;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      auVar22._0_4_ = func_0x00ba83b8();
      auVar22._4_12_ = extraout_var_01;
      v = auVar22._0_8_;
    }
    uVar7 = 0;
    UnityEngine.Vector2::op_Implicit(&fStack_84,v,(void *)0x0);
    *(undefined4 *)(iVar6 + 0x40) = uStack_7c;
    *(float *)(iVar6 + 0x38) = (float)UStack_70.klass * fStack_84;
    *(float *)(iVar6 + 0x3c) = (float)UStack_70.monitor * in_stack_ffffff80;
    piVar5 = *(int **)(iVar6 + 0x14);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    pcVar14 = *(code **)(*piVar5 + 0x124);
    (*pcVar14)(&UStack_94,piVar5,*(undefined4 *)(*piVar5 + 0x128),pcVar14,uVar7);
    piVar5 = *(int **)(iVar6 + 0x14);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x124))(&UStack_a4,piVar5,*(undefined4 *)(*piVar5 + 0x128));
    piVar5 = *(int **)(iVar6 + 0x14);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x124))(&UStack_b4,piVar5,*(undefined4 *)(*piVar5 + 0x128));
    *(float *)(iVar6 + 0x38) =
         (float)UStack_70.klass * fStack_84 +
         (float)UStack_94.klass + (float)UStack_a4.m_CachedPtr +
         ((float)UStack_64.klass - (float)UStack_b4.klass) +
         ((float)UStack_64.klass - (float)UStack_b4.klass);
    piVar5 = *(int **)(iVar6 + 0x14);
    fVar37 = *(float *)(iVar6 + 0x3c);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x124))(&uStack_c8,piVar5,*(undefined4 *)(*piVar5 + 0x128));
    fVar18 = fStack_c4;
    piVar5 = *(int **)(iVar6 + 0x14);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x124))(auStack_d8,piVar5,*(undefined4 *)(*piVar5 + 0x128));
    piVar5 = *(int **)(iVar6 + 0x14);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar5 + 0x124))(auStack_e8,piVar5,*(undefined4 *)(*piVar5 + 0x128));
    auVar23._0_4_ = -(float)UStack_64.monitor;
    auVar23._4_12_ = extraout_var_02;
    auVar24._12_4_ = extraout_var_02._8_4_;
    auVar24._0_8_ = auVar23._0_8_;
    auVar24._8_4_ = fStack_e4;
    auVar25._4_12_ = auVar24._4_12_;
    auVar25._0_4_ = auVar23._0_4_ - fStack_e4;
    auVar26._0_8_ = auVar25._0_8_;
    auVar26._8_4_ = fVar18 + fStack_cc;
    auVar26._12_4_ = auVar24._12_4_;
    auVar27._4_12_ = auVar26._4_12_;
    auVar27._0_4_ = fVar37 + auVar26._8_4_ + auVar25._0_4_ + auVar25._0_4_;
    UVar20 = auVar27._0_12_;
    *(float *)(iVar6 + 0x3c) = auVar27._0_4_;
    *(undefined4 *)(iVar6 + 0x40) = 0x3f800000;
    pvVar10 = *(void **)(iVar6 + 0x38);
    if (pUVar12 == (UnityEngine_Transform *)0x0) {
      auVar28._0_4_ = func_0x00bbf674();
      auVar28._4_12_ = extraout_var_03;
      UVar20 = auVar28._0_12_;
    }
    UnityEngine.Transform::set_localScale(pUVar12,UVar20,pvVar10);
  }
  pUVar17 = *(UnityEngine_Object **)(iVar6 + 0xc);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar17,(UnityEngine_Object *)0x0,(void *)0x0);
  fVar37 = *(float *)(iVar6 + 0x2c);
  if (!bVar3) {
    fVar37 = fVar37 + *(float *)(iVar6 + 0x38);
    iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar18 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar37 < fVar18) << 0x1f |
            (uint)(fVar37 == fVar18) << 0x1e;
    uVar13 = uVar1 | (uint)(NAN(fVar37) || NAN(fVar18)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar13 >> 0x1c) & 1)) {
      iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar37 = (float)VectorSignedToFloat(iVar9,(byte)(uVar13 >> 0x16) & 3);
      *(float *)(iVar6 + 0x2c) = fVar37 - *(float *)(iVar6 + 0x38);
    }
    uVar13 = uVar13 & 0xfffffff;
    if (*(float *)(iVar6 + 0x30) - *(float *)(iVar6 + 0x3c) < 0.0) {
      *(float *)(iVar6 + 0x30) = *(float *)(iVar6 + 0x3c);
    }
    fVar18 = *(float *)(iVar6 + 0x2c);
    iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    fVar37 = (float)VectorSignedToFloat(iVar9,(byte)(uVar13 >> 0x16) & 3);
    *(float *)(iVar6 + 0x2c) = fVar18 - fVar37 * 0.5;
    fVar18 = *(float *)(iVar6 + 0x30);
    iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar37 = (float)VectorSignedToFloat(iVar9,(byte)(uVar13 >> 0x16) & 3);
    *(float *)(iVar6 + 0x30) = fVar18 - fVar37 * 0.5;
    return;
  }
  iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar18 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar37 = fVar37 / fVar18;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar37,(void *)fVar37);
  *(undefined4 *)(iVar6 + 0x2c) = extraout_r0;
  fVar18 = *(float *)(iVar6 + 0x30);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar37 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = fVar18 / fVar37;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar18,(void *)fVar18);
  *(undefined4 *)(iVar6 + 0x30) = extraout_r0_00;
  __this_01 = *(UnityEngine_Camera **)(iVar6 + 0xc);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Camera::get_orthographicSize(__this_01,(void *)0x0);
  pUVar12 = *(UnityEngine_Transform **)(iVar6 + 0x20);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Transform::get_parent(pUVar12,(void *)0x0);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_lossyScale(&UStack_94,pUVar12);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar37 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar38 = *(float *)(iVar6 + 0x38);
  fVar18 = (fVar37 * 0.5) / (extraout_r0_01 / (float)UStack_94.monitor);
  iVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar39 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  fVar40 = *(float *)(iVar6 + 0x3c);
  iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar37 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(&piStack_58,(fVar38 * fVar18) / fVar39,(fVar18 * fVar40) / fVar37,0);
  fVar37 = UnityEngine.Mathf::Min
                     ((void *)0x0,1.0 - (float)piStack_58,extraout_var_04._0_4_,
                      *(void **)(iVar6 + 0x2c));
  *(undefined4 *)(iVar6 + 0x2c) = extraout_r0_02;
  auVar29._0_4_ =
       UnityEngine.Mathf::Max((void *)0x0,fVar37,extraout_var_05._0_4_,*(void **)(iVar6 + 0x30));
  auVar29._4_12_ = extraout_var_06;
  UVar20 = auVar29._0_12_;
  *(undefined4 *)(iVar6 + 0x30) = extraout_r0_03;
  pvVar10 = *(void **)(iVar6 + 0xc);
  pUVar12 = *(UnityEngine_Transform **)(iVar6 + 0x20);
  if (pvVar10 == (void *)0x0) {
    auVar30._0_4_ = func_0x00bbf674();
    auVar30._4_12_ = extraout_var_07;
    UVar20 = auVar30._0_12_;
  }
  UVar20 = UnityEngine.Camera::ViewportToWorldPoint(&UStack_a4,UVar20,pvVar10);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_08;
    UVar20 = auVar31._0_12_;
  }
  uVar7 = 0;
  UnityEngine.Transform::set_position(pUVar12,UVar20,UStack_a4.klass);
  pvVar10 = *(void **)(iVar6 + 0x20);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_b4,pvVar10);
  *(void **)(iVar6 + 0x2c) = UStack_b4.klass;
  *(void **)(iVar6 + 0x30) = UStack_b4.monitor;
  *(void **)(iVar6 + 0x34) = UStack_b4.m_CachedPtr;
  dVar19 = (double)func_0x00112494(SUB84((double)(float)UStack_b4.klass,0),
                                   (int)((ulonglong)(double)(float)UStack_b4.klass >> 0x20),
                                   &uStack_c8,UStack_b4.monitor,uVar7);
  if (0.0 <= (float)UStack_b4.klass) {
    if (dVar19 != 0.5) {
      fVar37 = (float)func_0x001128d0((float)UStack_b4.klass + 0.5);
      goto LAB_00536314;
    }
    fVar18 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
    fVar37 = fVar18 + 1.0;
LAB_005362e4:
    uVar13 = func_0x00112610(uStack_c8,fStack_c4);
    if ((uVar13 & 1) == 0) {
      fVar37 = fVar18;
    }
  }
  else {
    if (dVar19 == -0.5) {
      fVar18 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      fVar37 = fVar18 + -1.0;
      goto LAB_005362e4;
    }
    fVar37 = (float)func_0x00112794((float)UStack_b4.klass + -0.5);
LAB_00536314:
  }
  *(float *)(iVar6 + 0x2c) = fVar37;
  fVar37 = *(float *)(iVar6 + 0x30);
  dVar19 = (double)func_0x00112494(SUB84((double)fVar37,0),(int)((ulonglong)(double)fVar37 >> 0x20),
                                   &uStack_c8);
  if (0.0 <= fVar37) {
    if (dVar19 == 0.5) {
      uVar13 = func_0x00112610(uStack_c8,fStack_c4);
      auVar33._4_12_ = extraout_var_10;
      auVar33._0_4_ = extraout_s0_00;
      UVar20 = auVar33._0_12_;
      fVar37 = (float)(double)CONCAT44(fStack_c4,uStack_c8) + 1.0;
      if ((uVar13 & 1) == 0) {
        fVar37 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      }
      goto LAB_005363c8;
    }
    fVar37 = (float)func_0x001128d0(fVar37 + 0.5);
    auVar35._4_12_ = extraout_var_12;
    auVar35._0_4_ = extraout_s0_02;
    UVar20 = auVar35._0_12_;
  }
  else {
    if (dVar19 == -0.5) {
      uVar13 = func_0x00112610(uStack_c8,fStack_c4);
      auVar32._4_12_ = extraout_var_09;
      auVar32._0_4_ = extraout_s0;
      UVar20 = auVar32._0_12_;
      fVar37 = (float)(double)CONCAT44(fStack_c4,uStack_c8) + -1.0;
      if ((uVar13 & 1) == 0) {
        fVar37 = (float)(double)CONCAT44(fStack_c4,uStack_c8);
      }
      goto LAB_005363c8;
    }
    fVar37 = (float)func_0x00112794(fVar37 + -0.5);
    auVar34._4_12_ = extraout_var_11;
    auVar34._0_4_ = extraout_s0_01;
    UVar20 = auVar34._0_12_;
  }
LAB_005363c8:
  *(float *)(iVar6 + 0x30) = fVar37;
  pUVar12 = *(UnityEngine_Transform **)(iVar6 + 0x20);
  pvVar10 = *(void **)(iVar6 + 0x2c);
  if (pUVar12 == (UnityEngine_Transform *)0x0) {
    auVar36._0_4_ = func_0x00bbf674();
    auVar36._4_12_ = extraout_var_13;
    UVar20 = auVar36._0_12_;
  }
  UnityEngine.Transform::set_localPosition(pUVar12,UVar20,pvVar10);
  return;
}
