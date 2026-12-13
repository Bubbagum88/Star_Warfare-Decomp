// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__MakePositionPerfect (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407ee8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::MakePositionPerfect(UILabel *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  void *pvVar1;
  void *pvVar2;
  bool bVar3;
  uint uVar4;
  float extraout_r0;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  code *pcVar10;
  UIFont *pUVar11;
  uint in_fpscr;
  undefined1 auVar12 [12];
  UnityEngine_Quaternion lhs;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 extraout_d3;
  float fVar17;
  UnityEngine_Vector3 UVar18;
  undefined4 uVar19;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  undefined4 uStack_4c;
  
  uVar4 = (uint)bRam00e72d7c;
  if (uVar4 == 0) {
    func_0x00b9583c(0x2d1d);
    uVar4 = 0xa5ae48;
    method = (void *)0x1;
    bRam00e72d7c = 1;
  }
  pUVar11 = __this->mFont;
  if (pUVar11 == (UIFont *)0x0) {
    func_0x00bbf674(uVar4,method);
  }
  UIFont::get_pixelSize(pUVar11,(void *)0x0);
  pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_58,pUVar5);
  pvVar2 = UStack_58.monitor;
  pvVar1 = UStack_58.klass;
  pUVar11 = __this->mFont;
  if (pUVar11 == (UIFont *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UIFont::get_size(pUVar11,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar7 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,(float)pvVar1 / extraout_r0,(void *)((float)pvVar1 / extraout_r0));
  if (iVar6 == iVar7) {
    pUVar11 = __this->mFont;
    if (pUVar11 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UIFont::get_size(pUVar11,(void *)0x0);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar7 = UnityEngine.Mathf::RoundToInt
                      ((void *)0x0,(float)pvVar2 / extraout_r0,(void *)((float)pvVar2 / extraout_r0)
                      );
    if (iVar6 == iVar7) {
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localRotation(&UStack_58,pUVar5);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      lhs = UnityEngine.Quaternion::get_identity(&uStack_68,(void *)0x0);
      uVar19 = 0;
      rhs.y = (float)extraout_s5;
      rhs.x = (float)extraout_s4;
      rhs.z = (float)(int)extraout_d3;
      rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
      bVar3 = UnityEngine.Quaternion::op_Equality((void *)0x0,lhs,rhs,UStack_58.klass);
      if (bVar3) {
        pcVar10 = *(code **)((int)__this->klass + 0x114);
        auVar13._0_4_ =
             (*pcVar10)(&uStack_68,__this,*(undefined4 *)((int)__this->klass + 0x118),pcVar10,
                        uStack_4c,uStack_68,uStack_64,uStack_60,uStack_5c,uVar19);
        auVar13._4_12_ = extraout_var;
        auVar12 = auVar13._0_12_;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar14._0_4_ = func_0x00ba83b8();
          auVar14._4_12_ = extraout_var_00;
          auVar12 = auVar14._0_12_;
        }
        UnityEngine.Vector2::op_Multiply(&fStack_70,auVar12._0_8_,auVar12._8_4_,(void *)0x0);
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar6 = UnityEngine.Mathf::RoundToInt
                          ((void *)0x0,fStack_70 / extraout_r0,(void *)(fStack_70 / extraout_r0));
        iVar7 = UnityEngine.Mathf::RoundToInt
                          ((void *)0x0,fStack_6c / extraout_r0,(void *)(fStack_6c / extraout_r0));
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_localPosition(&UStack_58,pUVar5);
        fVar8 = (float)UnityEngine.Mathf::FloorToInt
                                 ((void *)0x0,(float)UStack_58.klass / extraout_r0,
                                  (void *)((float)UStack_58.klass / extraout_r0));
        fVar17 = (float)VectorSignedToFloat(fVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar8 = (float)UnityEngine.Mathf::CeilToInt
                                 ((void *)0x0,fVar8,(void *)((float)UStack_58.monitor / extraout_r0)
                                 );
        VectorSignedToFloat(fVar8,(byte)(in_fpscr >> 0x16) & 3);
        iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar8,UStack_58.m_CachedPtr);
        VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
        if ((iVar6 % 2 == 1) &&
           (((iVar6 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar6 == 1 ||
             (iVar6 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar6 == 4)) ||
            (iVar6 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar6 == 7)))) {
          fVar17 = fVar17 + 0.5;
        }
        if (((iVar7 % 2 == 1) &&
            (iVar6 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar6 != 3)) &&
           (iVar6 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar6 != 4)) {
          UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
        }
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar15._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_58,pUVar5);
        auVar15._12_4_ = extraout_s3;
        uVar19 = extraout_s4_00;
        fVar8 = extraout_s5_00;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar15._0_4_ = func_0x00ba83b8();
          auVar15._4_12_ = extraout_var_01;
          uVar19 = extraout_s4_01;
          fVar8 = extraout_s5_01;
        }
        UVar18.x = auVar15._12_4_;
        UVar18.y = (float)uVar19;
        UVar18.z = fVar8;
        bVar3 = UnityEngine.Vector3::op_Inequality
                          ((void *)0x0,auVar15._0_12_,UVar18,UStack_58.klass);
        if (bVar3) {
          pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          UVar18 = auVar15._0_12_;
          if (pUVar5 == (UnityEngine_Transform *)0x0) {
            auVar16._0_4_ = func_0x00bbf674();
            auVar16._4_12_ = extraout_var_02;
            UVar18 = auVar16._0_12_;
          }
          UnityEngine.Transform::set_localPosition(pUVar5,UVar18,(void *)(extraout_r0 * fVar17));
        }
      }
    }
  }
  return;
}
