// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__UpdateAimIcon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24eba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::UpdateAimIcon(BattleHUD *__this,void *method)

{
  bool bVar1;
  Weapon *pWVar2;
  int iVar3;
  InputController *pIVar4;
  float extraout_r0;
  Player *pPVar5;
  InputInfo *pIVar6;
  Timer *pTVar7;
  UIImage *pUVar8;
  
  pPVar5 = __this->player;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = Player::GetWeapon(pPVar5,(void *)0x0);
  if (pWVar2 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                    (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
  if (iVar3 == 0x11) {
LAB_0025ec84:
    pPVar5 = __this->player;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pIVar4 = Player::get_inputController(pPVar5,(void *)0x0);
    if (pIVar4 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar6 = pIVar4->inputInfo;
    if (pIVar6 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    if (pIVar6->fire != false) goto LAB_0025eddc;
LAB_0025ed64:
    pPVar5 = __this->player;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::get_JustMakeAShoot(pPVar5,(void *)0x0);
    if (bVar1) {
      pPVar5 = __this->player;
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      Player::set_JustMakeAShoot(pPVar5,false,(void *)0x0);
      pTVar7 = __this->aimTimer;
      if (pTVar7 == (Timer *)0x0) {
        func_0x00bbf674();
      }
      Timer::Do(pTVar7,(void *)0x0);
LAB_0025edc4:
      pUVar8 = __this->aimOnFireImg;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
LAB_0025ee54:
      UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
      pUVar8 = __this->aimImg;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = false;
      goto LAB_0025ee78;
    }
    pTVar7 = __this->aimTimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Timer::Ready(pTVar7,(void *)0x0);
    pUVar8 = __this->aimOnFireImg;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    if (!bVar1) goto LAB_0025ee54;
  }
  else {
    pPVar5 = __this->player;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = Player::GetWeapon(pPVar5,(void *)0x0);
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 0x12) goto LAB_0025ec84;
    pPVar5 = __this->player;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = Player::GetWeapon(pPVar5,(void *)0x0);
    if (pWVar2 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar2->klass + 0xe4))
                      (pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe8));
    if (iVar3 == 0x29) goto LAB_0025ec84;
    pPVar5 = __this->player;
    if (pPVar5 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pIVar4 = Player::get_inputController(pPVar5,(void *)0x0);
    if (pIVar4 == (InputController *)0x0) {
      func_0x00bbf674();
    }
    pIVar6 = pIVar4->inputInfo;
    if (pIVar6 == (InputInfo *)0x0) {
      func_0x00bbf674();
    }
    if (pIVar6->fire != false) {
      pPVar5 = __this->player;
      if (pPVar5 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = Player::GetWeapon(pPVar5,(void *)0x0);
      if (pWVar2 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      Weapon::get_AttackFrequency(pWVar2,(void *)0x0);
      if (0.4 < extraout_r0) goto LAB_0025ed64;
      goto LAB_0025edc4;
    }
LAB_0025eddc:
    pUVar8 = __this->aimOnFireImg;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
  }
  UIControl::set_Visible((UIControl *)pUVar8,false,(void *)0x0);
  pUVar8 = __this->aimImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = true;
LAB_0025ee78:
  pUVar8->m_Visible = bVar1;
  return;
}
