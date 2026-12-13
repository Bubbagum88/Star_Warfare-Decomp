// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_AimID (Weapon_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d0338

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_AimID(Weapon *__this,int value,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_20 [32];
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr8);
  coprocessor_store(0,in_cr13,auStack_20);
  func_0x00bbf674(0,unaff_r7 << 2,method,0xe5900000,0xe5900000,&UNK_00b82b40);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - (int)method) == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - (int)method),(void *)0x0);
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
