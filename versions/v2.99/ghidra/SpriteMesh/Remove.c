// SpriteMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpriteMesh__Remove (SpriteMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0x10fb94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteMesh::Remove(SpriteMesh *__this,Sprite *sprite,void *method)

{
  System_Collections_ArrayList *pSVar1;
  
  pSVar1 = __this->m_Sprites;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0011fbc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1e4))
            (pSVar1,sprite,*(undefined4 *)((int)pSVar1->klass + 0x1e8));
  return;
}
