// StateCombo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateCombo__Update (StateCombo_o* __this, const MethodInfo* method);
// RVA 0x11a244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateCombo::Update(StateCombo *__this,void *method)

{
  bool bVar1;
  UserStateUI *__this_00;
  int iVar2;
  void *pvVar3;
  System_String *pSVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value;
  UITweenX *__this_01;
  WWWBehaviorScript *__this_02;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  UILabel *pUVar7;
  DeviceLogUI *pDVar8;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  int iStack_4c;
  void *apvStack_48 [3];
  void *apvStack_3c [3];
  void *apvStack_30 [3];
  int iStack_24;
  
  if (cRam00e62f5d == '\0') {
    func_0x00b9583c(0x2766);
    cRam00e62f5d = '\x01';
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserStateUI::PopComboNum(__this_00,(void *)0x0);
  if (0 < iVar2) {
    pUVar6 = __this->numTween;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
    pUVar6 = __this->comboSprite;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
    pUVar7 = __this->numLabel;
    iStack_24 = iVar2;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_24);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar3,(void *)0x0);
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(pUVar7,pSVar4,(void *)0x0);
    pDVar8 = (DeviceLogUI *)__this->numTween;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar8 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar8,_DAT_00e683b0);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar8,(void *)0x0);
    value = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value_00 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var;
      value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar5,value_00,apvStack_30[0]);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar8,(void *)0x0);
    value_01 = UnityEngine.Vector3::get_zero(apvStack_3c,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_00;
      value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_localEulerAngles(pUVar5,value_01,apvStack_3c[0]);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar8,(void *)0x0);
    value_02 = UnityEngine.Vector3::get_one(apvStack_48,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_02.x = (float)func_0x00bbf674();
      value_02.y = (float)(int)extraout_var_01;
      value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar5,value_02,apvStack_48[0]);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                       ((UnityEngine_GameObject *)pDVar8,_DAT_00e69320);
    iStack_4c = iVar2;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_4c);
    pSVar4 = System.String::Format((void *)0x0,_DAT_00e70f90,pvVar3,(void *)0x0);
    if (pUVar7 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_text(pUVar7,pSVar4,(void *)0x0);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = (UITweenX *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                          ((UnityEngine_GameObject *)pDVar8,_DAT_00e69324);
    if (__this_01 == (UITweenX *)0x0) {
      func_0x00bbf674();
    }
    UITweenX::PlayForward(__this_01,(void *)0x0);
    if (pDVar8 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                          ((UnityEngine_GameObject *)pDVar8,_DAT_00e69300);
    if (__this_02 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_02,true,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mUpdateTime = extraout_r0;
  }
  pUVar6 = __this->numTween;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.GameObject::get_activeSelf(pUVar6,(void *)0x0);
  if (bVar1) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (__this->numLife < extraout_r0_00 - __this->mUpdateTime) {
      pUVar6 = __this->numTween;
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
      pUVar6 = __this->comboSprite;
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
    }
  }
  return;
}
