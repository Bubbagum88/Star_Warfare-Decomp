// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__GetHit (Player_o* __this, int32_t damage, const MethodInfo* method);
// RVA 0x30aa0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::GetHit(Player *__this,int damage,void *method)

{
  int iVar1;
  int max;
  
  if (cRam00e729f3 == '\0') {
    func_0x00b9583c(0x1f07);
    cRam00e729f3 = '\x01';
  }
  iVar1 = __this-><Hp>k__BackingField - damage;
  __this-><Hp>k__BackingField = iVar1;
  max = __this-><MaxHp>k__BackingField;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,max,(void *)0x0);
  __this-><Hp>k__BackingField = iVar1;
  return;
}
