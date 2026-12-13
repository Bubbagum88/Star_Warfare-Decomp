// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Weapon__get_Name (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e017e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Weapon::get_Name(Weapon *__this,void *method)

{
  UnityEngine_GameObject *__this_00;
  System_String *pSVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined *puStack0000000c;
  undefined1 *puStack00000014;
  undefined4 uStack00000018;
  undefined1 uStack0000001c;
  int in_stack_0000004c;
  
  coprocessor_store(0,in_cr0,unaff_r4 + 0x354);
  *(int *)in_r3 = in_r3;
  *(BADSPACEBASE **)(in_r3 + 4) = register0x00000054;
  uStack00000000 = 0xe5902000;
  puStack00000014 = &uStack0000001c;
  *(undefined4 *)(in_stack_0000004c * 4 + -0x1a6fdfff) = 0xe5902001;
  __this_00 = (UnityEngine_GameObject *)(in_r12 * 0x10 - in_r2);
  uStack00000018 = 0x2e08c2;
  puStack0000000c = &UNK_00b82b40;
  uStack00000008 = 0xe5900000;
  func_0x00bbf674(0,in_stack_0000004c << 2);
  pUVar2 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar3,_DAT_00e69a0c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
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
