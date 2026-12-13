// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__Init (AutoRocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3ff124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Init(AutoRocketLauncher *__this,Player *player,void *method)

{
  UnityEngine_Transform *pUVar1;
  AlphaAnimationScript *pAVar2;
  UnityEngine_GameObject *pUVar3;
  
  if (cRam00e72d42 == '\0') {
    func_0x00b9583c(0x60e);
    cRam00e72d42 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  pUVar3 = __this->gun;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e70cf4,(void *)0x0);
  __this->gunfire = pUVar1;
  pUVar3 = __this->gun;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e70cf8,(void *)0x0);
  __this->gunfire02 = pUVar1;
  pUVar3 = __this->gun;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e70cfc,(void *)0x0);
  __this->gunfire03 = pUVar1;
  pUVar3 = __this->gun;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pAVar2 = (AlphaAnimationScript *)
           UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68990);
  __this->aas = pAVar2;
  Weapon::set_FireSoundName((Weapon *)__this,_DAT_00e70d00,(void *)0x0);
  __this-><ExplodeSoundName>k__BackingField = _DAT_00e70a4c;
  return;
}
