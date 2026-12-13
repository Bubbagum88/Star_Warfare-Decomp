// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__LateUpdate (UIManager_o* __this, const MethodInfo* method);
// RVA 0x411a38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::LateUpdate(UIManager *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  UIControl *__this_00;
  void *pvVar4;
  undefined4 uVar5;
  void *extraout_r1;
  UIMesh *pUVar6;
  System_Collections_ArrayList *pSVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_24;
  
  uVar3 = (uint)bRam00e72da4;
  if (uVar3 == 0) {
    func_0x00b9583c(0x2d47);
    uVar3 = 0xa51328;
    method = (void *)0x1;
    bRam00e72da4 = 1;
  }
  uVar9 = CONCAT44(method,uVar3);
  pUVar6 = __this->m_UIMesh;
  if (pUVar6 == (UIMesh *)0x0) {
    uVar9 = func_0x00bbf674(uVar3,method);
  }
  pSVar7 = pUVar6->m_Sprites;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  }
  (**(code **)((int)pSVar7->klass + 0x1ac))(pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x1b0));
  iVar8 = 0;
  do {
    pSVar7 = __this->m_Controls;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    uVar9 = (**(code **)((int)pSVar7->klass + 0x16c))
                      (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x170));
    pvVar4 = (void *)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 <= iVar8) {
      pUVar6 = __this->m_UIMesh;
      if (pUVar6 == (UIMesh *)0x0) {
        func_0x00bbf674();
        pvVar4 = extraout_r1;
      }
      UIMesh::DoLateUpdate(pUVar6,pvVar4);
      return;
    }
    pSVar7 = __this->m_Controls;
    if (pSVar7 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (UIControl *)
                (**(code **)((int)pSVar7->klass + 0x15c))
                          (pSVar7,iVar8,*(undefined4 *)((int)pSVar7->klass + 0x160));
    if (__this_00 == (UIControl *)0x0) {
LAB_00421b74:
      func_0x00bbf674();
      __this_00 = (UIControl *)0x0;
      bVar1 = true;
    }
    else {
      pvVar4 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4) !=
          _DAT_00e65cb8)) {
        func_0x00bec858(&uStack_24,*(undefined4 *)((int)pvVar4 + 0x18));
        uVar5 = func_0x00bc0478(uStack_24);
        func_0x00bbf534(uVar5,0);
        func_0x00bf260c(&uStack_24);
        goto LAB_00421b74;
      }
      bVar1 = false;
    }
    (**(code **)((int)__this_00->klass + 0xe4))
              (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
    if (bVar1) {
      func_0x00bbf674();
    }
    bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
    if (bVar2) {
      if (bVar1) {
        func_0x00bbf674();
      }
      (**(code **)((int)__this_00->klass + 0xdc))
                (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe0));
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
