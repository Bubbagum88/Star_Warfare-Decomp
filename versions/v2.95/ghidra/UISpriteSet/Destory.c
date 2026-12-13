// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__Destory (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::Destory(UISpriteSet *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cec8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cec8 = '\x01';
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar4 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 <= iVar4) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x15);
      iVar3 = (*(code *)*puStack_24)(uStack_28,iVar4);
      if (iVar3 != 0) {
        if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        if (iVar3 == 0) break;
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      iVar4 = iVar4 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
    func_0x00e899f0();
  }
  return;
}
