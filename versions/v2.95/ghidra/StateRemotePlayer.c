// StateRemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateRemotePlayer___ctor (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e7c

void StateRemotePlayer::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateRemotePlayer__Awake (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e88

void StateRemotePlayer::Awake(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_r5;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0), iVar2 != 0)) {
    UnityEngine.GameObject::SetActive(iVar2,0,0);
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar2 != 0)) {
      UnityEngine.GameObject::SetActive(iVar2,0,0);
      if (*(int *)(param_1 + 0x18) != 0) {
        unaff_r5 = 0;
        iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x18),0);
        if (iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,0,0);
          *(undefined1 *)(param_1 + 0x20) = 0;
          return;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  iStack_14 = 0x235ee5;
  iVar7 = 0x141e960;
  iStack_24 = param_1;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e960 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e960 = '\x01';
  }
  if (*(char *)(iVar2 + 0x20) != '\0') {
    return;
  }
  if ((*(int *)(iVar2 + 0x10) != 0) &&
     (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x10),0), iVar4 != 0)) {
    UnityEngine.GameObject::SetActive(iVar4,1,0);
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x14),0), iVar4 != 0)) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      if ((*(int *)(iVar2 + 0x18) != 0) &&
         (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x18),0), iVar4 != 0)) {
        UnityEngine.GameObject::SetActive(iVar4,1,0);
        *(undefined1 *)(iVar2 + 0x20) = 1;
        iVar7 = *(int *)(iVar2 + 0x18);
        iVar4 = UserStateUI::GetInstance(0,0);
        if ((iVar4 != 0) && (uVar3 = UserStateUI::GetSeatSpriteName(iVar4,uVar5,0), iVar7 != 0)) {
          UISprite::set_spriteName(iVar7,uVar3,0);
          puVar1 = PTR_DAT_0127ccd8;
          iVar2 = *(int *)(iVar2 + 0x18);
          iVar7 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x254);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar2 != 0) {
              iVar7 = iVar7 + uVar5 * 0x10;
              uStack_2c = *(undefined4 *)(iVar7 + 0x1c);
              uStack_28 = 0;
              UIWidget::set_color(iVar2,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                                  *(undefined4 *)(iVar7 + 0x18));
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_30 = 0x235fed;
  uStack_40 = uVar5;
  iStack_3c = iVar2;
  iStack_38 = iVar7;
  ppiStack_34 = &piStack_18;
  uVar9 = UserStateUI::GetInstance(0,0);
  uVar3 = 0;
  uVar6 = (int)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    uVar9 = UserStateUI::GetRemotePlayerList((int)uVar9,0);
    iVar2 = (int)uVar9;
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_48,0x14,iVar2);
      iVar7 = (*(code *)*puStack_44)(uStack_48);
      iVar8 = *(int *)(iVar4 + 0x1c);
      if (iVar7 <= iVar8) {
        InactiveSprite(iVar4);
        return;
      }
      func_0x00e97d5c(&uStack_48,0x1f,iVar2);
      uVar9 = (*(code *)*puStack_44)(uStack_48,iVar8);
      uVar3 = 0;
      uVar6 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        uVar3 = UserStateUI.RemotePlayerUI::get_SeatID((int)uVar9,0);
        ActiveSprite(iVar4,uVar3);
        iVar7 = *(int *)(iVar4 + 0x10);
        uVar3 = *(undefined4 *)(iVar4 + 0x1c);
        func_0x00e97d5c(&uStack_48,0x1f,iVar2);
        uVar9 = (*(code *)*puStack_44)(uStack_48,uVar3);
        uVar3 = 0;
        uVar6 = (int)((ulonglong)uVar9 >> 0x20);
        if (((int)uVar9 != 0) &&
           (uVar3 = UserStateUI.RemotePlayerUI::get_PercentOfHp((int)uVar9,0), uVar6 = uVar3,
           iVar7 != 0)) {
          UISprite::set_fillAmount(iVar7,uVar3,0);
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0(uVar3,uVar6);
  *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



// void StateRemotePlayer__InactiveSprite (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e8c

void StateRemotePlayer::InactiveSprite(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 unaff_r5;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0), iVar2 != 0)) {
    UnityEngine.GameObject::SetActive(iVar2,0,0);
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar2 != 0)) {
      UnityEngine.GameObject::SetActive(iVar2,0,0);
      if (*(int *)(param_1 + 0x18) != 0) {
        unaff_r5 = 0;
        iVar2 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x18),0);
        if (iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,0,0);
          *(undefined1 *)(param_1 + 0x20) = 0;
          return;
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  iStack_14 = 0x235ee5;
  iVar7 = 0x141e960;
  iStack_24 = param_1;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e960 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e960 = '\x01';
  }
  if (*(char *)(iVar2 + 0x20) != '\0') {
    return;
  }
  if ((*(int *)(iVar2 + 0x10) != 0) &&
     (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x10),0), iVar4 != 0)) {
    UnityEngine.GameObject::SetActive(iVar4,1,0);
    if ((*(int *)(iVar2 + 0x14) != 0) &&
       (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x14),0), iVar4 != 0)) {
      UnityEngine.GameObject::SetActive(iVar4,1,0);
      if ((*(int *)(iVar2 + 0x18) != 0) &&
         (iVar4 = UnityEngine.Component::get_gameObject(*(int *)(iVar2 + 0x18),0), iVar4 != 0)) {
        UnityEngine.GameObject::SetActive(iVar4,1,0);
        *(undefined1 *)(iVar2 + 0x20) = 1;
        iVar7 = *(int *)(iVar2 + 0x18);
        iVar4 = UserStateUI::GetInstance(0,0);
        if ((iVar4 != 0) && (uVar3 = UserStateUI::GetSeatSpriteName(iVar4,uVar5,0), iVar7 != 0)) {
          UISprite::set_spriteName(iVar7,uVar3,0);
          puVar1 = PTR_DAT_0127ccd8;
          iVar2 = *(int *)(iVar2 + 0x18);
          iVar7 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0x254);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar2 != 0) {
              iVar7 = iVar7 + uVar5 * 0x10;
              uStack_2c = *(undefined4 *)(iVar7 + 0x1c);
              uStack_28 = 0;
              UIWidget::set_color(iVar2,*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),
                                  *(undefined4 *)(iVar7 + 0x18));
              return;
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_30 = 0x235fed;
  uStack_40 = uVar5;
  iStack_3c = iVar2;
  iStack_38 = iVar7;
  ppiStack_34 = &piStack_18;
  uVar9 = UserStateUI::GetInstance(0,0);
  uVar3 = 0;
  uVar6 = (int)((ulonglong)uVar9 >> 0x20);
  if ((int)uVar9 != 0) {
    uVar9 = UserStateUI::GetRemotePlayerList((int)uVar9,0);
    iVar2 = (int)uVar9;
    uVar3 = 0;
    uVar6 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar2 != 0) {
      func_0x00e97d5c(&uStack_48,0x14,iVar2);
      iVar7 = (*(code *)*puStack_44)(uStack_48);
      iVar8 = *(int *)(iVar4 + 0x1c);
      if (iVar7 <= iVar8) {
        InactiveSprite(iVar4);
        return;
      }
      func_0x00e97d5c(&uStack_48,0x1f,iVar2);
      uVar9 = (*(code *)*puStack_44)(uStack_48,iVar8);
      uVar3 = 0;
      uVar6 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != 0) {
        uVar3 = UserStateUI.RemotePlayerUI::get_SeatID((int)uVar9,0);
        ActiveSprite(iVar4,uVar3);
        iVar7 = *(int *)(iVar4 + 0x10);
        uVar3 = *(undefined4 *)(iVar4 + 0x1c);
        func_0x00e97d5c(&uStack_48,0x1f,iVar2);
        uVar9 = (*(code *)*puStack_44)(uStack_48,uVar3);
        uVar3 = 0;
        uVar6 = (int)((ulonglong)uVar9 >> 0x20);
        if (((int)uVar9 != 0) &&
           (uVar3 = UserStateUI.RemotePlayerUI::get_PercentOfHp((int)uVar9,0), uVar6 = uVar3,
           iVar7 != 0)) {
          UISprite::set_fillAmount(iVar7,uVar3,0);
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0(uVar3,uVar6);
  *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



// void StateRemotePlayer__ActiveSprite (StateRemotePlayer_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x231ee4

void StateRemotePlayer::ActiveSprite(int param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar6 = 0x141e960;
  if (cRam0141e960 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e960 = '\x01';
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x10),0), iVar3 != 0)) {
    UnityEngine.GameObject::SetActive(iVar3,1,0);
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x14),0), iVar3 != 0)) {
      UnityEngine.GameObject::SetActive(iVar3,1,0);
      if ((*(int *)(param_1 + 0x18) != 0) &&
         (iVar3 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x18),0), iVar3 != 0)) {
        UnityEngine.GameObject::SetActive(iVar3,1,0);
        *(undefined1 *)(param_1 + 0x20) = 1;
        iVar6 = *(int *)(param_1 + 0x18);
        iVar3 = UserStateUI::GetInstance(0,0);
        if ((iVar3 != 0) && (uVar2 = UserStateUI::GetSeatSpriteName(iVar3,param_2,0), iVar6 != 0)) {
          UISprite::set_spriteName(iVar6,uVar2,0);
          puVar1 = PTR_DAT_0127ccd8;
          param_1 = *(int *)(param_1 + 0x18);
          iVar6 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x254);
          if (iVar6 != 0) {
            if (*(uint *)(iVar6 + 0xc) <= param_2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (param_1 != 0) {
              iVar6 = iVar6 + param_2 * 0x10;
              uStack_1c = *(undefined4 *)(iVar6 + 0x1c);
              uStack_18 = 0;
              UIWidget::set_color(param_1,*(undefined4 *)(iVar6 + 0x10),
                                  *(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
              return;
            }
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_20 = 0x235fed;
  uStack_30 = param_2;
  iStack_2c = param_1;
  iStack_28 = iVar6;
  iStack_24 = (int)register0x00000054 + -8;
  uVar8 = UserStateUI::GetInstance(0,0);
  uVar2 = 0;
  uVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    uVar8 = UserStateUI::GetRemotePlayerList((int)uVar8,0);
    iVar6 = (int)uVar8;
    uVar2 = 0;
    uVar5 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar6 != 0) {
      func_0x00e97d5c(&uStack_38,0x14,iVar6);
      iVar4 = (*(code *)*puStack_34)(uStack_38);
      iVar7 = *(int *)(iVar3 + 0x1c);
      if (iVar4 <= iVar7) {
        InactiveSprite(iVar3);
        return;
      }
      func_0x00e97d5c(&uStack_38,0x1f,iVar6);
      uVar8 = (*(code *)*puStack_34)(uStack_38,iVar7);
      uVar2 = 0;
      uVar5 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        uVar2 = UserStateUI.RemotePlayerUI::get_SeatID((int)uVar8,0);
        ActiveSprite(iVar3,uVar2);
        iVar4 = *(int *)(iVar3 + 0x10);
        uVar2 = *(undefined4 *)(iVar3 + 0x1c);
        func_0x00e97d5c(&uStack_38,0x1f,iVar6);
        uVar8 = (*(code *)*puStack_34)(uStack_38,uVar2);
        uVar2 = 0;
        uVar5 = (int)((ulonglong)uVar8 >> 0x20);
        if (((int)uVar8 != 0) &&
           (uVar2 = UserStateUI.RemotePlayerUI::get_PercentOfHp((int)uVar8,0), uVar5 = uVar2,
           iVar4 != 0)) {
          UISprite::set_fillAmount(iVar4,uVar2,0);
          return;
        }
      }
    }
  }
  iVar6 = func_0x00e899f0(uVar2,uVar5);
  *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



// void StateRemotePlayer__Update (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231fec

void StateRemotePlayer::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  uVar6 = UserStateUI::GetInstance(0,0);
  uVar2 = 0;
  uVar4 = (int)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    uVar6 = UserStateUI::GetRemotePlayerList((int)uVar6,0);
    iVar3 = (int)uVar6;
    uVar2 = 0;
    uVar4 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_1c,0x14,iVar3);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar1 <= iVar5) {
        InactiveSprite(param_1);
        return;
      }
      func_0x00e97d5c(&uStack_1c,0x1f,iVar3);
      uVar6 = (*(code *)*puStack_18)(uStack_1c,iVar5);
      uVar2 = 0;
      uVar4 = (int)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        uVar2 = UserStateUI.RemotePlayerUI::get_SeatID((int)uVar6,0);
        ActiveSprite(param_1,uVar2);
        iVar1 = *(int *)(param_1 + 0x10);
        uVar2 = *(undefined4 *)(param_1 + 0x1c);
        func_0x00e97d5c(&uStack_1c,0x1f,iVar3);
        uVar6 = (*(code *)*puStack_18)(uStack_1c,uVar2);
        uVar2 = 0;
        uVar4 = (int)((ulonglong)uVar6 >> 0x20);
        if (((int)uVar6 != 0) &&
           (uVar2 = UserStateUI.RemotePlayerUI::get_PercentOfHp((int)uVar6,0), uVar4 = uVar2,
           iVar1 != 0)) {
          UISprite::set_fillAmount(iVar1,uVar2,0);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0(uVar2,uVar4);
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



