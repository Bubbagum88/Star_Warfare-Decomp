// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom_UIRoomIcon__Draw (UIListRoom_UIRoomIcon_o* __this, const MethodInfo* method);
// RVA 0x41021c

/* WARNING: Removing unreachable block (ram,0x0042047c) */
/* WARNING: Removing unreachable block (ram,0x00420484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom.UIRoomIcon::Draw(UIListRoom_UIRoomIcon *__this,void *method)

{
  int iVar1;
  int *piVar2;
  UIImage *pUVar3;
  FrUIText *pFVar4;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72d9a == '\0') {
    func_0x00b9583c(0x2df4);
    method = (void *)0x1;
    cRam00e72d9a = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pUVar3 = __this->m_background;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674(0,method);
  }
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  pUVar3 = __this->m_pingIcon;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  pFVar4 = __this->m_playerNum;
  if (pFVar4 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pFVar4->klass + 0xdc))(pFVar4,*(undefined4 *)((int)pFVar4->klass + 0xe0));
  pUVar3 = __this->m_mapIcon;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  pFVar4 = __this->m_mapName;
  if (pFVar4 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pFVar4->klass + 0xdc))(pFVar4,*(undefined4 *)((int)pFVar4->klass + 0xe0));
  pFVar4 = __this->m_pingValue;
  if (pFVar4 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pFVar4->klass + 0xdc))(pFVar4,*(undefined4 *)((int)pFVar4->klass + 0xe0));
  pUVar3 = __this->m_gameMode;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  if (__this->m_bhasPassword != false) {
    pUVar3 = __this->m_passwordIcon;
    if (pUVar3 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  }
  pUVar3 = __this->m_rankMaskIcon;
  if (pUVar3 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  method_00 = __this->m_rankIcon;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
  while (iVar1 = func_0x0097fc68(&uStack_30,_DAT_00e69024), iVar1 != 0) {
    piVar2 = (int *)func_0x0097fd2c(&uStack_30,_DAT_00e69020);
    if (piVar2 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar2 + 0xdc))(piVar2,*(undefined4 *)(*piVar2 + 0xe0));
  }
  func_0x0097fc48(&uStack_30,_DAT_00e69028);
  pUVar3 = __this->m_highlightFrame;
  if (pUVar3 != (UIImage *)0x0) {
    (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  }
  return;
}
