// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__UpdateRemotePlayer (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x262654

/* WARNING: Removing unreachable block (ram,0x00181dc0) */
/* WARNING: Removing unreachable block (ram,0x00181dc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateRemotePlayer(CoopHUDBattle *__this,void *method)

{
  bool bVar1;
  void *__this_00;
  UserStateUI *pUVar2;
  void *method_00;
  int iVar3;
  UserStateUI_RemotePlayerUI *pUVar4;
  RemotePlayer *pRVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  Player *pPVar8;
  GameApp *pGVar9;
  GameMode *__this_01;
  GameWorld *pGVar10;
  void *__this_02;
  ulonglong uVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e7271a == '\0') {
    func_0x00b9583c(0xa83);
    cRam00e7271a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar9,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsCoopMode(__this_01,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mHudBattle == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e63093 == '\0') {
    func_0x00b9583c(0x1518,0);
    cRam00e63093 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68e48);
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar2 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UserStateUI::GetRemotePlayerList(pUVar2,(void *)0x0);
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar10 = pGVar9->gameWorld;
  if (pGVar10 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = pGVar10->remotePlayerList;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,method_00);
  uStack_38 = uStack_58;
  uStack_34 = uStack_54;
  uStack_30 = uStack_50;
  uStack_2c = uStack_4c;
  do {
    iVar3 = func_0x0097fc68(&uStack_38,_DAT_00e68e5c);
    if (iVar3 == 0) {
      func_0x0097fc48(&uStack_38,_DAT_00e68e60);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,__this_00);
      uStack_48 = uStack_58;
      uStack_44 = uStack_54;
      uStack_40 = uStack_50;
      uStack_3c = uStack_4c;
      while (iVar3 = func_0x0097fc68(&uStack_48,_DAT_00e68e5c), iVar3 != 0) {
        pUVar4 = (UserStateUI_RemotePlayerUI *)func_0x0097fd2c(&uStack_48,_DAT_00e68e50);
        pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar2 == (UserStateUI *)0x0) {
          func_0x00bbf674();
        }
        UserStateUI::RemoveRemotePlayer(pUVar2,pUVar4,(void *)0x0);
      }
      func_0x0097fc48(&uStack_48,_DAT_00e68e60);
      iVar3 = 0;
      while( true ) {
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (__this_02,_DAT_00e68a50);
        if (iVar7 <= iVar3) break;
        if (__this_02 == (void *)0x0) {
          func_0x00bbf674();
        }
        pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (__this_02,iVar3,_DAT_00e68a4c);
        if (pPVar8 == (Player *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = Player::GetGameObject(pPVar8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          if (__this_02 == (void *)0x0) {
            func_0x00bbf674();
          }
          pPVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (__this_02,iVar3,_DAT_00e68a4c);
          if (pPVar8 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = Player::GetGameObject(pPVar8,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UnityEngine.GameObject::get_active(pUVar6,(void *)0x0);
          if (bVar1) {
            pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (__this_02 == (void *)0x0) {
              func_0x00bbf674();
            }
            pRVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (__this_02,iVar3,_DAT_00e68a4c);
            if (pUVar2 == (UserStateUI *)0x0) {
              func_0x00bbf674();
            }
            UserStateUI::AddRemotePlayerIfNotExist(pUVar2,pRVar5,(void *)0x0);
          }
        }
        iVar3 = iVar3 + 1;
      }
      return;
    }
    pUVar4 = (UserStateUI_RemotePlayerUI *)func_0x0097fd2c(&uStack_38,_DAT_00e68e50);
    if (pUVar4 == (UserStateUI_RemotePlayerUI *)0x0) {
      func_0x00bbf674();
    }
    pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(pUVar4,(void *)0x0);
    if (pRVar5 == (RemotePlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = Player::GetGameObject((Player *)pRVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) goto LAB_00181c7c;
    if (pUVar4 == (UserStateUI_RemotePlayerUI *)0x0) {
      func_0x00bbf674();
    }
    pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(pUVar4,(void *)0x0);
    if (pRVar5 == (RemotePlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = Player::GetGameObject((Player *)pRVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UnityEngine.GameObject::get_active(pUVar6,(void *)0x0);
    if (!bVar1) goto LAB_00181c7c;
    if (pUVar4 == (UserStateUI_RemotePlayerUI *)0x0) {
      func_0x00bbf674();
    }
    pRVar5 = UserStateUI.RemotePlayerUI::get_RemotePlayer(pUVar4,(void *)0x0);
    if (__this_02 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.List<WayPoint>::Contains
                      (__this_02,(WayPoint *)pRVar5,_DAT_00e68e54);
    if (!bVar1) {
LAB_00181c7c:
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (__this_00,(UnityEngine_Renderer *)pUVar4,_DAT_00e68e58);
    }
  } while( true );
}
