// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__FreeSprites (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x51918c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::FreeSprites(UISpriteSet *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Sprite;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x005291b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
