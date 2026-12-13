// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool GameMode__IsVSMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x14eabc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameMode::IsVSMode(GameMode *__this,void *method)

{
  int iVar1;
  System_Collections_ArrayList *pSVar2;
  System_Collections_Hashtable *pSVar3;
  undefined4 *in_r3;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined1 uStack00000000;
  
  *in_r3 = unaff_r4;
  *(undefined4 **)(&uStack00000000 + (unaff_r7 >> 0x20) * 8) = in_r3;
  iVar1 = (int)&uStack00000000 * 8;
  *(uint *)((unaff_r7 >> 0x20) * 8 + 8) = (uint)*(ushort *)(unaff_r7 + 6);
  if (cRam00e62ff6 == '\0') {
    func_0x00b9583c(0x12c7);
    cRam00e62ff6 = '\x01';
  }
  pSVar2 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 + 0x10) = pSVar2;
  pSVar3 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar3,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar1 + 0x14) = pSVar3;
  pSVar2 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(pSVar2,(void *)0x0);
  *(System_Collections_ArrayList **)(iVar1 + 0x18) = pSVar2;
  pSVar3 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(pSVar3,(void *)0x0);
  *(System_Collections_Hashtable **)(iVar1 + 0x1c) = pSVar3;
  return false;
}
