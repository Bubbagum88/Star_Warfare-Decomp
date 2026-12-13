// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Player__IsPowerUp (Player_o* __this, int32_t powerUpSkillIndex, const MethodInfo* method);
// RVA 0x6be9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPowerUp(Player *__this,int powerUpSkillIndex,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  int iVar2;
  GameApp *__this_01;
  GameMode *__this_02;
  int iVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  pvVar5 = __this->powerObj;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)powerUpSkillIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,
                       *(UnityEngine_Object **)((int)pvVar5 + powerUpSkillIndex * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return false;
    }
    pvVar5 = __this->powerObj;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= (uint)powerUpSkillIndex) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UnityEngine_GameObject **)((int)pvVar5 + powerUpSkillIndex * 4 + 0x10);
      if (__this_00 != (UnityEngine_GameObject *)0x0) {
        bVar1 = UnityEngine.GameObject::get_active(__this_00,(void *)0x0);
        return bVar1;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  if (cRam0141c504 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_01 == (GameApp *)0x0) ||
     (__this_02 = GameApp::GetGameMode(__this_01,(void *)0x0), __this_02 == (GameMode *)0x0)) {
LAB_0006ff80:
    iVar3 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar3 + 0x14),0);
  }
  bVar4 = false;
  bVar1 = GameMode::IsTeamMode(__this_02,(void *)0x0);
  if (bVar1) {
    if (iVar3 == 0) goto LAB_0006ff80;
    bVar4 = false;
    if (*(int *)((int)uVar6 + 0x144) == *(int *)(iVar3 + 0x144)) {
      bVar4 = true;
    }
  }
  return bVar4;
}
