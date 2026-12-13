// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragObject__OnDrag (UIDragObject_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b4458

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnDrag(UIDragObject *__this,UnityEngine_Vector2 delta,void *method)

{
  float fVar1;
  bool bVar2;
  UnityEngine_GameObject *go;
  float fVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Bounds *targetBounds;
  UnityEngine_Object *x;
  int iVar5;
  UIPanel *pUVar6;
  UnityEngine_Camera *__this_00;
  float fVar7;
  undefined8 extraout_var;
  undefined1 auVar8 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar9 [12];
  undefined8 extraout_var_03;
  undefined1 auVar10 [12];
  undefined8 extraout_var_04;
  undefined1 auVar11 [12];
  UnityEngine_Vector2 v;
  undefined8 extraout_var_05;
  undefined1 auVar12 [12];
  UnityEngine_Vector3 UVar13;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  UnityEngine_Vector3 direction;
  undefined8 extraout_var_11;
  UnityEngine_Vector3 direction_00;
  undefined8 uVar14;
  undefined8 extraout_var_12;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_13;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_14;
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_15;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_16;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar15;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar16;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float fVar17;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float t;
  float fVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined1 auStack_98 [12];
  void *pvStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Ray UStack_80;
  UnityEngine_Transform UStack_68;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e72f63 == '\0') {
    func_0x00b9583c(0x2c82);
    cRam00e72f63 = '\x01';
  }
  auVar8._0_4_ = func_0x00112de0(&pvStack_48,0x18);
  auVar8._4_8_ = extraout_var;
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  uStack_4c = 0;
  pvStack_58 = (void *)0x0;
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar2) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      auVar8._0_4_ = func_0x00ba83b8();
      auVar8._4_8_ = extraout_var_00;
    }
    bVar2 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar2) {
      x = (UnityEngine_Object *)__this->target;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        auVar8._0_4_ = func_0x00ba83b8();
        auVar8._4_8_ = extraout_var_01;
      }
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      v = auVar8._0_8_;
      if (bVar2) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          auVar9._0_4_ = func_0x00ba83b8();
          auVar9._4_8_ = extraout_var_02;
          v = auVar9._0_8_;
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
        if (iVar5 == 0) {
          auVar10._0_4_ = func_0x00bbf674();
          auVar10._4_8_ = extraout_var_03;
          v = auVar10._0_8_;
        }
        *(undefined4 *)(iVar5 + 0x34) = 2;
        __this_00 = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
        if (*(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48) == 0) {
          auVar11._0_4_ = func_0x00bbf674();
          auVar11._4_8_ = extraout_var_04;
          v = auVar11._0_8_;
        }
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          auVar12._0_4_ = func_0x00ba83b8();
          auVar12._4_8_ = extraout_var_05;
          v = auVar12._0_8_;
        }
        UVar13 = UnityEngine.Vector2::op_Implicit(&UStack_68,v,(void *)0x0);
        if (__this_00 == (UnityEngine_Camera *)0x0) {
          UVar13.x = (float)func_0x00bbf674();
          UVar13.y = (float)(int)extraout_var_06;
          UVar13.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        }
        UnityEngine.Camera::ScreenPointToRay(&UStack_80,__this_00,UVar13,UStack_68.klass);
        pvStack_48 = (void *)UStack_80.m_Origin.x;
        fStack_44 = UStack_80.m_Origin.y;
        fStack_40 = UStack_80.m_Origin.z;
        fStack_3c = UStack_80.m_Direction.x;
        fStack_38 = UStack_80.m_Direction.y;
        fStack_34 = UStack_80.m_Direction.z;
        uStack_4c = 0;
        iVar5 = func_0x00ae5988(&__this->mPlane,UStack_80.m_Origin.x,UStack_80.m_Origin.y,
                                UStack_80.m_Origin.z,UStack_80.m_Direction.x,UStack_80.m_Direction.y
                                ,UStack_80.m_Direction.z,&uStack_4c,0);
        if (iVar5 == 1) {
          a.x = (float)func_0x00ae8e18(&UStack_80,&pvStack_48,uStack_4c,0);
          fVar1 = UStack_80.m_Origin.z;
          fVar18 = UStack_80.m_Origin.y;
          fVar15 = UStack_80.m_Origin.x;
          a.y = (float)(int)extraout_var_07;
          a.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          fVar7 = (__this->mLastPos).y;
          fVar3 = (__this->mLastPos).z;
          uVar19 = extraout_s3;
          uVar16 = extraout_s4;
          fVar17 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_08;
            a.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
            uVar19 = extraout_s3_00;
            uVar16 = extraout_s4_00;
            fVar17 = extraout_s5_00;
          }
          uVar20 = 0;
          b.y = (float)uVar16;
          b.x = (float)uVar19;
          b.z = fVar17;
          UVar13 = UnityEngine.Vector3::op_Subtraction(&UStack_68,a,b,(void *)0x0);
          pvStack_58 = UStack_68.klass;
          pvStack_54 = UStack_68.monitor;
          pvStack_50 = UStack_68.m_CachedPtr;
          (__this->mLastPos).x = fVar15;
          (__this->mLastPos).y = fVar18;
          (__this->mLastPos).z = fVar1;
          direction_00._4_8_ = UVar13._4_8_;
          direction_00.x = (float)UStack_68.klass;
          if (((float)UStack_68.klass != 0.0) ||
             (direction_00.z = (float)UStack_68.monitor, fVar15 = extraout_s3_01,
             (float)UStack_68.monitor != 0.0)) {
            pUVar4 = __this->target;
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              direction_00.x = (float)func_0x00bbf674();
              direction_00.y = (float)(int)extraout_var_09;
              direction_00.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
            }
            uVar19 = 0;
            UnityEngine.Transform::InverseTransformDirection
                      ((UnityEngine_Transform *)&UStack_80,direction_00,pUVar4);
            pvStack_58 = (void *)UStack_80.m_Origin.x;
            pvStack_54 = (void *)UStack_80.m_Origin.y;
            pvStack_50 = (void *)UStack_80.m_Origin.z;
            direction.x = (float)func_0x00af85c8(&pvStack_58,(__this->scale).x,(__this->scale).y,
                                                 (__this->scale).z,0,uVar19,fVar7,fVar3,uVar20);
            direction.y = (float)(int)extraout_var_10;
            direction.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
            pUVar4 = __this->target;
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              direction.x = (float)func_0x00bbf674();
              direction.y = (float)(int)extraout_var_11;
              direction.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
            }
            direction_00 = UnityEngine.Transform::TransformDirection(&UStack_68,direction,pUVar4);
            fVar15 = extraout_s3_02;
          }
          uVar14 = direction_00._4_8_;
          if (__this->dragEffect != 0) {
            fVar18 = __this->momentumAmount;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar15 = extraout_s3_03;
              uVar14 = extraout_var_12;
            }
            a_00.x = fVar18 * 0.01;
            a_00.y = (float)(int)uVar14;
            a_00.z = (float)(int)((ulonglong)uVar14 >> 0x20);
            UVar13 = UnityEngine.Vector3::op_Multiply(&UStack_80,a_00,fVar15,(void *)0x0);
            b_00.y = (float)extraout_s4_01;
            b_00.x = (float)extraout_s3_04;
            b_00.z = extraout_s5_01;
            UVar13 = UnityEngine.Vector3::op_Addition(&UStack_68,UVar13,b_00,(void *)0x0);
            b_01.y = (float)b_00.y;
            b_01.x = (float)extraout_s3_05;
            b_01.z = b_00.z;
            UnityEngine.Vector3::Lerp(&pvStack_8c,UVar13,b_01,t,(void *)0x0);
            (__this->mMomentum).x = (float)pvStack_8c;
            (__this->mMomentum).y = fStack_88;
            (__this->mMomentum).z = fStack_84;
          }
          pUVar4 = __this->target;
          bVar2 = __this->restrictWithinPanel;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          if (bVar2 == false) {
            a_02 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_80,pUVar4);
            uVar19 = extraout_s3_10;
            uVar16 = extraout_s4_05;
            fVar15 = extraout_s5_05;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a_02.x = (float)func_0x00ba83b8();
              a_02.y = (float)(int)extraout_var_15;
              a_02.z = (float)(int)((ulonglong)extraout_var_15 >> 0x20);
              uVar19 = extraout_s3_11;
              uVar16 = extraout_s4_06;
              fVar15 = extraout_s5_06;
            }
            b_05.y = (float)uVar16;
            b_05.x = (float)uVar19;
            b_05.z = fVar15;
            value_00 = UnityEngine.Vector3::op_Addition(&UStack_68,a_02,b_05,(void *)0x0);
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              value_00.x = (float)func_0x00bbf674();
              value_00.y = (float)(int)extraout_var_16;
              value_00.z = (float)(int)((ulonglong)extraout_var_16 >> 0x20);
            }
            UnityEngine.Transform::set_position(pUVar4,value_00,UStack_68.klass);
          }
          else {
            UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_80,pUVar4);
            pUVar4 = __this->target;
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            a_01 = UnityEngine.Transform::get_position(&UStack_68,pUVar4);
            uVar19 = extraout_s3_06;
            uVar16 = extraout_s4_02;
            fVar15 = extraout_s5_02;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a_01.x = (float)func_0x00ba83b8();
              a_01.y = (float)(int)extraout_var_13;
              a_01.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
              uVar19 = extraout_s3_07;
              uVar16 = extraout_s4_03;
              fVar15 = extraout_s5_03;
            }
            b_02.y = (float)uVar16;
            b_02.x = (float)uVar19;
            b_02.z = fVar15;
            value = UnityEngine.Vector3::op_Addition(&pvStack_8c,a_01,b_02,(void *)0x0);
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              value.x = (float)func_0x00bbf674();
              value.y = (float)(int)extraout_var_14;
              value.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
            }
            UnityEngine.Transform::set_position(pUVar4,value,pvStack_8c);
            targetBounds = &__this->mBounds;
            func_0x009199e8(auStack_98,targetBounds,0);
            pUVar4 = __this->target;
            if (pUVar4 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar13 = UnityEngine.Transform::get_localPosition(&UStack_a4,pUVar4);
            b_03.y = (float)extraout_s4_04;
            b_03.x = (float)extraout_s3_08;
            b_03.z = extraout_s5_04;
            UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar13,b_03,(void *)0x0);
            uVar19 = 0;
            b_04.y = (float)b_03.y;
            b_04.x = (float)extraout_s3_09;
            b_04.z = b_03.z;
            UnityEngine.Vector3::op_Addition(&uStack_bc,UVar13,b_04,(void *)0x0);
            func_0x00919bf0(targetBounds,uStack_bc,uStack_b8,uStack_b4,0,uStack_b0,uStack_ac,
                            uStack_a8,uVar19);
            if (__this->dragEffect != 2) {
              pUVar6 = __this->mPanel;
              if (pUVar6 == (UIPanel *)0x0) {
                func_0x00bbf674();
              }
              iVar5 = UIPanel::get_clipping(pUVar6,(void *)0x0);
              if (iVar5 != 0) {
                pUVar6 = __this->mPanel;
                pUVar4 = __this->target;
                if (pUVar6 == (UIPanel *)0x0) {
                  func_0x00bbf674();
                }
                bVar2 = UIPanel::ConstrainTargetToBounds
                                  (pUVar6,pUVar4,targetBounds,true,(void *)0x0);
                if (bVar2) {
                  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  UnityEngine.Vector3::get_zero(&UStack_80,(void *)0x0);
                  (__this->mMomentum).x = UStack_80.m_Origin.x;
                  (__this->mMomentum).y = UStack_80.m_Origin.y;
                  (__this->mMomentum).z = UStack_80.m_Origin.z;
                  __this->mScroll = 0.0;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
