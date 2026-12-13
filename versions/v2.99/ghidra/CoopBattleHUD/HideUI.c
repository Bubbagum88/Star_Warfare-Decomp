// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__HideUI (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25fd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUI(CoopBattleHUD *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *__this_02;
  int iVar4;
  Player *__this_03;
  UnityEngine_GameObject *x;
  UIControl *pUVar5;
  int index;
  UIImage *pUVar6;
  UINumeric *pUVar7;
  void *pvVar8;
  
  if (cRam00e72712 == '\0') {
    func_0x00b9583c(0xa78);
    method = (void *)0x1;
    cRam00e72712 = '\x01';
  }
  BattleHUD::HideUI((BattleHUD *)__this,method);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsCoopMode(__this_00,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    index = 0;
    __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    while( true ) {
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_02,_DAT_00e68a50);
      if (iVar4 <= index) break;
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (__this_02,index,_DAT_00e68a4c);
      if (__this_03 == (Player *)0x0) {
        func_0x00bbf674();
      }
      x = Player::GetGameObject(__this_03,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (x == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UnityEngine.GameObject::get_active(x,(void *)0x0);
        if (bVar2) {
          pvVar8 = __this->playersHpImg;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar8,index,_DAT_00e68a54);
          if (pUVar5 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar5,false,(void *)0x0);
          pvVar8 = __this->playersHpBGImg;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar8,index,_DAT_00e68a54);
          if (pUVar5 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar5,false,(void *)0x0);
          pvVar8 = __this->playersFlagImg;
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar8,index,_DAT_00e68a54);
          if (pUVar5 == (UIControl *)0x0) {
            func_0x00bbf674();
          }
          UIControl::set_Visible(pUVar5,false,(void *)0x0);
        }
      }
      index = index + 1;
    }
  }
  pUVar6 = __this->energyEFXImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar6 = __this->energyImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar7 = __this->energyNum;
  if (pUVar7 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  pUVar6 = __this->energyBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar6 = __this->comboImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar7 = __this->comboNum;
  if (pUVar7 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  pUVar6 = __this->comboEFXImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar7 = __this->comboEFXNum;
  if (pUVar7 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  if (__this->bStageProcess == false) {
    pUVar7 = __this->enemyCountNum;
    if (pUVar7 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
    pUVar6 = __this->bugSurvivalImg;
  }
  else {
    pUVar6 = __this->stageProcessImg;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = __this->bugImg;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
    pUVar6 = __this->stageProcessMarkImg;
  }
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  if (__this->bHasBoss == false) {
    return;
  }
  pUVar6 = __this->bossHPImg;
  bVar1 = __this->bossCount;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  if (bVar1 != 1) {
    pUVar6 = __this->otherbossHPImg;
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  }
  pUVar6 = __this->bossImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar6 = __this->bossMarkHPImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar6->m_Visible = false;
  return;
}
