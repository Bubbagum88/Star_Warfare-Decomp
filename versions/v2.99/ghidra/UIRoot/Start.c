// UIRoot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRoot__Start (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x422f38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Start(UIRoot *__this,void *method)

{
  bool bVar1;
  UIOrthoCamera *x;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x_00;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e72e0b == '\0') {
    func_0x00b9583c(0x2e00);
    cRam00e72e0b = '\x01';
  }
  x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                ((UnityEngine_Component *)__this,_DAT_00e69764);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::LogWarning((void *)0x0,_DAT_00e72114,(UnityEngine_Object *)x,(void *)0x0);
  if (x == (UIOrthoCamera *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68a8c);
  if (x == (UIOrthoCamera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74cac == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4570b);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4570b);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74cac = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0091acd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74cac)(x_00,0x3f800000);
  return;
}
