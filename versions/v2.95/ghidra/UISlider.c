// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISlider___ctor (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::_ctor(UISlider *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector3 v;
  float fStack_2c;
  float fStack_28;
  undefined1 auStack_24 [12];
  float fStack_18;
  float fStack_14;
  
  if (cRam0141bf68 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127c8fc;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x7f);
    *(void **)PTR_DAT_0127c8fc = pvVar1;
    cRam0141bf68 = '\x01';
  }
  __this->functionName = pvVar1;
  __this->rawValue = 1.0;
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->mSize).x = fStack_18;
  (__this->mSize).y = fStack_14;
  v = UnityEngine.Vector3::get_zero(auStack_24,(void *)0x0);
  UnityEngine.Vector2::op_Implicit(&fStack_2c,v,(void *)0x0);
  (__this->mCenter).x = fStack_2c;
  (__this->mCenter).y = fStack_28;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// float UISlider__get_sliderValue (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISlider::get_sliderValue(UISlider *__this,void *method)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  ulonglong uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar5;
  double dVar6;
  double dStack_20;
  
  uVar4 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->rawValue);
  if (1 < __this->numberOfSteps) {
    iVar1 = __this->numberOfSteps + -1;
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar4,uVar5,2,0x20);
    dVar6 = (double)(float)uVar5;
    dVar6 = (double)func_0x00e0c234(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),&dStack_20);
    uVar3 = (undefined4)((ulonglong)dStack_20 >> 0x20);
    if (0.0 <= (float)uVar5) {
      if (dVar6 == 0.5) {
        func_0x00e0c230(SUB84(dStack_20,0),uVar3);
        uVar5 = FloatVectorAdd(CONCAT44(extraout_s1_00,(float)dStack_20),0x3f8000003f800000,2);
        fVar2 = (float)uVar5;
      }
      else {
        uVar5 = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
        fVar2 = (float)func_0x00e0c228((int)uVar5);
      }
    }
    else if (dVar6 == -0.5) {
      func_0x00e0c230(SUB84(dStack_20,0),uVar3);
      uVar5 = FloatVectorAdd(CONCAT44(extraout_s1,(float)dStack_20),0xbf800000bf800000,2);
      fVar2 = (float)uVar5;
    }
    else {
      uVar5 = FloatVectorAdd(uVar5,0xbf000000bf000000,2);
      fVar2 = (float)func_0x00e0c22c((int)uVar5);
    }
    iVar1 = __this->numberOfSteps + -1;
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = (ulonglong)(uint)(fVar2 / (float)uVar5);
  }
  return (float)uVar4;
}



// void UISlider__set_sliderValue (UISlider_o* __this, float value, const MethodInfo* method);
// RVA 0x3767c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::set_sliderValue(UISlider *__this,float value,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  int iVar3;
  UIWidget *__this_00;
  UISprite *__this_01;
  void *pvVar4;
  undefined *puVar5;
  void *method_01;
  void *method_02;
  System_String *pSVar6;
  UnityEngine_GameObject *__this_02;
  undefined4 extraout_s0;
  float fVar7;
  float value_00;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar8;
  undefined8 in_register_00000304;
  undefined1 auVar9 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar10 [12];
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar12 [12];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  auVar9._4_8_ = in_register_00000304;
  auVar9._0_4_ = value;
  puVar5 = method;
  if (cRam0141bf80 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8f1d0(0x81);
    puVar5 = PTR_DAT_0127c904;
    auVar9._4_8_ = extraout_var;
    auVar9._0_4_ = extraout_s0;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar2;
  }
  fVar7 = auVar9._0_4_;
  if (__this->mInitDone == false) {
    Init(__this,puVar5);
    fVar7 = auVar9._0_4_;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar7,method);
  fVar7 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar7 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar7;
  auVar10._0_4_ = get_sliderValue(__this,method_02);
  auVar10._4_8_ = extraout_var_00;
  if (extraout_r0_00 == (float)method_00) {
    return;
  }
  UVar11 = UnityEngine.Vector2::op_Implicit
                     (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,auVar10._0_8_,(void *)0x0);
  if (__this->direction == 0) {
    uVar8 = FloatVectorMult(CONCAT44(method_00,method_00),
                            CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                     UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    pvVar4 = (void *)uVar8;
    uVar2 = uStack_50;
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar2 = (int)uVar8;
    pvVar4 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  UVar11.x = (float)(int)uVar8;
  UVar11.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    UVar11.y = (float)(int)extraout_var_01;
    UVar11.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    UVar11.x = value_00;
    if (iVar3 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value_00,method_00);
  }
  else {
LAB_0003b7e6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,UVar11,pvVar4);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this_00 = __this->mFGWidget;
        if (__this_00 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          UVar11.x = (float)(*(code *)*puStack_44)(uStack_48);
          UVar11.y = (float)(int)extraout_var_02;
          UVar11.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
      }
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UVar11 = UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar1) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar3 = (*(code *)*puStack_44)(uStack_48);
      UVar11.y = (float)(int)extraout_var_03;
      UVar11.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      UVar11.x = extraout_s0_00;
      if (iVar3 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar3 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_01 = __this->mFGFilled;
      if (__this_01 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar3 == 0) {
        bVar1 = UISprite::get_invert(__this_01,(void *)0x0);
        if (bVar1) {
          auVar14._4_8_ = UVar11._4_8_;
          auVar14._0_4_ = (__this->mSize).x;
          uVar8 = FloatVectorSub(auVar14._0_8_,CONCAT44(pvVar4,pvVar4),2,0x20);
        }
        else {
          uVar8 = CONCAT44(pvVar4,pvVar4);
        }
        UVar11.x = (float)(int)uVar8;
        UVar11.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        UStack_60.klass = (void *)uVar8;
      }
      else {
        iVar3 = UISprite::get_fillDirection(__this_01,(void *)0x0);
        if (iVar3 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar1 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          if (bVar1) {
            auVar12._4_8_ = UVar11._4_8_;
            auVar12._0_4_ = (__this->mSize).y;
            uVar8 = FloatVectorSub(auVar12._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
          }
          else {
            uVar8 = CONCAT44(uVar2,uVar2);
          }
          UVar11.x = (float)(int)uVar8;
          UVar11.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
        }
      }
    }
    else {
LAB_0003b8fa:
      if (__this->direction == 0) {
        UStack_60.klass = pvVar4;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(__this->thumb,UVar11,UStack_60.klass);
  }
  puVar5 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar7 = UVar11.x;
  if (bVar1) {
    pSVar6 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00e97f1c();
      UVar11.y = (float)(int)extraout_var_04;
      UVar11.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
    fVar7 = UVar11.x;
    if (!bVar1) {
      bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      fVar7 = UVar11.x;
      if (bVar1) {
        __this_02 = __this->eventReceiver;
        pSVar6 = __this->functionName;
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_64);
        auVar13._4_8_ = extraout_var_05;
        auVar13._0_4_ = extraout_s0_01;
        if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
          uVar8 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          uVar2 = *(undefined4 *)(iVar3 + 0x60);
          *(undefined4 *)uVar8 = *(undefined4 *)(iVar3 + 0x5c);
          ((undefined4 *)uVar8)[1] = uVar2;
          return;
        }
        UnityEngine.GameObject::SendMessage(__this_02,pSVar6,pvVar4,1,(void *)0x0);
        fVar7 = auVar13._0_4_;
      }
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar7,method_00);
  }
  **(undefined4 **)(*(int *)puVar5 + 0x50) = 0;
  return;
}



// void UISlider__Set (UISlider_o* __this, float input, bool force, const MethodInfo* method);
// RVA 0x37684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Set(UISlider *__this,float input,bool force,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  int iVar3;
  UIWidget *__this_00;
  UISprite *__this_01;
  void *pvVar4;
  undefined *puVar5;
  void *method_01;
  void *method_02;
  System_String *pSVar6;
  UnityEngine_GameObject *__this_02;
  undefined4 extraout_s0;
  float fVar7;
  float value;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar8;
  undefined8 in_register_00000304;
  undefined1 auVar9 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar10 [12];
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar12 [12];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  auVar9._4_8_ = in_register_00000304;
  auVar9._0_4_ = input;
  puVar5 = (undefined *)(uint)force;
  if (cRam0141bf80 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8f1d0(0x81);
    puVar5 = PTR_DAT_0127c904;
    auVar9._4_8_ = extraout_var;
    auVar9._0_4_ = extraout_s0;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar2;
  }
  fVar7 = auVar9._0_4_;
  if (__this->mInitDone == false) {
    Init(__this,puVar5);
    fVar7 = auVar9._0_4_;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar7,(undefined *)(uint)force);
  fVar7 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar7 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar7;
  auVar10._0_4_ = get_sliderValue(__this,method_02);
  auVar10._4_8_ = extraout_var_00;
  if ((extraout_r0_00 == (float)method_00) && (method != (void *)0x1)) {
    return;
  }
  UVar11 = UnityEngine.Vector2::op_Implicit
                     (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,auVar10._0_8_,(void *)0x0);
  if (__this->direction == 0) {
    uVar8 = FloatVectorMult(CONCAT44(method_00,method_00),
                            CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                     UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    pvVar4 = (void *)uVar8;
    uVar2 = uStack_50;
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar2 = (int)uVar8;
    pvVar4 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  UVar11.x = (float)(int)uVar8;
  UVar11.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    UVar11.y = (float)(int)extraout_var_01;
    UVar11.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    UVar11.x = value;
    if (iVar3 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value,method_00);
  }
  else {
LAB_0003b7e6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,UVar11,pvVar4);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this_00 = __this->mFGWidget;
        if (__this_00 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          UVar11.x = (float)(*(code *)*puStack_44)(uStack_48);
          UVar11.y = (float)(int)extraout_var_02;
          UVar11.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
      }
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UVar11 = UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar1) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar3 = (*(code *)*puStack_44)(uStack_48);
      UVar11.y = (float)(int)extraout_var_03;
      UVar11.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      UVar11.x = extraout_s0_00;
      if (iVar3 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar3 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_01 = __this->mFGFilled;
      if (__this_01 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar3 == 0) {
        bVar1 = UISprite::get_invert(__this_01,(void *)0x0);
        if (bVar1) {
          auVar14._4_8_ = UVar11._4_8_;
          auVar14._0_4_ = (__this->mSize).x;
          uVar8 = FloatVectorSub(auVar14._0_8_,CONCAT44(pvVar4,pvVar4),2,0x20);
        }
        else {
          uVar8 = CONCAT44(pvVar4,pvVar4);
        }
        UVar11.x = (float)(int)uVar8;
        UVar11.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        UStack_60.klass = (void *)uVar8;
      }
      else {
        iVar3 = UISprite::get_fillDirection(__this_01,(void *)0x0);
        if (iVar3 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar1 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          if (bVar1) {
            auVar12._4_8_ = UVar11._4_8_;
            auVar12._0_4_ = (__this->mSize).y;
            uVar8 = FloatVectorSub(auVar12._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
          }
          else {
            uVar8 = CONCAT44(uVar2,uVar2);
          }
          UVar11.x = (float)(int)uVar8;
          UVar11.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
        }
      }
    }
    else {
LAB_0003b8fa:
      if (__this->direction == 0) {
        UStack_60.klass = pvVar4;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(__this->thumb,UVar11,UStack_60.klass);
  }
  puVar5 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar7 = UVar11.x;
  if (bVar1) {
    pSVar6 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00e97f1c();
      UVar11.y = (float)(int)extraout_var_04;
      UVar11.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
    fVar7 = UVar11.x;
    if (!bVar1) {
      bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      fVar7 = UVar11.x;
      if (bVar1) {
        __this_02 = __this->eventReceiver;
        pSVar6 = __this->functionName;
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_64);
        auVar13._4_8_ = extraout_var_05;
        auVar13._0_4_ = extraout_s0_01;
        if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
          uVar8 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          uVar2 = *(undefined4 *)(iVar3 + 0x60);
          *(undefined4 *)uVar8 = *(undefined4 *)(iVar3 + 0x5c);
          ((undefined4 *)uVar8)[1] = uVar2;
          return;
        }
        UnityEngine.GameObject::SendMessage(__this_02,pSVar6,pvVar4,1,(void *)0x0);
        fVar7 = auVar13._0_4_;
      }
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar7,method_00);
  }
  **(undefined4 **)(*(int *)puVar5 + 0x50) = 0;
  return;
}



// UnityEngine_Vector2_o UISlider__get_fullSize (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISlider::get_fullSize(UISlider *__this,void *method)

{
  void *pvVar1;
  UnityEngine_Vector2 in_d0;
  
  pvVar1 = *(void **)((int)method + 0x60);
  __this->klass = *(void **)((int)method + 0x5c);
  __this->monitor = pvVar1;
  return in_d0;
}



// void UISlider__set_fullSize (UISlider_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x37a34

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::set_fullSize(UISlider *__this,UnityEngine_Vector2 value,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector2 rhs;
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  void *method_00;
  int iVar4;
  UIWidget *__this_00;
  UISprite *__this_01;
  void *pvVar5;
  undefined *puVar6;
  void *method_01;
  void *method_02;
  undefined *method_03;
  float in_r2;
  System_String *pSVar7;
  void *method_04;
  UnityEngine_GameObject *__this_02;
  float extraout_s0;
  float extraout_s0_00;
  float fVar8;
  float value_02;
  undefined4 extraout_s0_01;
  void *extraout_s0_02;
  void *extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  void *extraout_s0_08;
  float extraout_s0_09;
  float extraout_s1;
  undefined4 extraout_s1_00;
  void *extraout_s1_01;
  void *extraout_s1_02;
  undefined4 extraout_s1_03;
  void *pvVar9;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  void *extraout_s1_06;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float in_s2;
  float in_s3;
  undefined8 uVar10;
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  void *pvStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  rhs.y = in_s3;
  rhs.x = in_s2;
  bVar2 = UnityEngine.Vector2::op_Inequality((void *)0x0,value,rhs,(void *)(__this->mSize).x);
  if (!bVar2) {
    return;
  }
  (__this->mSize).x = (float)method;
  (__this->mSize).y = in_r2;
  method_03 = (undefined *)__this->rawValue;
  puVar6 = method_03;
  fVar8 = extraout_s0_09;
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    puVar6 = PTR_DAT_0127c904;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
    fVar8 = extraout_s0;
  }
  if (__this->mInitDone == false) {
    Init(__this,puVar6);
    fVar8 = extraout_s0_00;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,method_03);
  fVar8 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar8 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar8;
  fVar8 = get_sliderValue(__this,method_02);
  v.y = extraout_s1;
  v.x = fVar8;
  UnityEngine.Vector2::op_Implicit(&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,v,(void *)0x0);
  if (__this->direction == 0) {
    uVar10 = FloatVectorMult(CONCAT44(method_00,method_00),
                             CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                      UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    method_04 = (void *)uVar10;
    pvVar5 = pvStack_50;
  }
  else {
    uVar10 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(pvStack_50,pvStack_50),2,0x20);
    pvVar5 = (void *)uVar10;
    method_04 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar4 = (*(code *)*puStack_44)(uStack_48);
    if (iVar4 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value_02,method_00);
  }
  else {
LAB_0003b7e6:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      value_00.y = (float)extraout_s1_00;
      value_00.x = (float)extraout_s0_01;
      value_00.z = extraout_s2;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,value_00,method_04);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_00 = __this->mFGWidget;
        if (__this_00 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    pvVar1 = extraout_s0_02;
    pvVar9 = extraout_s1_01;
    fVar8 = extraout_s2_00;
    if (bVar2) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar4 = (*(code *)*puStack_44)(uStack_48);
      pvVar1 = extraout_s0_03;
      pvVar9 = extraout_s1_02;
      fVar8 = extraout_s2_01;
      if (iVar4 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar4 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_01 = __this->mFGFilled;
      if (__this_01 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar4 == 0) {
        bVar2 = UISprite::get_invert(__this_01,(void *)0x0);
        if (bVar2) {
          uVar10 = FloatVectorSub(CONCAT44(extraout_s1_05,(__this->mSize).x),
                                  CONCAT44(method_04,method_04),2,0x20);
          method_04 = (void *)((ulonglong)uVar10 >> 0x20);
          pvVar5 = (void *)uVar10;
        }
        else {
          pvVar5 = method_04;
        }
        UStack_60.klass = pvVar5;
        pvVar9 = method_04;
        fVar8 = extraout_s2_03;
      }
      else {
        iVar4 = UISprite::get_fillDirection(__this_01,(void *)0x0);
        if (iVar4 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar2 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          fVar8 = extraout_s2_02;
          if (bVar2) {
            uVar10 = FloatVectorSub(CONCAT44(extraout_s1_03,(__this->mSize).y),
                                    CONCAT44(pvVar5,pvVar5),2,0x20);
            pvVar5 = (void *)uVar10;
            pvVar9 = (void *)((ulonglong)uVar10 >> 0x20);
          }
          else {
            pvVar9 = pvVar5;
          }
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
          pvVar5 = extraout_s0_08;
          pvVar9 = extraout_s1_06;
          fVar8 = extraout_s2_04;
        }
      }
    }
    else {
LAB_0003b8fa:
      pvVar5 = pvVar1;
      if (__this->direction == 0) {
        UStack_60.klass = method_04;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    value_01.y = (float)pvVar9;
    value_01.x = (float)pvVar5;
    value_01.z = fVar8;
    UnityEngine.Transform::set_localPosition(__this->thumb,value_01,UStack_60.klass);
  }
  puVar6 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar8 = extraout_s0_04;
  if (bVar2) {
    pSVar7 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    fVar8 = extraout_s0_05;
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
       fVar8 = extraout_s0_06, bVar2)) {
      __this_02 = __this->eventReceiver;
      pSVar7 = __this->functionName;
      pvVar5 = (void *)func_0x00e91990(extraout_s0_06,extraout_s1_04,*(undefined4 *)PTR_DAT_0127c378
                                       ,auStack_64);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
        uVar10 = func_0x00e899f0();
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        uVar3 = *(undefined4 *)(iVar4 + 0x60);
        *(undefined4 *)uVar10 = *(undefined4 *)(iVar4 + 0x5c);
        ((undefined4 *)uVar10)[1] = uVar3;
        return;
      }
      UnityEngine.GameObject::SendMessage(__this_02,pSVar7,pvVar5,1,(void *)0x0);
      fVar8 = extraout_s0_07;
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar8,method_00);
  }
  **(undefined4 **)(*(int *)puVar6 + 0x50) = 0;
  return;
}



// void UISlider__ForceUpdate (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::ForceUpdate(UISlider *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  void *method_00;
  int iVar3;
  UIWidget *__this_00;
  UISprite *__this_01;
  void *pvVar4;
  undefined *puVar5;
  void *method_01;
  void *method_02;
  undefined *method_03;
  System_String *pSVar6;
  UnityEngine_GameObject *__this_02;
  undefined4 extraout_s0;
  float fVar7;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar9 [12];
  float value;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar11 [12];
  undefined4 extraout_s0_01;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 in_q0 [12];
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  method_03 = (undefined *)__this->rawValue;
  puVar5 = method_03;
  if (cRam0141bf80 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar2;
    uVar2 = func_0x00e8f1d0(0x81);
    puVar5 = PTR_DAT_0127c904;
    in_q0._4_8_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar2;
  }
  fVar7 = in_q0._0_4_;
  if (__this->mInitDone == false) {
    Init(__this,puVar5);
    fVar7 = in_q0._0_4_;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar7,method_03);
  fVar7 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar7 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar7;
  auVar9._0_4_ = get_sliderValue(__this,method_02);
  auVar9._4_8_ = extraout_var_00;
  UVar10 = UnityEngine.Vector2::op_Implicit
                     (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,auVar9._0_8_,(void *)0x0);
  if (__this->direction == 0) {
    uVar8 = FloatVectorMult(CONCAT44(method_00,method_00),
                            CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                     UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    pvVar4 = (void *)uVar8;
    uVar2 = uStack_50;
  }
  else {
    uVar8 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar2 = (int)uVar8;
    pvVar4 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  UVar10.x = (float)(int)uVar8;
  UVar10.y = (float)(int)((ulonglong)uVar8 >> 0x20);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    UVar10.y = (float)(int)extraout_var_01;
    UVar10.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    UVar10.x = value;
    if (iVar3 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value,method_00);
  }
  else {
LAB_0003b7e6:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,UVar10,pvVar4);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        __this_00 = __this->mFGWidget;
        if (__this_00 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          UVar10.x = (float)(*(code *)*puStack_44)(uStack_48);
          UVar10.y = (float)(int)extraout_var_02;
          UVar10.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
      }
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UVar10 = UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar1) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar3 = (*(code *)*puStack_44)(uStack_48);
      UVar10.y = (float)(int)extraout_var_03;
      UVar10.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      UVar10.x = extraout_s0_00;
      if (iVar3 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar3 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_01 = __this->mFGFilled;
      if (__this_01 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar3 == 0) {
        bVar1 = UISprite::get_invert(__this_01,(void *)0x0);
        if (bVar1) {
          auVar13._4_8_ = UVar10._4_8_;
          auVar13._0_4_ = (__this->mSize).x;
          uVar8 = FloatVectorSub(auVar13._0_8_,CONCAT44(pvVar4,pvVar4),2,0x20);
        }
        else {
          uVar8 = CONCAT44(pvVar4,pvVar4);
        }
        UVar10.x = (float)(int)uVar8;
        UVar10.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        UStack_60.klass = (void *)uVar8;
      }
      else {
        iVar3 = UISprite::get_fillDirection(__this_01,(void *)0x0);
        if (iVar3 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar1 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          if (bVar1) {
            auVar11._4_8_ = UVar10._4_8_;
            auVar11._0_4_ = (__this->mSize).y;
            uVar8 = FloatVectorSub(auVar11._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
          }
          else {
            uVar8 = CONCAT44(uVar2,uVar2);
          }
          UVar10.x = (float)(int)uVar8;
          UVar10.y = (float)(int)((ulonglong)uVar8 >> 0x20);
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
        }
      }
    }
    else {
LAB_0003b8fa:
      if (__this->direction == 0) {
        UStack_60.klass = pvVar4;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(__this->thumb,UVar10,UStack_60.klass);
  }
  puVar5 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar7 = UVar10.x;
  if (bVar1) {
    pSVar6 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      UVar10.x = (float)func_0x00e97f1c();
      UVar10.y = (float)(int)extraout_var_04;
      UVar10.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
    fVar7 = UVar10.x;
    if (!bVar1) {
      bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      fVar7 = UVar10.x;
      if (bVar1) {
        __this_02 = __this->eventReceiver;
        pSVar6 = __this->functionName;
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_64);
        auVar12._4_8_ = extraout_var_05;
        auVar12._0_4_ = extraout_s0_01;
        if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
          uVar8 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar8 >> 0x20);
          uVar2 = *(undefined4 *)(iVar3 + 0x60);
          *(undefined4 *)uVar8 = *(undefined4 *)(iVar3 + 0x5c);
          ((undefined4 *)uVar8)[1] = uVar2;
          return;
        }
        UnityEngine.GameObject::SendMessage(__this_02,pSVar6,pvVar4,1,(void *)0x0);
        fVar7 = auVar12._0_4_;
      }
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar7,method_00);
  }
  **(undefined4 **)(*(int *)puVar5 + 0x50) = 0;
  return;
}



// void UISlider__Init (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Init(UISlider *__this,void *method)

{
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 rhs_00;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  UIWidget *x;
  UISprite *__this_00;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Component *__this_01;
  UnityEngine_Collider *pUVar5;
  int iVar6;
  undefined4 *extraout_r2;
  uint uVar7;
  UISprite *pUVar8;
  UnityEngine_Collider *pUVar9;
  void *pvVar10;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  UnityEngine_Vector2 UVar11;
  UnityEngine_Vector2 UVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar13;
  UnityEngine_Vector3 b;
  float fStack_b4;
  float fStack_b0;
  UnityEngine_BoxCollider UStack_ac;
  float fStack_98;
  float fStack_94;
  UnityEngine_BoxCollider UStack_90;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [24];
  undefined1 auStack_44 [8];
  float fStack_3c;
  float fStack_38;
  UnityEngine_Transform UStack_34;
  
  if (cRam0141bf6c == '\0') {
    uVar3 = func_0x00e8e7f8(0x50);
    *(undefined4 *)PTR_DAT_0127c85c = uVar3;
    uVar3 = func_0x00e8e864(0x8000008d);
    *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x80);
    *(undefined4 *)PTR_DAT_0127c900 = uVar3;
    cRam0141bf6c = '\x01';
  }
  __this->mInitDone = true;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->foreground,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if ((UnityEngine_Component *)__this->foreground != (UnityEngine_Component *)0x0) {
      x = (UIWidget *)
          UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)__this->foreground,*(void **)PTR_DAT_0127c6a4);
      __this->mFGWidget = x;
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      __this_00 = (UISprite *)(uint)bVar2;
      pUVar8 = (UISprite *)0x0;
      if (__this_00 == (UISprite *)0x1) {
        __this_00 = (UISprite *)__this->mFGWidget;
        if (__this_00 == (UISprite *)0x0) {
          pUVar8 = (UISprite *)0x0;
        }
        else {
          uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
          pUVar8 = (UISprite *)0x0;
          if ((uVar7 <= *(byte *)((int)__this_00->klass + 0xa8)) &&
             (*(int *)(*(int *)((int)__this_00->klass + 0x58) + uVar7 * 4 + -4) ==
              *(int *)PTR_DAT_0127c85c)) {
            pUVar8 = __this_00;
          }
        }
      }
      if (__this != (UISlider *)0x0) {
        __this->mFGFilled = pUVar8;
        __this_00 = (UISprite *)__this->foreground;
      }
      if (__this != (UISlider *)0x0 && __this_00 != (UISprite *)0x0) {
        pUVar4 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0);
        __this->mFGTrans = pUVar4;
        pvVar10 = (void *)(__this->mSize).x;
        UVar12 = UnityEngine.Vector2::get_zero
                           (&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        rhs.y = extraout_s3_01;
        rhs.x = extraout_s2_01;
        bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar12,rhs,pvVar10);
        if (bVar2) {
          if (__this->foreground == (UnityEngine_Transform *)0x0) goto LAB_0003bd64;
          UVar1 = UnityEngine.Transform::get_localScale(&UStack_34,__this->foreground);
          UnityEngine.Vector2::op_Implicit(&fStack_3c,UVar1,(void *)0x0);
          (__this->mSize).x = fStack_3c;
          (__this->mSize).y = fStack_38;
        }
        pvVar10 = (void *)(__this->mCenter).x;
        UVar12 = UnityEngine.Vector2::get_zero(auStack_44,(void *)0x0);
        rhs_00.y = extraout_s3_02;
        rhs_00.x = extraout_s2_02;
        bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar12,rhs_00,pvVar10);
        if (!bVar2) {
          return;
        }
        if (__this->foreground != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localPosition
                    ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->foreground);
          if (__this->foreground != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_5c,__this->foreground);
            UVar1 = UnityEngine.Vector3::op_Multiply(auStack_68,UVar1,d,(void *)0x0);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3_03;
            b.z = extraout_s5;
            UVar1 = UnityEngine.Vector3::op_Addition(auStack_74,UVar1,b,(void *)0x0);
            UnityEngine.Vector2::op_Implicit(&fStack_7c,UVar1,(void *)0x0);
            (__this->mCenter).x = fStack_7c;
            (__this->mCenter).y = fStack_78;
            return;
          }
        }
      }
    }
  }
  else {
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      if (*(int *)PTR_DAT_0127c900 == 0) {
        uVar13 = func_0x00e899f0(0,0,0,0);
        iVar6 = (int)uVar13;
        *(undefined4 *)(iVar6 + 8) = *extraout_r2;
        *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar13 >> 0x20);
        *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
        return;
      }
      func_0x00e97d5c(auStack_44 + 0x28,3);
      uVar3 = (*(code *)*unaff_r11)(unaff_r10);
      if (pcRam014249d8 == (code *)0x0) {
        pcRam014249d8 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                    );
      }
      (*pcRam014249d8)(1,uVar3,__this);
      return;
    }
    pvVar10 = (void *)(__this->mSize).x;
    UVar11 = UnityEngine.Vector2::get_zero
                       (&UStack_90.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    UVar12.y = extraout_s3;
    UVar12.x = extraout_s2;
    bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar11,UVar12,pvVar10);
    if (bVar2) {
      if (__this->mCol == (UnityEngine_BoxCollider *)0x0) goto LAB_0003bd64;
      UVar1 = UnityEngine.BoxCollider::get_size(&UStack_90,__this->mCol);
      UnityEngine.Vector2::op_Implicit(&fStack_98,UVar1,(void *)0x0);
      (__this->mSize).x = fStack_98;
      (__this->mSize).y = fStack_94;
    }
    pvVar10 = (void *)(__this->mCenter).x;
    UVar12 = UnityEngine.Vector2::get_zero
                       (&UStack_ac.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    UVar11.y = extraout_s3_00;
    UVar11.x = extraout_s2_00;
    bVar2 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar12,UVar11,pvVar10);
    if (!bVar2) {
      return;
    }
    if (__this->mCol != (UnityEngine_BoxCollider *)0x0) {
      UVar1 = UnityEngine.BoxCollider::get_center(&UStack_ac,__this->mCol);
      UnityEngine.Vector2::op_Implicit(&fStack_b4,UVar1,(void *)0x0);
      (__this->mCenter).x = fStack_b4;
      (__this->mCenter).y = fStack_b0;
      return;
    }
  }
LAB_0003bd64:
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141bf70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar3;
    cRam0141bf70 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
  __this_01[4].m_UnityRuntimeReferenceData.instanceID = (int)pUVar4;
  pUVar5 = UnityEngine.Component::get_collider(__this_01,(void *)0x0);
  pUVar9 = (UnityEngine_Collider *)0x0;
  if ((pUVar5 != (UnityEngine_Collider *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c62c)) {
    pUVar9 = pUVar5;
  }
  __this_01[4].monitor = pUVar9;
  return;
}



// void UISlider__Awake (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Awake(UISlider *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Collider *pUVar3;
  UnityEngine_BoxCollider *pUVar4;
  
  if (cRam0141bf70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar1;
    cRam0141bf70 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar3 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  pUVar4 = (UnityEngine_BoxCollider *)0x0;
  if ((pUVar3 != (UnityEngine_Collider *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c62c)) {
    pUVar4 = (UnityEngine_BoxCollider *)pUVar3;
  }
  __this->mCol = pUVar4;
  return;
}



// void UISlider__Start (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Start(UISlider *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  undefined1 *puVar1;
  bool bVar2;
  float extraout_r0;
  void *method_00;
  int iVar3;
  UIWidget *__this_01;
  UISprite *__this_02;
  void *pvVar4;
  undefined4 uVar5;
  UnityEngine_Collider *x;
  UnityEngine_GameObject *pUVar6;
  UIEventListener *pUVar7;
  System_Delegate *pSVar8;
  UISlider *pUVar9;
  UISlider *__this_03;
  undefined *puVar10;
  void *method_01;
  void *method_02;
  undefined *method_03;
  int extraout_r1;
  int iVar11;
  void *method_04;
  int iVar12;
  float *pfVar13;
  System_String *pSVar14;
  UnityEngine_Camera *unaff_r5;
  UIEventListener_BoolDelegate *pUVar15;
  UIEventListener_VectorDelegate *pUVar16;
  undefined4 uVar17;
  UnityEngine_Transform *method_05;
  UnityEngine_Ray *unaff_r6;
  undefined4 uVar18;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 *puVar19;
  undefined1 *puVar21;
  undefined1 *puVar20;
  float extraout_s0;
  float value;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float in_s0;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  UnityEngine_Vector3 UVar25;
  float fVar22;
  undefined4 extraout_s0_07;
  undefined8 uVar23;
  UnityEngine_Vector2 UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar33 [16];
  float extraout_s3_01;
  UnityEngine_Quaternion rotation;
  float extraout_s3_02;
  UnityEngine_Plane __this_04;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar34;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_20;
  
  pfVar13 = (float *)0x141bf74;
  if (cRam0141bf74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar5;
    uVar5 = func_0x00e8e864(0x8e);
    *(undefined4 *)PTR_DAT_0127c854 = uVar5;
    uVar5 = func_0x00e8e864(0x8f);
    method = PTR_DAT_0127c850;
    *(undefined4 *)PTR_DAT_0127c850 = uVar5;
    cRam0141bf74 = '\x01';
    in_s0 = extraout_s0_02;
  }
  Init(__this,method);
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if ((bVar2) &&
     (bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar2)) {
    if ((UnityEngine_Component *)__this->thumb == (UnityEngine_Component *)0x0) goto LAB_0003bf2c;
    x = UnityEngine.Component::get_collider((UnityEngine_Component *)__this->thumb,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if ((UnityEngine_Component *)__this->thumb == (UnityEngine_Component *)0x0) {
LAB_0003bf2c:
        pUVar9 = (UISlider *)func_0x00e899f0();
        auVar31._4_12_ = extraout_var_04;
        auVar31._0_4_ = extraout_s0_04;
        uStack_20 = 0x3bf31;
        if (cRam0141bf78 == '\0') {
          uVar5 = func_0x00e8e7f8(0x38);
          auVar31._4_12_ = extraout_var_05;
          auVar31._0_4_ = extraout_s0_05;
          *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
          cRam0141bf78 = '\x01';
        }
        puVar10 = PTR_DAT_0127c7fc;
        if (extraout_r1 != 1) {
          return;
        }
        iVar3 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          auVar31._0_4_ = func_0x00e97f1c();
          auVar31._4_12_ = extraout_var_06;
          iVar3 = *(int *)puVar10;
        }
        if (*(int *)(*(int *)(iVar3 + 0x50) + 0x44) == -100) {
          return;
        }
        puVar1 = auStack_64 + 0x48;
        puVar20 = (undefined1 *)register0x00000054;
        do {
          puVar21 = puVar1;
          __this_03 = pUVar9;
          *(undefined4 *)(puVar21 + -4) = uStack_20;
          *(undefined1 **)(puVar21 + -8) = puVar20 + -8;
          *(UnityEngine_Ray **)(puVar21 + -0xc) = unaff_r6;
          *(UnityEngine_Camera **)(puVar21 + -0x10) = unaff_r5;
          *(float **)(puVar21 + -0x14) = pfVar13;
          *(undefined1 **)(puVar21 + -0x18) = unaff_r11;
          *(undefined4 *)(puVar21 + -0x1c) = unaff_r10;
          *(UISlider **)(puVar21 + -0x20) = __this;
          if (cRam0141bf7c == '\0') {
            uVar5 = func_0x00e8e7f8(0x38);
            auVar31._4_12_ = extraout_var_07;
            auVar31._0_4_ = extraout_s0_06;
            *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
            cRam0141bf7c = '\x01';
          }
          pfVar13 = (float *)(puVar21 + -0x38);
          *(undefined4 *)(puVar21 + -0x4c) = 0;
          *pfVar13 = 0.0;
          *(undefined4 *)(puVar21 + -0x34) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(puVar21 + -0x30) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(puVar21 + -0x2c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(puVar21 + -0x24) = 0;
          *(undefined4 *)(puVar21 + -0x28) = 0;
          *(undefined4 *)(puVar21 + -0x48) = 0;
          *(undefined4 *)(puVar21 + -0x44) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(puVar21 + -0x40) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(puVar21 + -0x3c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_03->mCol,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
          if (bVar2) {
            return;
          }
          iVar3 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            auVar31._0_4_ = func_0x00e97f1c();
            auVar31._4_12_ = extraout_var_08;
            iVar3 = *(int *)unaff_r5;
          }
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          UVar24 = auVar31._0_8_;
          if (bVar2) {
            return;
          }
          iVar3 = *(int *)unaff_r5;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            auVar32._0_4_ = func_0x00e97f1c();
            auVar32._4_12_ = extraout_var_09;
            UVar24 = auVar32._0_8_;
            iVar3 = *(int *)unaff_r5;
          }
          iVar11 = *(int *)(iVar3 + 0x50);
          iVar12 = *(int *)(iVar11 + 0x48);
          if (iVar12 == 0) {
            return;
          }
          if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
            unaff_r11 = (undefined1 *)0x0;
            *(undefined4 *)(iVar12 + 0x34) = 0;
            unaff_r5 = *(UnityEngine_Camera **)(iVar11 + 0x40);
            *(undefined4 *)(puVar21 + -300) = 0;
            UVar25 = UnityEngine.Vector2::op_Implicit(puVar21 + -0x58,UVar24,(void *)0x0);
            if (unaff_r5 != (UnityEngine_Camera *)0x0) {
              unaff_r6 = (UnityEngine_Ray *)(puVar21 + -0x70);
              unaff_r10 = *(undefined4 *)(puVar21 + -0x50);
              *(undefined4 *)(puVar21 + -300) = unaff_r10;
              *(undefined4 *)(puVar21 + -0x128) = 0;
              UnityEngine.Camera::ScreenPointToRay
                        (unaff_r6,unaff_r5,UVar25,*(void **)(puVar21 + -0x58));
              *pfVar13 = (unaff_r6->m_Origin).x;
              *(undefined4 *)(puVar21 + -0x34) = *(undefined4 *)(puVar21 + -0x6c);
              *(undefined4 *)(puVar21 + -0x30) = *(undefined4 *)(puVar21 + -0x68);
              *(undefined4 *)(puVar21 + -0x2c) = *(undefined4 *)(puVar21 + -100);
              *(undefined8 *)(puVar21 + -0x28) = *(undefined8 *)(puVar21 + -0x60);
              if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0;
                UnityEngine.Transform::get_rotation
                          ((UnityEngine_Transform *)(puVar21 + -0x80),__this_03->mTrans);
                rotation._0_12_ = UnityEngine.Vector3::get_back(puVar21 + -0x8c,(void *)0x0);
                rotation.w = extraout_s3_01;
                unaff_r5 = *(UnityEngine_Camera **)(puVar21 + -0x8c);
                unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -0x88);
                pfVar13 = *(float **)(puVar21 + -0x84);
                *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0x78);
                *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0x74);
                *(UnityEngine_Camera **)(puVar21 + -0x124) = unaff_r5;
                *(UnityEngine_Ray **)(puVar21 + -0x120) = unaff_r6;
                *(float **)(puVar21 + -0x11c) = pfVar13;
                *(undefined4 *)(puVar21 + -0x118) = 0;
                UVar25.y = (float)extraout_s5;
                UVar25.x = (float)extraout_s4;
                UVar25.z = extraout_s6;
                UnityEngine.Quaternion::op_Multiply(puVar21 + -0x98,rotation,UVar25,(void *)0x0);
                if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                  __this_04.m_Normal =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)(puVar21 + -0xa4),__this_03->mTrans);
                  __this_04.m_Distance = extraout_s3_02;
                  unaff_r11 = puVar21 + -0x48;
                  *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xa4);
                  *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0xa0);
                  *(undefined4 *)(puVar21 + -0x124) = *(undefined4 *)(puVar21 + -0x9c);
                  *(undefined4 *)(puVar21 + -0x120) = 0;
                  inPoint.y = (float)extraout_s8;
                  inPoint.x = (float)extraout_s7;
                  inPoint.z = extraout_s9;
                  inNormal.y = (float)extraout_s5_00;
                  inNormal.x = (float)extraout_s4_00;
                  inNormal.z = extraout_s6_00;
                  UnityEngine.Plane::_ctor(__this_04,inNormal,inPoint,unaff_r11);
                  unaff_r5 = (UnityEngine_Camera *)(puVar21 + -0x4c);
                  pfVar13 = *(float **)(puVar21 + -0x24);
                  unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -0x28);
                  *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0x2c);
                  *(UnityEngine_Ray **)(puVar21 + -0x128) = unaff_r6;
                  *(float **)(puVar21 + -0x124) = pfVar13;
                  *(UnityEngine_Camera **)(puVar21 + -0x120) = unaff_r5;
                  *(undefined4 *)(puVar21 + -0x11c) = 0;
                  ray.m_Origin.y = (float)*(undefined4 *)(puVar21 + -0x38);
                  ray.m_Origin.x = (float)unaff_r11;
                  ray._8_8_ = *(undefined8 *)(puVar21 + -0x34);
                  ray.m_Direction._4_8_ = *(undefined8 *)(puVar21 + -300);
                  bVar2 = UnityEngine.Plane::Raycast
                                    (__this_04,ray,*(float **)(puVar21 + -0x124),
                                     *(void **)(puVar21 + -0x120));
                  if (!bVar2) {
                    return;
                  }
                  if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                    unaff_r11 = (undefined1 *)0x0;
                    UVar25 = UnityEngine.Transform::get_localPosition
                                       ((UnityEngine_Transform *)(puVar21 + -0xb0),__this_03->mTrans
                                       );
                    unaff_r10 = 0x3f000000;
                    *(undefined4 *)(puVar21 + -300) = 0x3f000000;
                    *(undefined4 *)(puVar21 + -0x128) = 0;
                    UVar24 = UnityEngine.Vector2::op_Multiply
                                       (puVar21 + -0xb8,UVar25._0_8_,UVar25.z,(void *)0x0);
                    *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xb8);
                    *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0xb4);
                    *(undefined4 *)(puVar21 + -0x124) = 0;
                    UVar24 = UnityEngine.Vector2::op_Subtraction
                                       (puVar21 + -0xc0,UVar24,b,(void *)0x0);
                    *(undefined4 *)(puVar21 + -300) = 0;
                    UVar25 = UnityEngine.Vector2::op_Implicit(puVar21 + -0xcc,UVar24,(void *)0x0);
                    unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -200);
                    unaff_r5 = *(UnityEngine_Camera **)(puVar21 + -0xc4);
                    *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xa8);
                    *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0xcc);
                    *(UnityEngine_Ray **)(puVar21 + -0x124) = unaff_r6;
                    *(UnityEngine_Camera **)(puVar21 + -0x120) = unaff_r5;
                    *(undefined4 *)(puVar21 + -0x11c) = 0;
                    b_00.y = (float)extraout_s4_01;
                    b_00.x = (float)extraout_s3_03;
                    b_00.z = extraout_s5_01;
                    UnityEngine.Vector3::op_Addition(puVar21 + -0xd8,UVar25,b_00,(void *)0x0);
                    if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                      uVar5 = *(undefined4 *)(puVar21 + -0xd8);
                      uVar17 = *(undefined4 *)(puVar21 + -0xd4);
                      uVar18 = *(undefined4 *)(puVar21 + -0xd0);
                      UVar25 = UnityEngine.Transform::get_localPosition
                                         ((UnityEngine_Transform *)(puVar21 + -0xe4),
                                          __this_03->mTrans);
                      *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xdc);
                      *(undefined4 *)(puVar21 + -0x128) = uVar5;
                      *(undefined4 *)(puVar21 + -0x124) = uVar17;
                      *(undefined4 *)(puVar21 + -0x120) = uVar18;
                      *(undefined4 *)(puVar21 + -0x11c) = 0;
                      b_01.y = (float)extraout_s4_02;
                      b_01.x = (float)extraout_s3_04;
                      b_01.z = extraout_s5_02;
                      UVar25 = UnityEngine.Vector3::op_Subtraction
                                         (puVar21 + -0xf0,UVar25,b_01,(void *)0x0);
                      unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -0xf0);
                      pfVar13 = *(float **)(puVar21 + -0xec);
                      unaff_r10 = *(undefined4 *)(puVar21 + -0xe8);
                      method_05 = __this_03->mTrans;
                      __this_00.m_Origin.y = (float)(puVar21 + -0x38);
                      __this_00.m_Origin.x = (float)(puVar21 + -0xfc);
                      __this_00.m_Origin.z = (float)*(undefined4 *)(puVar21 + -0x4c);
                      __this_00.m_Direction.x = 0.0;
                      __this_00.m_Direction._4_8_ = *(undefined8 *)(puVar21 + -300);
                      UVar25 = UnityEngine.Ray::GetPoint
                                         (__this_00,UVar25.x,*(void **)(puVar21 + -0x124));
                      unaff_r5 = (UnityEngine_Camera *)0x0;
                      if (method_05 != (UnityEngine_Transform *)0x0) {
                        unaff_r11 = (undefined1 *)0x0;
                        *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xf4);
                        *(undefined4 *)(puVar21 + -0x128) = 0;
                        UVar25 = UnityEngine.Transform::InverseTransformPoint
                                           ((UnityEngine_Transform *)(puVar21 + -0x108),UVar25,
                                            method_05);
                        unaff_r5 = (UnityEngine_Camera *)(puVar21 + -0x124);
                        *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0x100);
                        *(UnityEngine_Ray **)(puVar21 + -0x128) = unaff_r6;
                        unaff_r5->klass = pfVar13;
                        *(undefined4 *)(puVar21 + -0x120) = unaff_r10;
                        *(undefined4 *)(puVar21 + -0x11c) = 0;
                        b_02.y = (float)extraout_s4_03;
                        b_02.x = (float)extraout_s3_05;
                        b_02.z = extraout_s5_03;
                        UnityEngine.Vector3::op_Addition(puVar21 + -0x114,UVar25,b_02,(void *)0x0);
                        if (__this_03->direction == 0) {
                          fVar22 = *(float *)(puVar21 + -0x114);
                          fVar34 = (__this_03->mSize).x;
                          goto LAB_0003c244;
                        }
                        if (__this_03 != (UISlider *)0x0) {
                          fVar22 = *(float *)(puVar21 + -0x110);
                          fVar34 = (__this_03->mSize).y;
LAB_0003c244:
                          Set(__this_03,fVar22 / fVar34,SUB41(fVar22 / fVar34,0),(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (*(int *)(iVar3 + 0x60) == 0) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_10;
              UVar24 = auVar33._0_8_;
              iVar11 = *(int *)(*(int *)unaff_r5 + 0x50);
              iVar12 = *(int *)(iVar11 + 0x48);
            }
            if (iVar12 != 0) goto LAB_0003c06e;
          }
          uStack_20 = 0x3c261;
          pUVar9 = (UISlider *)func_0x00e899f0();
          auVar31._4_12_ = extraout_var_11;
          auVar31._0_4_ = extraout_s0_07;
          __this = __this_03;
          puVar1 = puVar21 + -300;
          puVar20 = puVar21;
        } while( true );
      }
      pUVar6 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->thumb,(void *)0x0);
      pUVar7 = UIEventListener::Get(pUVar6,pUVar6,method_04);
      puVar10 = PTR_DAT_0127c620;
      pfVar13 = (float *)0x0;
      if (pUVar7 == (UIEventListener *)0x0) goto LAB_0003bf2c;
      pUVar15 = pUVar7->onPress;
      puVar19 = *(undefined4 **)PTR_DAT_0127c854;
      pSVar8 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar8->method_ptr = (void *)*puVar19;
      pSVar8->m_target = __this;
      pSVar8->method = puVar19;
      pSVar8 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar15,pSVar8,(void *)0x0);
      pUVar15 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar8,*(undefined4 *)puVar10);
      pUVar7->onPress = pUVar15;
      puVar10 = PTR_DAT_0127c89c;
      pUVar16 = pUVar7->onDrag;
      puVar19 = *(undefined4 **)PTR_DAT_0127c850;
      pSVar8 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar8->method_ptr = (void *)*puVar19;
      pSVar8->m_target = __this;
      pSVar8->method = puVar19;
      pSVar8 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar16,pSVar8,(void *)0x0);
      pUVar16 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar8,*(undefined4 *)puVar10);
      pUVar7->onDrag = pUVar16;
      in_s0 = extraout_s0_03;
    }
  }
  method_03 = (undefined *)__this->rawValue;
  puVar10 = method_03;
  if (cRam0141bf80 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8f1d0(0x81);
    puVar10 = PTR_DAT_0127c904;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar5;
    in_s0 = extraout_s0;
  }
  if (__this->mInitDone == false) {
    Init(__this,puVar10);
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,in_s0,method_03);
  fVar22 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar22 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar22;
  auVar26._0_4_ = get_sliderValue(__this,method_02);
  auVar26._4_12_ = extraout_var;
  auVar27._0_12_ =
       UnityEngine.Vector2::op_Implicit
                 (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,auVar26._0_8_,(void *)0x0);
  auVar27._12_4_ = extraout_s3;
  auVar28._8_8_ = auVar27._8_8_;
  if (__this->direction == 0) {
    uVar23 = FloatVectorMult(CONCAT44(method_00,method_00),
                             CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                      UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    pvVar4 = (void *)uVar23;
    uVar5 = uStack_50;
  }
  else {
    uVar23 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar5 = (int)uVar23;
    pvVar4 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  auVar28._0_8_ = uVar23;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    auVar28._4_12_ = extraout_var_00;
    auVar28._0_4_ = value;
    if (iVar3 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value,method_00);
  }
  else {
LAB_0003b7e6:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,auVar28._0_12_,pvVar4);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_01 = __this->mFGWidget;
        if (__this_01 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          auVar28._0_4_ = (*(code *)*puStack_44)(uStack_48);
          auVar28._4_12_ = extraout_var_01;
        }
      }
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    auVar28._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    auVar28._12_4_ = extraout_s3_00;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar3 = (*(code *)*puStack_44)(uStack_48);
      auVar28._4_12_ = extraout_var_02;
      auVar28._0_4_ = extraout_s0_00;
      if (iVar3 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar3 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_02 = __this->mFGFilled;
      if (__this_02 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar3 == 0) {
        bVar2 = UISprite::get_invert(__this_02,(void *)0x0);
        if (bVar2) {
          auVar30._4_12_ = auVar28._4_12_;
          auVar30._0_4_ = (__this->mSize).x;
          uVar23 = FloatVectorSub(auVar30._0_8_,CONCAT44(pvVar4,pvVar4),2,0x20);
        }
        else {
          uVar23 = CONCAT44(pvVar4,pvVar4);
        }
        auVar28._0_8_ = uVar23;
        UStack_60.klass = (void *)uVar23;
      }
      else {
        iVar3 = UISprite::get_fillDirection(__this_02,(void *)0x0);
        if (iVar3 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar2 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          if (bVar2) {
            auVar29._4_12_ = auVar28._4_12_;
            auVar29._0_4_ = (__this->mSize).y;
            uVar23 = FloatVectorSub(auVar29._0_8_,CONCAT44(uVar5,uVar5),2,0x20);
          }
          else {
            uVar23 = CONCAT44(uVar5,uVar5);
          }
          auVar28._0_8_ = uVar23;
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
        }
      }
    }
    else {
LAB_0003b8fa:
      if (__this->direction == 0) {
        UStack_60.klass = pvVar4;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(__this->thumb,auVar28._0_12_,UStack_60.klass);
  }
  puVar10 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar22 = auVar28._0_4_;
  if (bVar2) {
    pSVar14 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      auVar28._0_4_ = func_0x00e97f1c();
      auVar28._4_12_ = extraout_var_03;
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
    fVar22 = auVar28._0_4_;
    if (!bVar2) {
      bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      fVar22 = auVar28._0_4_;
      if (bVar2) {
        pUVar6 = __this->eventReceiver;
        pSVar14 = __this->functionName;
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_64);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
          uVar23 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar23 >> 0x20);
          uVar5 = *(undefined4 *)(iVar3 + 0x60);
          *(undefined4 *)uVar23 = *(undefined4 *)(iVar3 + 0x5c);
          ((undefined4 *)uVar23)[1] = uVar5;
          return;
        }
        fVar22 = extraout_s0_01;
        UnityEngine.GameObject::SendMessage(pUVar6,pSVar14,pvVar4,1,(void *)0x0);
      }
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar22,method_00);
  }
  **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
  return;
}



// void UISlider__OnPress (UISlider_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x37f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPress(UISlider *__this,bool pressed,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UISlider *__this_01;
  int iVar5;
  int iVar6;
  float *unaff_r4;
  UnityEngine_Camera *unaff_r5;
  undefined4 uVar7;
  UnityEngine_Transform *method_00;
  UnityEngine_Ray *unaff_r6;
  undefined4 uVar8;
  undefined1 *unaff_r7;
  UISlider *unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar12;
  float fVar10;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar11;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar14 [16];
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_02;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_05 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar15;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  
  if (cRam0141bf78 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    in_q0._4_12_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141bf78 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  if (!pressed) {
    return;
  }
  iVar4 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00e97f1c();
    in_q0._4_12_ = extraout_var_00;
    iVar4 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar4 + 0x50) + 0x44) == -100) {
    return;
  }
  puVar9 = (undefined1 *)register0x00000054;
  do {
    __this_01 = __this;
    *(undefined4 *)(puVar9 + -4) = unaff_lr;
    *(undefined1 **)(puVar9 + -8) = unaff_r7;
    *(UnityEngine_Ray **)(puVar9 + -0xc) = unaff_r6;
    *(UnityEngine_Camera **)(puVar9 + -0x10) = unaff_r5;
    *(float **)(puVar9 + -0x14) = unaff_r4;
    unaff_r7 = puVar9 + -8;
    *(undefined1 **)(puVar9 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar9 + -0x1c) = unaff_r10;
    *(UISlider **)(puVar9 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      in_q0._4_12_ = extraout_var_01;
      in_q0._0_4_ = extraout_s0_00;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (float *)(puVar9 + -0x38);
    *(undefined4 *)(puVar9 + -0x4c) = 0;
    *unaff_r4 = 0.0;
    *(undefined4 *)(puVar9 + -0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(puVar9 + -0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(puVar9 + -0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(puVar9 + -0x24) = 0;
    *(undefined4 *)(puVar9 + -0x28) = 0;
    *(undefined4 *)(puVar9 + -0x48) = 0;
    *(undefined4 *)(puVar9 + -0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(puVar9 + -0x40) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(puVar9 + -0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
    if (bVar2) {
      return;
    }
    iVar4 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_02;
      iVar4 = *(int *)unaff_r5;
    }
    bVar2 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar4 + 0x50) + 0x40),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    UVar11 = in_q0._0_8_;
    if (bVar2) {
      return;
    }
    iVar4 = *(int *)unaff_r5;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00e97f1c();
      auVar13._4_12_ = extraout_var_03;
      UVar11 = auVar13._0_8_;
      iVar4 = *(int *)unaff_r5;
    }
    iVar5 = *(int *)(iVar4 + 0x50);
    iVar6 = *(int *)(iVar5 + 0x48);
    if (iVar6 == 0) {
      return;
    }
    if ((*(byte *)(iVar4 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      unaff_r5 = *(UnityEngine_Camera **)(iVar5 + 0x40);
      *(undefined4 *)(puVar9 + -300) = 0;
      UVar12 = UnityEngine.Vector2::op_Implicit(puVar9 + -0x58,UVar11,(void *)0x0);
      if (unaff_r5 != (UnityEngine_Camera *)0x0) {
        unaff_r6 = (UnityEngine_Ray *)(puVar9 + -0x70);
        unaff_r10 = *(undefined4 *)(puVar9 + -0x50);
        *(undefined4 *)(puVar9 + -300) = unaff_r10;
        *(undefined4 *)(puVar9 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay(unaff_r6,unaff_r5,UVar12,*(void **)(puVar9 + -0x58));
        *unaff_r4 = (unaff_r6->m_Origin).x;
        *(undefined4 *)(puVar9 + -0x34) = *(undefined4 *)(puVar9 + -0x6c);
        *(undefined4 *)(puVar9 + -0x30) = *(undefined4 *)(puVar9 + -0x68);
        *(undefined4 *)(puVar9 + -0x2c) = *(undefined4 *)(puVar9 + -100);
        *(undefined8 *)(puVar9 + -0x28) = *(undefined8 *)(puVar9 + -0x60);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)(puVar9 + -0x80),__this_01->mTrans);
          rotation._0_12_ = UnityEngine.Vector3::get_back(puVar9 + -0x8c,(void *)0x0);
          rotation.w = extraout_s3;
          unaff_r5 = *(UnityEngine_Camera **)(puVar9 + -0x8c);
          unaff_r6 = *(UnityEngine_Ray **)(puVar9 + -0x88);
          unaff_r4 = *(float **)(puVar9 + -0x84);
          *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0x78);
          *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0x74);
          *(UnityEngine_Camera **)(puVar9 + -0x124) = unaff_r5;
          *(UnityEngine_Ray **)(puVar9 + -0x120) = unaff_r6;
          *(float **)(puVar9 + -0x11c) = unaff_r4;
          *(undefined4 *)(puVar9 + -0x118) = 0;
          UVar12.y = (float)extraout_s5;
          UVar12.x = (float)extraout_s4;
          UVar12.z = extraout_s6;
          UnityEngine.Quaternion::op_Multiply(puVar9 + -0x98,rotation,UVar12,(void *)0x0);
          if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
            __this_02.m_Normal =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(puVar9 + -0xa4),__this_01->mTrans);
            __this_02.m_Distance = extraout_s3_00;
            unaff_r11 = puVar9 + -0x48;
            *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xa4);
            *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0xa0);
            *(undefined4 *)(puVar9 + -0x124) = *(undefined4 *)(puVar9 + -0x9c);
            *(undefined4 *)(puVar9 + -0x120) = 0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_02,inNormal,inPoint,unaff_r11);
            unaff_r5 = (UnityEngine_Camera *)(puVar9 + -0x4c);
            unaff_r4 = *(float **)(puVar9 + -0x24);
            unaff_r6 = *(UnityEngine_Ray **)(puVar9 + -0x28);
            *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0x2c);
            *(UnityEngine_Ray **)(puVar9 + -0x128) = unaff_r6;
            *(float **)(puVar9 + -0x124) = unaff_r4;
            *(UnityEngine_Camera **)(puVar9 + -0x120) = unaff_r5;
            *(undefined4 *)(puVar9 + -0x11c) = 0;
            ray.m_Origin.y = (float)*(undefined4 *)(puVar9 + -0x38);
            ray.m_Origin.x = (float)unaff_r11;
            ray._8_8_ = *(undefined8 *)(puVar9 + -0x34);
            ray.m_Direction._4_8_ = *(undefined8 *)(puVar9 + -300);
            bVar2 = UnityEngine.Plane::Raycast
                              (__this_02,ray,*(float **)(puVar9 + -0x124),
                               *(void **)(puVar9 + -0x120));
            if (!bVar2) {
              return;
            }
            if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined1 *)0x0;
              UVar12 = UnityEngine.Transform::get_localPosition
                                 ((UnityEngine_Transform *)(puVar9 + -0xb0),__this_01->mTrans);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)(puVar9 + -300) = 0x3f000000;
              *(undefined4 *)(puVar9 + -0x128) = 0;
              UVar11 = UnityEngine.Vector2::op_Multiply
                                 (puVar9 + -0xb8,UVar12._0_8_,UVar12.z,(void *)0x0);
              *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xb8);
              *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0xb4);
              *(undefined4 *)(puVar9 + -0x124) = 0;
              UVar11 = UnityEngine.Vector2::op_Subtraction(puVar9 + -0xc0,UVar11,b,(void *)0x0);
              *(undefined4 *)(puVar9 + -300) = 0;
              UVar12 = UnityEngine.Vector2::op_Implicit(puVar9 + -0xcc,UVar11,(void *)0x0);
              unaff_r6 = *(UnityEngine_Ray **)(puVar9 + -200);
              unaff_r5 = *(UnityEngine_Camera **)(puVar9 + -0xc4);
              *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xa8);
              *(undefined4 *)(puVar9 + -0x128) = *(undefined4 *)(puVar9 + -0xcc);
              *(UnityEngine_Ray **)(puVar9 + -0x124) = unaff_r6;
              *(UnityEngine_Camera **)(puVar9 + -0x120) = unaff_r5;
              *(undefined4 *)(puVar9 + -0x11c) = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition(puVar9 + -0xd8,UVar12,b_00,(void *)0x0);
              if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
                uVar3 = *(undefined4 *)(puVar9 + -0xd8);
                uVar7 = *(undefined4 *)(puVar9 + -0xd4);
                uVar8 = *(undefined4 *)(puVar9 + -0xd0);
                UVar12 = UnityEngine.Transform::get_localPosition
                                   ((UnityEngine_Transform *)(puVar9 + -0xe4),__this_01->mTrans);
                *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xdc);
                *(undefined4 *)(puVar9 + -0x128) = uVar3;
                *(undefined4 *)(puVar9 + -0x124) = uVar7;
                *(undefined4 *)(puVar9 + -0x120) = uVar8;
                *(undefined4 *)(puVar9 + -0x11c) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_02;
                UVar12 = UnityEngine.Vector3::op_Subtraction(puVar9 + -0xf0,UVar12,b_01,(void *)0x0)
                ;
                unaff_r6 = *(UnityEngine_Ray **)(puVar9 + -0xf0);
                unaff_r4 = *(float **)(puVar9 + -0xec);
                unaff_r10 = *(undefined4 *)(puVar9 + -0xe8);
                method_00 = __this_01->mTrans;
                __this_00.m_Origin.y = (float)(puVar9 + -0x38);
                __this_00.m_Origin.x = (float)(puVar9 + -0xfc);
                __this_00.m_Origin.z = (float)*(undefined4 *)(puVar9 + -0x4c);
                __this_00.m_Direction.x = 0.0;
                __this_00.m_Direction._4_8_ = *(undefined8 *)(puVar9 + -300);
                UVar12 = UnityEngine.Ray::GetPoint(__this_00,UVar12.x,*(void **)(puVar9 + -0x124));
                unaff_r5 = (UnityEngine_Camera *)0x0;
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0xf4);
                  *(undefined4 *)(puVar9 + -0x128) = 0;
                  UVar12 = UnityEngine.Transform::InverseTransformPoint
                                     ((UnityEngine_Transform *)(puVar9 + -0x108),UVar12,method_00);
                  unaff_r5 = (UnityEngine_Camera *)(puVar9 + -0x124);
                  *(undefined4 *)(puVar9 + -300) = *(undefined4 *)(puVar9 + -0x100);
                  *(UnityEngine_Ray **)(puVar9 + -0x128) = unaff_r6;
                  unaff_r5->klass = unaff_r4;
                  *(undefined4 *)(puVar9 + -0x120) = unaff_r10;
                  *(undefined4 *)(puVar9 + -0x11c) = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition(puVar9 + -0x114,UVar12,b_02,(void *)0x0);
                  if (__this_01->direction == 0) {
                    fVar10 = *(float *)(puVar9 + -0x114);
                    fVar15 = (__this_01->mSize).x;
                    goto LAB_0003c244;
                  }
                  if (__this_01 != (UISlider *)0x0) {
                    fVar10 = *(float *)(puVar9 + -0x110);
                    fVar15 = (__this_01->mSize).y;
LAB_0003c244:
                    Set(__this_01,fVar10 / fVar15,SUB41(fVar10 / fVar15,0),(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar4 + 0x60) == 0) {
        auVar14._0_4_ = func_0x00e97f1c();
        auVar14._4_12_ = extraout_var_04;
        UVar11 = auVar14._0_8_;
        iVar5 = *(int *)(*(int *)unaff_r5 + 0x50);
        iVar6 = *(int *)(iVar5 + 0x48);
      }
      if (iVar6 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    __this = (UISlider *)func_0x00e899f0();
    in_q0._4_12_ = extraout_var_05;
    in_q0._0_4_ = extraout_s0_01;
    unaff_r8 = __this_01;
    puVar9 = puVar9 + -300;
  } while( true );
}



// void UISlider__UpdateDrag (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::UpdateDrag(UISlider *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  bool bVar1;
  UISlider *__this_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  int iVar5;
  float *unaff_r4;
  UnityEngine_Camera *unaff_r5;
  undefined4 uVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Ray *unaff_r6;
  undefined4 uVar7;
  undefined1 *unaff_r7;
  UISlider *unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  float fVar8;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_02;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar13;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  
  do {
    __this_01 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Ray **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Camera **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(float **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UISlider **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38,method);
      in_q0._4_12_ = extraout_var;
      in_q0._0_4_ = extraout_s0;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (float *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0.0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_00;
      iVar3 = *(int *)unaff_r5;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    UVar9 = in_q0._0_8_;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00e97f1c();
      auVar11._4_12_ = extraout_var_01;
      UVar9 = auVar11._0_8_;
      iVar3 = *(int *)unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      unaff_r5 = *(UnityEngine_Camera **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UVar10 = UnityEngine.Vector2::op_Implicit
                         ((undefined1 *)((int)register0x00000054 + -0x58),UVar9,(void *)0x0);
      if (unaff_r5 != (UnityEngine_Camera *)0x0) {
        unaff_r6 = (UnityEngine_Ray *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,UVar10,*(void **)((int)register0x00000054 + -0x58));
        *unaff_r4 = (unaff_r6->m_Origin).x;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x80),__this_01->mTrans);
          rotation._0_12_ =
               UnityEngine.Vector3::get_back
                         ((undefined1 *)((int)register0x00000054 + -0x8c),(void *)0x0);
          rotation.w = extraout_s3;
          unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(float **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(UnityEngine_Camera **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(UnityEngine_Ray **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(float **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UVar10.y = (float)extraout_s5;
          UVar10.x = (float)extraout_s4;
          UVar10.z = extraout_s6;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),rotation,UVar10,(void *)0x0);
          if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
            __this_02.m_Normal =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0xa4),
                            __this_01->mTrans);
            __this_02.m_Distance = extraout_s3_00;
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_02,inNormal,inPoint,unaff_r11);
            unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(float **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(float **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            ray.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x38);
            ray.m_Origin.x = (float)unaff_r11;
            ray._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x34);
            ray.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
            bVar1 = UnityEngine.Plane::Raycast
                              (__this_02,ray,*(float **)((int)register0x00000054 + -0x124),
                               *(void **)((int)register0x00000054 + -0x120));
            if (!bVar1) {
              return;
            }
            if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined1 *)0x0;
              UVar10 = UnityEngine.Transform::get_localPosition
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb0),
                                  __this_01->mTrans);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UVar9 = UnityEngine.Vector2::op_Multiply
                                ((undefined1 *)((int)register0x00000054 + -0xb8),UVar10._0_8_,
                                 UVar10.z,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UVar9 = UnityEngine.Vector2::op_Subtraction
                                ((undefined1 *)((int)register0x00000054 + -0xc0),UVar9,b,(void *)0x0
                                );
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UVar10 = UnityEngine.Vector2::op_Implicit
                                 ((undefined1 *)((int)register0x00000054 + -0xcc),UVar9,(void *)0x0)
              ;
              unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -200);
              unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(UnityEngine_Ray **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),UVar10,b_00,(void *)0x0);
              if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
                uVar2 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UVar10 = UnityEngine.Transform::get_localPosition
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xe4),
                                    __this_01->mTrans);
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar2;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_02;
                UVar10 = UnityEngine.Vector3::op_Subtraction
                                   ((undefined1 *)((int)register0x00000054 + -0xf0),UVar10,b_01,
                                    (void *)0x0);
                unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(float **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                method_00 = __this_01->mTrans;
                __this_00.m_Origin.y = (float)((int)register0x00000054 + -0x38);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0xfc);
                __this_00.m_Origin.z = (float)*(undefined4 *)((int)register0x00000054 + -0x4c);
                __this_00.m_Direction.x = 0.0;
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
                UVar10 = UnityEngine.Ray::GetPoint
                                   (__this_00,UVar10.x,*(void **)((int)register0x00000054 + -0x124))
                ;
                unaff_r5 = (UnityEngine_Camera *)0x0;
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UVar10 = UnityEngine.Transform::InverseTransformPoint
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x108),
                                      UVar10,method_00);
                  unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
                  unaff_r5->klass = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),UVar10,b_02,
                             (void *)0x0);
                  if (__this_01->direction == 0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x114);
                    fVar13 = (__this_01->mSize).x;
                    goto LAB_0003c244;
                  }
                  if (__this_01 != (UISlider *)0x0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x110);
                    fVar13 = (__this_01->mSize).y;
LAB_0003c244:
                    Set(__this_01,fVar8 / fVar13,SUB41(fVar8 / fVar13,0),(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        auVar12._0_4_ = func_0x00e97f1c();
        auVar12._4_12_ = extraout_var_02;
        UVar9 = auVar12._0_8_;
        iVar4 = *(int *)(*(int *)unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    __this = (UISlider *)func_0x00e899f0();
    in_q0._4_12_ = extraout_var_03;
    in_q0._0_4_ = extraout_s0_00;
    method = extraout_r1;
    unaff_r8 = __this_01;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}



// void UISlider__OnDrag (UISlider_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x38260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnDrag(UISlider *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  UISlider *__this_01;
  int iVar4;
  void *extraout_r1;
  int iVar5;
  float *unaff_r4;
  undefined4 uVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *unaff_r5;
  undefined4 uVar7;
  UnityEngine_Ray *unaff_r6;
  undefined1 *unaff_r7;
  UISlider *unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector2 UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  float fVar8;
  undefined4 extraout_s0_00;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_02;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_03 [12];
  undefined1 in_q0 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar13;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  
  do {
    __this_01 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Ray **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Camera **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(float **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UISlider **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38,method);
      in_q0._4_12_ = extraout_var;
      in_q0._0_4_ = extraout_s0;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (float *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0.0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_00;
      iVar3 = *(int *)unaff_r5;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    UVar9 = in_q0._0_8_;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00e97f1c();
      auVar11._4_12_ = extraout_var_01;
      UVar9 = auVar11._0_8_;
      iVar3 = *(int *)unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      unaff_r5 = *(UnityEngine_Camera **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UVar10 = UnityEngine.Vector2::op_Implicit
                         ((undefined1 *)((int)register0x00000054 + -0x58),UVar9,(void *)0x0);
      if (unaff_r5 != (UnityEngine_Camera *)0x0) {
        unaff_r6 = (UnityEngine_Ray *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,UVar10,*(void **)((int)register0x00000054 + -0x58));
        *unaff_r4 = (unaff_r6->m_Origin).x;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x80),__this_01->mTrans);
          rotation._0_12_ =
               UnityEngine.Vector3::get_back
                         ((undefined1 *)((int)register0x00000054 + -0x8c),(void *)0x0);
          rotation.w = extraout_s3;
          unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(float **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(UnityEngine_Camera **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(UnityEngine_Ray **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(float **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UVar10.y = (float)extraout_s5;
          UVar10.x = (float)extraout_s4;
          UVar10.z = extraout_s6;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),rotation,UVar10,(void *)0x0);
          if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
            __this_02.m_Normal =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0xa4),
                            __this_01->mTrans);
            __this_02.m_Distance = extraout_s3_00;
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_02,inNormal,inPoint,unaff_r11);
            unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(float **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(float **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            ray.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x38);
            ray.m_Origin.x = (float)unaff_r11;
            ray._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x34);
            ray.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
            bVar1 = UnityEngine.Plane::Raycast
                              (__this_02,ray,*(float **)((int)register0x00000054 + -0x124),
                               *(void **)((int)register0x00000054 + -0x120));
            if (!bVar1) {
              return;
            }
            if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined1 *)0x0;
              UVar10 = UnityEngine.Transform::get_localPosition
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb0),
                                  __this_01->mTrans);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UVar9 = UnityEngine.Vector2::op_Multiply
                                ((undefined1 *)((int)register0x00000054 + -0xb8),UVar10._0_8_,
                                 UVar10.z,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UVar9 = UnityEngine.Vector2::op_Subtraction
                                ((undefined1 *)((int)register0x00000054 + -0xc0),UVar9,b,(void *)0x0
                                );
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UVar10 = UnityEngine.Vector2::op_Implicit
                                 ((undefined1 *)((int)register0x00000054 + -0xcc),UVar9,(void *)0x0)
              ;
              unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -200);
              unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(UnityEngine_Ray **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),UVar10,b_00,(void *)0x0);
              if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
                uVar2 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UVar10 = UnityEngine.Transform::get_localPosition
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xe4),
                                    __this_01->mTrans);
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar2;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_02;
                UVar10 = UnityEngine.Vector3::op_Subtraction
                                   ((undefined1 *)((int)register0x00000054 + -0xf0),UVar10,b_01,
                                    (void *)0x0);
                unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(float **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                method_00 = __this_01->mTrans;
                __this_00.m_Origin.y = (float)((int)register0x00000054 + -0x38);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0xfc);
                __this_00.m_Origin.z = (float)*(undefined4 *)((int)register0x00000054 + -0x4c);
                __this_00.m_Direction.x = 0.0;
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
                UVar10 = UnityEngine.Ray::GetPoint
                                   (__this_00,UVar10.x,*(void **)((int)register0x00000054 + -0x124))
                ;
                unaff_r5 = (UnityEngine_Camera *)0x0;
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UVar10 = UnityEngine.Transform::InverseTransformPoint
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x108),
                                      UVar10,method_00);
                  unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
                  unaff_r5->klass = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),UVar10,b_02,
                             (void *)0x0);
                  if (__this_01->direction == 0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x114);
                    fVar13 = (__this_01->mSize).x;
                    goto LAB_0003c244;
                  }
                  if (__this_01 != (UISlider *)0x0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x110);
                    fVar13 = (__this_01->mSize).y;
LAB_0003c244:
                    Set(__this_01,fVar8 / fVar13,SUB41(fVar8 / fVar13,0),(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        auVar12._0_4_ = func_0x00e97f1c();
        auVar12._4_12_ = extraout_var_02;
        UVar9 = auVar12._0_8_;
        iVar4 = *(int *)(*(int *)unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    __this = (UISlider *)func_0x00e899f0();
    in_q0._4_12_ = extraout_var_03;
    in_q0._0_4_ = extraout_s0_00;
    method = extraout_r1;
    unaff_r8 = __this_01;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}



// void UISlider__OnPressThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, bool pressed, const MethodInfo* method);
// RVA 0x38264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPressThumb(UISlider *__this,UnityEngine_GameObject *go,bool pressed,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  bool bVar1;
  UISlider *__this_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UnityEngine_GameObject *extraout_r1;
  int iVar5;
  float *unaff_r4;
  undefined4 uVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *unaff_r5;
  undefined4 uVar7;
  UnityEngine_Ray *unaff_r6;
  undefined1 *unaff_r7;
  UISlider *unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector2 UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  float fVar8;
  undefined4 extraout_s0_00;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_02;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_03 [12];
  undefined1 in_q0 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar13;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  
  if (!pressed) {
    return;
  }
  do {
    __this_01 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Ray **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Camera **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(float **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UISlider **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38,go);
      in_q0._4_12_ = extraout_var;
      in_q0._0_4_ = extraout_s0;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (float *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0.0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_00;
      iVar3 = *(int *)unaff_r5;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    UVar9 = in_q0._0_8_;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00e97f1c();
      auVar11._4_12_ = extraout_var_01;
      UVar9 = auVar11._0_8_;
      iVar3 = *(int *)unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      unaff_r5 = *(UnityEngine_Camera **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UVar10 = UnityEngine.Vector2::op_Implicit
                         ((undefined1 *)((int)register0x00000054 + -0x58),UVar9,(void *)0x0);
      if (unaff_r5 != (UnityEngine_Camera *)0x0) {
        unaff_r6 = (UnityEngine_Ray *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,UVar10,*(void **)((int)register0x00000054 + -0x58));
        *unaff_r4 = (unaff_r6->m_Origin).x;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x80),__this_01->mTrans);
          rotation._0_12_ =
               UnityEngine.Vector3::get_back
                         ((undefined1 *)((int)register0x00000054 + -0x8c),(void *)0x0);
          rotation.w = extraout_s3;
          unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(float **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(UnityEngine_Camera **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(UnityEngine_Ray **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(float **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UVar10.y = (float)extraout_s5;
          UVar10.x = (float)extraout_s4;
          UVar10.z = extraout_s6;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),rotation,UVar10,(void *)0x0);
          if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
            __this_02.m_Normal =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0xa4),
                            __this_01->mTrans);
            __this_02.m_Distance = extraout_s3_00;
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_02,inNormal,inPoint,unaff_r11);
            unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(float **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(float **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            ray.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x38);
            ray.m_Origin.x = (float)unaff_r11;
            ray._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x34);
            ray.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
            bVar1 = UnityEngine.Plane::Raycast
                              (__this_02,ray,*(float **)((int)register0x00000054 + -0x124),
                               *(void **)((int)register0x00000054 + -0x120));
            if (!bVar1) {
              return;
            }
            if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined1 *)0x0;
              UVar10 = UnityEngine.Transform::get_localPosition
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb0),
                                  __this_01->mTrans);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UVar9 = UnityEngine.Vector2::op_Multiply
                                ((undefined1 *)((int)register0x00000054 + -0xb8),UVar10._0_8_,
                                 UVar10.z,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UVar9 = UnityEngine.Vector2::op_Subtraction
                                ((undefined1 *)((int)register0x00000054 + -0xc0),UVar9,b,(void *)0x0
                                );
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UVar10 = UnityEngine.Vector2::op_Implicit
                                 ((undefined1 *)((int)register0x00000054 + -0xcc),UVar9,(void *)0x0)
              ;
              unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -200);
              unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(UnityEngine_Ray **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),UVar10,b_00,(void *)0x0);
              if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
                uVar2 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UVar10 = UnityEngine.Transform::get_localPosition
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xe4),
                                    __this_01->mTrans);
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar2;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_02;
                UVar10 = UnityEngine.Vector3::op_Subtraction
                                   ((undefined1 *)((int)register0x00000054 + -0xf0),UVar10,b_01,
                                    (void *)0x0);
                unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(float **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                method_00 = __this_01->mTrans;
                __this_00.m_Origin.y = (float)((int)register0x00000054 + -0x38);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0xfc);
                __this_00.m_Origin.z = (float)*(undefined4 *)((int)register0x00000054 + -0x4c);
                __this_00.m_Direction.x = 0.0;
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
                UVar10 = UnityEngine.Ray::GetPoint
                                   (__this_00,UVar10.x,*(void **)((int)register0x00000054 + -0x124))
                ;
                unaff_r5 = (UnityEngine_Camera *)0x0;
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UVar10 = UnityEngine.Transform::InverseTransformPoint
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x108),
                                      UVar10,method_00);
                  unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
                  unaff_r5->klass = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),UVar10,b_02,
                             (void *)0x0);
                  if (__this_01->direction == 0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x114);
                    fVar13 = (__this_01->mSize).x;
                    goto LAB_0003c244;
                  }
                  if (__this_01 != (UISlider *)0x0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x110);
                    fVar13 = (__this_01->mSize).y;
LAB_0003c244:
                    Set(__this_01,fVar8 / fVar13,SUB41(fVar8 / fVar13,0),(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        auVar12._0_4_ = func_0x00e97f1c();
        auVar12._4_12_ = extraout_var_02;
        UVar9 = auVar12._0_8_;
        iVar4 = *(int *)(*(int *)unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    __this = (UISlider *)func_0x00e899f0();
    in_q0._4_12_ = extraout_var_03;
    in_q0._0_4_ = extraout_s0_00;
    go = extraout_r1;
    unaff_r8 = __this_01;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}



// void UISlider__OnDragThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x38270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnDragThumb(UISlider *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  bool bVar1;
  UISlider *__this_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *extraout_r1;
  int iVar5;
  float *unaff_r4;
  undefined4 uVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *unaff_r5;
  undefined4 uVar7;
  UnityEngine_Ray *unaff_r6;
  undefined1 *unaff_r7;
  UISlider *unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined1 *puVar8;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector2 UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  float fVar9;
  undefined4 extraout_s0_00;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_02;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_03 [12];
  undefined1 in_q0 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar14;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  
  puVar8 = (undefined1 *)register0x00000054;
  do {
    __this_01 = __this;
    *(undefined4 *)(puVar8 + -4) = unaff_lr;
    *(undefined1 **)(puVar8 + -8) = unaff_r7;
    *(UnityEngine_Ray **)(puVar8 + -0xc) = unaff_r6;
    *(UnityEngine_Camera **)(puVar8 + -0x10) = unaff_r5;
    *(float **)(puVar8 + -0x14) = unaff_r4;
    unaff_r7 = puVar8 + -8;
    *(undefined1 **)(puVar8 + -0x18) = unaff_r11;
    *(undefined4 *)(puVar8 + -0x1c) = unaff_r10;
    *(UISlider **)(puVar8 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38,method);
      in_q0._4_12_ = extraout_var;
      in_q0._0_4_ = extraout_s0;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (float *)(puVar8 + -0x38);
    *(undefined4 *)(puVar8 + -0x4c) = 0;
    *unaff_r4 = 0.0;
    *(undefined4 *)(puVar8 + -0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(puVar8 + -0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(puVar8 + -0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(puVar8 + -0x24) = 0;
    *(undefined4 *)(puVar8 + -0x28) = 0;
    *(undefined4 *)(puVar8 + -0x48) = 0;
    *(undefined4 *)(puVar8 + -0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(puVar8 + -0x40) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(puVar8 + -0x3c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_00;
      iVar3 = *(int *)unaff_r5;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    UVar10 = in_q0._0_8_;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00e97f1c();
      auVar12._4_12_ = extraout_var_01;
      UVar10 = auVar12._0_8_;
      iVar3 = *(int *)unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      unaff_r5 = *(UnityEngine_Camera **)(iVar4 + 0x40);
      *(undefined4 *)(puVar8 + -300) = 0;
      UVar11 = UnityEngine.Vector2::op_Implicit(puVar8 + -0x58,UVar10,(void *)0x0);
      if (unaff_r5 != (UnityEngine_Camera *)0x0) {
        unaff_r6 = (UnityEngine_Ray *)(puVar8 + -0x70);
        unaff_r10 = *(undefined4 *)(puVar8 + -0x50);
        *(undefined4 *)(puVar8 + -300) = unaff_r10;
        *(undefined4 *)(puVar8 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay(unaff_r6,unaff_r5,UVar11,*(void **)(puVar8 + -0x58));
        *unaff_r4 = (unaff_r6->m_Origin).x;
        *(undefined4 *)(puVar8 + -0x34) = *(undefined4 *)(puVar8 + -0x6c);
        *(undefined4 *)(puVar8 + -0x30) = *(undefined4 *)(puVar8 + -0x68);
        *(undefined4 *)(puVar8 + -0x2c) = *(undefined4 *)(puVar8 + -100);
        *(undefined8 *)(puVar8 + -0x28) = *(undefined8 *)(puVar8 + -0x60);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)(puVar8 + -0x80),__this_01->mTrans);
          rotation._0_12_ = UnityEngine.Vector3::get_back(puVar8 + -0x8c,(void *)0x0);
          rotation.w = extraout_s3;
          unaff_r5 = *(UnityEngine_Camera **)(puVar8 + -0x8c);
          unaff_r6 = *(UnityEngine_Ray **)(puVar8 + -0x88);
          unaff_r4 = *(float **)(puVar8 + -0x84);
          *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0x78);
          *(undefined4 *)(puVar8 + -0x128) = *(undefined4 *)(puVar8 + -0x74);
          *(UnityEngine_Camera **)(puVar8 + -0x124) = unaff_r5;
          *(UnityEngine_Ray **)(puVar8 + -0x120) = unaff_r6;
          *(float **)(puVar8 + -0x11c) = unaff_r4;
          *(undefined4 *)(puVar8 + -0x118) = 0;
          UVar11.y = (float)extraout_s5;
          UVar11.x = (float)extraout_s4;
          UVar11.z = extraout_s6;
          UnityEngine.Quaternion::op_Multiply(puVar8 + -0x98,rotation,UVar11,(void *)0x0);
          if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
            __this_02.m_Normal =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(puVar8 + -0xa4),__this_01->mTrans);
            __this_02.m_Distance = extraout_s3_00;
            unaff_r11 = puVar8 + -0x48;
            *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0xa4);
            *(undefined4 *)(puVar8 + -0x128) = *(undefined4 *)(puVar8 + -0xa0);
            *(undefined4 *)(puVar8 + -0x124) = *(undefined4 *)(puVar8 + -0x9c);
            *(undefined4 *)(puVar8 + -0x120) = 0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_02,inNormal,inPoint,unaff_r11);
            unaff_r5 = (UnityEngine_Camera *)(puVar8 + -0x4c);
            unaff_r4 = *(float **)(puVar8 + -0x24);
            unaff_r6 = *(UnityEngine_Ray **)(puVar8 + -0x28);
            *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0x2c);
            *(UnityEngine_Ray **)(puVar8 + -0x128) = unaff_r6;
            *(float **)(puVar8 + -0x124) = unaff_r4;
            *(UnityEngine_Camera **)(puVar8 + -0x120) = unaff_r5;
            *(undefined4 *)(puVar8 + -0x11c) = 0;
            ray.m_Origin.y = (float)*(undefined4 *)(puVar8 + -0x38);
            ray.m_Origin.x = (float)unaff_r11;
            ray._8_8_ = *(undefined8 *)(puVar8 + -0x34);
            ray.m_Direction._4_8_ = *(undefined8 *)(puVar8 + -300);
            bVar1 = UnityEngine.Plane::Raycast
                              (__this_02,ray,*(float **)(puVar8 + -0x124),
                               *(void **)(puVar8 + -0x120));
            if (!bVar1) {
              return;
            }
            if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined1 *)0x0;
              UVar11 = UnityEngine.Transform::get_localPosition
                                 ((UnityEngine_Transform *)(puVar8 + -0xb0),__this_01->mTrans);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)(puVar8 + -300) = 0x3f000000;
              *(undefined4 *)(puVar8 + -0x128) = 0;
              UVar10 = UnityEngine.Vector2::op_Multiply
                                 (puVar8 + -0xb8,UVar11._0_8_,UVar11.z,(void *)0x0);
              *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0xb8);
              *(undefined4 *)(puVar8 + -0x128) = *(undefined4 *)(puVar8 + -0xb4);
              *(undefined4 *)(puVar8 + -0x124) = 0;
              UVar10 = UnityEngine.Vector2::op_Subtraction(puVar8 + -0xc0,UVar10,b,(void *)0x0);
              *(undefined4 *)(puVar8 + -300) = 0;
              UVar11 = UnityEngine.Vector2::op_Implicit(puVar8 + -0xcc,UVar10,(void *)0x0);
              unaff_r6 = *(UnityEngine_Ray **)(puVar8 + -200);
              unaff_r5 = *(UnityEngine_Camera **)(puVar8 + -0xc4);
              *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0xa8);
              *(undefined4 *)(puVar8 + -0x128) = *(undefined4 *)(puVar8 + -0xcc);
              *(UnityEngine_Ray **)(puVar8 + -0x124) = unaff_r6;
              *(UnityEngine_Camera **)(puVar8 + -0x120) = unaff_r5;
              *(undefined4 *)(puVar8 + -0x11c) = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition(puVar8 + -0xd8,UVar11,b_00,(void *)0x0);
              if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
                uVar2 = *(undefined4 *)(puVar8 + -0xd8);
                uVar6 = *(undefined4 *)(puVar8 + -0xd4);
                uVar7 = *(undefined4 *)(puVar8 + -0xd0);
                UVar11 = UnityEngine.Transform::get_localPosition
                                   ((UnityEngine_Transform *)(puVar8 + -0xe4),__this_01->mTrans);
                *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0xdc);
                *(undefined4 *)(puVar8 + -0x128) = uVar2;
                *(undefined4 *)(puVar8 + -0x124) = uVar6;
                *(undefined4 *)(puVar8 + -0x120) = uVar7;
                *(undefined4 *)(puVar8 + -0x11c) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_02;
                UVar11 = UnityEngine.Vector3::op_Subtraction(puVar8 + -0xf0,UVar11,b_01,(void *)0x0)
                ;
                unaff_r6 = *(UnityEngine_Ray **)(puVar8 + -0xf0);
                unaff_r4 = *(float **)(puVar8 + -0xec);
                unaff_r10 = *(undefined4 *)(puVar8 + -0xe8);
                method_00 = __this_01->mTrans;
                __this_00.m_Origin.y = (float)(puVar8 + -0x38);
                __this_00.m_Origin.x = (float)(puVar8 + -0xfc);
                __this_00.m_Origin.z = (float)*(undefined4 *)(puVar8 + -0x4c);
                __this_00.m_Direction.x = 0.0;
                __this_00.m_Direction._4_8_ = *(undefined8 *)(puVar8 + -300);
                UVar11 = UnityEngine.Ray::GetPoint(__this_00,UVar11.x,*(void **)(puVar8 + -0x124));
                unaff_r5 = (UnityEngine_Camera *)0x0;
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0xf4);
                  *(undefined4 *)(puVar8 + -0x128) = 0;
                  UVar11 = UnityEngine.Transform::InverseTransformPoint
                                     ((UnityEngine_Transform *)(puVar8 + -0x108),UVar11,method_00);
                  unaff_r5 = (UnityEngine_Camera *)(puVar8 + -0x124);
                  *(undefined4 *)(puVar8 + -300) = *(undefined4 *)(puVar8 + -0x100);
                  *(UnityEngine_Ray **)(puVar8 + -0x128) = unaff_r6;
                  unaff_r5->klass = unaff_r4;
                  *(undefined4 *)(puVar8 + -0x120) = unaff_r10;
                  *(undefined4 *)(puVar8 + -0x11c) = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition(puVar8 + -0x114,UVar11,b_02,(void *)0x0);
                  if (__this_01->direction == 0) {
                    fVar9 = *(float *)(puVar8 + -0x114);
                    fVar14 = (__this_01->mSize).x;
                    goto LAB_0003c244;
                  }
                  if (__this_01 != (UISlider *)0x0) {
                    fVar9 = *(float *)(puVar8 + -0x110);
                    fVar14 = (__this_01->mSize).y;
LAB_0003c244:
                    Set(__this_01,fVar9 / fVar14,SUB41(fVar9 / fVar14,0),(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(int *)(iVar3 + 0x60) == 0) {
        auVar13._0_4_ = func_0x00e97f1c();
        auVar13._4_12_ = extraout_var_02;
        UVar10 = auVar13._0_8_;
        iVar4 = *(int *)(*(int *)unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    __this = (UISlider *)func_0x00e899f0();
    in_q0._4_12_ = extraout_var_03;
    in_q0._0_4_ = extraout_s0_00;
    method = extraout_r1;
    unaff_r8 = __this_01;
    puVar8 = puVar8 + -300;
  } while( true );
}



// void UISlider__OnKey (UISlider_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x38274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnKey(UISlider *__this,int key,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  void *method_00;
  UIWidget *__this_00;
  UISprite *__this_01;
  void *pvVar4;
  undefined *method_01;
  void *method_02;
  void *method_03;
  int iVar5;
  System_String *pSVar6;
  void *method_04;
  UnityEngine_GameObject *__this_02;
  undefined *extraout_s0;
  undefined *extraout_s0_00;
  undefined *value_01;
  float value_02;
  undefined4 extraout_s0_01;
  void *extraout_s0_02;
  void *extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  void *extraout_s0_08;
  float fVar7;
  undefined *puVar8;
  float extraout_s1;
  undefined4 extraout_s1_00;
  void *extraout_s1_01;
  void *extraout_s1_02;
  undefined4 extraout_s1_03;
  void *pvVar9;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  void *extraout_s1_06;
  undefined4 uVar10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined8 uVar11;
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  void *pvStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  iVar5 = __this->numberOfSteps;
  uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((float)uVar11 <= 1.0) {
    fVar7 = 0.125;
    uVar10 = 0x3e000000;
  }
  else {
    uVar10 = 0x3f800000;
    uVar11 = FixedToFP(CONCAT44(iVar5 + -1,iVar5 + -1),0,0,0,0x20);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    fVar7 = 1.0 / (float)uVar11;
  }
  if (__this->direction == 0) {
    if (key != 0x113) {
      if (key != 0x114) {
        return;
      }
      goto LAB_0003c2d4;
    }
LAB_0003c2c2:
    uVar11 = FloatVectorAdd(CONCAT44(uVar10,fVar7),CONCAT44(uVar3,__this->rawValue),2);
    puVar8 = (undefined *)uVar11;
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  }
  else {
    if (key == 0x111) goto LAB_0003c2c2;
    if (key != 0x112) {
      return;
    }
LAB_0003c2d4:
    uVar11 = FloatVectorSub(CONCAT44(uVar3,__this->rawValue),CONCAT44(uVar10,fVar7),2,0x20);
    puVar8 = (undefined *)uVar11;
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  }
  method_01 = puVar8;
  value_01 = puVar8;
  if (cRam0141bf80 == '\0') {
    uVar3 = func_0x00e8e7f8(puVar8,uVar3,0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    uVar3 = func_0x00e8f1d0(0x81);
    method_01 = PTR_DAT_0127c904;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar3;
    value_01 = extraout_s0;
  }
  if (__this->mInitDone == false) {
    Init(__this,method_01);
    value_01 = extraout_s0_00;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,(float)value_01,puVar8);
  fVar7 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar7 = 0.0;
  }
  get_sliderValue(__this,method_02);
  __this->rawValue = fVar7;
  fVar7 = get_sliderValue(__this,method_03);
  if (extraout_r0_00 == (float)method_00) {
    return;
  }
  v.y = extraout_s1;
  v.x = fVar7;
  UnityEngine.Vector2::op_Implicit(&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,v,(void *)0x0);
  if (__this->direction == 0) {
    uVar11 = FloatVectorMult(CONCAT44(method_00,method_00),
                             CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                      UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    method_04 = (void *)uVar11;
    pvVar4 = pvStack_50;
  }
  else {
    uVar11 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(pvStack_50,pvStack_50),2,0x20);
    pvVar4 = (void *)uVar11;
    method_04 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar5 = (*(code *)*puStack_44)(uStack_48);
    if (iVar5 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value_02,method_00);
  }
  else {
LAB_0003b7e6:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      value.y = (float)extraout_s1_00;
      value.x = (float)extraout_s0_01;
      value.z = extraout_s2;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,value,method_04);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_00 = __this->mFGWidget;
        if (__this_00 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_00,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          (*(code *)*puStack_44)(uStack_48);
        }
      }
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    pvVar1 = extraout_s0_02;
    pvVar9 = extraout_s1_01;
    fVar7 = extraout_s2_00;
    if (bVar2) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar5 = (*(code *)*puStack_44)(uStack_48);
      pvVar1 = extraout_s0_03;
      pvVar9 = extraout_s1_02;
      fVar7 = extraout_s2_01;
      if (iVar5 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar5 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_01 = __this->mFGFilled;
      if (__this_01 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar5 == 0) {
        bVar2 = UISprite::get_invert(__this_01,(void *)0x0);
        if (bVar2) {
          uVar11 = FloatVectorSub(CONCAT44(extraout_s1_05,(__this->mSize).x),
                                  CONCAT44(method_04,method_04),2,0x20);
          method_04 = (void *)((ulonglong)uVar11 >> 0x20);
          pvVar4 = (void *)uVar11;
        }
        else {
          pvVar4 = method_04;
        }
        UStack_60.klass = pvVar4;
        pvVar9 = method_04;
        fVar7 = extraout_s2_03;
      }
      else {
        iVar5 = UISprite::get_fillDirection(__this_01,(void *)0x0);
        if (iVar5 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar2 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          fVar7 = extraout_s2_02;
          if (bVar2) {
            uVar11 = FloatVectorSub(CONCAT44(extraout_s1_03,(__this->mSize).y),
                                    CONCAT44(pvVar4,pvVar4),2,0x20);
            pvVar4 = (void *)uVar11;
            pvVar9 = (void *)((ulonglong)uVar11 >> 0x20);
          }
          else {
            pvVar9 = pvVar4;
          }
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
          pvVar4 = extraout_s0_08;
          pvVar9 = extraout_s1_06;
          fVar7 = extraout_s2_04;
        }
      }
    }
    else {
LAB_0003b8fa:
      pvVar4 = pvVar1;
      if (__this->direction == 0) {
        UStack_60.klass = method_04;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    value_00.y = (float)pvVar9;
    value_00.x = (float)pvVar4;
    value_00.z = fVar7;
    UnityEngine.Transform::set_localPosition(__this->thumb,value_00,UStack_60.klass);
  }
  puVar8 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar7 = extraout_s0_04;
  if (bVar2) {
    pSVar6 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
    fVar7 = extraout_s0_05;
    if ((!bVar2) &&
       (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
       fVar7 = extraout_s0_06, bVar2)) {
      __this_02 = __this->eventReceiver;
      pSVar6 = __this->functionName;
      pvVar4 = (void *)func_0x00e91990(extraout_s0_06,extraout_s1_04,*(undefined4 *)PTR_DAT_0127c378
                                       ,auStack_64);
      if (__this_02 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
        uVar11 = func_0x00e899f0();
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        uVar3 = *(undefined4 *)(iVar5 + 0x60);
        *(undefined4 *)uVar11 = *(undefined4 *)(iVar5 + 0x5c);
        ((undefined4 *)uVar11)[1] = uVar3;
        return;
      }
      UnityEngine.GameObject::SendMessage(__this_02,pSVar6,pvVar4,1,(void *)0x0);
      fVar7 = extraout_s0_07;
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar7,method_00);
  }
  **(undefined4 **)(*(int *)puVar8 + 0x50) = 0;
  return;
}



