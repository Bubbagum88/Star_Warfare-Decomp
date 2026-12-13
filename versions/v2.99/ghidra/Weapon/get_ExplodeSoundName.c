// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Weapon__get_ExplodeSoundName (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d0318

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_ExplodeSoundName(Weapon *__this,void *method)

{
  System_String *pSVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  int in_r2;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_20 [32];
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr8);
  coprocessor_store(0,in_cr13,auStack_20);
  func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - in_r2) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - in_r2),(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e721cc,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  pSVar1 = System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return pSVar1;
}
