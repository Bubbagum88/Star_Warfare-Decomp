// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetScaleWithInt (UISpriteSet_o* __this, bool bInt, const MethodInfo* method);
// RVA 0xf9bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetScaleWithInt(UISpriteSet *__this,bool bInt,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UIControlVisible *__this_00;
  void *method_00;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cec4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cec4 = '\x01';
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
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fdc80:
        uVar5 = func_0x00e899f0();
        __this_00 = (UIControlVisible *)uVar5;
        UIControl::_ctor((UIControl *)__this_00,(void *)((ulonglong)uVar5 >> 0x20));
        __this_00->m_SpriteSet = (void *)0x0;
        UIControlVisible::CreateSprite(__this_00,3,method_00);
        __this_00[1].klass = (void *)0x0;
        return;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar2 = (*(code *)*puStack_24)(uStack_28,iVar4);
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      if (iVar3 == 0) goto LAB_000fdc80;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
      *(bool *)(iVar3 + 0x24) = bInt;
      iVar4 = iVar4 + 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0();
  return;
}
