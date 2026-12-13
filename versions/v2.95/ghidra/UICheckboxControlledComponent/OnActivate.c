// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UICheckboxControlledComponent__OnActivate (UICheckboxControlledComponent_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2dc7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledComponent::OnActivate
               (UICheckboxControlledComponent *__this,bool isActive,void *method)

{
  bool bVar1;
  UnityEngine_MonoBehaviour *pUVar2;
  UICheckboxControlledComponent *__this_00;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  UICheckboxControlledComponent *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint unaff_lr;
  uint *puVar6;
  undefined8 uVar7;
  
  uVar4 = (uint)isActive;
  while( true ) {
    uVar3 = uVar4;
    __this_00 = __this;
    if (__this_00->mUsingDelegates != false) {
      return;
    }
    *(uint *)((int)register0x00000054 + -4) = unaff_lr;
    *(uint **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = (uint)unaff_r5;
    puVar6 = (uint *)((int)register0x00000054 + -0x10);
    *puVar6 = unaff_r4;
    unaff_r7 = (uint *)((int)register0x00000054 + -8);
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
    if (pUVar2 != (UnityEngine_MonoBehaviour *)0x0) break;
    unaff_lr = 0x31c7b;
    uVar7 = func_0x00e899f0();
    __this = (UICheckboxControlledComponent *)uVar7;
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    unaff_r4 = uVar3;
    unaff_r5 = __this_00;
    register0x00000054 = (BADSPACEBASE *)puVar6;
  }
  bVar1 = __this_00->inverse;
  uVar4 = *puVar6;
  uVar5 = *(uint *)((int)register0x00000054 + -0xc);
  *(uint *)((int)register0x00000054 + -4) = *(uint *)((int)register0x00000054 + -4);
  *(uint *)((int)register0x00000054 + -8) = *(uint *)((int)register0x00000054 + -8);
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = uVar5;
  *(uint *)((int)register0x00000054 + -0x14) = uVar4;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(pUVar2,bVar1 != false ^ uVar3);
  return;
}
