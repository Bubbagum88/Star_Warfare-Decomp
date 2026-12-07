// StateTeamScore - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateTeamScore___ctor (StateTeamScore_o* __this, const MethodInfo* method);
// RVA 0x233d2c

void StateTeamScore::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateTeamScore__Update (StateTeamScore_o* __this, const MethodInfo* method);
// RVA 0x233d34

undefined4 StateTeamScore::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e980 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    cRam0141e980 = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
  }
  puVar2 = PTR_DAT_0127c380;
  iVar7 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  uVar6 = **(undefined4 **)(iVar4 + 0x50);
  uVar8 = UserStateUI::GetInstance();
  uVar3 = 0;
  uVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    uStack_20 = UserStateUI::GetBlueScore();
    puVar1 = PTR_DAT_0127c318;
    uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_20);
    uVar3 = System.String::Concat(0,uVar6,uVar3,0);
    uVar5 = uVar3;
    if (iVar7 != 0) {
      UILabel::set_text(iVar7,uVar3,0);
      iVar4 = *(int *)(param_1 + 0x14);
      uVar6 = **(undefined4 **)(*(int *)puVar2 + 0x50);
      uVar8 = UserStateUI::GetInstance();
      uVar3 = 0;
      uVar5 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        uStack_24 = UserStateUI::GetRedScore();
        uVar3 = func_0x00e91990(*(undefined4 *)puVar1,&uStack_24);
        uVar3 = System.String::Concat(0,uVar6,uVar3,0);
        uVar5 = uVar3;
        if (iVar4 != 0) {
          uVar3 = UILabel::set_text(iVar4,uVar3,0);
          return uVar3;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0(uVar3,uVar5);
  if ((*(int *)(iVar4 + 0x78) != 0) &&
     (iVar4 = VSBattleInformation::get_TeamScores(*(int *)(iVar4 + 0x78),0), iVar4 != 0)) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined4 *)(iVar4 + 0x10);
  }
  iVar4 = func_0x00e899f0();
  if ((*(int *)(iVar4 + 0x78) == 0) ||
     (iVar4 = VSBattleInformation::get_TeamScores(*(int *)(iVar4 + 0x78),0), iVar4 == 0)) {
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam014249f4)(uVar3);
    return uVar3;
  }
  if (*(uint *)(iVar4 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar4 + 0x14);
}



