// UICheckboxControlledComponent - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UICheckboxControlledComponent___ctor (UICheckboxControlledComponent_o* __this, const MethodInfo* method);
// RVA 0x2da24

void UICheckboxControlledComponent::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UICheckboxControlledComponent__Start (UICheckboxControlledComponent_o* __this, const MethodInfo* method);
// RVA 0x2da2c

/* WARNING: Possible PIC construction at 0x00031af8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00031afc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * UICheckboxControlledComponent::Start(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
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
  iVar4 = UnityEngine.Component::GetComponent<GUILayer>(param_1,*(undefined4 *)PTR_DAT_0127c684);
  piVar5 = (int *)UnityEngine.Object::op_Inequality(0,iVar4,0,0);
  if (piVar5 != (int *)0x1) {
    return piVar5;
  }
  *(undefined1 *)(param_1 + 0x15) = 1;
  puVar2 = PTR_DAT_0127c7ec;
  if (iVar4 == 0) {
    uVar3 = 0x31b09;
    uVar7 = func_0x00e899f0();
  }
  else {
    uVar3 = *(undefined4 *)(iVar4 + 0x2c);
    puVar6 = *(undefined4 **)PTR_DAT_0127c804;
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7ec);
    *(undefined4 *)(iVar4 + 8) = *puVar6;
    *(int *)(iVar4 + 0x10) = param_1;
    *(undefined4 **)(iVar4 + 0x14) = puVar6;
    uVar3 = System.Delegate::Combine(0,uVar3,iVar4,0);
    uVar7 = CONCAT44(*(undefined4 *)puVar2,uVar3);
    uVar3 = 0x31afd;
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  piVar5 = (int *)uVar7;
  piStack_94 = &iStack_24;
  puStack_8c = auStack_c0;
  iStack_98 = _DAT_00031c30 + 0x31b3a;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_00031c34 | 1) + 0x31b4e;
  iStack_24 = (int)register0x00000054 + -8;
  uStack_20 = uVar3;
  func_0x00e0bfbc(auStack_b4);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == iVar4) goto LAB_00031b96;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar5 + 0x18),iVar4);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        func_0x00e0c148((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_00031b96:
  func_0x00e0bfa4(auStack_b4);
  return piVar5;
}



// void UICheckboxControlledComponent__OnActivateDelegate (UICheckboxControlledComponent_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2dc38

void UICheckboxControlledComponent::OnActivateDelegate(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 uVar7;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  puVar8 = (undefined4 *)register0x00000054;
  uVar10 = CONCAT44(param_2,param_1);
  uVar3 = CONCAT44(unaff_r4,unaff_r5);
  do {
    uVar2 = uVar10;
    iVar4 = (int)uVar2;
    puVar8[-1] = unaff_lr;
    puVar8[-2] = unaff_r7;
    puVar8[-3] = (int)uVar3;
    puVar9 = puVar8 + -4;
    *puVar9 = (int)((ulonglong)uVar3 >> 0x20);
    unaff_r7 = puVar8 + -2;
    iVar5 = UnityEngine.Behaviour::get_enabled(iVar4,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = *(int *)(iVar4 + 0x10);
    if (iVar5 != 0) {
      cVar1 = *(char *)(iVar4 + 0x14);
      uVar6 = *puVar9;
      uVar7 = puVar8[-3];
      puVar8[-1] = puVar8[-1];
      puVar8[-2] = puVar8[-2];
      puVar8[-3] = unaff_r6;
      puVar8[-4] = uVar7;
      puVar8[-5] = uVar6;
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(iVar5,(uint)(cVar1 != '\0') ^ (uint)((ulonglong)uVar2 >> 0x20));
      return;
    }
    unaff_lr = 0x31c7b;
    uVar10 = func_0x00e899f0();
    puVar8 = puVar9;
    uVar3 = uVar2;
  } while (*(char *)((int)uVar10 + 0x15) == '\0');
  return;
}



// void UICheckboxControlledComponent__OnActivate (UICheckboxControlledComponent_o* __this, bool isActive, const MethodInfo* method);
// RVA 0x2dc7c

void UICheckboxControlledComponent::OnActivate(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar3 = CONCAT44(unaff_r4,unaff_r5);
  uVar9 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar2 = uVar9;
    iVar5 = (int)uVar2;
    if (*(char *)(iVar5 + 0x15) != '\0') {
      return;
    }
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = (int)uVar3;
    puVar8 = (undefined4 *)((int)register0x00000054 + -0x10);
    *puVar8 = (int)((ulonglong)uVar3 >> 0x20);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    iVar4 = UnityEngine.Behaviour::get_enabled(iVar5,0);
    if (iVar4 != 1) {
      return;
    }
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x10),0,0);
    if (iVar4 != 1) {
      return;
    }
    iVar4 = *(int *)(iVar5 + 0x10);
    if (iVar4 != 0) break;
    unaff_lr = 0x31c7b;
    uVar9 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)puVar8;
    uVar3 = uVar2;
  }
  cVar1 = *(char *)(iVar5 + 0x14);
  uVar6 = *puVar8;
  uVar7 = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar6;
  if (pcRam01424934 == (code *)0x0) {
    pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424934)(iVar4,(uint)(cVar1 != '\0') ^ (uint)((ulonglong)uVar2 >> 0x20));
  return;
}



