// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
