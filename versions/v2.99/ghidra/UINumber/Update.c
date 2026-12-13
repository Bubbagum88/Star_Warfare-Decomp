// UINumber - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumber__Update (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Update(UINumber *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  UnityEngine_Transform *__this_00;
  UnityEngine_Camera *__this_01;
  UnityEngine_Transform *target;
  float extraout_r0;
  code *pcVar2;
  undefined4 uVar3;
  
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::get_transform(pUVar1,(void *)0x0);
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  target = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::LookAt(__this_00,target,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->startTime <= 1.3) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e08 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar1,0);
  return;
}
