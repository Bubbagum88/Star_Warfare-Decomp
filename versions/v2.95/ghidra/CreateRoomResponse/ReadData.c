// CreateRoomResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomResponse__ReadData (CreateRoomResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a7a80

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomResponse::ReadData(CreateRoomResponse *__this,void *data,void *method)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  BytesBuffer *__this_00;
  int iVar5;
  Lobby *pLVar6;
  GameApp *__this_01;
  GameMode *__this_02;
  UnityEngine_GameObject *x;
  UIStateManager *__this_03;
  MultiPlayerUI *__this_04;
  undefined4 uStackY_2c;
  undefined4 *in_stack_ffffffd8;
  
  if (cRam0141decc == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141decc = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->roomID = sVar3;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->gameMode = bVar1;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141ded0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar4;
    uVar4 = func_0x00e8f1d0(0x445);
    *(undefined4 *)PTR_DAT_0127ea84 = uVar4;
    cRam0141ded0 = '\x01';
  }
  if (*(short *)(iVar5 + 10) == -1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar6 != (Lobby *)0x0) {
    Lobby::SetCurrentRoomID(pLVar6,*(short *)(iVar5 + 10),(void *)0x0);
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      Lobby::set_IsMasterPlayer(pLVar6,true,(void *)0x0);
      pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar6 != (Lobby *)0x0) {
        bVar1 = Lobby::get_CurrentRoomMaxPlayer(pLVar6,(void *)0x0);
        if (bVar1 == 1) {
          iVar5 = *(int *)PTR_DAT_0127ea84;
          if (cRam01424638 == '\0') {
            uVar4 = func_0x00e8f1d0(0x7c5,iVar5,0);
            *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
            cRam01424638 = '\x01';
          }
          if (iVar5 == 0) {
            uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
          }
          else {
            func_0x00e97d5c(&uStackY_2c,3,iVar5);
            uVar4 = (*(code *)*in_stack_ffffffd8)(uStackY_2c);
          }
          if (pcRam014249d8 == (code *)0x0) {
            pcRam014249d8 =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                        );
          }
          (*pcRam014249d8)(0,uVar4,0);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((__this_01 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetGameMode(__this_01,(void *)0x0), __this_02 != (GameMode *)0x0))
        {
          bVar2 = GameMode::IsCoopMode(__this_02,(uint)*(byte *)(iVar5 + 0xc),(void *)0x0);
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
            __this_03 = (UIStateManager *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (x,*(void **)PTR_DAT_0127e7b4);
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)__this_03,(UnityEngine_Object *)0x0
                               ,(void *)0x0);
            if (!bVar2) {
              return;
            }
            if (__this_03 != (UIStateManager *)0x0) {
              __this_04 = (MultiPlayerUI *)__this_03[1].m_UnityRuntimeReferenceData.instanceID;
              if (__this_04 != (MultiPlayerUI *)0x0) {
                MultiPlayerUI::HideNetLoading(__this_04,(void *)0x0);
              }
              UIStateManager::FrGoToPhase(__this_03,0xc,false,false,false,(void *)0x0);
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
