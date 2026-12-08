// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyBagAnimationScript___ctor (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18d284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::_ctor(FlyBagAnimationScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  
  if (cRam0141db5c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141db5c = '\x01';
  }
  pTVar2 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->enableFireTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->disableFireTimer = pTVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FlyBagAnimationScript__Start (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18d2f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::Start(FlyBagAnimationScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Animation *pUVar3;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_Component *__this_00;
  InputController *pIVar5;
  undefined **ppuVar6;
  InputInfo *__this_01;
  
  if (cRam0141db60 == '\0') {
    uVar2 = func_0x00e8f1d0(0x3be);
    *(undefined4 *)PTR_DAT_0127e704 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bf);
    *(undefined4 *)PTR_DAT_0127e708 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c0);
    *(undefined4 *)PTR_DAT_0127e70c = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c1);
    *(undefined4 *)PTR_DAT_0127e710 = uVar2;
    uVar2 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar2;
    cRam0141db60 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
     (pUVar4 = UnityEngine.Animation::get_Item
                         (pUVar3,*(System_String **)PTR_DAT_0127e704,(void *)0x0),
     pUVar4 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_wrapMode(pUVar4,2,(void *)0x0);
    pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
       (pUVar4 = UnityEngine.Animation::get_Item
                           (pUVar3,*(System_String **)PTR_DAT_0127e708,(void *)0x0),
       pUVar4 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar4,2,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
         (pUVar4 = UnityEngine.Animation::get_Item
                             (pUVar3,*(System_String **)PTR_DAT_0127e70c,(void *)0x0),
         pUVar4 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_wrapMode(pUVar4,2,(void *)0x0);
        pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
           (pUVar4 = UnityEngine.Animation::get_Item
                               (pUVar3,*(System_String **)PTR_DAT_0127e710,(void *)0x0),
           pUVar4 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::set_wrapMode(pUVar4,2,(void *)0x0);
          pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
             (pUVar4 = UnityEngine.Animation::get_Item
                                 (pUVar3,*(System_String **)PTR_DAT_0127d538,(void *)0x0),
             pUVar4 != (UnityEngine_AnimationState *)0x0)) {
            if (pcRam01423e18 == (code *)0x0) {
              pcRam01423e18 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.AnimationState::set_wrapMode(UnityEngine.WrapMode)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x004f0534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e18)(pUVar4,2);
            return;
          }
        }
      }
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  __this_01 = (InputInfo *)0x141db64;
  if (cRam0141db64 == '\0') {
    uVar2 = func_0x00e8f1d0(0x3be);
    *(undefined4 *)PTR_DAT_0127e704 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bf);
    *(undefined4 *)PTR_DAT_0127e708 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c0);
    *(undefined4 *)PTR_DAT_0127e70c = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c1);
    *(undefined4 *)PTR_DAT_0127e710 = uVar2;
    uVar2 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar2;
    cRam0141db64 = '\x01';
  }
  if ((__this_00[1].klass == (Player *)0x0) ||
     (pIVar5 = Player::get_inputController(__this_00[1].klass,(void *)0x0),
     pIVar5 == (InputController *)0x0)) {
    return;
  }
  if (__this_00[1].klass != (Player *)0x0) {
    pIVar5 = Player::get_inputController(__this_00[1].klass,(void *)0x0);
    if (pIVar5 != (InputController *)0x0) {
      __this_01 = pIVar5->inputInfo;
    }
    if (pIVar5 != (InputController *)0x0 && __this_01 != (InputInfo *)0x0) {
      bVar1 = InputInfo::IsMoving(__this_01,(void *)0x0);
      if (bVar1) {
        switch(__this_01->dir) {
        case 0:
          pUVar3 = UnityEngine.Component::get_animation(__this_00,(void *)0x0);
          if (pUVar3 != (UnityEngine_Animation *)0x0) {
            ppuVar6 = &PTR_DAT_0127e704;
LAB_00191590:
            uVar2 = *(undefined4 *)*ppuVar6;
            if (pcRam01423df8 == (code *)0x0) {
              pcRam01423df8 =
                   (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                           ,uVar2,0x3f800000,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423df8)(pUVar3,uVar2,0x3f800000,0);
            return;
          }
          break;
        case 1:
          pUVar3 = UnityEngine.Component::get_animation(__this_00,(void *)0x0);
          if (pUVar3 != (UnityEngine_Animation *)0x0) {
            ppuVar6 = &PTR_DAT_0127e708;
            goto LAB_00191590;
          }
          break;
        case 2:
          pUVar3 = UnityEngine.Component::get_animation(__this_00,(void *)0x0);
          if (pUVar3 != (UnityEngine_Animation *)0x0) {
            ppuVar6 = &PTR_DAT_0127e70c;
            goto LAB_00191590;
          }
          break;
        case 3:
          pUVar3 = UnityEngine.Component::get_animation(__this_00,(void *)0x0);
          if (pUVar3 != (UnityEngine_Animation *)0x0) {
            ppuVar6 = &PTR_DAT_0127e710;
            goto LAB_00191590;
          }
          break;
        default:
          return;
        }
      }
      else {
        pUVar3 = UnityEngine.Component::get_animation(__this_00,(void *)0x0);
        if (pUVar3 != (UnityEngine_Animation *)0x0) {
          ppuVar6 = &PTR_DAT_0127d538;
          goto LAB_00191590;
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



// void FlyBagAnimationScript__Update (FlyBagAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18d45c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyBagAnimationScript::Update(FlyBagAnimationScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  InputController *pIVar3;
  UnityEngine_Animation *pUVar4;
  undefined **ppuVar5;
  InputInfo *__this_00;
  
  __this_00 = (InputInfo *)0x141db64;
  if (cRam0141db64 == '\0') {
    uVar2 = func_0x00e8f1d0(0x3be);
    *(undefined4 *)PTR_DAT_0127e704 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bf);
    *(undefined4 *)PTR_DAT_0127e708 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c0);
    *(undefined4 *)PTR_DAT_0127e70c = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c1);
    *(undefined4 *)PTR_DAT_0127e710 = uVar2;
    uVar2 = func_0x00e8f1d0(0x33a);
    *(undefined4 *)PTR_DAT_0127d538 = uVar2;
    cRam0141db64 = '\x01';
  }
  if ((__this->player == (Player *)0x0) ||
     (pIVar3 = Player::get_inputController(__this->player,(void *)0x0),
     pIVar3 == (InputController *)0x0)) {
    return;
  }
  if (__this->player != (Player *)0x0) {
    pIVar3 = Player::get_inputController(__this->player,(void *)0x0);
    if (pIVar3 != (InputController *)0x0) {
      __this_00 = pIVar3->inputInfo;
    }
    if (pIVar3 != (InputController *)0x0 && __this_00 != (InputInfo *)0x0) {
      bVar1 = InputInfo::IsMoving(__this_00,(void *)0x0);
      if (bVar1) {
        switch(__this_00->dir) {
        case 0:
          pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar4 != (UnityEngine_Animation *)0x0) {
            ppuVar5 = &PTR_DAT_0127e704;
LAB_00191590:
            uVar2 = *(undefined4 *)*ppuVar5;
            if (pcRam01423df8 == (code *)0x0) {
              pcRam01423df8 =
                   (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                           ,uVar2,0x3f800000,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423df8)(pUVar4,uVar2,0x3f800000,0);
            return;
          }
          break;
        case 1:
          pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar4 != (UnityEngine_Animation *)0x0) {
            ppuVar5 = &PTR_DAT_0127e708;
            goto LAB_00191590;
          }
          break;
        case 2:
          pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar4 != (UnityEngine_Animation *)0x0) {
            ppuVar5 = &PTR_DAT_0127e70c;
            goto LAB_00191590;
          }
          break;
        case 3:
          pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar4 != (UnityEngine_Animation *)0x0) {
            ppuVar5 = &PTR_DAT_0127e710;
            goto LAB_00191590;
          }
          break;
        default:
          return;
        }
      }
      else {
        pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar4 != (UnityEngine_Animation *)0x0) {
          ppuVar5 = &PTR_DAT_0127d538;
          goto LAB_00191590;
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



