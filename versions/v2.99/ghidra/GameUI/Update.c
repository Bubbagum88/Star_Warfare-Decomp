// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__Update (GameUI_o* __this, const MethodInfo* method);
// RVA 0x155e44

/* WARNING: Removing unreachable block (ram,0x001662d0) */
/* WARNING: Removing unreachable block (ram,0x00166260) */
/* WARNING: Removing unreachable block (ram,0x00166268) */
/* WARNING: Removing unreachable block (ram,0x001662d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Update(GameUI *__this,void *method)

{
  void *pvVar1;
  ComponentUI *__this_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  GameSubUI *pGVar6;
  GameSubUI *pGVar7;
  int *piVar8;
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
  
  if (cRam00e63008 == '\0') {
    func_0x00b9583c(0x12e7);
    cRam00e63008 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  pvVar1 = __this->klass;
  if (__this->mIsStart == false) {
    iVar2 = (**(code **)((int)pvVar1 + 0xfc))(__this,*(undefined4 *)((int)pvVar1 + 0x100));
    if (iVar2 == 1) {
      (**(code **)((int)__this->klass + 0xd4))
                (__this,__this->mGameUIBundle,*(undefined4 *)((int)__this->klass + 0xd8));
      __this->mGameUIBundle = (GameUIBundle *)0x0;
      __this->mIsStart = true;
      pvVar1 = __this->mComponentList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar1);
      while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e68d10), iVar2 != 0) {
        __this_00 = (ComponentUI *)func_0x0097fd2c(&uStack_38,_DAT_00e68d0c);
        if (__this_00 == (ComponentUI *)0x0) {
          func_0x00bbf674();
        }
        ComponentUI::Init(__this_00,(void *)0x0);
      }
      func_0x0097fc48(&uStack_38,_DAT_00e68d14);
    }
  }
  else {
    (**(code **)((int)pvVar1 + 0xdc))(__this,*(undefined4 *)((int)pvVar1 + 0xe0));
    pGVar6 = __this->mGameSubUI;
    if (__this->mIsRemoveSubUI != false) {
      if (pGVar6 == (GameSubUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pGVar6->klass + 0xdc))(pGVar6,*(undefined4 *)((int)pGVar6->klass + 0xe0));
      pGVar6->GameUI = (GameUI *)0x0;
      if (((*(byte *)(_DAT_00e652f0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652f0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar6 = (GameSubUI *)**(undefined4 **)(_DAT_00e652f0 + 0x50);
      __this->mGameSubUI = pGVar6;
      __this->mIsRemoveSubUI = false;
    }
    pGVar7 = __this->mNextGameSubUI;
    if (pGVar6 == (GameSubUI *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = pGVar6->klass;
    if (pGVar7 == (GameSubUI *)0x0) {
      (**(code **)((int)pvVar1 + 0xe4))(pGVar6,*(undefined4 *)((int)pvVar1 + 0xe8));
    }
    else {
      (**(code **)((int)pvVar1 + 0xdc))(pGVar6,*(undefined4 *)((int)pvVar1 + 0xe0));
      pGVar6->GameUI = (GameUI *)0x0;
      pGVar6 = __this->mNextGameSubUI;
      __this->mGameSubUI = pGVar6;
      if (pGVar6 == (GameSubUI *)0x0) {
        func_0x00bbf674();
      }
      pGVar6->GameUI = __this;
      (**(code **)((int)pGVar6->klass + 0xd4))(pGVar6,*(undefined4 *)((int)pGVar6->klass + 0xd8));
      __this->mNextGameSubUI = (GameSubUI *)0x0;
    }
    pvVar1 = __this->mTouchList;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_58,pvVar1);
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    uStack_40 = uStack_50;
    uStack_3c = uStack_4c;
    while (iVar2 = func_0x0097fc68(&uStack_48,_DAT_00e68d20), iVar2 != 0) {
      uVar3 = func_0x0097fd2c(&uStack_48,_DAT_00e68d1c);
      piVar8 = __this->mGameUIListener;
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *piVar8;
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65450) {
            puVar4 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
            goto LAB_00166188;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e65450,0);
LAB_00166188:
      (*(code *)*puVar4)(piVar8,uVar3,puVar4[1]);
      pGVar6 = __this->mGameSubUI;
      if (pGVar6 == (GameSubUI *)0x0) {
        func_0x00bbf674();
      }
      piVar8 = pGVar6->mGameUIListener;
      if (piVar8 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = *piVar8;
      if (*(ushort *)(iVar2 + 0xaa) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e65450) {
            puVar4 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
            goto LAB_0016621c;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar2 + 0xaa));
      }
      puVar4 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e65450,0);
LAB_0016621c:
      (*(code *)*puVar4)(piVar8,uVar3,puVar4[1]);
    }
    func_0x0097fc48(&uStack_48,_DAT_00e68d24);
    pvVar1 = __this->mTouchList;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar1,_DAT_00e68d28);
  }
  return;
}
