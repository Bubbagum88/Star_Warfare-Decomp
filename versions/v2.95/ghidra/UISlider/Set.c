// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
