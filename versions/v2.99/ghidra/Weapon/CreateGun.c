// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__CreateGun (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d08bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::CreateGun(Weapon *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  void *unaff_r4;
  UnityEngine_Transform *unaff_r6;
  
  func_0x00bbf674(0);
  pUVar1 = UnityEngine.Transform::Find(unaff_r6,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (unaff_r4,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (__this == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (unaff_r4,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::ToArray(unaff_r4,_DAT_00e69a10);
  return;
}
