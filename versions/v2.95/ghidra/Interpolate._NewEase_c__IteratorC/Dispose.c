// Interpolate.<NewEase>c__IteratorC - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Interpolate__NewEase_c__IteratorC__Dispose (Interpolate__NewEase_c__IteratorC_o* __this, const MethodInfo* method);
// RVA 0x18dfe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Interpolate.<NewEase>c__IteratorC::Dispose(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141db8c == '\0') {
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    cRam0141db8c = '\x01';
  }
  iVar2 = *(int *)((int)__this + 0x40);
  *(undefined4 *)((int)__this + 0x40) = 0xffffffff;
  if ((iVar2 == 1) && (*(int *)((int)__this + 0x30) != 0)) {
    func_0x00e97d9c(&uStack_18,0,*(undefined4 *)PTR_DAT_0127c314);
    (*(code *)*puStack_14)(uStack_18);
  }
  return;
}
