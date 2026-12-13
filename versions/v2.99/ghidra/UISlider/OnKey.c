// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__OnKey (UISlider_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x42a0b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnKey(UISlider *__this,int key,void *method)

{
  undefined1 auVar1 [12];
  bool bVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  int iVar3;
  void *pvVar4;
  void *method_01;
  void *method_02;
  UISprite *pUVar5;
  UIWidget *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  System_String *pSVar9;
  UnityEngine_GameObject *__this_00;
  uint in_fpscr;
  void *pvVar10;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar11;
  UnityEngine_Vector2 v;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar13 [12];
  undefined8 extraout_var_01;
  undefined1 auVar14 [12];
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  ulonglong extraout_var_15;
  undefined1 auVar16 [12];
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined1 auVar17 [12];
  undefined8 extraout_var_20;
  undefined1 auVar18 [12];
  undefined8 extraout_var_21;
  undefined1 in_q0 [12];
  undefined1 auVar19 [12];
  undefined8 uVar12;
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  void *pvStack_64;
  UnityEngine_Transform UStack_60;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  
  if (__this->numberOfSteps < 2) {
    auVar21._4_8_ = in_q0._4_8_;
    auVar21._0_4_ = 0x3e000000;
    uVar12 = auVar21._0_8_;
  }
  else {
    auVar19._0_8_ = in_q0._0_8_;
    auVar19._8_4_ = 0x3f800000;
    auVar20._4_8_ = auVar19._4_8_;
    fVar11 = (float)VectorSignedToFloat(__this->numberOfSteps + -1,(byte)(in_fpscr >> 0x16) & 3);
    auVar20._0_4_ = 1.0 / fVar11;
    uVar12 = auVar20._0_8_;
  }
  if (__this->direction == 0) {
    if (key != 0x113) {
      if (key != 0x114) {
        return;
      }
      goto LAB_0043a118;
    }
LAB_0043a124:
    auVar24._8_4_ = __this->rawValue;
    auVar24._0_8_ = uVar12;
    auVar23._4_8_ = auVar24._4_8_;
    auVar23._0_4_ = (float)uVar12 + auVar24._8_4_;
  }
  else {
    if (key == 0x111) goto LAB_0043a124;
    if (key != 0x112) {
      return;
    }
LAB_0043a118:
    auVar22._8_4_ = __this->rawValue;
    auVar22._0_8_ = uVar12;
    auVar23._4_8_ = auVar22._4_8_;
    auVar23._0_4_ = auVar22._8_4_ - (float)uVar12;
  }
  pvVar10 = auVar23._0_4_;
  pvVar4 = pvVar10;
  if (cRam00e72e34 == '\0') {
    auVar23._0_4_ = (float)func_0x00b9583c(0x2e24);
    auVar23._4_8_ = extraout_var;
    pvVar4 = (void *)0x1;
    cRam00e72e34 = '\x01';
  }
  fVar11 = auVar23._0_4_;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  if (__this->mInitDone == false) {
    Init(__this,pvVar4);
    fVar11 = auVar23._0_4_;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar11 = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar11,pvVar10);
  fVar11 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar11 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar11;
  auVar13._0_4_ = get_sliderValue(__this,method_02);
  auVar13._4_8_ = extraout_var_00;
  v = auVar13._0_8_;
  if (extraout_r0_00 == (float)method_00) {
    return;
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_8_ = extraout_var_01;
    v = auVar14._0_8_;
  }
  UVar15 = UnityEngine.Vector2::op_Implicit(&UStack_60,v,(void *)0x0);
  if (__this->direction == 0) {
    pvVar10 = (void *)((float)method_00 * (float)UStack_60.klass);
    pvVar4 = UStack_60.monitor;
    pvStack_64 = pvVar10;
  }
  else {
    pvStack_64 = UStack_60.klass;
    pvVar10 = (void *)((float)method_00 * (float)UStack_60.monitor);
    pvVar4 = pvVar10;
  }
  UVar15.x = (float)pvVar10;
  pUVar5 = __this->mFGFilled;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)(int)extraout_var_02;
    UVar15.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar5 = __this->mFGFilled;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pUVar5->klass + 0x154))
                      (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x158));
    UVar15.y = (float)(int)extraout_var_03;
    UVar15.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    UVar15.x = extraout_s0;
    if (iVar3 != 3) goto LAB_004389fc;
    pUVar5 = __this->mFGFilled;
    if (pUVar5 == (UISprite *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_04;
      UVar15.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    UISprite::set_fillAmount(pUVar5,UVar15.x,method_00);
  }
  else {
LAB_004389fc:
    pUVar7 = (UnityEngine_Object *)__this->foreground;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)(int)extraout_var_05;
      UVar15.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pUVar8 = __this->mFGTrans;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        UVar15.x = (float)func_0x00bbf674();
        UVar15.y = (float)(int)extraout_var_06;
        UVar15.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      }
      UnityEngine.Transform::set_localScale(pUVar8,UVar15,pvStack_64);
      pUVar6 = __this->mFGWidget;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar15.x = (float)func_0x00ba83b8();
        UVar15.y = (float)(int)extraout_var_07;
        UVar15.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        pUVar6 = __this->mFGWidget;
        if (pUVar6 == (UIWidget *)0x0) {
          UVar15.x = (float)func_0x00bbf674();
          UVar15.y = (float)(int)extraout_var_08;
          UVar15.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
        }
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar6,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar6,true,(void *)0x0);
          pUVar6 = __this->mFGWidget;
          if (pUVar6 == (UIWidget *)0x0) {
            func_0x00bbf674();
          }
          UVar15.x = (float)(**(code **)((int)pUVar6->klass + 0xf4))
                                      (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0xf8));
          UVar15.y = (float)(int)extraout_var_09;
          UVar15.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
        }
      }
    }
  }
  pUVar7 = (UnityEngine_Object *)__this->thumb;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)(int)extraout_var_10;
    UVar15.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) goto LAB_00438cd4;
  pUVar8 = __this->thumb;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UnityEngine.Transform::get_localPosition(&UStack_60,pUVar8);
  pvStack_50 = UStack_60.klass;
  pvStack_4c = UStack_60.monitor;
  pvStack_48 = UStack_60.m_CachedPtr;
  pUVar5 = __this->mFGFilled;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)(int)extraout_var_11;
    UVar15.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    pUVar5 = __this->mFGFilled;
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pUVar5->klass + 0x154))
                      (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0x158));
    UVar15.y = (float)(int)extraout_var_12;
    UVar15.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
    UVar15.x = extraout_s0_00;
    if (iVar3 != 3) goto LAB_00438c88;
    pUVar5 = __this->mFGFilled;
    if (pUVar5 == (UISprite *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_13;
      UVar15.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
    }
    iVar3 = UISprite::get_fillDirection(pUVar5,(void *)0x0);
    pUVar5 = __this->mFGFilled;
    if (pUVar5 == (UISprite *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var_14;
      UVar15.z = (float)(int)((ulonglong)extraout_var_14 >> 0x20);
    }
    if (iVar3 == 0) {
      bVar2 = UISprite::get_invert(pUVar5,(void *)0x0);
      if (bVar2) {
        auVar18._0_8_ = UVar15._0_8_;
        auVar18._8_4_ = (__this->mSize).x;
        UVar15._4_8_ = auVar18._4_8_;
        UVar15.x = auVar18._8_4_ - (float)pvStack_64;
      }
      else {
        UVar15.x = (float)pvStack_64;
      }
      pvStack_50 = (void *)UVar15.x;
    }
    else {
      iVar3 = UISprite::get_fillDirection(pUVar5,(void *)0x0);
      if (iVar3 == 1) {
        pUVar5 = __this->mFGFilled;
        if (pUVar5 == (UISprite *)0x0) {
          func_0x00bbf674();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var_15;
          UVar15 = (UnityEngine_Vector3)(auVar1 << 0x20);
        }
        bVar2 = UISprite::get_invert(pUVar5,(void *)0x0);
        UVar15.x = (float)pvVar4;
        if (bVar2) {
          auVar16._0_8_ = UVar15._0_8_;
          auVar16._8_4_ = (__this->mSize).y;
          UVar15._4_8_ = auVar16._4_8_;
          UVar15.x = auVar16._8_4_ - (float)pvVar4;
        }
        pvStack_4c = (void *)UVar15.x;
      }
      else {
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          UVar15.x = (float)func_0x00ba83b8();
          UVar15.y = (float)(int)extraout_var_21;
          UVar15.z = (float)(int)((ulonglong)extraout_var_21 >> 0x20);
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,_DAT_00e72128,(UnityEngine_Object *)__this,(void *)0x0);
      }
    }
  }
  else {
LAB_00438c88:
    if (__this->direction == 0) {
      pvStack_50 = pvStack_64;
    }
    else {
      pvStack_4c = pvVar4;
    }
  }
  pvVar4 = pvStack_50;
  pUVar8 = __this->thumb;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    UVar15.x = (float)func_0x00bbf674();
    UVar15.y = (float)(int)extraout_var_16;
    UVar15.z = (float)(int)((ulonglong)extraout_var_16 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar8,UVar15,pvVar4);
LAB_00438cd4:
  **(undefined4 **)(_DAT_00e65d04 + 0x50) = __this;
  pUVar7 = (UnityEngine_Object *)__this->eventReceiver;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)(int)extraout_var_17;
    UVar15.z = (float)(int)((ulonglong)extraout_var_17 >> 0x20);
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
  fVar11 = UVar15.x;
  if (bVar2) {
    pSVar9 = __this->functionName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)(int)extraout_var_18;
      UVar15.z = (float)(int)((ulonglong)extraout_var_18 >> 0x20);
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
    fVar11 = UVar15.x;
    if (!bVar2) {
      bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      fVar11 = UVar15.x;
      if (bVar2) {
        __this_00 = __this->eventReceiver;
        pSVar9 = __this->functionName;
        pvVar4 = (void *)func_0x00bcd24c(_DAT_00e637f0,&UStack_60);
        auVar17._4_8_ = extraout_var_19;
        auVar17._0_4_ = extraout_s0_01;
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          auVar17._0_4_ = func_0x00bbf674();
          auVar17._4_8_ = extraout_var_20;
        }
        UnityEngine.GameObject::SendMessage(__this_00,pSVar9,pvVar4,1,(void *)0x0);
        fVar11 = auVar17._0_4_;
      }
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar11,method_00);
  }
  **(undefined4 **)(_DAT_00e65d04 + 0x50) = 0;
  return;
}
