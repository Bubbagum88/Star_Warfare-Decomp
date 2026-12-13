// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spin__Start (Spin_o* __this, const MethodInfo* method);
// RVA 0x108008

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::Start(Spin *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  
  if (cRam00e62f14 == '\0') {
    func_0x00b9583c(0x26b5);
    cRam00e62f14 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68b88);
  __this->mRb = (UnityEngine_Rigidbody *)pUVar2;
  return;
}
