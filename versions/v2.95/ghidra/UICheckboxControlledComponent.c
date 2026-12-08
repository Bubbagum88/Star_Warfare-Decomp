// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UICheckboxControlledComponent___ctor (UICheckboxControlledComponent_o* __this, const MethodInfo* method);
// RVA 0x2da24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledComponent::_ctor(UICheckboxControlledComponent *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UICheckboxControlledComponent__Start (UICheckboxControlledComponent_o* __this, const MethodInfo* method);
// RVA 0x2da2c

/* WARNING: Possible PIC construction at 0x00031af8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00031afc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICheckboxControlledComponent::Start(UICheckboxControlledComponent *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayer *x;
  System_Delegate *pSVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  System_Delegate *a;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int *piStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141be48 == '\0') {
    uVar3 = func_0x00e8e7f8(0x46);
    *(undefined4 *)PTR_DAT_0127c7ec = uVar3;
    uVar3 = func_0x00e8e864(0x80000067);
    *(undefined4 *)PTR_DAT_0127c684 = uVar3;
    uVar3 = func_0x00e8e864(0x68);
    *(undefined4 *)PTR_DAT_0127c804 = uVar3;
    cRam0141be48 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>
                ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c684);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    __this->mUsingDelegates = true;
    puVar1 = PTR_DAT_0127c7ec;
    if (x == (UnityEngine_GUILayer *)0x0) {
      uVar3 = 0x31b09;
      uVar9 = func_0x00e899f0();
    }
    else {
      a = x[2].m_UnityRuntimeReferenceData.cachedPtr;
      puVar8 = *(undefined4 **)PTR_DAT_0127c804;
      pSVar4 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
      pSVar4->method_ptr = (void *)*puVar8;
      pSVar4->m_target = __this;
      pSVar4->method = puVar8;
      pSVar4 = System.Delegate::Combine((void *)0x0,a,pSVar4,(void *)0x0);
      uVar9 = CONCAT44(*(undefined4 *)puVar1,pSVar4);
      uVar3 = 0x31afd;
    }
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
    piStack_94 = &iStack_24;
    puStack_8c = auStack_c0;
    puStack_9c = PTR____gxx_personality_sj0_0127c070;
    puStack_98 = &UNK_01257ab8;
    puStack_90 = &UNK_00031bd9;
    iStack_24 = (int)register0x00000054 + -8;
    uStack_20 = uVar3;
    func_0x00e0bfbc(auStack_b4);
    if (((int *)uVar9 != (int *)0x0) && (iVar5 = *(int *)uVar9, iVar5 != iVar7)) {
      uStack_b0 = 0xffffffff;
      func_0x00e89e94(&iStack_bc,*(undefined4 *)(iVar5 + 0x18),iVar7);
      uStack_b0 = 1;
      func_0x00e89b0c(iStack_bc);
      uStack_b0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar6 = (int *)(iStack_bc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar7 = *piVar6;
          bVar2 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar2);
        *piVar6 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 < 1) {
          func_0x00e0c148((undefined *)(iStack_bc + -0xc),auStack_b8);
        }
      }
    }
    func_0x00e0bfa4(auStack_b4);
    return;
  }
  return;
}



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



