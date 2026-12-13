// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_DamageLevel (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d02ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002df262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_DamageLevel(Weapon *__this,int value,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint unaff_r6;
  int unaff_r7;
  char in_OV;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack0000000c;
  int in_stack_0000003c;
  
  puVar3 = (undefined4 *)(unaff_r6 << 2);
  if ((int)puVar3 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = unaff_r6;
  if ((int)(unaff_r6 << 2) < 0 != (bool)in_OV) {
    do {
      software_interrupt(0xec);
    } while ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0);
    puVar3 = (undefined4 *)0xc;
    uVar4 = unaff_r6 << 2;
  }
  cRam3a020007 = (char)unaff_r6 * '\x04' + -7;
  *(char *)(uVar4 * 4 + 7) = (char)puVar3;
  *puVar3 = puVar3;
  puVar3[1] = 0x8e808000;
  puVar3[2] = 0xe3a02000;
  puVar3[3] = unaff_r7;
  *puVar3 = method;
  puVar3[1] = 0x8e808000;
  puVar3[2] = 0xe3a02000;
  puVar3[3] = unaff_r7;
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000004 = &uStack0000000c;
  *(undefined4 *)(in_stack_0000003c * 4 + -0x717f7ff) = 0xf8e80801;
  uStack00000008 = 0x2e08c2;
  func_0x00bbf674(0,in_stack_0000003c << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(-0x17f80000 - (int)method) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(-0x17f80000 - (int)method),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}
