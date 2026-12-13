// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__Init (AdvancedShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3de9f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Init(AdvancedShotGun *__this,Player *player,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  int iVar3;
  int iVar4;
  
  if (cRam00e72cb4 == '\0') {
    func_0x00b9583c(0x81);
    cRam00e72cb4 = '\x01';
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  __this->hitForce = 20.0;
  __this->damageDeductRate = (50.0 / __this->range) * 0.01;
  pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e70a74,(void *)0x0);
  if (!bVar1) {
    pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e70a78,(void *)0x0);
    if (bVar1) {
      iVar3 = 0x82;
      iVar4 = 100;
      goto LAB_003eeca4;
    }
    pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e70a7c,(void *)0x0);
    if (bVar1) {
      iVar3 = 0x3c;
      iVar4 = 0x28;
      goto LAB_003eeca4;
    }
    pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e70a80,(void *)0x0);
    if (bVar1) {
      iVar3 = 0xa0;
      iVar4 = 0x78;
      goto LAB_003eeca4;
    }
    pSVar2 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,pSVar2,_DAT_00e70a84,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,_DAT_00e70a88,(void *)0x0);
    }
  }
  iVar3 = 100;
  iVar4 = 0x46;
LAB_003eeca4:
  __this->reticleWidth = iVar3;
  __this->reticleHeight = iVar4;
  return;
}
