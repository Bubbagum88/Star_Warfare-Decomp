// CreateRoomResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomResponse__ProcessLogic (CreateRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x26a30c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ProcessLogic(CreateRoomResponse *__this,void *method)

{
  short roomID;
  undefined4 uVar1;
  byte bVar2;
  bool bVar3;
  Lobby *pLVar4;
  GameApp *__this_00;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  MultiMenuScript *__this_02;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  ulonglong uVar9;
  
  if (cRam00e7273f == '\0') {
    func_0x00b9583c(0xaa7);
    cRam00e7273f = '\x01';
  }
  if (__this->roomID != -1) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    roomID = __this->roomID;
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::SetCurrentRoomID(pLVar4,roomID,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::set_IsMasterPlayer(pLVar4,true,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Lobby::get_CurrentRoomMaxPlayer(pLVar4,(void *)0x0);
    if (bVar2 == 1) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar1 = _DAT_00e70fd0;
      if (cRam00e74d88 == '\0') {
        func_0x00b9583c(0xbae,_DAT_00e70fd0,0);
        cRam00e74d88 = '\x01';
      }
      uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar9 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar9 = func_0x00ba83b8();
      }
      piVar5 = UnityEngine.Debug::get_unityLogger((void *)uVar9,(void *)(uVar9 >> 0x20));
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = *piVar5;
      if (*(ushort *)(iVar6 + 0xaa) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
            puVar7 = (undefined4 *)
                     (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
            goto LAB_0090e5b8;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar6 + 0xaa));
      }
      puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar7)(piVar5,3,uVar1,puVar7[1]);
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
    bVar2 = __this->gameMode;
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsCoopMode(__this_01,(uint)bVar2,(void *)0x0);
    if (bVar3) {
      x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f48,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (x == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = (MultiMenuScript *)
                    UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68a30);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        if (__this_02 == (MultiMenuScript *)0x0) {
          func_0x00bbf674();
        }
        MultiMenuScript::HideNetLoading(__this_02,(void *)0x0);
        UIStateManager::FrGoToPhase((UIStateManager *)__this_02,0xc,false,false,false,(void *)0x0);
        return;
      }
    }
  }
  return;
}
