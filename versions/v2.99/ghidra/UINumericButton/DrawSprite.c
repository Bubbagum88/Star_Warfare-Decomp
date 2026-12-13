// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__DrawSprite (UINumericButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x416b2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::DrawSprite(UINumericButton *__this,UISpriteX *sprite,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  
  if (cRam00e72db9 == '\0') {
    func_0x00b9583c(0x2d9b);
    cRam00e72db9 = '\x01';
  }
  piVar4 = __this->m_Parent;
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = *piVar4;
  if (*(ushort *)(iVar1 + 0xaa) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e64fec) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xb4);
        goto LAB_00426be0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xaa));
  }
  puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,0);
LAB_00426be0:
                    /* WARNING: Could not recover jumptable at 0x00426bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar4,sprite,puVar2[1]);
  return;
}
