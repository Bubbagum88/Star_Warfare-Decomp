// GetBattleStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetBattleStateResponse__ProcessLogic (GetBattleStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetBattleStateResponse::ProcessLogic(GetBattleStateResponse *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *x;
  StartMenuScript *__this_00;
  UserData *pUVar4;
  int iVar5;
  int iVar6;
  GameApp *__this_01;
  UserState *pUVar7;
  System_String *name;
  void *pvVar8;
  uint uVar9;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141dedc == '\x01') {
    name = *(System_String **)PTR_DAT_0127e700;
  }
  else {
    uVar3 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar3;
    name = (System_String *)func_0x00e8f1d0(0x3bd);
    *(System_String **)PTR_DAT_0127e700 = name;
    cRam0141dedc = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (x != (UnityEngine_GameObject *)0x0) {
    __this_00 = (StartMenuScript *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7b8);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    if ((__this_00 != (StartMenuScript *)0x0) &&
       (pUVar4 = StartMenuScript::GetUserData(__this_00,(void *)0x0), pUVar4 != (UserData *)0x0)) {
      pUVar4->battleStatesResponse = __this;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141dee0 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141dee0 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_01 == (GameApp *)0x0) ||
     (pUVar7 = GameApp::GetUserState(__this_01,(void *)0x0), pUVar7 == (UserState *)0x0)) {
    func_0x00e899f0();
    return;
  }
  iVar5 = *(int *)(iVar5 + 0xc);
  if (cRam0141da1c == '\0') {
    uVar3 = func_0x00e8e7f8(0x289,iVar5,0);
    *(undefined4 *)PTR_DAT_0127e234 = uVar3;
    cRam0141da1c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  if (iVar5 == 0) {
LAB_0018972a:
    func_0x00e899f0();
  }
  else {
    for (iVar6 = 4; uVar9 = iVar6 - 4, (int)uVar9 < *(int *)(iVar5 + 0xc); iVar6 = iVar6 + 1) {
      pvVar8 = pUVar7->battleStates;
      if (pvVar8 == (void *)0x0) goto LAB_0018972a;
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(uint *)(iVar5 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar8 + iVar6 * 4) == 0) goto LAB_0018972a;
      uVar3 = *(undefined4 *)(iVar5 + iVar6 * 4);
      func_0x00e97d9c(&uStack_38,5,*(undefined4 *)puVar1);
      (*(code *)*puStack_34)(uStack_38,uVar3);
    }
  }
  return;
}
