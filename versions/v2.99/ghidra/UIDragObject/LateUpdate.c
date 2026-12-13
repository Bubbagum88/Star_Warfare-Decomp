// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__LateUpdate (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b4c08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::LateUpdate(UIDragObject *__this,void *method)

{
  undefined1 auVar1 [12];
  bool bVar2;
  UISprite *pUVar3;
  float extraout_r0;
  float fVar4;
  int iVar5;
  void *method_00;
  UnityEngine_Component *pUVar6;
  UnityEngine_Object *x;
  UIPanel *pUVar7;
  UnityEngine_Transform *pUVar8;
  undefined8 extraout_var;
  undefined1 auVar9 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  ulonglong extraout_var_04;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var_05;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_09;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float deltaTime;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar13;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar14;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Bounds UStack_68;
  void *apvStack_50 [3];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (cRam00e72f64 == '\0') {
    func_0x00b9583c(0x2c81);
    cRam00e72f64 = '\x01';
  }
  auVar9._0_4_ = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,(void *)0x0);
  auVar9._4_8_ = extraout_var;
  x = (UnityEngine_Object *)__this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar9._0_4_ = (float)func_0x00ba83b8();
    auVar9._4_8_ = extraout_var_00;
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    if (__this->mPressed == false) {
      fVar15 = __this->mScroll;
      fVar4 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        auVar1._8_4_ = 0;
        auVar1._0_8_ = extraout_var_04;
        auVar9 = auVar1 << 0x20;
        fVar4 = extraout_s3_00;
      }
      UVar10._4_8_ = auVar9._4_8_;
      UVar10.x = fVar15 * -0.05;
      UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_68,UVar10,fVar4,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5;
      UVar10 = UnityEngine.Vector3::op_Addition(&fStack_44,UVar10,b,(void *)0x0);
      (__this->mMomentum).x = fStack_44;
      (__this->mMomentum).y = fStack_40;
      (__this->mMomentum).z = fStack_3c;
      NGUIMath::SpringLerp((void *)0x0,UVar10.x,UVar10.y,UVar10.z,deltaTime,(void *)__this->mScroll)
      ;
      __this->mScroll = extraout_r0;
      fVar4 = (float)func_0x00af8f10(&__this->mMomentum,0);
      auVar11._4_8_ = extraout_var_05;
      auVar11._0_4_ = 0x38d1b717;
      auVar12._0_8_ = auVar11._0_8_;
      auVar12._8_4_ = fVar4;
      if (fVar4 <= 0.0001) {
        __this->mScroll = 0.0;
      }
      else {
        pUVar7 = __this->mPanel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          auVar12._0_4_ = func_0x00ba83b8();
          auVar12._4_8_ = extraout_var_06;
        }
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          FindPanel(__this,method_00);
        }
        pUVar7 = __this->mPanel;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          auVar12._0_4_ = func_0x00ba83b8();
          auVar12._4_8_ = extraout_var_07;
        }
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          pUVar8 = __this->target;
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar10 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_68,pUVar8);
          a = NGUIMath::SpringDampen
                        (&fStack_44,(UnityEngine_Vector3 *)0x0,UVar10.x,UVar10.y,&__this->mMomentum)
          ;
          uVar13 = extraout_s3_02;
          uVar14 = extraout_s4_00;
          fVar4 = extraout_s5_00;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_08;
            a.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
            uVar13 = extraout_s3_03;
            uVar14 = extraout_s4_01;
            fVar4 = extraout_s5_01;
          }
          b_00.y = (float)uVar14;
          b_00.x = (float)uVar13;
          b_00.z = fVar4;
          value = UnityEngine.Vector3::op_Addition(apvStack_50,a,b_00,(void *)0x0);
          if (pUVar8 == (UnityEngine_Transform *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_09;
            value.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          UnityEngine.Transform::set_position(pUVar8,value,apvStack_50[0]);
          if (__this->restrictWithinPanel == false) {
            return;
          }
          pUVar7 = __this->mPanel;
          if (pUVar7 == (UIPanel *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = UIPanel::get_clipping(pUVar7,(void *)0x0);
          if (iVar5 == 0) {
            return;
          }
          pUVar7 = __this->mPanel;
          if (pUVar7 == (UIPanel *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UIPanel::get_cachedTransform(pUVar7,(void *)0x0);
          NGUIMath::CalculateRelativeWidgetBounds
                    (&UStack_68,(void *)0x0,pUVar8,__this->target,(void *)0x0);
          (__this->mBounds).m_Center.x = UStack_68.m_Center.x;
          (__this->mBounds).m_Center.y = UStack_68.m_Center.y;
          (__this->mBounds).m_Center.z = UStack_68.m_Center.z;
          (__this->mBounds).m_Extents.x = UStack_68.m_Extents.x;
          (__this->mBounds).m_Extents.y = UStack_68.m_Extents.y;
          (__this->mBounds).m_Extents.z = UStack_68.m_Extents.z;
          pUVar7 = __this->mPanel;
          pUVar8 = __this->target;
          iVar5 = __this->dragEffect;
          if (pUVar7 == (UIPanel *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = UIPanel::ConstrainTargetToBounds
                            (pUVar7,pUVar8,&__this->mBounds,iVar5 == 0,(void *)0x0);
          if (bVar2) {
            return;
          }
          pUVar6 = (UnityEngine_Component *)__this->target;
          if (pUVar6 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar3 = UnityEngine.Component::GetComponent<UISprite>(pUVar6,_DAT_00e69534);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return;
          }
          if (pUVar3 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar3,false,(void *)0x0);
          return;
        }
      }
    }
    else {
      pUVar6 = (UnityEngine_Component *)__this->target;
      if (pUVar6 == (UnityEngine_Component *)0x0) {
        auVar9._0_4_ = (float)func_0x00bbf674();
        auVar9._4_8_ = extraout_var_01;
      }
      pUVar3 = UnityEngine.Component::GetComponent<UISprite>(pUVar6,_DAT_00e69534);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        auVar9._0_4_ = (float)func_0x00ba83b8();
        auVar9._4_8_ = extraout_var_02;
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      auVar12._0_8_ = auVar9._0_8_;
      if (bVar2) {
        if (pUVar3 == (UISprite *)0x0) {
          auVar9._0_4_ = (float)func_0x00bbf674();
          auVar9._4_8_ = extraout_var_03;
        }
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar3,false,(void *)0x0);
        auVar12._0_8_ = auVar9._0_8_;
      }
      __this->mScroll = 0.0;
    }
    NGUIMath::SpringDampen
              (&UStack_68,(UnityEngine_Vector3 *)0x0,(float)auVar12._0_8_,
               (float)((ulonglong)auVar12._0_8_ >> 0x20),&__this->mMomentum);
  }
  return;
}
