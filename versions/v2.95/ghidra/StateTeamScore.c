// StateTeamScore - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateTeamScore___ctor (StateTeamScore_o* __this, const MethodInfo* method);
// RVA 0x233d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateTeamScore::_ctor(StateTeamScore *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateTeamScore__Update (StateTeamScore_o* __this, const MethodInfo* method);
// RVA 0x233d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateTeamScore::Update(StateTeamScore *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  UserStateUI *pUVar5;
  System_String *pSVar6;
  undefined4 *__this_00;
  void *pvVar7;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar8;
  UILabel *pUVar9;
  int iStack_24;
  int iStack_20;
  
  if (cRam0141e980 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    cRam0141e980 = '\x01';
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
  }
  puVar2 = PTR_DAT_0127c380;
  pUVar9 = __this->blueScore;
  iVar4 = *(int *)PTR_DAT_0127c380;
  pvVar7 = (void *)(uint)*(byte *)(iVar4 + 0xad);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (pvVar7 = *(void **)(iVar4 + 0x60), pvVar7 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
    pvVar7 = extraout_r1;
  }
  pvVar8 = (void *)**(undefined4 **)(iVar4 + 0x50);
  pUVar5 = UserStateUI::GetInstance(*(undefined4 **)(iVar4 + 0x50),pvVar7);
  if (pUVar5 != (UserStateUI *)0x0) {
    iStack_20 = UserStateUI::GetBlueScore(pUVar5,method_00);
    puVar1 = PTR_DAT_0127c318;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_20);
    pSVar6 = System.String::Concat((void *)0x0,pvVar8,pvVar7,(void *)0x0);
    if (pUVar9 != (UILabel *)0x0) {
      UILabel::set_text(pUVar9,pSVar6,(void *)0x0);
      pUVar9 = __this->redScore;
      __this_00 = *(undefined4 **)(*(int *)puVar2 + 0x50);
      pvVar7 = (void *)*__this_00;
      pUVar5 = UserStateUI::GetInstance(__this_00,method_01);
      if (pUVar5 != (UserStateUI *)0x0) {
        iStack_24 = UserStateUI::GetRedScore(pUVar5,method_02);
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_24);
        pSVar6 = System.String::Concat((void *)0x0,pvVar7,pvVar8,(void *)0x0);
        if (pUVar9 != (UILabel *)0x0) {
          UILabel::set_text(pUVar9,pSVar6,(void *)0x0);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if ((*(VSBattleInformation **)(iVar4 + 0x78) != (VSBattleInformation *)0x0) &&
     (pvVar7 = VSBattleInformation::get_TeamScores
                         (*(VSBattleInformation **)(iVar4 + 0x78),(void *)0x0),
     pvVar7 != (void *)0x0)) {
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return;
  }
  iVar4 = func_0x00e899f0();
  if ((*(VSBattleInformation **)(iVar4 + 0x78) == (VSBattleInformation *)0x0) ||
     (pvVar7 = VSBattleInformation::get_TeamScores
                         (*(VSBattleInformation **)(iVar4 + 0x78),(void *)0x0),
     pvVar7 == (void *)0x0)) {
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar3);
    return;
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return;
}



