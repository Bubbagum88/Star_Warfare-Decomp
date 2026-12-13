// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropUtils__RemoveProps (PropUtils_o* __this, System_String_array* keys, const MethodInfo* method);
// RVA 0x325244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropUtils::RemoveProps(PropUtils *__this,void *keys,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  System_Collections_Hashtable *pSVar4;
  
  if ((keys != (void *)0x0) && (uVar1 = *(uint *)((int)keys + 0xc), 0 < (int)uVar1)) {
    uVar3 = 0;
    do {
      pSVar4 = __this->m_Props;
      if (uVar1 <= uVar3) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      uVar2 = *(undefined4 *)((int)keys + uVar3 * 4 + 0x10);
      if (pSVar4 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pSVar4->klass + 0x1b4))
                (pSVar4,uVar2,*(undefined4 *)((int)pSVar4->klass + 0x1b8));
      uVar1 = *(uint *)((int)keys + 0xc);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)uVar1);
  }
  return;
}
