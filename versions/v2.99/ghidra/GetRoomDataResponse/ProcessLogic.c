// GetRoomDataResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetRoomDataResponse__ProcessLogic (GetRoomDataResponse_o* __this, const MethodInfo* method);
// RVA 0x1636d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetRoomDataResponse::ProcessLogic(GetRoomDataResponse *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *x;
  UIStateManager *__this_00;
  Lobby *__this_01;
  int iVar2;
  Room *room;
  int *piVar3;
  ReadyGameMasterUI *__this_02;
  
  if (cRam00e63050 == '\0') {
    func_0x00b9583c(0x134b);
    cRam00e63050 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (UIStateManager *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a30);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  room = __this->room;
  if (__this_00 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72817 == '\0') {
    func_0x00b9583c(0x1c16,room,0);
    cRam00e72817 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetCurrentRoom(__this_01,room,(void *)0x0);
  iVar2 = UIStateManager::FrGetCurrentPhase(__this_00,(void *)0x0);
  if (iVar2 != 0xc) {
    return;
  }
  __this_02 = (ReadyGameMasterUI *)__this_00[1].nPhasePrevious;
  if (__this_02 == (ReadyGameMasterUI *)0x0) {
    func_0x00bbf674();
  }
  ReadyGameMasterUI::ResetUIPlayer(__this_02,(void *)0x0);
  iVar2 = __this_00[1].nPhasePrevious;
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 0x2c);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0033a828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x11c))(piVar3,*(undefined4 *)(*piVar3 + 0x120));
  return;
}
