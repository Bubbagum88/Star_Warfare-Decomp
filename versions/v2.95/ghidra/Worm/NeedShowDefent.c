// Worm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Worm__NeedShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0x1488f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Worm::NeedShowDefent(Worm *__this,void *method)

{
  int iVar1;
  EnemyState *pEVar2;
  
  if (cRam0141d668 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d668 = '\x01';
  }
  pEVar2 = __this->state;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  return pEVar2 == *(EnemyState **)(*(int *)(iVar1 + 0x50) + 8);
}
