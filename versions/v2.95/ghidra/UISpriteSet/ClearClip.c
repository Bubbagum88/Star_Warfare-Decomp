// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__ClearClip (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::ClearClip(UISpriteSet *__this,void *method)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  UISpriteSet *__this_00;
  bool bInt;
  void *extraout_r2;
  void *method_00;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  uVar2 = (uint)bRam0141cec0;
  if (uVar2 == 0) {
    uVar3 = func_0x00e8e7f8(0x14f);
    method = PTR_DAT_0127d8b4;
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar2 = 1;
    bRam0141cec0 = 1;
  }
  puVar1 = PTR_DAT_0127d8b4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    iVar5 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x17);
      iVar4 = (*(code *)*puStack_24)(uStack_28);
      if (iVar4 <= iVar5) {
        return;
      }
      if (__this->m_Sprite == (System_Collections_ArrayList *)0x0) {
LAB_000fdb94:
        iVar5 = func_0x00e899f0();
        iVar4 = *(int *)(iVar5 + 0x34);
        if (iVar4 == 0) {
          return;
        }
        uVar2 = 0;
        method_00 = extraout_r2;
        goto LAB_000fdbaa;
      }
      func_0x00e97d5c(&uStack_28,0x15);
      uVar3 = (*(code *)*puStack_24)(uStack_28,iVar5);
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
      if (iVar4 == 0) goto LAB_000fdb94;
      uVar2 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
      method = (undefined *)0x0;
      iVar5 = iVar5 + 1;
      *(undefined1 *)(uVar2 + 0x6d) = 0;
      *(undefined1 *)(uVar2 + 100) = 1;
      *(undefined1 *)(uVar2 + 0x6c) = 1;
    } while (__this->m_Sprite != (System_Collections_ArrayList *)0x0);
  }
  func_0x00e899f0(uVar2,method);
  return;
  while( true ) {
    SetScaleWithInt(__this_00,bInt,method_00);
    iVar4 = *(int *)(iVar5 + 0x34);
    uVar2 = uVar2 + 1;
    method_00 = extraout_r2_01;
    if (iVar4 == 0) break;
LAB_000fdbaa:
    if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar2) {
      return;
    }
    if (*(uint *)(iVar4 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_00;
    }
    __this_00 = *(UISpriteSet **)(iVar4 + uVar2 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) break;
  }
  func_0x00e899f0();
  return;
}
