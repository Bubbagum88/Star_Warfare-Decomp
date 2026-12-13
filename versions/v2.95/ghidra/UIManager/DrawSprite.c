// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__DrawSprite (UIManager_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0xfe20c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::DrawSprite(UIManager *__this,UISpriteX *sprite,void *method)

{
  UIMesh *pUVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar1 = __this->m_UIMesh;
  if (pUVar1 == (UIMesh *)0x0) {
    uVar3 = func_0x00e899f0();
    sprite = (UISpriteX *)((ulonglong)uVar3 >> 0x20);
    pUVar1 = (UIMesh *)uVar3;
  }
  if (pUVar1->m_Sprites != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1e);
    (*(code *)*puStack_10)(uStack_14,sprite);
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141ce74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar2;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar3 + 0x24) != 0) {
    uVar2 = func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_3c)
              (uVar2,uStack_40,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_14,
               puStack_3c);
  }
  return;
}
