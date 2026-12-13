// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__OnPress (UISlider_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4299fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPress(UISlider *__this,bool pressed,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Camera *__this_00;
  UnityEngine_Vector3 UVar7;
  float fVar5;
  UnityEngine_Vector2 UVar6;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar14 [16];
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar15 [16];
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_00;
  undefined1 auVar16 [16];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_11 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar8 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar22;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s6;
  float extraout_s6_00;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [8];
  UnityEngine_Transform UStack_ac;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  UnityEngine_Ray UStack_78;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e72e32 == '\0') {
    func_0x00b9583c(0x2e22);
    cRam00e72e32 = '\x01';
  }
  if (!pressed) {
    return;
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x44) == -100) {
    return;
  }
  if (cRam00e72e33 == '\0') {
    func_0x00b9583c(0x2e26);
    cRam00e72e33 = '\x01';
  }
  auVar9._0_4_ = func_0x00112de0(&pvStack_40,0x18);
  auVar9._4_12_ = extraout_var;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  pUVar3 = (UnityEngine_Object *)__this->mCol;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_00;
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_01;
    }
    pUVar3 = *(UnityEngine_Object **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_02;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar3,(UnityEngine_Object *)0x0,(void *)0x0);
    UVar6 = auVar9._0_8_;
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        auVar10._0_4_ = func_0x00ba83b8();
        auVar10._4_12_ = extraout_var_03;
        UVar6 = auVar10._0_8_;
      }
      iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
      if (iVar2 != 0) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          auVar11._0_4_ = func_0x00ba83b8();
          auVar11._4_12_ = extraout_var_04;
          UVar6 = auVar11._0_8_;
          iVar2 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
          if (iVar2 == 0) {
            func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        *(undefined4 *)(iVar2 + 0x34) = 0;
        __this_00 = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
        if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
          auVar12._0_4_ = func_0x00bbf674();
          auVar12._4_12_ = extraout_var_05;
          UVar6 = auVar12._0_8_;
        }
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar13._0_4_ = func_0x00ba83b8();
          auVar13._4_12_ = extraout_var_06;
          UVar6 = auVar13._0_8_;
        }
        UVar7 = UnityEngine.Vector2::op_Implicit(&pvStack_60,UVar6,(void *)0x0);
        if (__this_00 == (UnityEngine_Camera *)0x0) {
          auVar14._0_4_ = func_0x00bbf674();
          auVar14._4_12_ = extraout_var_07;
          UVar7 = auVar14._0_12_;
        }
        UnityEngine.Camera::ScreenPointToRay(&UStack_78,__this_00,UVar7,pvStack_60);
        pvStack_40 = (void *)UStack_78.m_Origin.x;
        fStack_3c = UStack_78.m_Origin.y;
        fStack_38 = UStack_78.m_Origin.z;
        fStack_34 = UStack_78.m_Direction.x;
        fStack_30 = UStack_78.m_Direction.y;
        fStack_2c = UStack_78.m_Direction.z;
        pUVar4 = __this->mTrans;
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_rotation(&UStack_88,pUVar4);
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        rotation._0_12_ = UnityEngine.Vector3::get_back(&UStack_94,(void *)0x0);
        rotation.w = extraout_s3;
        uVar24 = extraout_s4;
        uVar22 = extraout_s5;
        fVar5 = extraout_s6;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          rotation.x = (float)func_0x00ba83b8();
          rotation.y = (float)extraout_var_08._0_4_;
          rotation.z = (float)extraout_var_08._4_4_;
          rotation.w = (float)extraout_var_08._8_4_;
          uVar24 = extraout_s4_00;
          uVar22 = extraout_s5_00;
          fVar5 = extraout_s6_00;
        }
        uVar25 = 0;
        UVar7.y = (float)uVar22;
        UVar7.x = (float)uVar24;
        UVar7.z = fVar5;
        pvVar23 = UStack_94.m_CachedPtr;
        UnityEngine.Quaternion::op_Multiply(&uStack_a0,rotation,UVar7,(void *)0x0);
        pUVar4 = __this->mTrans;
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_ac,pUVar4);
        func_0x00ae56f0(&uStack_50,uStack_a0,uStack_9c,uStack_98,UStack_ac.klass,UStack_ac.monitor,
                        UStack_ac.m_CachedPtr,0,pvVar23,uVar25);
        iVar2 = func_0x00ae5988(&uStack_50,pvStack_40,fStack_3c,fStack_38,fStack_34,fStack_30,
                                fStack_2c,&uStack_54,0);
        if (iVar2 == 1) {
          pUVar4 = __this->mTrans;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar7 = UnityEngine.Transform::get_localPosition
                            ((UnityEngine_Transform *)&UStack_78,pUVar4);
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            auVar15._0_4_ = func_0x00ba83b8();
            auVar15._4_12_ = extraout_var_09;
            UVar7 = auVar15._0_12_;
          }
          UVar6 = UnityEngine.Vector2::op_Multiply(auStack_b4,UVar7._0_8_,UVar7.z,(void *)0x0);
          UVar6 = UnityEngine.Vector2::op_Subtraction(auStack_bc,UVar6,b,(void *)0x0);
          auVar16._0_12_ = UnityEngine.Vector2::op_Implicit(&UStack_88,UVar6,(void *)0x0);
          auVar16._12_4_ = extraout_s3_00;
          uVar24 = extraout_s4_01;
          fVar5 = extraout_s5_01;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            auVar16._0_4_ = func_0x00ba83b8();
            auVar16._4_12_ = extraout_var_10;
            uVar24 = extraout_s4_02;
            fVar5 = extraout_s5_02;
          }
          b_00.x = auVar16._12_4_;
          b_00.y = (float)uVar24;
          b_00.z = fVar5;
          UnityEngine.Vector3::op_Addition(&pvStack_60,auVar16._0_12_,b_00,(void *)0x0);
          pUVar4 = __this->mTrans;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar7 = UnityEngine.Transform::get_localPosition(&UStack_94,pUVar4);
          uVar24 = 0;
          b_01.y = (float)extraout_s4_03;
          b_01.x = (float)extraout_s3_01;
          b_01.z = extraout_s5_03;
          UnityEngine.Vector3::op_Subtraction(&uStack_a0,UVar7,b_01,(void *)0x0);
          pUVar4 = __this->mTrans;
          auVar17._0_4_ =
               func_0x00ae8e18(&UStack_ac,&pvStack_40,uStack_54,0,UStack_94.m_CachedPtr,pvStack_60,
                               uStack_5c,uStack_58,uVar24);
          auVar17._4_12_ = extraout_var_11;
          UVar7 = auVar17._0_12_;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            auVar18._0_4_ = func_0x00bbf674();
            auVar18._4_12_ = extraout_var_12;
            UVar7 = auVar18._0_12_;
          }
          UVar7 = UnityEngine.Transform::InverseTransformPoint(&UStack_c8,UVar7,pUVar4);
          b_02.y = (float)extraout_s4_04;
          b_02.x = (float)extraout_s3_02;
          b_02.z = extraout_s5_04;
          auVar19._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_d4,UVar7,b_02,(void *)0x0);
          auVar19._12_4_ = extraout_s3_03;
          auVar20._4_12_ = auVar19._4_12_;
          if (__this->direction == 0) {
            auVar21._4_12_ = auVar20._4_12_;
            auVar21._0_4_ = uStack_d4;
            auVar8._0_8_ = auVar21._0_8_;
            auVar8._8_4_ = (__this->mSize).x;
          }
          else {
            auVar20._0_4_ = uStack_d0;
            auVar8._0_8_ = auVar20._0_8_;
            auVar8._8_4_ = (__this->mSize).y;
          }
          fVar5 = auVar8._0_4_ / auVar8._8_4_;
          Set(__this,fVar5,SUB41(fVar5,0),(void *)0x0);
        }
      }
    }
  }
  return;
}
