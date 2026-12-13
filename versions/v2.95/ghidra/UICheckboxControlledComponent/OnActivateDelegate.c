// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICheckboxControlledComponent__OnActivateDelegate (UICheckboxControlledComponent_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2dc38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledComponent::OnActivateDelegate
               (UICheckboxControlledComponent *__this,bool isActive,void *method)

{
  bool bVar1;
  UICheckboxControlledComponent *__this_00;
  UnityEngine_MonoBehaviour *pUVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  UICheckboxControlledComponent *unaff_r5;
  uint uVar5;
  uint unaff_r6;
  uint *unaff_r7;
  uint *puVar6;
  uint unaff_lr;
  uint *puVar7;
  undefined8 uVar8;
  
  uVar4 = (uint)isActive;
  puVar6 = (uint *)register0x00000054;
  do {
    uVar3 = uVar4;
    __this_00 = __this;
    puVar6[-1] = unaff_lr;
    puVar6[-2] = (uint)unaff_r7;
    puVar6[-3] = (uint)unaff_r5;
    puVar7 = puVar6 + -4;
    *puVar7 = unaff_r4;
    unaff_r7 = puVar6 + -2;
    bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar2 = __this_00->target;
    if (pUVar2 != (UnityEngine_MonoBehaviour *)0x0) {
      bVar1 = __this_00->inverse;
      uVar4 = *puVar7;
      uVar5 = puVar6[-3];
      puVar6[-1] = puVar6[-1];
      puVar6[-2] = puVar6[-2];
      puVar6[-3] = unaff_r6;
      puVar6[-4] = uVar5;
      puVar6[-5] = uVar4;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(pUVar2,bVar1 != false ^ uVar3);
      return;
    }
    unaff_lr = 0x31c7b;
    uVar8 = func_0x00e899f0();
    __this = (UICheckboxControlledComponent *)uVar8;
    uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
    unaff_r4 = uVar3;
    unaff_r5 = __this_00;
    puVar6 = puVar7;
  } while (((UICheckboxControlledComponent *)uVar8)->mUsingDelegates == false);
  return;
}
