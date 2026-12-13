// CreateRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomResponse__ProcessLogic (CreateRoomResponse_o* __this, const MethodInfo* method);
// RVA 0x1a7aec

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ProcessLogic(CreateRoomResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *pLVar4;
  GameApp *__this_00;
  GameMode *__this_01;
  UnityEngine_GameObject *x;
  UIStateManager *__this_02;
  MultiPlayerUI *__this_03;
  int iVar5;
  undefined4 uStackY_18;
  undefined4 *in_stack_ffffffec;
  
  if (cRam0141ded0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x445);
    *(undefined4 *)PTR_DAT_0127ea84 = uVar3;
    cRam0141ded0 = '\x01';
  }
  if (__this->roomID == -1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    Lobby::SetCurrentRoomID(pLVar4,__this->roomID,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar4 != (Lobby *)0x0) {
      Lobby::set_IsMasterPlayer(pLVar4,true,(void *)0x0);
      pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar4 != (Lobby *)0x0) {
        bVar1 = Lobby::get_CurrentRoomMaxPlayer(pLVar4,(void *)0x0);
        if (bVar1 == 1) {
          iVar5 = *(int *)PTR_DAT_0127ea84;
          if (cRam01424638 == '\0') {
            uVar3 = func_0x00e8f1d0(0x7c5,iVar5,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
            cRam01424638 = '\x01';
          }
          if (iVar5 == 0) {
            uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c(&uStackY_18,3,iVar5);
            uVar3 = (*(code *)*in_stack_ffffffec)(uStackY_18);
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(0,uVar3,0);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_00 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0))
        {
          bVar2 = GameMode::IsCoopMode(__this_01,(uint)__this->gameMode,(void *)0x0);
          if (!bVar2) {
            return;
          }
          x = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar2) {
            return;
          }
          if (x != (UnityEngine_GameObject *)0x0) {
            __this_02 = (UIStateManager *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (x,*(void **)PTR_DAT_0127e7b4);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_02,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (!bVar2) {
              return;
            }
            if (__this_02 != (UIStateManager *)0x0) {
              __this_03 = (MultiPlayerUI *)__this_02[1].m_UnityRuntimeReferenceData.instanceID;
              if (__this_03 != (MultiPlayerUI *)0x0) {
                MultiPlayerUI::HideNetLoading(__this_03,(void *)0x0);
              }
              UIStateManager::FrGoToPhase(__this_02,0xc,false,false,false,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
