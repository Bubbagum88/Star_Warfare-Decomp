// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__Add (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0x413ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Add(UIMesh *__this,Sprite *sprite,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Sprites;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00423ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1a4))
            (pSVar1,sprite,*(undefined4 *)((int)pSVar1->klass + 0x1a8));
  return;
}
