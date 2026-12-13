// Sword - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Sword__Loop (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd6f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Loop(Sword *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  GameApp *__this_00;
  int iVar5;
  System_String *pSVar6;
  undefined4 extraout_r0_00;
  void *method_00;
  void *method_01;
  Player *pPVar7;
  System_String *pSVar8;
  float extraout_s0;
  float percent;
  float percent_00;
  float percent_01;
  float percent_02;
  float percent_03;
  float percent_04;
  float percent_05;
  float percent_06;
  float percent_07;
  float percent_08;
  float percent_09;
  float percent_10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cbdc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cbdc = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    deltaTime = extraout_s0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto Weapon_SetLastAttackTimeShared;
  GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this->player == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
  Player::GetTransform(__this->player,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  iVar5 = __this->attackPhase;
  if (iVar5 == -1) {
    pPVar7 = __this->player;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent,(void *)0x3e4ccccd);
      if (!bVar3) goto LAB_000db5ec;
    }
    iVar5 = *(int *)puVar2;
    pPVar7 = __this->player;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_00,(void *)0x3e4ccccd);
      if (!bVar3) goto LAB_000db5ec;
    }
    iVar5 = *(int *)puVar2;
    pPVar7 = __this->player;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_01,(void *)0x3e4ccccd);
      if (!bVar3) goto LAB_000db5ec;
    }
    iVar5 = *(int *)puVar2;
    pPVar7 = __this->player;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    func_0x00e97d5c(&uStack_28,9,pPVar7);
    iVar5 = (*(code *)*puStack_24)(uStack_28,pSVar6);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_02,(void *)0x3e4ccccd);
      if (!bVar3) {
LAB_000db5ec:
        __this->attackPhase = 0;
        func_0x00e97d5c(&uStack_28,0x20,__this);
        (*(code *)*puStack_24)(uStack_28);
        return;
      }
    }
    iVar5 = __this->attackPhase;
  }
  puVar2 = PTR_DAT_0127c980;
  if (iVar5 == 0) {
    pPVar7 = __this->player;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
    bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_03,(void *)0x3e4ccccd);
    if (!bVar3) {
      iVar5 = *(int *)puVar2;
      pPVar7 = __this->player;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,8,__this);
      pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
      if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_04,(void *)0x3e4ccccd);
      if (!bVar3) {
        iVar5 = *(int *)puVar2;
        pPVar7 = __this->player;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
        func_0x00e97d5c(&uStack_28,8,__this);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
        if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
        bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_05,(void *)0x3e4ccccd);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar7 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
          func_0x00e97d5c(&uStack_28,8,__this);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
          if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
          bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_06,(void *)0x3e4ccccd);
          if (!bVar3) {
            iVar5 = __this->attackPhase;
            goto LAB_000db60a;
          }
        }
      }
    }
    if (__this->player != (Player *)0x0) {
      func_0x00e97d5c(&uStack_28,4);
      iVar5 = (*(code *)*puStack_24)(uStack_28);
      if (iVar5 == 1) {
        MakeOneHit(__this,1,method_00);
      }
      iVar5 = 1;
LAB_000db814:
      __this->attackPhase = iVar5;
      return;
    }
  }
  else {
LAB_000db60a:
    puVar2 = PTR_DAT_0127c980;
    if (iVar5 != 1) {
      return;
    }
    pPVar7 = __this->player;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(&uStack_28,8,__this);
    pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
    if (pPVar7 != (Player *)0x0) {
      bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_07,(void *)0x3f000000);
      if (!bVar3) {
        iVar5 = *(int *)puVar2;
        pPVar7 = __this->player;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_28,8,__this);
        pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
        if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
        bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_08,(void *)0x3f000000);
        if (!bVar3) {
          iVar5 = *(int *)puVar2;
          pPVar7 = __this->player;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_28,8,__this);
          pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
          if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
          bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_09,(void *)0x3f000000);
          if (!bVar3) {
            iVar5 = *(int *)puVar2;
            pPVar7 = __this->player;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            pSVar8 = *(System_String **)(*(int *)(iVar5 + 0x50) + 0x3c);
            func_0x00e97d5c(&uStack_28,8,__this);
            pSVar6 = (System_String *)(*(code *)*puStack_24)(uStack_28);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar6 = System.String::Concat((void *)0x0,pSVar8,pSVar6,(void *)0x0);
            if (pPVar7 == (Player *)0x0) goto Weapon_SetLastAttackTimeShared;
            bVar3 = Player::AnimationPlayed(pPVar7,pSVar6,percent_10,(void *)0x3f000000);
            if (!bVar3) {
              return;
            }
          }
        }
      }
      if (__this->player != (Player *)0x0) {
        func_0x00e97d5c(&uStack_28,4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 == 1) {
          MakeOneHit(__this,2,method_01);
        }
        iVar5 = -1;
        goto LAB_000db814;
      }
    }
  }
Weapon_SetLastAttackTimeShared:
  iVar5 = func_0x00e899f0();
  *(undefined1 *)(iVar5 + 8) = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar5 + 0xc) = extraout_r0_00;
  iVar5 = *(int *)(iVar5 + 0x40);
  if (iVar5 == 0) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar5 + 0x150) = extraout_r0;
  return;
}
