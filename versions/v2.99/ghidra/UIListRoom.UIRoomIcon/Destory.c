// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom_UIRoomIcon__Destory (UIListRoom_UIRoomIcon_o* __this, const MethodInfo* method);
// RVA 0x4104d0

/* WARNING: Removing unreachable block (ram,0x004206dc) */
/* WARNING: Removing unreachable block (ram,0x004206e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::Destory(UIListRoom_UIRoomIcon *__this,void *method)

{
  UIImage *pUVar1;
  FrUIText *pFVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72d9b == '\0') {
    func_0x00b9583c(0x2df3);
    method = (void *)0x1;
    cRam00e72d9b = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  UIPanelX::Destory((UIPanelX *)__this,method);
  pUVar1 = __this->m_background;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_pingIcon;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pFVar2 = __this->m_playerNum;
  if (pFVar2 != (FrUIText *)0x0) {
    (**(code **)((int)pFVar2->klass + 0xec))(pFVar2,*(undefined4 *)((int)pFVar2->klass + 0xf0));
  }
  pUVar1 = __this->m_mapIcon;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pFVar2 = __this->m_mapName;
  if (pFVar2 != (FrUIText *)0x0) {
    (**(code **)((int)pFVar2->klass + 0xec))(pFVar2,*(undefined4 *)((int)pFVar2->klass + 0xf0));
  }
  pFVar2 = __this->m_pingValue;
  if (pFVar2 != (FrUIText *)0x0) {
    (**(code **)((int)pFVar2->klass + 0xec))(pFVar2,*(undefined4 *)((int)pFVar2->klass + 0xf0));
  }
  pUVar1 = __this->m_passwordIcon;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_rankMaskIcon;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_gameMode;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  if (__this->m_rankIcon != (void *)0x0) {
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
              (&uStack_30,__this->m_rankIcon);
    while (iVar3 = func_0x0097fc68(&uStack_30,_DAT_00e69024), iVar3 != 0) {
      piVar4 = (int *)func_0x0097fd2c(&uStack_30,_DAT_00e69020);
      if (piVar4 == (int *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)(*piVar4 + 0xec))(piVar4,*(undefined4 *)(*piVar4 + 0xf0));
    }
    func_0x0097fc48(&uStack_30,_DAT_00e69028);
  }
  pUVar1 = __this->m_highlightFrame;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  return;
}
