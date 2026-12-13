// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropUtils__Clear (PropUtils_o* __this, const MethodInfo* method);
// RVA 0xe4a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::Clear(PropUtils *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_10,0x22);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar5 = func_0x00e899f0();
  if (*(int *)((int)uVar5 + 8) != 0) {
    func_0x00e97d5c(&uStack_24,0x25);
    (*(code *)*puStack_20)(uStack_24,(int)((ulonglong)uVar5 >> 0x20));
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar1 != 0) {
    for (uVar4 = 0; (int)uVar4 < (int)*(uint *)(iVar1 + 0xc); uVar4 = uVar4 + 1) {
      iVar3 = *(int *)((int)uVar5 + 8);
      if (*(uint *)(iVar1 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (iVar3 == 0) {
        func_0x00e899f0();
        return;
      }
      uVar2 = *(undefined4 *)(iVar1 + 0x10 + uVar4 * 4);
      func_0x00e97d5c(&uStack_4c,0x25,iVar3);
      (*(code *)*puStack_48)(uStack_4c,uVar2);
    }
  }
  return;
}
