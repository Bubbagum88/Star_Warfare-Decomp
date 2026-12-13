// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__Free (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4008fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Free(UIImage *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674(__this,0,0);
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674(iVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1ac))(piVar3,*(undefined4 *)(*piVar3 + 0x1b0));
  return;
}
