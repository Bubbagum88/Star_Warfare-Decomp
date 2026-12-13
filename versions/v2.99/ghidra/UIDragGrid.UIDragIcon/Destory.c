// UIDragGrid.UIDragIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragGrid_UIDragIcon__Destory (UIDragGrid_UIDragIcon_o* __this, const MethodInfo* method);
// RVA 0x4b0858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid.UIDragIcon::Destory(UIDragGrid_UIDragIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->m_Image;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_Shadow;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_Background;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar2 = __this->m_num;
  if (pUVar2 == (UINumeric *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004c08d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  return;
}
