// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// System_Collections_Generic_List_RemotePlayer__o* GameWorld__GetRemotePlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x144698

undefined4 GameWorld::GetRemotePlayers(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// ObjectPool_o* GameWorld__GetHitBloodPool (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x146bf8

undefined4 GameWorld::GetHitBloodPool(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



// Enemy_o* GameWorld__GetEnemyByID (GameWorld_o* __this, System_String_o* enemyID, const MethodInfo* method);
// RVA 0x1476e0

void GameWorld::GetEnemyByID(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d818 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    cRam0141d818 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = func_0x00e899f0();
    uStack_20 = 0x14b741;
    *(undefined4 *)(iVar2 + 0x10) = 5;
    *(undefined4 *)(iVar2 + 0x14) = 0x40a00000;
    *(undefined4 *)(iVar2 + 0x18) = 0x40a00000;
    *(undefined4 *)(iVar2 + 0x1c) = 0x3f800000;
    uStack_28 = param_2;
    iStack_24 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_zero(&uStack_34,0,0);
    *(undefined4 *)(iVar2 + 0x40) = uStack_2c;
    *(undefined8 *)(iVar2 + 0x38) = uStack_34;
    *(undefined4 *)(iVar2 + 0x44) = 0x40e00000;
    UnityEngine.MonoBehaviour::_ctor(iVar2,0);
    return;
  }
  func_0x00e97d5c(&uStack_1c,0x1e);
  uVar1 = (*(code *)*uStack_18)(uStack_1c,param_2);
  func_0x00151728(uVar1,*(undefined4 *)PTR_DAT_0127cac4);
  return;
}



// void GameWorld___ctor (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15219c

int GameWorld::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d7cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x26e);
    *(undefined4 *)PTR_DAT_0127df18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x26f);
    *(undefined4 *)PTR_DAT_0127dec4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x270);
    *(undefined4 *)PTR_DAT_0127df30 = uVar2;
    uVar2 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar2;
    uVar2 = func_0x00e8e7f8(0x187);
    *(undefined4 *)PTR_DAT_0127d7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar2;
    uVar2 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar2;
    uVar2 = func_0x00e8e864(0x80000173);
    *(undefined4 *)PTR_DAT_0127defc = uVar2;
    uVar2 = func_0x00e8e864(0x80000174);
    *(undefined4 *)PTR_DAT_0127dec0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000136);
    *(undefined4 *)PTR_DAT_0127d7d0 = uVar2;
    uVar2 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar2;
    cRam0141d7cc = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df18);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127defc);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dec4);
  System.Collections.Generic.HashSet<int>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127dec0);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  puVar1 = PTR_DAT_0127df30;
  *(undefined4 *)(param_1 + 0x2c) = 0xbf800000;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  uVar2 = func_0x00e860a0(uVar2,8);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d364);
  ObjectPool::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7d4);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127d7d0);
  *(undefined4 *)(param_1 + 0x48) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127df00);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de00);
  CMIGift::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  *(undefined4 *)(param_1 + 100) = 2;
  return param_1;
}



// void GameWorld__Init (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x152478

undefined4 GameWorld::Init(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *unaff_r6;
  undefined *puVar18;
  int *piStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int *piStack_98;
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  piVar17 = (int *)0x141d7f4;
  if (cRam0141d7f4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar9;
    uVar9 = func_0x00e8e7f8(0x12a);
    *(undefined4 *)PTR_DAT_0127cabc = uVar9;
    uVar9 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar9;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    uVar9 = func_0x00e8e7f8(0x276);
    *(undefined4 *)PTR_DAT_0127df2c = uVar9;
    uVar9 = func_0x00e8e7f8(0x271);
    *(undefined4 *)PTR_DAT_0127d364 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x277);
    *(undefined4 *)PTR_DAT_0127df98 = uVar9;
    uVar9 = func_0x00e8e7f8(0x278);
    *(undefined4 *)PTR_DAT_0127df34 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2dc);
    *(undefined4 *)PTR_DAT_0127e144 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2dd);
    *(undefined4 *)PTR_DAT_0127e148 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2de);
    *(undefined4 *)PTR_DAT_0127e14c = uVar9;
    uVar9 = func_0x00e8f1d0(0x2df);
    *(undefined4 *)PTR_DAT_0127e150 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e0);
    *(undefined4 *)PTR_DAT_0127e154 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e1);
    *(undefined4 *)PTR_DAT_0127e158 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e2);
    *(undefined4 *)PTR_DAT_0127e15c = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e3);
    *(undefined4 *)PTR_DAT_0127e160 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e5);
    *(undefined4 *)PTR_DAT_0127e168 = uVar9;
    uVar9 = func_0x00e8f1d0(0x2e6);
    cRam0141d7f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e16c = uVar9;
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  PreCalculateWayPoints(param_1);
  iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe8);
  LocalPlayer::_ctor(iVar10,0);
  param_1[2] = iVar10;
  if (iVar10 == 0) {
LAB_0015725c:
    func_0x00e899f0();
LAB_00157260:
    param_1[0x2a] = (int)unaff_r6;
    piVar12 = piVar17;
LAB_00157264:
    func_0x00e899f0();
LAB_00157268:
    param_1[0x2c] = (int)unaff_r6;
LAB_0015726c:
    func_0x00e899f0();
LAB_00157270:
    param_1[0x29] = (int)piVar12;
LAB_00157274:
    func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_28,6,iVar10);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance();
    iVar10 = 0;
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar11 + 0x20);
    }
    if (iVar11 == 0 || iVar10 == 0) goto LAB_0015725c;
    if ((*(int *)(iVar10 + 8) != 0) && (*(int *)(iVar10 + 0xc) - 5U < 2)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = Lobby::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar10 = Lobby::get_IsMasterPlayer(iVar10,0);
        puVar2 = PTR_DAT_0127ccac;
        if (iVar10 != 1) goto LAB_00156888;
        iVar10 = *(int *)PTR_DAT_0127ccac;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar2;
        }
        iVar10 = UnityEngine.GameObject::FindGameObjectsWithTag
                           (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18),0);
        piVar17 = (int *)puVar2;
        if (iVar10 != 0) {
          unaff_r6 = (int *)UnityEngine.Random::Range(0,0,*(undefined4 *)(iVar10 + 0xc),0);
          if (*(int **)(iVar10 + 0xc) <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar10 + (int)unaff_r6 * 4 + 0x10);
          if (iVar10 != 0) {
            piVar17 = (int *)0x0;
            iVar10 = UnityEngine.GameObject::get_transform(iVar10,0);
            if (iVar10 != 0) {
              UnityEngine.Transform::get_position(&uStack_34,iVar10,0);
              UnityEngine.Vector3::get_up(&uStack_40,0,0);
              UnityEngine.Vector3::op_Multiply(&uStack_4c,0,uStack_40,uStack_3c,uStack_38,0,0);
              UnityEngine.Vector3::op_Addition
                        (&uStack_58,0,uStack_34,uStack_30,uStack_2c,uStack_4c,piStack_48,uStack_44,0
                        );
              uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cabc);
              DropTheFlagRequest::_ctor(uVar9,0xffffffff,uStack_58,uStack_54,uStack_50,1,0);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar11 = GameApp::GetInstance();
              iVar10 = 0;
              if (iVar11 != 0) {
                iVar10 = *(int *)(iVar11 + 0xc);
              }
              unaff_r6 = piStack_48;
              if (iVar11 != 0 && iVar10 != 0) {
                NetworkManager::SendRequest(iVar10,uVar9,0);
                goto LAB_00156888;
              }
            }
          }
        }
      }
      goto LAB_0015725c;
    }
LAB_00156888:
    iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
    if (iVar10 == 0) goto LAB_0015725c;
    iVar10 = UnityEngine.Component::GetComponent<GUILayer>(iVar10,*(undefined4 *)PTR_DAT_0127ca88);
    param_1[0xc] = iVar10;
    if (iVar10 == 0) goto LAB_0015725c;
    func_0x00e97d5c(&uStack_28,4);
    (*(code *)*puStack_24)(uStack_28);
    param_1[0x20] = 0;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_0015725c;
    iVar10 = Lobby::GetVSClock(iVar10,0);
    param_1[0x13] = iVar10;
    if (iVar10 == 0) goto LAB_0015725c;
    VSClock::Restart(iVar10,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance();
    iVar10 = 0;
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar11 + 0x20);
    }
    if (iVar11 == 0 || iVar10 == 0) goto LAB_0015725c;
    if ((*(int *)(iVar10 + 8) != 0) && (*(int *)(iVar10 + 0xc) - 5U < 2)) {
      iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
      VSClock::_ctor(iVar10,0);
      param_1[0x14] = iVar10;
      if (iVar10 == 0) goto LAB_0015725c;
      VSClock::SetTotalGameSeconds(iVar10,0x28,0);
      if (param_1[0x14] == 0) goto LAB_0015725c;
      VSClock::Restart(param_1[0x14],0);
      piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e144,0);
      piVar17 = (int *)0x0;
      if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
        piVar17 = piVar12;
      }
      piVar12 = (int *)0x0;
      piVar17 = (int *)UnityEngine.Object::Instantiate(0,piVar17,0);
      if ((piVar17 == (int *)0x0) || (*piVar17 != *(int *)PTR_DAT_0127c750)) goto LAB_00157270;
      param_1[0x29] = (int)piVar17;
      if (piVar17 != (int *)0x0) {
        iVar10 = UnityEngine.GameObject::get_transform(piVar17,0);
        piVar17 = piVar12;
        if ((param_1[2] != 0) && (iVar11 = Player::GetTransform(param_1[2],0), iVar11 != 0)) {
          piVar17 = (int *)0x0;
          UnityEngine.Transform::get_position(&uStack_64,iVar11,0);
          if (iVar10 != 0) {
            UnityEngine.Transform::set_localPosition(iVar10,uStack_64,uStack_60,uStack_5c,0);
            goto LAB_00156d94;
          }
        }
        goto LAB_0015725c;
      }
      goto LAB_00157274;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance();
    iVar10 = 0;
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar11 + 0x20);
    }
    if (iVar11 == 0 || iVar10 == 0) goto LAB_0015725c;
    if (*(int *)(iVar10 + 0xc) == 8) {
      iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
      VSClock::_ctor(iVar10,0);
      param_1[0x18] = iVar10;
      if (iVar10 == 0) goto LAB_0015725c;
      VSClock::SetTotalGameSeconds(iVar10,0x32,0);
      if (param_1[0x18] == 0) goto LAB_0015725c;
      VSClock::Restart(param_1[0x18],0);
      piVar13 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e144,0);
      piVar12 = (int *)0x0;
      if ((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) {
        piVar12 = piVar13;
      }
      unaff_r6 = (int *)0x0;
      piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar12,0);
      piVar12 = (int *)PTR_DAT_0127c750;
      if ((piVar13 == (int *)0x0) ||
         (piVar17 = (int *)PTR_DAT_0127c750, *piVar13 != *(int *)PTR_DAT_0127c750))
      goto LAB_00157260;
      param_1[0x2a] = (int)piVar13;
      if (piVar13 == (int *)0x0) goto LAB_00157264;
      iVar10 = UnityEngine.GameObject::get_transform(piVar13,0);
      piVar17 = piVar12;
      if ((param_1[2] == 0) || (iVar11 = Player::GetTransform(param_1[2],0), iVar11 == 0))
      goto LAB_0015725c;
      unaff_r6 = (int *)0x0;
      UnityEngine.Transform::get_position(&uStack_70,iVar11,0);
      if (iVar10 == 0) goto LAB_0015725c;
      UnityEngine.Transform::set_localPosition(iVar10,uStack_70,uStack_6c,uStack_68,0);
      if (param_1[0x2a] == 0) goto LAB_0015725c;
      UnityEngine.GameObject::SetActive(param_1[0x2a],0,0);
      piVar16 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e148,0);
      piVar13 = (int *)0x0;
      if ((piVar16 != (int *)0x0) && (*piVar16 == *piVar12)) {
        piVar13 = piVar16;
      }
      unaff_r6 = (int *)0x0;
      piVar13 = (int *)UnityEngine.Object::Instantiate(0,piVar13,0);
      if ((piVar13 == (int *)0x0) || (*piVar13 != *piVar12)) goto LAB_00157268;
      param_1[0x2c] = (int)piVar13;
      if (piVar13 != (int *)0x0) {
        iVar10 = UnityEngine.GameObject::get_transform(piVar13,0);
        if ((param_1[2] != 0) && (iVar11 = Player::GetTransform(param_1[2],0), iVar11 != 0)) {
          piVar17 = (int *)0x0;
          UnityEngine.Transform::get_position(&uStack_7c,iVar11,0);
          if (iVar10 != 0) {
            UnityEngine.Transform::set_localPosition(iVar10,uStack_7c,uStack_78,uStack_74,0);
            if (param_1[0x2c] != 0) {
              UnityEngine.GameObject::SetActive(param_1[0x2c],0,0);
              param_1[0x19] = 2;
              goto LAB_00156d94;
            }
          }
        }
        goto LAB_0015725c;
      }
      goto LAB_0015726c;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance();
    iVar10 = 0;
    if (iVar11 != 0) {
      iVar10 = *(int *)(iVar11 + 0x20);
    }
    if (iVar11 == 0 || iVar10 == 0) goto LAB_0015725c;
    if (*(int *)(iVar10 + 0xc) != 9) {
LAB_00156d94:
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance();
      iVar10 = 0;
      if (iVar11 != 0) {
        iVar10 = *(int *)(iVar11 + 0x20);
      }
      if (iVar11 != 0 && iVar10 != 0) {
        if (*(int *)(iVar10 + 8) != 0) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance();
          iVar10 = 0;
          if (iVar11 != 0) {
            iVar10 = *(int *)(iVar11 + 0x1c);
          }
          if ((iVar11 == 0 || iVar10 == 0) ||
             (iVar10 = UserState::get_Achievement(iVar10,0), iVar10 == 0)) goto LAB_0015725c;
          *(undefined4 *)(iVar10 + 0x3c) = 1;
          AchievementState::CheckAchievement_OnceCoop();
        }
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance();
        puVar7 = PTR_DAT_0127e160;
        puVar18 = PTR_DAT_0127e15c;
        puVar6 = PTR_DAT_0127e158;
        puVar5 = PTR_DAT_0127e154;
        puVar4 = PTR_DAT_0127d364;
        puVar3 = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c380;
        puVar1 = PTR_DAT_0127c318;
        iVar10 = 0;
        if (iVar11 != 0) {
          iVar10 = *(int *)(iVar11 + 0x20);
          piStack_a4 = param_1;
        }
        if (iVar11 != 0 && iVar10 != 0) {
          if (((*(int *)(iVar10 + 8) == 0) || (uVar14 = *(int *)(iVar10 + 0xc) - 3, 6 < uVar14)) ||
             ((0x6fU >> (uVar14 & 0x7f) & 1) == 0)) {
            iVar10 = 4;
            do {
              piVar17 = (int *)piStack_a4[0xd];
              puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar4);
              ObjectPool::_ctor(puVar15,0);
              if (piVar17 == (int *)0x0) goto LAB_00157250;
              unaff_r6 = (int *)(iVar10 + -4);
              if ((int *)piVar17[3] <= unaff_r6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar15 != (undefined4 *)0x0) &&
                 (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar17 + 0x18),*puVar15), iVar11 == 0))
              goto LAB_00157254;
              piVar17[iVar10] = (int)puVar15;
              piVar12 = (int *)(iVar10 + -3);
              piStack_8c = piVar12;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&piStack_8c);
              iVar11 = *(int *)puVar2;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,*(undefined4 *)puVar5,uVar9,0);
              piVar17 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
              piVar13 = (int *)0x0;
              if (piVar17 != (int *)0x0) {
                if (*piVar17 != *(int *)puVar3) {
                  piVar17 = (int *)0x0;
                }
                piVar13 = piVar17;
              }
              unaff_r6 = (int *)piStack_a4[0xd];
              piVar17 = piVar12;
              param_1 = (int *)puVar1;
              if (unaff_r6 == (int *)0x0) goto LAB_00157250;
              param_1 = (int *)0x0;
              if ((uint)unaff_r6[3] <= iVar10 - 4U) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              piStack_90 = piVar12;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&piStack_90);
              uVar9 = System.String::Concat(0,*(undefined4 *)puVar6,uVar9,0);
              if (unaff_r6[iVar10] == 0) goto LAB_00157250;
              ObjectPool::Init(unaff_r6[iVar10],uVar9,piVar13,8,0x3f4ccccd,0);
              unaff_r6 = (int *)piStack_a4[0xf];
              puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar4);
              ObjectPool::_ctor(puVar15,0);
              if (unaff_r6 == (int *)0x0) goto LAB_00157250;
              piVar17 = (int *)(iVar10 + -4);
              if ((int *)unaff_r6[3] <= piVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar15 != (undefined4 *)0x0) &&
                 (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar15), iVar11 == 0)
                 ) goto LAB_00157254;
              unaff_r6[iVar10] = (int)puVar15;
              piStack_94 = piVar17;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&piStack_94);
              uVar9 = System.String::Concat(0,*(undefined4 *)puVar18,uVar9,0);
              piVar16 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
              piVar13 = (int *)0x0;
              if (piVar16 != (int *)0x0) {
                if (*piVar16 != *(int *)puVar3) {
                  piVar16 = (int *)0x0;
                }
                piVar13 = piVar16;
              }
              unaff_r6 = (int *)piStack_a4[0xf];
              if (unaff_r6 == (int *)0x0) goto LAB_00157250;
              if ((int *)unaff_r6[3] <= piVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              piStack_98 = piVar12;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&piStack_98);
              uVar9 = System.String::Concat(0,*(undefined4 *)puVar7,uVar9,0);
              piVar17 = piVar12;
              if (unaff_r6[iVar10] == 0) goto LAB_00157250;
              ObjectPool::Init(unaff_r6[iVar10],uVar9,piVar13,8,0x40400000,0);
              puVar8 = PTR_DAT_0127e164;
              iVar10 = iVar10 + 1;
            } while ((int)piVar12 < 8);
            param_1 = (int *)0x4;
            do {
              unaff_r6 = (int *)piStack_a4[0xe];
              puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar4);
              ObjectPool::_ctor(puVar15,0);
              piVar17 = piVar12;
              if (unaff_r6 == (int *)0x0) goto LAB_00157250;
              if ((int *)unaff_r6[3] <= param_1 + -1) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              piVar17 = (int *)puVar1;
              if ((puVar15 != (undefined4 *)0x0) &&
                 (iVar10 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar15), iVar10 == 0)
                 ) goto LAB_00157254;
              unaff_r6[(int)param_1] = (int)puVar15;
              puVar18 = (undefined *)((int)param_1 + -3);
              puStack_9c = puVar18;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&puStack_9c);
              iVar10 = *(int *)puVar2;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uVar9 = System.String::Concat(0,*(undefined4 *)puVar5,uVar9,*(undefined4 *)puVar8,0);
              piVar12 = (int *)UnityEngine.Resources::Load(0,uVar9,0);
              piVar13 = (int *)0x0;
              if (piVar12 != (int *)0x0) {
                if (*piVar12 != *(int *)puVar3) {
                  piVar12 = (int *)0x0;
                }
                piVar13 = piVar12;
              }
              unaff_r6 = (int *)piStack_a4[0xe];
              if (unaff_r6 == (int *)0x0) goto LAB_00157250;
              if ((int *)unaff_r6[3] <= param_1 + -1) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puStack_a0 = puVar18;
              uVar9 = func_0x00e91990(*(undefined4 *)puVar1,&puStack_a0);
              piVar12 = (int *)0x0;
              uVar9 = System.String::Concat(0,*(undefined4 *)puVar6,uVar9,*(undefined4 *)puVar8,0);
              piVar17 = piVar12;
              if (unaff_r6[(int)param_1] == 0) goto LAB_00157250;
              ObjectPool::Init(unaff_r6[(int)param_1],uVar9,piVar13,2,0x3f4ccccd,0);
              param_1 = (int *)((int)param_1 + 1);
            } while ((int)puVar18 < 6);
          }
          piVar17 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e168,0);
          piVar12 = (int *)0x0;
          if ((piVar17 != (int *)0x0) && (*piVar17 == *(int *)PTR_DAT_0127c750)) {
            piVar12 = piVar17;
          }
          piVar17 = piStack_a4;
          if (piStack_a4[0x10] != 0) {
            ObjectPool::Init(piStack_a4[0x10],*(undefined4 *)PTR_DAT_0127e16c,piVar12,0xc,0x3f4ccccd
                             ,0);
            *(undefined1 *)(piStack_a4 + 0x21) = 0;
            iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df98);
            VSBattleInformation::_ctor();
            piStack_a4[0x23] = iVar10;
            iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df34);
            System.Object::_ctor(iVar10,0);
            piStack_a4[0x24] = iVar10;
            piStack_a4[0x26] = -1;
            piStack_a4[0x28] = -1;
            return 0xffffffff;
          }
LAB_00157250:
          func_0x00e899f0();
LAB_00157254:
          func_0x00e89c8c();
          func_0x0014db34();
        }
      }
      goto LAB_0015725c;
    }
    piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e144,0);
    piVar17 = (int *)0x0;
    if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
      piVar17 = piVar12;
    }
    unaff_r6 = (int *)0x0;
    piVar12 = (int *)UnityEngine.Object::Instantiate(0,piVar17,0);
    piVar17 = (int *)PTR_DAT_0127c750;
    if ((piVar12 != (int *)0x0) && (*piVar12 == *(int *)PTR_DAT_0127c750)) {
      param_1[0x2b] = (int)piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0015727c;
      iVar10 = UnityEngine.GameObject::get_transform(piVar12,0);
      if ((param_1[2] != 0) && (iVar11 = Player::GetTransform(param_1[2],0), iVar11 != 0)) {
        unaff_r6 = (int *)0x0;
        UnityEngine.Transform::get_position(&uStack_88,iVar11,0);
        if (iVar10 != 0) {
          UnityEngine.Transform::set_localPosition(iVar10,uStack_88,uStack_84,uStack_80,0);
          if (param_1[0x2b] != 0) {
            UnityEngine.GameObject::SetActive(param_1[0x2b],0,0);
            puVar2 = PTR_DAT_0127ccac;
            iVar10 = *(int *)PTR_DAT_0127ccac;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar2;
            }
            iVar10 = UnityEngine.GameObject::FindGameObjectsWithTag
                               (0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x34),0);
            param_1[0x17] = iVar10;
            piVar13 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e14c,0);
            piVar12 = (int *)0x0;
            if ((piVar13 != (int *)0x0) && (*piVar13 == *piVar17)) {
              piVar12 = piVar13;
            }
            if (param_1[0x16] != 0) {
              CMIGift::CreateObj(param_1[0x16],piVar12,*(undefined4 *)PTR_DAT_0127e150,0);
              if (param_1[0x16] != 0) {
                CMIGift::SetActive(param_1[0x16],0,0);
                if (((*(byte *)(*(int *)PTR_DAT_0127df2c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127df2c + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar10 = NumberManager::GetInstance(0,0);
                if (iVar10 != 0) {
                  NumberManager::Clear(iVar10,0);
                  iVar10 = NumberManager::GetInstance(0,0);
                  if (iVar10 != 0) {
                    NumberManager::Init(iVar10,0);
                    goto LAB_00156d94;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0015725c;
    }
  }
  param_1[0x2b] = (int)unaff_r6;
LAB_0015727c:
  iVar10 = func_0x00e899f0();
  return *(undefined4 *)(iVar10 + 8);
}



// LocalPlayer_o* GameWorld__GetPlayer (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x153280

undefined4 GameWorld::GetPlayer(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void GameWorld__Loop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x153d28

/* WARNING: Removing unreachable block (ram,0x001583b2) */
/* WARNING: Removing unreachable block (ram,0x001583c8) */
/* WARNING: Removing unreachable block (ram,0x0015813c) */
/* WARNING: Removing unreachable block (ram,0x00158ad4) */
/* WARNING: Removing unreachable block (ram,0x00158ad6) */
/* WARNING: Removing unreachable block (ram,0x00158432) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 GameWorld::Loop(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined *puVar8;
  code *pcVar9;
  int extraout_r1;
  int iVar10;
  undefined *puVar11;
  undefined *puVar12;
  code *pcVar13;
  code *unaff_r6;
  uint uVar14;
  uint unaff_r8;
  undefined *unaff_r10;
  undefined4 extraout_s1;
  undefined8 uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar17;
  undefined8 uVar16;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar19;
  undefined8 uVar18;
  undefined1 auStack_350 [8];
  undefined4 uStack_348;
  undefined4 *puStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined1 auStack_314 [4];
  uint uStack_310;
  undefined *puStack_2fc;
  int iStack_2f8;
  undefined1 **ppuStack_2f4;
  int iStack_2f0;
  undefined1 *puStack_2ec;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  code *pcStack_280;
  code *pcStack_27c;
  code *pcStack_278;
  undefined *puStack_274;
  undefined4 uStack_270;
  code *pcStack_268;
  undefined4 *puStack_264;
  undefined4 *puStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  code *pcStack_250;
  code *pcStack_24c;
  undefined *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  code *pcStack_22c;
  code *pcStack_228;
  undefined *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  code *pcStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  code *pcStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  code *pcStack_1d0;
  code *pcStack_1cc;
  undefined *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  code *pcStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  code *pcStack_1a8;
  undefined *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  code *pcStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  undefined *puStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  code *pcStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  code *pcStack_158;
  code *pcStack_154;
  undefined *puStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  code *pcStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  code *pcStack_dc;
  code *pcStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  code *pcStack_9c;
  code *pcStack_98;
  undefined1 auStack_94 [4];
  code *pcStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141d81c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pcStack_280;
  iStack_78 = _DAT_00158c70 + 0x157d66;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_00158c74 | 1) + 0x157d7a;
  iStack_a4 = param_1;
  uStack_a0 = param_2;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar5;
    pcStack_90 = (code *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar5;
    cRam0141d81c = '\x01';
  }
  pcVar13 = (code *)&uStack_c4;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  pcStack_dc = (code *)0x0;
  pcStack_d8 = (code *)0x0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  if (*(int *)(iStack_a4 + 0x4c) != 0) {
    pcStack_90 = (code *)0xffffffff;
    VSClock::Update(*(int *)(iStack_a4 + 0x4c),0);
  }
  if (*(int *)(iStack_a4 + 0x50) != 0) {
    pcStack_90 = (code *)0xffffffff;
    VSClock::Update(*(int *)(iStack_a4 + 0x50),0);
  }
  if (*(int *)(iStack_a4 + 0x60) != 0) {
    pcStack_90 = (code *)0xffffffff;
    VSClock::Update(*(int *)(iStack_a4 + 0x60),0);
  }
  iVar10 = *(int *)(iStack_a4 + 8);
  if (*(int *)(iStack_a4 + 0x80) == 1) {
    puVar12 = (undefined *)0x141d81c;
    if (iVar10 == 0) goto LAB_00158dc8;
    pcStack_90 = (code *)0xffffffff;
    iVar10 = Player::TeleportAnimationEnds(iVar10,0);
    if (iVar10 == 1) {
      pcStack_90 = (code *)0xffffffff;
      CreateBossLevel(iStack_a4,*(undefined4 *)(iStack_a4 + 0x24));
    }
    puStack_264 = (undefined4 *)0x0;
    pcVar13 = (code *)0x0;
LAB_00158296:
    pcStack_9c = pcVar13;
    if (0.0 < *(float *)(iStack_a4 + 0x2c)) {
      pcStack_90 = (code *)0xffffffff;
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s1,*(undefined4 *)(iStack_a4 + 0x2c)),2,0x20);
      puVar12 = (undefined *)0xffffffff;
      if (1.0 < (float)uVar15) {
        if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dc8;
        pcStack_90 = (code *)0xffffffff;
        Player::ActivatePlayer(*(int *)(iStack_a4 + 8),1,0);
      }
      pcStack_90 = (code *)0xffffffff;
      uVar5 = UnityEngine.Time::get_time(0,0);
      uVar15 = FloatVectorSub(CONCAT44(uVar5,uVar5),
                              CONCAT44(extraout_s1_00,*(undefined4 *)(iStack_a4 + 0x2c)),2,0x20);
      pcVar13 = pcStack_9c;
      if (0.0 < (float)uVar15) {
        if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dc8;
        puVar11 = (undefined *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        Player::EnableTeleportEffect(*(int *)(iStack_a4 + 8),0,0);
        if (*(int *)(iStack_a4 + 0xc) == 0) goto LAB_00158dd8;
        pcStack_90 = (code *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_124,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
        uStack_d4 = uStack_124;
        uStack_d0 = uStack_120;
        uStack_cc = uStack_11c;
        uStack_c8 = uStack_118;
        puStack_260 = (undefined4 *)PTR_DAT_0127cacc;
        pcStack_268 = (code *)PTR_DAT_0127cae0;
        while( true ) {
          pcStack_90 = (code *)0x7;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_d4,*puStack_260);
          if (iVar10 != 1) break;
          pcStack_90 = (code *)0x8;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_d4,*(undefined4 *)pcStack_268);
          if (iVar10 != 0) {
            pcStack_90 = (code *)0x6;
            Player::EnableTeleportEffect(iVar10,0,0);
          }
        }
        uStack_134 = CONCAT44(uStack_d0,uStack_d4);
        auVar2._8_4_ = uStack_cc;
        auVar2._0_8_ = uStack_134;
        auVar2._12_4_ = uStack_c8;
        unaff_r6 = (code *)0xffffffff;
        uStack_12c = auVar2._8_8_;
        pcStack_90 = (code *)0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar10 == 0) goto LAB_00158dde;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_90 = (code *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
        pcVar13 = (code *)0x0;
        *(undefined4 *)(iStack_a4 + 0x2c) = 0xbf800000;
      }
    }
    unaff_r8 = 0xffffffff;
    pcVar9 = (code *)0x4;
    pcStack_98 = pcVar13;
    do {
      pcVar13 = pcVar9;
      puVar12 = *(undefined **)(iStack_a4 + 0x3c);
      if (puVar12 == (undefined *)0x0) goto LAB_00158dc8;
      unaff_r6 = pcVar13 + -4;
      if (*(code **)(puVar12 + 0xc) <= unaff_r6) {
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89b48();
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89944();
      }
      if (*(int *)(puVar12 + (int)pcVar13 * 4) != 0) {
        puVar12 = *(undefined **)(iStack_a4 + 0x3c);
        if (puVar12 == (undefined *)0x0) goto LAB_00158dc8;
        if (*(code **)(puVar12 + 0xc) <= unaff_r6) {
          pcStack_90 = (code *)0xffffffff;
          func_0x00e89b48();
          pcStack_90 = (code *)0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)(puVar12 + (int)pcVar13 * 4) == 0) goto LAB_00158dc8;
        pcStack_90 = (code *)0xffffffff;
        ObjectPool::AutoDestruct(*(int *)(puVar12 + (int)pcVar13 * 4),0);
      }
      pcVar9 = pcVar13 + 1;
    } while ((int)(pcVar13 + -3) < 8);
    if (*(int *)(iStack_a4 + 0x40) == 0) goto LAB_00158dc8;
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    ObjectPool::AutoDestruct(*(int *)(iStack_a4 + 0x40),0);
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    pcStack_90 = (code *)0xffffffff;
    iVar7 = GameApp::GetInstance();
    iVar10 = 0;
    if (iVar7 != 0) {
      iVar10 = *(int *)(iVar7 + 0x20);
    }
    if (iVar7 == 0 || iVar10 == 0) goto LAB_00158dc8;
    puVar11 = puVar12;
    if ((*(int *)(iVar10 + 8) != 0) && (*(int *)(iVar10 + 0xc) - 5U < 2)) {
      if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158da6;
      if (*(int *)(iStack_a4 + 0xa4) != 0) {
        pcVar13 = (code *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa4),0)
        ;
        if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dd2;
        pcStack_90 = (code *)0xffffffff;
        unaff_r8 = 0;
        iVar10 = Player::GetTransform(*(int *)(iStack_a4 + 8),0);
        if (iVar10 != 0) {
          unaff_r6 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Transform::get_position(&uStack_140,iVar10,0);
          pcStack_90 = (code *)0xffffffff;
          UnityEngine.Vector3::get_up(&uStack_14c,0,0);
          pcStack_90 = (code *)0xffffffff;
          pcStack_280 = pcStack_144;
          pcStack_27c = (code *)0x40266666;
          pcStack_278 = (code *)0x0;
          UnityEngine.Vector3::op_Multiply(&pcStack_158,0,uStack_14c,uStack_148);
          pcStack_90 = (code *)0xffffffff;
          pcStack_280 = pcStack_138;
          pcStack_27c = pcStack_158;
          pcStack_278 = pcStack_154;
          puStack_274 = puStack_150;
          uStack_270 = 0;
          UnityEngine.Vector3::op_Addition(&uStack_164,0,uStack_140,uStack_13c);
          if (unaff_r10 == (undefined *)0x0) goto LAB_00158dde;
          pcStack_90 = (code *)0xffffffff;
          pcStack_280 = (code *)0x0;
          UnityEngine.Transform::set_localPosition(unaff_r10,uStack_164,uStack_160,uStack_15c);
          pcStack_90 = (code *)0xffffffff;
          pcVar13 = (code *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
          pcStack_90 = (code *)0xffffffff;
          iVar10 = UnityEngine.Object::op_Inequality(0,pcVar13,0,0);
          puVar12 = puStack_150;
          if (iVar10 == 1) {
            if (*(int *)(iStack_a4 + 0xa4) != 0) {
              puVar11 = (undefined *)0xffffffff;
              pcStack_90 = (code *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively(*(int *)(iStack_a4 + 0xa4),1,0);
              if (*(int *)(iStack_a4 + 0xa4) == 0) goto LAB_00158dd8;
              pcStack_90 = (code *)0xffffffff;
              unaff_r10 = (undefined *)
                          UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa4),0);
              puVar12 = puVar11;
              if (pcVar13 != (code *)0x0) {
                unaff_r6 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                unaff_r8 = 0;
                iVar10 = UnityEngine.GameObject::get_transform(pcVar13,0);
                if (iVar10 == 0) goto LAB_00158dde;
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.Transform::get_position(&uStack_170,iVar10,0);
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.Vector3::get_up(&pcStack_17c,0,0);
                pcStack_90 = (code *)0xffffffff;
                pcStack_280 = pcStack_168;
                pcStack_27c = pcStack_17c;
                pcStack_278 = pcStack_178;
                puStack_274 = puStack_174;
                uStack_270 = 0;
                UnityEngine.Vector3::op_Addition(&uStack_188,0,uStack_170,uStack_16c);
                puVar12 = puStack_174;
                pcVar13 = pcStack_178;
                if (unaff_r10 != (undefined *)0x0) {
                  pcStack_90 = (code *)0xffffffff;
                  pcStack_280 = (code *)0x0;
                  UnityEngine.Transform::LookAt(unaff_r10,uStack_188,uStack_184,uStack_180);
                  goto LAB_00158da6;
                }
              }
            }
          }
          else if (*(int *)(iStack_a4 + 8) != 0) {
            puVar12 = (undefined *)0xffffffff;
            pcVar13 = *(code **)(iStack_a4 + 0x98);
            pcStack_90 = (code *)0xffffffff;
            pcVar9 = (code *)Player::GetUserID(*(int *)(iStack_a4 + 8),0);
            if (pcVar13 == pcVar9) {
              iVar10 = *(int *)(iStack_a4 + 0xa4);
              if (iVar10 != 0) {
LAB_00158d98:
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(iVar10,0,0);
LAB_00158da6:
                uVar5 = __Unwind_SjLj_Unregister(auStack_94);
                return uVar5;
              }
            }
            else {
              pcStack_90 = (code *)0xffffffff;
              puVar12 = (undefined *)
                        GetRemotePlayerByUserID(iStack_a4,*(undefined4 *)(iStack_a4 + 0x98));
              iVar10 = *(int *)(iStack_a4 + 0xa4);
              if (iVar10 != 0) {
                if (puVar12 == (undefined *)0x0) goto LAB_00158d98;
                unaff_r6 = (code *)0xffffffff;
                pcStack_90 = (code *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively(iVar10,1,0);
                if (*(int *)(iStack_a4 + 0xa4) == 0) goto LAB_00158dde;
                pcStack_90 = (code *)0xffffffff;
                iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa4),0);
                pcStack_90 = (code *)0xffffffff;
                uVar5 = Player::GetTransform(puVar12,0);
                pcVar13 = (code *)0x0;
                if (iVar10 != 0) {
                  pcStack_90 = (code *)0xffffffff;
                  UnityEngine.Transform::LookAt(iVar10,uVar5,0);
                  goto LAB_00158da6;
                }
              }
            }
          }
        }
      }
      goto LAB_00158dc8;
    }
    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar10 = GameApp::GetInstance();
    if (iVar10 == 0) goto LAB_00158dd2;
    if (*(int *)(iVar10 + 0x20) == 0) goto LAB_00158dc8;
    if (*(int *)(*(int *)(iVar10 + 0x20) + 0xc) != 8) {
      if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0))
      {
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar11 = (undefined *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      iVar10 = GameApp::GetInstance();
      if (iVar10 == 0) goto LAB_00158dd8;
      puVar12 = puVar11;
      if (*(int *)(iVar10 + 0x20) == 0) goto LAB_00158dc8;
      if (*(int *)(*(int *)(iVar10 + 0x20) + 0xc) != 9) goto LAB_00158da6;
      if (*(int *)(iStack_a4 + 0x54) == 0) goto LAB_00158dc8;
      pcStack_90 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1f8,*(int *)(iStack_a4 + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
      uStack_f4 = uStack_1f8;
      uStack_f0 = uStack_1f4;
      uStack_ec = uStack_1f0;
      uStack_e8 = uStack_1ec;
      puStack_260 = (undefined4 *)PTR_DAT_0127d130;
      pcStack_268 = (code *)PTR_DAT_0127d17c;
      while( true ) {
        pcStack_90 = (code *)0xb;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                           (&uStack_f4,*puStack_260);
        if (iVar10 != 1) break;
        pcStack_90 = (code *)0xc;
        iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_f4,*(undefined4 *)pcStack_268);
        if (iVar10 == 0) {
          pcStack_90 = (code *)0x9;
          iVar10 = func_0x00e899f0();
        }
        pcStack_90 = (code *)0xa;
        CMIGift::Loop(iVar10,uStack_a0,0);
      }
      puVar11 = (undefined *)0x511;
      pcVar13 = (code *)0xffffffff;
      uStack_208 = uStack_f4;
      uStack_204 = uStack_f0;
      uStack_200 = uStack_ec;
      uStack_1fc = uStack_e8;
      pcStack_90 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar10 == 0) goto LAB_00158dd2;
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_90 = (code *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      puVar12 = puVar11;
      if (*(int *)(iStack_a4 + 0x58) == 0) goto LAB_00158dc8;
      puVar11 = (undefined *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      CMIGift::Loop(*(int *)(iStack_a4 + 0x58),uStack_a0,0);
      pcStack_90 = (code *)0xffffffff;
      iVar10 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_a4 + 0xac),0,0);
      if (iVar10 != 1) goto LAB_00158da6;
      puVar12 = puVar11;
      if (*(int *)(iStack_a4 + 0xac) == 0) goto LAB_00158dc8;
      pcVar13 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xac),0);
      if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dd2;
      pcStack_90 = (code *)0xffffffff;
      unaff_r8 = 0;
      iVar10 = Player::GetTransform(*(int *)(iStack_a4 + 8),0);
      if (iVar10 == 0) goto LAB_00158dc8;
      pcVar13 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.Transform::get_position(&uStack_214,iVar10,0);
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.Vector3::get_up(&uStack_220,0,0);
      pcStack_90 = (code *)0xffffffff;
      pcStack_280 = pcStack_218;
      pcStack_27c = (code *)0x40266666;
      pcStack_278 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_22c,0,uStack_220,uStack_21c);
      pcStack_90 = (code *)0xffffffff;
      pcStack_280 = pcStack_20c;
      pcStack_27c = pcStack_22c;
      pcStack_278 = pcStack_228;
      puStack_274 = puStack_224;
      uStack_270 = 0;
      UnityEngine.Vector3::op_Addition(&uStack_238,0,uStack_214,uStack_210);
      puVar11 = puStack_224;
      unaff_r6 = pcStack_228;
      if (unaff_r10 == (undefined *)0x0) goto LAB_00158dd2;
      pcStack_90 = (code *)0xffffffff;
      pcStack_280 = (code *)0x0;
      UnityEngine.Transform::set_localPosition(unaff_r10,uStack_238,uStack_234,uStack_230);
      puVar12 = puStack_224;
      if (*(int *)(iStack_a4 + 0x58) == 0) goto LAB_00158dc8;
      puVar11 = (undefined *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      iVar10 = CMIGift::GetActive(*(int *)(iStack_a4 + 0x58),0);
      iVar7 = *(int *)(iStack_a4 + 0xac);
      if (iVar7 != 0) {
        if (iVar10 != 1) goto LAB_00158d2e;
        puVar11 = (undefined *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        UnityEngine.GameObject::SetActive(iVar7,1,0);
        if (*(int *)(iStack_a4 + 0xac) != 0) {
          pcStack_90 = (code *)0xffffffff;
          unaff_r8 = 0;
          puVar12 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xac),0)
          ;
          if (*(int *)(iStack_a4 + 0x58) != 0) {
            unaff_r10 = (undefined *)0xffffffff;
            pcStack_90 = (code *)0xffffffff;
            CMIGift::GetPosition(&uStack_244,*(int *)(iStack_a4 + 0x58),0);
            pcStack_90 = (code *)0xffffffff;
            UnityEngine.Vector3::get_up(&pcStack_250,0,0);
            pcStack_90 = (code *)0xffffffff;
            pcStack_280 = pcStack_23c;
            pcStack_27c = pcStack_250;
            pcStack_278 = pcStack_24c;
            puStack_274 = puStack_248;
            uStack_270 = 0;
            UnityEngine.Vector3::op_Addition(&uStack_25c,0,uStack_244,uStack_240);
            if (puVar12 != (undefined *)0x0) {
              pcStack_90 = (code *)0xffffffff;
              pcStack_280 = (code *)0x0;
              UnityEngine.Transform::LookAt(puVar12,uStack_25c,uStack_258,uStack_254);
              goto LAB_00158da6;
            }
            goto LAB_00158e02;
          }
          goto LAB_00158dc8;
        }
      }
      goto LAB_00158dd8;
    }
    if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158da6;
    if (*(int *)(iStack_a4 + 0xa8) == 0) goto LAB_00158dc8;
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    unaff_r10 = (undefined *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa8),0);
    if (*(int *)(iStack_a4 + 8) == 0) goto LAB_00158dd2;
    pcStack_90 = (code *)0xffffffff;
    unaff_r8 = 0;
    iVar10 = Player::GetTransform(*(int *)(iStack_a4 + 8),0);
    if (iVar10 == 0) goto LAB_00158dc8;
    pcVar13 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(&uStack_194,iVar10,0);
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Vector3::get_up(&uStack_1a0,0,0);
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = pcStack_198;
    pcStack_27c = (code *)0x40266666;
    pcStack_278 = (code *)0x0;
    UnityEngine.Vector3::op_Multiply(&pcStack_1ac,0,uStack_1a0,uStack_19c);
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = pcStack_18c;
    pcStack_27c = pcStack_1ac;
    pcStack_278 = pcStack_1a8;
    puStack_274 = puStack_1a4;
    uStack_270 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_1b8,0,uStack_194,uStack_190);
    puVar11 = puStack_1a4;
    unaff_r6 = pcStack_1a8;
    if (unaff_r10 == (undefined *)0x0) goto LAB_00158dd2;
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = (code *)0x0;
    UnityEngine.Transform::set_localPosition(unaff_r10,uStack_1b8,uStack_1b4,uStack_1b0);
    pcStack_90 = (code *)0xffffffff;
    unaff_r10 = (undefined *)GetRemotePlayerByUserID(iStack_a4,*(undefined4 *)(iStack_a4 + 0x9c));
    iVar10 = *(int *)(iStack_a4 + 0xa8);
    puVar12 = puStack_1a4;
    if (iVar10 == 0) goto LAB_00158dc8;
    if (unaff_r10 == (undefined *)0x0) {
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.GameObject::SetActive(iVar10,0,0);
LAB_00158cb4:
      unaff_r8 = 0;
      pcVar13 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      puVar11 = (undefined *)GetPlayerByUserID(iStack_a4,*(undefined4 *)(iStack_a4 + 0x9c));
      iVar7 = *(int *)(iStack_a4 + 0xb0);
      if (iVar7 == 0) goto LAB_00158dd2;
      if (puVar11 == (undefined *)0x0) {
LAB_00158d2e:
        pcStack_90 = (code *)0xffffffff;
        UnityEngine.GameObject::SetActive(iVar7,0,0);
        goto LAB_00158da6;
      }
      unaff_r6 = (code *)0xffffffff;
      pcStack_90 = (code *)0xffffffff;
      UnityEngine.GameObject::SetActive(iVar7,1,0);
      if (*(int *)(iStack_a4 + 0xb0) != 0) {
        pcStack_90 = (code *)0xffffffff;
        pcVar13 = (code *)UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xb0),0);
        pcStack_90 = (code *)0xffffffff;
        iVar10 = Player::GetTransform(puVar11,0);
        puVar12 = puVar11;
        if (iVar10 != 0) {
          puVar11 = (undefined *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          unaff_r6 = (code *)0x0;
          UnityEngine.Transform::get_position(&uStack_1e8,iVar10,0);
          if (pcVar13 != (code *)0x0) {
            pcStack_90 = (code *)0xffffffff;
            pcStack_280 = (code *)0x0;
            UnityEngine.Transform::set_position(pcVar13,uStack_1e8,uStack_1e4,uStack_1e0);
            goto LAB_00158da6;
          }
          goto LAB_00158dd8;
        }
        goto LAB_00158dc8;
      }
      goto LAB_00158dde;
    }
    unaff_r6 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.GameObject::SetActive(iVar10,1,0);
    if (*(int *)(iStack_a4 + 0xa8) == 0) goto LAB_00158dde;
    pcStack_90 = (code *)0xffffffff;
    unaff_r8 = 0;
    iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa8),0);
    pcStack_90 = (code *)0xffffffff;
    iVar7 = Player::GetTransform(unaff_r10,0);
    puVar12 = puStack_1a4;
    if (iVar7 == 0) goto LAB_00158dc8;
    unaff_r6 = (code *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Transform::get_position(&uStack_1c4,iVar7,0);
    pcStack_90 = (code *)0xffffffff;
    UnityEngine.Vector3::get_up(&pcStack_1d0,0,0);
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = pcStack_1bc;
    pcStack_27c = pcStack_1d0;
    pcStack_278 = pcStack_1cc;
    puStack_274 = puStack_1c8;
    uStack_270 = 0;
    UnityEngine.Vector3::op_Addition(&uStack_1dc,0,uStack_1c4,uStack_1c0);
    if (iVar10 == 0) goto LAB_00158dde;
    pcStack_90 = (code *)0xffffffff;
    pcStack_280 = (code *)0x0;
    UnityEngine.Transform::LookAt(iVar10,uStack_1dc,uStack_1d8,uStack_1d4);
    puVar11 = *(undefined **)(iStack_a4 + 100);
    pcStack_90 = (code *)0xffffffff;
    puVar8 = (undefined *)Player::get_Team(unaff_r10,0);
    puVar12 = PTR_DAT_0127ccd8;
    if (puVar11 == puVar8) goto LAB_00158cb4;
    iVar10 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)puVar12;
    }
    unaff_r8 = 0xffffffff;
    iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
    pcStack_90 = (code *)0xffffffff;
    uVar14 = Player::get_Team(unaff_r10,0);
    if (iVar10 != 0) {
      uVar5 = extraout_s1_01;
      uVar17 = extraout_s3;
      uVar19 = extraout_s5;
      if (*(uint *)(iVar10 + 0xc) <= uVar14) {
        puVar11 = (undefined *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89b48();
        pcStack_90 = (code *)0xffffffff;
        func_0x00e89944();
        uVar5 = extraout_s1_02;
        uVar17 = extraout_s3_00;
        uVar19 = extraout_s5_00;
      }
      iVar10 = iVar10 + uVar14 * 0x10;
      pcVar13 = (code *)0xffffffff;
      unaff_r6 = (code *)0x0;
      uStack_e4 = *(undefined4 *)(iVar10 + 0x10);
      uStack_e0 = *(undefined4 *)(iVar10 + 0x14);
      pcStack_dc = *(code **)(iVar10 + 0x18);
      pcStack_280 = *(code **)(iVar10 + 0x1c);
      uVar15 = FloatVectorMult(CONCAT44(uVar5,uStack_e4),0x3f0000003f000000,2,0x20);
      uVar16 = FloatVectorMult(CONCAT44(uVar17,uStack_e0),0x3f0000003f000000,2,0x20);
      uVar18 = FloatVectorMult(CONCAT44(uVar19,pcStack_dc),0x3f0000003f000000,2,0x20);
      pcStack_90 = (code *)0xffffffff;
      pcStack_27c = (code *)0x0;
      pcStack_d8 = pcStack_280;
      UnityEngine.Color::_ctor((int)uVar15,&uStack_e4,(int)uVar15,(int)uVar16,(int)uVar18);
      if (*(int *)(iStack_a4 + 0xa8) != 0) {
        pcStack_90 = (code *)0xffffffff;
        iVar10 = UnityEngine.GameObject::get_transform(*(int *)(iStack_a4 + 0xa8),0);
        puVar12 = puVar11;
        if (iVar10 == 0) goto LAB_00158dc8;
        pcVar13 = (code *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        iVar10 = UnityEngine.Transform::GetChild(iVar10,0,0);
        if (iVar10 != 0) {
          pcStack_90 = (code *)0xffffffff;
          iVar10 = UnityEngine.Component::get_renderer(iVar10,0);
          if (iVar10 == 0) goto LAB_00158dc8;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          unaff_r8 = 0;
          iVar10 = UnityEngine.Renderer::get_material(iVar10,0);
          pcVar9 = pcStack_d8;
          if (iVar10 != 0) {
            pcStack_90 = (code *)0xffffffff;
            pcStack_280 = pcStack_dc;
            pcStack_27c = pcStack_d8;
            pcStack_278 = (code *)0x0;
            UnityEngine.Material::SetColor
                      (iVar10,*(undefined4 *)PTR_DAT_0127c8a4,uStack_e4,uStack_e0);
            pcStack_90 = (code *)0xffffffff;
            uVar5 = Player::get_Team(unaff_r10,0);
            *(undefined4 *)(iStack_a4 + 100) = uVar5;
            unaff_r6 = pcVar9;
            goto LAB_00158cb4;
          }
        }
      }
      goto LAB_00158dd2;
    }
  }
  else {
    if (iVar10 != 0) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_ac,7);
      pcStack_90 = (code *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac,uStack_a0);
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pcStack_90 = (code *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar11 = (undefined *)0xffffffff;
    pcStack_90 = (code *)0xffffffff;
    iVar10 = GameApp::GetInstance();
    if (iVar10 == 0) goto LAB_00158dd8;
    puVar12 = puVar11;
    if (*(int *)(iVar10 + 0x20) != 0) {
      if (*(int *)(*(int *)(iVar10 + 0x20) + 8) != 0) {
        if (*(int *)(iStack_a4 + 0xc) == 0) goto LAB_00158dc8;
        pcStack_90 = (code *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  (&uStack_104,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
        uStack_c4 = uStack_104;
        uStack_c0 = uStack_100;
        uStack_bc = uStack_fc;
        uStack_b8 = uStack_f8;
        puStack_264 = (undefined4 *)PTR_DAT_0127cacc;
        puStack_260 = (undefined4 *)PTR_DAT_0127cae0;
        while( true ) {
          pcStack_90 = (code *)0x4;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_c4,*puStack_264);
          if (iVar10 != 1) break;
          pcStack_90 = (code *)0x5;
          iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_c4,*puStack_260);
          if (iVar10 == 0) {
            pcStack_90 = (code *)0x1;
            func_0x00e899f0();
          }
          pcStack_90 = (code *)0x2;
          func_0x00e97d5c(&uStack_b4,7);
          unaff_r6 = (code *)0x3;
          pcStack_90 = (code *)0x3;
          (*(code *)*puStack_b0)(uStack_b4,uStack_a0);
        }
        unaff_r8 = 0xd8;
        uStack_114 = CONCAT44(uStack_c0,uStack_c4);
        auVar3._8_4_ = uStack_bc;
        auVar3._0_8_ = uStack_114;
        auVar3._12_4_ = uStack_b8;
        puVar11 = (undefined *)0xffffffff;
        uStack_10c = auVar3._8_8_;
        pcStack_90 = (code *)0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
        if (iVar10 == 0) goto LAB_00158dd8;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_90 = (code *)0xffffffff;
        (*(code *)*puStack_a8)(uStack_ac);
      }
      unaff_r8 = 0;
      pcVar13 = (code *)0x0;
      puStack_264 = (undefined4 *)0x0;
      puVar12 = (undefined *)0xffffffff;
      if (*(int *)(iStack_a4 + 0x10) != 0) {
        unaff_r6 = (code *)0xffffffff;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x17);
        pcStack_90 = (code *)0xffffffff;
        uVar5 = (*(code *)*puStack_a8)(uStack_ac);
        pcVar13 = *(code **)PTR_DAT_0127c370;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e87108(pcVar13);
        pcStack_90 = (code *)0xffffffff;
        puVar11 = (undefined *)func_0x00e860a0(pcVar13,uVar5);
        if (*(int *)(iStack_a4 + 0x10) == 0) goto LAB_00158dde;
        pcStack_90 = (code *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x1c);
        pcStack_90 = (code *)0xffffffff;
        iVar10 = (*(code *)*puStack_a8)(uStack_ac);
        puVar12 = puVar11;
        if (iVar10 != 0) {
          pcStack_268 = (code *)0x0;
          pcVar13 = (code *)0xffffffff;
          pcStack_90 = (code *)0xffffffff;
          func_0x00e97d9c(&uStack_ac,3,*(undefined4 *)PTR_DAT_0127d288);
          unaff_r6 = (code *)*puStack_a8;
          pcStack_90 = (code *)0xffffffff;
          (*unaff_r6)(uStack_ac,puVar11,0);
          puVar8 = PTR_DAT_0127cac4;
          if (puVar11 != (undefined *)0x0) {
            puStack_260 = (undefined4 *)(puVar11 + 0x10);
            unaff_r8 = 0;
            while( true ) {
              unaff_r10 = puVar8;
              if ((int)*(uint *)(puVar11 + 0xc) <= (int)unaff_r8) break;
              unaff_r6 = *(code **)(iStack_a4 + 0x10);
              if (*(uint *)(puVar11 + 0xc) <= unaff_r8) {
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89b48();
                pcStack_90 = (code *)0xffffffff;
                func_0x00e89944();
              }
              puVar12 = puVar11;
              if (unaff_r6 == (code *)0x0) goto LAB_00158dc8;
              puVar12 = (undefined *)puStack_260[unaff_r8];
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x1e,unaff_r6);
              pcStack_90 = (code *)0xffffffff;
              piVar6 = (int *)(*(code *)*puStack_a8)(uStack_ac,puVar12);
              if (piVar6 == (int *)0x0) goto LAB_00158dc8;
              pcVar9 = (code *)(uint)*(byte *)(*(int *)puVar8 + 0xa8);
              unaff_r6 = (code *)(uint)*(byte *)(*piVar6 + 0xa8);
              if (((unaff_r6 < pcVar9) ||
                  (*(int *)(*(int *)(*piVar6 + 0x58) + (int)pcVar9 * 4 + -4) != *(int *)puVar8)) ||
                 (piVar6 == (int *)0x0)) goto LAB_00158dc8;
              pcStack_90 = (code *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x24);
              pcStack_90 = (code *)0xffffffff;
              (*(code *)*puStack_a8)(uStack_ac,uStack_a0);
              unaff_r8 = unaff_r8 + 1;
            }
            pcVar13 = pcStack_268;
            goto LAB_00158296;
          }
          goto LAB_00158dd2;
        }
      }
    }
LAB_00158dc8:
    pcStack_90 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar11 = puVar12;
LAB_00158dd2:
    pcStack_90 = pcVar13;
    func_0x00e899f0();
LAB_00158dd8:
    pcStack_90 = (code *)puVar11;
    func_0x00e899f0();
LAB_00158dde:
    pcStack_90 = unaff_r6;
    func_0x00e899f0();
    pcStack_90 = (code *)0xffffffff;
    __Unwind_SjLj_Resume();
    pcStack_90 = (code *)0xffffffff;
    func_0x0014db34(puStack_264);
  }
  pcStack_90 = (code *)unaff_r8;
  func_0x00e899f0();
LAB_00158e02:
  pcStack_90 = (code *)unaff_r10;
  uVar15 = func_0x00e899f0();
  uStack_284 = 0x158e0b;
  iVar10 = *(int *)((int)uVar15 + 8);
  uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar10);
  puStack_288 = puVar1;
  if (iVar10 == 0) {
    uVar15 = func_0x00e899f0();
  }
  uStack_348 = (undefined4)((ulonglong)uVar15 >> 0x20);
  ppuStack_2f4 = &puStack_288;
  puStack_2ec = auStack_350;
  iStack_2f8 = iRam00159064 + 0x158e5e;
  uVar14 = (uint)bRam0141d824;
  puStack_2fc = PTR____gxx_personality_sj0_0127c070;
  iStack_2f0 = (uRam00159068 | 1) + 0x158e76;
  __Unwind_SjLj_Register(auStack_314);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_310 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d824 = 1;
  }
  uStack_328 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_324 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_32c = 0;
  iVar10 = *(int *)((int)uVar15 + 8);
  if (iVar10 != 0) {
    uStack_310 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(iVar10,uStack_348,0);
  }
  iVar10 = *(int *)((int)uVar15 + 0xc);
  if (iVar10 == 0) {
    uStack_310 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_310 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_32c,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_340 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_344 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_310 = 2;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_32c,*puStack_340);
      if (iVar10 != 1) break;
      uStack_310 = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_32c,*puStack_344);
      if (iVar10 != 0) {
        uStack_310 = 1;
        Player::AdjustAnimationInLateUpdate(iVar10,uStack_348,0);
      }
    }
    unaff_r8 = 0;
    uVar14 = 0xffffffff;
    uStack_33c = uStack_32c;
    uStack_338 = uStack_328;
    uStack_334 = uStack_324;
    uStack_330 = uStack_320;
    uStack_310 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      uStack_310 = 0xffffffff;
      func_0x00e97d9c(&uStack_31c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_310 = 0xffffffff;
      (*(code *)*puStack_318)(uStack_31c);
      uVar5 = __Unwind_SjLj_Unregister(auStack_314);
      return uVar5;
    }
  }
  uStack_310 = uVar14;
  func_0x00e899f0();
  uStack_310 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_310 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return *(undefined4 *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



// void GameWorld__LateLoop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x154e24

undefined4 GameWorld::LateLoop(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam00159064 + 0x158e5e;
  uVar3 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00159068 | 1) + 0x158e76;
  uStack_c8 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141d824 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(*(int *)(param_1 + 8),uStack_c8,0);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c0);
      if (iVar2 != 1) break;
      uStack_90 = 3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar2 != 0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(iVar2,uStack_c8,0);
      }
    }
    unaff_r8 = 0;
    uVar3 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar2 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      uVar1 = __Unwind_SjLj_Unregister(auStack_94);
      return uVar1;
    }
  }
  uStack_90 = uVar3;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return *(undefined4 *)((extraout_r1 >> 0x12) * 0x10 + 0x18);
}



// int32_t GameWorld__get_BaseDifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e08

undefined4 GameWorld::get_BaseDifficultyLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// void GameWorld__set_BaseDifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e0c

void GameWorld::set_BaseDifficultyLevel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



// int32_t GameWorld__get_DifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e10

undefined4 GameWorld::get_DifficultyLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 0x6c);
}



// void GameWorld__set_DifficultyLevel (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e14

void GameWorld::set_DifficultyLevel(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



// TeamSkill_o* GameWorld__get_TeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e18

undefined4 GameWorld::get_TeamSkills(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void GameWorld__set_TeamSkills (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x157e1c

void GameWorld::set_TeamSkills(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x70) = param_2;
  return;
}



// TeamSkill_o* GameWorld__get_OtherTeamSkill (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e20

undefined4 GameWorld::get_OtherTeamSkill(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}



// void GameWorld__set_OtherTeamSkill (GameWorld_o* __this, TeamSkill_o* value, const MethodInfo* method);
// RVA 0x157e24

void GameWorld::set_OtherTeamSkill(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return;
}



// int32_t GameWorld__get_TotalEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e28

undefined4 GameWorld::get_TotalEnemyCount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



// void GameWorld__set_TotalEnemyCount (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e2c

void GameWorld::set_TotalEnemyCount(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



// int32_t GameWorld__get_TotalWaves (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e30

undefined4 GameWorld::get_TotalWaves(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



// void GameWorld__set_TotalWaves (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e34

void GameWorld::set_TotalWaves(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



// int32_t GameWorld__get_State (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e38

undefined4 GameWorld::get_State(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void GameWorld__set_State (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157e40

void GameWorld::set_State(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



// bool GameWorld__get_InBossBattle (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e48

undefined1 GameWorld::get_InBossBattle(int param_1)

{
  return *(undefined1 *)(param_1 + 0x84);
}



// void GameWorld__set_InBossBattle (GameWorld_o* __this, bool value, const MethodInfo* method);
// RVA 0x157e50

void GameWorld::set_InBossBattle(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x84) = param_2;
  return;
}



// MithrilDropInfo_o* GameWorld__get_MithrilDrops (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e58

undefined4 GameWorld::get_MithrilDrops(int param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}



// void GameWorld__set_MithrilDrops (GameWorld_o* __this, MithrilDropInfo_o* value, const MethodInfo* method);
// RVA 0x157e60

void GameWorld::set_MithrilDrops(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}



// VSBattleInformation_o* GameWorld__get_BattleInfo (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e68

undefined4 GameWorld::get_BattleInfo(int param_1)

{
  return *(undefined4 *)(param_1 + 0x8c);
}



// void GameWorld__set_BattleInfo (GameWorld_o* __this, VSBattleInformation_o* value, const MethodInfo* method);
// RVA 0x157e70

void GameWorld::set_BattleInfo(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}



// PVPRewardInfo_o* GameWorld__get_PVPReward (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e78

undefined4 GameWorld::get_PVPReward(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



// void GameWorld__set_PVPReward (GameWorld_o* __this, PVPRewardInfo_o* value, const MethodInfo* method);
// RVA 0x157e80

void GameWorld::set_PVPReward(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}



// VSClock_o* GameWorld__get_FlagClock (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e88

undefined4 GameWorld::get_FlagClock(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// VSClock_o* GameWorld__get_VIPClock (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e8c

undefined4 GameWorld::get_VIPClock(int param_1)

{
  return *(undefined4 *)(param_1 + 0x60);
}



// bool GameWorld__get_Exit (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157e90

undefined1 GameWorld::get_Exit(int param_1)

{
  return *(undefined1 *)(param_1 + 0x94);
}



// void GameWorld__set_Exit (GameWorld_o* __this, bool value, const MethodInfo* method);
// RVA 0x157e98

void GameWorld::set_Exit(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x94) = param_2;
  return;
}



// int32_t GameWorld__get_FlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ea0

undefined4 GameWorld::get_FlagInPlayerID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x98);
}



// void GameWorld__set_FlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157ea8

void GameWorld::set_FlagInPlayerID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return;
}



// int32_t GameWorld__get_VIPInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157eb0

undefined4 GameWorld::get_VIPInPlayerID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x9c);
}



// void GameWorld__set_VIPInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157eb8

void GameWorld::set_VIPInPlayerID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}



// int32_t GameWorld__get_LastFlagInPlayerID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ec0

undefined4 GameWorld::get_LastFlagInPlayerID(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa0);
}



// void GameWorld__set_LastFlagInPlayerID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157ec8

void GameWorld::set_LastFlagInPlayerID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_FlagDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ed0

undefined4 GameWorld::get_FlagDirObj(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}



// void GameWorld__set_FlagDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157ed8

void GameWorld::set_FlagDirObj(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_VIPDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ee0

undefined4 GameWorld::get_VIPDirObj(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}



// void GameWorld__set_VIPDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157ee8

void GameWorld::set_VIPDirObj(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa8) = param_2;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_CMIDirObj (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157ef0

undefined4 GameWorld::get_CMIDirObj(int param_1)

{
  return *(undefined4 *)(param_1 + 0xac);
}



// void GameWorld__set_CMIDirObj (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157ef8

void GameWorld::set_CMIDirObj(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xac) = param_2;
  return;
}



// UnityEngine_GameObject_o* GameWorld__get_VIPEffect (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f00

undefined4 GameWorld::get_VIPEffect(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb0);
}



// void GameWorld__set_VIPEffect (GameWorld_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x157f08

void GameWorld::set_VIPEffect(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb0) = param_2;
  return;
}



// Enemy_o* GameWorld__GetBoss (GameWorld_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x157f10

undefined4 GameWorld::GetBoss(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 == 0) || ((int)*(uint *)(iVar1 + 0xc) <= (int)param_2)) {
    return 0;
  }
  if (*(uint *)(iVar1 + 0xc) <= param_2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(undefined4 *)(iVar1 + param_2 * 4 + 0x10);
}



// System_Collections_Generic_List_WayPoint__o* GameWorld__GetWayPointList (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f38

undefined4 GameWorld::GetWayPointList(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}



// System_Collections_Generic_List_CMIGift__o* GameWorld__GetCMIGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x157f3c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::GetCMIGifts(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined8 uVar8;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  uVar7 = (uint)bRam0141d7d0;
  iStack_78 = iRam0015c228 + 0x15bf76;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015c22c | 1) + 0x15bf88;
  iStack_9c = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000175);
    *(undefined4 *)PTR_DAT_0127df00 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar4;
    bRam0141d7d0 = 1;
  }
  puStack_b8 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_90 = 0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_98,*(undefined4 *)PTR_DAT_0127df00);
  if (*(int *)(iStack_9c + 0x54) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_bc,*(int *)(iStack_9c + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
    puStack_d8 = (undefined4 *)PTR_DAT_0127d130;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,*puStack_d8);
      if (iVar5 != 1) break;
      uStack_90 = 5;
      puStack_d0 = (undefined4 *)
                   System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_bc,*puStack_d4);
      if (iStack_98 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_ac,0x16,iStack_98);
      uStack_90 = 3;
      (*(code *)*puStack_a8)(uStack_ac,puStack_d0);
    }
    unaff_r8 = 0;
    uVar7 = 1;
    unaff_r6 = 0xffffffff;
    uStack_cc = uStack_bc;
    puStack_c8 = puStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      iVar5 = iStack_98;
      if (iStack_98 != 0) {
        uVar4 = *(undefined4 *)(iStack_9c + 0x58);
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x16,iStack_98);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,uVar4);
        __Unwind_SjLj_Unregister(auStack_94);
        return iVar5;
      }
      goto LAB_0015ba88;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
LAB_0015ba88:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  puVar6 = (undefined4 *)__Unwind_SjLj_Resume();
  iVar5 = func_0x00e919f4(*(undefined4 *)*puVar6);
  System.Object::_ctor(iVar5,0);
  if (uVar7 != 0) {
    func_0x00e97d5c(&uStack_cc,10,uVar7);
    iVar3 = (*(code *)*puStack_c8)(uStack_cc);
    puVar2 = PTR_DAT_0127e0b4;
    puVar1 = PTR_DAT_0127c380;
    if (iVar3 == 1) {
      puStack_d0 = (undefined4 *)PTR_DAT_0127e0b8;
      puStack_d4 = (undefined4 *)PTR_DAT_0127e0bc;
      puStack_d8 = (undefined4 *)PTR_DAT_0127e0c0;
      puStack_e0 = (undefined4 *)PTR_DAT_0127e0c4;
      uVar4 = extraout_s0;
      while( true ) {
        func_0x00e97d5c(uVar4,&uStack_cc,0x24,uVar7);
        iVar3 = (*(code *)*puStack_c8)(uStack_cc);
        if (iVar3 != 1) break;
        func_0x00e97d5c(&uStack_cc,0x10,uVar7);
        uVar4 = (*(code *)*puStack_c8)(uStack_cc);
        if ((*(byte *)(*(int *)puVar1 + 0xad) & 1) == 0) {
          iVar3 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar2,0);
          if (iVar3 == 0) goto LAB_0015bb54;
LAB_0015bb30:
          func_0x00e97d5c(&uStack_cc,0x18,uVar7);
          uVar4 = (*(code *)*puStack_c8)(uStack_cc);
          uVar4 = System.Int32::Parse(0,uVar4,0);
          if (iVar5 == 0) goto LAB_0015bd60;
          *(undefined4 *)(iVar5 + 8) = uVar4;
          uVar4 = extraout_s0_00;
        }
        else {
          if (*(int *)(*(int *)puVar1 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::op_Equality(0,uVar4,*(undefined4 *)puVar2,0);
          if (iVar3 == 1) goto LAB_0015bb30;
LAB_0015bb54:
          func_0x00e97d5c(&uStack_cc,0x10,uVar7);
          uVar4 = (*(code *)*puStack_c8)(uStack_cc);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = System.String::op_Equality(0,uVar4,*puStack_d0,0);
          if (iVar3 == 1) {
            func_0x00e97d5c(&uStack_cc,0x18,uVar7);
            uVar4 = (*(code *)*puStack_c8)(uStack_cc);
            uVar4 = System.Int32::Parse(0,uVar4,0);
            if (iVar5 == 0) goto LAB_0015bd60;
            *(undefined4 *)(iVar5 + 0xc) = uVar4;
            uVar4 = extraout_s0_01;
          }
          else {
            func_0x00e97d5c(&uStack_cc,0x10,uVar7);
            uVar4 = (*(code *)*puStack_c8)(uStack_cc);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::op_Equality(0,uVar4,*puStack_d4,0);
            if (iVar3 == 1) {
              func_0x00e97d5c(&uStack_cc,0x18,uVar7);
              uVar4 = (*(code *)*puStack_c8)(uStack_cc);
              uVar4 = System.Int32::Parse(0,uVar4,0);
              if (iVar5 == 0) goto LAB_0015bd60;
              *(undefined4 *)(iVar5 + 0x10) = uVar4;
              uVar4 = extraout_s0_02;
            }
            else {
              func_0x00e97d5c(&uStack_cc,0x10,uVar7);
              uVar4 = (*(code *)*puStack_c8)(uStack_cc);
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar3 = System.String::op_Equality(0,uVar4,*puStack_d8,0);
              if (iVar3 == 1) {
                func_0x00e97d5c(&uStack_cc,0x18,uVar7);
                uVar4 = (*(code *)*puStack_c8)(uStack_cc);
                uVar4 = System.Single::Parse(0,uVar4,0);
                if (iVar5 == 0) goto LAB_0015bd60;
                *(undefined4 *)(iVar5 + 0x14) = uVar4;
              }
              else {
                func_0x00e97d5c(&uStack_cc,0x10,uVar7);
                uVar4 = (*(code *)*puStack_c8)(uStack_cc);
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = System.String::op_Equality(0,uVar4,*puStack_e0,0);
                uVar4 = extraout_s0_03;
                if (iVar3 == 1) {
                  func_0x00e97d5c(&uStack_cc,0x18,uVar7);
                  uVar4 = (*(code *)*puStack_c8)(uStack_cc);
                  uVar4 = System.Single::Parse(0,uVar4,0);
                  if (iVar5 == 0) goto LAB_0015bd60;
                  *(undefined4 *)(iVar5 + 0x18) = uVar4;
                }
              }
            }
          }
        }
      }
    }
    if (iStack_dc != 0) {
      *(int *)(iStack_dc + 0x3c) = iVar5;
      return iStack_dc;
    }
  }
LAB_0015bd60:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  return (int)uVar8;
}



// void GameWorld__SetCMISpecialGift (GameWorld_o* __this, int32_t type, int16_t id, bool isActive, uint8_t pointId, const MethodInfo* method);
// RVA 0x158230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameWorld::SetCMISpecialGift
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  if (cRam0141d7d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar3;
    cRam0141d7d4 = '\x01';
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    CMIGift::SetType(*(int *)(param_1 + 0x58),param_2,0);
    if (*(int *)(param_1 + 0x58) != 0) {
      CMIGift::SetId(*(int *)(param_1 + 0x58),param_3,0);
      if (*(int *)(param_1 + 0x58) != 0) {
        CMIGift::SetActive(*(int *)(param_1 + 0x58),param_4,0);
        if (*(int *)(param_1 + 0x58) != 0) {
          CMIGift::SetPointId(*(int *)(param_1 + 0x58),param_5,0);
          iVar7 = *(int *)(param_1 + 0x5c);
          param_4 = param_5;
          if (iVar7 != 0) {
            iVar6 = *(int *)(param_1 + 0x58);
            if (*(uint *)(iVar7 + 0xc) <= param_5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(iVar7 + param_5 * 4 + 0x10);
            if (((iVar7 != 0) &&
                (iVar7 = UnityEngine.GameObject::get_transform(iVar7,0), iVar7 != 0)) &&
               (UnityEngine.Transform::get_position(&iStack_28,iVar7,0), iVar6 != 0)) {
              uStack_2c = 0;
              CMIGift::SetPosition(iVar6,iStack_28,uStack_24,iStack_20);
              puVar2 = PTR_DAT_0127ddfc;
              iVar7 = *(int *)(param_1 + 0x58);
              if (((*(byte *)(*(int *)PTR_DAT_0127ddfc + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ddfc + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar7 != 0) {
                CMIGift::SetHp(iVar7,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc),0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  puVar5 = (undefined1 *)((ulonglong)uVar9 >> 0x20);
  uStack_f0 = (undefined4)uVar9;
  uStack_30 = 0x15c327;
  ppiStack_a4 = &piStack_34;
  puStack_9c = auStack_100;
  iStack_a8 = iRam0015c558 + 0x15c362;
  uVar8 = (uint)bRam0141d7d8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_0015c55c | 1) + 0x15c37a;
  piStack_34 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7d8 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_dc = 0;
  uStack_c0 = 0xffffffff;
  DestroyGifts(uStack_f0);
  if (puVar5 == (undefined1 *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,puVar5,*(undefined4 *)PTR_DAT_0127d29c);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_c0 = 2;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*puStack_f4);
      if (iVar7 != 1) break;
      uStack_c0 = 3;
      uVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_dc,*puStack_f8);
      uStack_c0 = 1;
      CreateCMIGift(uStack_f0,uVar3);
    }
    param_4 = 0;
    uVar3 = 1;
    uVar8 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar7 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&puStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(puStack_cc);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  uStack_c0 = uVar8;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x0014db34(param_4);
  uStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar4 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar4;
  uStack_c0 = uVar3;
  uVar3 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar3;
  *puVar5 = 1;
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  if (puStack_c8[0x15] != 0) {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_e0,puStack_c8[0x15],*(undefined4 *)PTR_DAT_0127d29c);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_c0 = 3;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,*puStack_f4);
      if (iVar7 != 1) break;
      uStack_c0 = 4;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e0,*puStack_f8);
      if (iVar7 == 0) {
        uStack_c0 = 1;
        iVar7 = func_0x00e899f0();
      }
      uStack_c0 = 2;
      CMIGift::DestroyObj(iVar7,0);
    }
    param_4 = 0;
    uVar8 = 0xffffffff;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar7 == 0) goto LAB_0015c79e;
    uStack_c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_c0 = 0xffffffff;
    (*(code *)*puStack_cc)(uStack_d0);
    if (puStack_c8[0x15] != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d0,0x17);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      __Unwind_SjLj_Unregister(auStack_c4);
      return;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_c0 = uVar8;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x0014db34(param_4);
  uStack_c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GameWorld__SetCMIGifts (GameWorld_o* __this, System_Collections_Generic_List_CMIGift__o* gifts, const MethodInfo* method);
// RVA 0x158328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameWorld::SetCMIGifts(undefined4 param_1,undefined1 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0015c558 + 0x15c362;
  uVar5 = (uint)bRam0141d7d8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015c55c | 1) + 0x15c37a;
  uStack_c0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar2;
    bRam0141d7d8 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar2 = 0xffffffff;
  uStack_ac = 0;
  uStack_90 = 0xffffffff;
  DestroyGifts(uStack_c0);
  if (param_2 == (undefined1 *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,param_2,*(undefined4 *)PTR_DAT_0127d29c);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 2;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_c4);
      if (iVar3 != 1) break;
      uStack_90 = 3;
      uVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c8);
      uStack_90 = 1;
      CreateCMIGift(uStack_c0,uVar2);
    }
    unaff_r8 = 0;
    uVar2 = 1;
    uVar5 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&puStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(puStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar4 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar4;
  uStack_90 = uVar2;
  uVar2 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar2;
  *param_2 = 1;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (puStack_98[0x15] != 0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b0,puStack_98[0x15],*(undefined4 *)PTR_DAT_0127d29c);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_c4);
      if (iVar3 != 1) break;
      uStack_90 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_c8);
      if (iVar3 == 0) {
        uStack_90 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_90 = 2;
      CMIGift::DestroyObj(iVar3,0);
    }
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar3 == 0) goto LAB_0015c79e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (puStack_98[0x15] != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GameWorld__DestroyGifts (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameWorld::DestroyGifts(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d7e0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = iRam0015c7bc + 0x15c59a;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015c7c0 | 1) + 0x15c5ac;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    cRam0141d7e0 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (*(int *)(iStack_98 + 0x54) != 0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b0,*(int *)(iStack_98 + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_c4);
      if (iVar4 != 1) break;
      uStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 2;
      CMIGift::DestroyObj(iVar4,0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar4 == 0) goto LAB_0015c79e;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (*(int *)(iStack_98 + 0x54) != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



// void GameWorld__CreateCMIGift (GameWorld_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x1587c4

int GameWorld::CreateCMIGift(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d7dc == '\0') {
    uVar2 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2d5);
    *(undefined4 *)PTR_DAT_0127e128 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2d6);
    *(undefined4 *)PTR_DAT_0127e12c = uVar2;
    uVar2 = func_0x00e8f1d0(0x2d7);
    *(undefined4 *)PTR_DAT_0127e130 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2d8);
    cRam0141d7dc = '\x01';
    *(undefined4 *)PTR_DAT_0127e134 = uVar2;
  }
  if (param_2 != 0) {
    iVar3 = CMIGift::GetType(param_2,0);
    puVar1 = PTR_DAT_0127ddfc;
    if (iVar3 == 2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ddfc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ddfc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      CMIGift::SetHp(param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0);
      ppuVar4 = &PTR_DAT_0127e128;
    }
    else {
      iVar3 = CMIGift::GetType(param_2,0);
      puVar1 = PTR_DAT_0127ddfc;
      iVar7 = *(int *)PTR_DAT_0127ddfc;
      if (iVar3 == 1) {
        if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        CMIGift::SetHp(param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0);
        ppuVar4 = &PTR_DAT_0127e12c;
      }
      else {
        if ((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) {
          if (*(int *)(iVar7 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar7 = *(int *)puVar1;
        }
        CMIGift::SetHp(param_2,**(undefined4 **)(iVar7 + 0x50),0);
        ppuVar4 = &PTR_DAT_0127e130;
      }
    }
    piVar5 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)*ppuVar4,0);
    piVar9 = (int *)0x0;
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar5;
    }
    iVar3 = *(int *)(param_1 + 0x5c);
    uVar6 = CMIGift::GetPointId(param_2,0);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = *(int *)(iVar3 + uVar6 * 4 + 0x10);
      if ((iVar3 != 0) && (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 != 0)) {
        UnityEngine.Transform::get_position(&uStack_30,iVar3,0);
        uStack_34 = CMIGift::GetId(param_2,0);
        uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_34);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.String::Concat(0,*(undefined4 *)PTR_DAT_0127e134,uVar2,0);
        CMIGift::CreateObj(param_2,piVar9,uStack_30,uStack_2c);
        CMIGift::SetActive(param_2,1,0);
        if (*(int *)(param_1 + 0x54) != 0) {
          func_0x00e97d5c(&uStack_24,0x16);
          iVar3 = (*(code *)*puStack_20)(uStack_24,param_2);
          return iVar3;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  DestroyGifts();
  iVar3 = *(int *)(iVar3 + 0x58);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar3 + 0x18) = 0;
  iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 8),0,0);
  if (iVar7 != 1) {
    return iVar7;
  }
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (*pcRam01423e94)(iVar3,0);
    return iVar3;
  }
  iVar7 = func_0x00e899f0();
  iVar3 = 0;
  iVar8 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar7 + 8),0,0);
  if ((iVar8 == 0) && (iVar3 = 0, *(char *)(iVar7 + 0x18) != '\0')) {
    iVar3 = 1;
  }
  return iVar3;
}



// void GameWorld__EndVSCMI (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158a64

int GameWorld::EndVSCMI(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  DestroyGifts();
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    iVar1 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar1 + 0x18) = 0;
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 8),0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != 0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*pcRam01423e94)(iVar1,0);
    return iVar1;
  }
  iVar2 = func_0x00e899f0();
  iVar1 = 0;
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),0,0);
  if ((iVar3 == 0) && (iVar1 = 0, *(char *)(iVar2 + 0x18) != '\0')) {
    iVar1 = 1;
  }
  return iVar1;
}



// void GameWorld__DestroyGift (GameWorld_o* __this, CMIGift_o* g, const MethodInfo* method);
// RVA 0x158a84

int GameWorld::DestroyGift(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 *in_stack_ffffffec;
  
  if (param_2 == 0) {
    func_0x00e899f0();
  }
  else {
    iVar1 = CMIGift::IsSpecialGift(param_2,0);
    if (iVar1 == 1) {
      *(undefined1 *)(param_2 + 0x18) = 0;
      iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 8),0,0);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar1 = *(int *)(param_2 + 8);
      if (iVar1 != 0) {
        if (pcRam01423e94 == (code *)0x0) {
          pcRam01423e94 =
               (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*pcRam01423e94)(iVar1,0);
        return iVar1;
      }
      iVar2 = func_0x00e899f0();
      iVar1 = 0;
      iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 8),0,0);
      if ((iVar3 == 0) && (iVar1 = 0, *(char *)(iVar2 + 0x18) != '\0')) {
        iVar1 = 1;
      }
      return iVar1;
    }
    CMIGift::DestroyObj(param_2,0);
    if (*(int *)(param_1 + 0x54) != 0) {
      func_0x00e97d5c(&uStack_18,0x18);
      iVar1 = (*(code *)*in_stack_ffffffec)(uStack_18,param_2);
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0x54) == 0) goto LAB_0015caec;
        func_0x00e97d5c(&uStack_18,0x1a);
        iVar1 = (*(code *)*in_stack_ffffffec)(uStack_18,param_2);
      }
      return iVar1;
    }
  }
LAB_0015caec:
  iVar1 = func_0x00e899f0();
  return iVar1;
}



// void GameWorld__GetPositionCMI (GameWorld_o* __this, uint8_t pointId, const MethodInfo* method);
// RVA 0x158af0

void GameWorld::GetPositionCMI(void)

{
  return;
}



// CMIGift_o* GameWorld__GetGiftWithId (GameWorld_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x158af4

int GameWorld::GetGiftWithId(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  iVar7 = 0x141d7e4;
  iStack_78 = iRam0015cd70 + 0x15cb2e;
  uVar8 = (uint)bRam0141d7e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015cd74 | 1) + 0x15cb40;
  iStack_9c = param_1;
  iStack_98 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar2;
    bRam0141d7e4 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uVar9 = true;
  uVar10 = true;
  if (*(int *)(iStack_9c + 0x54) == 0) goto LAB_0015cd48;
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_b4,*(int *)(iStack_9c + 0x54),*(undefined4 *)PTR_DAT_0127d29c);
  puStack_d0 = (undefined4 *)PTR_DAT_0127d130;
  puStack_cc = (undefined4 *)PTR_DAT_0127d17c;
  do {
    uStack_90 = 3;
    iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b4,*puStack_d0);
    if (iVar7 != 1) {
      uVar8 = 0x49;
      iVar7 = 0;
      goto LAB_0015cca0;
    }
    uStack_90 = 4;
    iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                      (&uStack_b4,*puStack_cc);
    if (iVar7 == 0) {
      uStack_90 = 1;
      iVar7 = func_0x00e899f0();
    }
    uStack_90 = 2;
    iStack_c8 = iVar7;
    iVar7 = CMIGift::GetId(iVar7,0);
  } while (iVar7 != iStack_98);
  uVar8 = 99;
  iVar7 = iStack_c8;
LAB_0015cca0:
  unaff_r8 = 0;
  unaff_r6 = 0xffffffff;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_b8 = uStack_a8;
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
  uVar9 = 1;
  uVar10 = 1;
  if (iVar3 == 0) goto LAB_0015cd52;
  uStack_90 = 0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  do {
    uStack_90 = unaff_r6;
    (*(code *)*puStack_a0)(uStack_a4);
    uVar9 = 0x48 < uVar8;
    uVar10 = true;
    if (uVar8 == 0x49) {
LAB_0015ccf8:
      if (*(int *)(iStack_9c + 0x58) != 0) {
        iVar7 = 0;
        uStack_90 = 0xffffffff;
        iVar3 = CMIGift::GetId(*(int *)(iStack_9c + 0x58),0);
        if (iVar3 == iStack_98) {
          iVar7 = *(int *)(iStack_9c + 0x58);
        }
LAB_0015cd16:
        __Unwind_SjLj_Unregister(auStack_94);
        return iVar7;
      }
LAB_0015cd48:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
LAB_0015cd52:
      uStack_90 = unaff_r6;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume();
    }
    else {
      if (uVar8 == 99) goto LAB_0015cd16;
      uVar10 = unaff_r8 == 0;
      uVar9 = true;
      if ((bool)uVar10) goto LAB_0015ccf8;
    }
    uStack_90 = 0xffffffff;
    func_0x0014db34(unaff_r8);
  } while ((bool)uVar9 && !(bool)uVar10);
  if (cRam0141d7e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2da);
    *(undefined4 *)PTR_DAT_0127e13c = uVar2;
    uVar2 = func_0x00e8f1d0(0x2db);
    *(undefined4 *)PTR_DAT_0127e140 = uVar2;
    cRam0141d7e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e138;
  piVar4 = (int *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
  iVar7 = UnityEngine.Object::op_Equality(0,piVar4,0,0);
  if (iVar7 == 1) {
    iVar7 = UnityEngine.Application::get_loadedLevel(0,0);
    if (iVar7 == 0xd) {
      ppuVar5 = &PTR_DAT_0127e13c;
    }
    else {
      ppuVar5 = &PTR_DAT_0127e140;
    }
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)*ppuVar5,0);
    piVar4 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar4 = piVar6;
    }
    piVar4 = (int *)UnityEngine.Object::Instantiate(0,piVar4,0);
    if (((piVar4 == (int *)0x0) || (*piVar4 != *(int *)PTR_DAT_0127c750)) || (piVar4 == (int *)0x0))
    goto LAB_0015ceb0;
    UnityEngine.Object::set_name(piVar4,*(undefined4 *)puVar1,0);
  }
  if ((piVar4 != (int *)0x0) &&
     (iVar7 = UnityEngine.GameObject::get_transform(piVar4,0), iVar7 != 0)) {
    iVar7 = UnityEngine.Transform::set_position(iVar7,extraout_r1,extraout_r2,extraout_r3,0);
    return iVar7;
  }
LAB_0015ceb0:
  func_0x00e899f0();
  if (cRam0141d7ec == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e138;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar2;
    cRam0141d7ec = '\x01';
  }
  uVar2 = UnityEngine.GameObject::Find(0,uVar2,0);
  iVar7 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar7 != 1) {
    return iVar7;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar7 = (*pcRam01424a64)(uVar2,0);
  return iVar7;
}



// void GameWorld__DropTheFlag (GameWorld_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x158d78

void GameWorld::DropTheFlag
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  
  if (cRam0141d7e8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar2;
    uVar2 = func_0x00e8f1d0(0x2da);
    *(undefined4 *)PTR_DAT_0127e13c = uVar2;
    uVar2 = func_0x00e8f1d0(0x2db);
    *(undefined4 *)PTR_DAT_0127e140 = uVar2;
    cRam0141d7e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e138;
  piVar3 = (int *)UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e138,0);
  iVar4 = UnityEngine.Object::op_Equality(0,piVar3,0,0);
  if (iVar4 == 1) {
    iVar4 = UnityEngine.Application::get_loadedLevel(0,0);
    if (iVar4 == 0xd) {
      ppuVar5 = &PTR_DAT_0127e13c;
    }
    else {
      ppuVar5 = &PTR_DAT_0127e140;
    }
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)*ppuVar5,0);
    piVar3 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar3 = piVar6;
    }
    piVar3 = (int *)UnityEngine.Object::Instantiate(0,piVar3,0);
    if (piVar3 == (int *)0x0) goto LAB_0015ceb0;
    if ((*piVar3 != *(int *)PTR_DAT_0127c750) || (piVar3 == (int *)0x0)) goto LAB_0015ceb0;
    UnityEngine.Object::set_name(piVar3,*(undefined4 *)puVar1,0);
  }
  if (piVar3 != (int *)0x0) {
    iVar4 = UnityEngine.GameObject::get_transform(piVar3,0);
    if (iVar4 != 0) {
      UnityEngine.Transform::set_position(iVar4,param_2,param_3,param_4,0);
      return;
    }
  }
LAB_0015ceb0:
  func_0x00e899f0();
  if (cRam0141d7ec == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e138;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar2;
    cRam0141d7ec = '\x01';
  }
  uVar2 = UnityEngine.GameObject::Find(0,uVar2,0);
  iVar4 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar4 != 1) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar2,0);
  return;
}



// void GameWorld__HideTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158eb4

void GameWorld::HideTheFlag(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam0141d7ec == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e138;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar2;
    cRam0141d7ec = '\x01';
  }
  uVar2 = UnityEngine.GameObject::Find(0,uVar2,0);
  iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar1 != 1) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar2,0);
  return;
}



// void GameWorld__CatchTheFlag (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f20

void GameWorld::CatchTheFlag(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam0141d7f0 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e138;
  }
  else {
    uVar2 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar2;
    cRam0141d7f0 = '\x01';
  }
  uVar2 = UnityEngine.GameObject::Find(0,uVar2,0);
  iVar1 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
  if (iVar1 != 1) {
    return;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(uVar2,0);
  return;
}



// void GameWorld__PreCalculateWayPoints (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::PreCalculateWayPoints(int param_1)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int extraout_r1;
  undefined4 *extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 *extraout_r2;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined4 *unaff_r6;
  uint uVar12;
  undefined4 *unaff_r8;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined1 auStack_610 [4];
  undefined4 *puStack_60c;
  int iStack_608;
  undefined4 *puStack_604;
  int iStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 *puStack_5d8;
  undefined1 auStack_5d4 [4];
  uint uStack_5d0;
  undefined *puStack_5bc;
  int iStack_5b8;
  int **ppiStack_5b4;
  int iStack_5b0;
  undefined1 *puStack_5ac;
  int *piStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 *puStack_530;
  undefined *puStack_52c;
  int iStack_528;
  undefined *puStack_524;
  int iStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  undefined4 *puStack_514;
  undefined4 uStack_504;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  short asStack_4e0 [2];
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  int iStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *apuStack_4b8 [4];
  int iStack_4a8;
  undefined4 uStack_4a4;
  undefined4 *puStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 *apuStack_490 [4];
  int iStack_480;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  short asStack_468 [2];
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  int iStack_39c;
  short sStack_398;
  undefined1 auStack_394 [4];
  undefined *puStack_390;
  undefined *puStack_37c;
  int iStack_378;
  int *piStack_374;
  int iStack_370;
  int *piStack_36c;
  int aiStack_308 [3];
  int *piStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  int iStack_2a8;
  int *piStack_2a4;
  int iStack_2a0;
  undefined1 *puStack_29c;
  int aiStack_238 [3];
  int *piStack_22c;
  undefined4 *puStack_228;
  undefined4 *puStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 *puStack_1fc;
  int iStack_1f8;
  undefined1 auStack_1f4 [4];
  uint uStack_1f0;
  undefined *puStack_1dc;
  int iStack_1d8;
  int *piStack_1d4;
  int iStack_1d0;
  undefined1 *puStack_1cc;
  undefined1 auStack_170 [8];
  uint uStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d7f8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_170;
  iStack_78 = _DAT_0015d65c + 0x15cfc8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015d660 | 1) + 0x15cfdc;
  iStack_a4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x12e);
    *(undefined4 *)PTR_DAT_0127dfa4 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x12f);
    *(undefined4 *)PTR_DAT_0127cb00 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000012b);
    *(undefined4 *)PTR_DAT_0127d79c = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000126);
    *(undefined4 *)PTR_DAT_0127cb80 = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000127);
    *(undefined4 *)PTR_DAT_0127caec = uVar4;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000128);
    *(undefined4 *)PTR_DAT_0127cad8 = uVar4;
    cRam0141d7f8 = '\x01';
  }
  puVar11 = PTR_DAT_0127ccac;
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_e4 = 0;
  iVar5 = *(int *)PTR_DAT_0127ccac;
  uStack_d0 = uStack_e0;
  uStack_cc = uStack_dc;
  uStack_c8 = uStack_d8;
  uStack_c0 = uStack_e0;
  uStack_bc = uStack_dc;
  uStack_b8 = uStack_d8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97f1c();
    iVar5 = *(int *)puVar11;
  }
  puVar10 = (undefined4 *)0xffffffff;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar5 = UnityEngine.GameObject::FindGameObjectsWithTag(0,**(undefined4 **)(iVar5 + 0x50),0);
  puVar11 = PTR_DAT_0127dfa4;
  if (iVar5 == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    goto code_r0x0015d348;
  }
  puStack_14c = (undefined4 *)(iVar5 + 0x10);
  puStack_148 = (undefined4 *)PTR_DAT_0127d79c;
  for (unaff_r8 = (undefined4 *)0x0; (int)unaff_r8 < (int)*(undefined4 **)(iVar5 + 0xc);
      unaff_r8 = (undefined4 *)((int)unaff_r8 + 1)) {
    if (*(undefined4 **)(iVar5 + 0xc) <= unaff_r8) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e89944();
    }
    uVar4 = puStack_14c[(int)unaff_r8];
    puStack_90 = (undefined4 *)0xffffffff;
    unaff_r6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar11);
    puStack_90 = (undefined4 *)0xffffffff;
    WayPoint::_ctor(unaff_r6,uVar4,0);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = WayPoint::get_WayPointObject(unaff_r6,0);
    if (iVar6 == 0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar6,*puStack_148);
    puStack_90 = (undefined4 *)0xffffffff;
    iVar7 = UnityEngine.Object::op_Inequality(0,0,iVar6,0);
    if (iVar7 == 1) {
      if (iVar6 == 0) goto LAB_0015d49a;
      *(undefined4 **)(iVar6 + 0x18) = unaff_r6;
    }
    if (*(int *)(iStack_a4 + 0x48) == 0) goto LAB_0015d49a;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_ac,0x16);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a8)(uStack_ac,unaff_r6);
  }
  if (*(int *)(iStack_a4 + 0x48) != 0) {
    puStack_154 = (undefined4 *)PTR_DAT_0127cb80;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f4,*(int *)(iStack_a4 + 0x48),*(undefined4 *)PTR_DAT_0127cb80);
    uStack_c4 = uStack_f4;
    uStack_c0 = uStack_f0;
    uStack_bc = uStack_ec;
    uStack_b8 = uStack_e8;
    puStack_14c = (undefined4 *)PTR_DAT_0127cad8;
    puStack_150 = (undefined4 *)PTR_DAT_0127caec;
    while( true ) {
      puStack_90 = (undefined4 *)0xf;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,*puStack_14c);
      if (iVar5 != 1) break;
      puStack_90 = (undefined4 *)0x10;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c4,*puStack_150);
      if (iVar5 == 0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        iVar5 = extraout_r1;
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_160 = iVar5;
      iVar5 = WayPoint::get_WayPointObject(iVar5,0);
      if (iVar5 == 0) {
        puStack_90 = (undefined4 *)0x3;
        iVar5 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      puStack_158 = (undefined4 *)
                    UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar5,*puStack_148);
      puStack_90 = (undefined4 *)0x5;
      iVar5 = UnityEngine.Object::op_Inequality(0,0,puStack_158,0);
      if (iVar5 != 0) {
        puVar10 = puStack_158;
        if (puStack_158 == (undefined4 *)0x0) {
          puStack_90 = (undefined4 *)0x6;
          func_0x00e899f0();
          puVar10 = extraout_r1_00;
        }
        uStack_168 = puVar10[4];
        if (uStack_168 == 0) {
          puStack_90 = (undefined4 *)0xe;
          uVar13 = func_0x00e899f0();
        }
        else {
          iStack_164 = uStack_168 + 0x10;
          uVar13 = (ulonglong)uStack_168;
        }
        while( true ) {
          puVar8 = (undefined4 *)(uVar13 >> 0x20);
          puVar10 = *(undefined4 **)((int)uVar13 + 0xc);
          if ((int)puVar10 <= (int)puVar8) break;
          puStack_158 = puVar8;
          if (puVar10 <= puVar8) {
            puStack_90 = (undefined4 *)0x7;
            func_0x00e89b48();
            puStack_90 = (undefined4 *)0x8;
            func_0x00e89944();
          }
          iStack_15c = *(int *)(iStack_164 + (int)puStack_158 * 4);
          puStack_90 = (undefined4 *)0x9;
          iVar5 = UnityEngine.Object::op_Inequality(0,0,iStack_15c,0);
          if (iVar5 == 1) {
            iVar5 = iStack_15c;
            if (iStack_15c == 0) {
              puStack_90 = (undefined4 *)0xa;
              iVar5 = func_0x00e899f0();
            }
            if (*(int *)(iVar5 + 0x18) != 0) {
              puStack_90 = (undefined4 *)0xb;
              WayPoint::AddAdjacentWayPoint(iStack_160,*(int *)(iVar5 + 0x18),0);
              iVar5 = *(int *)(iStack_15c + 0x18);
              if (iVar5 == 0) {
                puStack_90 = (undefined4 *)0xc;
                iVar5 = func_0x00e899f0();
              }
              puStack_90 = (undefined4 *)0xd;
              WayPoint::AddAdjacentWayPoint(iVar5,iStack_160,0);
            }
          }
          uVar13 = CONCAT44((undefined *)((int)puStack_158 + 1),uStack_168);
        }
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar10 = (undefined4 *)0x110;
    goto LAB_0015d366;
  }
LAB_0015d49a:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e899f0();
LAB_0015d4a4:
  puStack_90 = (undefined4 *)0xffffffff;
  uVar14 = func_0x0014db34(unaff_r8);
code_r0x0015d4b0:
  if ((int)((ulonglong)uVar14 >> 0x20) != 1) goto LAB_0015d53e;
  puVar8 = (undefined4 *)___cxa_begin_catch((int)uVar14);
  unaff_r6 = (undefined4 *)*puVar8;
  puStack_90 = (undefined4 *)0xffffffff;
  ___cxa_end_catch();
LAB_0015d4c6:
  uStack_144 = uStack_d4;
  uStack_140 = uStack_d0;
  uStack_13c = uStack_cc;
  uStack_138 = uStack_c8;
  puStack_90 = (undefined4 *)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
  if (iVar5 == 0) goto LAB_0015d538;
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a8)(uStack_ac);
  if (puVar10 == (undefined4 *)0x18b || unaff_r6 == (undefined4 *)0x0) {
    iVar5 = __Unwind_SjLj_Unregister(auStack_94);
    return iVar5;
  }
LAB_0015d548:
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r6);
  puVar10 = puStack_90;
  uVar14 = CONCAT44(iStack_88,uStack_8c);
  switch(puStack_90) {
  case (undefined4 *)0x0:
  case (undefined4 *)0x2:
  case (undefined4 *)0x5:
  case (undefined4 *)0x9:
  case (undefined4 *)0xb:
  case (undefined4 *)0xd:
    goto code_r0x0015d348;
  case (undefined4 *)0x1:
  case (undefined4 *)0x3:
  case (undefined4 *)0x4:
  case (undefined4 *)0xe:
  case (undefined4 *)0xf:
    goto code_r0x0015d348;
  case (undefined4 *)0x6:
  case (undefined4 *)0x7:
  case (undefined4 *)0x8:
  case (undefined4 *)0xa:
  case (undefined4 *)0xc:
code_r0x0015d348:
    if (iStack_88 != 1) goto LAB_0015d53e;
    puVar10 = (undefined4 *)___cxa_begin_catch(uStack_8c);
    unaff_r8 = (undefined4 *)*puVar10;
    puStack_90 = (undefined4 *)0xffffffff;
    ___cxa_end_catch();
    puVar10 = (undefined4 *)0x0;
LAB_0015d366:
    uStack_104 = uStack_c4;
    uStack_100 = uStack_c0;
    uStack_fc = uStack_bc;
    uStack_f8 = uStack_b8;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    if (iVar5 != 0) break;
LAB_0015d538:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0015d53e:
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_0015d548;
  case (undefined4 *)0x10:
  case (undefined4 *)0x18:
  case (undefined4 *)0x1b:
    puVar10 = puStack_9c;
    uVar14 = CONCAT44(iStack_88,uStack_8c);
    goto code_r0x0015d4b0;
  case (undefined4 *)0x11:
  case (undefined4 *)0x16:
  case (undefined4 *)0x17:
  case (undefined4 *)0x19:
  case (undefined4 *)0x1a:
  case (undefined4 *)0x1c:
  case (undefined4 *)0x1d:
    puVar10 = puStack_98;
    uVar14 = CONCAT44(iStack_88,uStack_8c);
    goto code_r0x0015d4b0;
  case (undefined4 *)0x12:
  case (undefined4 *)0x13:
  case (undefined4 *)0x14:
  case (undefined4 *)0x15:
    puVar10 = puStack_a0;
    if (iStack_88 == 1) {
      puStack_158 = (undefined4 *)___cxa_begin_catch(uStack_8c);
      puStack_158 = (undefined4 *)*puStack_158;
      puStack_98 = puStack_a0;
      puStack_148 = puStack_a0;
      puStack_90 = (undefined4 *)0x17;
      ___cxa_end_catch();
      goto LAB_0015d5cc;
    }
    goto code_r0x0015d4b0;
  case (undefined4 *)0x1e:
    goto code_r0x0015d75e;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xfe,0x15d636);
    (*pcVar1)();
  }
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
  puStack_90 = (undefined4 *)0xffffffff;
  (*(code *)*puStack_a8)(uStack_ac);
  unaff_r6 = (undefined4 *)0x0;
  if ((puVar10 != (undefined4 *)0x110) && (unaff_r6 = puVar10, unaff_r8 != (undefined4 *)0x0))
  goto LAB_0015d4a4;
  puStack_158 = unaff_r8;
  if (*(int *)(iStack_a4 + 0x48) == 0) goto LAB_0015d49a;
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator
            (&uStack_114,*(int *)(iStack_a4 + 0x48),*puStack_154);
  uStack_d4 = uStack_114;
  uStack_d0 = uStack_110;
  uStack_cc = uStack_10c;
  uStack_c8 = uStack_108;
  while( true ) {
    puStack_90 = (undefined4 *)0x1d;
    puStack_a0 = unaff_r6;
    puStack_98 = unaff_r6;
    iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d4,*puStack_14c);
    if (iVar5 != 1) break;
    puStack_98 = puStack_a0;
    puStack_90 = (undefined4 *)0x1e;
    puStack_148 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d4,*puStack_150);
    iVar5 = *(int *)(iStack_a4 + 0x48);
    if (iVar5 == 0) {
      puStack_9c = puStack_a0;
      puStack_90 = (undefined4 *)0x11;
      func_0x00e899f0();
      iVar5 = extraout_r1_01;
    }
    puStack_98 = puStack_a0;
    puStack_90 = (undefined4 *)0x12;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_124,iVar5,*puStack_154);
    uStack_e4 = uStack_124;
    uStack_e0 = uStack_120;
    uStack_dc = uStack_11c;
    uStack_d8 = uStack_118;
    while( true ) {
      puStack_90 = (undefined4 *)0x15;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e4,*puStack_14c);
      if (iVar5 != 1) break;
      puStack_90 = (undefined4 *)0x16;
      uVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e4,*puStack_150);
      uVar14 = CONCAT44(uVar4,puStack_148);
      if (puStack_148 == (undefined4 *)0x0) {
        puStack_90 = (undefined4 *)0x13;
        uVar14 = func_0x00e899f0(0x13,uVar4);
      }
      puStack_90 = (undefined4 *)0x14;
      WayPoint::AddWayPointDistance((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0);
    }
    puStack_148 = (undefined4 *)0x16d;
LAB_0015d5cc:
    puStack_98 = puStack_148;
    uStack_134 = uStack_e4;
    uStack_130 = uStack_e0;
    uStack_12c = uStack_dc;
    uStack_128 = uStack_d8;
    puStack_90 = (undefined4 *)0x18;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb00);
    puVar10 = puStack_148;
    if (iVar5 == 0) {
      puStack_9c = puStack_148;
      puStack_90 = (undefined4 *)0x19;
      func_0x00e899f0();
      puVar10 = extraout_r1_02;
    }
    puStack_90 = (undefined4 *)0x1a;
    puStack_98 = puVar10;
    func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_98 = puStack_148;
    puStack_90 = (undefined4 *)0x1b;
    (*(code *)*puStack_b0)(uStack_b4);
    unaff_r6 = puStack_148;
    if (puStack_148 == (undefined4 *)0x16d) {
      unaff_r6 = (undefined4 *)0x0;
    }
    else if (puStack_158 == (undefined4 *)0x0) {
      puStack_158 = (undefined4 *)0x0;
    }
    else {
      puStack_9c = puStack_148;
      puStack_90 = (undefined4 *)0x1c;
      func_0x0014db34();
    }
  }
  puVar10 = (undefined4 *)0x18b;
  unaff_r6 = puStack_158;
  goto LAB_0015d4c6;
code_r0x0015d75e:
  piStack_1d4 = &iStack_164;
  puStack_1cc = (undefined1 *)(aiStack_238 + 2);
  iStack_1d8 = iRam0015d9e8 + 0x15d794;
  uVar12 = (uint)bRam0141d800;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  iStack_1d0 = (uRam0015d9ec | 1) + 0x15d7ac;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_1f0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d800 = 1;
  }
  uStack_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_204 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_210 = 0;
  if (puVar10[3] == 0) {
    uStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_1f0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_210,puVar10[3],*(undefined4 *)PTR_DAT_0127cb74);
    puStack_224 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_228 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_22c = (int *)PTR_DAT_0127cc68;
    iStack_1f8 = 1;
    while( true ) {
      uStack_1f0 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_210,*puStack_224);
      if (iVar5 != 1) break;
      uStack_1f0 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_210,*puStack_228);
      if (iVar5 != 0) {
        uStack_1f0 = 1;
        iVar5 = Player::get_State(iVar5,0);
        iVar6 = *piStack_22c;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          aiStack_238[2] = iVar5;
          if (*(int *)(iVar6 + 0x60) == 0) {
            uStack_1f0 = 2;
            func_0x00e97f1c();
            iVar6 = *piStack_22c;
            iVar5 = aiStack_238[2];
          }
          else {
          }
        }
        if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x20)) {
          iStack_1f8 = iStack_1f8 + 1;
        }
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar12 = 0xffffffff;
    uStack_220 = uStack_210;
    uStack_21c = uStack_20c;
    uStack_218 = uStack_208;
    uStack_214 = uStack_204;
    uStack_1f0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      uStack_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_200,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1f0 = 0xffffffff;
      (*(code *)*puStack_1fc)(uStack_200);
      iVar5 = iStack_1f8;
      __Unwind_SjLj_Unregister(auStack_1f4);
      return iVar5;
    }
  }
  uStack_1f0 = uVar12;
  func_0x00e899f0();
  uStack_1f0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_1f0 = 0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  cVar3 = cRam0141d804;
  aiStack_238[0] = (int)((ulonglong)uVar14 >> 0x20) << 4;
  aiStack_238[1] = 0x15d9e9;
  piStack_2a4 = aiStack_238;
  puStack_29c = (undefined1 *)(aiStack_308 + 2);
  iStack_2a8 = iRam0015dc50 + 0x15da28;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  iStack_2a0 = (uRam0015dc54 | 1) + 0x15da40;
  __Unwind_SjLj_Register(auStack_2c4,iStack_2a0,*puVar10,puVar10[1]);
  if (cVar3 == '\0') {
    uStack_2c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_2c0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_2c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_2c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_2c0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141d804 = '\x01';
  }
  uStack_2dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e0 = 0;
  iVar5 = *(int *)((int)uVar14 + 8);
  if (iVar5 != 0) {
    uStack_2c0 = 0xffffffff;
    iVar5 = Player::InPlayingState(iVar5,0);
    iVar6 = *(int *)((int)uVar14 + 0xc);
    if (iVar6 != 0) {
      uStack_2c0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2e0,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2f8 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127cae0;
      iStack_2c8 = iVar5;
      while( true ) {
        uStack_2c0 = 3;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_2e0,*puStack_2f8);
        if (iVar5 != 1) break;
        uStack_2c0 = 4;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_2e0,*puStack_2f4);
        if (iVar5 == 0) {
          uStack_2c0 = 1;
          iVar5 = func_0x00e899f0();
        }
        uStack_2c0 = 2;
        iVar5 = Player::InPlayingState(iVar5,0);
        if (iVar5 != 0) {
          iStack_2c8 = iStack_2c8 + 1;
        }
      }
      unaff_r8 = (undefined4 *)0x0;
      uStack_2f0 = uStack_2e0;
      uStack_2ec = uStack_2dc;
      uStack_2e8 = uStack_2d8;
      uStack_2e4 = uStack_2d4;
      uStack_2c0 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_2c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2d0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_2c0 = 0xffffffff;
        (*(code *)*puStack_2cc)(uStack_2d0);
        iVar5 = iStack_2c8;
        __Unwind_SjLj_Unregister(auStack_2c4);
        return iVar5;
      }
    }
    uStack_2c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_2c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_2c0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar3 = cRam0141d808;
  puVar10 = (undefined4 *)extraout_r2[1];
  aiStack_308[0] = extraout_r1_03 << 4;
  iStack_39c = extraout_r1_03 << 8;
  aiStack_308[1] = 0x15dc4f;
  piStack_36c = &iStack_520;
  puVar11 = (undefined *)0x141d808;
  iStack_378 = _DAT_0015ebb4 + 0x15dc9c;
  sStack_398 = (short)*extraout_r2;
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  iStack_370 = (_DAT_0015ebb8 | 1) + 0x15dcae;
  piStack_374 = aiStack_308;
  __Unwind_SjLj_Register(auStack_394);
  if (cVar3 == '\0') {
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar4;
    puStack_390 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar4;
  }
  puVar2 = PTR_DAT_0127c380;
  uStack_400 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3b4 = 0;
  uStack_3d4 = 0;
  uStack_3c4 = 0;
  uStack_3e4 = 0;
  uStack_404 = 0;
  uStack_3f4 = 0;
  uStack_3f0 = uStack_400;
  uStack_3ec = uStack_3fc;
  uStack_3e8 = uStack_3f8;
  uStack_3e0 = uStack_400;
  uStack_3dc = uStack_3fc;
  uStack_3d8 = uStack_3f8;
  uStack_3d0 = uStack_400;
  uStack_3cc = uStack_3fc;
  uStack_3c8 = uStack_3f8;
  uStack_3c0 = uStack_400;
  uStack_3bc = uStack_3fc;
  uStack_3b8 = uStack_3f8;
  uStack_3b0 = uStack_400;
  uStack_3ac = uStack_3fc;
  uStack_3a8 = uStack_3f8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_390 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar6 = 0;
  iVar5 = extraout_r1_03;
  switch(extraout_r1_03) {
  case 0:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_390 = (undefined *)0xffffffff;
    Drone::_ctor(iVar6,0);
    break;
  case 1:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    puStack_390 = (undefined *)0xffffffff;
    Zergling::_ctor();
    break;
  case 2:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_390 = (undefined *)0xffffffff;
    Scorpion::_ctor(iVar6,0);
    break;
  case 3:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_390 = (undefined *)0xffffffff;
    Boomer::_ctor(iVar6,0);
    break;
  case 4:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    puStack_390 = (undefined *)0xffffffff;
    Tank::_ctor();
    break;
  case 5:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_390 = (undefined *)0xffffffff;
    Reaver::_ctor(iVar6,0);
    break;
  case 6:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_390 = (undefined *)0xffffffff;
    Mutalisk::_ctor(iVar6,0);
    break;
  case 7:
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    puStack_390 = (undefined *)0xffffffff;
    Worm::_ctor();
    break;
  case 8:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(int *)(iStack_39c + 8) == 0) goto code_r0x0015eb9e;
    puVar11 = (undefined *)0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_39c + 8),0);
    if (*(int *)(iStack_39c + 0xc) != 0) {
      puStack_390 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_3c4,*(int *)(iStack_39c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_390 = (undefined *)0x7;
        iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_3c4,*puStack_4e4);
        if (iVar5 != 1) break;
        puStack_390 = (undefined *)0x8;
        puVar10 = (undefined4 *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_3c4,*puStack_4e8);
        if (puVar10 != (undefined4 *)0x0) {
          puStack_390 = (undefined *)0x5;
          puStack_4ec = puVar10;
          iVar5 = Player::InPlayingState(puVar10,0);
          if (iVar5 == 1) {
            puStack_390 = (undefined *)0x6;
            Player::PlayTeleportAnimation(puStack_4ec,0);
          }
        }
      }
      puVar10 = (undefined4 *)0x0;
      iVar5 = -1;
      uStack_424 = uStack_3c4;
      uStack_420 = uStack_3c0;
      uStack_41c = uStack_3bc;
      uStack_418 = uStack_3b8;
      puStack_390 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_390 = (undefined *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      uVar4 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_39c + 0x24) = uVar4;
      *(short *)(iStack_39c + 0x28) = sStack_398;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eba8;
  case 9:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(int *)(iStack_39c + 8) == 0) goto code_r0x0015eb9e;
    puVar11 = (undefined *)0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_39c + 8),0);
    if (*(int *)(iStack_39c + 0xc) == 0) goto code_r0x0015eba8;
    puStack_390 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3d4,*(int *)(iStack_39c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_390 = (undefined *)0xb;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3d4,*puStack_4e4);
      if (iVar5 != 1) break;
      puStack_390 = (undefined *)0xc;
      puVar10 = (undefined4 *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3d4,*puStack_4e8);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_390 = (undefined *)0x9;
        puStack_4ec = puVar10;
        iVar5 = Player::InPlayingState(puVar10,0);
        if (iVar5 == 1) {
          puStack_390 = (undefined *)0xa;
          Player::PlayTeleportAnimation(puStack_4ec,0);
        }
      }
    }
    puVar10 = (undefined4 *)0x0;
    iVar5 = -1;
    uStack_434 = uStack_3d4;
    uStack_430 = uStack_3d0;
    uStack_42c = uStack_3cc;
    uStack_428 = uStack_3c8;
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_390 = (undefined *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      uVar4 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case 10:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(int *)(iStack_39c + 8) == 0) goto code_r0x0015eb9e;
    puVar11 = (undefined *)0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_39c + 8),0);
    if (*(int *)(iStack_39c + 0xc) == 0) goto code_r0x0015eba8;
    puStack_390 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3b4,*(int *)(iStack_39c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_390 = (undefined *)0x3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3b4,*puStack_4e4);
      if (iVar5 != 1) break;
      puStack_390 = (undefined *)0x4;
      puVar10 = (undefined4 *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3b4,*puStack_4e8);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_390 = (undefined *)0x1;
        puStack_4ec = puVar10;
        iVar5 = Player::InPlayingState(puVar10,0);
        if (iVar5 == 1) {
          puStack_390 = (undefined *)0x2;
          Player::PlayTeleportAnimation(puStack_4ec,0);
        }
      }
    }
    puVar10 = (undefined4 *)0x0;
    iVar5 = -1;
    uStack_414 = uStack_3b4;
    uStack_410 = uStack_3b0;
    uStack_40c = uStack_3ac;
    uStack_408 = uStack_3a8;
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_390 = (undefined *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      uVar4 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case 0xb:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(int *)(iStack_39c + 8) == 0) goto code_r0x0015eb9e;
    puVar11 = (undefined *)0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_39c + 8),0);
    if (*(int *)(iStack_39c + 0xc) == 0) goto code_r0x0015eba8;
    puStack_390 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3e4,*(int *)(iStack_39c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_390 = (undefined *)0xf;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3e4,*puStack_4e4);
      if (iVar5 != 1) break;
      puStack_390 = (undefined *)0x10;
      puVar10 = (undefined4 *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3e4,*puStack_4e8);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_390 = (undefined *)0xd;
        puStack_4ec = puVar10;
        iVar5 = Player::InPlayingState(puVar10,0);
        if (iVar5 == 1) {
          puStack_390 = (undefined *)0xe;
          Player::PlayTeleportAnimation(puStack_4ec,0);
        }
      }
    }
    puVar10 = (undefined4 *)0x0;
    iVar5 = -1;
    uStack_444 = uStack_3e4;
    uStack_440 = uStack_3e0;
    uStack_43c = uStack_3dc;
    uStack_438 = uStack_3d8;
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_390 = (undefined *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      uVar4 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(int *)(iStack_39c + 8) == 0) goto code_r0x0015eb9e;
    puVar11 = (undefined *)0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_39c + 8),0);
    if (*(int *)(iStack_39c + 0xc) == 0) goto code_r0x0015eba8;
    puStack_390 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3f4,*(int *)(iStack_39c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_390 = (undefined *)0x13;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3f4,*puStack_4e4);
      if (iVar5 != 1) break;
      puStack_390 = (undefined *)0x14;
      puVar10 = (undefined4 *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_3f4,*puStack_4e8);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_390 = (undefined *)0x11;
        puStack_4ec = puVar10;
        iVar5 = Player::InPlayingState(puVar10,0);
        if (iVar5 == 1) {
          puStack_390 = (undefined *)0x12;
          Player::PlayTeleportAnimation(puStack_4ec,0);
        }
      }
    }
    puVar10 = (undefined4 *)0x0;
    iVar5 = -1;
    uStack_454 = uStack_3f4;
    uStack_450 = uStack_3f0;
    uStack_44c = uStack_3ec;
    uStack_448 = uStack_3e8;
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_390 = (undefined *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      uVar4 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  case 0xe:
    if (*(char *)(iStack_39c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_39c + 0x80) = 1;
    if (*(int *)(iStack_39c + 8) == 0) goto code_r0x0015eb9e;
    puVar11 = (undefined *)0xffffffff;
    puStack_390 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_39c + 8),0);
    if (*(int *)(iStack_39c + 0xc) == 0) goto code_r0x0015eba8;
    puStack_390 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_404,*(int *)(iStack_39c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4e4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4e8 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_390 = (undefined *)0x17;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_404,*puStack_4e4);
      if (iVar5 != 1) break;
      puStack_390 = (undefined *)0x18;
      puVar10 = (undefined4 *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_404,*puStack_4e8);
      if (puVar10 != (undefined4 *)0x0) {
        puStack_390 = (undefined *)0x15;
        puStack_4ec = puVar10;
        iVar5 = Player::InPlayingState(puVar10,0);
        if (iVar5 == 1) {
          puStack_390 = (undefined *)0x16;
          Player::PlayTeleportAnimation(puStack_4ec,0);
        }
      }
    }
    puVar10 = (undefined4 *)0x0;
    iVar5 = -1;
    uStack_464 = uStack_404;
    uStack_460 = uStack_400;
    uStack_45c = uStack_3fc;
    uStack_458 = uStack_3f8;
    puStack_390 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_390 = (undefined *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      uVar4 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015ebae;
  }
  if (iVar6 == 0) {
code_r0x0015eb7e:
    iVar6 = 0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_39c + 0x80) == 1) goto LAB_0015eb80;
  puStack_390 = (undefined *)0xffffffff;
  Enemy::set_EnemyType(iVar6,extraout_r1_03,0);
  puStack_4e4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_468[0] = sStack_398;
  puStack_390 = (undefined *)0xffffffff;
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_468);
  iVar7 = *(int *)puVar2;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    puStack_390 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_4e8 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_390 = (undefined *)0xffffffff;
  uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar4,0);
  puStack_390 = (undefined *)0xffffffff;
  uVar4 = UnityEngine.GameObject::Find(0,uVar4,0);
  puStack_390 = (undefined *)0xffffffff;
  iVar7 = UnityEngine.Object::op_Equality(0,uVar4,0,0);
  if (iVar7 != 1) goto LAB_0015eb80;
  if (puStack_2f8 == (undefined4 *)0x0) {
    puVar11 = *(undefined **)(iStack_39c + 0x34);
    if (extraout_r1_03 - 1U < 7) {
      uVar12 = *(uint *)(&UNK_01199580 + (extraout_r1_03 - 1U) * 4);
    }
    else {
      uVar12 = 0;
    }
    if (puVar11 != (undefined *)0x0) {
      if (*(uint *)(puVar11 + 0xc) <= uVar12) {
        puStack_390 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_390 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      iVar5 = -1;
      puStack_390 = (undefined *)0xffffffff;
      puStack_4ec = puVar10;
      UnityEngine.Vector3::get_zero(&uStack_474,0,0);
      puStack_390 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&iStack_480,0,0);
      puStack_390 = (undefined *)0xffffffff;
      UnityEngine.Quaternion::get_identity(apuStack_490,0,0);
      iVar7 = *(int *)(puVar11 + uVar12 * 4 + 0x10);
      if (iVar7 != 0) {
        uStack_4f0 = uStack_474;
        iStack_520 = iStack_480;
        uStack_51c = uStack_47c;
        puStack_518 = puStack_478;
        puStack_514 = apuStack_490[0];
        uStack_498 = uStack_470;
        uStack_494 = uStack_46c;
        puVar10 = puStack_478;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_390 = (undefined *)0xffffffff;
    func_0x00e899f0();
code_r0x0015eba8:
    puStack_390 = puVar11;
    func_0x00e899f0();
  }
  else {
    puVar11 = *(undefined **)(iStack_39c + 0x38);
    if (extraout_r1_03 - 1U < 7) {
      uVar12 = *(uint *)(&UNK_01199580 + (extraout_r1_03 - 1U) * 4);
    }
    else {
      uVar12 = 0;
    }
    if (puVar11 == (undefined *)0x0) goto code_r0x0015eb9e;
    puVar8 = puVar10;
    puStack_4ec = puVar10;
    if (*(uint *)(puVar11 + 0xc) <= uVar12) {
      puVar8 = (undefined4 *)0xffffffff;
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    iVar5 = -1;
    puStack_390 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&uStack_49c,0,0);
    puStack_390 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&iStack_4a8,0,0);
    puStack_390 = (undefined *)0xffffffff;
    UnityEngine.Quaternion::get_identity(apuStack_4b8,0,0);
    iVar7 = *(int *)(puVar11 + uVar12 * 4 + 0x10);
    puVar10 = puVar8;
    if (iVar7 == 0) goto code_r0x0015eb9e;
    uStack_4f0 = uStack_49c;
    iStack_520 = iStack_4a8;
    uStack_51c = uStack_4a4;
    puStack_518 = puStack_4a0;
    puStack_514 = apuStack_4b8[0];
    puVar10 = apuStack_4b8[0];
code_r0x0015e686:
    puStack_390 = (undefined *)0xffffffff;
    iVar5 = 0;
    uStack_504 = 0;
    iVar7 = ObjectPool::CreateObject(iVar7,uStack_4f0,uStack_498,uStack_494);
    puVar11 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_390 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar7 == 0) goto code_r0x0015eb9e;
    iVar5 = -1;
    puStack_390 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (iVar7,*(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0xc),0);
    puVar10 = puStack_2f8;
    puStack_390 = (undefined *)0xffffffff;
    Enemy::set_IsElite(iVar6,puStack_2f8,0);
    puStack_390 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_3a4,0xc,iVar6);
    puStack_390 = (undefined *)0xffffffff;
    (*(code *)*puStack_3a0)(uStack_3a4,iVar7);
    puStack_390 = (undefined *)0xffffffff;
    Enemy::set_EnemyID(iVar6,(int)sStack_398,0);
    puStack_390 = (undefined *)0xffffffff;
    iVar9 = Enemy::GetTransform(iVar6,0);
    puStack_390 = (undefined *)0xffffffff;
    Enemy::GetLocalScale(&uStack_4c4,iVar6,0);
    puVar11 = (undefined *)0x0;
    if (iVar9 != 0) {
      puStack_390 = (undefined *)0xffffffff;
      iStack_520 = 0;
      UnityEngine.Transform::set_localScale(iVar9,uStack_4c4,uStack_4c0,uStack_4bc);
      if (puVar10 == (undefined4 *)0x1) {
        iVar5 = -1;
        puStack_390 = (undefined *)0xffffffff;
        puVar10 = (undefined4 *)0x0;
        iVar9 = Enemy::GetTransform(iVar6,0);
        puVar11 = (undefined *)0x0;
        if (iVar9 == 0) goto code_r0x0015ebae;
        puStack_390 = (undefined *)0xffffffff;
        UnityEngine.Transform::get_localScale(&uStack_4d0,iVar9,0);
        puStack_390 = (undefined *)0xffffffff;
        iStack_520 = iStack_4c8;
        uStack_51c = 0x3fa66666;
        puStack_518 = (undefined4 *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_4dc,0,uStack_4d0,uStack_4cc);
        puStack_390 = (undefined *)0xffffffff;
        iStack_520 = 0;
        UnityEngine.Transform::set_localScale(iVar9,uStack_4dc,uStack_4d8,uStack_4d4);
      }
      puVar11 = (undefined *)0xffffffff;
      puStack_390 = (undefined *)0xffffffff;
      iVar5 = 0;
      iVar9 = UnityEngine.GameObject::get_transform(iVar7,0);
      if (iVar9 != 0) {
        puStack_390 = (undefined *)0xffffffff;
        iStack_520 = 0;
        UnityEngine.Transform::set_position(iVar9,puStack_4ec,aiStack_308[2],piStack_2fc);
        asStack_4e0[0] = sStack_398;
        puStack_390 = (undefined *)0xffffffff;
        uVar4 = func_0x00e91990(*puStack_4e4,asStack_4e0);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          puStack_390 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined *)0xffffffff;
        puStack_390 = (undefined *)0xffffffff;
        uVar4 = System.String::Concat(0,*puStack_4e8,uVar4,0);
        puStack_390 = (undefined *)0xffffffff;
        UnityEngine.Object::set_name(iVar7,uVar4,0);
        puStack_390 = (undefined *)0xffffffff;
        uVar4 = UnityEngine.Object::get_name(iVar7,0);
        puStack_390 = (undefined *)0xffffffff;
        Enemy::set_EnemyName(iVar6,uVar4,0);
        iVar9 = *(int *)(iStack_39c + 0x10);
        puStack_390 = (undefined *)0xffffffff;
        puVar10 = (undefined4 *)UnityEngine.Object::get_name(iVar7,0);
        iVar5 = 0;
        if (iVar9 != 0) {
          puStack_390 = (undefined *)0xffffffff;
          func_0x00e97d5c(&uStack_3a4,0x21,iVar9);
          puStack_390 = (undefined *)0xffffffff;
          (*(code *)*puStack_3a0)(uStack_3a4,puVar10,iVar6);
LAB_0015eb80:
          __Unwind_SjLj_Unregister(auStack_394);
          return iVar6;
        }
      }
      goto code_r0x0015eba8;
    }
  }
code_r0x0015ebae:
  puStack_390 = (undefined *)iVar5;
  func_0x00e899f0();
  puStack_390 = (undefined *)0xffffffff;
  aiStack_308[2] = iVar5;
  piStack_2fc = aiStack_308;
  func_0x0014db34(puVar10);
  puStack_390 = (undefined *)0xffffffff;
  uVar14 = __Unwind_SjLj_Resume();
  puStack_524 = &UNK_0015ebd3;
  puStack_52c = puVar11;
  iStack_528 = extraout_r1_04 << 4;
  if (*(int *)((int)uVar14 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_534,0x16);
    iVar5 = (*(code *)*puStack_530)(uStack_534,(int)((ulonglong)uVar14 >> 0x20));
    return iVar5;
  }
  uVar14 = func_0x00e899f0();
  iStack_608 = (int)((ulonglong)uVar14 >> 0x20);
  uStack_538 = 0x15ebfb;
  ppiStack_5b4 = &piStack_53c;
  puStack_5ac = auStack_610;
  iStack_5b8 = _DAT_0015ee54 + 0x15ec36;
  uVar12 = (uint)bRam0141d80c;
  puStack_5bc = PTR____gxx_personality_sj0_0127c070;
  iStack_5b0 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  piStack_53c = &iStack_528;
  __Unwind_SjLj_Register(auStack_5d4);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_5d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_5d0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_5d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_5d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_5d0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    bRam0141d80c = 1;
  }
  uStack_5e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ec = 0;
  iVar5 = *(int *)((int)uVar14 + 0xc);
  if (iVar5 == 0) {
    uStack_5d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_5d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_5ec,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_60c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_604 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_5d0 = 3;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_5ec,*puStack_60c);
      if (iVar5 != 1) {
        iVar6 = 0x49;
        iVar5 = 0;
        goto LAB_0015eda4;
      }
      uStack_5d0 = 4;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_5ec,*puStack_604);
      if (iVar5 == 0) {
        uStack_5d0 = 1;
        iVar5 = func_0x00e899f0();
      }
      uStack_5d0 = 2;
      iStack_600 = iVar5;
      iVar5 = Player::GetUserID(iVar5,0);
    } while (iVar5 != iStack_608);
    iVar6 = 0x4b;
    iVar5 = iStack_600;
LAB_0015eda4:
    puVar10 = (undefined4 *)0x0;
    uVar12 = 0xffffffff;
    uStack_5fc = uStack_5ec;
    uStack_5f8 = uStack_5e8;
    uStack_5f4 = uStack_5e4;
    uStack_5f0 = uStack_5e0;
    uStack_5d0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar7 != 0) {
      uStack_5d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_5dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_5d0 = 0xffffffff;
      (*(code *)*puStack_5d8)(uStack_5dc);
      if ((iVar6 == 0x49) || (iVar6 != 0x4b)) {
        iVar5 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_5d4);
      return iVar5;
    }
  }
  uStack_5d0 = uVar12;
  func_0x00e899f0();
  uStack_5d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_5d0 = 0xffffffff;
  func_0x0014db34(puVar10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// ObjectPool_o* GameWorld__GetDeadBodyPool (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x159664

int GameWorld::GetDeadBodyPool(int param_1,uint param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar7;
  int extraout_r2_01;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  code *unaff_r6;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  code *unaff_r8;
  code *pcVar19;
  undefined4 uVar20;
  code *unaff_r11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  code *pcStack_98;
  code *pcStack_94;
  int iStack_90;
  int iStack_8c;
  int ****ppppiStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  code *pcStack_78;
  code *pcStack_74;
  code *pcStack_70;
  int iStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  int ***pppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  int **ppiStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int *piStack_18;
  int iStack_14;
  
  iVar11 = *(int *)(param_1 + 0x3c);
  if (iVar11 != 0) {
    if (*(uint *)(iVar11 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar11 + param_2 * 4 + 0x10);
  }
  uVar21 = func_0x00e899f0();
  pcVar12 = (code *)((ulonglong)uVar21 >> 0x20);
  iStack_14 = 0x15d689;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d7fc == '\0') {
    uVar1 = func_0x00e8e864(0x80000179);
    *(undefined4 *)PTR_DAT_0127debc = uVar1;
    cRam0141d7fc = '\x01';
  }
  pcVar2 = *(code **)((int)uVar21 + 0x14);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)func_0x00e899f0();
  }
  pcVar6 = *(code **)PTR_DAT_0127debc;
  pcVar9 = pcVar2;
  pcVar19 = pcVar12;
  if (pcVar2 != (code *)0x0) {
    uVar16 = *(uint *)(pcVar6 + 0xc);
    func_0x00e87108(uVar16);
    unaff_r6 = *(code **)(pcVar6 + 0xc);
    pcVar19 = (code *)**(undefined4 **)(*(int *)(uVar16 + 0x54) + 0x40);
    func_0x00e87108(unaff_r6);
    unaff_r11 = (code *)(*pcVar19)(pcVar2,pcVar12,*(undefined4 *)(*(uint *)(unaff_r6 + 0x54) + 0x40)
                                  );
    pcVar19 = pcVar2;
    unaff_r8 = pcVar12;
    if (*(int *)(pcVar2 + 8) != 0) {
      uVar16 = *(uint *)(pcVar6 + 0xc);
      uVar1 = *(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc);
      func_0x00e87108(uVar16);
      uVar8 = *(uint *)(pcVar6 + 0xc);
      pcStack_34 = (code *)**(undefined4 **)(*(int *)(uVar16 + 0x54) + 0x44);
      func_0x00e87108(uVar8);
      uStack_40 = (uint)unaff_r11 & 0x7fffffff;
      pcVar3 = (code *)___modsi3(uStack_40,uVar1);
      uStack_44 = *(undefined4 *)(*(int *)(uVar8 + 0x54) + 0x44);
      pcStack_3c = pcVar12;
      pcStack_38 = unaff_r11;
      iVar11 = (*pcStack_34)(pcVar2,pcVar3,unaff_r11,pcVar12);
      if (iVar11 != 0) {
        return 0;
      }
      iVar11 = *(int *)(pcVar2 + 0x1c);
      *(int *)(pcVar2 + 0x1c) = iVar11 + 1;
      unaff_r11 = pcVar2;
      if (*(int *)(pcVar2 + 0x20) <= iVar11) {
        uVar16 = *(uint *)(pcVar6 + 0xc);
        func_0x00e87108(uVar16);
        pcVar9 = *(code **)(pcVar6 + 0xc);
        pcVar19 = (code *)**(undefined4 **)(*(int *)(uVar16 + 0x54) + 0x48);
        func_0x00e87108(pcVar9);
        (*pcVar19)(pcVar2,*(undefined4 *)(*(int *)(pcVar9 + 0x54) + 0x48));
        unaff_r6 = pcVar3;
        if (*(int *)(pcVar2 + 8) == 0) goto LAB_002c523e;
        pcVar3 = (code *)___modsi3(uStack_40,*(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc));
      }
      pcVar9 = *(code **)(pcVar2 + 0x18);
      if (pcVar9 == (code *)0xffffffff) {
        pcVar9 = *(code **)(pcVar2 + 0x14);
        *(code **)(pcVar2 + 0x14) = pcVar9 + 1;
      }
      else {
        unaff_r8 = pcVar2 + 0xc;
        uVar16 = *(uint *)unaff_r8;
        pcVar19 = (code *)0x0;
        unaff_r6 = pcVar3;
        if (uVar16 == 0) goto LAB_002c523e;
        if (*(code **)(uVar16 + 0xc) <= pcVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)(((int)pcVar9 << 3 | 4U) + uVar16 + 0x10);
      }
      unaff_r6 = pcStack_38;
      unaff_r8 = pcVar2 + 0xc;
      pcVar12 = *(code **)unaff_r8;
      pcVar19 = pcVar12;
      pcVar6 = pcVar3;
      if (pcVar12 != (code *)0x0) {
        if (pcVar9 < *(code **)(pcVar12 + 0xc)) {
          *(code **)(pcVar12 + (int)pcVar9 * 8 + 0x10) = pcStack_38;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar19 = *(code **)unaff_r8;
          *(code **)(pcVar12 + (int)pcVar9 * 8 + 0x10) = unaff_r6;
          if (pcVar19 == (code *)0x0) goto LAB_002c523e;
        }
        pcStack_34 = (code *)((int)pcVar9 << 3);
        if (*(code **)(pcVar19 + 0xc) <= pcVar9) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(pcVar2 + 8);
        if (unaff_r6 != (code *)0x0) {
          unaff_r8 = unaff_r6;
          if (*(code **)(unaff_r6 + 0xc) <= pcVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r8 = *(code **)(pcVar2 + 8);
          }
          *(int *)(pcVar19 + ((uint)pcStack_34 | 4) + 0x10) =
               *(int *)(unaff_r6 + (int)pcVar3 * 4 + 0x10) + -1;
          if (unaff_r8 != (code *)0x0) {
            if (*(code **)(unaff_r8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar12 = pcStack_3c;
            *(code **)(unaff_r8 + (int)pcVar3 * 4 + 0x10) = pcVar9 + 1;
            iVar11 = *(int *)(pcVar2 + 0x10);
            pcVar19 = (code *)0x0;
            if (iVar11 != 0) {
              if (*(code **)(iVar11 + 0xc) <= pcVar9) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(code **)(iVar11 + (int)pcVar9 * 4 + 0x10) = pcVar12;
              *(int *)(pcVar2 + 0x2c) = *(int *)(pcVar2 + 0x2c) + 1;
              return 1;
            }
          }
        }
      }
    }
  }
LAB_002c523e:
  iVar11 = func_0x00e899f0();
  uStack_48 = 0x2c5243;
  *(undefined4 *)(iVar11 + 0x1c) = 0;
  iVar5 = *(int *)(iVar11 + 8);
  pcStack_54 = pcVar9;
  pcStack_50 = pcVar19;
  ppiStack_4c = &piStack_18;
  if (iVar5 != 0) {
    uStack_58 = 0;
    System.Array::Clear(0,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
    iVar5 = *(int *)(iVar11 + 0x10);
    if (iVar5 != 0) {
      pcVar19 = (code *)0x0;
      uStack_58 = 0;
      System.Array::Clear(0,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
      iVar5 = *(int *)(iVar11 + 0xc);
      if (iVar5 != 0) {
        uStack_58 = 0;
        System.Array::Clear(0,iVar5,0,*(undefined4 *)(iVar5 + 0xc));
        *(undefined4 *)(iVar11 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar11 + 0x14) = 0;
        iVar5 = *(int *)(iVar11 + 0x2c) + 1;
        *(int *)(iVar11 + 0x2c) = iVar5;
        return iVar5;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  uStack_5c = 0x2c5299;
  pcStack_78 = unaff_r8;
  pcStack_74 = pcVar6;
  pcStack_70 = unaff_r11;
  iStack_6c = iVar11;
  pcStack_68 = pcVar19;
  pcStack_64 = unaff_r6;
  pppiStack_60 = &ppiStack_4c;
  if (iVar5 != 0) {
    iVar10 = *(int *)(extraout_r2 + 0xc);
    func_0x00e87108(iVar10);
    iVar11 = *(int *)(extraout_r2 + 0xc);
    pcVar6 = (code *)**(undefined4 **)(*(int *)(iVar10 + 0x54) + 0x40);
    func_0x00e87108(iVar11);
    unaff_r11 = (code *)(*pcVar6)(iVar5,uVar1,*(undefined4 *)(*(int *)(iVar11 + 0x54) + 0x40));
    if (*(int *)(iVar5 + 8) != 0) {
      iVar11 = *(int *)(extraout_r2 + 0xc);
      uVar20 = *(undefined4 *)(*(int *)(iVar5 + 8) + 0xc);
      func_0x00e87108(iVar11);
      iVar10 = *(int *)(extraout_r2 + 0xc);
      pcVar12 = (code *)**(undefined4 **)(*(int *)(iVar11 + 0x54) + 0x44);
      func_0x00e87108(iVar10);
      uVar20 = ___modsi3((uint)unaff_r11 & 0x7fffffff,uVar20);
      uStack_7c = *(undefined4 *)(*(int *)(iVar10 + 0x54) + 0x44);
      iVar11 = (*pcVar12)(iVar5,uVar20,unaff_r11,uVar1);
      return iVar11;
    }
  }
  uVar22 = func_0x00e899f0();
  uVar20 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar10 = (int)uVar22;
  uStack_80 = 0x2c5313;
  pcStack_98 = pcVar6;
  pcStack_94 = unaff_r11;
  iStack_90 = iVar11;
  ppppiStack_84 = &pppiStack_60;
  if (cRam0141f6bc == '\0') {
    uStack_9c = uVar1;
    iStack_8c = iVar5;
    uVar1 = func_0x00e8e7f8(0xd);
    uVar21 = CONCAT44(uStack_9c,iStack_8c);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141f6bc = '\x01';
  }
  uStack_9c = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_8c = (int)uVar21;
  uStack_a8 = 0;
  if (iVar10 != 0) {
    iVar11 = *(int *)(extraout_r2_00 + 0xc);
    func_0x00e87108(iVar11);
    iVar5 = *(int *)(extraout_r2_00 + 0xc);
    pcVar12 = (code *)**(undefined4 **)(*(int *)(iVar11 + 0x54) + 0x40);
    func_0x00e87108(iVar5);
    uVar16 = (*pcVar12)(iVar10,uVar20,*(undefined4 *)(*(int *)(iVar5 + 0x54) + 0x40));
    iVar11 = *(int *)(iVar10 + 8);
    uVar21 = CONCAT44(uStack_9c,iStack_8c);
    if (iVar11 != 0) {
      uVar17 = *(uint *)(iVar11 + 0xc);
      uVar8 = ___modsi3(uVar16 & 0x7fffffff,uVar17);
      if (uVar17 <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar11 = *(int *)(iVar11 + uVar8 * 4 + 0x10);
      if (iVar11 != 0) {
        uVar17 = 0xffffffff;
        uVar18 = iVar11 - 1;
        do {
          iVar11 = *(int *)(iVar10 + 0xc);
          uVar21 = CONCAT44(uStack_9c,iStack_8c);
          if (iVar11 == 0) goto LAB_002c55d4;
          if (*(uint *)(iVar11 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = uVar18 << 3 | 4;
          uVar13 = *(uint *)(iVar11 + 0x10 + uVar7);
          if (*(uint *)(iVar11 + 0x10 + uVar18 * 8) == uVar16) {
            if (uVar16 == 0x80000000) {
              uVar21 = CONCAT44(uStack_9c,iStack_8c);
              if (*(int *)(iVar10 + 0x10) == 0) goto LAB_002c55d4;
              if (*(uint *)(*(int *)(iVar10 + 0x10) + 0xc) <= uVar18) {
                func_0x00e89b48();
                func_0x00e89944();
              }
            }
            iVar11 = *(int *)(iVar10 + 0x10);
            uVar21 = CONCAT44(uStack_9c,iStack_8c);
            if (iVar11 == 0) goto LAB_002c55d4;
            iVar5 = *(int *)(iVar10 + 0x24);
            if (*(uint *)(iVar11 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar21 = CONCAT44(uStack_9c,iStack_8c);
            if (iVar5 == 0) goto LAB_002c55d4;
            iVar14 = *(int *)(extraout_r2_00 + 0xc);
            func_0x00e87108(iVar14);
            uVar15 = *(undefined4 *)(*(int *)(iVar14 + 0x54) + 0x2c);
            func_0x00e87108(uVar15);
            uVar1 = *(undefined4 *)(iVar11 + uVar18 * 4 + 0x10);
            func_0x00e97d9c(&uStack_a4,0,uVar15,iVar5);
            iVar11 = (*(code *)*puStack_a0)(uStack_a4,uVar1,uVar20);
            uVar21 = CONCAT44(uStack_9c,iStack_8c);
            if (iVar11 != 0) {
              if (uVar18 == 0xffffffff) {
                return 0;
              }
              *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
              if (uVar17 == 0xffffffff) {
                iVar11 = *(int *)(iVar10 + 0xc);
                if (iVar11 == 0) goto LAB_002c55d4;
                iVar5 = *(int *)(iVar10 + 8);
                if (*(uint *)(iVar11 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar21 = CONCAT44(uStack_9c,iStack_8c);
                if (iVar5 == 0) goto LAB_002c55d4;
                iVar11 = *(int *)(iVar11 + uVar7 + 0x10);
                if (*(uint *)(iVar5 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(int *)(iVar5 + uVar8 * 4 + 0x10) = iVar11 + 1;
              }
              else {
                iVar11 = *(int *)(iVar10 + 0xc);
                uVar21 = CONCAT44(uStack_9c,iStack_8c);
                if (iVar11 == 0) goto LAB_002c55d4;
                iVar5 = iVar11;
                if (*(uint *)(iVar11 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar21 = CONCAT44(uStack_9c,iStack_8c);
                  iVar5 = *(int *)(iVar10 + 0xc);
                  if (iVar5 == 0) goto LAB_002c55d4;
                }
                if (*(uint *)(iVar5 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((uVar17 << 3 | 4) + iVar11 + 0x10) =
                     *(undefined4 *)(iVar5 + uVar7 + 0x10);
              }
              uVar21 = CONCAT44(uStack_9c,iStack_8c);
              iVar11 = *(int *)(iVar10 + 0xc);
              if (iVar11 != 0) {
                iVar5 = iVar11;
                if (*(uint *)(iVar11 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar5 = *(int *)(iVar10 + 0xc);
                }
                uVar21 = CONCAT44(uStack_9c,iStack_8c);
                *(undefined4 *)(iVar11 + uVar7 + 0x10) = *(undefined4 *)(iVar10 + 0x18);
                *(uint *)(iVar10 + 0x18) = uVar18;
                if (iVar5 != 0) {
                  if (*(uint *)(iVar5 + 0xc) <= uVar18) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar5 + uVar18 * 8 + 0x10) = 0;
                  iVar11 = *(int *)(iVar10 + 0x10);
                  if ((*(byte *)(*(int *)PTR_DAT_0127c318 + 0xac) & 1) == 0) {
                    uStack_a8 = 0;
                  }
                  else {
                    _memset(&uStack_a8,0,*(int *)(*(int *)PTR_DAT_0127c318 + 0x78) + -8);
                  }
                  uVar1 = uStack_a8;
                  uVar21 = CONCAT44(uStack_9c,iStack_8c);
                  if (iVar11 != 0) {
                    if (*(uint *)(iVar11 + 0xc) <= uVar18) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar11 + uVar18 * 4 + 0x10) = uVar1;
                    *(int *)(iVar10 + 0x2c) = *(int *)(iVar10 + 0x2c) + 1;
                    return 1;
                  }
                }
              }
              goto LAB_002c55d4;
            }
          }
          uVar17 = uVar18;
          uVar18 = uVar13;
        } while (uVar13 != 0xffffffff);
      }
      return 0;
    }
  }
LAB_002c55d4:
  uStack_9c = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_8c = (int)uVar21;
  func_0x00e899f0();
  if (cRam0141f6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f9a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c0 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotImplementedException::_ctor(uVar1,0);
  iVar11 = func_0x002b2430(uVar1);
  if (cRam0141f6c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c4 = '\x01';
  }
  if (*(int *)(iVar11 + 0x28) == 0) {
    return 0;
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f9a0);
  System.NotImplementedException::_ctor(uVar1,0);
  uVar21 = func_0x002b2430(uVar1);
  puVar4 = (undefined4 *)uVar21;
  *puVar4 = 0;
  puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = *(int *)(extraout_r2_01 + 0xc);
  func_0x00e87108(iVar5);
  iVar11 = *(int *)(extraout_r2_01 + 0xc);
  pcVar12 = (code *)**(undefined4 **)(*(int *)(iVar5 + 0x54) + 8);
  func_0x00e87108(iVar11);
  iVar11 = (*pcVar12)(puVar4,(int)((ulonglong)uVar21 >> 0x20),
                      *(undefined4 *)(*(int *)(iVar11 + 0x54) + 8));
  return iVar11;
}



// void GameWorld__AddLostEnemy (GameWorld_o* __this, int32_t enemyID, const MethodInfo* method);
// RVA 0x159688

int GameWorld::AddLostEnemy(int param_1,code *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  code *pcVar7;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar8;
  int extraout_r2_01;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  code *unaff_r6;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  code *unaff_r8;
  code *pcVar19;
  undefined4 uVar20;
  code *unaff_r11;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  int iStack_80;
  int iStack_7c;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  code *pcStack_60;
  int iStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  
  if (cRam0141d7fc == '\0') {
    uVar1 = func_0x00e8e864(0x80000179);
    *(undefined4 *)PTR_DAT_0127debc = uVar1;
    cRam0141d7fc = '\x01';
  }
  pcVar2 = *(code **)(param_1 + 0x14);
  if (pcVar2 == (code *)0x0) {
    pcVar2 = (code *)func_0x00e899f0();
  }
  pcVar7 = *(code **)PTR_DAT_0127debc;
  pcVar10 = pcVar2;
  pcVar19 = param_2;
  if (pcVar2 != (code *)0x0) {
    uVar16 = *(uint *)(pcVar7 + 0xc);
    func_0x00e87108(uVar16);
    unaff_r6 = *(code **)(pcVar7 + 0xc);
    pcVar19 = (code *)**(undefined4 **)(*(int *)(uVar16 + 0x54) + 0x40);
    func_0x00e87108(unaff_r6);
    unaff_r11 = (code *)(*pcVar19)(pcVar2,param_2,*(undefined4 *)(*(uint *)(unaff_r6 + 0x54) + 0x40)
                                  );
    pcVar19 = pcVar2;
    unaff_r8 = param_2;
    if (*(int *)(pcVar2 + 8) != 0) {
      uVar16 = *(uint *)(pcVar7 + 0xc);
      uVar1 = *(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc);
      func_0x00e87108(uVar16);
      uVar9 = *(uint *)(pcVar7 + 0xc);
      pcStack_24 = (code *)**(undefined4 **)(*(int *)(uVar16 + 0x54) + 0x44);
      func_0x00e87108(uVar9);
      uStack_30 = (uint)unaff_r11 & 0x7fffffff;
      pcVar3 = (code *)___modsi3(uStack_30,uVar1);
      uStack_34 = *(undefined4 *)(*(int *)(uVar9 + 0x54) + 0x44);
      pcStack_2c = param_2;
      pcStack_28 = unaff_r11;
      iVar4 = (*pcStack_24)(pcVar2,pcVar3,unaff_r11,param_2);
      if (iVar4 != 0) {
        return 0;
      }
      iVar4 = *(int *)(pcVar2 + 0x1c);
      *(int *)(pcVar2 + 0x1c) = iVar4 + 1;
      unaff_r11 = pcVar2;
      if (*(int *)(pcVar2 + 0x20) <= iVar4) {
        uVar16 = *(uint *)(pcVar7 + 0xc);
        func_0x00e87108(uVar16);
        pcVar10 = *(code **)(pcVar7 + 0xc);
        pcVar19 = (code *)**(undefined4 **)(*(int *)(uVar16 + 0x54) + 0x48);
        func_0x00e87108(pcVar10);
        (*pcVar19)(pcVar2,*(undefined4 *)(*(int *)(pcVar10 + 0x54) + 0x48));
        unaff_r6 = pcVar3;
        if (*(int *)(pcVar2 + 8) == 0) goto LAB_002c523e;
        pcVar3 = (code *)___modsi3(uStack_30,*(undefined4 *)(*(int *)(pcVar2 + 8) + 0xc));
      }
      pcVar10 = *(code **)(pcVar2 + 0x18);
      if (pcVar10 == (code *)0xffffffff) {
        pcVar10 = *(code **)(pcVar2 + 0x14);
        *(code **)(pcVar2 + 0x14) = pcVar10 + 1;
      }
      else {
        unaff_r8 = pcVar2 + 0xc;
        uVar16 = *(uint *)unaff_r8;
        pcVar19 = (code *)0x0;
        unaff_r6 = pcVar3;
        if (uVar16 == 0) goto LAB_002c523e;
        if (*(code **)(uVar16 + 0xc) <= pcVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(pcVar2 + 0x18) = *(undefined4 *)(((int)pcVar10 << 3 | 4U) + uVar16 + 0x10);
      }
      unaff_r6 = pcStack_28;
      unaff_r8 = pcVar2 + 0xc;
      pcVar12 = *(code **)unaff_r8;
      pcVar19 = pcVar12;
      pcVar7 = pcVar3;
      if (pcVar12 != (code *)0x0) {
        if (pcVar10 < *(code **)(pcVar12 + 0xc)) {
          *(code **)(pcVar12 + (int)pcVar10 * 8 + 0x10) = pcStack_28;
        }
        else {
          func_0x00e89b48();
          func_0x00e89944();
          pcVar19 = *(code **)unaff_r8;
          *(code **)(pcVar12 + (int)pcVar10 * 8 + 0x10) = unaff_r6;
          if (pcVar19 == (code *)0x0) goto LAB_002c523e;
        }
        pcStack_24 = (code *)((int)pcVar10 << 3);
        if (*(code **)(pcVar19 + 0xc) <= pcVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(pcVar2 + 8);
        if (unaff_r6 != (code *)0x0) {
          unaff_r8 = unaff_r6;
          if (*(code **)(unaff_r6 + 0xc) <= pcVar3) {
            func_0x00e89b48();
            func_0x00e89944();
            unaff_r8 = *(code **)(pcVar2 + 8);
          }
          *(int *)(pcVar19 + ((uint)pcStack_24 | 4) + 0x10) =
               *(int *)(unaff_r6 + (int)pcVar3 * 4 + 0x10) + -1;
          if (unaff_r8 != (code *)0x0) {
            if (*(code **)(unaff_r8 + 0xc) <= pcVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pcVar12 = pcStack_2c;
            *(code **)(unaff_r8 + (int)pcVar3 * 4 + 0x10) = pcVar10 + 1;
            iVar4 = *(int *)(pcVar2 + 0x10);
            pcVar19 = (code *)0x0;
            if (iVar4 != 0) {
              if (*(code **)(iVar4 + 0xc) <= pcVar10) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(code **)(iVar4 + (int)pcVar10 * 4 + 0x10) = pcVar12;
              *(int *)(pcVar2 + 0x2c) = *(int *)(pcVar2 + 0x2c) + 1;
              return 1;
            }
          }
        }
      }
    }
  }
LAB_002c523e:
  iVar4 = func_0x00e899f0();
  uStack_38 = 0x2c5243;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  iVar6 = *(int *)(iVar4 + 8);
  pcStack_44 = pcVar10;
  pcStack_40 = pcVar19;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (iVar6 != 0) {
    uStack_48 = 0;
    System.Array::Clear(0,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
    iVar6 = *(int *)(iVar4 + 0x10);
    if (iVar6 != 0) {
      pcVar19 = (code *)0x0;
      uStack_48 = 0;
      System.Array::Clear(0,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
      iVar6 = *(int *)(iVar4 + 0xc);
      if (iVar6 != 0) {
        uStack_48 = 0;
        System.Array::Clear(0,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        iVar6 = *(int *)(iVar4 + 0x2c) + 1;
        *(int *)(iVar4 + 0x2c) = iVar6;
        return iVar6;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar6 = (int)uVar21;
  uStack_4c = 0x2c5299;
  pcStack_68 = unaff_r8;
  pcStack_64 = pcVar7;
  pcStack_60 = unaff_r11;
  iStack_5c = iVar4;
  pcStack_58 = pcVar19;
  pcStack_54 = unaff_r6;
  ppiStack_50 = &piStack_3c;
  if (iVar6 != 0) {
    iVar11 = *(int *)(extraout_r2 + 0xc);
    func_0x00e87108(iVar11);
    iVar4 = *(int *)(extraout_r2 + 0xc);
    pcVar7 = (code *)**(undefined4 **)(*(int *)(iVar11 + 0x54) + 0x40);
    func_0x00e87108(iVar4);
    unaff_r11 = (code *)(*pcVar7)(iVar6,uVar1,*(undefined4 *)(*(int *)(iVar4 + 0x54) + 0x40));
    if (*(int *)(iVar6 + 8) != 0) {
      iVar4 = *(int *)(extraout_r2 + 0xc);
      uVar20 = *(undefined4 *)(*(int *)(iVar6 + 8) + 0xc);
      func_0x00e87108(iVar4);
      iVar11 = *(int *)(extraout_r2 + 0xc);
      pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0x44);
      func_0x00e87108(iVar11);
      uVar20 = ___modsi3((uint)unaff_r11 & 0x7fffffff,uVar20);
      uStack_6c = *(undefined4 *)(*(int *)(iVar11 + 0x54) + 0x44);
      iVar4 = (*pcVar2)(iVar6,uVar20,unaff_r11,uVar1);
      return iVar4;
    }
  }
  uVar22 = func_0x00e899f0();
  uVar20 = (undefined4)((ulonglong)uVar22 >> 0x20);
  iVar11 = (int)uVar22;
  uStack_70 = 0x2c5313;
  pcStack_88 = pcVar7;
  pcStack_84 = unaff_r11;
  iStack_80 = iVar4;
  pppiStack_74 = &ppiStack_50;
  if (cRam0141f6bc == '\0') {
    uStack_8c = uVar1;
    iStack_7c = iVar6;
    uVar1 = func_0x00e8e7f8(0xd);
    uVar21 = CONCAT44(uStack_8c,iStack_7c);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141f6bc = '\x01';
  }
  uStack_8c = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_7c = (int)uVar21;
  uStack_98 = 0;
  if (iVar11 != 0) {
    iVar4 = *(int *)(extraout_r2_00 + 0xc);
    func_0x00e87108(iVar4);
    iVar6 = *(int *)(extraout_r2_00 + 0xc);
    pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar4 + 0x54) + 0x40);
    func_0x00e87108(iVar6);
    uVar16 = (*pcVar2)(iVar11,uVar20,*(undefined4 *)(*(int *)(iVar6 + 0x54) + 0x40));
    iVar4 = *(int *)(iVar11 + 8);
    uVar21 = CONCAT44(uStack_8c,iStack_7c);
    if (iVar4 != 0) {
      uVar17 = *(uint *)(iVar4 + 0xc);
      uVar9 = ___modsi3(uVar16 & 0x7fffffff,uVar17);
      if (uVar17 <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + uVar9 * 4 + 0x10);
      if (iVar4 != 0) {
        uVar17 = 0xffffffff;
        uVar18 = iVar4 - 1;
        do {
          iVar4 = *(int *)(iVar11 + 0xc);
          uVar21 = CONCAT44(uStack_8c,iStack_7c);
          if (iVar4 == 0) goto LAB_002c55d4;
          if (*(uint *)(iVar4 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = uVar18 << 3 | 4;
          uVar13 = *(uint *)(iVar4 + 0x10 + uVar8);
          if (*(uint *)(iVar4 + 0x10 + uVar18 * 8) == uVar16) {
            if (uVar16 == 0x80000000) {
              uVar21 = CONCAT44(uStack_8c,iStack_7c);
              if (*(int *)(iVar11 + 0x10) == 0) goto LAB_002c55d4;
              if (*(uint *)(*(int *)(iVar11 + 0x10) + 0xc) <= uVar18) {
                func_0x00e89b48();
                func_0x00e89944();
              }
            }
            iVar4 = *(int *)(iVar11 + 0x10);
            uVar21 = CONCAT44(uStack_8c,iStack_7c);
            if (iVar4 == 0) goto LAB_002c55d4;
            iVar6 = *(int *)(iVar11 + 0x24);
            if (*(uint *)(iVar4 + 0xc) <= uVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar21 = CONCAT44(uStack_8c,iStack_7c);
            if (iVar6 == 0) goto LAB_002c55d4;
            iVar14 = *(int *)(extraout_r2_00 + 0xc);
            func_0x00e87108(iVar14);
            uVar15 = *(undefined4 *)(*(int *)(iVar14 + 0x54) + 0x2c);
            func_0x00e87108(uVar15);
            uVar1 = *(undefined4 *)(iVar4 + uVar18 * 4 + 0x10);
            func_0x00e97d9c(&uStack_94,0,uVar15,iVar6);
            iVar4 = (*(code *)*puStack_90)(uStack_94,uVar1,uVar20);
            uVar21 = CONCAT44(uStack_8c,iStack_7c);
            if (iVar4 != 0) {
              if (uVar18 == 0xffffffff) {
                return 0;
              }
              *(int *)(iVar11 + 0x1c) = *(int *)(iVar11 + 0x1c) + -1;
              if (uVar17 == 0xffffffff) {
                iVar4 = *(int *)(iVar11 + 0xc);
                if (iVar4 == 0) goto LAB_002c55d4;
                iVar6 = *(int *)(iVar11 + 8);
                if (*(uint *)(iVar4 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar21 = CONCAT44(uStack_8c,iStack_7c);
                if (iVar6 == 0) goto LAB_002c55d4;
                iVar4 = *(int *)(iVar4 + uVar8 + 0x10);
                if (*(uint *)(iVar6 + 0xc) <= uVar9) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(int *)(iVar6 + uVar9 * 4 + 0x10) = iVar4 + 1;
              }
              else {
                iVar4 = *(int *)(iVar11 + 0xc);
                uVar21 = CONCAT44(uStack_8c,iStack_7c);
                if (iVar4 == 0) goto LAB_002c55d4;
                iVar6 = iVar4;
                if (*(uint *)(iVar4 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar21 = CONCAT44(uStack_8c,iStack_7c);
                  iVar6 = *(int *)(iVar11 + 0xc);
                  if (iVar6 == 0) goto LAB_002c55d4;
                }
                if (*(uint *)(iVar6 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined4 *)((uVar17 << 3 | 4) + iVar4 + 0x10) =
                     *(undefined4 *)(iVar6 + uVar8 + 0x10);
              }
              uVar21 = CONCAT44(uStack_8c,iStack_7c);
              iVar4 = *(int *)(iVar11 + 0xc);
              if (iVar4 != 0) {
                iVar6 = iVar4;
                if (*(uint *)(iVar4 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar6 = *(int *)(iVar11 + 0xc);
                }
                uVar21 = CONCAT44(uStack_8c,iStack_7c);
                *(undefined4 *)(iVar4 + uVar8 + 0x10) = *(undefined4 *)(iVar11 + 0x18);
                *(uint *)(iVar11 + 0x18) = uVar18;
                if (iVar6 != 0) {
                  if (*(uint *)(iVar6 + 0xc) <= uVar18) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 *)(iVar6 + uVar18 * 8 + 0x10) = 0;
                  iVar4 = *(int *)(iVar11 + 0x10);
                  if ((*(byte *)(*(int *)PTR_DAT_0127c318 + 0xac) & 1) == 0) {
                    uStack_98 = 0;
                  }
                  else {
                    _memset(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127c318 + 0x78) + -8);
                  }
                  uVar1 = uStack_98;
                  uVar21 = CONCAT44(uStack_8c,iStack_7c);
                  if (iVar4 != 0) {
                    if (*(uint *)(iVar4 + 0xc) <= uVar18) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)(iVar4 + uVar18 * 4 + 0x10) = uVar1;
                    *(int *)(iVar11 + 0x2c) = *(int *)(iVar11 + 0x2c) + 1;
                    return 1;
                  }
                }
              }
              goto LAB_002c55d4;
            }
          }
          uVar17 = uVar18;
          uVar18 = uVar13;
        } while (uVar13 != 0xffffffff);
      }
      return 0;
    }
  }
LAB_002c55d4:
  uStack_8c = (undefined4)((ulonglong)uVar21 >> 0x20);
  iStack_7c = (int)uVar21;
  func_0x00e899f0();
  if (cRam0141f6c0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f9a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c0 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotImplementedException::_ctor(uVar1,0);
  iVar4 = func_0x002b2430(uVar1);
  if (cRam0141f6c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x589);
    *(undefined4 *)PTR_DAT_0127f9a0 = uVar1;
    cRam0141f6c4 = '\x01';
  }
  if (*(int *)(iVar4 + 0x28) == 0) {
    return 0;
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f9a0);
  System.NotImplementedException::_ctor(uVar1,0);
  uVar21 = func_0x002b2430(uVar1);
  puVar5 = (undefined4 *)uVar21;
  *puVar5 = 0;
  puVar5[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = *(int *)(extraout_r2_01 + 0xc);
  func_0x00e87108(iVar6);
  iVar4 = *(int *)(extraout_r2_01 + 0xc);
  pcVar2 = (code *)**(undefined4 **)(*(int *)(iVar6 + 0x54) + 8);
  func_0x00e87108(iVar4);
  iVar4 = (*pcVar2)(puVar5,(int)((ulonglong)uVar21 >> 0x20),
                    *(undefined4 *)(*(int *)(iVar4 + 0x54) + 8));
  return iVar4;
}



// int32_t GameWorld__GetLostEnemyCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x1596e0

void GameWorld::GetLostEnemyCount(int param_1)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = func_0x00e899f0();
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    return;
  }
  func_0x00e97d5c(&uStack_10,4);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void GameWorld__AddRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159704

void GameWorld::AddRespawnedEnemy(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return;
}



// int32_t GameWorld__GetRespawnedEnemy (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15970c

undefined4 GameWorld::GetRespawnedEnemy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// ThirdPersonStandardCameraScript_o* GameWorld__GetCamera (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159710

undefined4 GameWorld::GetCamera(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



// int32_t GameWorld__GetEnemyTypeID (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x159714

undefined4 GameWorld::GetEnemyTypeID(undefined4 param_1,int param_2)

{
  if (param_2 - 1U < 7) {
    return *(undefined4 *)(&UNK_01199580 + (param_2 - 1U) * 4);
  }
  return 0;
}



// int32_t GameWorld__get_EnemyID (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159730

undefined4 GameWorld::get_EnemyID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void GameWorld__set_EnemyID (GameWorld_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x159734

void GameWorld::set_EnemyID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// int32_t GameWorld__GetPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x159738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::GetPlayerCount(int param_1)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r2;
  undefined *puVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_4c0 [4];
  undefined4 *puStack_4bc;
  int iStack_4b8;
  undefined4 *puStack_4b4;
  int iStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  int iStack_468;
  int **ppiStack_464;
  int iStack_460;
  undefined1 *puStack_45c;
  int *piStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 *puStack_3e0;
  undefined *puStack_3dc;
  int iStack_3d8;
  undefined *puStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 *puStack_3c4;
  undefined4 uStack_3b4;
  undefined4 uStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  undefined4 *puStack_394;
  short asStack_390 [2];
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  int iStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 *apuStack_368 [4];
  int iStack_358;
  undefined4 uStack_354;
  undefined4 *puStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 *apuStack_340 [4];
  int iStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  short asStack_318 [2];
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 *puStack_250;
  int iStack_24c;
  short sStack_248;
  undefined1 auStack_244 [4];
  undefined *puStack_240;
  undefined *puStack_22c;
  int iStack_228;
  int *piStack_224;
  int iStack_220;
  int *piStack_21c;
  int aiStack_1b8 [3];
  int *piStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  int iStack_158;
  int *piStack_154;
  int iStack_150;
  undefined1 *puStack_14c;
  int aiStack_e8 [3];
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x00e97d5c(&iStack_10,0x14);
    iVar3 = (*(code *)*puStack_c)(iStack_10);
    return iVar3 + 1;
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  uStack_14 = 0x15d75d;
  ppiStack_84 = &piStack_18;
  puStack_7c = (undefined1 *)(aiStack_e8 + 2);
  iStack_88 = iRam0015d9e8 + 0x15d794;
  uVar10 = (uint)bRam0141d800;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam0015d9ec | 1) + 0x15d7ac;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d800 = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if (puVar4[3] == 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c0,puVar4[3],*(undefined4 *)PTR_DAT_0127cb74);
    puStack_d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d8 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_dc = (int *)PTR_DAT_0127cc68;
    iStack_a8 = 1;
    while( true ) {
      uStack_a0 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,*puStack_d4);
      if (iVar3 != 1) break;
      uStack_a0 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c0,*puStack_d8);
      if (iVar3 != 0) {
        uStack_a0 = 1;
        iVar3 = Player::get_State(iVar3,0);
        iVar6 = *piStack_dc;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          aiStack_e8[2] = iVar3;
          if (*(int *)(iVar6 + 0x60) == 0) {
            uStack_a0 = 2;
            func_0x00e97f1c();
            iVar6 = *piStack_dc;
            iVar3 = aiStack_e8[2];
          }
          else {
          }
        }
        if (iVar3 != *(int *)(*(int *)(iVar6 + 0x50) + 0x20)) {
          iStack_a8 = iStack_a8 + 1;
        }
      }
    }
    unaff_r8 = 0;
    uVar10 = 0xffffffff;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_a0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      iVar3 = iStack_a8;
      __Unwind_SjLj_Unregister(auStack_a4);
      return iVar3;
    }
  }
  uStack_a0 = uVar10;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_a0 = 0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141d804;
  aiStack_e8[0] = (int)((ulonglong)uVar12 >> 0x20) << 4;
  aiStack_e8[1] = 0x15d9e9;
  piStack_154 = aiStack_e8;
  puStack_14c = (undefined1 *)(aiStack_1b8 + 2);
  iStack_158 = iRam0015dc50 + 0x15da28;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  iStack_150 = (uRam0015dc54 | 1) + 0x15da40;
  __Unwind_SjLj_Register(auStack_174,iStack_150,*puVar4,puVar4[1]);
  if (cVar2 == '\0') {
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_170 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    cRam0141d804 = '\x01';
  }
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_190 = 0;
  iVar3 = *(int *)((int)uVar12 + 8);
  if (iVar3 != 0) {
    uStack_170 = 0xffffffff;
    iVar3 = Player::InPlayingState(iVar3,0);
    iVar6 = *(int *)((int)uVar12 + 0xc);
    if (iVar6 != 0) {
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_190,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1a8 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1a4 = (undefined4 *)PTR_DAT_0127cae0;
      iStack_178 = iVar3;
      while( true ) {
        uStack_170 = 3;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_190,*puStack_1a8);
        if (iVar3 != 1) break;
        uStack_170 = 4;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_190,*puStack_1a4);
        if (iVar3 == 0) {
          uStack_170 = 1;
          iVar3 = func_0x00e899f0();
        }
        uStack_170 = 2;
        iVar3 = Player::InPlayingState(iVar3,0);
        if (iVar3 != 0) {
          iStack_178 = iStack_178 + 1;
        }
      }
      unaff_r8 = 0;
      uStack_1a0 = uStack_190;
      uStack_19c = uStack_18c;
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_170 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar3 != 0) {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        iVar3 = iStack_178;
        __Unwind_SjLj_Unregister(auStack_174);
        return iVar3;
      }
    }
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_170 = 0xffffffff;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_170 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  puVar4 = (undefined4 *)extraout_r2[1];
  aiStack_1b8[0] = extraout_r1 << 4;
  iStack_24c = extraout_r1 << 8;
  aiStack_1b8[1] = 0x15dc4f;
  piStack_21c = &iStack_3d0;
  puVar9 = (undefined *)0x141d808;
  iStack_228 = _DAT_0015ebb4 + 0x15dc9c;
  sStack_248 = (short)*extraout_r2;
  puStack_22c = PTR____gxx_personality_sj0_0127c070;
  iStack_220 = (_DAT_0015ebb8 | 1) + 0x15dcae;
  piStack_224 = aiStack_1b8;
  __Unwind_SjLj_Register(auStack_244);
  if (cVar2 == '\0') {
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar5;
    puStack_240 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_264 = 0;
  uStack_284 = 0;
  uStack_274 = 0;
  uStack_294 = 0;
  uStack_2b4 = 0;
  uStack_2a4 = 0;
  uStack_2a0 = uStack_2b0;
  uStack_29c = uStack_2ac;
  uStack_298 = uStack_2a8;
  uStack_290 = uStack_2b0;
  uStack_28c = uStack_2ac;
  uStack_288 = uStack_2a8;
  uStack_280 = uStack_2b0;
  uStack_27c = uStack_2ac;
  uStack_278 = uStack_2a8;
  uStack_270 = uStack_2b0;
  uStack_26c = uStack_2ac;
  uStack_268 = uStack_2a8;
  uStack_260 = uStack_2b0;
  uStack_25c = uStack_2ac;
  uStack_258 = uStack_2a8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_240 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar6 = 0;
  iVar3 = extraout_r1;
  switch(extraout_r1) {
  case 0:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_240 = (undefined *)0xffffffff;
    Drone::_ctor(iVar6,0);
    break;
  case 1:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    puStack_240 = (undefined *)0xffffffff;
    Zergling::_ctor();
    break;
  case 2:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_240 = (undefined *)0xffffffff;
    Scorpion::_ctor(iVar6,0);
    break;
  case 3:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_240 = (undefined *)0xffffffff;
    Boomer::_ctor(iVar6,0);
    break;
  case 4:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    puStack_240 = (undefined *)0xffffffff;
    Tank::_ctor();
    break;
  case 5:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_240 = (undefined *)0xffffffff;
    Reaver::_ctor(iVar6,0);
    break;
  case 6:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_240 = (undefined *)0xffffffff;
    Mutalisk::_ctor(iVar6,0);
    break;
  case 7:
    puStack_240 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    puStack_240 = (undefined *)0xffffffff;
    Worm::_ctor();
    break;
  case 8:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(int *)(iStack_24c + 8) != 0) {
      puVar9 = (undefined *)0xffffffff;
      puStack_240 = (undefined *)0xffffffff;
      Player::PlayTeleportAnimation(*(int *)(iStack_24c + 8),0);
      if (*(int *)(iStack_24c + 0xc) == 0) goto code_r0x0015eba8;
      puStack_240 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_274,*(int *)(iStack_24c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_240 = (undefined *)0x7;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_274,*puStack_394);
        if (iVar3 != 1) break;
        puStack_240 = (undefined *)0x8;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_274,*puStack_398);
        if (puVar4 != (undefined4 *)0x0) {
          puStack_240 = (undefined *)0x5;
          puStack_39c = puVar4;
          iVar3 = Player::InPlayingState(puVar4,0);
          if (iVar3 == 1) {
            puStack_240 = (undefined *)0x6;
            Player::PlayTeleportAnimation(puStack_39c,0);
          }
        }
      }
      puVar4 = (undefined4 *)0x0;
      iVar3 = -1;
      uStack_2d4 = uStack_274;
      uStack_2d0 = uStack_270;
      uStack_2cc = uStack_26c;
      uStack_2c8 = uStack_268;
      puStack_240 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_240 = (undefined *)0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
      uVar5 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_24c + 0x24) = uVar5;
      *(short *)(iStack_24c + 0x28) = sStack_248;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case 9:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(int *)(iStack_24c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_240 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_24c + 8),0);
    if (*(int *)(iStack_24c + 0xc) != 0) {
      puStack_240 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_284,*(int *)(iStack_24c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_240 = (undefined *)0xb;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_284,*puStack_394);
        if (iVar3 != 1) break;
        puStack_240 = (undefined *)0xc;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_284,*puStack_398);
        if (puVar4 != (undefined4 *)0x0) {
          puStack_240 = (undefined *)0x9;
          puStack_39c = puVar4;
          iVar3 = Player::InPlayingState(puVar4,0);
          if (iVar3 == 1) {
            puStack_240 = (undefined *)0xa;
            Player::PlayTeleportAnimation(puStack_39c,0);
          }
        }
      }
      puVar4 = (undefined4 *)0x0;
      iVar3 = -1;
      uStack_2e4 = uStack_284;
      uStack_2e0 = uStack_280;
      uStack_2dc = uStack_27c;
      uStack_2d8 = uStack_278;
      puStack_240 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_240 = (undefined *)0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
      uVar5 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 10:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(int *)(iStack_24c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_240 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_24c + 8),0);
    if (*(int *)(iStack_24c + 0xc) != 0) {
      puStack_240 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_264,*(int *)(iStack_24c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_240 = (undefined *)0x3;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_264,*puStack_394);
        if (iVar3 != 1) break;
        puStack_240 = (undefined *)0x4;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_264,*puStack_398);
        if (puVar4 != (undefined4 *)0x0) {
          puStack_240 = (undefined *)0x1;
          puStack_39c = puVar4;
          iVar3 = Player::InPlayingState(puVar4,0);
          if (iVar3 == 1) {
            puStack_240 = (undefined *)0x2;
            Player::PlayTeleportAnimation(puStack_39c,0);
          }
        }
      }
      puVar4 = (undefined4 *)0x0;
      iVar3 = -1;
      uStack_2c4 = uStack_264;
      uStack_2c0 = uStack_260;
      uStack_2bc = uStack_25c;
      uStack_2b8 = uStack_258;
      puStack_240 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_240 = (undefined *)0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
      uVar5 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xb:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(int *)(iStack_24c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_240 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_24c + 8),0);
    if (*(int *)(iStack_24c + 0xc) != 0) {
      puStack_240 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_294,*(int *)(iStack_24c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_240 = (undefined *)0xf;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_294,*puStack_394);
        if (iVar3 != 1) break;
        puStack_240 = (undefined *)0x10;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_294,*puStack_398);
        if (puVar4 != (undefined4 *)0x0) {
          puStack_240 = (undefined *)0xd;
          puStack_39c = puVar4;
          iVar3 = Player::InPlayingState(puVar4,0);
          if (iVar3 == 1) {
            puStack_240 = (undefined *)0xe;
            Player::PlayTeleportAnimation(puStack_39c,0);
          }
        }
      }
      puVar4 = (undefined4 *)0x0;
      iVar3 = -1;
      uStack_2f4 = uStack_294;
      uStack_2f0 = uStack_290;
      uStack_2ec = uStack_28c;
      uStack_2e8 = uStack_288;
      puStack_240 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_240 = (undefined *)0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
      uVar5 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(int *)(iStack_24c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_240 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_24c + 8),0);
    if (*(int *)(iStack_24c + 0xc) != 0) {
      puStack_240 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2a4,*(int *)(iStack_24c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_240 = (undefined *)0x13;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_2a4,*puStack_394);
        if (iVar3 != 1) break;
        puStack_240 = (undefined *)0x14;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_2a4,*puStack_398);
        if (puVar4 != (undefined4 *)0x0) {
          puStack_240 = (undefined *)0x11;
          puStack_39c = puVar4;
          iVar3 = Player::InPlayingState(puVar4,0);
          if (iVar3 == 1) {
            puStack_240 = (undefined *)0x12;
            Player::PlayTeleportAnimation(puStack_39c,0);
          }
        }
      }
      puVar4 = (undefined4 *)0x0;
      iVar3 = -1;
      uStack_304 = uStack_2a4;
      uStack_300 = uStack_2a0;
      uStack_2fc = uStack_29c;
      uStack_2f8 = uStack_298;
      puStack_240 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_240 = (undefined *)0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
      uVar5 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xe:
    if (*(char *)(iStack_24c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_24c + 0x80) = 1;
    if (*(int *)(iStack_24c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_240 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_24c + 8),0);
    if (*(int *)(iStack_24c + 0xc) != 0) {
      puStack_240 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2b4,*(int *)(iStack_24c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_394 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_398 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_240 = (undefined *)0x17;
        iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_2b4,*puStack_394);
        if (iVar3 != 1) break;
        puStack_240 = (undefined *)0x18;
        puVar4 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_2b4,*puStack_398);
        if (puVar4 != (undefined4 *)0x0) {
          puStack_240 = (undefined *)0x15;
          puStack_39c = puVar4;
          iVar3 = Player::InPlayingState(puVar4,0);
          if (iVar3 == 1) {
            puStack_240 = (undefined *)0x16;
            Player::PlayTeleportAnimation(puStack_39c,0);
          }
        }
      }
      puVar4 = (undefined4 *)0x0;
      iVar3 = -1;
      uStack_314 = uStack_2b4;
      uStack_310 = uStack_2b0;
      uStack_30c = uStack_2ac;
      uStack_308 = uStack_2a8;
      puStack_240 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_254,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_240 = (undefined *)0xffffffff;
      (*(code *)*puStack_250)(uStack_254);
      uVar5 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (iVar6 == 0) {
code_r0x0015eb7e:
    iVar6 = 0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_24c + 0x80) == 1) goto LAB_0015eb80;
  puStack_240 = (undefined *)0xffffffff;
  Enemy::set_EnemyType(iVar6,extraout_r1,0);
  puStack_394 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_318[0] = sStack_248;
  puStack_240 = (undefined *)0xffffffff;
  uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_318);
  iVar8 = *(int *)puVar1;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    puStack_240 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_398 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_240 = (undefined *)0xffffffff;
  uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar5,0);
  puStack_240 = (undefined *)0xffffffff;
  uVar5 = UnityEngine.GameObject::Find(0,uVar5,0);
  puStack_240 = (undefined *)0xffffffff;
  iVar8 = UnityEngine.Object::op_Equality(0,uVar5,0,0);
  if (iVar8 != 1) goto LAB_0015eb80;
  if (puStack_1a8 == (undefined4 *)0x0) {
    puVar9 = *(undefined **)(iStack_24c + 0x34);
    if (extraout_r1 - 1U < 7) {
      uVar10 = *(uint *)(&UNK_01199580 + (extraout_r1 - 1U) * 4);
    }
    else {
      uVar10 = 0;
    }
    if (puVar9 != (undefined *)0x0) {
      if (*(uint *)(puVar9 + 0xc) <= uVar10) {
        puStack_240 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_240 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      iVar3 = -1;
      puStack_240 = (undefined *)0xffffffff;
      puStack_39c = puVar4;
      UnityEngine.Vector3::get_zero(&uStack_324,0,0);
      puStack_240 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&iStack_330,0,0);
      puStack_240 = (undefined *)0xffffffff;
      UnityEngine.Quaternion::get_identity(apuStack_340,0,0);
      iVar8 = *(int *)(puVar9 + uVar10 * 4 + 0x10);
      if (iVar8 != 0) {
        uStack_3a0 = uStack_324;
        iStack_3d0 = iStack_330;
        uStack_3cc = uStack_32c;
        puStack_3c8 = puStack_328;
        puStack_3c4 = apuStack_340[0];
        uStack_348 = uStack_320;
        uStack_344 = uStack_31c;
        puVar4 = puStack_328;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_240 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar9 = *(undefined **)(iStack_24c + 0x38);
    if (extraout_r1 - 1U < 7) {
      uVar10 = *(uint *)(&UNK_01199580 + (extraout_r1 - 1U) * 4);
    }
    else {
      uVar10 = 0;
    }
    if (puVar9 == (undefined *)0x0) goto code_r0x0015eb9e;
    puVar11 = puVar4;
    puStack_39c = puVar4;
    if (*(uint *)(puVar9 + 0xc) <= uVar10) {
      puVar11 = (undefined4 *)0xffffffff;
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    iVar3 = -1;
    puStack_240 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&uStack_34c,0,0);
    puStack_240 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&iStack_358,0,0);
    puStack_240 = (undefined *)0xffffffff;
    UnityEngine.Quaternion::get_identity(apuStack_368,0,0);
    iVar8 = *(int *)(puVar9 + uVar10 * 4 + 0x10);
    puVar4 = puVar11;
    if (iVar8 == 0) goto code_r0x0015eb9e;
    uStack_3a0 = uStack_34c;
    iStack_3d0 = iStack_358;
    uStack_3cc = uStack_354;
    puStack_3c8 = puStack_350;
    puStack_3c4 = apuStack_368[0];
    puVar4 = apuStack_368[0];
code_r0x0015e686:
    puStack_240 = (undefined *)0xffffffff;
    iVar3 = 0;
    uStack_3b4 = 0;
    iVar8 = ObjectPool::CreateObject(iVar8,uStack_3a0,uStack_348,uStack_344);
    puVar9 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_240 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar8 == 0) goto code_r0x0015eb9e;
    iVar3 = -1;
    puStack_240 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (iVar8,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0xc),0);
    puVar4 = puStack_1a8;
    puStack_240 = (undefined *)0xffffffff;
    Enemy::set_IsElite(iVar6,puStack_1a8,0);
    puStack_240 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_254,0xc,iVar6);
    puStack_240 = (undefined *)0xffffffff;
    (*(code *)*puStack_250)(uStack_254,iVar8);
    puStack_240 = (undefined *)0xffffffff;
    Enemy::set_EnemyID(iVar6,(int)sStack_248,0);
    puStack_240 = (undefined *)0xffffffff;
    iVar7 = Enemy::GetTransform(iVar6,0);
    puStack_240 = (undefined *)0xffffffff;
    Enemy::GetLocalScale(&uStack_374,iVar6,0);
    puVar9 = (undefined *)0x0;
    if (iVar7 == 0) goto code_r0x0015ebae;
    puStack_240 = (undefined *)0xffffffff;
    iStack_3d0 = 0;
    UnityEngine.Transform::set_localScale(iVar7,uStack_374,uStack_370,uStack_36c);
    if (puVar4 == (undefined4 *)0x1) {
      iVar3 = -1;
      puStack_240 = (undefined *)0xffffffff;
      puVar4 = (undefined4 *)0x0;
      iVar7 = Enemy::GetTransform(iVar6,0);
      puVar9 = (undefined *)0x0;
      if (iVar7 == 0) goto code_r0x0015ebae;
      puStack_240 = (undefined *)0xffffffff;
      UnityEngine.Transform::get_localScale(&uStack_380,iVar7,0);
      puStack_240 = (undefined *)0xffffffff;
      iStack_3d0 = iStack_378;
      uStack_3cc = 0x3fa66666;
      puStack_3c8 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_38c,0,uStack_380,uStack_37c);
      puStack_240 = (undefined *)0xffffffff;
      iStack_3d0 = 0;
      UnityEngine.Transform::set_localScale(iVar7,uStack_38c,uStack_388,uStack_384);
    }
    puVar9 = (undefined *)0xffffffff;
    puStack_240 = (undefined *)0xffffffff;
    iVar3 = 0;
    iVar7 = UnityEngine.GameObject::get_transform(iVar8,0);
    if (iVar7 != 0) {
      puStack_240 = (undefined *)0xffffffff;
      iStack_3d0 = 0;
      UnityEngine.Transform::set_position(iVar7,puStack_39c,aiStack_1b8[2],piStack_1ac);
      asStack_390[0] = sStack_248;
      puStack_240 = (undefined *)0xffffffff;
      uVar5 = func_0x00e91990(*puStack_394,asStack_390);
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        puStack_240 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar9 = (undefined *)0xffffffff;
      puStack_240 = (undefined *)0xffffffff;
      uVar5 = System.String::Concat(0,*puStack_398,uVar5,0);
      puStack_240 = (undefined *)0xffffffff;
      UnityEngine.Object::set_name(iVar8,uVar5,0);
      puStack_240 = (undefined *)0xffffffff;
      uVar5 = UnityEngine.Object::get_name(iVar8,0);
      puStack_240 = (undefined *)0xffffffff;
      Enemy::set_EnemyName(iVar6,uVar5,0);
      iVar7 = *(int *)(iStack_24c + 0x10);
      puStack_240 = (undefined *)0xffffffff;
      puVar4 = (undefined4 *)UnityEngine.Object::get_name(iVar8,0);
      iVar3 = 0;
      if (iVar7 != 0) {
        puStack_240 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_254,0x21,iVar7);
        puStack_240 = (undefined *)0xffffffff;
        (*(code *)*puStack_250)(uStack_254,puVar4,iVar6);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_244);
        return iVar6;
      }
    }
  }
code_r0x0015eba8:
  puStack_240 = puVar9;
  func_0x00e899f0();
code_r0x0015ebae:
  puStack_240 = (undefined *)iVar3;
  func_0x00e899f0();
  puStack_240 = (undefined *)0xffffffff;
  aiStack_1b8[2] = iVar3;
  piStack_1ac = aiStack_1b8;
  func_0x0014db34(puVar4);
  puStack_240 = (undefined *)0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  puStack_3d4 = &UNK_0015ebd3;
  puStack_3dc = puVar9;
  iStack_3d8 = extraout_r1_00 << 4;
  if (*(int *)((int)uVar12 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_3e4,0x16);
    iVar3 = (*(code *)*puStack_3e0)(uStack_3e4,(int)((ulonglong)uVar12 >> 0x20));
    return iVar3;
  }
  uVar12 = func_0x00e899f0();
  iStack_4b8 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_3e8 = 0x15ebfb;
  ppiStack_464 = &piStack_3ec;
  puStack_45c = auStack_4c0;
  iStack_468 = _DAT_0015ee54 + 0x15ec36;
  uVar10 = (uint)bRam0141d80c;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  iStack_460 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  piStack_3ec = &iStack_3d8;
  __Unwind_SjLj_Register(auStack_484);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_480 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_480 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_480 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_480 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d80c = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  iVar3 = *(int *)((int)uVar12 + 0xc);
  if (iVar3 == 0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_49c,iVar3,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4bc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_480 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,*puStack_4bc);
      if (iVar3 != 1) {
        iVar6 = 0x49;
        iVar3 = 0;
        goto LAB_0015eda4;
      }
      uStack_480 = 4;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_49c,*puStack_4b4);
      if (iVar3 == 0) {
        uStack_480 = 1;
        iVar3 = func_0x00e899f0();
      }
      uStack_480 = 2;
      iStack_4b0 = iVar3;
      iVar3 = Player::GetUserID(iVar3,0);
    } while (iVar3 != iStack_4b8);
    iVar6 = 0x4b;
    iVar3 = iStack_4b0;
LAB_0015eda4:
    puVar4 = (undefined4 *)0x0;
    uVar10 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar8 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      if ((iVar6 == 0x49) || (iVar6 != 0x4b)) {
        iVar3 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_484);
      return iVar3;
    }
  }
  uStack_480 = uVar10;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_480 = 0xffffffff;
  func_0x0014db34(puVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetInGamePlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15975c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::GetInGamePlayerCount(undefined4 *param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r2;
  undefined4 *puVar8;
  undefined *puVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_4b0 [4];
  undefined4 *puStack_4ac;
  int iStack_4a8;
  undefined4 *puStack_4a4;
  int iStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 *puStack_478;
  undefined1 auStack_474 [4];
  uint uStack_470;
  undefined *puStack_45c;
  int iStack_458;
  int **ppiStack_454;
  int iStack_450;
  undefined1 *puStack_44c;
  int *piStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 *puStack_3d0;
  undefined *puStack_3cc;
  int iStack_3c8;
  undefined *puStack_3c4;
  int iStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3a4;
  undefined4 uStack_390;
  undefined4 *puStack_38c;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  short asStack_380 [2];
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int iStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 *apuStack_358 [4];
  int iStack_348;
  undefined4 uStack_344;
  undefined4 *puStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 *apuStack_330 [4];
  int iStack_320;
  undefined4 uStack_31c;
  undefined4 *puStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  short asStack_308 [2];
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  int iStack_23c;
  short sStack_238;
  undefined1 auStack_234 [4];
  undefined *puStack_230;
  undefined *puStack_21c;
  int iStack_218;
  int *piStack_214;
  int iStack_210;
  int *piStack_20c;
  int aiStack_1a8 [3];
  int *piStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [3];
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  iStack_78 = iRam0015d9e8 + 0x15d794;
  uVar10 = (uint)bRam0141d800;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015d9ec | 1) + 0x15d7ac;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d800 = 1;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (param_1[3] == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b0,param_1[3],*(undefined4 *)PTR_DAT_0127cb74);
    puStack_c4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c8 = (undefined4 *)PTR_DAT_0127cae0;
    piStack_cc = (int *)PTR_DAT_0127cc68;
    iStack_98 = 1;
    while( true ) {
      uStack_90 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,*puStack_c4);
      if (iVar4 != 1) break;
      uStack_90 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b0,*puStack_c8);
      if (iVar4 != 0) {
        uStack_90 = 1;
        iVar4 = Player::get_State(iVar4,0);
        iVar5 = *piStack_cc;
        if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
          aiStack_d8[2] = iVar4;
          if (*(int *)(iVar5 + 0x60) == 0) {
            uStack_90 = 2;
            func_0x00e97f1c();
            iVar5 = *piStack_cc;
            iVar4 = aiStack_d8[2];
          }
          else {
          }
        }
        if (iVar4 != *(int *)(*(int *)(iVar5 + 0x50) + 0x20)) {
          iStack_98 = iStack_98 + 1;
        }
      }
    }
    unaff_r8 = 0;
    uVar10 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iVar4 = iStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar4;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  cVar2 = cRam0141d804;
  aiStack_d8[0] = (int)((ulonglong)uVar12 >> 0x20) << 4;
  aiStack_d8[1] = 0x15d9e9;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)(aiStack_1a8 + 2);
  iStack_148 = iRam0015dc50 + 0x15da28;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (uRam0015dc54 | 1) + 0x15da40;
  __Unwind_SjLj_Register(auStack_164,iStack_140,*param_1,param_1[1]);
  if (cVar2 == '\0') {
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_160 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d804 = '\x01';
  }
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_178 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_174 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_180 = 0;
  iVar4 = *(int *)((int)uVar12 + 8);
  if (iVar4 != 0) {
    uStack_160 = 0xffffffff;
    iVar4 = Player::InPlayingState(iVar4,0);
    iVar5 = *(int *)((int)uVar12 + 0xc);
    if (iVar5 != 0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_180,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
      puStack_198 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_194 = (undefined4 *)PTR_DAT_0127cae0;
      iStack_168 = iVar4;
      while( true ) {
        uStack_160 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_180,*puStack_198);
        if (iVar4 != 1) break;
        uStack_160 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_180,*puStack_194);
        if (iVar4 == 0) {
          uStack_160 = 1;
          iVar4 = func_0x00e899f0();
        }
        uStack_160 = 2;
        iVar4 = Player::InPlayingState(iVar4,0);
        if (iVar4 != 0) {
          iStack_168 = iStack_168 + 1;
        }
      }
      unaff_r8 = 0;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_188 = uStack_178;
      uStack_184 = uStack_174;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        iVar4 = iStack_168;
        __Unwind_SjLj_Unregister(auStack_164);
        return iVar4;
      }
    }
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_160 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  puVar8 = (undefined4 *)extraout_r2[1];
  aiStack_1a8[0] = extraout_r1 << 4;
  iStack_23c = extraout_r1 << 8;
  aiStack_1a8[1] = 0x15dc4f;
  piStack_20c = &iStack_3c0;
  puVar9 = (undefined *)0x141d808;
  iStack_218 = _DAT_0015ebb4 + 0x15dc9c;
  sStack_238 = (short)*extraout_r2;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  iStack_210 = (_DAT_0015ebb8 | 1) + 0x15dcae;
  piStack_214 = aiStack_1a8;
  __Unwind_SjLj_Register(auStack_234);
  if (cVar2 == '\0') {
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar3;
    puStack_230 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_2a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_29c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_298 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_254 = 0;
  uStack_274 = 0;
  uStack_264 = 0;
  uStack_284 = 0;
  uStack_2a4 = 0;
  uStack_294 = 0;
  uStack_290 = uStack_2a0;
  uStack_28c = uStack_29c;
  uStack_288 = uStack_298;
  uStack_280 = uStack_2a0;
  uStack_27c = uStack_29c;
  uStack_278 = uStack_298;
  uStack_270 = uStack_2a0;
  uStack_26c = uStack_29c;
  uStack_268 = uStack_298;
  uStack_260 = uStack_2a0;
  uStack_25c = uStack_29c;
  uStack_258 = uStack_298;
  uStack_250 = uStack_2a0;
  uStack_24c = uStack_29c;
  uStack_248 = uStack_298;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_230 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar5 = 0;
  iVar4 = extraout_r1;
  switch(extraout_r1) {
  case 0:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_230 = (undefined *)0xffffffff;
    Drone::_ctor(iVar5,0);
    break;
  case 1:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    puStack_230 = (undefined *)0xffffffff;
    Zergling::_ctor();
    break;
  case 2:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_230 = (undefined *)0xffffffff;
    Scorpion::_ctor(iVar5,0);
    break;
  case 3:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_230 = (undefined *)0xffffffff;
    Boomer::_ctor(iVar5,0);
    break;
  case 4:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    puStack_230 = (undefined *)0xffffffff;
    Tank::_ctor();
    break;
  case 5:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_230 = (undefined *)0xffffffff;
    Reaver::_ctor(iVar5,0);
    break;
  case 6:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_230 = (undefined *)0xffffffff;
    Mutalisk::_ctor(iVar5,0);
    break;
  case 7:
    puStack_230 = (undefined *)0xffffffff;
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    puStack_230 = (undefined *)0xffffffff;
    Worm::_ctor();
    break;
  case 8:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(int *)(iStack_23c + 8) != 0) {
      puVar9 = (undefined *)0xffffffff;
      puStack_230 = (undefined *)0xffffffff;
      Player::PlayTeleportAnimation(*(int *)(iStack_23c + 8),0);
      if (*(int *)(iStack_23c + 0xc) == 0) goto code_r0x0015eba8;
      puStack_230 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_264,*(int *)(iStack_23c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_230 = (undefined *)0x7;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_264,*puStack_384);
        if (iVar4 != 1) break;
        puStack_230 = (undefined *)0x8;
        puVar8 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_264,*puStack_388);
        if (puVar8 != (undefined4 *)0x0) {
          puStack_230 = (undefined *)0x5;
          puStack_38c = puVar8;
          iVar4 = Player::InPlayingState(puVar8,0);
          if (iVar4 == 1) {
            puStack_230 = (undefined *)0x6;
            Player::PlayTeleportAnimation(puStack_38c,0);
          }
        }
      }
      puVar8 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_2c4 = uStack_264;
      uStack_2c0 = uStack_260;
      uStack_2bc = uStack_25c;
      uStack_2b8 = uStack_258;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_230 = (undefined *)0xffffffff;
      (*(code *)*puStack_240)(uStack_244);
      uVar3 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_23c + 0x24) = uVar3;
      *(short *)(iStack_23c + 0x28) = sStack_238;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case 9:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(int *)(iStack_23c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_23c + 8),0);
    if (*(int *)(iStack_23c + 0xc) != 0) {
      puStack_230 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_274,*(int *)(iStack_23c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_230 = (undefined *)0xb;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_274,*puStack_384);
        if (iVar4 != 1) break;
        puStack_230 = (undefined *)0xc;
        puVar8 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_274,*puStack_388);
        if (puVar8 != (undefined4 *)0x0) {
          puStack_230 = (undefined *)0x9;
          puStack_38c = puVar8;
          iVar4 = Player::InPlayingState(puVar8,0);
          if (iVar4 == 1) {
            puStack_230 = (undefined *)0xa;
            Player::PlayTeleportAnimation(puStack_38c,0);
          }
        }
      }
      puVar8 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_2d4 = uStack_274;
      uStack_2d0 = uStack_270;
      uStack_2cc = uStack_26c;
      uStack_2c8 = uStack_268;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_230 = (undefined *)0xffffffff;
      (*(code *)*puStack_240)(uStack_244);
      uVar3 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 10:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(int *)(iStack_23c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_23c + 8),0);
    if (*(int *)(iStack_23c + 0xc) != 0) {
      puStack_230 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_254,*(int *)(iStack_23c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_230 = (undefined *)0x3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_254,*puStack_384);
        if (iVar4 != 1) break;
        puStack_230 = (undefined *)0x4;
        puVar8 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_254,*puStack_388);
        if (puVar8 != (undefined4 *)0x0) {
          puStack_230 = (undefined *)0x1;
          puStack_38c = puVar8;
          iVar4 = Player::InPlayingState(puVar8,0);
          if (iVar4 == 1) {
            puStack_230 = (undefined *)0x2;
            Player::PlayTeleportAnimation(puStack_38c,0);
          }
        }
      }
      puVar8 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_2b4 = uStack_254;
      uStack_2b0 = uStack_250;
      uStack_2ac = uStack_24c;
      uStack_2a8 = uStack_248;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_230 = (undefined *)0xffffffff;
      (*(code *)*puStack_240)(uStack_244);
      uVar3 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xb:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(int *)(iStack_23c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_23c + 8),0);
    if (*(int *)(iStack_23c + 0xc) != 0) {
      puStack_230 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_284,*(int *)(iStack_23c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_230 = (undefined *)0xf;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_284,*puStack_384);
        if (iVar4 != 1) break;
        puStack_230 = (undefined *)0x10;
        puVar8 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_284,*puStack_388);
        if (puVar8 != (undefined4 *)0x0) {
          puStack_230 = (undefined *)0xd;
          puStack_38c = puVar8;
          iVar4 = Player::InPlayingState(puVar8,0);
          if (iVar4 == 1) {
            puStack_230 = (undefined *)0xe;
            Player::PlayTeleportAnimation(puStack_38c,0);
          }
        }
      }
      puVar8 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_2e4 = uStack_284;
      uStack_2e0 = uStack_280;
      uStack_2dc = uStack_27c;
      uStack_2d8 = uStack_278;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_230 = (undefined *)0xffffffff;
      (*(code *)*puStack_240)(uStack_244);
      uVar3 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(int *)(iStack_23c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_23c + 8),0);
    if (*(int *)(iStack_23c + 0xc) != 0) {
      puStack_230 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_294,*(int *)(iStack_23c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_230 = (undefined *)0x13;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_294,*puStack_384);
        if (iVar4 != 1) break;
        puStack_230 = (undefined *)0x14;
        puVar8 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_294,*puStack_388);
        if (puVar8 != (undefined4 *)0x0) {
          puStack_230 = (undefined *)0x11;
          puStack_38c = puVar8;
          iVar4 = Player::InPlayingState(puVar8,0);
          if (iVar4 == 1) {
            puStack_230 = (undefined *)0x12;
            Player::PlayTeleportAnimation(puStack_38c,0);
          }
        }
      }
      puVar8 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_2f4 = uStack_294;
      uStack_2f0 = uStack_290;
      uStack_2ec = uStack_28c;
      uStack_2e8 = uStack_288;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_230 = (undefined *)0xffffffff;
      (*(code *)*puStack_240)(uStack_244);
      uVar3 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xe:
    if (*(char *)(iStack_23c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_23c + 0x80) = 1;
    if (*(int *)(iStack_23c + 8) == 0) goto code_r0x0015eb9e;
    puVar9 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_23c + 8),0);
    if (*(int *)(iStack_23c + 0xc) != 0) {
      puStack_230 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_2a4,*(int *)(iStack_23c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_384 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_388 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_230 = (undefined *)0x17;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_2a4,*puStack_384);
        if (iVar4 != 1) break;
        puStack_230 = (undefined *)0x18;
        puVar8 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_2a4,*puStack_388);
        if (puVar8 != (undefined4 *)0x0) {
          puStack_230 = (undefined *)0x15;
          puStack_38c = puVar8;
          iVar4 = Player::InPlayingState(puVar8,0);
          if (iVar4 == 1) {
            puStack_230 = (undefined *)0x16;
            Player::PlayTeleportAnimation(puStack_38c,0);
          }
        }
      }
      puVar8 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_304 = uStack_2a4;
      uStack_300 = uStack_2a0;
      uStack_2fc = uStack_29c;
      uStack_2f8 = uStack_298;
      puStack_230 = (undefined *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_244,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_230 = (undefined *)0xffffffff;
      (*(code *)*puStack_240)(uStack_244);
      uVar3 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (iVar5 == 0) {
code_r0x0015eb7e:
    iVar5 = 0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_23c + 0x80) == 1) goto LAB_0015eb80;
  puStack_230 = (undefined *)0xffffffff;
  Enemy::set_EnemyType(iVar5,extraout_r1,0);
  puStack_384 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_308[0] = sStack_238;
  puStack_230 = (undefined *)0xffffffff;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_308);
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    puStack_230 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_388 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_230 = (undefined *)0xffffffff;
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar3,0);
  puStack_230 = (undefined *)0xffffffff;
  uVar3 = UnityEngine.GameObject::Find(0,uVar3,0);
  puStack_230 = (undefined *)0xffffffff;
  iVar7 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar7 != 1) goto LAB_0015eb80;
  if (puStack_198 == (undefined4 *)0x0) {
    puVar9 = *(undefined **)(iStack_23c + 0x34);
    if (extraout_r1 - 1U < 7) {
      uVar10 = *(uint *)(&UNK_01199580 + (extraout_r1 - 1U) * 4);
    }
    else {
      uVar10 = 0;
    }
    if (puVar9 != (undefined *)0x0) {
      if (*(uint *)(puVar9 + 0xc) <= uVar10) {
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      iVar4 = -1;
      puStack_230 = (undefined *)0xffffffff;
      puStack_38c = puVar8;
      UnityEngine.Vector3::get_zero(&uStack_314,0,0);
      puStack_230 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&iStack_320,0,0);
      puStack_230 = (undefined *)0xffffffff;
      UnityEngine.Quaternion::get_identity(apuStack_330,0,0);
      iVar7 = *(int *)(puVar9 + uVar10 * 4 + 0x10);
      if (iVar7 != 0) {
        uStack_390 = uStack_314;
        iStack_3c0 = iStack_320;
        uStack_3bc = uStack_31c;
        puStack_3b8 = puStack_318;
        puStack_3b4 = apuStack_330[0];
        uStack_338 = uStack_310;
        uStack_334 = uStack_30c;
        puVar8 = puStack_318;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_230 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar9 = *(undefined **)(iStack_23c + 0x38);
    if (extraout_r1 - 1U < 7) {
      uVar10 = *(uint *)(&UNK_01199580 + (extraout_r1 - 1U) * 4);
    }
    else {
      uVar10 = 0;
    }
    if (puVar9 == (undefined *)0x0) goto code_r0x0015eb9e;
    puVar11 = puVar8;
    puStack_38c = puVar8;
    if (*(uint *)(puVar9 + 0xc) <= uVar10) {
      puVar11 = (undefined4 *)0xffffffff;
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    iVar4 = -1;
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&uStack_33c,0,0);
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&iStack_348,0,0);
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.Quaternion::get_identity(apuStack_358,0,0);
    iVar7 = *(int *)(puVar9 + uVar10 * 4 + 0x10);
    puVar8 = puVar11;
    if (iVar7 == 0) goto code_r0x0015eb9e;
    uStack_390 = uStack_33c;
    iStack_3c0 = iStack_348;
    uStack_3bc = uStack_344;
    puStack_3b8 = puStack_340;
    puStack_3b4 = apuStack_358[0];
    puVar8 = apuStack_358[0];
code_r0x0015e686:
    puStack_230 = (undefined *)0xffffffff;
    iVar4 = 0;
    uStack_3a4 = 0;
    iVar7 = ObjectPool::CreateObject(iVar7,uStack_390,uStack_338,uStack_334);
    puVar9 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_230 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar7 == 0) goto code_r0x0015eb9e;
    iVar4 = -1;
    puStack_230 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (iVar7,*(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0xc),0);
    puVar8 = puStack_198;
    puStack_230 = (undefined *)0xffffffff;
    Enemy::set_IsElite(iVar5,puStack_198,0);
    puStack_230 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_244,0xc,iVar5);
    puStack_230 = (undefined *)0xffffffff;
    (*(code *)*puStack_240)(uStack_244,iVar7);
    puStack_230 = (undefined *)0xffffffff;
    Enemy::set_EnemyID(iVar5,(int)sStack_238,0);
    puStack_230 = (undefined *)0xffffffff;
    iVar6 = Enemy::GetTransform(iVar5,0);
    puStack_230 = (undefined *)0xffffffff;
    Enemy::GetLocalScale(&uStack_364,iVar5,0);
    puVar9 = (undefined *)0x0;
    if (iVar6 == 0) goto code_r0x0015ebae;
    puStack_230 = (undefined *)0xffffffff;
    iStack_3c0 = 0;
    UnityEngine.Transform::set_localScale(iVar6,uStack_364,uStack_360,uStack_35c);
    if (puVar8 == (undefined4 *)0x1) {
      iVar4 = -1;
      puStack_230 = (undefined *)0xffffffff;
      puVar8 = (undefined4 *)0x0;
      iVar6 = Enemy::GetTransform(iVar5,0);
      puVar9 = (undefined *)0x0;
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_230 = (undefined *)0xffffffff;
      UnityEngine.Transform::get_localScale(&uStack_370,iVar6,0);
      puStack_230 = (undefined *)0xffffffff;
      iStack_3c0 = iStack_368;
      uStack_3bc = 0x3fa66666;
      puStack_3b8 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_37c,0,uStack_370,uStack_36c);
      puStack_230 = (undefined *)0xffffffff;
      iStack_3c0 = 0;
      UnityEngine.Transform::set_localScale(iVar6,uStack_37c,uStack_378,uStack_374);
    }
    puVar9 = (undefined *)0xffffffff;
    puStack_230 = (undefined *)0xffffffff;
    iVar4 = 0;
    iVar6 = UnityEngine.GameObject::get_transform(iVar7,0);
    if (iVar6 != 0) {
      puStack_230 = (undefined *)0xffffffff;
      iStack_3c0 = 0;
      UnityEngine.Transform::set_position(iVar6,puStack_38c,aiStack_1a8[2],piStack_19c);
      asStack_380[0] = sStack_238;
      puStack_230 = (undefined *)0xffffffff;
      uVar3 = func_0x00e91990(*puStack_384,asStack_380);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar9 = (undefined *)0xffffffff;
      puStack_230 = (undefined *)0xffffffff;
      uVar3 = System.String::Concat(0,*puStack_388,uVar3,0);
      puStack_230 = (undefined *)0xffffffff;
      UnityEngine.Object::set_name(iVar7,uVar3,0);
      puStack_230 = (undefined *)0xffffffff;
      uVar3 = UnityEngine.Object::get_name(iVar7,0);
      puStack_230 = (undefined *)0xffffffff;
      Enemy::set_EnemyName(iVar5,uVar3,0);
      iVar6 = *(int *)(iStack_23c + 0x10);
      puStack_230 = (undefined *)0xffffffff;
      puVar8 = (undefined4 *)UnityEngine.Object::get_name(iVar7,0);
      iVar4 = 0;
      if (iVar6 != 0) {
        puStack_230 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_244,0x21,iVar6);
        puStack_230 = (undefined *)0xffffffff;
        (*(code *)*puStack_240)(uStack_244,puVar8,iVar5);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_234);
        return iVar5;
      }
    }
  }
code_r0x0015eba8:
  puStack_230 = puVar9;
  func_0x00e899f0();
code_r0x0015ebae:
  puStack_230 = (undefined *)iVar4;
  func_0x00e899f0();
  puStack_230 = (undefined *)0xffffffff;
  aiStack_1a8[2] = iVar4;
  piStack_19c = aiStack_1a8;
  func_0x0014db34(puVar8);
  puStack_230 = (undefined *)0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  puStack_3c4 = &UNK_0015ebd3;
  puStack_3cc = puVar9;
  iStack_3c8 = extraout_r1_00 << 4;
  if (*(int *)((int)uVar12 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_3d4,0x16);
    iVar4 = (*(code *)*puStack_3d0)(uStack_3d4,(int)((ulonglong)uVar12 >> 0x20));
    return iVar4;
  }
  uVar12 = func_0x00e899f0();
  iStack_4a8 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_3d8 = 0x15ebfb;
  ppiStack_454 = &piStack_3dc;
  puStack_44c = auStack_4b0;
  iStack_458 = _DAT_0015ee54 + 0x15ec36;
  uVar10 = (uint)bRam0141d80c;
  puStack_45c = PTR____gxx_personality_sj0_0127c070;
  iStack_450 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  piStack_3dc = &iStack_3c8;
  __Unwind_SjLj_Register(auStack_474);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_470 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_470 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_470 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_470 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_470 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d80c = 1;
  }
  uStack_488 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_484 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_480 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48c = 0;
  iVar4 = *(int *)((int)uVar12 + 0xc);
  if (iVar4 == 0) {
    uStack_470 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_470 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_48c,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_4ac = (undefined4 *)PTR_DAT_0127cacc;
    puStack_4a4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_470 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_48c,*puStack_4ac);
      if (iVar4 != 1) {
        iVar5 = 0x49;
        iVar4 = 0;
        goto LAB_0015eda4;
      }
      uStack_470 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_48c,*puStack_4a4);
      if (iVar4 == 0) {
        uStack_470 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_470 = 2;
      iStack_4a0 = iVar4;
      iVar4 = Player::GetUserID(iVar4,0);
    } while (iVar4 != iStack_4a8);
    iVar5 = 0x4b;
    iVar4 = iStack_4a0;
LAB_0015eda4:
    puVar8 = (undefined4 *)0x0;
    uVar10 = 0xffffffff;
    uStack_49c = uStack_48c;
    uStack_498 = uStack_488;
    uStack_494 = uStack_484;
    uStack_490 = uStack_480;
    uStack_470 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar7 != 0) {
      uStack_470 = 0xffffffff;
      func_0x00e97d9c(&uStack_47c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_470 = 0xffffffff;
      (*(code *)*puStack_478)(uStack_47c);
      if ((iVar5 == 0x49) || (iVar5 != 0x4b)) {
        iVar4 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_474);
      return iVar4;
    }
  }
  uStack_470 = uVar10;
  func_0x00e899f0();
  uStack_470 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_470 = 0xffffffff;
  func_0x0014db34(puVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameWorld__GetPlayingPlayerCount (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x1599f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::GetPlayingPlayerCount(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *extraout_r2;
  undefined4 *puVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_3e0 [4];
  undefined4 *puStack_3dc;
  int iStack_3d8;
  undefined4 *puStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined1 auStack_3a4 [4];
  uint uStack_3a0;
  undefined *puStack_38c;
  int iStack_388;
  int **ppiStack_384;
  int iStack_380;
  undefined1 *puStack_37c;
  int *piStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined *puStack_2fc;
  int iStack_2f8;
  undefined *puStack_2f4;
  int iStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2d4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 *puStack_2b4;
  short asStack_2b0 [2];
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 *apuStack_288 [4];
  int iStack_278;
  undefined4 uStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 *apuStack_260 [4];
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  short asStack_238 [2];
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  int iStack_16c;
  short sStack_168;
  undefined1 auStack_164 [4];
  undefined *puStack_160;
  undefined *puStack_14c;
  int iStack_148;
  int *piStack_144;
  int iStack_140;
  int *piStack_13c;
  int aiStack_d8 [3];
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d804;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  iStack_78 = iRam0015dc50 + 0x15da28;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015dc54 | 1) + 0x15da40;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d804 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    uStack_90 = 0xffffffff;
    iVar4 = Player::InPlayingState(*(int *)(param_1 + 8),0);
    if (*(int *)(param_1 + 0xc) != 0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_b0,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_c8 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
      iStack_98 = iVar4;
      while( true ) {
        uStack_90 = 3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b0,*puStack_c8);
        if (iVar4 != 1) break;
        uStack_90 = 4;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_b0,*puStack_c4);
        if (iVar4 == 0) {
          uStack_90 = 1;
          iVar4 = func_0x00e899f0();
        }
        uStack_90 = 2;
        iVar4 = Player::InPlayingState(iVar4,0);
        if (iVar4 != 0) {
          iStack_98 = iStack_98 + 1;
        }
      }
      unaff_r8 = 0;
      uStack_c0 = uStack_b0;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      uStack_b4 = uStack_a4;
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_9c)(uStack_a0);
        iVar4 = iStack_98;
        __Unwind_SjLj_Unregister(auStack_94);
        return iVar4;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  cVar2 = cRam0141d808;
  puVar7 = (undefined4 *)extraout_r2[1];
  aiStack_d8[0] = extraout_r1 << 4;
  iStack_16c = extraout_r1 << 8;
  aiStack_d8[1] = 0x15dc4f;
  piStack_13c = &iStack_2f0;
  puVar8 = (undefined *)0x141d808;
  iStack_148 = _DAT_0015ebb4 + 0x15dc9c;
  sStack_168 = (short)*extraout_r2;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  iStack_140 = (_DAT_0015ebb8 | 1) + 0x15dcae;
  piStack_144 = aiStack_d8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar2 == '\0') {
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar3;
    puStack_160 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_184 = 0;
  uStack_1a4 = 0;
  uStack_194 = 0;
  uStack_1b4 = 0;
  uStack_1d4 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = uStack_1d0;
  uStack_1bc = uStack_1cc;
  uStack_1b8 = uStack_1c8;
  uStack_1b0 = uStack_1d0;
  uStack_1ac = uStack_1cc;
  uStack_1a8 = uStack_1c8;
  uStack_1a0 = uStack_1d0;
  uStack_19c = uStack_1cc;
  uStack_198 = uStack_1c8;
  uStack_190 = uStack_1d0;
  uStack_18c = uStack_1cc;
  uStack_188 = uStack_1c8;
  uStack_180 = uStack_1d0;
  uStack_17c = uStack_1cc;
  uStack_178 = uStack_1c8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar9 = 0;
  iVar4 = extraout_r1;
  switch(extraout_r1) {
  case 0:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_160 = (undefined *)0xffffffff;
    Drone::_ctor(iVar9,0);
    break;
  case 1:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    puStack_160 = (undefined *)0xffffffff;
    Zergling::_ctor();
    break;
  case 2:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_160 = (undefined *)0xffffffff;
    Scorpion::_ctor(iVar9,0);
    break;
  case 3:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_160 = (undefined *)0xffffffff;
    Boomer::_ctor(iVar9,0);
    break;
  case 4:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    puStack_160 = (undefined *)0xffffffff;
    Tank::_ctor();
    break;
  case 5:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_160 = (undefined *)0xffffffff;
    Reaver::_ctor(iVar9,0);
    break;
  case 6:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_160 = (undefined *)0xffffffff;
    Mutalisk::_ctor(iVar9,0);
    break;
  case 7:
    puStack_160 = (undefined *)0xffffffff;
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    puStack_160 = (undefined *)0xffffffff;
    Worm::_ctor();
    break;
  case 8:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(int *)(iStack_16c + 8) != 0) {
      puVar8 = (undefined *)0xffffffff;
      puStack_160 = (undefined *)0xffffffff;
      Player::PlayTeleportAnimation(*(int *)(iStack_16c + 8),0);
      if (*(int *)(iStack_16c + 0xc) == 0) goto code_r0x0015eba8;
      puStack_160 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_194,*(int *)(iStack_16c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_160 = (undefined *)0x7;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_194,*puStack_2b4);
        if (iVar4 != 1) break;
        puStack_160 = (undefined *)0x8;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_194,*puStack_2b8);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_160 = (undefined *)0x5;
          puStack_2bc = puVar7;
          iVar4 = Player::InPlayingState(puVar7,0);
          if (iVar4 == 1) {
            puStack_160 = (undefined *)0x6;
            Player::PlayTeleportAnimation(puStack_2bc,0);
          }
        }
      }
      puVar7 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_1f4 = uStack_194;
      uStack_1f0 = uStack_190;
      uStack_1ec = uStack_18c;
      uStack_1e8 = uStack_188;
      puStack_160 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      uVar3 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_16c + 0x24) = uVar3;
      *(short *)(iStack_16c + 0x28) = sStack_168;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case 9:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(int *)(iStack_16c + 8) == 0) goto code_r0x0015eb9e;
    puVar8 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_16c + 8),0);
    if (*(int *)(iStack_16c + 0xc) != 0) {
      puStack_160 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1a4,*(int *)(iStack_16c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_160 = (undefined *)0xb;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a4,*puStack_2b4);
        if (iVar4 != 1) break;
        puStack_160 = (undefined *)0xc;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1a4,*puStack_2b8);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_160 = (undefined *)0x9;
          puStack_2bc = puVar7;
          iVar4 = Player::InPlayingState(puVar7,0);
          if (iVar4 == 1) {
            puStack_160 = (undefined *)0xa;
            Player::PlayTeleportAnimation(puStack_2bc,0);
          }
        }
      }
      puVar7 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_204 = uStack_1a4;
      uStack_200 = uStack_1a0;
      uStack_1fc = uStack_19c;
      uStack_1f8 = uStack_198;
      puStack_160 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      uVar3 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 10:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(int *)(iStack_16c + 8) == 0) goto code_r0x0015eb9e;
    puVar8 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_16c + 8),0);
    if (*(int *)(iStack_16c + 0xc) != 0) {
      puStack_160 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_184,*(int *)(iStack_16c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_160 = (undefined *)0x3;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_184,*puStack_2b4);
        if (iVar4 != 1) break;
        puStack_160 = (undefined *)0x4;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_184,*puStack_2b8);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_160 = (undefined *)0x1;
          puStack_2bc = puVar7;
          iVar4 = Player::InPlayingState(puVar7,0);
          if (iVar4 == 1) {
            puStack_160 = (undefined *)0x2;
            Player::PlayTeleportAnimation(puStack_2bc,0);
          }
        }
      }
      puVar7 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_1e4 = uStack_184;
      uStack_1e0 = uStack_180;
      uStack_1dc = uStack_17c;
      uStack_1d8 = uStack_178;
      puStack_160 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      uVar3 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xb:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(int *)(iStack_16c + 8) == 0) goto code_r0x0015eb9e;
    puVar8 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_16c + 8),0);
    if (*(int *)(iStack_16c + 0xc) != 0) {
      puStack_160 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1b4,*(int *)(iStack_16c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_160 = (undefined *)0xf;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1b4,*puStack_2b4);
        if (iVar4 != 1) break;
        puStack_160 = (undefined *)0x10;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1b4,*puStack_2b8);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_160 = (undefined *)0xd;
          puStack_2bc = puVar7;
          iVar4 = Player::InPlayingState(puVar7,0);
          if (iVar4 == 1) {
            puStack_160 = (undefined *)0xe;
            Player::PlayTeleportAnimation(puStack_2bc,0);
          }
        }
      }
      puVar7 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_214 = uStack_1b4;
      uStack_210 = uStack_1b0;
      uStack_20c = uStack_1ac;
      uStack_208 = uStack_1a8;
      puStack_160 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      uVar3 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(int *)(iStack_16c + 8) == 0) goto code_r0x0015eb9e;
    puVar8 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_16c + 8),0);
    if (*(int *)(iStack_16c + 0xc) != 0) {
      puStack_160 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1c4,*(int *)(iStack_16c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_160 = (undefined *)0x13;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1c4,*puStack_2b4);
        if (iVar4 != 1) break;
        puStack_160 = (undefined *)0x14;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1c4,*puStack_2b8);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_160 = (undefined *)0x11;
          puStack_2bc = puVar7;
          iVar4 = Player::InPlayingState(puVar7,0);
          if (iVar4 == 1) {
            puStack_160 = (undefined *)0x12;
            Player::PlayTeleportAnimation(puStack_2bc,0);
          }
        }
      }
      puVar7 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_224 = uStack_1c4;
      uStack_220 = uStack_1c0;
      uStack_21c = uStack_1bc;
      uStack_218 = uStack_1b8;
      puStack_160 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      uVar3 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xe:
    if (*(char *)(iStack_16c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_16c + 0x80) = 1;
    if (*(int *)(iStack_16c + 8) == 0) goto code_r0x0015eb9e;
    puVar8 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_16c + 8),0);
    if (*(int *)(iStack_16c + 0xc) != 0) {
      puStack_160 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_1d4,*(int *)(iStack_16c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_2b4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_2b8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_160 = (undefined *)0x17;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1d4,*puStack_2b4);
        if (iVar4 != 1) break;
        puStack_160 = (undefined *)0x18;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1d4,*puStack_2b8);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_160 = (undefined *)0x15;
          puStack_2bc = puVar7;
          iVar4 = Player::InPlayingState(puVar7,0);
          if (iVar4 == 1) {
            puStack_160 = (undefined *)0x16;
            Player::PlayTeleportAnimation(puStack_2bc,0);
          }
        }
      }
      puVar7 = (undefined4 *)0x0;
      iVar4 = -1;
      uStack_234 = uStack_1d4;
      uStack_230 = uStack_1d0;
      uStack_22c = uStack_1cc;
      uStack_228 = uStack_1c8;
      puStack_160 = (undefined *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar9 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_160 = (undefined *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      uVar3 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (iVar9 == 0) {
code_r0x0015eb7e:
    iVar9 = 0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_16c + 0x80) == 1) goto LAB_0015eb80;
  puStack_160 = (undefined *)0xffffffff;
  Enemy::set_EnemyType(iVar9,extraout_r1,0);
  puStack_2b4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_238[0] = sStack_168;
  puStack_160 = (undefined *)0xffffffff;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_238);
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_2b8 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_160 = (undefined *)0xffffffff;
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar3,0);
  puStack_160 = (undefined *)0xffffffff;
  uVar3 = UnityEngine.GameObject::Find(0,uVar3,0);
  puStack_160 = (undefined *)0xffffffff;
  iVar6 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar6 != 1) goto LAB_0015eb80;
  if (puStack_c8 == (undefined4 *)0x0) {
    puVar8 = *(undefined **)(iStack_16c + 0x34);
    if (extraout_r1 - 1U < 7) {
      uVar10 = *(uint *)(&UNK_01199580 + (extraout_r1 - 1U) * 4);
    }
    else {
      uVar10 = 0;
    }
    if (puVar8 != (undefined *)0x0) {
      if (*(uint *)(puVar8 + 0xc) <= uVar10) {
        puStack_160 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_160 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      iVar4 = -1;
      puStack_160 = (undefined *)0xffffffff;
      puStack_2bc = puVar7;
      UnityEngine.Vector3::get_zero(&uStack_244,0,0);
      puStack_160 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&iStack_250,0,0);
      puStack_160 = (undefined *)0xffffffff;
      UnityEngine.Quaternion::get_identity(apuStack_260,0,0);
      iVar6 = *(int *)(puVar8 + uVar10 * 4 + 0x10);
      if (iVar6 != 0) {
        uStack_2c0 = uStack_244;
        iStack_2f0 = iStack_250;
        uStack_2ec = uStack_24c;
        puStack_2e8 = puStack_248;
        puStack_2e4 = apuStack_260[0];
        uStack_268 = uStack_240;
        uStack_264 = uStack_23c;
        puVar7 = puStack_248;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar8 = *(undefined **)(iStack_16c + 0x38);
    if (extraout_r1 - 1U < 7) {
      uVar10 = *(uint *)(&UNK_01199580 + (extraout_r1 - 1U) * 4);
    }
    else {
      uVar10 = 0;
    }
    if (puVar8 == (undefined *)0x0) goto code_r0x0015eb9e;
    puVar11 = puVar7;
    puStack_2bc = puVar7;
    if (*(uint *)(puVar8 + 0xc) <= uVar10) {
      puVar11 = (undefined4 *)0xffffffff;
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    iVar4 = -1;
    puStack_160 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&uStack_26c,0,0);
    puStack_160 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&iStack_278,0,0);
    puStack_160 = (undefined *)0xffffffff;
    UnityEngine.Quaternion::get_identity(apuStack_288,0,0);
    iVar6 = *(int *)(puVar8 + uVar10 * 4 + 0x10);
    puVar7 = puVar11;
    if (iVar6 == 0) goto code_r0x0015eb9e;
    uStack_2c0 = uStack_26c;
    iStack_2f0 = iStack_278;
    uStack_2ec = uStack_274;
    puStack_2e8 = puStack_270;
    puStack_2e4 = apuStack_288[0];
    puVar7 = apuStack_288[0];
code_r0x0015e686:
    puStack_160 = (undefined *)0xffffffff;
    iVar4 = 0;
    uStack_2d4 = 0;
    iVar6 = ObjectPool::CreateObject(iVar6,uStack_2c0,uStack_268,uStack_264);
    puVar8 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_160 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar6 == 0) goto code_r0x0015eb9e;
    iVar4 = -1;
    puStack_160 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (iVar6,*(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 0xc),0);
    puVar7 = puStack_c8;
    puStack_160 = (undefined *)0xffffffff;
    Enemy::set_IsElite(iVar9,puStack_c8,0);
    puStack_160 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_174,0xc,iVar9);
    puStack_160 = (undefined *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174,iVar6);
    puStack_160 = (undefined *)0xffffffff;
    Enemy::set_EnemyID(iVar9,(int)sStack_168,0);
    puStack_160 = (undefined *)0xffffffff;
    iVar5 = Enemy::GetTransform(iVar9,0);
    puStack_160 = (undefined *)0xffffffff;
    Enemy::GetLocalScale(&uStack_294,iVar9,0);
    puVar8 = (undefined *)0x0;
    if (iVar5 == 0) goto code_r0x0015ebae;
    puStack_160 = (undefined *)0xffffffff;
    iStack_2f0 = 0;
    UnityEngine.Transform::set_localScale(iVar5,uStack_294,uStack_290,uStack_28c);
    if (puVar7 == (undefined4 *)0x1) {
      iVar4 = -1;
      puStack_160 = (undefined *)0xffffffff;
      puVar7 = (undefined4 *)0x0;
      iVar5 = Enemy::GetTransform(iVar9,0);
      puVar8 = (undefined *)0x0;
      if (iVar5 == 0) goto code_r0x0015ebae;
      puStack_160 = (undefined *)0xffffffff;
      UnityEngine.Transform::get_localScale(&uStack_2a0,iVar5,0);
      puStack_160 = (undefined *)0xffffffff;
      iStack_2f0 = iStack_298;
      uStack_2ec = 0x3fa66666;
      puStack_2e8 = (undefined4 *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_2ac,0,uStack_2a0,uStack_29c);
      puStack_160 = (undefined *)0xffffffff;
      iStack_2f0 = 0;
      UnityEngine.Transform::set_localScale(iVar5,uStack_2ac,uStack_2a8,uStack_2a4);
    }
    puVar8 = (undefined *)0xffffffff;
    puStack_160 = (undefined *)0xffffffff;
    iVar4 = 0;
    iVar5 = UnityEngine.GameObject::get_transform(iVar6,0);
    if (iVar5 != 0) {
      puStack_160 = (undefined *)0xffffffff;
      iStack_2f0 = 0;
      UnityEngine.Transform::set_position(iVar5,puStack_2bc,aiStack_d8[2],piStack_cc);
      asStack_2b0[0] = sStack_168;
      puStack_160 = (undefined *)0xffffffff;
      uVar3 = func_0x00e91990(*puStack_2b4,asStack_2b0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        puStack_160 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar8 = (undefined *)0xffffffff;
      puStack_160 = (undefined *)0xffffffff;
      uVar3 = System.String::Concat(0,*puStack_2b8,uVar3,0);
      puStack_160 = (undefined *)0xffffffff;
      UnityEngine.Object::set_name(iVar6,uVar3,0);
      puStack_160 = (undefined *)0xffffffff;
      uVar3 = UnityEngine.Object::get_name(iVar6,0);
      puStack_160 = (undefined *)0xffffffff;
      Enemy::set_EnemyName(iVar9,uVar3,0);
      iVar5 = *(int *)(iStack_16c + 0x10);
      puStack_160 = (undefined *)0xffffffff;
      puVar7 = (undefined4 *)UnityEngine.Object::get_name(iVar6,0);
      iVar4 = 0;
      if (iVar5 != 0) {
        puStack_160 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x21,iVar5);
        puStack_160 = (undefined *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174,puVar7,iVar9);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_164);
        return iVar9;
      }
    }
  }
code_r0x0015eba8:
  puStack_160 = puVar8;
  func_0x00e899f0();
code_r0x0015ebae:
  puStack_160 = (undefined *)iVar4;
  func_0x00e899f0();
  puStack_160 = (undefined *)0xffffffff;
  aiStack_d8[2] = iVar4;
  piStack_cc = aiStack_d8;
  func_0x0014db34(puVar7);
  puStack_160 = (undefined *)0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  puStack_2f4 = &UNK_0015ebd3;
  puStack_2fc = puVar8;
  iStack_2f8 = extraout_r1_00 << 4;
  if (*(int *)((int)uVar12 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_304,0x16);
    iVar4 = (*(code *)*puStack_300)(uStack_304,(int)((ulonglong)uVar12 >> 0x20));
    return iVar4;
  }
  uVar12 = func_0x00e899f0();
  iStack_3d8 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_308 = 0x15ebfb;
  ppiStack_384 = &piStack_30c;
  puStack_37c = auStack_3e0;
  iStack_388 = _DAT_0015ee54 + 0x15ec36;
  uVar10 = (uint)bRam0141d80c;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  iStack_380 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  piStack_30c = &iStack_2f8;
  __Unwind_SjLj_Register(auStack_3a4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_3a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_3a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_3a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_3a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_3a0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d80c = 1;
  }
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  iVar4 = *(int *)((int)uVar12 + 0xc);
  if (iVar4 == 0) {
    uStack_3a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_3bc,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_3dc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_3d4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_3a0 = 3;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3bc,*puStack_3dc);
      if (iVar4 != 1) {
        iVar9 = 0x49;
        iVar4 = 0;
        goto LAB_0015eda4;
      }
      uStack_3a0 = 4;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_3bc,*puStack_3d4);
      if (iVar4 == 0) {
        uStack_3a0 = 1;
        iVar4 = func_0x00e899f0();
      }
      uStack_3a0 = 2;
      iStack_3d0 = iVar4;
      iVar4 = Player::GetUserID(iVar4,0);
    } while (iVar4 != iStack_3d8);
    iVar9 = 0x4b;
    iVar4 = iStack_3d0;
LAB_0015eda4:
    puVar7 = (undefined4 *)0x0;
    uVar10 = 0xffffffff;
    uStack_3cc = uStack_3bc;
    uStack_3c8 = uStack_3b8;
    uStack_3c4 = uStack_3b4;
    uStack_3c0 = uStack_3b0;
    uStack_3a0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      uStack_3a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3a0 = 0xffffffff;
      (*(code *)*puStack_3a8)(uStack_3ac);
      if ((iVar9 == 0x49) || (iVar9 != 0x4b)) {
        iVar4 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_3a4);
      return iVar4;
    }
  }
  uStack_3a0 = uVar10;
  func_0x00e899f0();
  uStack_3a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_3a0 = 0xffffffff;
  func_0x0014db34(puVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* GameWorld__SpawnEnemy (GameWorld_o* __this, int32_t eType, int16_t enemyID, UnityEngine_Vector3_o spawnPosition, bool bElite, const MethodInfo* method);
// RVA 0x159c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::SpawnEnemy
              (int param_1,int param_2,short param_3,int param_4,undefined4 param_5,
              undefined4 param_6,int param_7)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 auStack_310 [4];
  undefined4 *puStack_30c;
  int iStack_308;
  undefined4 *puStack_304;
  int iStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined1 auStack_2d4 [4];
  uint uStack_2d0;
  undefined *puStack_2bc;
  int iStack_2b8;
  int **ppiStack_2b4;
  int iStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined *puStack_22c;
  int iStack_228;
  undefined *puStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  int iStack_214;
  undefined4 uStack_204;
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  short asStack_1e0 [2];
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  int aiStack_1b8 [4];
  int iStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int aiStack_190 [4];
  int iStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  short asStack_168 [2];
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  short sStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d808;
  puStack_74 = auStack_68 + 0x60;
  piStack_6c = &iStack_220;
  puVar5 = (undefined *)0x141d808;
  iStack_78 = _DAT_0015ebb4 + 0x15dc9c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015ebb8 | 1) + 0x15dcae;
  iStack_9c = param_1;
  sStack_98 = param_3;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x279);
    *(undefined4 *)PTR_DAT_0127de3c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27a);
    *(undefined4 *)PTR_DAT_0127dfb0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27b);
    *(undefined4 *)PTR_DAT_0127ddf8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x2e4);
    *(undefined4 *)PTR_DAT_0127e164 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x136);
    cRam0141d808 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_d4 = 0;
  uStack_c4 = 0;
  uStack_e4 = 0;
  uStack_104 = 0;
  uStack_f4 = 0;
  uStack_f0 = uStack_100;
  uStack_ec = uStack_fc;
  uStack_e8 = uStack_f8;
  uStack_e0 = uStack_100;
  uStack_dc = uStack_fc;
  uStack_d8 = uStack_f8;
  uStack_d0 = uStack_100;
  uStack_cc = uStack_fc;
  uStack_c8 = uStack_f8;
  uStack_c0 = uStack_100;
  uStack_bc = uStack_fc;
  uStack_b8 = uStack_f8;
  uStack_b0 = uStack_100;
  uStack_ac = uStack_fc;
  uStack_a8 = uStack_f8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  iVar6 = 0;
  switch(param_2) {
  case 0:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de3c);
    puStack_90 = (undefined *)0xffffffff;
    Drone::_ctor(iVar6,0);
    break;
  case 1:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca8);
    puStack_90 = (undefined *)0xffffffff;
    Zergling::_ctor();
    break;
  case 2:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc64);
    puStack_90 = (undefined *)0xffffffff;
    Scorpion::_ctor(iVar6,0);
    break;
  case 3:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf8);
    puStack_90 = (undefined *)0xffffffff;
    Boomer::_ctor(iVar6,0);
    break;
  case 4:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df60);
    puStack_90 = (undefined *)0xffffffff;
    Tank::_ctor();
    break;
  case 5:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc20);
    puStack_90 = (undefined *)0xffffffff;
    Reaver::_ctor(iVar6,0);
    break;
  case 6:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc1c);
    puStack_90 = (undefined *)0xffffffff;
    Mutalisk::_ctor(iVar6,0);
    break;
  case 7:
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dfb0);
    puStack_90 = (undefined *)0xffffffff;
    Worm::_ctor();
    break;
  case 8:
    if (*(char *)(iStack_9c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_9c + 0x80) = 1;
    if (*(int *)(iStack_9c + 8) != 0) {
      puVar5 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      Player::PlayTeleportAnimation(*(int *)(iStack_9c + 8),0);
      if (*(int *)(iStack_9c + 0xc) == 0) goto code_r0x0015eba8;
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_c4,*(int *)(iStack_9c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x7;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c4,*puStack_1e4);
        if (iVar6 != 1) break;
        puStack_90 = (undefined *)0x8;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_c4,*puStack_1e8);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0x5;
          iStack_1ec = iVar6;
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 == 1) {
            puStack_90 = (undefined *)0x6;
            Player::PlayTeleportAnimation(iStack_1ec,0);
          }
        }
      }
      param_4 = 0;
      param_2 = -1;
      uStack_124 = uStack_c4;
      uStack_120 = uStack_c0;
      uStack_11c = uStack_bc;
      uStack_118 = uStack_b8;
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar3 = 8;
code_r0x0015eb74:
      *(undefined4 *)(iStack_9c + 0x24) = uVar3;
      *(short *)(iStack_9c + 0x28) = sStack_98;
      goto code_r0x0015eb7e;
    }
    goto code_r0x0015eb9e;
  case 9:
    if (*(char *)(iStack_9c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_9c + 0x80) = 1;
    if (*(int *)(iStack_9c + 8) == 0) goto code_r0x0015eb9e;
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_9c + 8),0);
    if (*(int *)(iStack_9c + 0xc) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_d4,*(int *)(iStack_9c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0xb;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_d4,*puStack_1e4);
        if (iVar6 != 1) break;
        puStack_90 = (undefined *)0xc;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_d4,*puStack_1e8);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0x9;
          iStack_1ec = iVar6;
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 == 1) {
            puStack_90 = (undefined *)0xa;
            Player::PlayTeleportAnimation(iStack_1ec,0);
          }
        }
      }
      param_4 = 0;
      param_2 = -1;
      uStack_134 = uStack_d4;
      uStack_130 = uStack_d0;
      uStack_12c = uStack_cc;
      uStack_128 = uStack_c8;
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar3 = 9;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 10:
    if (*(char *)(iStack_9c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_9c + 0x80) = 1;
    if (*(int *)(iStack_9c + 8) == 0) goto code_r0x0015eb9e;
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_9c + 8),0);
    if (*(int *)(iStack_9c + 0xc) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_b4,*(int *)(iStack_9c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x3;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b4,*puStack_1e4);
        if (iVar6 != 1) break;
        puStack_90 = (undefined *)0x4;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_b4,*puStack_1e8);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0x1;
          iStack_1ec = iVar6;
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 == 1) {
            puStack_90 = (undefined *)0x2;
            Player::PlayTeleportAnimation(iStack_1ec,0);
          }
        }
      }
      param_4 = 0;
      param_2 = -1;
      uStack_114 = uStack_b4;
      uStack_110 = uStack_b0;
      uStack_10c = uStack_ac;
      uStack_108 = uStack_a8;
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar3 = 10;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xb:
    if (*(char *)(iStack_9c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_9c + 0x80) = 1;
    if (*(int *)(iStack_9c + 8) == 0) goto code_r0x0015eb9e;
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_9c + 8),0);
    if (*(int *)(iStack_9c + 0xc) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_e4,*(int *)(iStack_9c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0xf;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,*puStack_1e4);
        if (iVar6 != 1) break;
        puStack_90 = (undefined *)0x10;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e4,*puStack_1e8);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0xd;
          iStack_1ec = iVar6;
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 == 1) {
            puStack_90 = (undefined *)0xe;
            Player::PlayTeleportAnimation(iStack_1ec,0);
          }
        }
      }
      param_4 = 0;
      param_2 = -1;
      uStack_144 = uStack_e4;
      uStack_140 = uStack_e0;
      uStack_13c = uStack_dc;
      uStack_138 = uStack_d8;
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar3 = 0xb;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  default:
    goto LAB_0015eb80;
  case 0xd:
    if (*(char *)(iStack_9c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_9c + 0x80) = 1;
    if (*(int *)(iStack_9c + 8) == 0) goto code_r0x0015eb9e;
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_9c + 8),0);
    if (*(int *)(iStack_9c + 0xc) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_f4,*(int *)(iStack_9c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x13;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_f4,*puStack_1e4);
        if (iVar6 != 1) break;
        puStack_90 = (undefined *)0x14;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_f4,*puStack_1e8);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0x11;
          iStack_1ec = iVar6;
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 == 1) {
            puStack_90 = (undefined *)0x12;
            Player::PlayTeleportAnimation(iStack_1ec,0);
          }
        }
      }
      param_4 = 0;
      param_2 = -1;
      uStack_154 = uStack_f4;
      uStack_150 = uStack_f0;
      uStack_14c = uStack_ec;
      uStack_148 = uStack_e8;
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar3 = 0xd;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  case 0xe:
    if (*(char *)(iStack_9c + 0x84) != '\0') goto code_r0x0015eb7e;
    *(undefined4 *)(iStack_9c + 0x80) = 1;
    if (*(int *)(iStack_9c + 8) == 0) goto code_r0x0015eb9e;
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    Player::PlayTeleportAnimation(*(int *)(iStack_9c + 8),0);
    if (*(int *)(iStack_9c + 0xc) != 0) {
      puStack_90 = (undefined *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_104,*(int *)(iStack_9c + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
      puStack_1e4 = (undefined4 *)PTR_DAT_0127cacc;
      puStack_1e8 = (undefined4 *)PTR_DAT_0127cae0;
      while( true ) {
        puStack_90 = (undefined *)0x17;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,*puStack_1e4);
        if (iVar6 != 1) break;
        puStack_90 = (undefined *)0x18;
        iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_104,*puStack_1e8);
        if (iVar6 != 0) {
          puStack_90 = (undefined *)0x15;
          iStack_1ec = iVar6;
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 == 1) {
            puStack_90 = (undefined *)0x16;
            Player::PlayTeleportAnimation(iStack_1ec,0);
          }
        }
      }
      param_4 = 0;
      param_2 = -1;
      uStack_164 = uStack_104;
      uStack_160 = uStack_100;
      uStack_15c = uStack_fc;
      uStack_158 = uStack_f8;
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar6 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      uVar3 = 0xe;
      goto code_r0x0015eb74;
    }
    goto code_r0x0015eba8;
  }
  if (iVar6 == 0) {
code_r0x0015eb7e:
    iVar6 = 0;
    goto LAB_0015eb80;
  }
  if (*(int *)(iStack_9c + 0x80) == 1) goto LAB_0015eb80;
  puStack_90 = (undefined *)0xffffffff;
  Enemy::set_EnemyType(iVar6,param_2,0);
  puStack_1e4 = (undefined4 *)PTR_DAT_0127cb64;
  asStack_168[0] = sStack_98;
  puStack_90 = (undefined *)0xffffffff;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_168);
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_1e8 = (undefined4 *)PTR_DAT_0127cf98;
  puStack_90 = (undefined *)0xffffffff;
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar3,0);
  puStack_90 = (undefined *)0xffffffff;
  uVar3 = UnityEngine.GameObject::Find(0,uVar3,0);
  puStack_90 = (undefined *)0xffffffff;
  iVar7 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
  if (iVar7 != 1) goto LAB_0015eb80;
  if (param_7 == 0) {
    puVar5 = *(undefined **)(iStack_9c + 0x34);
    if (param_2 - 1U < 7) {
      uVar8 = *(uint *)(&UNK_01199580 + (param_2 - 1U) * 4);
    }
    else {
      uVar8 = 0;
    }
    if (puVar5 != (undefined *)0x0) {
      if (*(uint *)(puVar5 + 0xc) <= uVar8) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e89b48();
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e89944();
      }
      param_2 = -1;
      puStack_90 = (undefined *)0xffffffff;
      iStack_1ec = param_4;
      UnityEngine.Vector3::get_zero(&uStack_174,0,0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Vector3::get_zero(&iStack_180,0,0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Quaternion::get_identity(aiStack_190,0,0);
      iVar7 = *(int *)(puVar5 + uVar8 * 4 + 0x10);
      if (iVar7 != 0) {
        uStack_1f0 = uStack_174;
        iStack_220 = iStack_180;
        uStack_21c = uStack_17c;
        iStack_218 = iStack_178;
        iStack_214 = aiStack_190[0];
        uStack_198 = uStack_170;
        uStack_194 = uStack_16c;
        param_4 = iStack_178;
        goto code_r0x0015e686;
      }
    }
code_r0x0015eb9e:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puVar5 = *(undefined **)(iStack_9c + 0x38);
    if (param_2 - 1U < 7) {
      uVar8 = *(uint *)(&UNK_01199580 + (param_2 - 1U) * 4);
    }
    else {
      uVar8 = 0;
    }
    if (puVar5 == (undefined *)0x0) goto code_r0x0015eb9e;
    iVar4 = param_4;
    iStack_1ec = param_4;
    if (*(uint *)(puVar5 + 0xc) <= uVar8) {
      iVar4 = -1;
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e89b48();
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e89944();
    }
    param_2 = -1;
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&uStack_19c,0,0);
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Vector3::get_zero(&iStack_1a8,0,0);
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.Quaternion::get_identity(aiStack_1b8,0,0);
    iVar7 = *(int *)(puVar5 + uVar8 * 4 + 0x10);
    param_4 = iVar4;
    if (iVar7 == 0) goto code_r0x0015eb9e;
    uStack_1f0 = uStack_19c;
    iStack_220 = iStack_1a8;
    uStack_21c = uStack_1a4;
    iStack_218 = iStack_1a0;
    iStack_214 = aiStack_1b8[0];
    param_4 = aiStack_1b8[0];
code_r0x0015e686:
    puStack_90 = (undefined *)0xffffffff;
    param_2 = 0;
    uStack_204 = 0;
    iVar7 = ObjectPool::CreateObject(iVar7,uStack_1f0,uStack_198,uStack_194);
    puVar5 = PTR_DAT_0127cc1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    if (iVar7 == 0) goto code_r0x0015eb9e;
    param_2 = -1;
    puStack_90 = (undefined *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (iVar7,*(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc),0);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::set_IsElite(iVar6,param_7,0);
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97d5c(&uStack_a4,0xc,iVar6);
    puStack_90 = (undefined *)0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4,iVar7);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::set_EnemyID(iVar6,(int)sStack_98,0);
    puStack_90 = (undefined *)0xffffffff;
    iVar4 = Enemy::GetTransform(iVar6,0);
    puStack_90 = (undefined *)0xffffffff;
    Enemy::GetLocalScale(&uStack_1c4,iVar6,0);
    puVar5 = (undefined *)0x0;
    param_4 = param_7;
    if (iVar4 == 0) goto code_r0x0015ebae;
    puStack_90 = (undefined *)0xffffffff;
    iStack_220 = 0;
    UnityEngine.Transform::set_localScale(iVar4,uStack_1c4,uStack_1c0,uStack_1bc);
    if (param_7 == 1) {
      param_2 = -1;
      puStack_90 = (undefined *)0xffffffff;
      param_4 = 0;
      iVar4 = Enemy::GetTransform(iVar6,0);
      puVar5 = (undefined *)0x0;
      if (iVar4 == 0) goto code_r0x0015ebae;
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Transform::get_localScale(&uStack_1d0,iVar4,0);
      puStack_90 = (undefined *)0xffffffff;
      iStack_220 = iStack_1c8;
      uStack_21c = 0x3fa66666;
      iStack_218 = 0;
      UnityEngine.Vector3::op_Multiply(&uStack_1dc,0,uStack_1d0,uStack_1cc);
      puStack_90 = (undefined *)0xffffffff;
      iStack_220 = 0;
      UnityEngine.Transform::set_localScale(iVar4,uStack_1dc,uStack_1d8,uStack_1d4);
    }
    puVar5 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    param_2 = 0;
    iVar4 = UnityEngine.GameObject::get_transform(iVar7,0);
    if (iVar4 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iStack_220 = 0;
      UnityEngine.Transform::set_position(iVar4,iStack_1ec,param_5,param_6);
      asStack_1e0[0] = sStack_98;
      puStack_90 = (undefined *)0xffffffff;
      uVar3 = func_0x00e91990(*puStack_1e4,asStack_1e0);
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      puVar5 = (undefined *)0xffffffff;
      puStack_90 = (undefined *)0xffffffff;
      uVar3 = System.String::Concat(0,*puStack_1e8,uVar3,0);
      puStack_90 = (undefined *)0xffffffff;
      UnityEngine.Object::set_name(iVar7,uVar3,0);
      puStack_90 = (undefined *)0xffffffff;
      uVar3 = UnityEngine.Object::get_name(iVar7,0);
      puStack_90 = (undefined *)0xffffffff;
      Enemy::set_EnemyName(iVar6,uVar3,0);
      iVar4 = *(int *)(iStack_9c + 0x10);
      puStack_90 = (undefined *)0xffffffff;
      param_4 = UnityEngine.Object::get_name(iVar7,0);
      param_2 = 0;
      if (iVar4 != 0) {
        puStack_90 = (undefined *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x21,iVar4);
        puStack_90 = (undefined *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4,param_4,iVar6);
LAB_0015eb80:
        __Unwind_SjLj_Unregister(auStack_94);
        return iVar6;
      }
    }
  }
code_r0x0015eba8:
  puStack_90 = puVar5;
  func_0x00e899f0();
code_r0x0015ebae:
  puStack_90 = (undefined *)param_2;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x0014db34(param_4);
  puStack_90 = (undefined *)0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  puStack_224 = &UNK_0015ebd3;
  puStack_22c = puVar5;
  iStack_228 = extraout_r1 << 4;
  if (*(int *)((int)uVar9 + 0xc) != 0) {
    func_0x00e97d5c(&uStack_234,0x16);
    iVar6 = (*(code *)*puStack_230)(uStack_234,(int)((ulonglong)uVar9 >> 0x20));
    return iVar6;
  }
  uVar9 = func_0x00e899f0();
  iStack_308 = (int)((ulonglong)uVar9 >> 0x20);
  uStack_238 = 0x15ebfb;
  ppiStack_2b4 = &piStack_23c;
  puStack_2ac = auStack_310;
  iStack_2b8 = _DAT_0015ee54 + 0x15ec36;
  uVar8 = (uint)bRam0141d80c;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  iStack_2b0 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  piStack_23c = &iStack_228;
  __Unwind_SjLj_Register(auStack_2d4);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_2d0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141d80c = 1;
  }
  uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2ec = 0;
  iVar6 = *(int *)((int)uVar9 + 0xc);
  if (iVar6 == 0) {
    uStack_2d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_2ec,iVar6,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_30c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_304 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_2d0 = 3;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2ec,*puStack_30c);
      if (iVar6 != 1) {
        iVar7 = 0x49;
        iVar6 = 0;
        goto LAB_0015eda4;
      }
      uStack_2d0 = 4;
      iVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_2ec,*puStack_304);
      if (iVar6 == 0) {
        uStack_2d0 = 1;
        iVar6 = func_0x00e899f0();
      }
      uStack_2d0 = 2;
      iStack_300 = iVar6;
      iVar6 = Player::GetUserID(iVar6,0);
    } while (iVar6 != iStack_308);
    iVar7 = 0x4b;
    iVar6 = iStack_300;
LAB_0015eda4:
    param_4 = 0;
    uVar8 = 0xffffffff;
    uStack_2fc = uStack_2ec;
    uStack_2f8 = uStack_2e8;
    uStack_2f4 = uStack_2e4;
    uStack_2f0 = uStack_2e0;
    uStack_2d0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_2d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2d0 = 0xffffffff;
      (*(code *)*puStack_2d8)(uStack_2dc);
      if ((iVar7 == 0x49) || (iVar7 != 0x4b)) {
        iVar6 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_2d4);
      return iVar6;
    }
  }
  uStack_2d0 = uVar8;
  func_0x00e899f0();
  uStack_2d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2d0 = 0xffffffff;
  func_0x0014db34(param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__AddRemotePlayer (GameWorld_o* __this, RemotePlayer_o* player, const MethodInfo* method);
// RVA 0x15abd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::AddRemotePlayer(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  int **ppiStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    func_0x00e97d5c(&iStack_14,0x16);
    iVar1 = (*(code *)*puStack_10)(iStack_14,param_2);
    return iVar1;
  }
  uVar6 = func_0x00e899f0();
  iStack_e8 = (int)((ulonglong)uVar6 >> 0x20);
  uStack_18 = 0x15ebfb;
  ppiStack_94 = &piStack_1c;
  puStack_8c = auStack_f0;
  iStack_98 = _DAT_0015ee54 + 0x15ec36;
  uVar5 = (uint)bRam0141d80c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_90 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_b0 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141d80c = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  iVar1 = *(int *)((int)uVar6 + 0xc);
  if (iVar1 == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_cc,iVar1,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_b0 = 3;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,*puStack_ec);
      if (iVar1 != 1) {
        iVar4 = 0x49;
        iVar1 = 0;
        goto LAB_0015eda4;
      }
      uStack_b0 = 4;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_cc,*puStack_e4);
      if (iVar1 == 0) {
        uStack_b0 = 1;
        iVar1 = func_0x00e899f0();
      }
      uStack_b0 = 2;
      iStack_e0 = iVar1;
      iVar1 = Player::GetUserID(iVar1,0);
    } while (iVar1 != iStack_e8);
    iVar4 = 0x4b;
    iVar1 = iStack_e0;
LAB_0015eda4:
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      if ((iVar4 == 0x49) || (iVar4 != 0x4b)) {
        iVar1 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_b4);
      return iVar1;
    }
  }
  uStack_b0 = uVar5;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// RemotePlayer_o* GameWorld__GetRemotePlayerByUserID (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15abfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GameWorld::GetRemotePlayerByUserID(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iStack_78 = _DAT_0015ee54 + 0x15ec36;
  uVar5 = (uint)bRam0141d80c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015ee58 | 1) + 0x15ec4e;
  iStack_c8 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141d80c = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_ac,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    do {
      uStack_90 = 3;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,*puStack_cc);
      if (iVar2 != 1) {
        iVar4 = 0x49;
        iVar2 = 0;
        goto LAB_0015eda4;
      }
      uStack_90 = 4;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_ac,*puStack_c4);
      if (iVar2 == 0) {
        uStack_90 = 1;
        iVar2 = func_0x00e899f0();
      }
      uStack_90 = 2;
      iStack_c0 = iVar2;
      iVar2 = Player::GetUserID(iVar2,0);
    } while (iVar2 != iStack_c8);
    iVar4 = 0x4b;
    iVar2 = iStack_c0;
LAB_0015eda4:
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar4 == 0x49) || (iVar4 != 0x4b)) {
        iVar2 = 0;
      }
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar2;
    }
  }
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__RemoveRemotePlayer (GameWorld_o* __this, int32_t userID, const MethodInfo* method);
// RVA 0x15ae5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GameWorld::RemoveRemotePlayer(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  undefined4 auStack_100 [3];
  int iStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d810;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_100;
  iStack_78 = _DAT_0015f278 + 0x15ee98;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0015f27c | 1) + 0x15eeb2;
  piStack_e8 = param_2;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    iStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d810 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  iStack_f4 = param_1;
  if (*(int *)(param_1 + 0xc) == 0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c4,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_ec = (undefined4 *)PTR_DAT_0127cacc;
    piStack_e4 = (int *)PTR_DAT_0127cae0;
    do {
      iStack_90 = 0x1a;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,*puStack_ec);
      if (iVar3 != 1) goto LAB_0015f1cc;
      iStack_90 = 0x1b;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b4,*piStack_e4);
      if (iVar3 == 0) {
        iStack_90 = 1;
        iVar3 = func_0x00e899f0();
      }
      iStack_90 = 2;
      iStack_f0 = iVar3;
      piVar4 = (int *)Player::GetUserID(iVar3,0);
    } while (piVar4 != piStack_e8);
    piStack_e4 = (int *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      iStack_90 = 3;
      func_0x00e97f1c();
    }
    iStack_90 = 4;
    iVar5 = GameApp::GetInstance();
    iVar3 = iStack_f0;
    if (iVar5 == 0) {
      iStack_90 = 5;
      iVar5 = func_0x00e899f0();
      iVar3 = extraout_r2;
    }
    iVar5 = *(int *)(iVar5 + 0x20);
    if (iVar5 == 0) {
      iStack_90 = 6;
      iVar5 = func_0x00e899f0();
      iVar3 = extraout_r2_00;
    }
    if ((*(int *)(iVar5 + 8) == 0) || (1 < *(int *)(iVar5 + 0xc) - 1U)) {
      iStack_90 = 0xc;
      uVar2 = Player::GetGameObject(iVar3,0);
      iStack_90 = 0xd;
      UnityEngine.Object::Destroy(0,uVar2,0);
      iStack_90 = 0xe;
      piStack_e8 = (int *)Player::GetTransform(iStack_f0,0);
      uStack_cc = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      iStack_90 = 0xf;
      auStack_100[0] = 0;
      UnityEngine.Vector3::_ctor(&uStack_d0,0,0xc61c4000,0);
      piVar4 = piStack_e8;
      if (piStack_e8 == (int *)0x0) {
        iStack_90 = 0x10;
        piVar4 = (int *)func_0x00e899f0();
      }
      iStack_90 = 0x11;
      auStack_100[0] = 0;
      UnityEngine.Transform::set_position(piVar4,uStack_d0,uStack_cc,uStack_c8);
      if (*(int *)(iStack_f4 + 0xc) == 0) {
        iStack_90 = 0x12;
        func_0x00e899f0();
      }
      iStack_90 = 0x13;
      func_0x00e97d5c(&uStack_9c,0x1a);
      iStack_90 = 0x14;
      (*(code *)*puStack_98)(uStack_9c,iStack_f0);
    }
    else {
      piVar4 = (int *)PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        iStack_90 = 7;
        piStack_e8 = (int *)PTR_DAT_0127cc68;
        func_0x00e97f1c();
        iVar3 = iStack_f0;
        piVar4 = piStack_e8;
      }
      iStack_90 = 8;
      Player::set_State(iVar3,*(undefined4 *)(*(int *)(*piVar4 + 0x50) + 0x20),0);
      iStack_90 = 9;
      iVar3 = Player::GetGameObject(iStack_f0,0);
      if (iVar3 == 0) {
        iStack_90 = 10;
        iVar3 = func_0x00e899f0();
      }
      iStack_90 = 0xb;
      UnityEngine.GameObject::SetActiveRecursively(iVar3,0,0);
    }
    if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
      iStack_90 = 0x15;
      func_0x00e97f1c();
    }
    iStack_90 = 0x16;
    iVar3 = GameApp::GetInstance();
    if (iVar3 == 0) {
      iStack_90 = 0x17;
      iVar3 = func_0x00e899f0();
    }
    if (*(int *)(iVar3 + 8) == 0) {
      iStack_90 = 0x18;
      func_0x00e899f0();
    }
    iStack_90 = 0x19;
    CreateTeamSkills();
LAB_0015f1cc:
    unaff_r8 = 0;
    param_1 = -1;
    uStack_e0 = uStack_b4;
    uStack_dc = uStack_b0;
    uStack_d8 = uStack_ac;
    uStack_d4 = uStack_a8;
    iStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  iStack_90 = param_1;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  iStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameWorld__CreateTeamSkills (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15b280

int GameWorld::CreateTeamSkills(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar8;
  undefined *puVar9;
  undefined4 unaff_r8;
  int extraout_s0;
  int iVar10;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  undefined8 uVar11;
  undefined1 auStack_1e0 [12];
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int *piStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int aiStack_108 [2];
  undefined1 auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined4 *puStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d828;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  iStack_78 = iRam0015f9fc + 0x15f2bc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015fa00 | 1) + 0x15f2d0;
  iStack_98 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27e);
    *(undefined4 *)PTR_DAT_0127df64 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x2f6);
    *(undefined4 *)PTR_DAT_0127e1ac = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x2f7);
    *(undefined4 *)PTR_DAT_0127e1b0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x2f8);
    cRam0141d828 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1b4 = uVar3;
  }
  puVar9 = PTR_DAT_0127df64;
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  puStack_90 = (undefined *)0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df64);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(uVar3,0);
  *(undefined4 *)(iStack_98 + 0x70) = uVar3;
  puStack_90 = (undefined *)0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(uVar3,0);
  *(undefined4 *)(iStack_98 + 0x74) = uVar3;
  if (*(int *)(iStack_98 + 8) == 0) {
    uVar3 = *(undefined4 *)PTR_DAT_0127e1ac;
LAB_0015f486:
    puStack_90 = (undefined *)0xffffffff;
    iVar10 = UnityEngine.Debug::Log(0,uVar3,0);
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar4 = Player::GetSkills(*(int *)(iStack_98 + 8),0);
    iVar10 = extraout_s0;
    if (iVar4 == 0) {
      uVar3 = *(undefined4 *)PTR_DAT_0127e1b0;
      goto LAB_0015f486;
    }
  }
  iVar4 = *(int *)(iStack_98 + 0x70);
  if (*(int *)(iStack_98 + 8) == 0) {
LAB_0015f9d6:
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0(iVar10);
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar10 = Player::GetSkills(*(int *)(iStack_98 + 8),0);
    if (iVar10 == 0) {
LAB_0015f9d0:
      puStack_90 = (undefined *)0xffffffff;
      iVar10 = func_0x00e899f0();
      goto LAB_0015f9d6;
    }
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = PlayerSkill::GetSkill(iVar10,0xb,0);
    iVar8 = 0;
    iVar6 = iVar5;
    iVar10 = extraout_s0_00;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = iVar5;
      iVar8 = *(int *)(iStack_98 + 0x70);
      iVar6 = *(int *)(iStack_98 + 8);
      iVar10 = iVar5;
    }
    if (iVar4 == 0 || iVar6 == 0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    iVar10 = Player::GetSkills(iVar6,0);
    if (iVar10 == 0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    iVar5 = PlayerSkill::GetSkill(iVar10,0xc,0);
    iVar6 = 0;
    iVar4 = iVar5;
    iVar10 = extraout_s0_01;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 0xc) = iVar5;
      iVar6 = *(int *)(iStack_98 + 0x70);
      iVar4 = *(int *)(iStack_98 + 8);
      iVar10 = iVar5;
    }
    if (iVar8 == 0 || iVar4 == 0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    iVar10 = Player::GetSkills(iVar4,0);
    if (iVar10 == 0) goto LAB_0015f9d0;
    puStack_90 = (undefined *)0xffffffff;
    iVar8 = PlayerSkill::GetSkill(iVar10,0x1c,0);
    iVar4 = extraout_r1;
    iVar10 = extraout_s0_02;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 0x10) = iVar8;
      iVar4 = *(int *)(iStack_98 + 0xc);
      iVar10 = iVar8;
    }
    if (iVar6 == 0 || iVar4 == 0) goto LAB_0015f9d6;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_c0,iVar4,*(undefined4 *)PTR_DAT_0127cb74);
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    puStack_d8 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_dc = (undefined4 *)PTR_DAT_0127cae0;
    piStack_e4 = (int *)PTR_DAT_0127cb14;
    puStack_e8 = (undefined4 *)PTR_DAT_0127c378;
    piStack_ec = (int *)PTR_DAT_0127c380;
    puStack_f0 = (undefined4 *)PTR_DAT_0127e1b4;
LAB_0015f7f4:
    puStack_90 = (undefined *)0x24;
    iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&uStack_b0,*puStack_d8);
    if (iVar10 == 1) {
      puStack_90 = (undefined *)0x25;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b0,*puStack_dc);
      if (iVar10 == 0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e899f0();
        iVar10 = extraout_r1_00;
      }
      puStack_90 = (undefined *)0x2;
      iStack_e0 = iVar10;
      iVar10 = Player::InPlayingState(iVar10,0);
      if (iVar10 != 0) {
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          puStack_90 = (undefined *)0x3;
          func_0x00e97f1c();
        }
        puStack_90 = (undefined *)0x4;
        iVar10 = GameApp::GetInstance();
        if (iVar10 == 0) {
          puStack_90 = (undefined *)0x5;
          iVar10 = func_0x00e899f0();
        }
        iVar10 = *(int *)(iVar10 + 0x20);
        if (iVar10 == 0) {
          puStack_90 = (undefined *)0x6;
          iVar10 = func_0x00e899f0();
        }
        if (((*(int *)(iVar10 + 8) != 0) && (uVar7 = *(int *)(iVar10 + 0xc) - 3, uVar7 < 7)) &&
           ((0x6fU >> (uVar7 & 0x7f) & 1) != 0)) {
          if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
            puStack_90 = (undefined *)0x7;
            func_0x00e97f1c();
          }
          puStack_90 = (undefined *)0x8;
          iVar10 = GameApp::GetInstance();
          if (iVar10 == 0) {
            puStack_90 = (undefined *)0x9;
            iVar10 = func_0x00e899f0();
          }
          iVar10 = *(int *)(iVar10 + 0x20);
          if (iVar10 == 0) {
            puStack_90 = (undefined *)0xa;
            iVar10 = func_0x00e899f0();
          }
          if (((*(int *)(iVar10 + 8) == 0) || (uVar7 = *(int *)(iVar10 + 0xc) - 4, 5 < uVar7)) ||
             ((0x33U >> (uVar7 & 0x3f) & 1) == 0)) goto LAB_0015f7f4;
          puStack_90 = (undefined *)0xb;
          iVar10 = Player::IsSameTeam(iStack_e0,*(undefined4 *)(iStack_98 + 8),0);
          if (iVar10 == 0) {
            puStack_90 = (undefined *)0xc;
            iVar10 = Player::GetSkills(iStack_e0,0);
            if (iVar10 == 0) {
              puStack_90 = (undefined *)0xd;
              iVar10 = func_0x00e899f0();
            }
            puStack_90 = (undefined *)0xe;
            fStack_f4 = (float)PlayerSkill::GetSkill(iVar10,0xb,0);
            puStack_90 = (undefined *)0xf;
            iVar10 = Player::GetSkills(iStack_e0,0);
            if (iVar10 == 0) {
              puStack_90 = (undefined *)0x10;
              iVar10 = func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x11;
            fStack_f8 = (float)PlayerSkill::GetSkill(iVar10,0xc,0);
            puStack_90 = (undefined *)0x12;
            iVar10 = Player::GetSkills(iStack_e0,0);
            if (iVar10 == 0) {
              puStack_90 = (undefined *)0x13;
              iVar10 = func_0x00e899f0();
            }
            puStack_90 = (undefined *)0x14;
            uVar3 = PlayerSkill::GetSkill(iVar10,0x1c,0);
            uVar11 = CONCAT44(*(int *)(iStack_98 + 0x74),uVar3);
            if (*(int *)(iStack_98 + 0x74) == 0) {
              puStack_90 = (undefined *)0x15;
              uVar11 = func_0x00e899f0();
            }
            iVar10 = (int)((ulonglong)uVar11 >> 0x20);
            if (*(float *)(iVar10 + 8) < fStack_f4) {
              *(float *)(iVar10 + 8) = fStack_f4;
            }
            if (*(float *)(iVar10 + 0xc) < fStack_f8) {
              *(float *)(iVar10 + 0xc) = fStack_f8;
            }
            if ((float)uVar11 < *(float *)(iVar10 + 0x10)) {
              *(float *)(iVar10 + 0x10) = (float)uVar11;
            }
            goto LAB_0015f7f4;
          }
        }
        puStack_90 = (undefined *)0x16;
        iVar10 = Player::GetSkills(iStack_e0,0);
        if (iVar10 == 0) {
          puStack_90 = (undefined *)0x17;
          iVar10 = func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x18;
        fStack_f4 = (float)PlayerSkill::GetSkill(iVar10,0xb,0);
        puStack_90 = (undefined *)0x19;
        iVar10 = Player::GetSkills(iStack_e0,0);
        if (iVar10 == 0) {
          puStack_90 = (undefined *)0x1a;
          iVar10 = func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1b;
        fStack_f8 = (float)PlayerSkill::GetSkill(iVar10,0xc,0);
        puStack_90 = (undefined *)0x1c;
        iVar10 = Player::GetSkills(iStack_e0,0);
        if (iVar10 == 0) {
          puStack_90 = (undefined *)0x1d;
          iVar10 = func_0x00e899f0();
        }
        puStack_90 = (undefined *)0x1e;
        uVar3 = PlayerSkill::GetSkill(iVar10,0x1c,0);
        uVar11 = CONCAT44(*(int *)(iStack_98 + 0x70),uVar3);
        if (*(int *)(iStack_98 + 0x70) == 0) {
          puStack_90 = (undefined *)0x1f;
          uVar11 = func_0x00e899f0();
        }
        iVar10 = (int)((ulonglong)uVar11 >> 0x20);
        fStack_c4 = *(float *)(iVar10 + 8);
        if (*(float *)(iVar10 + 8) < fStack_f4) {
          *(float *)(iVar10 + 8) = fStack_f4;
          fStack_c4 = fStack_f4;
        }
        if (*(float *)(iVar10 + 0xc) < fStack_f8) {
          *(float *)(iVar10 + 0xc) = fStack_f8;
        }
        if ((float)uVar11 < *(float *)(iVar10 + 0x10)) {
          *(float *)(iVar10 + 0x10) = (float)uVar11;
        }
        puStack_90 = (undefined *)0x20;
        iVar10 = func_0x00e91990(*puStack_e8,&fStack_c4);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          puStack_90 = (undefined *)0x21;
          iStack_e0 = iVar10;
          func_0x00e97f1c();
          iVar10 = iStack_e0;
        }
        puStack_90 = (undefined *)0x22;
        uVar3 = System.String::Concat(0,*puStack_f0,iVar10,0);
        puStack_90 = (undefined *)0x23;
        UnityEngine.Debug::Log(0,uVar3,0);
      }
      goto LAB_0015f7f4;
    }
    unaff_r8 = 0;
    puVar9 = (undefined *)0xffffffff;
    uStack_d4 = uStack_b0;
    uStack_d0 = uStack_ac;
    uStack_cc = uStack_a8;
    uStack_c8 = uStack_a4;
    puStack_90 = (undefined *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      iVar10 = (*(code *)*puStack_9c)(uStack_a0);
      if (*(int *)(iStack_98 + 8) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        Player::CreateWeaponDamageBooth(*(int *)(iStack_98 + 8),0);
        iVar10 = __Unwind_SjLj_Unregister(auStack_94);
        return iVar10;
      }
      goto LAB_0015f9d6;
    }
  }
  puStack_90 = puVar9;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  cVar2 = func_0x0014db34(unaff_r8);
  cVar1 = cRam0141d814;
  aiStack_108[0] = extraout_r1_01 << 4;
  aiStack_108[1] = 0x15f9fd;
  piStack_174 = aiStack_108;
  puStack_16c = auStack_1e0;
  iStack_178 = iRam0015fcd4 + 0x15fa3c;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam0015fcd8 | 1) + 0x15fa54;
  __Unwind_SjLj_Register(auStack_194);
  if (cVar1 == '\0') {
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    cRam0141d814 = '\x01';
  }
  uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b8 = 0;
  uStack_190 = 0xffffffff;
  iStack_198 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_190 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_198,*(undefined4 *)PTR_DAT_0127df04);
  if (iStack_198 != 0) {
    uVar3 = *(undefined4 *)(cVar2 + 8);
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x16,iStack_198);
    uStack_190 = 0xffffffff;
    (*(code *)*puStack_19c)(uStack_1a0,uVar3);
    iVar10 = *(int *)(cVar2 + 0xc);
    if (iVar10 == 0) goto LAB_0015fcb2;
    uStack_190 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_1b8,iVar10,*(undefined4 *)PTR_DAT_0127cb74);
    puStack_1d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_190 = 3;
      iVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStack_1b8,*puStack_1d4);
      if (iVar10 != 1) break;
      uStack_190 = 4;
      uStack_1cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_1b8,*puStack_1d0);
      uStack_190 = 1;
      func_0x00e97d5c(&uStack_1a8,0x16,iStack_198);
      uStack_190 = 2;
      (*(code *)*puStack_1a4)(uStack_1a8,uStack_1cc);
    }
    unaff_r8 = 0;
    uStack_1c8 = uStack_1b8;
    uStack_1c4 = uStack_1b4;
    uStack_1c0 = uStack_1b0;
    uStack_1bc = uStack_1ac;
    uStack_190 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
      iVar10 = iStack_198;
      __Unwind_SjLj_Unregister(auStack_194);
      return iVar10;
    }
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_190 = 0xffffffff;
  iVar10 = __Unwind_SjLj_Resume();
  return *(int *)(iVar10 + 0x10);
}



// System_Collections_Generic_List_Player__o* GameWorld__GetPlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15ba04

int GameWorld::GetPlayers(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r8;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d814;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  iStack_78 = iRam0015fcd4 + 0x15fa3c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0015fcd8 | 1) + 0x15fa54;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d814 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(iStack_98,*(undefined4 *)PTR_DAT_0127df04);
  if (iStack_98 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x16,iStack_98);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0,uVar2);
    if (*(int *)(param_1 + 0xc) == 0) goto LAB_0015fcb2;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    puStack_d4 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 3;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_d4);
      if (iVar3 != 1) break;
      uStack_90 = 4;
      uStack_cc = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b8,*puStack_d0);
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,0x16,iStack_98);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8,uStack_cc);
    }
    unaff_r8 = 0;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iVar3 = iStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return iVar3;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015fcb2:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar3 = __Unwind_SjLj_Resume();
  return *(int *)(iVar3 + 0x10);
}



// System_Collections_Hashtable_o* GameWorld__GetEnemies (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15bcdc

undefined4 GameWorld::GetEnemies(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// Enemy_o* GameWorld__CreateBossLevel (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15bce0

/* WARNING: Restarted to delay deadcode elimination for space: register */

code * GameWorld::CreateBossLevel(code *param_1,code *param_2)

{
  undefined2 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  code *pcVar11;
  int iVar12;
  code *pcVar13;
  int *piVar14;
  code *pcVar15;
  int *piVar16;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar17;
  undefined4 uVar18;
  code *unaff_r5;
  code *unaff_r6;
  int *piVar19;
  code *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined1 auVar22 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  undefined2 auStack_6f4 [2];
  code *pcStack_6f0;
  code *pcStack_6ec;
  code *pcStack_6e8;
  int iStack_6e4;
  undefined4 uStack_6e0;
  code *pcStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  code *pcStack_6d0;
  code *pcStack_6cc;
  int iStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  int iStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  code *pcStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined2 auStack_67c [2];
  undefined4 uStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  code *pcStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  code *pcStack_654;
  code *pcStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined1 auStack_640 [4];
  undefined4 uStack_63c;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined8 uStack_5ec;
  undefined8 uStack_5e4;
  undefined8 uStack_5dc;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined8 uStack_5cc;
  code *pcStack_5c4;
  code *pcStack_5c0;
  code *pcStack_5bc;
  int iStack_5b8;
  int iStack_5b4;
  char *pcStack_5b0;
  undefined1 **ppuStack_5ac;
  undefined4 uStack_5a8;
  code *pcStack_5a4;
  code *pcStack_5a0;
  code *pcStack_59c;
  undefined1 *puStack_598;
  undefined4 uStack_594;
  code *pcStack_590;
  code *pcStack_58c;
  code *pcStack_588;
  code *pcStack_584;
  code *pcStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  code *pcStack_568;
  undefined4 *puStack_564;
  int *piStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  code *pcStack_550;
  int *piStack_54c;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  code *pcStack_52c;
  undefined2 auStack_528 [2];
  undefined8 uStack_524;
  undefined8 uStack_51c;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined2 auStack_508 [2];
  int iStack_504;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined1 auStack_4e4 [4];
  undefined4 uStack_4e0;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  code *pcStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  code *pcStack_4a0;
  code *pcStack_49c;
  code *pcStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  code *pcStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  code *pcStack_470;
  code *pcStack_46c;
  code *pcStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined4 uStack_454;
  code *pcStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  code *pcStack_404;
  code *pcStack_400;
  code *pcStack_3fc;
  code *pcStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  code *pcStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  code *pcStack_3dc;
  code *pcStack_3d8;
  code *pcStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  code *pcStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  code *pcStack_3ac;
  code *pcStack_3a8;
  code *pcStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  code *pcStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  code *pcStack_340;
  code *pcStack_33c;
  code *pcStack_338;
  code *pcStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  code *pcStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  code *pcStack_318;
  code *pcStack_314;
  code *pcStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  code *pcStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  code *pcStack_2ac;
  code *pcStack_2a8;
  code *pcStack_2a4;
  code *pcStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  code *pcStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  code *pcStack_284;
  code *pcStack_280;
  code *pcStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  code *pcStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  code *pcStack_218;
  code *pcStack_214;
  code *pcStack_210;
  code *pcStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  code *pcStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  code *pcStack_1f0;
  code *pcStack_1ec;
  code *pcStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  code *pcStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  code *pcStack_1c0;
  code *pcStack_1bc;
  code *pcStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  code *pcStack_154;
  code *pcStack_150;
  code *pcStack_14c;
  code *pcStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  code *pcStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  code *pcStack_fc;
  code *pcStack_f8;
  code *pcStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  code *pcStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  code *pcStack_90;
  code *pcStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  if (cRam0141d820 == '\0') {
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x27d);
    *(undefined4 *)PTR_DAT_0127de40 = uVar7;
    uVar7 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar7;
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar7;
    uVar7 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    unaff_r5 = (code *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e7);
    *(undefined4 *)PTR_DAT_0127e170 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e8);
    *(undefined4 *)PTR_DAT_0127e174 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e9);
    *(undefined4 *)PTR_DAT_0127e178 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ea);
    *(undefined4 *)PTR_DAT_0127e17c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2eb);
    *(undefined4 *)PTR_DAT_0127e180 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ec);
    *(undefined4 *)PTR_DAT_0127e184 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ed);
    *(undefined4 *)PTR_DAT_0127e188 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ee);
    *(undefined4 *)PTR_DAT_0127e18c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ef);
    *(undefined4 *)PTR_DAT_0127e190 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f0);
    *(undefined4 *)PTR_DAT_0127e194 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f1);
    *(undefined4 *)PTR_DAT_0127e198 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f2);
    *(undefined4 *)PTR_DAT_0127e19c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f3);
    *(undefined4 *)PTR_DAT_0127e1a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f4);
    *(undefined4 *)PTR_DAT_0127e1a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f5);
    cRam0141d820 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1a8 = uVar7;
  }
  auVar20 = (undefined1  [16])0x0;
  uStack_58 = 0;
  uStack_50 = 0;
  piStack_54c = (int *)PTR_DAT_0127ccac;
  iVar8 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *piStack_54c;
  }
  iVar8 = UnityEngine.GameObject::FindGameObjectsWithTag
                    (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c),0);
  pcVar10 = (code *)0x0;
  if (iVar8 == 0) goto LAB_00161892;
  for (unaff_r6 = (code *)0x0; (int)unaff_r6 < (int)*(code **)(iVar8 + 0xc); unaff_r6 = unaff_r6 + 1
      ) {
    if (*(code **)(iVar8 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Object::Destroy(0,*(undefined4 *)((code *)(iVar8 + 0x10) + (int)unaff_r6 * 4),0);
  }
  param_1[0x84] = (code)0x1;
  *(int *)(param_1 + 0x80) = 0;
  UnityEngine.Vector3::get_zero(&uStack_64,0,0);
  uStack_554 = uStack_64;
  uStack_558 = uStack_60;
  uStack_55c = uStack_5c;
  UnityEngine.Quaternion::get_identity(&uStack_74,0,0);
  iVar9 = AudioManager::GetInstance(0,0);
  pcVar10 = (code *)&uStack_74;
  unaff_r5 = (code *)(iVar8 + 0x10);
  if (iVar9 == 0) goto LAB_00161892;
  AudioManager::StopMusic(iVar9,0);
  unaff_r11 = (code *)0x0;
  pcVar11 = (code *)&uStack_74;
  pcVar15 = (code *)0x0;
  pcVar13 = unaff_r11;
  pcVar6 = param_1;
  switch(param_2) {
  case (code *)0x8:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
    }
    else {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    param_1 = (code *)0x0;
    uVar7 = UnityEngine.GameObject::FindGameObjectWithTag
                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10),0);
    UnityEngine.Object::Destroy(0,uVar7,0);
    pcVar10 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e17c,0);
    param_2 = (code *)0x0;
    if (pcVar10 != (code *)0x0) {
      if (*(int *)pcVar10 != *(int *)PTR_DAT_0127c750) {
        pcVar10 = (code *)0x0;
      }
      param_2 = pcVar10;
    }
    UnityEngine.Vector3::get_zero(&uStack_144,0,0);
    UnityEngine.Quaternion::get_identity(&pcStack_154,0,0);
    pcStack_590 = pcStack_13c;
    pcStack_58c = pcStack_154;
    pcStack_588 = pcStack_150;
    pcStack_584 = pcStack_14c;
    pcStack_580 = pcStack_148;
    uStack_57c = 0;
    UnityEngine.Object::Instantiate(0,param_2,uStack_144,uStack_140);
    pcVar10 = pcStack_148;
    unaff_r5 = pcStack_13c;
    unaff_r6 = pcStack_14c;
    pcVar11 = param_2;
    pcVar6 = unaff_r11;
    if (*(int *)(pcStack_550 + 8) == 0) goto code_r0x00161896;
    unaff_r5 = (code *)Player::GetTransform(*(int *)(pcStack_550 + 8),0);
    UnityEngine.Vector3::get_zero(&uStack_160,0,0);
    UnityEngine.Vector3::get_up(&uStack_16c,0,0);
    pcStack_590 = (code *)uStack_164;
    pcStack_58c = (code *)0x3e99999a;
    pcStack_588 = (code *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_178,0,uStack_16c,uStack_168);
    pcStack_590 = (code *)uStack_158;
    pcStack_58c = (code *)uStack_178;
    pcStack_588 = (code *)uStack_174;
    pcStack_584 = (code *)uStack_170;
    pcStack_580 = (code *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_184,0,uStack_160,uStack_15c);
    UnityEngine.Vector3::get_forward(&uStack_190,0,0);
    pcStack_590 = (code *)uStack_188;
    pcStack_58c = (code *)0xc0400000;
    pcStack_588 = (code *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_19c,0,uStack_190,uStack_18c);
    pcStack_590 = (code *)uStack_17c;
    pcStack_58c = (code *)uStack_19c;
    pcStack_588 = (code *)uStack_198;
    pcStack_584 = (code *)uStack_194;
    pcStack_580 = (code *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_1a8,0,uStack_184,uStack_180);
    UnityEngine.Vector3::get_left(&uStack_1b4,0,0);
    param_1 = (code *)0x40400000;
    pcStack_590 = (code *)uStack_1ac;
    pcStack_58c = (code *)0x40400000;
    pcStack_588 = (code *)0x0;
    UnityEngine.Vector3::op_Multiply(&pcStack_1c0,0,uStack_1b4,uStack_1b0);
    pcStack_590 = pcStack_1a0;
    pcStack_58c = pcStack_1c0;
    pcStack_588 = pcStack_1bc;
    pcStack_584 = pcStack_1b8;
    pcStack_580 = (code *)0x0;
    UnityEngine.Vector3::op_Addition(&uStack_1cc,0,uStack_1a8,uStack_1a4);
    pcVar10 = pcStack_1b8;
    unaff_r6 = pcStack_1bc;
    pcVar6 = (code *)0x0;
    if (unaff_r5 == (code *)0x0) goto code_r0x00161896;
    pcStack_590 = (code *)0x0;
    UnityEngine.Transform::set_position(unaff_r5,uStack_1cc,uStack_1c8,uStack_1c4);
    pcVar10 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc9c);
    Spider::_ctor(pcVar10,0);
    pcVar15 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e180,0);
    unaff_r11 = (code *)0x0;
    if (pcVar15 != (code *)0x0) {
      if (*(int *)pcVar15 != *(int *)PTR_DAT_0127c750) {
        pcVar15 = (code *)0x0;
      }
      unaff_r11 = pcVar15;
    }
    iVar8 = AudioManager::GetInstance(0,0);
    pcVar6 = unaff_r11;
    if (iVar8 == 0) goto code_r0x00161896;
    AudioManager::PlayMusic(iVar8,*(undefined4 *)PTR_DAT_0127e178,0);
    unaff_r5 = *(code **)PTR_DAT_0127de40;
    func_0x00e87108(unaff_r5);
    unaff_r6 = (code *)func_0x00e860a0(unaff_r5,1);
    *(code **)(pcStack_550 + 0x44) = unaff_r6;
    if (unaff_r6 == (code *)0x0) goto code_r0x00161896;
    if (*(int *)(unaff_r6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pcVar10 == (code *)0x0) {
code_r0x001603fc:
      *(code **)(unaff_r6 + 0x10) = pcVar10;
      unaff_r5 = pcVar10;
      if (param_2 != (code *)0x0) {
        pcVar11 = (code *)0x0;
        iVar8 = UnityEngine.GameObject::get_transform(param_2,0);
        if (iVar8 != 0) {
          UnityEngine.Transform::get_position(&uStack_1d8,iVar8,0);
          UnityEngine.Vector3::get_up(&uStack_1e4,0,0);
          pcStack_590 = (code *)uStack_1dc;
          pcStack_58c = (code *)0x40400000;
          pcStack_588 = (code *)0x0;
          UnityEngine.Vector3::op_Multiply(&pcStack_1f0,0,uStack_1e4,uStack_1e0);
          pcStack_590 = pcStack_1d0;
          pcStack_58c = pcStack_1f0;
          pcStack_588 = pcStack_1ec;
          pcStack_584 = pcStack_1e8;
          pcStack_580 = (code *)0x0;
          UnityEngine.Vector3::op_Addition(&uStack_1fc,0,uStack_1d8,uStack_1d4);
          uStack_554 = uStack_1fc;
          uStack_558 = uStack_1f8;
          uStack_4a4 = uStack_1f4;
          pcStack_498 = pcStack_1e8;
          pcStack_49c = pcStack_1ec;
          goto code_r0x0016114c;
        }
      }
      goto code_r0x00161896;
    }
    iVar8 = func_0x00e87760(*(undefined4 *)(*(int *)unaff_r6 + 0x18),*(int *)pcVar10);
    if (iVar8 != 0) goto code_r0x001603fc;
    goto LAB_0016189a;
  case (code *)0x9:
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e184,0);
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pcStack_568 = param_2;
    }
    else {
      pcStack_568 = param_2;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    uVar7 = UnityEngine.GameObject::FindGameObjectWithTag
                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10),0);
    UnityEngine.Object::Destroy(0,uVar7,0);
    pcVar10 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e188,0);
    pcVar11 = (code *)0x0;
    if (pcVar10 != (code *)0x0) {
      if (*(int *)pcVar10 != *(int *)PTR_DAT_0127c750) {
        pcVar10 = (code *)0x0;
      }
      pcVar11 = pcVar10;
    }
    UnityEngine.Vector3::get_zero(&uStack_208,0,0);
    UnityEngine.Quaternion::get_identity(&pcStack_218,0,0);
    pcStack_590 = pcStack_200;
    pcStack_58c = pcStack_218;
    pcStack_588 = pcStack_214;
    pcStack_584 = pcStack_210;
    pcStack_580 = pcStack_20c;
    uStack_57c = 0;
    UnityEngine.Object::Instantiate(0,pcVar11,uStack_208,uStack_204);
    pcVar10 = pcStack_200;
    unaff_r5 = pcStack_20c;
    unaff_r6 = pcStack_210;
    if (*(int *)(param_1 + 8) != 0) {
      iVar8 = Player::GetTransform(*(int *)(param_1 + 8),0);
      UnityEngine.Vector3::get_zero(&uStack_224,0,0);
      UnityEngine.Vector3::get_up(&uStack_230,0,0);
      pcStack_590 = (code *)uStack_228;
      pcStack_58c = (code *)0x3e99999a;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_23c,0,uStack_230,uStack_22c);
      pcStack_590 = (code *)uStack_21c;
      pcStack_58c = (code *)uStack_23c;
      pcStack_588 = (code *)uStack_238;
      pcStack_584 = (code *)uStack_234;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_248,0,uStack_224,uStack_220);
      UnityEngine.Vector3::get_forward(&uStack_254,0,0);
      pcStack_590 = (code *)uStack_24c;
      pcStack_58c = (code *)0xc0400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_260,0,uStack_254,uStack_250);
      pcStack_590 = (code *)uStack_240;
      pcStack_58c = (code *)uStack_260;
      pcStack_588 = (code *)uStack_25c;
      pcStack_584 = (code *)uStack_258;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_26c,0,uStack_248,uStack_244);
      UnityEngine.Vector3::get_left(&uStack_278,0,0);
      pcStack_590 = (code *)uStack_270;
      pcStack_58c = (code *)0x40400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_284,0,uStack_278,uStack_274);
      pcStack_590 = pcStack_264;
      pcStack_58c = pcStack_284;
      pcStack_588 = pcStack_280;
      pcStack_584 = pcStack_27c;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_290,0,uStack_26c,uStack_268);
      param_2 = pcStack_568;
      pcVar10 = pcStack_27c;
      unaff_r5 = (code *)0x0;
      unaff_r6 = pcStack_280;
      pcVar11 = param_2;
      pcVar6 = (code *)0x0;
      if (iVar8 != 0) {
        pcStack_590 = (code *)0x0;
        UnityEngine.Transform::set_position(iVar8,uStack_290,uStack_28c,uStack_288);
        unaff_r5 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7ec);
        Mantis::_ctor(unaff_r5,0);
        pcVar15 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e18c,0);
        unaff_r11 = (code *)0x0;
        if (pcVar15 != (code *)0x0) {
          if (*(int *)pcVar15 != *(int *)PTR_DAT_0127c750) {
            pcVar15 = (code *)0x0;
          }
          unaff_r11 = pcVar15;
        }
        iVar8 = AudioManager::GetInstance(0,0);
        pcVar6 = unaff_r11;
        if (iVar8 != 0) {
          AudioManager::PlayMusic(iVar8,*(undefined4 *)PTR_DAT_0127e178,0);
          uVar18 = *(undefined4 *)PTR_DAT_0127de40;
          func_0x00e87108(uVar18);
          uVar7 = 1;
code_r0x00160bc4:
          pcVar10 = (code *)func_0x00e860a0(uVar18,uVar7);
          *(code **)(param_1 + 0x44) = pcVar10;
          pcVar11 = param_2;
          pcVar6 = unaff_r11;
          if (pcVar10 != (code *)0x0) {
            if (*(int *)(pcVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (unaff_r5 != (code *)0x0) {
              iVar8 = func_0x00e87760(*(undefined4 *)(*(int *)pcVar10 + 0x18),*(int *)unaff_r5);
              if (iVar8 == 0) goto LAB_0016189a;
            }
            *(code **)(pcVar10 + 0x10) = unaff_r5;
            pcVar11 = pcVar10;
            pcVar15 = unaff_r5;
            pcVar13 = unaff_r11;
            goto LAB_00161156;
          }
        }
      }
    }
    goto code_r0x00161896;
  case (code *)0xa:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
    }
    else {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    param_2 = (code *)0x0;
    uVar7 = UnityEngine.GameObject::FindGameObjectWithTag
                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10),0);
    UnityEngine.Object::Destroy(0,uVar7,0);
    pcVar10 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e170,0);
    param_1 = (code *)0x0;
    if (pcVar10 != (code *)0x0) {
      if (*(int *)pcVar10 != *(int *)PTR_DAT_0127c750) {
        pcVar10 = (code *)0x0;
      }
      param_1 = pcVar10;
    }
    UnityEngine.Vector3::get_zero(&uStack_80,0,0);
    UnityEngine.Quaternion::get_identity(&pcStack_90,0,0);
    pcStack_590 = pcStack_78;
    pcStack_58c = pcStack_90;
    pcStack_588 = pcStack_8c;
    pcStack_584 = pcStack_88;
    pcStack_580 = pcStack_84;
    uStack_57c = 0;
    UnityEngine.Object::Instantiate(0,param_1,uStack_80,uStack_7c);
    pcVar10 = pcStack_84;
    unaff_r5 = pcStack_78;
    unaff_r6 = pcStack_88;
    if (*(int *)(pcStack_550 + 8) != 0) {
      unaff_r11 = (code *)0x0;
      unaff_r5 = (code *)Player::GetTransform(*(int *)(pcStack_550 + 8),0);
      UnityEngine.Vector3::get_zero(&uStack_9c,0,0);
      UnityEngine.Vector3::get_up(&uStack_a8,0,0);
      pcStack_590 = (code *)uStack_a0;
      pcStack_58c = (code *)0x3e99999a;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_b4,0,uStack_a8,uStack_a4);
      pcStack_590 = (code *)uStack_94;
      pcStack_58c = (code *)uStack_b4;
      pcStack_588 = (code *)uStack_b0;
      pcStack_584 = (code *)uStack_ac;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_c0,0,uStack_9c,uStack_98);
      UnityEngine.Vector3::get_forward(&uStack_cc,0,0);
      pcStack_590 = (code *)uStack_c4;
      pcStack_58c = (code *)0xc1700000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_d8,0,uStack_cc,uStack_c8);
      pcStack_590 = (code *)uStack_b8;
      pcStack_58c = (code *)uStack_d8;
      pcStack_588 = (code *)uStack_d4;
      pcStack_584 = (code *)uStack_d0;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_e4,0,uStack_c0,uStack_bc);
      UnityEngine.Vector3::get_left(&uStack_f0,0,0);
      pcStack_590 = (code *)uStack_e8;
      pcStack_58c = (code *)0x41700000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_fc,0,uStack_f0,uStack_ec);
      pcStack_590 = pcStack_dc;
      pcStack_58c = pcStack_fc;
      pcStack_588 = pcStack_f8;
      pcStack_584 = pcStack_f4;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_108,0,uStack_e4,uStack_e0);
      pcVar10 = pcStack_f4;
      unaff_r6 = pcStack_f8;
      if (unaff_r5 != (code *)0x0) {
        pcStack_590 = (code *)0x0;
        UnityEngine.Transform::set_position(unaff_r5,uStack_108,uStack_104,uStack_100);
        pcVar10 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6f4);
        Dragon::_ctor(pcVar10,0);
        pcVar11 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e174,0);
        if (pcVar11 != (code *)0x0) {
          if (*(int *)pcVar11 != *(int *)PTR_DAT_0127c750) {
            pcVar11 = (code *)0x0;
          }
          unaff_r11 = pcVar11;
        }
        iVar8 = AudioManager::GetInstance(0,0);
        if (iVar8 != 0) {
          AudioManager::PlayMusic(iVar8,*(undefined4 *)PTR_DAT_0127e178,0);
          unaff_r5 = *(code **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (code *)func_0x00e860a0(unaff_r5,1);
          *(code **)(pcStack_550 + 0x44) = unaff_r6;
          if (unaff_r6 != (code *)0x0) {
            if (*(int *)(unaff_r6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pcVar10 != (code *)0x0) {
              iVar8 = func_0x00e87760(*(undefined4 *)(*(int *)unaff_r6 + 0x18),*(int *)pcVar10);
              if (iVar8 == 0) goto LAB_0016189a;
            }
            *(code **)(unaff_r6 + 0x10) = pcVar10;
            unaff_r5 = pcVar10;
            pcVar11 = unaff_r11;
            pcVar6 = unaff_r11;
            if (param_1 != (code *)0x0) {
              iVar8 = UnityEngine.GameObject::get_transform(param_1,0);
              pcVar6 = (code *)0x0;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_114,iVar8,0);
                UnityEngine.Vector3::get_up(&uStack_120,0,0);
                pcStack_590 = (code *)uStack_118;
                pcStack_58c = (code *)0x40400000;
                pcStack_588 = (code *)0x0;
                UnityEngine.Vector3::op_Multiply(&pcStack_12c,0,uStack_120,uStack_11c);
                pcStack_590 = pcStack_10c;
                pcStack_58c = pcStack_12c;
                pcStack_588 = pcStack_128;
                pcStack_584 = pcStack_124;
                pcStack_580 = (code *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_138,0,uStack_114,uStack_110);
                uStack_554 = uStack_138;
                uStack_558 = uStack_134;
                uStack_55c = uStack_130;
                pcVar11 = pcStack_124;
                pcVar15 = pcVar10;
                unaff_r6 = pcStack_128;
                param_1 = pcStack_550;
                param_2 = pcStack_568;
                pcVar13 = unaff_r11;
                goto LAB_00161156;
              }
            }
            goto code_r0x00161896;
          }
        }
      }
    }
    break;
  case (code *)0xb:
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e190,0);
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pcStack_568 = param_2;
    }
    else {
      pcStack_568 = param_2;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    uVar7 = UnityEngine.GameObject::FindGameObjectWithTag
                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10),0);
    UnityEngine.Object::Destroy(0,uVar7,0);
    pcVar10 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e194,0);
    pcVar11 = (code *)0x0;
    if (pcVar10 != (code *)0x0) {
      if (*(int *)pcVar10 != *(int *)PTR_DAT_0127c750) {
        pcVar10 = (code *)0x0;
      }
      pcVar11 = pcVar10;
    }
    UnityEngine.Vector3::get_zero(&uStack_29c,0,0);
    UnityEngine.Quaternion::get_identity(&pcStack_2ac,0,0);
    pcStack_590 = pcStack_294;
    pcStack_58c = pcStack_2ac;
    pcStack_588 = pcStack_2a8;
    pcStack_584 = pcStack_2a4;
    pcStack_580 = pcStack_2a0;
    uStack_57c = 0;
    UnityEngine.Object::Instantiate(0,pcVar11,uStack_29c,uStack_298);
    pcVar10 = pcStack_294;
    unaff_r5 = pcStack_2a0;
    unaff_r6 = pcStack_2a4;
    if (*(int *)(param_1 + 8) != 0) {
      iVar8 = Player::GetTransform(*(int *)(param_1 + 8),0);
      UnityEngine.Vector3::get_zero(&uStack_2b8,0,0);
      UnityEngine.Vector3::get_up(&uStack_2c4,0,0);
      pcStack_590 = (code *)uStack_2bc;
      pcStack_58c = (code *)0x3e99999a;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_2d0,0,uStack_2c4,uStack_2c0);
      pcStack_590 = (code *)uStack_2b0;
      pcStack_58c = (code *)uStack_2d0;
      pcStack_588 = (code *)uStack_2cc;
      pcStack_584 = (code *)uStack_2c8;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_2dc,0,uStack_2b8,uStack_2b4);
      UnityEngine.Vector3::get_forward(&uStack_2e8,0,0);
      pcStack_590 = (code *)uStack_2e0;
      pcStack_58c = (code *)0xc0400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_2f4,0,uStack_2e8,uStack_2e4);
      pcStack_590 = (code *)uStack_2d4;
      pcStack_58c = (code *)uStack_2f4;
      pcStack_588 = (code *)uStack_2f0;
      pcStack_584 = (code *)uStack_2ec;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_300,0,uStack_2dc,uStack_2d8);
      UnityEngine.Vector3::get_left(&uStack_30c,0,0);
      pcStack_590 = (code *)uStack_304;
      pcStack_58c = (code *)0x40400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_318,0,uStack_30c,uStack_308);
      pcStack_590 = pcStack_2f8;
      pcStack_58c = pcStack_318;
      pcStack_588 = pcStack_314;
      pcStack_584 = pcStack_310;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_324,0,uStack_300,uStack_2fc);
      param_2 = pcStack_568;
      pcVar10 = pcStack_310;
      unaff_r5 = (code *)0x0;
      unaff_r6 = pcStack_314;
      pcVar11 = param_2;
      pcVar6 = (code *)0x0;
      if (iVar8 != 0) {
        pcStack_590 = (code *)0x0;
        UnityEngine.Transform::set_position(iVar8,uStack_324,uStack_320,uStack_31c);
        unaff_r5 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e8);
        MainMantis::_ctor(unaff_r5,0);
        pcVar15 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e18c,0);
        unaff_r11 = (code *)0x0;
        if (pcVar15 != (code *)0x0) {
          if (*(int *)pcVar15 != *(int *)PTR_DAT_0127c750) {
            pcVar15 = (code *)0x0;
          }
          unaff_r11 = pcVar15;
        }
        iVar8 = AudioManager::GetInstance(0,0);
        pcVar6 = unaff_r11;
        if (iVar8 != 0) {
          AudioManager::PlayMusic(iVar8,*(undefined4 *)PTR_DAT_0127e178,0);
          uVar18 = *(undefined4 *)PTR_DAT_0127de40;
          func_0x00e87108(uVar18);
          uVar7 = 2;
          goto code_r0x00160bc4;
        }
      }
    }
    goto code_r0x00161896;
  default:
LAB_00161156:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance();
    iVar8 = 0;
    if (iVar9 != 0) {
      iVar8 = *(int *)(iVar9 + 0x20);
    }
    pcVar10 = pcVar11;
    unaff_r5 = pcVar15;
    unaff_r11 = pcVar13;
    if (iVar9 != 0 && iVar8 != 0) {
      if (*(int *)(iVar8 + 8) == 0) {
        unaff_r6 = (code *)0x0;
      }
      else {
        if (*(int *)(param_1 + 8) == 0) break;
        unaff_r6 = (code *)Player::GetSeatID(*(int *)(param_1 + 8),0);
      }
      iVar8 = *piStack_54c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piStack_54c;
      }
      pcVar10 = (code *)UnityEngine.GameObject::FindGameObjectsWithTag
                                  (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x24),0);
      if (pcVar10 != (code *)0x0) {
        if (*(code **)(pcVar10 + 0xc) <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(pcVar10 + (int)unaff_r6 * 4 + 0x10);
        iVar8 = UnityEngine.Object::op_Inequality(0,0,unaff_r6,0);
        if (iVar8 == 1) {
          pcStack_568 = param_2;
          if (((*(int *)(param_1 + 8) != 0) &&
              (pcVar10 = (code *)Player::GetTransform(*(int *)(param_1 + 8),0), param_2 = pcVar13,
              unaff_r6 != (code *)0x0)) &&
             (iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0), unaff_r11 = pcVar15,
             iVar8 != 0)) {
            unaff_r5 = (code *)0x0;
            UnityEngine.Transform::get_position(&uStack_4b8,iVar8,0);
            if (pcVar10 != (code *)0x0) {
              pcStack_590 = (code *)0x0;
              UnityEngine.Transform::set_position(pcVar10,uStack_4b8,uStack_4b4,uStack_4b0);
              if (*(int *)(param_1 + 8) != 0) {
                pcVar10 = (code *)Player::GetTransform(*(int *)(param_1 + 8),0);
                iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                if (iVar8 != 0) {
                  UnityEngine.Transform::get_rotation(&uStack_4c8,iVar8,0);
                  unaff_r5 = (code *)0x0;
                  if (pcVar10 != (code *)0x0) {
                    pcStack_590 = pcStack_4bc;
                    pcStack_58c = (code *)0x0;
                    UnityEngine.Transform::set_rotation(pcVar10,uStack_4c8,uStack_4c4,uStack_4c0);
                    pcVar10 = *(code **)(param_1 + 0x30);
                    iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                    if (iVar8 != 0) {
                      UnityEngine.Transform::get_rotation(&uStack_4d8,iVar8,0);
                      uStack_58 = CONCAT44(uStack_4d4,uStack_4d8);
                      uStack_50 = CONCAT44(uStack_4cc,uStack_4d0);
                      UnityEngine.Quaternion::get_eulerAngles(auStack_4e4,&uStack_58,0);
                      unaff_r5 = (code *)&uStack_4d8;
                      if (pcVar10 != (code *)0x0) {
                        ThirdPersonStandardCameraScript::set_AngelH(pcVar10,uStack_4e0,0);
                        param_2 = pcStack_568;
                        goto LAB_001612ce;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_001612ce:
          iVar8 = *piStack_54c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *piStack_54c;
          }
          pcVar10 = (code *)UnityEngine.GameObject::FindGameObjectsWithTag
                                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20),0);
          unaff_r5 = pcVar15;
          unaff_r11 = pcVar13;
          if (pcVar10 != (code *)0x0) {
            if (*(int *)(pcVar10 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = *(code **)(pcVar10 + 0x10);
            iVar8 = UnityEngine.Object::op_Inequality(0,0,unaff_r6,0);
            uVar24 = uStack_74;
            uVar23 = uStack_6c;
            if (iVar8 == 1) {
              if ((unaff_r6 != (code *)0x0) &&
                 (iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0), iVar8 != 0)) {
                UnityEngine.Transform::get_position(&uStack_4f0,iVar8,0);
                uStack_554 = uStack_4f0;
                uStack_558 = uStack_4ec;
                uStack_55c = uStack_4e8;
                iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                if (iVar8 != 0) {
                  pcVar10 = (code *)&uStack_500;
                  UnityEngine.Transform::get_rotation(pcVar10,iVar8,0);
                  uVar24 = uStack_500;
                  uVar23 = uStack_4f8;
                  goto LAB_00161362;
                }
              }
            }
            else {
LAB_00161362:
              if (pcVar15 != (code *)0x0) {
                Enemy::set_EnemyType(pcVar15,param_2,0);
                iStack_504 = *(int *)(param_1 + 0x1c);
                pcVar10 = (code *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_504);
                piStack_560 = (int *)PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puStack_564 = (undefined4 *)PTR_DAT_0127cf98;
                uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,pcVar10,0);
                uVar7 = UnityEngine.GameObject::Find(0,uVar7,0);
                iVar8 = UnityEngine.Object::op_Equality(0,uVar7,0,0);
                if (iVar8 == 1) {
                  unaff_r6 = (code *)UnityEngine.Object::Instantiate(0,pcVar13,0);
                  if (((unaff_r6 != (code *)0x0) && (*(int *)unaff_r6 == *(int *)PTR_DAT_0127c750))
                     && (unaff_r6 != (code *)0x0)) {
                    iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                    pcVar10 = (code *)0x0;
                    unaff_r11 = pcVar15;
                    if (iVar8 != 0) {
                      pcStack_590 = (code *)0x0;
                      UnityEngine.Transform::set_position(iVar8,uStack_554,uStack_558,uStack_55c);
                      iVar8 = UnityEngine.GameObject::get_transform(unaff_r6,0);
                      if (iVar8 != 0) {
                        pcStack_590 = (code *)((ulonglong)uVar23 >> 0x20);
                        pcStack_58c = (code *)0x0;
                        UnityEngine.Transform::set_rotation
                                  (extraout_s0,iVar8,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                                   (int)uVar23);
                        func_0x00e97d5c(&uStack_48,0xc,pcVar15);
                        (*(code *)*puStack_44)(uStack_48,unaff_r6);
                        Enemy::set_EnemyID(pcVar15,(int)*(short *)(param_1 + 0x28),0);
                        auStack_508[0] = Enemy::get_EnemyID(pcVar15,0);
                        uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_508);
                        if (((*(byte *)(*piStack_560 + 0xad) & 1) != 0) &&
                           (*(int *)(*piStack_560 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        uVar7 = System.String::Concat(0,*puStack_564,uVar7,0);
                        UnityEngine.Object::set_name(unaff_r6,uVar7,0);
                        iVar8 = *(int *)(param_1 + 0x10);
                        pcVar10 = (code *)UnityEngine.Object::get_name(unaff_r6,0);
                        unaff_r5 = (code *)0x0;
                        if (iVar8 != 0) {
                          func_0x00e97d5c(&uStack_48,0x21,iVar8);
                          unaff_r6 = (code *)*puStack_44;
                          (*unaff_r6)(uStack_48,pcVar10,pcVar15);
                          goto LAB_0016150c;
                        }
                      }
                    }
                  }
                }
                else {
LAB_0016150c:
                  pcStack_550 = param_1;
                  if (param_2 == (code *)0xb) {
                    param_1 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d674);
                    AssistMantis::_ctor(param_1,0);
                    pcVar10 = *(code **)(pcStack_550 + 0x44);
                    unaff_r5 = pcVar15;
                    if (pcVar10 != (code *)0x0) {
                      if (*(uint *)(pcVar10 + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (param_1 != (code *)0x0) {
                        iVar8 = func_0x00e87760(*(undefined4 *)(*(int *)pcVar10 + 0x18),
                                                *(int *)param_1);
                        if (iVar8 == 0) goto LAB_0016189a;
                      }
                      *(code **)(pcVar10 + 0x14) = param_1;
                      iVar8 = *piStack_54c;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar8 = *piStack_54c;
                      }
                      iVar8 = UnityEngine.GameObject::FindGameObjectsWithTag
                                        (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x20),0);
                      pcVar10 = (code *)0x0;
                      if (iVar8 != 0) {
                        if (*(uint *)(iVar8 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pcVar10 = *(code **)(iVar8 + 0x14);
                        iVar8 = UnityEngine.Object::op_Inequality(0,0,pcVar10,0);
                        if (iVar8 == 1) {
                          if ((pcVar10 != (code *)0x0) &&
                             (iVar8 = UnityEngine.GameObject::get_transform(pcVar10,0), iVar8 != 0))
                          {
                            UnityEngine.Transform::get_position(&uStack_514,iVar8,0);
                            uStack_554 = uStack_514;
                            uStack_558 = uStack_510;
                            uStack_55c = uStack_50c;
                            iVar8 = UnityEngine.GameObject::get_transform(pcVar10,0);
                            if (iVar8 != 0) {
                              UnityEngine.Transform::get_rotation(&uStack_524,iVar8,0);
                              uVar24 = uStack_524;
                              uVar23 = uStack_51c;
                              goto LAB_001615fc;
                            }
                          }
                        }
                        else {
LAB_001615fc:
                          pcVar11 = (code *)UnityEngine.Resources::Load
                                                      (0,*(undefined4 *)PTR_DAT_0127e1a8,0);
                          pcVar10 = (code *)0x0;
                          if ((pcVar11 != (code *)0x0) &&
                             (*(int *)pcVar11 == *(int *)PTR_DAT_0127c750)) {
                            pcVar10 = pcVar11;
                          }
                          if (param_1 != (code *)0x0) {
                            Enemy::set_EnemyType(param_1,0xc,0);
                            unaff_r11 = (code *)UnityEngine.Object::Instantiate(0,pcVar10,0);
                            if (((unaff_r11 != (code *)0x0) &&
                                (*(int *)unaff_r11 == *(int *)PTR_DAT_0127c750)) &&
                               (unaff_r11 != (code *)0x0)) {
                              iVar8 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                              pcVar10 = (code *)0x0;
                              if (iVar8 != 0) {
                                pcStack_590 = (code *)0x0;
                                UnityEngine.Transform::set_position
                                          (iVar8,uStack_554,uStack_558,uStack_55c);
                                iVar8 = UnityEngine.GameObject::get_transform(unaff_r11,0);
                                param_2 = pcVar15;
                                if (iVar8 != 0) {
                                  pcStack_590 = (code *)((ulonglong)uVar23 >> 0x20);
                                  pcStack_58c = (code *)0x0;
                                  UnityEngine.Transform::set_rotation
                                            (extraout_s0_00,iVar8,(int)uVar24,
                                             (int)((ulonglong)uVar24 >> 0x20),(int)uVar23);
                                  func_0x00e97d5c(&uStack_48,0xc,param_1);
                                  (*(code *)*puStack_44)(uStack_48,unaff_r11);
                                  Enemy::set_EnemyID(param_1,(int)(short)(*(short *)(pcStack_550 +
                                                                                    0x28) + 1),0);
                                  auStack_528[0] = Enemy::get_EnemyID(param_1,0);
                                  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                                                          auStack_528);
                                  if (((*(byte *)(*piStack_560 + 0xad) & 1) != 0) &&
                                     (*(int *)(*piStack_560 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  uVar7 = System.String::Concat(0,*puStack_564,uVar7,0);
                                  UnityEngine.Object::set_name(unaff_r11,uVar7,0);
                                  iVar8 = *(int *)(pcStack_550 + 0x10);
                                  pcVar10 = (code *)UnityEngine.Object::get_name(unaff_r11,0);
                                  unaff_r5 = (code *)0x0;
                                  if (iVar8 != 0) {
                                    func_0x00e97d5c(&uStack_48,0x21,iVar8);
                                    unaff_r5 = (code *)*puStack_44;
                                    (*unaff_r5)(uStack_48,pcVar10,param_1);
                                    pcVar10 = (code *)PTR_DAT_0127d6c8;
                                    iVar8 = *(int *)PTR_DAT_0127d6c8;
                                    pcVar11 = (code *)(uint)*(byte *)(iVar8 + 0xa8);
                                    if ((pcVar11 <= (code *)(uint)*(byte *)(*(int *)pcVar15 + 0xa8))
                                       && (*(int *)(*(int *)(*(int *)pcVar15 + 0x58) +
                                                   (int)(pcVar11 + -1) * 4) == iVar8)) {
                                      unaff_r6 = (code *)(uint)*(byte *)(*(int *)param_1 + 0xa8);
                                      pcVar13 = (code *)0x0;
                                      if ((pcVar11 <= unaff_r6) &&
                                         (*(int *)(*(int *)(*(int *)param_1 + 0x58) +
                                                  (int)(pcVar11 + -1) * 4) == iVar8)) {
                                        pcVar13 = param_1;
                                      }
                                      CoopMantis::SetCoopMantis(pcVar15,pcVar13,0);
                                      iVar8 = *(int *)pcVar10;
                                      pcVar11 = (code *)(uint)*(byte *)(iVar8 + 0xa8);
                                      unaff_r5 = pcVar15;
                                      if ((pcVar11 <=
                                           (code *)(uint)*(byte *)(*(int *)param_1 + 0xa8)) &&
                                         (*(int *)(*(int *)(*(int *)param_1 + 0x58) +
                                                  (int)(pcVar11 + -1) * 4) == iVar8)) {
                                        unaff_r6 = (code *)(uint)*(byte *)(*(int *)pcVar15 + 0xa8);
                                        pcVar10 = (code *)0x0;
                                        if ((pcVar11 <= unaff_r6) &&
                                           (*(int *)(*(int *)(*(int *)pcVar15 + 0x58) +
                                                    (int)(pcVar11 + -1) * 4) == iVar8)) {
                                          pcVar10 = pcVar15;
                                        }
                                        CoopMantis::SetCoopMantis(param_1,pcVar10,0);
                                        pcVar10 = pcVar15;
                                        goto LAB_001617fc;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
LAB_001617fc:
                    unaff_r11 = (code *)FadeAnimationScript::GetInstance(0,0);
                    UnityEngine.Color::get_white(&uStack_538,0,0);
                    pcStack_590 = (code *)0x0;
                    uStack_548 = auVar20._0_8_;
                    uStack_540 = auVar20._8_8_;
                    pcStack_58c = (code *)0x0;
                    UnityEngine.Color::_ctor(&uStack_548,0x3f800000,0x3f800000,0x3f800000);
                    unaff_r5 = pcVar15;
                    param_1 = pcVar15;
                    param_2 = (code *)0x0;
                    if (unaff_r11 != (code *)0x0) {
                      unaff_r6 = (code *)uStack_548;
                      unaff_r5 = uStack_548._4_4_;
                      pcStack_590 = pcStack_52c;
                      pcStack_58c = (code *)uStack_548;
                      pcStack_588 = uStack_548._4_4_;
                      pcStack_584 = (code *)uStack_540;
                      pcStack_580 = uStack_540._4_4_;
                      uStack_57c = 0x3f800000;
                      uStack_578 = 0;
                      FadeAnimationScript::StartFade(unaff_r11,uStack_538,uStack_534,uStack_530);
                      pcVar10 = pcStack_550;
                      if (*(int *)(pcStack_550 + 8) != 0) {
                        Player::PlayTeleportAnimation(*(int *)(pcStack_550 + 8),0);
                        iVar8 = UnityEngine.Time::get_time(0,0);
                        *(int *)(pcVar10 + 0x2c) = iVar8;
                        return pcVar15;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case (code *)0xd:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
    }
    else {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    param_1 = (code *)0x0;
    uVar7 = UnityEngine.GameObject::FindGameObjectWithTag
                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10),0);
    UnityEngine.Object::Destroy(0,uVar7,0);
    pcVar10 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e198,0);
    pcVar11 = (code *)0x0;
    if (pcVar10 != (code *)0x0) {
      if (*(int *)pcVar10 != *(int *)PTR_DAT_0127c750) {
        pcVar10 = (code *)0x0;
      }
      pcVar11 = pcVar10;
    }
    UnityEngine.Vector3::get_zero(&uStack_330,0,0);
    UnityEngine.Quaternion::get_identity(&pcStack_340,0,0);
    pcStack_590 = pcStack_328;
    pcStack_58c = pcStack_340;
    pcStack_588 = pcStack_33c;
    pcStack_584 = pcStack_338;
    pcStack_580 = pcStack_334;
    uStack_57c = 0;
    UnityEngine.Object::Instantiate(0,pcVar11,uStack_330,uStack_32c);
    pcVar10 = pcStack_334;
    unaff_r5 = pcStack_328;
    unaff_r6 = pcStack_338;
    param_2 = pcVar11;
    if (*(int *)(pcStack_550 + 8) != 0) {
      unaff_r11 = (code *)0x0;
      unaff_r5 = (code *)Player::GetTransform(*(int *)(pcStack_550 + 8),0);
      UnityEngine.Vector3::get_zero(&uStack_34c,0,0);
      UnityEngine.Vector3::get_up(&uStack_358,0,0);
      pcStack_590 = (code *)uStack_350;
      pcStack_58c = (code *)0x3e99999a;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_364,0,uStack_358,uStack_354);
      pcStack_590 = (code *)uStack_344;
      pcStack_58c = (code *)uStack_364;
      pcStack_588 = (code *)uStack_360;
      pcStack_584 = (code *)uStack_35c;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_370,0,uStack_34c,uStack_348);
      UnityEngine.Vector3::get_forward(&uStack_37c,0,0);
      pcStack_590 = (code *)uStack_374;
      pcStack_58c = (code *)0xc0400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_388,0,uStack_37c,uStack_378);
      pcStack_590 = (code *)uStack_368;
      pcStack_58c = (code *)uStack_388;
      pcStack_588 = (code *)uStack_384;
      pcStack_584 = (code *)uStack_380;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_394,0,uStack_370,uStack_36c);
      UnityEngine.Vector3::get_left(&uStack_3a0,0,0);
      param_1 = (code *)0x40400000;
      pcStack_590 = (code *)uStack_398;
      pcStack_58c = (code *)0x40400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_3ac,0,uStack_3a0,uStack_39c);
      pcStack_590 = pcStack_38c;
      pcStack_58c = pcStack_3ac;
      pcStack_588 = pcStack_3a8;
      pcStack_584 = pcStack_3a4;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_3b8,0,uStack_394,uStack_390);
      pcVar10 = pcStack_3a4;
      unaff_r6 = pcStack_3a8;
      if (unaff_r5 != (code *)0x0) {
        pcStack_590 = (code *)0x0;
        UnityEngine.Transform::set_position(unaff_r5,uStack_3b8,uStack_3b4,uStack_3b0);
        pcVar10 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d734);
        Earthworm::_ctor(pcVar10,0);
        pcVar15 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e19c,0);
        if (pcVar15 != (code *)0x0) {
          if (*(int *)pcVar15 != *(int *)PTR_DAT_0127c750) {
            pcVar15 = (code *)0x0;
          }
          unaff_r11 = pcVar15;
        }
        iVar8 = AudioManager::GetInstance(0,0);
        if (iVar8 != 0) {
          AudioManager::PlayMusic(iVar8,*(undefined4 *)PTR_DAT_0127e178,0);
          unaff_r5 = *(code **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (code *)func_0x00e860a0(unaff_r5,1);
          *(code **)(pcStack_550 + 0x44) = unaff_r6;
          if (unaff_r6 != (code *)0x0) {
            if (*(int *)(unaff_r6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pcVar10 != (code *)0x0) {
              iVar8 = func_0x00e87760(*(undefined4 *)(*(int *)unaff_r6 + 0x18),*(int *)pcVar10);
              if (iVar8 == 0) goto LAB_0016189a;
            }
            *(code **)(unaff_r6 + 0x10) = pcVar10;
            unaff_r5 = pcVar10;
            if (pcVar11 != (code *)0x0) {
              param_2 = (code *)0x0;
              iVar8 = UnityEngine.GameObject::get_transform(pcVar11,0);
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_3c4,iVar8,0);
                UnityEngine.Vector3::get_up(&uStack_3d0,0,0);
                pcStack_590 = (code *)uStack_3c8;
                pcStack_58c = (code *)0x40400000;
                pcStack_588 = (code *)0x0;
                UnityEngine.Vector3::op_Multiply(&pcStack_3dc,0,uStack_3d0,uStack_3cc);
                pcStack_590 = pcStack_3bc;
                pcStack_58c = pcStack_3dc;
                pcStack_588 = pcStack_3d8;
                pcStack_584 = pcStack_3d4;
                pcStack_580 = (code *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_3e8,0,uStack_3c4,uStack_3c0);
                uStack_554 = uStack_3e8;
                uStack_558 = uStack_3e4;
                uStack_4a4 = uStack_3e0;
                pcStack_498 = pcStack_3d4;
                pcStack_49c = pcStack_3d8;
code_r0x0016114c:
                pcVar11 = pcStack_498;
                pcVar15 = pcVar10;
                unaff_r6 = pcStack_49c;
                param_1 = pcStack_550;
                param_2 = pcStack_568;
                pcVar13 = unaff_r11;
                uStack_55c = uStack_4a4;
                goto LAB_00161156;
              }
            }
          }
        }
      }
    }
    break;
  case (code *)0xe:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
    }
    else {
      pcStack_568 = param_2;
      pcStack_550 = param_1;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    param_1 = (code *)0x0;
    uVar7 = UnityEngine.GameObject::FindGameObjectWithTag
                      (0,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x10),0);
    UnityEngine.Object::Destroy(0,uVar7,0);
    pcVar10 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1a0,0);
    param_2 = (code *)0x0;
    if (pcVar10 != (code *)0x0) {
      if (*(int *)pcVar10 != *(int *)PTR_DAT_0127c750) {
        pcVar10 = (code *)0x0;
      }
      param_2 = pcVar10;
    }
    UnityEngine.Vector3::get_zero(&uStack_3f4,0,0);
    UnityEngine.Quaternion::get_identity(&pcStack_404,0,0);
    pcStack_590 = pcStack_3ec;
    pcStack_58c = pcStack_404;
    pcStack_588 = pcStack_400;
    pcStack_584 = pcStack_3fc;
    pcStack_580 = pcStack_3f8;
    uStack_57c = 0;
    UnityEngine.Object::Instantiate(0,param_2,uStack_3f4,uStack_3f0);
    pcVar10 = pcStack_3f8;
    unaff_r5 = pcStack_3ec;
    unaff_r6 = pcStack_3fc;
    if (*(int *)(pcStack_550 + 8) != 0) {
      unaff_r11 = (code *)0x0;
      unaff_r5 = (code *)Player::GetTransform(*(int *)(pcStack_550 + 8),0);
      UnityEngine.Vector3::get_zero(&uStack_410,0,0);
      UnityEngine.Vector3::get_up(&uStack_41c,0,0);
      pcStack_590 = (code *)uStack_414;
      pcStack_58c = (code *)0x3e99999a;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_428,0,uStack_41c,uStack_418);
      pcStack_590 = (code *)uStack_408;
      pcStack_58c = (code *)uStack_428;
      pcStack_588 = (code *)uStack_424;
      pcStack_584 = (code *)uStack_420;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_434,0,uStack_410,uStack_40c);
      UnityEngine.Vector3::get_forward(&uStack_440,0,0);
      pcStack_590 = (code *)uStack_438;
      pcStack_58c = (code *)0xc0400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_44c,0,uStack_440,uStack_43c);
      pcStack_590 = (code *)uStack_42c;
      pcStack_58c = (code *)uStack_44c;
      pcStack_588 = (code *)uStack_448;
      pcStack_584 = (code *)uStack_444;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_458,0,uStack_434,uStack_430);
      UnityEngine.Vector3::get_left(&uStack_464,0,0);
      param_1 = (code *)0x40400000;
      pcStack_590 = (code *)uStack_45c;
      pcStack_58c = (code *)0x40400000;
      pcStack_588 = (code *)0x0;
      UnityEngine.Vector3::op_Multiply(&pcStack_470,0,uStack_464,uStack_460);
      pcStack_590 = pcStack_450;
      pcStack_58c = pcStack_470;
      pcStack_588 = pcStack_46c;
      pcStack_584 = pcStack_468;
      pcStack_580 = (code *)0x0;
      UnityEngine.Vector3::op_Addition(&uStack_47c,0,uStack_458,uStack_454);
      pcVar10 = pcStack_468;
      unaff_r6 = pcStack_46c;
      if (unaff_r5 != (code *)0x0) {
        pcStack_590 = (code *)0x0;
        UnityEngine.Transform::set_position(unaff_r5,uStack_47c,uStack_478,uStack_474);
        pcVar10 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc60);
        SatanMachine::_ctor(pcVar10,0);
        pcVar11 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1a4,0);
        if (pcVar11 != (code *)0x0) {
          if (*(int *)pcVar11 != *(int *)PTR_DAT_0127c750) {
            pcVar11 = (code *)0x0;
          }
          unaff_r11 = pcVar11;
        }
        iVar8 = AudioManager::GetInstance(0,0);
        if (iVar8 != 0) {
          AudioManager::PlayMusic(iVar8,*(undefined4 *)PTR_DAT_0127e178,0);
          unaff_r5 = *(code **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (code *)func_0x00e860a0(unaff_r5,1);
          *(code **)(pcStack_550 + 0x44) = unaff_r6;
          if (unaff_r6 != (code *)0x0) {
            if (*(int *)(unaff_r6 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pcVar10 != (code *)0x0) {
              iVar8 = func_0x00e87760(*(undefined4 *)(*(int *)unaff_r6 + 0x18),*(int *)pcVar10);
              if (iVar8 == 0) goto LAB_0016189a;
            }
            *(code **)(unaff_r6 + 0x10) = pcVar10;
            unaff_r5 = pcVar10;
            if (param_2 != (code *)0x0) {
              iVar8 = UnityEngine.GameObject::get_transform(param_2,0);
              param_2 = (code *)0x0;
              if (iVar8 != 0) {
                UnityEngine.Transform::get_position(&uStack_488,iVar8,0);
                UnityEngine.Vector3::get_up(&uStack_494,0,0);
                pcStack_590 = (code *)uStack_48c;
                pcStack_58c = (code *)0x40400000;
                pcStack_588 = (code *)0x0;
                UnityEngine.Vector3::op_Multiply(&pcStack_4a0,0,uStack_494,uStack_490);
                pcStack_590 = pcStack_480;
                pcStack_58c = pcStack_4a0;
                pcStack_588 = pcStack_49c;
                pcStack_584 = pcStack_498;
                pcStack_580 = (code *)0x0;
                UnityEngine.Vector3::op_Addition(&uStack_4ac,0,uStack_488,uStack_484);
                uStack_554 = uStack_4ac;
                uStack_558 = uStack_4a8;
                goto code_r0x0016114c;
              }
            }
          }
        }
      }
    }
  }
LAB_00161892:
  func_0x00e899f0();
  pcVar11 = param_2;
  pcVar6 = unaff_r11;
code_r0x00161896:
  unaff_r11 = pcVar6;
  func_0x00e899f0();
  param_2 = pcVar11;
LAB_0016189a:
  func_0x00e89c8c();
  uVar24 = func_0x0014db34();
  iVar9 = (int)((ulonglong)uVar24 >> 0x20);
  iVar8 = (int)uVar24;
  uStack_594 = 0x1618a3;
  pcStack_5a4 = pcVar10;
  pcStack_5a0 = unaff_r5;
  pcStack_59c = unaff_r6;
  puStack_598 = auStack_40 + 0x38;
  if (cRam0141d83c == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar12 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar12;
    cRam0141d83c = '\x01';
  }
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar12 = Lobby::GetInstance(0,0);
  if (iVar12 != 0) {
    iVar12 = Lobby::GetChannelID(iVar12,0);
    if (iVar12 == iVar9) {
      return *(code **)(iVar8 + 8);
    }
    pcVar10 = (code *)GetRemotePlayerByUserID(iVar8,iVar9);
    return pcVar10;
  }
  func_0x00e899f0();
  uStack_5a8 = 0x16191f;
  pcStack_5b0 = &cRam0141d83c;
  uStack_5cc = auVar20._0_8_;
  iStack_6b4 = extraout_r1;
  pcStack_5c4 = param_1;
  pcStack_5c0 = param_2;
  pcStack_5bc = unaff_r11;
  ppuStack_5ac = &puStack_598;
  if (cRam0141d82c == '\0') {
    iStack_5b8 = iVar9;
    iStack_5b4 = iVar8;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar7;
    uVar7 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fb);
    uVar24 = CONCAT44(iStack_5b8,iStack_5b4);
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar7;
  }
  puVar2 = PTR_DAT_0127cb44;
  iStack_5b8 = (int)((ulonglong)uVar24 >> 0x20);
  iStack_5b4 = (int)uVar24;
  auVar22 = auVar20._4_12_;
  uStack_5e4 = 0;
  uStack_5dc = 0;
  uStack_5f0 = 0;
  uStack_5ec = 0;
  uStack_600 = 0;
  uStack_5f8 = 0;
  uStack_5f4 = 0;
  iVar8 = *(int *)PTR_DAT_0127cb44;
  uStack_5d0 = 0;
  uStack_5d4 = 0;
  uStack_610 = 0;
  uStack_608 = 0;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar24 = CONCAT44(iStack_5b8,iStack_5b4);
    auVar22 = auVar20._4_12_;
    iVar8 = *(int *)puVar2;
  }
  pcVar10 = pcStack_5a4;
  iStack_5b8 = (int)((ulonglong)uVar24 >> 0x20);
  iStack_5b4 = (int)uVar24;
  auVar20._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
  auVar20._4_12_ = auVar22;
  uStack_618 = 0;
  uStack_61c = 0;
  uStack_614 = 0;
  pcStack_6dc = (code *)0x0;
  UnityEngine.Vector3::_ctor(&uStack_61c,0,0x3f000000,0);
  pcStack_6dc = pcVar10;
  uStack_6d8 = uStack_61c;
  uStack_6d4 = uStack_618;
  pcStack_6d0 = (code *)uStack_614;
  pcStack_6cc = (code *)0x0;
  uStack_6b8 = extraout_r2;
  UnityEngine.Vector3::op_Addition(&uStack_628,0,extraout_r2,extraout_r3);
  UnityEngine.Vector3::get_down(&uStack_634,0,0);
  pcStack_6dc = (code *)uStack_634;
  uStack_6d8 = uStack_630;
  uStack_6d4 = uStack_62c;
  pcStack_6d0 = (code *)0x0;
  UnityEngine.Ray::_ctor(&uStack_5e4,uStack_628,uStack_624,uStack_620);
  uVar5 = uStack_5d0;
  uVar4 = uStack_5d4;
  puVar2 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  uVar7 = (undefined4)uStack_5e4;
  uVar18 = uStack_5e4._4_4_;
  uVar3 = uStack_5dc._4_4_;
  if ((*(byte *)(iVar8 + 0xad) & 1) == 0) {
    uVar17 = (undefined4)uStack_5dc;
  }
  else {
    uStack_6bc = (undefined4)uStack_5dc;
    if (*(int *)(iVar8 + 0x60) == 0) {
      func_0x00e97f1c(iVar8,0,uStack_5e4._4_4_);
      iVar8 = *(int *)puVar2;
    }
    uVar17 = uStack_6bc;
  }
  pcVar10 = (code *)&uStack_610;
  pcVar11 = (code *)0x41200000;
  pcStack_6dc = (code *)uVar3;
  uStack_6d8 = uVar4;
  uStack_6d4 = uVar5;
  iStack_6c8 = 1 << (*(uint *)(*(int *)(iVar8 + 0x50) + 8) & 0x1f);
  pcStack_6cc = (code *)0x41200000;
  uStack_6c4 = 0;
  pcStack_6d0 = pcVar10;
  iVar8 = UnityEngine.Physics::Raycast(0,uVar7,uVar18,uVar17);
  if (iVar8 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_640,&uStack_610,0);
    auVar21._4_12_ = auVar20._4_12_;
    auVar21._0_4_ = uStack_63c;
  }
  else {
    auVar21._8_8_ = auVar20._8_8_;
    auVar21._0_8_ = FixedToFP(auVar20._0_8_,0,0,0,0x20);
  }
  pcVar13 = (code *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1b8,0);
  pcVar15 = (code *)0x0;
  if ((pcVar13 != (code *)0x0) && (*(int *)pcVar13 == *(int *)PTR_DAT_0127c750)) {
    pcVar15 = pcVar13;
  }
  piVar14 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1bc,0);
  pcVar13 = pcStack_5a0;
  piVar19 = (int *)0x0;
  if ((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) {
    piVar19 = piVar14;
  }
  piVar14 = (int *)0x0;
  uVar1 = SUB42(pcStack_59c,0);
  if (iStack_6b4 == 1) {
    uVar24 = FloatVectorAdd(auVar21._0_8_,0x3f8000003f800000,2);
    uStack_664 = 0;
    uStack_668 = 0;
    uStack_660 = 0;
    pcStack_6dc = (code *)0x0;
    UnityEngine.Vector3::_ctor(&uStack_668,uStack_6b8,(int)uVar24,pcStack_5a4);
    UnityEngine.Quaternion::get_identity(&uStack_678,0,0);
    pcStack_6dc = (code *)uStack_660;
    uStack_6d8 = uStack_678;
    uStack_6d4 = uStack_674;
    pcStack_6d0 = pcStack_670;
    pcStack_6cc = pcStack_66c;
    iStack_6c8 = 0;
    piVar14 = (int *)UnityEngine.Object::Instantiate(0,piVar19,uStack_668,uStack_664);
    puVar2 = PTR_DAT_0127cb34;
    pcVar15 = pcStack_670;
    pcVar11 = pcStack_66c;
    if (((piVar14 != (int *)0x0) && (*piVar14 == *(int *)PTR_DAT_0127c750)) &&
       ((piVar14 != (int *)0x0 &&
        (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar14,*(undefined4 *)PTR_DAT_0127cb34), pcVar15 = (code *)puVar2,
        iVar8 != 0)))) {
      *(undefined4 *)(iVar8 + 0x10) = 1;
      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar14,*(undefined4 *)puVar2);
      if (iVar8 != 0) {
        uVar24 = FloatVectorAdd(auVar21._0_8_,CONCAT44(extraout_s1,uRam00161fac),2);
        *(int *)(iVar8 + 0x34) = (int)uVar24;
        iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((int)uVar24,piVar14,*(undefined4 *)puVar2);
        if (iVar8 != 0) {
          uVar24 = FloatVectorAdd(auVar21._0_8_,0x3fc000003fc00000,2);
          *(int *)(iVar8 + 0x30) = (int)uVar24;
          iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((int)uVar24,piVar14,*(undefined4 *)puVar2);
          if (iVar8 != 0) {
            *(code **)(iVar8 + 0x38) = pcVar13;
            iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar14,*(undefined4 *)puVar2);
            pcStack_650 = pcVar13;
            if (iVar8 != 0) {
LAB_00161df2:
              *(undefined2 *)(iVar8 + 0x3c) = uVar1;
              pcVar10 = pcStack_650;
              pcVar11 = pcStack_66c;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (iStack_6b4 == 0) {
    uVar24 = FloatVectorAdd(auVar21._0_8_,0x3f8000003f800000,2);
    uStack_648 = 0;
    uStack_64c = 0;
    uStack_644 = 0;
    pcStack_6dc = (code *)0x0;
    UnityEngine.Vector3::_ctor(&uStack_64c,uStack_6b8,(int)uVar24,pcStack_5a4);
    UnityEngine.Quaternion::get_identity(&uStack_65c,0,0);
    pcStack_6dc = (code *)uStack_644;
    uStack_6d8 = uStack_65c;
    uStack_6d4 = uStack_658;
    pcStack_6d0 = pcStack_654;
    pcStack_6cc = pcStack_650;
    iStack_6c8 = 0;
    piVar14 = (int *)UnityEngine.Object::Instantiate(0,pcVar15,uStack_64c,uStack_648);
    pcVar10 = (code *)PTR_DAT_0127cb34;
    pcVar13 = pcStack_650;
    pcVar11 = pcStack_654;
    if ((((piVar14 != (int *)0x0) && (pcVar11 = pcStack_654, *piVar14 == *(int *)PTR_DAT_0127c750))
        && (pcVar11 = pcStack_654, piVar14 != (int *)0x0)) &&
       (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar14,*(undefined4 *)PTR_DAT_0127cb34), pcVar15 = pcVar10,
       pcVar11 = pcStack_654, iVar8 != 0)) {
      *(undefined4 *)(iVar8 + 0x10) = 0;
      iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar14,*(undefined4 *)pcVar10);
      pcVar11 = pcStack_654;
      if (iVar8 != 0) {
        uVar24 = FloatVectorAdd(auVar21._0_8_,CONCAT44(extraout_s1_00,uRam00161fac),2);
        *(int *)(iVar8 + 0x34) = (int)uVar24;
        iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((int)uVar24,piVar14,*(undefined4 *)pcVar10);
        pcVar11 = pcStack_654;
        if (iVar8 != 0) {
          uVar24 = FloatVectorAdd(auVar21._0_8_,0x3fc000003fc00000,2);
          *(int *)(iVar8 + 0x30) = (int)uVar24;
          iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((int)uVar24,piVar14,*(undefined4 *)pcVar10);
          pcVar11 = pcStack_654;
          if (iVar8 != 0) {
            *(code **)(iVar8 + 0x38) = pcStack_5a0;
            iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar14,*(undefined4 *)pcVar10);
            pcStack_6f0 = pcStack_650;
            pcStack_66c = pcStack_654;
            pcStack_6e8 = pcStack_654;
            if (iVar8 == 0) goto LAB_00161fa8;
            goto LAB_00161df2;
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    auStack_67c[0] = uVar1;
    pcVar15 = (code *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_67c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,pcVar15,0);
    pcVar13 = pcVar10;
    if (piVar14 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar14,uVar7,0);
      pcVar15 = (code *)PTR_DAT_0127ccac;
      iVar8 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar8 = *(int *)pcVar15;
      }
      UnityEngine.GameObject::set_tag(piVar14,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x1c),0);
      piVar16 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1c0,0);
      piVar19 = (int *)0x0;
      if ((piVar16 != (int *)0x0) && (*piVar16 == *(int *)PTR_DAT_0127c750)) {
        piVar19 = piVar16;
      }
      iVar8 = UnityEngine.GameObject::get_transform(piVar14,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_position(&uStack_688,iVar8,0);
        pcStack_6dc = (code *)0x0;
        uStack_6d8 = 0;
        UnityEngine.Quaternion::Euler(&uStack_698,0,0,0);
        pcStack_6dc = (code *)uStack_680;
        uStack_6d8 = uStack_698;
        uStack_6d4 = uStack_694;
        pcStack_6d0 = pcStack_690;
        pcStack_6cc = pcStack_68c;
        iStack_6c8 = 0;
        pcVar15 = (code *)UnityEngine.Object::Instantiate(0,piVar19,uStack_688,uStack_684);
        pcVar13 = pcStack_690;
        pcVar11 = pcStack_68c;
        if (((pcVar15 != (code *)0x0) &&
            (pcVar11 = pcStack_68c, *(int *)pcVar15 == *(int *)PTR_DAT_0127c750)) &&
           (pcVar11 = pcStack_68c, pcVar15 != (code *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (pcVar15,*(undefined4 *)PTR_DAT_0127dea8);
          pcVar11 = (code *)UnityEngine.GameObject::get_transform(pcVar15,0);
          UnityEngine.Vector3::get_one(&uStack_6a4,0,0);
          pcStack_6dc = (code *)uStack_69c;
          uStack_6d8 = 0x3ecccccd;
          uStack_6d4 = 0;
          UnityEngine.Vector3::op_Multiply(&uStack_6b0,0,uStack_6a4,uStack_6a0);
          if (pcVar11 != (code *)0x0) {
            pcStack_6dc = (code *)0x0;
            UnityEngine.Transform::set_localScale(pcVar11,uStack_6b0,uStack_6ac,uStack_6a8);
            iVar8 = UnityEngine.GameObject::get_transform(pcVar15,0);
            uVar7 = UnityEngine.GameObject::get_transform(piVar14,0);
            pcVar15 = (code *)0x0;
            if (iVar8 != 0) {
              pcVar10 = (code *)UnityEngine.Transform::set_parent(iVar8,uVar7,0);
              return pcVar10;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pcStack_6f0 = pcVar13;
  pcVar10 = pcVar15;
  pcStack_6e8 = pcVar11;
LAB_00161fa8:
  func_0x00e899f0();
  iStack_6e4 = (int)&uStack_648 + 3;
  uStack_6e0 = 0x161fad;
  pcStack_6ec = pcVar10;
  if (cRam0141d830 == '\0') {
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
  }
  auStack_6f4[0] = (undefined2)uStack_474;
  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_6f4);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,uVar7,0);
  uVar7 = UnityEngine.GameObject::Find(0,uVar7,0);
  pcVar10 = (code *)UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (pcVar10 == (code *)0x1) {
    pcVar10 = (code *)UnityEngine.Object::DestroyObject(0,uVar7,0);
  }
  return pcVar10;
}



// Player_o* GameWorld__GetPlayerByUserID (GameWorld_o* __this, int32_t playerID, const MethodInfo* method);
// RVA 0x15d8a4

int GameWorld::GetPlayerByUserID(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar12;
  undefined4 unaff_r4;
  int *piVar13;
  int *unaff_r5;
  undefined2 unaff_r6;
  int *piVar14;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 uVar17;
  undefined8 unaff_d8;
  undefined4 uVar18;
  undefined2 in_stack_0000011c;
  undefined2 auStack_164 [2];
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int *piStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [4];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam0141d83c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar6;
    cRam0141d83c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::GetChannelID(iVar6,0);
    if (iVar6 == param_2) {
      return *(int *)(param_1 + 8);
    }
    iVar6 = GetRemotePlayerByUserID(param_1,param_2);
    return iVar6;
  }
  func_0x00e899f0();
  iStack_124 = extraout_r1;
  if (cRam0141d82c == '\0') {
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar7;
    uVar7 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fb);
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar7;
  }
  puVar1 = PTR_DAT_0127cb44;
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_54 = 0;
  uStack_70 = 0;
  iVar6 = *(int *)PTR_DAT_0127cb44;
  uStack_40 = 0;
  uStack_44 = 0;
  iStack_80 = 0;
  uStack_6c = uStack_7c;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_60 = uStack_7c;
  uStack_5c = uStack_78;
  uStack_58 = uStack_74;
  uStack_50 = uStack_7c;
  uStack_4c = uStack_78;
  uStack_48 = uStack_74;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar17 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_84 = 0;
  uStack_14c = 0;
  UnityEngine.Vector3::_ctor(&uStack_8c,0,0x3f000000,0);
  uStack_148 = uStack_8c;
  uStack_144 = uStack_88;
  piStack_140 = (int *)uStack_84;
  piStack_13c = (int *)0x0;
  uStack_128 = extraout_r2;
  UnityEngine.Vector3::op_Addition(&uStack_98,0,extraout_r2,extraout_r3);
  UnityEngine.Vector3::get_down(&uStack_a4,0,0);
  uStack_14c = uStack_a4;
  uStack_148 = uStack_a0;
  uStack_144 = uStack_9c;
  piStack_140 = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_54,uStack_98,uStack_94,uStack_90);
  uVar5 = uStack_40;
  uVar4 = uStack_44;
  uVar3 = uStack_48;
  uVar2 = uStack_50;
  uVar7 = uStack_54;
  puVar1 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar6 + 0xad) & 1) == 0) {
    uVar12 = uStack_4c;
  }
  else {
    uStack_12c = uStack_4c;
    if (*(int *)(iVar6 + 0x60) == 0) {
      func_0x00e97f1c(iVar6,0,uStack_50);
      iVar6 = *(int *)puVar1;
    }
    uVar12 = uStack_12c;
  }
  piVar13 = &iStack_80;
  piVar14 = (int *)0x41200000;
  uStack_14c = uVar3;
  uStack_148 = uVar4;
  uStack_144 = uVar5;
  iStack_138 = 1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 8) & 0x1f);
  piStack_13c = (int *)0x41200000;
  uStack_134 = 0;
  piStack_140 = piVar13;
  iVar6 = UnityEngine.Physics::Raycast(0,uVar7,uVar2,uVar12);
  if (iVar6 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_b0,&iStack_80,0);
    uVar16 = CONCAT44(uVar18,uStack_ac);
  }
  else {
    uVar16 = FixedToFP(CONCAT44(uVar18,uVar17),0,0,0,0x20);
  }
  piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1b8,0);
  piVar10 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar8;
  }
  piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1bc,0);
  piVar8 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar9;
  }
  piVar9 = (int *)0x0;
  if (iStack_124 == 1) {
    uVar15 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
    uStack_d4 = 0;
    uStack_d8 = 0;
    uStack_d0 = 0;
    uStack_14c = 0;
    UnityEngine.Vector3::_ctor(&uStack_d8,uStack_128,(int)uVar15,unaff_r4);
    UnityEngine.Quaternion::get_identity(&uStack_e8,0,0);
    uStack_14c = uStack_d0;
    uStack_148 = uStack_e8;
    uStack_144 = uStack_e4;
    piStack_140 = piStack_e0;
    piStack_13c = piStack_dc;
    iStack_138 = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_d8,uStack_d4);
    puVar1 = PTR_DAT_0127cb34;
    piVar13 = unaff_r5;
    piVar10 = piStack_e0;
    piVar14 = piStack_dc;
    if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
       ((piVar9 != (int *)0x0 &&
        (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar9,*(undefined4 *)PTR_DAT_0127cb34), piVar10 = (int *)puVar1,
        iVar6 != 0)))) {
      *(undefined4 *)(iVar6 + 0x10) = 1;
      iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*(undefined4 *)puVar1);
      if (iVar6 != 0) {
        uVar15 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1,uRam00161fac),2);
        *(int *)(iVar6 + 0x34) = (int)uVar15;
        iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((int)uVar15,piVar9,*(undefined4 *)puVar1);
        if (iVar6 != 0) {
          uVar16 = FloatVectorAdd(uVar16,0x3fc000003fc00000,2);
          *(int *)(iVar6 + 0x30) = (int)uVar16;
          iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((int)uVar16,piVar9,*(undefined4 *)puVar1);
          if (iVar6 != 0) {
            *(int **)(iVar6 + 0x38) = unaff_r5;
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar9,*(undefined4 *)puVar1);
            if (iVar6 != 0) {
LAB_00161df2:
              *(undefined2 *)(iVar6 + 0x3c) = unaff_r6;
              piVar13 = unaff_r5;
              piVar14 = piStack_dc;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (iStack_124 == 0) {
    uVar15 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
    uStack_b8 = 0;
    uStack_bc = 0;
    uStack_b4 = 0;
    uStack_14c = 0;
    UnityEngine.Vector3::_ctor(&uStack_bc,uStack_128,(int)uVar15,unaff_r4);
    UnityEngine.Quaternion::get_identity(&uStack_cc,0,0);
    uStack_14c = uStack_b4;
    uStack_148 = uStack_cc;
    uStack_144 = uStack_c8;
    piStack_140 = piStack_c4;
    piStack_13c = piStack_c0;
    iStack_138 = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_bc,uStack_b8);
    piVar8 = (int *)PTR_DAT_0127cb34;
    piVar13 = piStack_c0;
    piVar14 = piStack_c4;
    if ((((piVar9 != (int *)0x0) &&
         (piVar13 = piStack_c0, piVar14 = piStack_c4, *piVar9 == *(int *)PTR_DAT_0127c750)) &&
        (piVar13 = piStack_c0, piVar14 = piStack_c4, piVar9 != (int *)0x0)) &&
       (iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar9,*(undefined4 *)PTR_DAT_0127cb34), piVar13 = piStack_c0,
       piVar10 = piVar8, piVar14 = piStack_c4, iVar6 != 0)) {
      *(undefined4 *)(iVar6 + 0x10) = 0;
      iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*piVar8);
      piVar13 = piStack_c0;
      piVar14 = piStack_c4;
      if (iVar6 != 0) {
        uVar15 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1_00,uRam00161fac),2);
        *(int *)(iVar6 + 0x34) = (int)uVar15;
        iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>((int)uVar15,piVar9,*piVar8);
        piVar13 = piStack_c0;
        piVar14 = piStack_c4;
        if (iVar6 != 0) {
          uVar16 = FloatVectorAdd(uVar16,0x3fc000003fc00000,2);
          *(int *)(iVar6 + 0x30) = (int)uVar16;
          iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>((int)uVar16,piVar9,*piVar8);
          piVar13 = piStack_c0;
          piVar14 = piStack_c4;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 0x38) = unaff_r5;
            iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*piVar8);
            unaff_r5 = piStack_c0;
            piStack_160 = piStack_c0;
            piStack_dc = piStack_c4;
            piStack_158 = piStack_c4;
            if (iVar6 == 0) goto LAB_00161fa8;
            goto LAB_00161df2;
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    piVar10 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_ec);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,piVar10,0);
    if (piVar9 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar9,uVar7,0);
      piVar10 = (int *)PTR_DAT_0127ccac;
      iVar6 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
        if (*(int *)(iVar6 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar6 = *piVar10;
      }
      UnityEngine.GameObject::set_tag(piVar9,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x1c),0);
      piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1c0,0);
      piVar8 = (int *)0x0;
      if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
        piVar8 = piVar11;
      }
      iVar6 = UnityEngine.GameObject::get_transform(piVar9,0);
      if (iVar6 != 0) {
        UnityEngine.Transform::get_position(&uStack_f8,iVar6,0);
        uStack_14c = 0;
        uStack_148 = 0;
        UnityEngine.Quaternion::Euler(&uStack_108,0,0,0);
        uStack_14c = uStack_f0;
        uStack_148 = uStack_108;
        uStack_144 = uStack_104;
        piStack_140 = piStack_100;
        piStack_13c = piStack_fc;
        iStack_138 = 0;
        piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_f8,uStack_f4);
        piVar13 = piStack_100;
        piVar14 = piStack_fc;
        if (((piVar10 != (int *)0x0) &&
            (piVar13 = piStack_100, piVar14 = piStack_fc, *piVar10 == *(int *)PTR_DAT_0127c750)) &&
           (piVar13 = piStack_100, piVar14 = piStack_fc, piVar10 != (int *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (piVar10,*(undefined4 *)PTR_DAT_0127dea8);
          piVar14 = (int *)UnityEngine.GameObject::get_transform(piVar10,0);
          UnityEngine.Vector3::get_one(&uStack_114,0,0);
          uStack_14c = uStack_10c;
          uStack_148 = 0x3ecccccd;
          uStack_144 = 0;
          UnityEngine.Vector3::op_Multiply(&uStack_120,0,uStack_114,uStack_110);
          piVar13 = piStack_100;
          if (piVar14 != (int *)0x0) {
            uStack_14c = 0;
            UnityEngine.Transform::set_localScale(piVar14,uStack_120,uStack_11c,uStack_118);
            iVar6 = UnityEngine.GameObject::get_transform(piVar10,0);
            uVar7 = UnityEngine.GameObject::get_transform(piVar9,0);
            piVar13 = piStack_100;
            piVar10 = (int *)0x0;
            if (iVar6 != 0) {
              iVar6 = UnityEngine.Transform::set_parent(iVar6,uVar7,0);
              return iVar6;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  piStack_160 = piVar13;
  piVar8 = piVar10;
  piStack_158 = piVar14;
LAB_00161fa8:
  func_0x00e899f0();
  iStack_154 = (int)&uStack_b8 + 3;
  uStack_150 = 0x161fad;
  piStack_15c = piVar8;
  if (cRam0141d830 == '\0') {
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
  }
  auStack_164[0] = in_stack_0000011c;
  uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_164);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,uVar7,0);
  uVar7 = UnityEngine.GameObject::Find(0,uVar7,0);
  iVar6 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
  if (iVar6 == 1) {
    iVar6 = UnityEngine.Object::DestroyObject(0,uVar7,0);
  }
  return iVar6;
}



// void GameWorld__SpawnItem (GameWorld_o* __this, int32_t lootType, UnityEngine_Vector3_o pos, int32_t amount, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15d920

void GameWorld::SpawnItem
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int *param_6,undefined2 param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 uVar17;
  undefined8 unaff_d8;
  undefined4 uVar18;
  undefined2 in_stack_00000130;
  undefined2 auStack_150 [2];
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  int *piStack_12c;
  int *piStack_128;
  int iStack_124;
  undefined4 uStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined2 auStack_d8 [2];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_110 = param_2;
  if (cRam0141d82c == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar6;
    uVar6 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar6;
    uVar6 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar6;
    uVar6 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar6;
    uVar6 = func_0x00e8f1d0(0x2fb);
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar6;
  }
  puVar1 = PTR_DAT_0127cb44;
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_5c = 0;
  iVar7 = *(int *)PTR_DAT_0127cb44;
  uStack_2c = 0;
  uStack_30 = 0;
  iStack_6c = 0;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_50 = uStack_60;
  uStack_4c = uStack_68;
  uStack_48 = uStack_64;
  uStack_44 = uStack_60;
  uStack_3c = uStack_68;
  uStack_38 = uStack_64;
  uStack_34 = uStack_60;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar17 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_138 = 0;
  UnityEngine.Vector3::_ctor(&uStack_78,0,0x3f000000,0);
  uStack_138 = param_5;
  uStack_134 = uStack_78;
  uStack_130 = uStack_74;
  piStack_12c = (int *)uStack_70;
  piStack_128 = (int *)0x0;
  uStack_114 = param_3;
  UnityEngine.Vector3::op_Addition(&uStack_84,0,param_3,param_4);
  UnityEngine.Vector3::get_down(&uStack_90,0,0);
  uStack_138 = uStack_90;
  uStack_134 = uStack_8c;
  uStack_130 = uStack_88;
  piStack_12c = (int *)0x0;
  UnityEngine.Ray::_ctor(&uStack_40,uStack_84,uStack_80,uStack_7c);
  uVar5 = uStack_2c;
  uVar4 = uStack_30;
  uVar3 = uStack_34;
  uVar2 = uStack_3c;
  uVar6 = uStack_40;
  puVar1 = PTR_DAT_0127cc1c;
  iVar7 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar7 + 0xad) & 1) == 0) {
    uVar12 = uStack_38;
  }
  else {
    uStack_118 = uStack_38;
    if (*(int *)(iVar7 + 0x60) == 0) {
      func_0x00e97f1c(iVar7,0,uStack_3c);
      iVar7 = *(int *)puVar1;
    }
    uVar12 = uStack_118;
  }
  piVar13 = &iStack_6c;
  piVar14 = (int *)0x41200000;
  uStack_138 = uVar3;
  uStack_134 = uVar4;
  uStack_130 = uVar5;
  iStack_124 = 1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 8) & 0x1f);
  piStack_128 = (int *)0x41200000;
  uStack_120 = 0;
  piStack_12c = piVar13;
  iVar7 = UnityEngine.Physics::Raycast(0,uVar6,uVar2,uVar12);
  if (iVar7 == 1) {
    UnityEngine.RaycastHit::get_point(auStack_9c,&iStack_6c,0);
    uVar16 = CONCAT44(uVar18,uStack_98);
  }
  else {
    uVar16 = FixedToFP(CONCAT44(uVar18,uVar17),0,0,0,0x20);
  }
  piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1b8,0);
  piVar10 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar8;
  }
  piVar9 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1bc,0);
  piVar8 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar9;
  }
  piVar9 = (int *)0x0;
  if (iStack_110 == 1) {
    uVar15 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
    uStack_c0 = 0;
    uStack_c4 = 0;
    uStack_bc = 0;
    uStack_138 = 0;
    UnityEngine.Vector3::_ctor(&uStack_c4,uStack_114,(int)uVar15,param_5);
    UnityEngine.Quaternion::get_identity(&uStack_d4,0,0);
    uStack_138 = uStack_bc;
    uStack_134 = uStack_d4;
    uStack_130 = uStack_d0;
    piStack_12c = piStack_cc;
    piStack_128 = piStack_c8;
    iStack_124 = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_c4,uStack_c0);
    puVar1 = PTR_DAT_0127cb34;
    piVar13 = param_6;
    piVar10 = piStack_cc;
    piVar14 = piStack_c8;
    if (((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) &&
       ((piVar9 != (int *)0x0 &&
        (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (piVar9,*(undefined4 *)PTR_DAT_0127cb34), piVar10 = (int *)puVar1,
        iVar7 != 0)))) {
      *(undefined4 *)(iVar7 + 0x10) = 1;
      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*(undefined4 *)puVar1);
      if (iVar7 != 0) {
        uVar15 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1,uRam00161fac),2);
        *(int *)(iVar7 + 0x34) = (int)uVar15;
        iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((int)uVar15,piVar9,*(undefined4 *)puVar1);
        if (iVar7 != 0) {
          uVar16 = FloatVectorAdd(uVar16,0x3fc000003fc00000,2);
          *(int *)(iVar7 + 0x30) = (int)uVar16;
          iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((int)uVar16,piVar9,*(undefined4 *)puVar1);
          if (iVar7 != 0) {
            *(int **)(iVar7 + 0x38) = param_6;
            iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (piVar9,*(undefined4 *)puVar1);
            if (iVar7 != 0) {
LAB_00161df2:
              *(undefined2 *)(iVar7 + 0x3c) = param_7;
              piVar13 = param_6;
              piVar14 = piStack_c8;
              goto LAB_00161df6;
            }
          }
        }
      }
    }
  }
  else if (iStack_110 == 0) {
    uVar15 = FloatVectorAdd(uVar16,0x3f8000003f800000,2);
    uStack_a4 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_138 = 0;
    UnityEngine.Vector3::_ctor(&uStack_a8,uStack_114,(int)uVar15,param_5);
    UnityEngine.Quaternion::get_identity(&uStack_b8,0,0);
    uStack_138 = uStack_a0;
    uStack_134 = uStack_b8;
    uStack_130 = uStack_b4;
    piStack_12c = piStack_b0;
    piStack_128 = piStack_ac;
    iStack_124 = 0;
    piVar9 = (int *)UnityEngine.Object::Instantiate(0,piVar10,uStack_a8,uStack_a4);
    piVar8 = (int *)PTR_DAT_0127cb34;
    piVar13 = piStack_ac;
    piVar14 = piStack_b0;
    if ((((piVar9 != (int *)0x0) &&
         (piVar13 = piStack_ac, piVar14 = piStack_b0, *piVar9 == *(int *)PTR_DAT_0127c750)) &&
        (piVar13 = piStack_ac, piVar14 = piStack_b0, piVar9 != (int *)0x0)) &&
       (iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (piVar9,*(undefined4 *)PTR_DAT_0127cb34), piVar13 = piStack_ac,
       piVar10 = piVar8, piVar14 = piStack_b0, iVar7 != 0)) {
      *(undefined4 *)(iVar7 + 0x10) = 0;
      iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*piVar8);
      piVar13 = piStack_ac;
      piVar14 = piStack_b0;
      if (iVar7 != 0) {
        uVar15 = FloatVectorAdd(uVar16,CONCAT44(extraout_s1_00,uRam00161fac),2);
        *(int *)(iVar7 + 0x34) = (int)uVar15;
        iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>((int)uVar15,piVar9,*piVar8);
        piVar13 = piStack_ac;
        piVar14 = piStack_b0;
        if (iVar7 != 0) {
          uVar16 = FloatVectorAdd(uVar16,0x3fc000003fc00000,2);
          *(int *)(iVar7 + 0x30) = (int)uVar16;
          iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>((int)uVar16,piVar9,*piVar8);
          piVar13 = piStack_ac;
          piVar14 = piStack_b0;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 0x38) = param_6;
            iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*piVar8);
            param_6 = piStack_ac;
            piStack_14c = piStack_ac;
            piStack_c8 = piStack_b0;
            piStack_144 = piStack_b0;
            if (iVar7 == 0) goto LAB_00161fa8;
            goto LAB_00161df2;
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    auStack_d8[0] = param_7;
    piVar10 = (int *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_d8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,piVar10,0);
    if (piVar9 != (int *)0x0) {
      UnityEngine.Object::set_name(piVar9,uVar6,0);
      piVar10 = (int *)PTR_DAT_0127ccac;
      iVar7 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar7 = *piVar10;
      }
      UnityEngine.GameObject::set_tag(piVar9,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c),0);
      piVar11 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127e1c0,0);
      piVar8 = (int *)0x0;
      if ((piVar11 != (int *)0x0) && (*piVar11 == *(int *)PTR_DAT_0127c750)) {
        piVar8 = piVar11;
      }
      iVar7 = UnityEngine.GameObject::get_transform(piVar9,0);
      if (iVar7 != 0) {
        UnityEngine.Transform::get_position(&uStack_e4,iVar7,0);
        uStack_138 = 0;
        uStack_134 = 0;
        UnityEngine.Quaternion::Euler(&uStack_f4,0,0,0);
        uStack_138 = uStack_dc;
        uStack_134 = uStack_f4;
        uStack_130 = uStack_f0;
        piStack_12c = piStack_ec;
        piStack_128 = piStack_e8;
        iStack_124 = 0;
        piVar10 = (int *)UnityEngine.Object::Instantiate(0,piVar8,uStack_e4,uStack_e0);
        piVar13 = piStack_ec;
        piVar14 = piStack_e8;
        if (((piVar10 != (int *)0x0) &&
            (piVar13 = piStack_ec, piVar14 = piStack_e8, *piVar10 == *(int *)PTR_DAT_0127c750)) &&
           (piVar13 = piStack_ec, piVar14 = piStack_e8, piVar10 != (int *)0x0)) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (piVar10,*(undefined4 *)PTR_DAT_0127dea8);
          piVar14 = (int *)UnityEngine.GameObject::get_transform(piVar10,0);
          UnityEngine.Vector3::get_one(&uStack_100,0,0);
          uStack_138 = uStack_f8;
          uStack_134 = 0x3ecccccd;
          uStack_130 = 0;
          UnityEngine.Vector3::op_Multiply(&uStack_10c,0,uStack_100,uStack_fc);
          piVar13 = piStack_ec;
          if (piVar14 != (int *)0x0) {
            uStack_138 = 0;
            UnityEngine.Transform::set_localScale(piVar14,uStack_10c,uStack_108,uStack_104);
            iVar7 = UnityEngine.GameObject::get_transform(piVar10,0);
            uVar6 = UnityEngine.GameObject::get_transform(piVar9,0);
            piVar13 = piStack_ec;
            piVar10 = (int *)0x0;
            if (iVar7 != 0) {
              UnityEngine.Transform::set_parent(iVar7,uVar6,0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  piStack_14c = piVar13;
  piVar8 = piVar10;
  piStack_144 = piVar14;
LAB_00161fa8:
  func_0x00e899f0();
  iStack_140 = (int)&uStack_a4 + 3;
  uStack_13c = 0x161fad;
  piStack_148 = piVar8;
  if (cRam0141d830 == '\0') {
    uVar6 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar6;
  }
  auStack_150[0] = in_stack_00000130;
  uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_150);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,uVar6,0);
  uVar6 = UnityEngine.GameObject::Find(0,uVar6,0);
  iVar7 = UnityEngine.Object::op_Inequality(0,uVar6,0,0);
  if (iVar7 == 1) {
    UnityEngine.Object::DestroyObject(0,uVar6,0);
  }
  return;
}



// void GameWorld__DestroyLoot (GameWorld_o* __this, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15dfb0

void GameWorld::DestroyLoot(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 auStack_18 [2];
  
  if (cRam0141d830 == '\0') {
    uVar1 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar1;
  }
  auStack_18[0] = param_2;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d0ac,uVar1,0);
  uVar1 = UnityEngine.GameObject::Find(0,uVar1,0);
  iVar2 = UnityEngine.Object::op_Inequality(0,uVar1,0,0);
  if (iVar2 == 1) {
    UnityEngine.Object::DestroyObject(0,uVar1,0);
  }
  return;
}



// void GameWorld__VSTimeStopResume (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15e088

/* WARNING: Removing unreachable block (ram,0x00162412) */
/* WARNING: Removing unreachable block (ram,0x00162694) */

uint GameWorld::VSTimeStopResume(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 unaff_r8;
  undefined8 uVar9;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  byte bStack_a0;
  undefined4 uStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d834;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  iStack_78 = iRam00162738 + 0x1620c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0016273c | 1) + 0x1620d8;
  iStack_a4 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    cRam0141d834 = '\x01';
  }
  puVar6 = (undefined4 *)PTR_DAT_0127cb14;
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_bc;
  uStack_bc = 0;
  uStack_cc = 0;
  uStack_b8 = uStack_c8;
  uStack_b4 = uStack_c4;
  uStack_b0 = uStack_c0;
  if (*(int *)(iStack_a4 + 0x4c) == 0) {
LAB_00162448:
    puVar6 = (undefined4 *)PTR_DAT_0127cb14;
    uStack_9c = 0;
    unaff_r8 = 0;
    if (*(int *)(iStack_a4 + 0x50) == 0) goto LAB_001626d4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetInstance();
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 != 0) {
        if ((*(int *)(iVar3 + 8) == 0) || (1 < *(int *)(iVar3 + 0xc) - 5U)) goto LAB_001626d4;
        if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97f1c();
        }
        iVar7 = -1;
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = GameApp::GetInstance();
        if (iVar3 == 0) goto LAB_00162704;
        if (*(int *)(iVar3 + 0x20) != 0) {
          if (*(int *)(*(int *)(iVar3 + 0x20) + 0xc) == 6) {
            if (*(int *)(iStack_a4 + 0xc) != 0) {
              puVar6 = (undefined4 *)0xffffffff;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(&uStack_ac,0x14);
              puStack_90 = (undefined4 *)0xffffffff;
              iVar3 = (*(code *)*puStack_a8)(uStack_ac);
              if (iVar3 == 0) {
LAB_001626c0:
                iVar7 = -1;
                if (*(int *)(iStack_a4 + 0x50) != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::StopTime(*(int *)(iStack_a4 + 0x50),0);
LAB_001626d4:
                  uVar4 = __Unwind_SjLj_Unregister(auStack_94);
                  return uVar4;
                }
              }
              else {
LAB_001626a0:
                iVar7 = -1;
                if (*(int *)(iStack_a4 + 0x98) == -1) goto LAB_001626d4;
                if (*(int *)(iStack_a4 + 0x50) != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  VSClock::ResumeTime(*(int *)(iStack_a4 + 0x50),0);
                  goto LAB_001626d4;
                }
              }
            }
          }
          else {
            if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97f1c();
            }
            puVar6 = (undefined4 *)0xffffffff;
            puStack_90 = (undefined4 *)0xffffffff;
            iVar3 = GameApp::GetInstance();
            if (iVar3 == 0) goto LAB_00162726;
            if (*(int *)(iVar3 + 0x20) != 0) {
              if (*(int *)(*(int *)(iVar3 + 0x20) + 0xc) != 5) goto LAB_001626d4;
              puStack_10c = (undefined4 *)0x0;
              if (*(int *)(iStack_a4 + 0xc) != 0) {
                puStack_90 = (undefined4 *)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator
                          (&uStack_cc,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
                bStack_98 = 0;
                puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
                puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
                while( true ) {
                  bStack_98 = bStack_98 & 1;
                  puStack_90 = (undefined4 *)0xb;
                  iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                    (&uStack_cc,*puStack_108);
                  puVar8 = puStack_10c;
                  if (iVar3 != 1) break;
                  puStack_90 = (undefined4 *)0xc;
                  iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&uStack_cc,*puStack_100);
                  if (iVar3 == 0) {
                    puStack_90 = (undefined4 *)0x7;
                    iVar3 = func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0x8;
                  iStack_104 = Player::get_Team(iVar3,0);
                  iVar3 = *(int *)(iStack_a4 + 8);
                  if (iVar3 == 0) {
                    puStack_90 = (undefined4 *)0x9;
                    iVar3 = func_0x00e899f0();
                  }
                  puStack_90 = (undefined4 *)0xa;
                  iVar3 = Player::get_Team(iVar3,0);
                  bStack_98 = iStack_104 != iVar3 | bStack_98;
                }
                puVar6 = (undefined4 *)0x1c3;
                iVar7 = -1;
                uStack_fc = uStack_cc;
                uStack_f8 = uStack_c8;
                uStack_f4 = uStack_c4;
                uStack_f0 = uStack_c0;
                puStack_90 = (undefined4 *)0xffffffff;
                iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                if (iVar3 != 0) {
                  puStack_90 = (undefined4 *)0xffffffff;
                  func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
                  puStack_90 = (undefined4 *)0xffffffff;
                  (*(code *)*puStack_a8)(uStack_ac);
                  if (bStack_98 == 1) goto LAB_001626a0;
                  goto LAB_001626c0;
                }
                goto LAB_00162704;
              }
            }
          }
        }
      }
      goto LAB_001626fa;
    }
LAB_00162704:
    puStack_90 = (undefined4 *)iVar7;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetInstance();
    if (iVar3 == 0) goto LAB_00162704;
    iVar3 = *(int *)(iVar3 + 0x20);
    if (iVar3 == 0) goto LAB_001626fa;
    if (((*(int *)(iVar3 + 8) == 0) || (uVar4 = *(int *)(iVar3 + 0xc) - 3, 6 < uVar4)) ||
       ((0x6fU >> (uVar4 & 0x7f) & 1) == 0)) goto LAB_00162448;
    if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetInstance();
    if (iVar3 == 0) goto LAB_00162704;
    if (*(int *)(iVar3 + 0x20) == 0) {
LAB_001626fa:
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00162704;
    }
    if (*(int *)(*(int *)(iVar3 + 0x20) + 0xc) == 3) {
      if (*(int *)(iStack_a4 + 0xc) != 0) {
        puVar6 = (undefined4 *)0xffffffff;
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_ac,0x14);
        puStack_90 = (undefined4 *)0xffffffff;
        iVar3 = (*(code *)*puStack_a8)(uStack_ac);
        iVar5 = *(int *)(iStack_a4 + 0x4c);
        if (iVar5 == 0) goto LAB_00162726;
        if (iVar3 == 0) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(iVar5,0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(iVar5,0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
    if (((*(byte *)(*puVar6 + 0xad) & 1) != 0) && (*(int *)(*puVar6 + 0x60) == 0)) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar6 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = GameApp::GetInstance();
    if (iVar3 == 0) goto LAB_00162726;
    if (*(int *)(iVar3 + 0x20) == 0) goto LAB_001626fa;
    if (*(int *)(*(int *)(iVar3 + 0x20) + 0xc) != 4) goto LAB_00162448;
    if (*(int *)(iStack_a4 + 0xc) == 0) goto LAB_001626fa;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_dc,*(int *)(iStack_a4 + 0xc),*(undefined4 *)PTR_DAT_0127cb74);
    bStack_a0 = 0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    uStack_b4 = uStack_d4;
    uStack_b0 = uStack_d0;
    puStack_108 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      bStack_a0 = bStack_a0 & 1;
      puStack_90 = (undefined4 *)0x5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_bc,*puStack_108);
      if (iVar3 != 1) break;
      puStack_90 = (undefined4 *)0x6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_bc,*puStack_100);
      if (iVar3 == 0) {
        puStack_90 = (undefined4 *)0x1;
        iVar3 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x2;
      iStack_104 = Player::get_Team(iVar3,0);
      iVar3 = *(int *)(iStack_a4 + 8);
      if (iVar3 == 0) {
        puStack_90 = (undefined4 *)0x3;
        iVar3 = func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x4;
      iVar3 = Player::get_Team(iVar3,0);
      bStack_a0 = iStack_104 != iVar3 | bStack_a0;
    }
    unaff_r8 = 0;
    iVar7 = 0xc9;
    puVar6 = &uStack_bc;
    puVar8 = (undefined4 *)0xffffffff;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_e4 = uStack_b4;
    uStack_e0 = uStack_b0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar3 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
      puVar6 = (undefined4 *)0x0;
      iVar3 = *(int *)(iStack_a4 + 0x4c);
      if (iVar3 != 0) {
        if (bStack_a0 == 1) {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::ResumeTime(iVar3,0);
        }
        else {
          puStack_90 = (undefined4 *)0xffffffff;
          VSClock::StopTime(iVar3,0);
        }
        goto LAB_00162448;
      }
      goto LAB_001626fa;
    }
  }
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  func_0x0014db34(unaff_r8);
  puStack_90 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_00162726:
  puStack_90 = puVar6;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uVar9 = func_0x0014db34(puVar8);
  *(short *)(puVar6 + 9) = (short)puVar6;
  iVar3 = GetRemotePlayerByUserID((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar7 << 0x14);
  return (uint)(iVar3 != 0);
}



// bool GameWorld__RemotePlayerExists (GameWorld_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x15e740

bool GameWorld::RemotePlayerExists(void)

{
  int iVar1;
  
  iVar1 = GetRemotePlayerByUserID();
  return iVar1 != 0;
}



// void GameWorld__SubmitBattleScores (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15e750

int GameWorld::SubmitBattleScores(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  if (cRam0141d838 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x25b);
    *(undefined4 *)PTR_DAT_0127de08 = uVar7;
    uVar7 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar7;
    uVar7 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar7;
    uVar7 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar7;
    uVar7 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar7;
    cRam0141d838 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance();
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 0x20);
  }
  if (iVar8 == 0 || iVar9 == 0) goto LAB_00162cac;
  if ((*(int *)(iVar9 + 8) == 0) || (1 < *(int *)(iVar9 + 0xc) - 1U)) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance();
    iVar9 = 0;
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0x20);
    }
    if (iVar8 == 0 || iVar9 == 0) goto LAB_00162cac;
    if (((*(int *)(iVar9 + 8) != 0) && (uVar12 = *(int *)(iVar9 + 0xc) - 3, uVar12 < 7)) &&
       ((0x6fU >> (uVar12 & 0x7f) & 1) != 0)) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar16 = GameApp::GetInstance();
      iVar9 = (int)((ulonglong)uVar16 >> 0x20);
      iVar8 = (int)uVar16;
      if (iVar8 != 0) {
        iVar9 = *(int *)(iVar8 + 0x20);
      }
      if (iVar8 == 0 || iVar9 == 0) goto LAB_00162cac;
      iVar8 = *(int *)puVar1;
      uVar15 = (ulonglong)CONCAT24(*(ushort *)(iVar8 + 0xac),iVar8) & 0x100ffffffff;
      uVar12 = 0xffff;
      if (*(int *)(iVar9 + 0xc) == 4) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance();
        iVar9 = 0;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x1c);
        }
        if ((iVar8 == 0 || iVar9 == 0) || (iVar9 = UserState::GetBattleStates(iVar9,0), iVar9 == 0))
        goto LAB_00162cac;
        if (*(uint *)(iVar9 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = func_0x00151728(*(undefined4 *)(iVar9 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
        if (((*(int *)(param_1 + 8) == 0) ||
            (iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0), iVar8 == 0)) ||
           (uVar7 = PlayerVSStatistics::get_Kills(iVar8,0), iVar9 == 0)) goto LAB_00162cac;
        uVar7 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar9 + 8),uVar7,0);
        *(undefined4 *)(iVar9 + 8) = uVar7;
        if (*(int *)(param_1 + 8) == 0) goto LAB_00162cac;
        iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0);
        if (iVar8 == 0) {
          uVar15 = func_0x00e899f0();
          uVar12 = extraout_r2;
          goto LAB_001629fa;
        }
      }
      else {
LAB_001629fa:
        if ((((uint)(uVar15 >> 0x20) & uVar12) != 0) && (*(int *)((int)uVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar16 = GameApp::GetInstance();
        iVar9 = (int)((ulonglong)uVar16 >> 0x20);
        iVar8 = (int)uVar16;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x20);
        }
        if (iVar8 == 0 || iVar9 == 0) goto LAB_00162cac;
        iVar8 = *(int *)puVar1;
        uVar15 = (ulonglong)CONCAT24(*(ushort *)(iVar8 + 0xac),iVar8) & 0x100ffffffff;
        uVar12 = 0xffff;
        if (*(int *)(iVar9 + 0xc) == 3) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance();
          iVar9 = 0;
          if (iVar8 != 0) {
            iVar9 = *(int *)(iVar8 + 0x1c);
          }
          if ((iVar8 == 0 || iVar9 == 0) ||
             (iVar9 = UserState::GetBattleStates(iVar9,0), iVar9 == 0)) goto LAB_00162cac;
          if (*(uint *)(iVar9 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = func_0x00151728(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)PTR_DAT_0127de8c);
          if (((*(int *)(param_1 + 8) == 0) ||
              (iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0), iVar8 == 0)) ||
             (uVar7 = PlayerVSStatistics::get_Kills(iVar8,0), iVar9 == 0)) goto LAB_00162cac;
          uVar7 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar9 + 8),uVar7,0);
          *(undefined4 *)(iVar9 + 8) = uVar7;
          if (*(int *)(param_1 + 8) == 0) goto LAB_00162cac;
          iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0);
          if (iVar8 != 0) goto LAB_00162c38;
          uVar15 = func_0x00e899f0();
          uVar12 = extraout_r2_00;
        }
        if ((((uint)(uVar15 >> 0x20) & uVar12) != 0) && (*(int *)((int)uVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar16 = GameApp::GetInstance();
        iVar9 = (int)((ulonglong)uVar16 >> 0x20);
        iVar8 = (int)uVar16;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x20);
        }
        if (iVar8 == 0 || iVar9 == 0) goto LAB_00162cac;
        iVar8 = *(int *)puVar1;
        uVar15 = (ulonglong)CONCAT24(*(ushort *)(iVar8 + 0xac),iVar8) & 0x100ffffffff;
        uVar12 = 0xffff;
        if (*(int *)(iVar9 + 0xc) == 8) {
          if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar8 = GameApp::GetInstance();
          iVar9 = 0;
          if (iVar8 != 0) {
            iVar9 = *(int *)(iVar8 + 0x1c);
          }
          if ((iVar8 == 0 || iVar9 == 0) ||
             (iVar9 = UserState::GetBattleStates(iVar9,0), iVar9 == 0)) goto LAB_00162cac;
          if (*(uint *)(iVar9 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = func_0x00151728(*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)PTR_DAT_0127df94);
          if (((*(int *)(param_1 + 8) == 0) ||
              (iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0), iVar8 == 0)) ||
             (uVar7 = PlayerVSStatistics::get_Kills(iVar8,0), iVar9 == 0)) goto LAB_00162cac;
          uVar7 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar9 + 8),uVar7,0);
          *(undefined4 *)(iVar9 + 8) = uVar7;
          if (*(int *)(param_1 + 8) == 0) goto LAB_00162cac;
          iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0);
          if (iVar8 != 0) goto LAB_00162c38;
          uVar15 = func_0x00e899f0();
          uVar12 = extraout_r2_01;
        }
        if ((((uint)(uVar15 >> 0x20) & uVar12) != 0) && (*(int *)((int)uVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance();
        iVar9 = 0;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x20);
        }
        if (iVar8 == 0 || iVar9 == 0) goto LAB_00162cac;
        if (*(int *)(iVar9 + 0xc) != 9) goto LAB_00162c4a;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar8 = GameApp::GetInstance();
        iVar9 = 0;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x1c);
        }
        if ((iVar8 == 0 || iVar9 == 0) || (iVar9 = UserState::GetBattleStates(iVar9,0), iVar9 == 0))
        goto LAB_00162cac;
        if (*(uint *)(iVar9 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = func_0x00151728(*(undefined4 *)(iVar9 + 0x20),*(undefined4 *)PTR_DAT_0127de04);
        if (((*(int *)(param_1 + 8) == 0) ||
            (iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0), iVar8 == 0)) ||
           (uVar7 = PlayerVSStatistics::get_Kills(iVar8,0), iVar9 == 0)) goto LAB_00162cac;
        uVar7 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar9 + 8),uVar7,0);
        *(undefined4 *)(iVar9 + 8) = uVar7;
        if ((*(int *)(param_1 + 8) == 0) ||
           (iVar8 = Player::get_VSStatistics(*(int *)(param_1 + 8),0), iVar8 == 0))
        goto LAB_00162cac;
      }
LAB_00162c38:
      iVar8 = PlayerVSStatistics::get_Kills(iVar8,0);
      *(int *)(iVar9 + 0xc) = iVar8 + *(int *)(iVar9 + 0xc);
      *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance();
    iVar9 = 0;
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar8 + 0x1c);
    }
    if ((iVar8 == 0 || iVar9 == 0) || (iVar9 = UserState::GetBattleStates(iVar9,0), iVar9 == 0))
    goto LAB_00162cac;
    if (*(int *)(iVar9 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar9 = func_0x00151728(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)PTR_DAT_0127de08);
    if ((*(int *)(param_1 + 8) == 0) ||
       (uVar7 = Player::get_Kills(*(int *)(param_1 + 8),0), iVar9 == 0)) goto LAB_00162cac;
    uVar7 = UnityEngine.Mathf::Min(0,0x7fffffff,uVar7,0);
    uVar7 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar9 + 0xc),uVar7,0);
    *(undefined4 *)(iVar9 + 0xc) = uVar7;
    if (*(int *)(param_1 + 8) == 0) goto LAB_00162cac;
    iVar8 = Player::get_Kills(*(int *)(param_1 + 8),0);
    uVar7 = UnityEngine.Mathf::Min(0,0x7fffffff,*(int *)(iVar9 + 8) + iVar8,0);
    uVar7 = UnityEngine.Mathf::Max(0,*(undefined4 *)(iVar9 + 8),uVar7,0);
    *(undefined4 *)(iVar9 + 8) = uVar7;
  }
LAB_00162c4a:
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance();
  iVar9 = 0;
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar8 + 0x1c);
  }
  if (iVar8 != 0 && iVar9 != 0) {
    iVar9 = UserState::get_Achievement(iVar9,0);
    if (*(int *)(param_1 + 8) != 0) {
      uVar16 = Player::get_Kills(*(int *)(param_1 + 8),0);
      iVar8 = (int)((ulonglong)uVar16 >> 0x20);
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x38);
      }
      if (iVar9 != 0 && iVar8 != 0) {
        *(int *)(iVar8 + 0x14) = (int)uVar16;
        iVar8 = GameApp::GetInstance();
        iVar9 = 0;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x1c);
        }
        if ((iVar8 != 0 && iVar9 != 0) && (iVar9 = UserState::get_Achievement(iVar9,0), iVar9 != 0))
        {
          if (cRam0141d73c == '\0') {
            uVar7 = func_0x00e8e7f8(0xcd);
            *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
            uVar7 = func_0x00e8e7f8(0x253);
            *(undefined4 *)PTR_DAT_0127df5c = uVar7;
            uVar7 = func_0x00e8e7f8(0x254);
            *(undefined4 *)PTR_DAT_0127de8c = uVar7;
            uVar7 = func_0x00e8e7f8(0x255);
            *(undefined4 *)PTR_DAT_0127df94 = uVar7;
            uVar7 = func_0x00e8e7f8(0x256);
            *(undefined4 *)PTR_DAT_0127de04 = uVar7;
            cRam0141d73c = '\x01';
          }
          iVar8 = 4;
          do {
            iVar10 = *(int *)(iVar9 + 0x34);
            if (iVar10 == 0) goto LAB_00153b6a;
            uVar12 = iVar8 - 4;
            if (*(uint *)(iVar10 + 0xc) <= uVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = *(int *)(iVar10 + iVar8 * 4);
            if (iVar10 == 0) goto LAB_00153b6a;
            if (*(char *)(iVar10 + 0xc) != '\0') {
              iVar10 = *(int *)(iVar9 + 0x34);
              if (iVar10 == 0) goto LAB_00153b6a;
              if (*(uint *)(iVar10 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar10 = *(int *)(iVar10 + iVar8 * 4);
              if (iVar10 == 0) goto LAB_00153b6a;
              Prime31.GameCenterBinding::reportAchievement
                        (0,*(undefined4 *)(iVar10 + 8),0x42c80000,0);
              iVar10 = *(int *)(iVar9 + 0x34);
              if (iVar10 == 0) goto LAB_00153b6a;
              if (*(uint *)(iVar10 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar10 = *(int *)(iVar10 + iVar8 * 4);
              if (iVar10 == 0) goto LAB_00153b6a;
              *(undefined1 *)(iVar10 + 0xc) = 0;
            }
            iVar10 = iVar8 + -3;
            iVar8 = iVar8 + 1;
          } while (iVar10 < 0x17);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance();
          iVar8 = 0;
          if (iVar10 != 0) {
            iVar8 = *(int *)(iVar10 + 0x1c);
          }
          if ((iVar10 != 0 && iVar8 != 0) &&
             (iVar8 = UserState::GetBattleStates(iVar8,0), iVar8 != 0)) {
            if (*(uint *)(iVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar10 = func_0x00151728(*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
            iVar2 = GameApp::GetInstance();
            iVar8 = 0;
            if (iVar2 != 0) {
              iVar8 = *(int *)(iVar2 + 0x1c);
            }
            if ((iVar2 != 0 && iVar8 != 0) &&
               (iVar8 = UserState::GetBattleStates(iVar8,0), iVar8 != 0)) {
              if (*(uint *)(iVar8 + 0xc) < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = func_0x00151728(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)PTR_DAT_0127de8c)
              ;
              iVar3 = GameApp::GetInstance();
              iVar8 = 0;
              if (iVar3 != 0) {
                iVar8 = *(int *)(iVar3 + 0x1c);
              }
              if ((iVar3 != 0 && iVar8 != 0) &&
                 (iVar8 = UserState::GetBattleStates(iVar8,0), iVar8 != 0)) {
                if (*(uint *)(iVar8 + 0xc) < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar3 = func_0x00151728(*(undefined4 *)(iVar8 + 0x1c),
                                        *(undefined4 *)PTR_DAT_0127df94);
                iVar4 = GameApp::GetInstance();
                iVar8 = 0;
                if (iVar4 != 0) {
                  iVar8 = *(int *)(iVar4 + 0x1c);
                }
                if ((iVar4 != 0 && iVar8 != 0) &&
                   (iVar8 = UserState::GetBattleStates(iVar8,0), iVar8 != 0)) {
                  if (*(uint *)(iVar8 + 0xc) < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  uVar16 = func_0x00151728(*(undefined4 *)(iVar8 + 0x20),
                                           *(undefined4 *)PTR_DAT_0127de04);
                  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
                  iVar4 = (int)uVar16;
                  if ((iVar10 != 0) && (iVar2 != 0 && iVar3 != 0)) {
                    if (iVar4 != 0) {
                      iVar8 = *(int *)(iVar9 + 0x38);
                    }
                    if (iVar4 != 0 && iVar8 != 0) {
                      iVar11 = *(int *)(iVar4 + 0xc);
                      iVar4 = *(int *)(iVar4 + 0x18);
                      iVar5 = *(int *)(iVar10 + 0x18);
                      iVar6 = *(int *)(iVar2 + 0x18);
                      iVar13 = *(int *)(iVar2 + 0xc);
                      iVar2 = *(int *)(iVar3 + 0x18);
                      iVar14 = *(int *)(iVar10 + 0xc);
                      iVar10 = *(int *)(iVar3 + 0xc);
                      Prime31.GameCenterBinding::reportScore
                                (0,*(int *)(iVar8 + 0x14),*(int *)(iVar8 + 0x14) >> 0x1f,
                                 *(undefined4 *)(iVar8 + 8));
                      if (*(int *)(iVar9 + 0x38) != 0) {
                        iVar11 = iVar13 + iVar14 + iVar10 + iVar11;
                        Prime31.GameCenterBinding::reportScore
                                  (0,iVar11,iVar11 >> 0x1f,
                                   *(undefined4 *)(*(int *)(iVar9 + 0x38) + 0xc));
                        if (*(int *)(iVar9 + 0x38) != 0) {
                          iVar4 = iVar5 + iVar6 + iVar2 + iVar4;
                          Prime31.GameCenterBinding::reportScore
                                    (0,iVar4,iVar4 >> 0x1f,
                                     *(undefined4 *)(*(int *)(iVar9 + 0x38) + 0x10));
                          iVar9 = *(int *)(iVar9 + 0x38);
                          if (iVar9 != 0) {
                            *(undefined4 *)(iVar9 + 0x14) = 0;
                            return iVar9;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_00153b6a:
          iVar9 = func_0x00e899f0();
          return *(int *)(iVar9 + 0x1c);
        }
      }
    }
  }
LAB_00162cac:
  iVar9 = func_0x00e899f0();
  return iVar9;
}



