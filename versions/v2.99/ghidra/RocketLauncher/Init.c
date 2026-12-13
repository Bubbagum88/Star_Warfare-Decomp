// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketLauncher__Init (RocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1b659c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Init(RocketLauncher *__this,Player *player,void *method)

{
  AlphaAnimationScript *pAVar1;
  System_String *pSVar2;
  UnityEngine_GameObject *__this_00;
  
  if (cRam00e723ef == '\0') {
    func_0x00b9583c(0x2324);
    cRam00e723ef = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  __this_00 = __this->gun;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pAVar1 = (AlphaAnimationScript *)
           UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68990);
  __this->aas = pAVar1;
  pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e71a5c,pSVar2,_DAT_00e70a14,(void *)0x0);
  Weapon::set_FireSoundName((Weapon *)__this,pSVar2,(void *)0x0);
  pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e71a5c,pSVar2,_DAT_00e71a60,(void *)0x0);
  __this-><ExplodeSoundName>k__BackingField = pSVar2;
  return;
}
