// StateWinScore - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateWinScore___ctor (StateWinScore_o* __this, const MethodInfo* method);
// RVA 0x2364e4

void StateWinScore::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateWinScore__Update (StateWinScore_o* __this, const MethodInfo* method);
// RVA 0x2364ec

undefined4 StateWinScore::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141e9b8 == '\0') {
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e9b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  iVar8 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar3);
  piVar4 = (int *)func_0x00e860a0(uVar3,4);
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (piVar4 == (int *)0x0) goto LAB_0023a6a0;
  puVar7 = (undefined4 *)**(undefined4 **)(iVar5 + 0x50);
  if (piVar4[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((puVar7 == (undefined4 *)0x0) ||
     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar7), iVar5 != 0)) {
    piVar4[4] = (int)puVar7;
    uVar9 = UserStateUI::GetInstance();
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      uStack_1c = UserStateUI::GetTopScore();
      puVar1 = PTR_DAT_0127c318;
      puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_1c);
      if ((uint)piVar4[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar7 != (undefined4 *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar7), iVar5 == 0))
      goto LAB_0023a698;
      piVar4[5] = (int)puVar7;
      if ((uint)piVar4[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar2 = PTR_DAT_0127c93c;
      if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
        if (iVar5 != 1) goto LAB_0023a698;
        iVar5 = *(int *)puVar2;
      }
      piVar4[6] = iVar5;
      uVar9 = UserStateUI::GetInstance();
      uVar3 = 0;
      uVar6 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        uStack_20 = *(undefined4 *)((int)uVar9 + 100);
        puVar7 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_20);
        if ((uint)piVar4[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 != (undefined4 *)0x0) &&
           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),*puVar7), iVar5 == 0))
        goto LAB_0023a698;
        piVar4[7] = (int)puVar7;
        uVar3 = System.String::Concat(0,piVar4,0);
        uVar6 = uVar3;
        if (iVar8 != 0) {
          uVar3 = UILabel::set_text(iVar8,uVar3,0);
          return uVar3;
        }
      }
    }
    func_0x00e899f0(uVar3,uVar6);
  }
LAB_0023a698:
  func_0x00e89c8c();
  func_0x00237844();
LAB_0023a6a0:
  iVar5 = func_0x00e899f0();
  if ((*(int *)(iVar5 + 0x78) == 0) ||
     (iVar5 = VSBattleInformation::get_TopScore(*(int *)(iVar5 + 0x78),0), iVar5 == 0)) {
    iVar5 = func_0x00e899f0(0);
    return *(undefined4 *)(iVar5 + 100);
  }
  return *(undefined4 *)(iVar5 + 0xc);
}



