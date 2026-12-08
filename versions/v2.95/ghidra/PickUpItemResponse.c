// PickUpItemResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PickUpItemResponse___ctor (PickUpItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemResponse::_ctor(PickUpItemResponse *__this,void *method)

{
  return;
}



// void PickUpItemResponse__ReadData (PickUpItemResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b595c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemResponse::ReadData(PickUpItemResponse *__this,void *data,void *method)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  void *arg1;
  System_String *name;
  UnityEngine_GameObject *x;
  undefined4 uVar4;
  BytesBuffer *__this_00;
  int iVar5;
  uint uVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *__this_01;
  short asStack_2c [2];
  PickUpItemResponse *pPStack_28;
  PickUpItemResponse *pPStack_24;
  BytesBuffer *pBStack_20;
  short *psStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e0f8 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e0f8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_sequenceID = sVar3;
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_pickup = bVar2;
    return;
  }
  iVar5 = func_0x00e899f0();
  uStack_18 = 0x1b99c9;
  pPStack_24 = __this;
  pBStack_20 = data;
  psStack_1c = asStack_2c + 0x12;
  if (cRam0141e0fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e0fc = '\x01';
  }
  uVar6 = (uint)*(byte *)(iVar5 + 0xc);
  if (uVar6 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001b9aa0;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) goto GameWorld_DestroyLoot;
    uVar6 = func_0x00e899f0();
  }
  if (uVar6 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar7 != (GameApp *)0x0) &&
      (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) &&
     (__this_01 = GameWorld::GetPlayer(pGVar8,(void *)0x0), __this_01 != (LocalPlayer *)0x0)) {
    Player::OnPickUp((Player *)__this_01,*(short *)(iVar5 + 10),(void *)0x0);
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
GameWorld_DestroyLoot:
      sVar3 = *(short *)(iVar5 + 10);
      pPStack_28 = pPStack_24;
      pPStack_24 = (PickUpItemResponse *)pBStack_20;
      pBStack_20 = __this_00;
      if (cRam0141d830 == '\0') {
        uVar4 = func_0x00e8e7f8(300,(int)sVar3,0);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
        uVar4 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
        uVar4 = func_0x00e8f1d0(0x17b);
        cRam0141d830 = '\x01';
        *(undefined4 *)PTR_DAT_0127d0ac = uVar4;
      }
      asStack_2c[0] = sVar3;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_2c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,arg1,(void *)0x0);
      x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
      }
      return;
    }
  }
LAB_001b9aa0:
  func_0x00e899f0();
  return;
}



// void PickUpItemResponse__ProcessLogic (PickUpItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b59c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickUpItemResponse::ProcessLogic(PickUpItemResponse *__this,void *method)

{
  short sVar1;
  bool bVar2;
  void *arg1;
  System_String *name;
  UnityEngine_GameObject *x;
  undefined4 uVar3;
  uint uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *__this_00;
  short asStack_18 [4];
  
  if (cRam0141e0fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e0fc = '\x01';
  }
  uVar4 = (uint)__this->m_pickup;
  if (uVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_001b9aa0;
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar6 != (GameWorld *)0x0) goto GameWorld_DestroyLoot;
    uVar4 = func_0x00e899f0();
  }
  if (uVar4 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar5 != (GameApp *)0x0) &&
      (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
     (__this_00 = GameWorld::GetPlayer(pGVar6,(void *)0x0), __this_00 != (LocalPlayer *)0x0)) {
    Player::OnPickUp((Player *)__this_00,__this->m_sequenceID,(void *)0x0);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
GameWorld_DestroyLoot:
      sVar1 = __this->m_sequenceID;
      if (cRam0141d830 == '\0') {
        uVar3 = func_0x00e8e7f8(300,(int)sVar1,0);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
        uVar3 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        uVar3 = func_0x00e8f1d0(0x17b);
        cRam0141d830 = '\x01';
        *(undefined4 *)PTR_DAT_0127d0ac = uVar3;
      }
      asStack_18[0] = sVar1;
      arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_18);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      name = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,arg1,(void *)0x0);
      x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
      }
      return;
    }
  }
LAB_001b9aa0:
  func_0x00e899f0();
  return;
}



