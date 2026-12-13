// StateSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateSkill__OnInit (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x11fc10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::OnInit(StateSkill *__this,void *method)

{
  UserStateUI *__this_00;
  void *__this_01;
  int iVar1;
  SWSkill *__this_02;
  UserStateUI_SkillUI *pUVar2;
  void *pvVar3;
  System_String *pSVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Transform *value;
  DeviceLogUI *pDVar6;
  UIGrid *pUVar7;
  int index;
  uint in_fpscr;
  float fVar8;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  void *apvStack_4c [3];
  void *apvStack_40 [3];
  void *apvStack_34 [3];
  int iStack_28;
  
  if (cRam00e62f78 == '\0') {
    func_0x00b9583c(0x2782);
    cRam00e62f78 = '\x01';
  }
  ComponentUI::OnInit((ComponentUI *)__this,(void *)0x0);
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UserStateUI::GetSkillList(__this_00,(void *)0x0);
  index = 0;
  while( true ) {
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_01,_DAT_00e69394)
    ;
    if (iVar1 <= index) break;
    __this_02 = (SWSkill *)func_0x00bcd2dc(_DAT_00e65b6c);
    SWSkill::_ctor(__this_02,(void *)0x0);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_01,index,_DAT_00e6938c);
    if (__this_02 == (SWSkill *)0x0) {
      func_0x00bbf674();
      SWSkill::set_SkillUI((SWSkill *)0x0,pUVar2,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      SWSkill::set_SkillUI(__this_02,pUVar2,(void *)0x0);
    }
    SWSkill::set_IsJustCoolDown(__this_02,true,(void *)0x0);
    pDVar6 = (DeviceLogUI *)__this->templeteSkillIcon;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar6 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar6,_DAT_00e683b0);
    if (__this_01 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_01,index,_DAT_00e6938c);
    if (pUVar2 == (UserStateUI_SkillUI *)0x0) {
      func_0x00bbf674();
    }
    iStack_28 = UserStateUI.SkillUI::get_SkillId(pUVar2,(void *)0x0);
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71c24,pvVar3,(void *)0x0);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Object::set_name((UnityEngine_Object *)pDVar6,pSVar4,(void *)0x0);
    if (__this_02 == (SWSkill *)0x0) {
      func_0x00bbf674();
    }
    SWSkill::set_SkillButton(__this_02,(UnityEngine_GameObject *)pDVar6,(void *)0x0);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    pUVar7 = __this->skillGrid;
    if (pUVar7 == (UIGrid *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (__this_03 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    value = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value_00 = UnityEngine.Vector3::get_zero(apvStack_34,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var;
      value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar5,value_00,apvStack_34[0]);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    value_01 = UnityEngine.Vector3::get_zero(apvStack_40,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_00;
      value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_localEulerAngles(pUVar5,value_01,apvStack_40[0]);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    value_02 = UnityEngine.Vector3::get_one(apvStack_4c,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_02.x = (float)func_0x00bbf674();
      value_02.y = (float)(int)extraout_var_01;
      value_02.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.Transform::set_localScale(pUVar5,value_02,apvStack_4c[0]);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)pDVar6,true,(void *)0x0);
    ComponentUI::AddButtonListener
              ((ComponentUI *)__this,(UnityEngine_GameObject *)pDVar6,(void *)0x0);
    pvVar3 = __this->mSkillList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar3,(UnityEngine_Renderer *)__this_02,_DAT_00e69390);
    pUVar7 = __this->skillGrid;
    if (pUVar7 == (UIGrid *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar7,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localPosition(&UStack_58,pUVar5);
    pUVar7 = __this->skillGrid;
    if (pUVar7 == (UIGrid *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 0;
    a.x = (float)func_0x00ae7d38(&uStack_68,0,fVar8 * pUVar7->cellHeight,0,0);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    value_03 = UnityEngine.Vector3::op_Addition(apvStack_74,a,b,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      value_03.x = (float)func_0x00bbf674();
      value_03.y = (float)(int)extraout_var_03;
      value_03.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    UnityEngine.Transform::set_localPosition(pUVar5,value_03,apvStack_74[0]);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)pDVar6,(void *)0x0);
    pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71c28,pSVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
    index = index + 1;
  }
  pUVar7 = __this->skillGrid;
  if (pUVar7 == (UIGrid *)0x0) {
    func_0x00bbf674();
  }
  pUVar7->repositionNow = true;
  return;
}
