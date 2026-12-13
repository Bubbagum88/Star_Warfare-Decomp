// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeShotScript__OnTriggerEnter (FlyGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb2030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::OnTriggerEnter
               (FlyGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  if (__this->isLocal == false) {
    return;
  }
  Explode(__this,other);
  if (__this->destroyed != false) {
    return;
  }
  __this->destroyed = true;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}
