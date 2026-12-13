// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
