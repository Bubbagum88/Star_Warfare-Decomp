// Sprite2DAnimated - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DAnimated__AddAnimation (Sprite2DAnimated_o* __this, System_String_o* name, Sprite2DAnimated_Animation_o* animation, const MethodInfo* method);
// RVA 0x10ee84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DAnimated::AddAnimation
               (Sprite2DAnimated *__this,System_String *name,Sprite2DAnimated_Animation *animation,
               void *method)

{
  System_Collections_Hashtable *pSVar1;
  
  pSVar1 = __this->m_Animations;
  if (pSVar1 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0011eec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x184))
            (pSVar1,name,animation,*(undefined4 *)((int)pSVar1->klass + 0x188));
  return;
}
