// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__UpdataHPForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21e7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdataHPForOtherPlayers(CoopBattleHUD *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  GameWorld *__this_01;
  void *pvVar4;
  int iVar5;
  Player *pPVar6;
  UnityEngine_GameObject *x;
  UIControl *pUVar7;
  void *pvVar8;
  undefined4 extraout_r0;
  int iVar9;
  UIControlVisible *__this_02;
  UIStateManager *method_00;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  float left;
  float top;
  float width;
  float height;
  void *pvVar11;
  uint uVar12;
  void *pvVar13;
  float fVar14;
  undefined8 uVar15;
  void *pvStack_e8;
  uint uStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  longlong lStack_98;
  void *pvStack_90;
  float fStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  float fStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  float fStack_6c;
  longlong lStack_68;
  void *pvStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141e748 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e748 = '\x01';
  }
  pvVar11 = (void *)0x0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar12 << 0x20;
  fStack_5c = fVar14;
  pvStack_60 = pvVar13;
  lStack_78 = (ulonglong)uVar12 << 0x20;
  fStack_6c = fVar14;
  pvStack_70 = pvVar13;
  lStack_88 = (ulonglong)uVar12 << 0x20;
  fStack_7c = fVar14;
  pvStack_80 = pvVar13;
  lStack_98 = (ulonglong)uVar12 << 0x20;
  fStack_8c = fVar14;
  pvStack_90 = pvVar13;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (__this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0), __this_00 != (GameMode *)0x0)) {
    bVar1 = GameMode::IsCoopMode(__this_00,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar3 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0), __this_01 != (GameWorld *)0x0)) &&
       (pvVar4 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0), pvVar4 != (void *)0x0)) {
      iVar2 = 0;
      do {
        func_0x00e97d5c(&uStack_58,0x14,pvVar4);
        iVar5 = (*(code *)*puStack_54)(uStack_58);
        if (iVar5 <= iVar2) {
          return;
        }
        func_0x00e97d5c(&uStack_58,0x1f,pvVar4);
        pPVar6 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar2);
        if (pPVar6 == (Player *)0x0) break;
        x = Player::GetGameObject(pPVar6,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          if (x == (UnityEngine_GameObject *)0x0) break;
          bVar1 = UnityEngine.GameObject::get_active(x,(void *)0x0);
          if (!bVar1) goto LAB_00222b88;
          if (__this->playersHpImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,true,(void *)0x0), __this->playersHpBGImg == (void *)0x0
             )) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,true,(void *)0x0), __this->playersFlagImg == (void *)0x0
             )) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pUVar7 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar7,true,(void *)0x0);
          func_0x00e97d5c(&uStack_58,0x1f,pvVar4);
          pPVar6 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pPVar6 == (Player *)0x0) ||
             (iVar5 = Player::get_Hp(pPVar6,(void *)0x0), __this->playersHpBGImg == (void *)0x0))
          break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          UVar10 = UIImage::get_Rect((UIImage *)(auStack_b8 + 0x10),pvVar8);
          lStack_68 = auStack_b8._16_8_;
          pvStack_60 = (void *)auStack_b8._24_4_;
          fStack_5c = (float)auStack_b8._28_4_;
          UnityEngine.Rect::get_width(UVar10,&lStack_68);
          func_0x00e97d5c(&uStack_58,0x1f,pvVar4);
          pPVar6 = (Player *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pPVar6 == (Player *)0x0) break;
          iVar9 = Player::get_MaxHp(pPVar6,(void *)0x0);
          uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          if (__this->playersHpImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          __this_02 = (UIControlVisible *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (__this->playersHpBGImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          UVar10 = UIImage::get_Rect((UIImage *)auStack_b8,pvVar8);
          lStack_78 = auStack_b8._0_8_;
          pvStack_70 = (void *)auStack_b8._8_4_;
          fStack_6c = (float)auStack_b8._12_4_;
          UnityEngine.Rect::get_x(UVar10,&lStack_78);
          if (__this->playersHpBGImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          UVar10 = UIImage::get_Rect((UIImage *)(auStack_d8 + 0x10),pvVar8);
          lStack_88 = auStack_d8._16_8_;
          pvStack_80 = (void *)auStack_d8._24_4_;
          fStack_7c = (float)auStack_d8._28_4_;
          UnityEngine.Rect::get_y(UVar10,&lStack_88);
          if (__this->playersHpBGImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pvVar8 = (void *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pvVar8 == (void *)0x0) break;
          FloatVectorMult(uVar15,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
          UVar10 = UIImage::get_Rect((UIImage *)auStack_d8,pvVar8);
          lStack_98 = auStack_d8._0_8_;
          pvStack_90 = (void *)auStack_d8._8_4_;
          fStack_8c = (float)auStack_d8._12_4_;
          UVar10.m_XMin = UnityEngine.Rect::get_height(UVar10,&lStack_98);
          UVar10.m_YMin = (float)extraout_var._0_4_;
          UVar10.m_Width = (float)extraout_var._4_4_;
          UVar10.m_Height = (float)extraout_var._8_4_;
          pvStack_e8 = pvVar11;
          uStack_e4 = uVar12;
          pvStack_e0 = pvVar13;
          fStack_dc = fVar14;
          UnityEngine.Rect::_ctor(UVar10,left,top,width,height,&pvStack_e8);
          if (__this_02 == (UIControlVisible *)0x0) break;
          UIControlVisible::SetClip(__this_02,UVar10,pvStack_e8);
        }
        else {
LAB_00222b88:
          if (__this->playersHpImg == (void *)0x0) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,false,(void *)0x0),
             __this->playersHpBGImg == (void *)0x0)) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if ((pUVar7 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar7,false,(void *)0x0),
             __this->playersFlagImg == (void *)0x0)) break;
          func_0x00e97d5c(&uStack_58,0x1f);
          pUVar7 = (UIControl *)(*(code *)*puStack_54)(uStack_58,iVar2);
          if (pUVar7 == (UIControl *)0x0) break;
          UIControl::set_Visible(pUVar7,false,(void *)0x0);
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
  uVar15 = func_0x00e899f0();
  method_00 = (UIStateManager *)((ulonglong)uVar15 >> 0x20);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar15,method_00);
  ((VersusBattleHUD *)uVar15)->stateMgr = method_00;
  return;
}
