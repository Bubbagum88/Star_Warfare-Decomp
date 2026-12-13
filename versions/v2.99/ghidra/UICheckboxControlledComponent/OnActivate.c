// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICheckboxControlledComponent__OnActivate (UICheckboxControlledComponent_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x497cb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledComponent::OnActivate
               (UICheckboxControlledComponent *__this,bool isActive,void *method)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_MonoBehaviour *pUVar4;
  UnityEngine_Object *x;
  
  if (__this->mUsingDelegates != false) {
    return;
  }
  if (cRam00e72ef1 == '\0') {
    func_0x00b9583c(0x2c0e);
    cRam00e72ef1 = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar1) {
    x = (UnityEngine_Object *)__this->target;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = __this->inverse;
    pUVar4 = __this->target;
    if (pUVar4 == (UnityEngine_MonoBehaviour *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e74c7c == (code *)0x0) {
      pcVar2 = (code *)func_0x00bebd04(&UNK_00c4556c);
      if (pcVar2 == (code *)0x0) {
        uVar3 = func_0x00bc07f0(&UNK_00c4556c);
        func_0x00bbf534(uVar3,0);
      }
      pcRam00e74c7c = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74c7c)(pUVar4,(bVar1 != false) != isActive);
    return;
  }
  return;
}
