// UserStateUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserStateUI__GetBlueScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x233e28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetBlueScore(UserStateUI *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((__this->mVSBattleInformation != (VSBattleInformation *)0x0) &&
     (pvVar1 = VSBattleInformation::get_TeamScores(__this->mVSBattleInformation,(void *)0x0),
     pvVar1 != (void *)0x0)) {
    if (*(int *)((int)pvVar1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)((int)pvVar1 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  if ((*(VSBattleInformation **)(iVar2 + 0x78) == (VSBattleInformation *)0x0) ||
     (pvVar1 = VSBattleInformation::get_TeamScores
                         (*(VSBattleInformation **)(iVar2 + 0x78),(void *)0x0),
     pvVar1 == (void *)0x0)) {
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*pcRam014249f4)(uVar3);
    return iVar2;
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar1 + 0x14);
}
