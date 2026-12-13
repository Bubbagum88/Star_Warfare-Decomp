// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayerForTDM (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x329c8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayerForTDM(ReadyGameMasterUI *__this,void *method)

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
  void *method_00;
  code *pcVar7;
  void *pvVar8;
  int iVar9;
  UIImage *__this_02;
  RoomPlayer *player;
  uint module;
  int iVar10;
  UIListPlayer_UIPlayerIcon *__this_03;
  UIImage **ppUVar11;
  UIImage **ppUVar12;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  void *apvStack_44 [3];
  int iStack_38;
  void *apvStack_34 [4];
  
  if (cRam00e72a86 == '\0') {
    func_0x00b9583c(0x2198);
    cRam00e72a86 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar2->vUI;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 7) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar8 + 0x28);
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
    if (__this_00 != (Room *)0x0) {
      pvVar8 = Room::GetAllPlayers(__this_00,(void *)0x0);
      module = 0;
      do {
        __this_01 = (UIListPlayer_UIPlayerIcon *)func_0x00bcd2dc(_DAT_00e658a8);
        UIListPlayer.UIPlayerIcon::_ctor(__this_01,(void *)0x0);
        pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
        UIImage::_ctor(pUVar6,(void *)0x0);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          ppUVar12 = (UIImage **)0x3c;
          pURam0000003c = pUVar6;
          func_0x00bbf674();
        }
        else {
          ppUVar12 = &__this_01->m_background;
          *ppUVar12 = pUVar6;
        }
        pUVar6 = *ppUVar12;
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::AddObject(pUVar6,ui,1,module,(void *)0x0);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          func_0x00bbf674();
          __this_02 = *ppUVar12;
          func_0x00bbf674();
          pUVar6 = *ppUVar12;
        }
        else {
          __this_02 = *ppUVar12;
          pUVar6 = __this_02;
        }
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar6);
        if (__this_02 == (UIImage *)0x0) {
          value.m_XMin = (float)func_0x00bbf674();
          value.m_YMin = (float)extraout_var._0_4_;
          value.m_Width = (float)extraout_var._4_4_;
          value.m_Height = (float)extraout_var._8_4_;
        }
        UIImage::set_Rect(__this_02,value,apvStack_34[0]);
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
          ppUVar11 = (UIImage **)0x58;
          pURam00000058 = pUVar6;
          func_0x00bbf674();
          __this_03 = (UIListPlayer_UIPlayerIcon *)0x0;
          UIControl::set_Id((UIControl *)0x0,module,(void *)0x0);
          func_0x00bbf674();
          UIControl::set_Enable((UIControl *)0x0,true,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          ppUVar11 = &__this_01->m_flagIcon;
          *ppUVar11 = pUVar6;
          UIControl::set_Id((UIControl *)__this_01,module,(void *)0x0);
          UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
          __this_03 = __this_01;
        }
        pUVar6 = *ppUVar12;
        if (pUVar6 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        value_00 = UIImage::get_Rect((UIImage *)apvStack_44,pUVar6);
        if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_00._0_4_;
          value_00.m_Width = (float)extraout_var_00._4_4_;
          value_00.m_Height = (float)extraout_var_00._8_4_;
        }
        uVar3 = 0;
        iVar9 = iStack_38;
        UIControl::set_Rect((UIControl *)__this_03,value_00,apvStack_44[0]);
        pUVar4 = __this->listPlayer;
        if (pUVar4 == (UIListPlayer *)0x0) {
          func_0x00bbf674();
        }
        pcVar7 = *(code **)((int)pUVar4->klass + 0x13c);
        color.r = (float)(*pcVar7)(pUVar4,__this_01,*(undefined4 *)((int)pUVar4->klass + 0x140),
                                   pcVar7,iVar9,uVar3);
        color.g = (float)extraout_var_01._0_4_;
        color.b = (float)extraout_var_01._4_4_;
        color.a = (float)extraout_var_01._8_4_;
        if ((pvVar8 != (void *)0x0) && ((int)module < (int)*(uint *)((int)pvVar8 + 0xc))) {
          if (*(uint *)((int)pvVar8 + 0xc) <= module) {
            uVar3 = func_0x00bc04b4();
            color.r = (float)func_0x00bbf534(uVar3,0);
            color.g = (float)extraout_var_02._0_4_;
            color.b = (float)extraout_var_02._4_4_;
            color.a = (float)extraout_var_02._8_4_;
          }
          player = *(RoomPlayer **)((int)pvVar8 + module * 4 + 0x10);
          if (player != (RoomPlayer *)0x0) {
            pUVar4 = __this->listPlayer;
            if (*(uint *)((int)pvVar8 + 0xc) <= module) {
              uVar3 = func_0x00bc04b4();
              color.r = (float)func_0x00bbf534(uVar3,0);
              color.g = (float)extraout_var_03._0_4_;
              color.b = (float)extraout_var_03._4_4_;
              color.a = (float)extraout_var_03._8_4_;
              player = *(RoomPlayer **)((int)pvVar8 + module * 4 + 0x10);
            }
            if (pUVar4 == (UIListPlayer *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_04._0_4_;
              color.b = (float)extraout_var_04._4_4_;
              color.a = (float)extraout_var_04._8_4_;
            }
            UIListPlayer::SetPlayerTexture(pUVar4,module,ui,player,(void *)0x0);
            if (__this_01 == (UIListPlayer_UIPlayerIcon *)0x0) {
              color.r = (float)func_0x00bbf674();
              color.g = (float)extraout_var_05._0_4_;
              color.b = (float)extraout_var_05._4_4_;
              color.a = (float)extraout_var_05._8_4_;
            }
            pUVar6 = *ppUVar11;
            if (module + 3 < 7) {
              if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                color.r = (float)func_0x00ba83b8();
                color.g = (float)extraout_var_10._0_4_;
                color.b = (float)extraout_var_10._4_4_;
                color.a = (float)extraout_var_10._8_4_;
              }
              iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
              if (iVar9 == 0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_11._0_4_;
                color.b = (float)extraout_var_11._4_4_;
                color.a = (float)extraout_var_11._8_4_;
              }
              if (pUVar6 == (UIImage *)0x0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_12._0_4_;
                color.b = (float)extraout_var_12._4_4_;
                color.a = (float)extraout_var_12._8_4_;
              }
              if (*(int *)(iVar9 + 0xc) == 0) {
                uVar3 = func_0x00bc04b4();
                color.r = (float)func_0x00bbf534(uVar3,0);
                color.g = (float)extraout_var_13._0_4_;
                color.b = (float)extraout_var_13._4_4_;
                color.a = (float)extraout_var_13._8_4_;
              }
              method_00 = *(void **)(iVar9 + 0x10);
            }
            else {
              if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
                 (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
                color.r = (float)func_0x00ba83b8();
                color.g = (float)extraout_var_06._0_4_;
                color.b = (float)extraout_var_06._4_4_;
                color.a = (float)extraout_var_06._8_4_;
              }
              iVar9 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
              if (iVar9 == 0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_07._0_4_;
                color.b = (float)extraout_var_07._4_4_;
                color.a = (float)extraout_var_07._8_4_;
              }
              if (pUVar6 == (UIImage *)0x0) {
                color.r = (float)func_0x00bbf674();
                color.g = (float)extraout_var_08._0_4_;
                color.b = (float)extraout_var_08._4_4_;
                color.a = (float)extraout_var_08._8_4_;
              }
              if (*(uint *)(iVar9 + 0xc) < 2) {
                uVar3 = func_0x00bc04b4();
                color.r = (float)func_0x00bbf534(uVar3,0);
                color.g = (float)extraout_var_09._0_4_;
                color.b = (float)extraout_var_09._4_4_;
                color.a = (float)extraout_var_09._8_4_;
              }
              method_00 = *(void **)(iVar9 + 0x20);
            }
            UIImage::SetColor(pUVar6,color,method_00);
          }
        }
        module = module + 1;
      } while (module != 8);
      pUVar6 = __this->mapBGImg;
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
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
      iVar9 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
      iVar10 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::SetTexture(pUVar6,ui,5,((uint)bVar1 - iVar10) - iVar9,(void *)0x0);
    }
  }
  return;
}
