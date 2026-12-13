// UICenterOnChild - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICenterOnChild__OnDragFinished (UICenterOnChild_o* __this, const MethodInfo* method);
// RVA 0x496ddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICenterOnChild::OnDragFinished(UICenterOnChild *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  undefined4 *puVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  int *args;
  System_Type *pSVar4;
  int iVar5;
  undefined4 uVar6;
  System_String *message;
  UIDraggablePanel_OnDragFinished *pUVar7;
  UIScrollBar_OnDragFinished *pUVar8;
  UnityEngine_Transform *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *__this_01;
  UnityEngine_Transform *method_00;
  float extraout_r0;
  SpringPanel *pSVar10;
  code *pcVar11;
  UIDraggablePanel *pUVar12;
  UIScrollBar *pUVar13;
  UIPanel *pUVar14;
  SpringPanel_OnFinished *pSVar15;
  int index;
  UnityEngine_Vector3 UVar16;
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar21 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar23 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar26 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_04;
  undefined1 auVar27 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar31;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float fVar32;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (cRam00e72ee9 == '\0') {
    func_0x00b9583c(0x2c08);
    cRam00e72ee9 = '\x01';
  }
  pUVar12 = __this->mDrag;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar12 = (UIDraggablePanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar3,_DAT_00e694ec);
    __this->mDrag = pUVar12;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar1 = _DAT_00e694f0;
    uVar6 = _DAT_00e63614;
    if (bVar2) {
      func_0x00b89484(_DAT_00e63614);
      args = (int *)func_0x00bd28a4(uVar6,4);
      pSVar4 = System.Object::GetType(__this,(void *)0x0);
      if (args == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((pSVar4 != (System_Type *)0x0) &&
         (iVar5 = func_0x00bcd4d4(pSVar4,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if (args[3] == 0) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[4] = (int)pSVar4;
      if ((_DAT_00e71db8 != 0) &&
         (iVar5 = func_0x00bcd4d4(_DAT_00e71db8,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      iVar5 = _DAT_00e71db8;
      if ((uint)args[3] < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[5] = iVar5;
      handle.value = _DAT_00e633cc;
      if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
      if ((pSVar4 != (System_Type *)0x0) &&
         (iVar5 = func_0x00bcd4d4(pSVar4,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      if ((uint)args[3] < 3) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[6] = (int)pSVar4;
      if ((_DAT_00e71dbc != 0) &&
         (iVar5 = func_0x00bcd4d4(_DAT_00e71dbc,*(undefined4 *)(*args + 0x18)), iVar5 == 0)) {
        uVar6 = func_0x00bc061c();
        func_0x00bbf534(uVar6,0);
      }
      iVar5 = _DAT_00e71dbc;
      if ((uint)args[3] < 4) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      args[7] = iVar5;
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      message = System.String::Concat((void *)0x0,args,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::LogWarning((void *)0x0,message,(UnityEngine_Object *)__this,(void *)0x0);
      if (pcRam00e74c7c == (code *)0x0) {
        pcVar11 = (code *)func_0x00bebd04(&UNK_00c4556c);
        if (pcVar11 == (code *)0x0) {
          uVar6 = func_0x00bc07f0(&UNK_00c4556c);
          func_0x00bbf534(uVar6,0);
        }
        pcRam00e74c7c = pcVar11;
      }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74c7c)(__this,0);
      return;
    }
    pUVar12 = __this->mDrag;
    pUVar7 = (UIDraggablePanel_OnDragFinished *)func_0x00bcd2dc(_DAT_00e65c00);
    pUVar7->method_ptr = (void *)*puVar1;
    pUVar7->m_target = __this;
    pUVar7->method = puVar1;
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar12->onDragFinished = pUVar7;
    pUVar12 = __this->mDrag;
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->horizontalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar12 = __this->mDrag;
      if (pUVar12 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
      }
      puVar1 = _DAT_00e694f0;
      pUVar13 = pUVar12->horizontalScrollBar;
      pUVar8 = (UIScrollBar_OnDragFinished *)func_0x00bcd2dc(_DAT_00e65c04);
      UIScrollBar.OnDragFinished::_ctor(pUVar8,__this,puVar1,(void *)0x0);
      if (pUVar13 == (UIScrollBar *)0x0) {
        func_0x00bbf674();
      }
      pUVar13->onDragFinished = pUVar8;
    }
    pUVar12 = __this->mDrag;
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = pUVar12->verticalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      pUVar12 = __this->mDrag;
      if (pUVar12 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
      }
      puVar1 = _DAT_00e694f0;
      pUVar13 = pUVar12->verticalScrollBar;
      pUVar8 = (UIScrollBar_OnDragFinished *)func_0x00bcd2dc(_DAT_00e65c04);
      UIScrollBar.OnDragFinished::_ctor(pUVar8,__this,puVar1,(void *)0x0);
      if (pUVar13 == (UIScrollBar *)0x0) {
        func_0x00bbf674();
      }
      pUVar13->onDragFinished = pUVar8;
    }
  }
  pUVar12 = __this->mDrag;
  if (pUVar12 == (UIDraggablePanel *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pUVar12->mPanel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar2) {
    pUVar12 = __this->mDrag;
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pUVar12->mPanel;
    if (pUVar14 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    UIPanel::get_clipRange((UIPanel *)&UStack_48,pUVar14);
    pUVar12 = __this->mDrag;
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pUVar12->mPanel;
    if (pUVar14 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UIPanel::get_cachedTransform(pUVar14,(void *)0x0);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar17._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_54,__this_00);
    auVar17._12_4_ = extraout_s3;
    auVar18._4_12_ = auVar17._4_12_;
    auVar18._0_4_ = UStack_54.klass;
    auVar19._0_8_ = auVar18._0_8_;
    auVar19._8_4_ = UStack_54.monitor;
    auVar19._12_4_ = extraout_s3;
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      auVar19._0_4_ = func_0x00bbf674();
      auVar19._4_12_ = extraout_var;
    }
    pUVar9 = UnityEngine.Transform::get_parent(__this_00,(void *)0x0);
    UVar16 = auVar19._0_12_;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar20._0_4_ = func_0x00bbf674();
      auVar20._4_12_ = extraout_var_00;
      UVar16 = auVar20._0_12_;
    }
    auVar21._0_12_ = UnityEngine.Transform::TransformPoint(&UStack_60,UVar16,pUVar9);
    auVar21._12_4_ = extraout_s3_00;
    auVar30 = auVar21._4_12_;
    pUVar12 = __this->mDrag;
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
      pUVar12 = __this->mDrag;
      auVar30 = extraout_var_01;
    }
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
      auVar30 = extraout_var_02;
    }
    fVar32 = pUVar12->momentumAmount;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar30 = extraout_var_03;
    }
    auVar22._0_4_ = fVar32 * 0.1;
    auVar22._4_12_ = auVar30;
    UVar16 = UnityEngine.Vector3::op_Multiply(auStack_6c,auVar22._0_12_,auVar30._8_4_,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_01;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Subtraction(auStack_78,UVar16,b,(void *)0x0);
    pUVar12 = __this->mDrag;
    UnityEngine.Vector3::get_zero(&fStack_84,(void *)0x0);
    if (pUVar12 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = (UnityEngine_Transform *)0x0;
    (pUVar12->mMomentum).x = fStack_84;
    (pUVar12->mMomentum).y = fStack_80;
    (pUVar12->mMomentum).z = fStack_7c;
    pUVar12->mShouldMove = true;
    __this_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
    if (0 < iVar5) {
      fVar32 = 3.4028235e+38;
      pUVar9 = (UnityEngine_Transform *)0x0;
      index = 0;
      do {
        if (__this_01 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        method_00 = UnityEngine.Transform::GetChild(__this_01,index,(void *)0x0);
        if (method_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar23._0_12_ = UnityEngine.Transform::get_position(&UStack_48,method_00);
        auVar23._12_4_ = extraout_s3_02;
        uVar6 = extraout_s4_00;
        fVar31 = extraout_s5_00;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar23._0_4_ = func_0x00ba83b8();
          auVar23._4_12_ = extraout_var_04;
          uVar6 = extraout_s4_01;
          fVar31 = extraout_s5_01;
        }
        UVar16.x = auVar23._12_4_;
        UVar16.y = (float)uVar6;
        UVar16.z = fVar31;
        UVar16 = UnityEngine.Vector3::op_Subtraction(&UStack_54,auVar23._0_12_,UVar16,(void *)0x0);
        UnityEngine.Vector3::SqrMagnitude((void *)0x0,UVar16,UStack_54.klass);
        index = index + 1;
        if (extraout_r0 < fVar32) {
          pUVar9 = method_00;
          fVar32 = extraout_r0;
        }
      } while (iVar5 != index);
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)0x0,(void *)0x0);
        __this->mCenteredObject = pUVar3;
        func_0x00bbf674();
      }
      else {
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
        __this->mCenteredObject = pUVar3;
      }
      UVar16 = UnityEngine.Transform::get_position(&UStack_48,pUVar9);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_05;
        UVar16 = auVar24._0_12_;
      }
      UVar16 = UnityEngine.Transform::InverseTransformPoint(&UStack_54,UVar16,__this_00);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        auVar25._0_4_ = func_0x00bbf674();
        auVar25._4_12_ = extraout_var_06;
        UVar16 = auVar25._0_12_;
      }
      auVar26._0_12_ = UnityEngine.Transform::InverseTransformPoint(&UStack_60,UVar16,__this_00);
      auVar26._12_4_ = extraout_s3_03;
      uVar6 = extraout_s4_02;
      fVar32 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar26._0_4_ = func_0x00ba83b8();
        auVar26._4_12_ = extraout_var_07;
        uVar6 = extraout_s4_03;
        fVar32 = extraout_s5_03;
      }
      b_00.x = auVar26._12_4_;
      b_00.y = (float)uVar6;
      b_00.z = fVar32;
      UnityEngine.Vector3::op_Subtraction(auStack_6c,auVar26._0_12_,b_00,(void *)0x0);
      pUVar12 = __this->mDrag;
      if (pUVar12 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
        pUVar12 = __this->mDrag;
      }
      if (pUVar12 == (UIDraggablePanel *)0x0) {
        func_0x00bbf674();
        pUVar12 = __this->mDrag;
        if (pUVar12 == (UIDraggablePanel *)0x0) {
          func_0x00bbf674();
          pUVar12 = __this->mDrag;
          if (pUVar12 == (UIDraggablePanel *)0x0) {
            func_0x00bbf674();
            pUVar12 = (UIDraggablePanel *)0x0;
          }
        }
      }
      pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar12,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar27._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_48,__this_00);
      auVar27._12_4_ = extraout_s3_04;
      uVar6 = extraout_s4_04;
      fVar32 = extraout_s5_04;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_08;
        uVar6 = extraout_s4_05;
        fVar32 = extraout_s5_05;
      }
      b_01.x = auVar27._12_4_;
      b_01.y = (float)uVar6;
      b_01.z = fVar32;
      auVar28._0_12_ =
           UnityEngine.Vector3::op_Subtraction(&UStack_54,auVar27._0_12_,b_01,(void *)0x0);
      auVar28._12_4_ = b_01.x;
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = __this->springStrength;
      pSVar10 = SpringPanel::Begin((void *)0x0,pUVar3,auVar29._0_12_,b_01.x,UStack_54.klass);
      pSVar15 = __this->onFinished;
      if (pSVar10 == (SpringPanel *)0x0) {
        func_0x00bbf674();
      }
      pSVar10->onFinished = pSVar15;
    }
    else {
      __this->mCenteredObject = (UnityEngine_GameObject *)0x0;
    }
  }
  return;
}
