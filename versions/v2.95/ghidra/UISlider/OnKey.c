// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
