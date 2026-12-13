// StateWaveProcess - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaveProcess__Update (StateWaveProcess_o* __this, const MethodInfo* method);
// RVA 0x121f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaveProcess::Update(StateWaveProcess *__this,void *method)

{
  UserStateUI *__this_00;
  void *method_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  float value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  value = UserStateUI::GetWaveProcess(__this_00,(void *)0x0);
  pUVar3 = __this->waveProcess;
  if (pUVar3 == (UISprite *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UISprite::set_fillAmount(pUVar3,value,method_00);
  pUVar3 = __this->waveProcessBG;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_4c,pUVar1);
  pUVar3 = __this->waveProcessBG;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_58,pUVar1);
  pUVar3 = __this->waveIcon;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  pUVar3 = __this->waveProcessBG;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localScale(&UStack_64,pUVar2);
  pUVar3 = __this->waveIcon;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_70,pUVar2);
  pUVar3 = __this->waveIcon;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_7c,pUVar2);
  uStack_80 = 0;
  uStack_84 = 0;
  pvStack_88 = (void *)0x0;
  value_00.x = (float)func_0x00ae7d38(&pvStack_88,
                                      (float)UStack_4c.klass + (float)UStack_58.klass * -0.5 +
                                      (float)method_00 * (float)UStack_64.klass,UStack_70.monitor,
                                      UStack_7c.m_CachedPtr,0);
  value_00.y = (float)(int)extraout_var;
  value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_localPosition(pUVar1,value_00,pvStack_88);
  return;
}
