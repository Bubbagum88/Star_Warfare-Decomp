// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__GetHit (Player_o* __this, int32_t damage, const MethodInfo* method);
// RVA 0x78e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::GetHit(Player *__this,int damage,void *method)

{
  int iVar1;
  
  iVar1 = __this-><Hp>k__BackingField - damage;
  __this-><Hp>k__BackingField = iVar1;
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,__this-><MaxHp>k__BackingField,(void *)0x0);
  __this-><Hp>k__BackingField = iVar1;
  return;
}
