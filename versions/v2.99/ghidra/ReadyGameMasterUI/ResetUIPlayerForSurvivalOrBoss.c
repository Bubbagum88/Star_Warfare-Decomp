// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayerForSurvivalOrBoss (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x329664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayerForSurvivalOrBoss(ReadyGameMasterUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnitUI *ui;
  UIListPlayer *pUVar4;
  Lobby *pLVar5;
  Room *__this_00;
  UIListPlayer_UIPlayerIcon *__this_01;
  UIImage *pUVar6;
  GameApp *__this_02;
  GameMode *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar7;
  UIListPlayer_UIPlayerIcon *__this_04;
  int iVar8;
  UIImage *__this_05;
  UIImage **ppUVar9;
  uint uVar10;
  RoomPlayer *player;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  void *apvStack_34 [4];
  
  if (cRam00e72a84 == '\0') {
    func_0x00b9583c(0x2197);
    cRam00e72a84 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = pRVar2->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 7) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar7 + 0x28);
  pUVar4 = (UIListPlayer *)0x0;
  if (ui != (UnitUI *)0x0) {
    pUVar4 = __this->listPlayer;
  }
  if (ui != (UnitUI *)0x0 && pUVar4 != (UIListPlayer *)0x0) {
    UIListPlayer::Clear(pUVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = Lobby::GetCurrentRoom(pLVar5,(void *)0x0);
    pvVar7 = extraout_r1;
    if (__this_00 != (Room *)0x0) {
      pvVar7 = Room::GetAllPlayers(__this_00,(void *)0x0);
      uVar10 = 0;
      do {
        __this_01 = (UIListPlayer_UIPlayerIcon *)func_0x00bcd2dc(_DAT_00e658a8);
        UIListPlayer.UIPlayerIcon::_ctor(__this_01,(void *)0x0);
        pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar6,(void *)0x0);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          ppUVar9 = (UIImage **)0x3c;
          pURam0000003c = pUVar6;
          func_0x00bbf674();
        }
        else {
          ppUVar9 = &__this_01->m_background;
          *ppUVar9 = pUVar6;
        }
        pUVar6 = *ppUVar9;
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar6,ui,0,uVar10 + 0x21,(void *)0x0);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          __this_05 = *ppUVar9;
          func_0x00bbf674();
          pUVar6 = *ppUVar9;
        }
        else {
          __this_05 = *ppUVar9;
          pUVar6 = __this_05;
        }
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar6);
        if (__this_05 == (UIImage *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var._0_4_;
          value.m_Width = (float)extraout_var._4_4_;
          value.m_Height = (float)extraout_var._8_4_;
        }
        UIImage::set_Rect(__this_05,value,apvStack_34[0]);
        pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar6,(void *)0x0);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
        }
        __this_01->m_rankIcon = pUVar6;
        pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar6,(void *)0x0);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          ppUVar9 = (UIImage **)0x58;
          pURam00000058 = pUVar6;
          func_0x00bbf674();
          __this_04 = (UIListPlayer_UIPlayerIcon *)0x0;
          UIControl::set_Id((UIControl *)0x0,uVar10,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          ppUVar9 = &__this_01->m_flagIcon;
          *ppUVar9 = pUVar6;
          UIControl::set_Id((UIControl *)__this_01,uVar10,(void *)0x0);
          __this_04 = __this_01;
        }
        UIControl::set_Enable((UIControl *)__this_04,false,(void *)0x0);
        pUVar4 = __this->listPlayer;
        if (pUVar4 == (UIListPlayer *)0x0) {
          func_0x00bbf674();
        }
        color.r = (float)(**(code **)((int)pUVar4->klass + 0x13c))
                                   (pUVar4,__this_01,*(undefined4 *)((int)pUVar4->klass + 0x140));
        color.g = (float)extraout_var_00._0_4_;
        color.b = (float)extraout_var_00._4_4_;
        color.a = (float)extraout_var_00._8_4_;
        if ((pvVar7 != (void *)0x0) && ((int)uVar10 < (int)*(uint *)((int)pvVar7 + 0xc))) {
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
            uVar3 = func_0x00bc04b4();
            color.r = (float)func_0x00bbf534(uVar3,0);
            color.g = (float)extraout_var_01._0_4_;
            color.b = (float)extraout_var_01._4_4_;
            color.a = (float)extraout_var_01._8_4_;
          }
          player = *(RoomPlayer **)((int)pvVar7 + uVar10 * 4 + 0x10);
          if (player != (RoomPlayer *)0x0) {
            pUVar4 = __this->listPlayer;
            if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
              uVar3 = func_0x00bc04b4();
              color.r = (float)func_0x00bbf534(uVar3,0);
              color.g = (float)extraout_var_02._0_4_;
              color.b = (float)extraout_var_02._4_4_;
              color.a = (float)extraout_var_02._8_4_;
              player = *(RoomPlayer **)((int)pvVar7 + uVar10 * 4 + 0x10);
            }
            if (pUVar4 == (UIListPlayer *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_03._0_4_;
              color.b = (float)extraout_var_03._4_4_;
              color.a = (float)extraout_var_03._8_4_;
            }
            UIListPlayer::SetPlayerTexture(pUVar4,uVar10,ui,player,(void *)0x0);
            if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_04._0_4_;
              color.b = (float)extraout_var_04._4_4_;
              color.a = (float)extraout_var_04._8_4_;
            }
            pUVar6 = *ppUVar9;
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              color.r = (float)func_0x00ba83b8();
              color.g = (float)extraout_var_05._0_4_;
              color.b = (float)extraout_var_05._4_4_;
              color.a = (float)extraout_var_05._8_4_;
            }
            iVar8 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
            if (iVar8 == 0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_06._0_4_;
              color.b = (float)extraout_var_06._4_4_;
              color.a = (float)extraout_var_06._8_4_;
            }
            if (pUVar6 == (UIImage *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_07._0_4_;
              color.b = (float)extraout_var_07._4_4_;
              color.a = (float)extraout_var_07._8_4_;
            }
            if (*(uint *)(iVar8 + 0xc) <= uVar10) {
              uVar3 = func_0x00bc04b4();
              color.r = (float)func_0x00bbf534(uVar3,0);
              color.g = (float)extraout_var_08._0_4_;
              color.b = (float)extraout_var_08._4_4_;
              color.a = (float)extraout_var_08._8_4_;
            }
            UIImage::SetColor(pUVar6,color,*(void **)(iVar8 + uVar10 * 0x10 + 0x10));
          }
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != 6);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameApp::GetGameMode(__this_02,(void *)0x0);
      if (__this_03 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = GameMode::get_ModePlay(__this_03,(void *)0x0);
      pUVar6 = __this->mapBGImg;
      if (iVar8 == 1) {
        if (((*(ushort *)(_DAT_00e65014 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar5 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Lobby::GetCurrentRoomMapID(pLVar5,(void *)0x0);
        uVar10 = (uint)bVar1;
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        iVar8 = 3;
      }
      else {
        if (((*(ushort *)(_DAT_00e65014 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar5 == (Lobby *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = Lobby::GetCurrentRoomMapID(pLVar5,(void *)0x0);
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar8 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        uVar10 = (uint)bVar1 - iVar8;
        iVar8 = 4;
      }
      UIImage::SetTexture(pUVar6,ui,iVar8,uVar10,(void *)0x0);
      pvVar7 = extraout_r1_00;
    }
    ResetStartBtn(__this,pvVar7);
  }
  return;
}
