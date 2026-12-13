// UIUtil - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIUtil__FreeAllAvatar (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x7f028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::FreeAllAvatar(UIUtil *__this,void *method)

{
  bool bVar1;
  int iVar2;
  GameApp *pGVar3;
  UserState *pUVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  Armor *pAVar8;
  UnityEngine_GameObject *pUVar9;
  Weapon *pWVar10;
  int iVar11;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c624 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141c624 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar3 != (GameApp *)0x0) &&
     (pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar4 != (UserState *)0x0)) {
    pvVar5 = UserState::GetArmor(pUVar4,(void *)0x0);
    if (pvVar5 == (void *)0x0) goto LAB_00083260;
    iVar2 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_24,0x14,pvVar5);
      iVar6 = (*(code *)*puStack_20)(uStack_24);
      if (iVar6 <= iVar2) break;
      func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
      iVar6 = (*(code *)*puStack_20)(uStack_24,iVar2);
      if (iVar6 == 0) goto LAB_0008325c;
      iVar11 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_24,0x14,iVar6);
        iVar7 = (*(code *)*puStack_20)(uStack_24);
        if (iVar7 <= iVar11) break;
        func_0x00e97d5c(&uStack_24,0x1f,iVar6);
        pAVar8 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar11);
        if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
        pUVar9 = Armor::get_Equipment(pAVar8,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          func_0x00e97d5c(&uStack_24,0x1f,iVar6);
          pAVar8 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
          pUVar9 = Armor::get_Equipment(pAVar8,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
          func_0x00e97d5c(&uStack_24,0x1f,iVar6);
          pAVar8 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar11);
          if (pAVar8 == (Armor *)0x0) goto LAB_0008325c;
          Armor::set_Equipment(pAVar8,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar11 = iVar11 + 1;
      }
      iVar2 = iVar2 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar3 != (GameApp *)0x0) &&
        (pUVar4 = GameApp::GetUserState(pGVar3,(void *)0x0), pUVar4 != (UserState *)0x0)) &&
       (pvVar5 = UserState::GetWeapons(pUVar4,(void *)0x0), pvVar5 != (void *)0x0)) {
      iVar2 = 0;
      do {
        func_0x00e97d5c(&uStack_24,0x14,pvVar5);
        iVar6 = (*(code *)*puStack_20)(uStack_24);
        if (iVar6 <= iVar2) {
          return;
        }
        func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
        pWVar10 = (Weapon *)(*(code *)*puStack_20)(uStack_24,iVar2);
        if (pWVar10 == (Weapon *)0x0) break;
        pUVar9 = Weapon::get_Gun(pWVar10,(void *)0x0);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar1) {
          func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
          pWVar10 = (Weapon *)(*(code *)*puStack_20)(uStack_24,iVar2);
          if (pWVar10 == (Weapon *)0x0) break;
          pUVar9 = Weapon::get_Gun(pWVar10,(void *)0x0);
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
          func_0x00e97d5c(&uStack_24,0x1f,pvVar5);
          pWVar10 = (Weapon *)(*(code *)*puStack_20)(uStack_24,iVar2);
          if (pWVar10 == (Weapon *)0x0) break;
          Weapon::set_Gun(pWVar10,(UnityEngine_GameObject *)0x0,(void *)0x0);
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
  }
LAB_0008325c:
  func_0x00e899f0();
LAB_00083260:
  func_0x00e899f0();
  return;
}
