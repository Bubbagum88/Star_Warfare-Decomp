// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__set_fullSize (UISlider_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x428ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::set_fullSize(UISlider *__this,UnityEngine_Vector2 value,void *method)

{
  UnityEngine_Vector2 lhs;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector2 UVar2;
  bool bVar3;
  float extraout_r0;
  void *method_00;
  int iVar4;
  void *method_01;
  void *method_02;
  void *pvVar5;
  float in_r2;
  UISprite *pUVar6;
  UIWidget *pUVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *pUVar9;
  System_String *pSVar10;
  UnityEngine_GameObject *__this_00;
  void *pvVar11;
  float fVar12;
  float extraout_s0;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s1;
  UnityEngine_Vector2 v;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar13;
  void *extraout_s0_03;
  void *extraout_s0_04;
  void *extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  void *extraout_s0_10;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar14;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float fVar15;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float in_s2;
  float extraout_s2_07;
  float extraout_s2_08;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  void *pvStack_64;
  UnityEngine_Transform UStack_60;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  
  fVar12 = value.x;
  fVar15 = value.y;
  if (cRam00e72e2e == '\0') {
    func_0x00b9583c(0x2e23);
    cRam00e72e2e = '\x01';
    fVar12 = extraout_s0_11;
    fVar15 = extraout_s1_08;
    in_s2 = extraout_s2_07;
    in_s3 = extraout_s3;
  }
  pvVar11 = (void *)(__this->mSize).x;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar12 = extraout_s0_12;
    fVar15 = extraout_s1_09;
    in_s2 = extraout_s2_08;
    in_s3 = extraout_s3_00;
  }
  lhs.y = fVar15;
  lhs.x = fVar12;
  rhs.y = in_s3;
  rhs.x = in_s2;
  bVar3 = UnityEngine.Vector2::op_Inequality((void *)0x0,lhs,rhs,pvVar11);
  if (!bVar3) {
    return;
  }
  (__this->mSize).x = (float)method;
  (__this->mSize).y = in_r2;
  pvVar5 = (void *)__this->rawValue;
  pvVar11 = pvVar5;
  fVar12 = extraout_s0_13;
  if (cRam00e72e34 == '\0') {
    fVar12 = (float)func_0x00b9583c(0x2e24);
    pvVar11 = (void *)0x1;
    cRam00e72e34 = '\x01';
  }
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  if (__this->mInitDone == false) {
    Init(__this,pvVar11);
    fVar12 = extraout_s0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar12 = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar12,pvVar5);
  fVar12 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar12 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar12;
  fVar12 = get_sliderValue(__this,method_02);
  UVar2.y = extraout_s1;
  UVar2.x = fVar12;
  v.y = extraout_s1;
  v.x = fVar12;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
     (v = UVar2, *(int *)(_DAT_00e6449c + 0x60) == 0)) {
    v = (UnityEngine_Vector2)func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector2::op_Implicit(&UStack_60,v,(void *)0x0);
  if (__this->direction == 0) {
    pvVar5 = (void *)((float)method_00 * (float)UStack_60.klass);
    pvVar11 = UStack_60.monitor;
    pvStack_64 = pvVar5;
  }
  else {
    pvStack_64 = UStack_60.klass;
    pvVar5 = (void *)((float)method_00 * (float)UStack_60.monitor);
    pvVar11 = pvVar5;
  }
  pUVar6 = __this->mFGFilled;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(pvVar5,UVar1.y,UVar1.z);
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    pUVar6 = __this->mFGFilled;
    if (pUVar6 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pUVar6->klass + 0x154))
                      (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x158));
    if (iVar4 != 3) goto LAB_004389fc;
    pUVar6 = __this->mFGFilled;
    fVar12 = extraout_s0_00;
    if (pUVar6 == (UISprite *)0x0) {
      fVar12 = (float)func_0x00bbf674();
    }
    UISprite::set_fillAmount(pUVar6,fVar12,method_00);
  }
  else {
LAB_004389fc:
    pUVar8 = (UnityEngine_Object *)__this->foreground;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pUVar9 = __this->mFGTrans;
      uVar13 = extraout_s0_01;
      uVar14 = extraout_s1_00;
      fVar12 = extraout_s2;
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        uVar13 = extraout_s0_02;
        uVar14 = extraout_s1_01;
        fVar12 = extraout_s2_00;
      }
      UVar1.y = (float)uVar14;
      UVar1.x = (float)uVar13;
      UVar1.z = fVar12;
      UnityEngine.Transform::set_localScale(pUVar9,UVar1,pvStack_64);
      pUVar7 = __this->mFGWidget;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        pUVar7 = __this->mFGWidget;
        if (pUVar7 == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar7,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar7,true,(void *)0x0);
          pUVar7 = __this->mFGWidget;
          if (pUVar7 == (UIWidget *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pUVar7->klass + 0xf4))
                    (pUVar7,*(undefined4 *)((int)pUVar7->klass + 0xf8));
        }
      }
    }
  }
  pUVar8 = (UnityEngine_Object *)__this->thumb;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) goto LAB_00438cd4;
  pUVar9 = __this->thumb;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar1 = UnityEngine.Transform::get_localPosition(&UStack_60,pUVar9);
  pvStack_50 = UStack_60.klass;
  pvStack_4c = UStack_60.monitor;
  pvStack_48 = UStack_60.m_CachedPtr;
  pUVar6 = __this->mFGFilled;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8(UVar1.x,UVar1.y,UVar1.z);
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  pvVar5 = extraout_s0_03;
  uVar13 = extraout_s1_02;
  fVar12 = extraout_s2_01;
  if (bVar3) {
    pUVar6 = __this->mFGFilled;
    if (pUVar6 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pUVar6->klass + 0x154))
                      (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x158));
    pvVar5 = extraout_s0_04;
    uVar13 = extraout_s1_03;
    fVar12 = extraout_s2_02;
    if (iVar4 != 3) goto LAB_00438c88;
    pUVar6 = __this->mFGFilled;
    if (pUVar6 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = UISprite::get_fillDirection(pUVar6,(void *)0x0);
    pUVar6 = __this->mFGFilled;
    if (pUVar6 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    if (iVar4 == 0) {
      bVar3 = UISprite::get_invert(pUVar6,(void *)0x0);
      if (bVar3) {
        fVar12 = (__this->mSize).x;
        pvVar5 = (void *)(fVar12 - (float)pvStack_64);
      }
      else {
        pvVar5 = pvStack_64;
        fVar12 = extraout_s2_05;
      }
      uVar13 = extraout_s1_06;
      pvStack_50 = pvVar5;
    }
    else {
      iVar4 = UISprite::get_fillDirection(pUVar6,(void *)0x0);
      if (iVar4 == 1) {
        pUVar6 = __this->mFGFilled;
        if (pUVar6 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = UISprite::get_invert(pUVar6,(void *)0x0);
        fVar12 = extraout_s2_03;
        if (bVar3) {
          fVar12 = (__this->mSize).y;
          pvVar11 = (void *)(fVar12 - (float)pvVar11);
        }
        pvVar5 = pvVar11;
        uVar13 = extraout_s1_04;
        pvStack_4c = pvVar11;
      }
      else {
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,_DAT_00e72128,(UnityEngine_Object *)__this,(void *)0x0);
        pvVar5 = extraout_s0_10;
        uVar13 = extraout_s1_07;
        fVar12 = extraout_s2_06;
      }
    }
  }
  else {
LAB_00438c88:
    if (__this->direction == 0) {
      pvStack_50 = pvStack_64;
    }
    else {
      pvStack_4c = pvVar11;
    }
  }
  pvVar11 = pvStack_50;
  pUVar9 = __this->thumb;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    pvVar5 = extraout_s0_05;
    uVar13 = extraout_s1_05;
    fVar12 = extraout_s2_04;
  }
  value_00.y = (float)uVar13;
  value_00.x = (float)pvVar5;
  value_00.z = fVar12;
  UnityEngine.Transform::set_localPosition(pUVar9,value_00,pvVar11);
LAB_00438cd4:
  **(undefined4 **)(_DAT_00e65d04 + 0x50) = __this;
  pUVar8 = (UnityEngine_Object *)__this->eventReceiver;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
  fVar12 = extraout_s0_06;
  if (bVar3) {
    pSVar10 = __this->functionName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
    fVar12 = extraout_s0_07;
    if ((!bVar3) &&
       (bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
       fVar12 = extraout_s0_08, bVar3)) {
      __this_00 = __this->eventReceiver;
      pSVar10 = __this->functionName;
      pvVar11 = (void *)func_0x00bcd24c(_DAT_00e637f0,&UStack_60);
      if (__this_00 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SendMessage(__this_00,pSVar10,pvVar11,1,(void *)0x0);
      fVar12 = extraout_s0_09;
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar12,method_00);
  }
  **(undefined4 **)(_DAT_00e65d04 + 0x50) = 0;
  return;
}
