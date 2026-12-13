// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_Gun (Weapon_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x2d03d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_Gun(Weapon *__this,UnityEngine_GameObject *value,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  float in_s9;
  int iStack00000010;
  undefined4 uStack00000018;
  undefined *puStack0000001c;
  undefined1 *puStack00000024;
  undefined4 uStack00000028;
  undefined1 uStack0000002c;
  int in_stack_0000005c;
  
  coprocessor_store(0,in_cr1,unaff_r5 + 0x140);
  *unaff_r4 = unaff_r4;
  unaff_r4[1] = unaff_r5;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7;
  *unaff_r4 = method;
  unaff_r4[1] = unaff_r6 << 2;
  unaff_r4[2] = unaff_r6;
  unaff_r4[3] = unaff_r7;
  iStack00000010 = unaff_r6 << 2;
  if ((unaff_r6 & 0x40000000) == 0 || iStack00000010 == 0) {
    uVar1 = coprocessor_movefromRt(0,0,5,in_cr8,in_cr0);
    *(short *)((int)&value[3].monitor + 2) = (short)uVar1;
    *(uint *)method = unaff_r6 << 4;
    *(int *)((int)method + 4) = iStack00000010;
    *(int *)((int)method + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r6 * 0x10 + 7) = (char)((uint)(unaff_r5 >> 0x20) >> 0xb);
  iStack00000010 = iStack00000010 >> 4;
  if (unaff_r7 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack00000024 = &uStack0000002c;
  *(int *)(in_stack_0000005c * 4 + iStack00000010 + 1) = iStack00000010 + 1;
  __this_00 = (UnityEngine_GameObject *)(unaff_r6 * 0x40 - (int)method);
  uStack00000028 = 0x2e08c2;
  puStack0000001c = &UNK_00b82b40;
  uStack00000018 = 0xe5900000;
  func_0x00bbf674(-3.0 / in_s9,0,in_stack_0000005c << 2);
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
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return;
}
