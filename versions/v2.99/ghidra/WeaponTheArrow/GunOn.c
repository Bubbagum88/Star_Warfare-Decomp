// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow__GunOn (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0x2d7264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::GunOn(WeaponTheArrow *__this,void *method)

{
  uint uVar1;
  UnityEngine_Transform *pUVar2;
  UISprite *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *__this_00;
  
  uVar1 = (uint)bRam00e7291e;
  if (uVar1 == 0) {
    func_0x00b9583c(0x3179);
    uVar1 = 0xb8b67a;
    method = (void *)0x1;
    bRam00e7291e = 1;
  }
  __this_00 = __this->gun;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  pUVar2 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::GetChild(pUVar2,1,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar2,_DAT_00e68948);
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e75d7c == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e75d7c = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pUVar3,1);
  return;
}
