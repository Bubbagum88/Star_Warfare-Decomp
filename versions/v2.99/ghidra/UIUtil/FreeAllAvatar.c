// UIUtil - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIUtil__FreeAllAvatar (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x529444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::FreeAllAvatar(UIUtil *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  void *pvVar4;
  int iVar5;
  void *__this_00;
  int iVar6;
  Armor *pAVar7;
  UnityEngine_GameObject *pUVar8;
  Weapon *pWVar9;
  int iVar10;
  
  if (cRam00e731c3 == '\0') {
    func_0x00b9583c(0x2f14);
    cRam00e731c3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = 0;
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = UserState::GetArmor(pUVar3,(void *)0x0);
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aac);
    if (iVar5 <= iVar10) break;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar4,iVar10,_DAT_00e68a98);
    iVar5 = 0;
    while( true ) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e68aa4);
      if (iVar6 <= iVar5) break;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      pAVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (__this_00,iVar5,_DAT_00e68a9c);
      if (pAVar7 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Armor::get_Equipment(pAVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (__this_00,iVar5,_DAT_00e68a9c);
        if (pAVar7 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = Armor::get_Equipment(pAVar7,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        pAVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (__this_00,iVar5,_DAT_00e68a9c);
        if (pAVar7 == (Armor *)0x0) {
          func_0x00bbf674();
        }
        Armor::set_Equipment(pAVar7,(UnityEngine_GameObject *)0x0,(void *)0x0);
      }
      iVar5 = iVar5 + 1;
    }
    iVar10 = iVar10 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = 0;
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = UserState::GetWeapons(pUVar3,(void *)0x0);
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e689e8);
    if (iVar5 <= iVar10) break;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,iVar10,_DAT_00e689ec);
    if (pWVar9 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = Weapon::get_Gun(pWVar9,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar10,_DAT_00e689ec);
      if (pWVar9 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Weapon::get_Gun(pWVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar4,iVar10,_DAT_00e689ec);
      if (pWVar9 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      Weapon::set_Gun(pWVar9,(UnityEngine_GameObject *)0x0,(void *)0x0);
    }
    iVar10 = iVar10 + 1;
  }
  return;
}
