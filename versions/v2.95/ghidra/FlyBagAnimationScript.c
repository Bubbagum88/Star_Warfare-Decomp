// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyBagAnimationScript___ctor (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18d284

void FlyBagAnimationScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141db5c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141db5c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FlyBagAnimationScript__Start (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18d2f8

void FlyBagAnimationScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  
  if (cRam0141db60 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3be);
    *(undefined4 *)PTR_DAT_0127e704 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bf);
    *(undefined4 *)PTR_DAT_0127e708 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3c0);
    *(undefined4 *)PTR_DAT_0127e70c = uVar1;
    uVar1 = func_0x00e8f1d0(0x3c1);
    *(undefined4 *)PTR_DAT_0127e710 = uVar1;
    uVar1 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar1;
    cRam0141db60 = '\x01';
  }
  iVar2 = UnityEngine.Component::get_animation(param_1,0);
  if ((iVar2 != 0) &&
     (iVar2 = UnityEngine.Animation::get_Item(iVar2,*(undefined4 *)PTR_DAT_0127e704,0), iVar2 != 0))
  {
    UnityEngine.AnimationState::set_wrapMode(iVar2,2,0);
    iVar2 = UnityEngine.Component::get_animation(param_1,0);
    if ((iVar2 != 0) &&
       (iVar2 = UnityEngine.Animation::get_Item(iVar2,*(undefined4 *)PTR_DAT_0127e708,0), iVar2 != 0
       )) {
      UnityEngine.AnimationState::set_wrapMode(iVar2,2,0);
      iVar2 = UnityEngine.Component::get_animation(param_1,0);
      if ((iVar2 != 0) &&
         (iVar2 = UnityEngine.Animation::get_Item(iVar2,*(undefined4 *)PTR_DAT_0127e70c,0),
         iVar2 != 0)) {
        UnityEngine.AnimationState::set_wrapMode(iVar2,2,0);
        iVar2 = UnityEngine.Component::get_animation(param_1,0);
        if ((iVar2 != 0) &&
           (iVar2 = UnityEngine.Animation::get_Item(iVar2,*(undefined4 *)PTR_DAT_0127e710,0),
           iVar2 != 0)) {
          UnityEngine.AnimationState::set_wrapMode(iVar2,2,0);
          iVar2 = UnityEngine.Component::get_animation(param_1,0);
          if ((iVar2 != 0) &&
             (iVar2 = UnityEngine.Animation::get_Item(iVar2,*(undefined4 *)PTR_DAT_0127d538,0),
             iVar2 != 0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(iVar2,2);
            return;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  iVar2 = 0x141db64;
  if (cRam0141db64 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3be);
    *(undefined4 *)PTR_DAT_0127e704 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bf);
    *(undefined4 *)PTR_DAT_0127e708 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3c0);
    *(undefined4 *)PTR_DAT_0127e70c = uVar1;
    uVar1 = func_0x00e8f1d0(0x3c1);
    *(undefined4 *)PTR_DAT_0127e710 = uVar1;
    uVar1 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar1;
    cRam0141db64 = '\x01';
  }
  if ((*(int *)(iVar3 + 0x10) == 0) ||
     (iVar4 = Player::get_inputController(*(int *)(iVar3 + 0x10),0), iVar4 == 0)) {
    return;
  }
  if (*(int *)(iVar3 + 0x10) != 0) {
    iVar4 = Player::get_inputController(*(int *)(iVar3 + 0x10),0);
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 8);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      iVar4 = InputInfo::IsMoving(iVar2,0);
      if (iVar4 == 1) {
        switch(*(undefined4 *)(iVar2 + 0x18)) {
        case 0:
          iVar2 = UnityEngine.Component::get_animation(iVar3,0);
          if (iVar2 != 0) {
            ppuVar5 = &PTR_DAT_0127e704;
LAB_00191590:
            uVar1 = *(undefined4 *)*ppuVar5;
            if (pcRam01423df8 == (code *)0x0) {
              pcRam01423df8 =
                   (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                           ,uVar1,0x3f800000,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423df8)(iVar2,uVar1,0x3f800000,0);
            return;
          }
          break;
        case 1:
          iVar2 = UnityEngine.Component::get_animation(iVar3,0);
          if (iVar2 != 0) {
            ppuVar5 = &PTR_DAT_0127e708;
            goto LAB_00191590;
          }
          break;
        case 2:
          iVar2 = UnityEngine.Component::get_animation(iVar3,0);
          if (iVar2 != 0) {
            ppuVar5 = &PTR_DAT_0127e70c;
            goto LAB_00191590;
          }
          break;
        case 3:
          iVar2 = UnityEngine.Component::get_animation(iVar3,0);
          if (iVar2 != 0) {
            ppuVar5 = &PTR_DAT_0127e710;
            goto LAB_00191590;
          }
          break;
        default:
          return;
        }
      }
      else {
        iVar2 = UnityEngine.Component::get_animation(iVar3,0);
        if (iVar2 != 0) {
          ppuVar5 = &PTR_DAT_0127d538;
          goto LAB_00191590;
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



// void FlyBagAnimationScript__Update (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18d45c

void FlyBagAnimationScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  
  iVar4 = 0x141db64;
  if (cRam0141db64 == '\0') {
    uVar1 = func_0x00e8f1d0(0x3be);
    *(undefined4 *)PTR_DAT_0127e704 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3bf);
    *(undefined4 *)PTR_DAT_0127e708 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3c0);
    *(undefined4 *)PTR_DAT_0127e70c = uVar1;
    uVar1 = func_0x00e8f1d0(0x3c1);
    *(undefined4 *)PTR_DAT_0127e710 = uVar1;
    uVar1 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar1;
    cRam0141db64 = '\x01';
  }
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (iVar2 = Player::get_inputController(*(int *)(param_1 + 0x10),0), iVar2 == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = Player::get_inputController(*(int *)(param_1 + 0x10),0);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 8);
    }
    if (iVar2 != 0 && iVar4 != 0) {
      iVar2 = InputInfo::IsMoving(iVar4,0);
      if (iVar2 == 1) {
        switch(*(undefined4 *)(iVar4 + 0x18)) {
        case 0:
          iVar4 = UnityEngine.Component::get_animation(param_1,0);
          if (iVar4 != 0) {
            ppuVar3 = &PTR_DAT_0127e704;
LAB_00191590:
            uVar1 = *(undefined4 *)*ppuVar3;
            if (pcRam01423df8 == (code *)0x0) {
              pcRam01423df8 =
                   (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                           ,uVar1,0x3f800000,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423df8)(iVar4,uVar1,0x3f800000,0);
            return;
          }
          break;
        case 1:
          iVar4 = UnityEngine.Component::get_animation(param_1,0);
          if (iVar4 != 0) {
            ppuVar3 = &PTR_DAT_0127e708;
            goto LAB_00191590;
          }
          break;
        case 2:
          iVar4 = UnityEngine.Component::get_animation(param_1,0);
          if (iVar4 != 0) {
            ppuVar3 = &PTR_DAT_0127e70c;
            goto LAB_00191590;
          }
          break;
        case 3:
          iVar4 = UnityEngine.Component::get_animation(param_1,0);
          if (iVar4 != 0) {
            ppuVar3 = &PTR_DAT_0127e710;
            goto LAB_00191590;
          }
          break;
        default:
          return;
        }
      }
      else {
        iVar4 = UnityEngine.Component::get_animation(param_1,0);
        if (iVar4 != 0) {
          ppuVar3 = &PTR_DAT_0127d538;
          goto LAB_00191590;
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar1);
  return;
}



