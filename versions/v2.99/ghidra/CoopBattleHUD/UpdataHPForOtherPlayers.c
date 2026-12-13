// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdataHPForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x261694

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdataHPForOtherPlayers(CoopBattleHUD *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *__this_02;
  int iVar3;
  Player *pPVar4;
  UnityEngine_GameObject *x;
  UIControl *pUVar5;
  float fVar6;
  int iVar7;
  UIControlVisible *__this_03;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *pvVar11;
  int index;
  uint in_fpscr;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_00 [12];
  float fVar12;
  float fVar13;
  void *pvStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  float fStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (cRam00e72717 == '\0') {
    func_0x00b9583c(0xa7a);
    cRam00e72717 = '\x01';
  }
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  pvStack_74 = (void *)0x0;
  fStack_7c = 0.0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_00,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    index = 0;
    while( true ) {
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_02,_DAT_00e68a50);
      if (iVar3 <= index) break;
      if (__this_02 == (void *)0x0) {
        func_0x00bbf674();
      }
      pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (__this_02,index,_DAT_00e68a4c);
      if (pPVar4 == (Player *)0x0) {
        func_0x00bbf674();
      }
      x = Player::GetGameObject(pPVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        if (x == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UnityEngine.GameObject::get_active(x,(void *)0x0);
        if (!bVar1) goto LAB_00271d24;
        pvVar11 = __this->playersHpImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,index,_DAT_00e68a54);
        if (pUVar5 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar5,true,(void *)0x0);
        pvVar11 = __this->playersHpBGImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,index,_DAT_00e68a54);
        if (pUVar5 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar5,true,(void *)0x0);
        pvVar11 = __this->playersFlagImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,index,_DAT_00e68a54);
        if (pUVar5 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar5,true,(void *)0x0);
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (__this_02,index,_DAT_00e68a4c);
        if (pPVar4 == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = Player::get_Hp(pPVar4,(void *)0x0);
        pvVar11 = __this->playersHpBGImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,index,_DAT_00e68a54);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),pvVar11);
        pvStack_58 = (void *)auStack_a8._16_4_;
        pvStack_54 = pvStack_94;
        fStack_50 = fStack_90;
        fStack_4c = fStack_8c;
        fVar6 = (float)func_0x00ae9298(&pvStack_58,0);
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (__this_02,index,_DAT_00e68a4c);
        if (pPVar4 == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = Player::get_MaxHp(pPVar4,(void *)0x0);
        fVar13 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
        pvVar11 = __this->playersHpImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_03 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar11,index,_DAT_00e68a54);
        pvVar11 = __this->playersHpBGImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,index,_DAT_00e68a54);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_a8,pvVar11);
        pvStack_68 = (void *)auStack_a8._0_4_;
        pvStack_64 = (void *)auStack_a8._4_4_;
        pvStack_60 = (void *)auStack_a8._8_4_;
        fStack_5c = (float)auStack_a8._12_4_;
        uVar8 = func_0x00ae9118(&pvStack_68,0);
        pvVar11 = __this->playersHpBGImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,index,_DAT_00e68a54);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)(auStack_c8 + 0x10),pvVar11);
        pvStack_78 = (void *)auStack_c8._16_4_;
        pvStack_74 = pvStack_b4;
        fStack_70 = fStack_b0;
        fStack_6c = fStack_ac;
        uVar9 = func_0x00ae9138(&pvStack_78,0);
        pvVar11 = __this->playersHpBGImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,index,_DAT_00e68a54);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        UIImage::get_Rect((UIImage *)auStack_c8,pvVar11);
        pvStack_88 = (void *)auStack_c8._0_4_;
        pvStack_84 = (void *)auStack_c8._4_4_;
        pvStack_80 = (void *)auStack_c8._8_4_;
        fStack_7c = (float)auStack_c8._12_4_;
        uVar10 = func_0x00ae92b8(&pvStack_88,0);
        uStack_cc = 0;
        uStack_d0 = 0;
        uStack_d4 = 0;
        pvStack_d8 = (void *)0x0;
        clip_rect.m_XMin =
             (float)func_0x00ae90c0(&pvStack_d8,uVar8,uVar9,(fVar13 * fVar6) / fVar12,uVar10,0);
        clip_rect.m_YMin = (float)extraout_var._0_4_;
        clip_rect.m_Width = (float)extraout_var._4_4_;
        clip_rect.m_Height = (float)extraout_var._8_4_;
        if (__this_03 == (UIControlVisible *)0x0) {
          clip_rect.m_XMin = (float)func_0x00bbf674();
          clip_rect.m_YMin = (float)extraout_var_00._0_4_;
          clip_rect.m_Width = (float)extraout_var_00._4_4_;
          clip_rect.m_Height = (float)extraout_var_00._8_4_;
        }
        UIControlVisible::SetClip(__this_03,clip_rect,pvStack_d8);
      }
      else {
LAB_00271d24:
        pvVar11 = __this->playersHpImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,index,_DAT_00e68a54);
        if (pUVar5 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar5,false,(void *)0x0);
        pvVar11 = __this->playersHpBGImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,index,_DAT_00e68a54);
        if (pUVar5 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar5,false,(void *)0x0);
        pvVar11 = __this->playersFlagImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,index,_DAT_00e68a54);
        if (pUVar5 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar5,false,(void *)0x0);
      }
      index = index + 1;
    }
  }
  return;
}
