// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PropUtils__RemoveProps (PropUtils_o* __this, System_String_array* keys, const MethodInfo* method);
// RVA 0xe4a74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::RemoveProps(PropUtils *__this,void *keys,void *method)

{
  undefined4 uVar1;
  System_Collections_Hashtable *pSVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (keys != (void *)0x0) {
    for (uVar3 = 0; (int)uVar3 < (int)*(uint *)((int)keys + 0xc); uVar3 = uVar3 + 1) {
      pSVar2 = __this->m_Props;
      if (*(uint *)((int)keys + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pSVar2 == (System_Collections_Hashtable *)0x0) {
        func_0x00e899f0();
        return;
      }
      uVar1 = *(undefined4 *)((int)keys + uVar3 * 4 + 0x10);
      func_0x00e97d5c(&uStack_28,0x25,pSVar2);
      (*(code *)*puStack_24)(uStack_28,uVar1);
    }
  }
  return;
}
