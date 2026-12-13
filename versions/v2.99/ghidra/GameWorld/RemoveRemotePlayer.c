// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__RemoveRemotePlayer (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15be14

/* WARNING: Removing unreachable block (ram,0x0016c174) */
/* WARNING: Removing unreachable block (ram,0x0016c17c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::RemoveRemotePlayer(GameWorld *__this,int userID,void *method)

{
  int iVar1;
  Player *__this_00;
  GameApp *pGVar2;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Transform *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar4;
  GameMode *pGVar5;
  GameWorld *__this_02;
  PlayerState *value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  ulonglong uVar6;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e63036 == '\0') {
    func_0x00b9583c(0x1315);
    cRam00e63036 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  pvVar4 = __this->remotePlayerList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar4);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  do {
    iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e68928);
    if (iVar1 == 0) goto LAB_0016c158;
    __this_00 = (Player *)func_0x0097fd2c(&uStack_38,_DAT_00e68924);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = Player::GetUserID(__this_00,(void *)0x0);
  } while (iVar1 != userID);
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = pGVar2->gameMode;
  if (pGVar5 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  if ((pGVar5-><TypeOfNetwork>k__BackingField == 0) || (1 < pGVar5-><ModePlay>k__BackingField - 1U))
  {
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetGameObject(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = Player::GetTransform(__this_00,(void *)0x0);
    uStack_50 = 0;
    uStack_54 = 0;
    pvStack_58 = (void *)0x0;
    value_00.x = (float)func_0x00ae7d38(&pvStack_58,0,0xc61c4000,0,0);
    value_00.y = (float)(int)extraout_var;
    value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (__this_01 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_00;
      value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::set_position(__this_01,value_00,pvStack_58);
    pvVar4 = __this->remotePlayerList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WayPoint>::Remove(pvVar4,(WayPoint *)__this_00,_DAT_00e68de4);
  }
  else {
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0x20);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::set_State(__this_00,value,(void *)0x0);
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetGameObject(__this_00,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
  }
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar6,(void *)(uVar6 >> 0x20));
  pvVar4 = extraout_r1;
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r1_00;
  }
  __this_02 = pGVar2->gameWorld;
  if (__this_02 == (GameWorld *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r1_01;
  }
  CreateTeamSkills(__this_02,pvVar4);
LAB_0016c158:
  func_0x0097fc48(&uStack_38,_DAT_00e6892c);
  return;
}
