// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__ShowMsgFacebookPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d2538

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgFacebookPosted(ShopAndCustomize *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  CustomizeUI *pCVar4;
  StoreUI *pSVar5;
  System_String *pSVar6;
  MessageBoxUI *pMVar7;
  
  iVar3 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar3 == 3) {
    pCVar4 = __this->customizeUI;
    if (pCVar4 != (CustomizeUI *)0x0) {
      if (cRam00e72ad1 == '\0') {
        func_0x00b9583c(0xb29,0);
        cRam00e72ad1 = '\x01';
      }
      if (pCVar4->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar6 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = System.String::Replace(pSVar6,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar7 = pCVar4->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1a);
      bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateConfirm(pMVar7,pSVar6,bVar2,bVar1,(void *)0x0);
      pMVar7 = pCVar4->msgUI;
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00361868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar7->klass + 0x124))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x128));
      return;
    }
  }
  else {
    iVar3 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar3 != 4) {
      return;
    }
    pSVar5 = __this->storeUI;
    if (pSVar5 != (StoreUI *)0x0) {
      if (cRam00e62fc7 == '\0') {
        func_0x00b9583c(0x27d2,0);
        cRam00e62fc7 = '\x01';
      }
      if (pSVar5->msgUI == (MessageBoxUI *)0x0) {
        return;
      }
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar6 = UIConstant::GetMessage((void *)0x0,0x26,(void *)0x0);
      if (pSVar6 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pSVar6 = System.String::Replace(pSVar6,_DAT_00e70e6c,_DAT_00e6ea58,(void *)0x0);
      pMVar7 = pSVar5->msgUI;
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1a);
      bVar2 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x2c);
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateConfirm(pMVar7,pSVar6,bVar2,bVar1,(void *)0x0);
      pMVar7 = pSVar5->msgUI;
      if (pMVar7 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
                    /* WARNING: Could not recover jumptable at 0x00154a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pMVar7->klass + 0x124))(pMVar7,*(undefined4 *)((int)pMVar7->klass + 0x128));
      return;
    }
  }
  return;
}
