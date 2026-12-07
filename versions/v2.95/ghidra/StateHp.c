// StateHp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateHp___ctor (StateHp_o* __this, const MethodInfo* method);
// RVA 0x22e7f4

void StateHp::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateHp__Update (StateHp_o* __this, const MethodInfo* method);
// RVA 0x22e7fc

void StateHp::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e920 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e920 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  iVar4 = UserStateUI::GetInstance(0,0);
  if (iVar4 == 0) {
LAB_00232a06:
    uVar12 = func_0x00e899f0();
  }
  else {
    uVar3 = UserStateUI::GetHp(iVar4,0);
    iVar4 = UserStateUI::GetInstance(0,0);
    if ((iVar4 == 0) || (uVar5 = UserStateUI::GetMaxHp(iVar4,0), iVar8 == 0)) goto LAB_00232a06;
    uVar9 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    UISprite::set_fillAmount(iVar8,(float)uVar10 / (float)uVar9,0);
    iVar8 = *(int *)(param_1 + 0x14);
    uVar3 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar3);
    piVar6 = (int *)func_0x00e860a0(uVar3,4);
    puVar1 = PTR_DAT_0127c380;
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (piVar6 == (int *)0x0) goto LAB_00232a06;
    puVar7 = (undefined4 *)**(undefined4 **)(iVar4 + 0x50);
    if (piVar6[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 != (undefined4 *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 == 0))
    goto LAB_00232a0e;
    piVar6[4] = (int)puVar7;
    uVar11 = UserStateUI::GetInstance(0,0);
    uVar12 = uVar11 & 0xffffffff00000000;
    if ((int)uVar11 != 0) {
      uStack_1c = UserStateUI::GetHp((int)uVar11,0);
      puVar1 = PTR_DAT_0127c318;
      puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1c);
      if ((uint)piVar6[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar7 != (undefined4 *)0x0) &&
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 == 0))
      goto LAB_00232a0e;
      piVar6[5] = (int)puVar7;
      if ((uint)piVar6[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar2 = PTR_DAT_0127c93c;
      if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
        if (iVar4 != 1) goto LAB_00232a0e;
        iVar4 = *(int *)puVar2;
      }
      piVar6[6] = iVar4;
      uVar11 = UserStateUI::GetInstance(0,0);
      uVar12 = uVar11 & 0xffffffff00000000;
      if ((int)uVar11 != 0) {
        uStack_20 = UserStateUI::GetMaxHp((int)uVar11,0);
        puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_20);
        if ((uint)piVar6[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 != (undefined4 *)0x0) &&
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 == 0))
        goto LAB_00232a0e;
        piVar6[7] = (int)puVar7;
        uVar3 = System.String::Concat(0,piVar6,0);
        uVar12 = CONCAT44(uVar3,uVar3);
        if (iVar8 != 0) {
          UILabel::set_text(iVar8,uVar3,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0((int)uVar12,(int)(uVar12 >> 0x20));
LAB_00232a0e:
  func_0x00e89c8c();
  iVar4 = func_0x001c50f0();
  if (cRam0141e924 == '\0') {
    uVar3 = func_0x00e8e7f8(0x401);
    *(undefined4 *)PTR_DAT_0127ee38 = uVar3;
    uVar3 = func_0x00e8e864(0x800001fe);
    *(undefined4 *)PTR_DAT_0127ee20 = uVar3;
    cRam0141e924 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x20) = 0x40000000;
  *(undefined4 *)(iVar4 + 0x24) = 0x40200000;
  puVar1 = PTR_DAT_0127ee38;
  *(undefined4 *)(iVar4 + 0x28) = 0xc1f00000;
  *(undefined4 *)(iVar4 + 0x2c) = 0x42480000;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127ee20);
  *(undefined4 *)(iVar4 + 0x34) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



