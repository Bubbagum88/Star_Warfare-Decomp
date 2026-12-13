// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__OnDead (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x42f8a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::OnDead(Mutalisk *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  WWWBehaviorScript *x;
  UISprite *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Component *__this_02;
  
  uVar2 = (uint)bRam00e72e52;
  if (uVar2 == 0) {
    func_0x00b9583c(0x1c30);
    uVar2 = 0xa3356e;
    method = (void *)0x1;
    bRam00e72e52 = 1;
  }
  __this_01 = __this->enemyObject;
  if (__this_01 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e68b84);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    __this_02 = (UnityEngine_Component *)__this->enemyTransform;
    if (__this_02 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::GetComponent<UISprite>(__this_02,_DAT_00e68b88);
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)__this_00,true,(void *)0x0);
  }
  Enemy::OnDead((Enemy *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0043f9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70),8,
             *(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
