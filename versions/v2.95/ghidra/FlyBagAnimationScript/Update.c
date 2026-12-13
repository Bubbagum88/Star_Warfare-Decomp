// FlyBagAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
