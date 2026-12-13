// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__FlyOnFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10f6c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyOnFlame(Dragon *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d02c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc2);
    *(int *)PTR_DAT_0127c980 = iVar1;
    cRam0141d02c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c980;
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0xb0);
  func_0x00e97d5c(&uStack_18,6,__this);
  (*(code *)*puStack_14)(uStack_18,uVar2,8);
  return;
}
