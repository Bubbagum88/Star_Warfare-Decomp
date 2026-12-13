// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__Update (ReflectionFirelineScript_o* __this, const MethodInfo* method);
// RVA 0x38d7b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::Update(ReflectionFirelineScript *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  float extraout_r0;
  UnityEngine_Transform *pUVar2;
  float extraout_r0_00;
  UISprite *pUVar3;
  System_String *name;
  float extraout_r0_01;
  UnityEngine_Material *__this_00;
  float extraout_r0_02;
  UnityEngine_GameObject *obj;
  UnityEngine_Vector3 value;
  float fVar9;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  UnityEngine_Color value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Transform UStack_78;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  
  if (cRam00e72b98 == '\0') {
    func_0x00b9583c(0x2226);
    cRam00e72b98 = '\x01';
  }
  if (__this->growing != false) {
    fVar9 = __this->dis;
    pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_78,pUVar1);
    if (fVar9 / 49.0 < (float)UStack_78.m_CachedPtr) {
      __this->growing = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->grownTime = extraout_r0;
    }
    if (__this->growing != false) {
      pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_78,pUVar2);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_4c,pUVar2);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_58,pUVar2);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uStack_60 = 0;
      uStack_64 = 0;
      pvStack_68 = (void *)0x0;
      auVar4._0_4_ = func_0x00ae7d38(&pvStack_68,UStack_78.klass,UStack_4c.monitor,
                                     (float)UStack_58.m_CachedPtr + extraout_r0_00 * 8.0,0);
      auVar4._4_12_ = extraout_var;
      value = auVar4._0_12_;
      if (pUVar1 == (UnityEngine_Transform *)0x0) {
        auVar5._0_4_ = func_0x00bbf674();
        auVar5._4_12_ = extraout_var_00;
        value = auVar5._0_12_;
      }
      UnityEngine.Transform::set_localScale(pUVar1,value,pvStack_68);
      return;
    }
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  name = (System_String *)
         UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
  if (name == (System_String *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Material::GetColor((UnityEngine_Material *)&UStack_78,name,_DAT_00e70a9c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar6._0_4_ = __this->grownTime;
  auVar6._4_12_ = extraout_var_01;
  auVar7._12_4_ = extraout_var_01._8_4_;
  auVar7._0_8_ = auVar6._0_8_;
  auVar7._8_4_ = __this->destroyTime;
  auVar8._4_12_ = auVar7._4_12_;
  fVar9 = (extraout_r0_01 - auVar6._0_4_) / auVar7._8_4_;
  auVar8._0_4_ = fVar9 * fVar9;
  value_00._0_8_ = auVar8._0_8_;
  value_00.b = 1.0;
  value_00.a = auVar7._12_4_;
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (pUVar3 == (UISprite *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_02._0_4_;
    value_00.b = (float)extraout_var_02._4_4_;
    value_00.a = (float)extraout_var_02._8_4_;
  }
  __this_00 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
  if (__this_00 == (UnityEngine_Material *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_03._0_4_;
    value_00.b = (float)extraout_var_03._4_4_;
    value_00.a = (float)extraout_var_03._8_4_;
  }
  UnityEngine.Material::SetColor(__this_00,_DAT_00e70a9c,value_00,UStack_78.klass);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (__this->destroyTime < extraout_r0_02 - __this->grownTime) {
    obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  }
  return;
}
