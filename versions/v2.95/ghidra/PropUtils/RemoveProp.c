// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropUtils__RemoveProp (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe4a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::RemoveProp(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_14,0x25);
    (*(code *)*puStack_10)(uStack_14,key);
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
      func_0x00e97d5c(&uStack_3c,0x25,iVar3);
      (*(code *)*puStack_38)(uStack_3c,uVar2);
    }
  }
  return;
}
