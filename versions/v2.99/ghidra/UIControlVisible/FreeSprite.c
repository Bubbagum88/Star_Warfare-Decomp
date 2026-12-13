// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__FreeSprite (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a61e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::FreeSprite(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + index * 4 + 0x10);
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
