// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Player__get_Speed (Player_o* __this, const MethodInfo* method);
// RVA 0x2fae54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_Speed(Player *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  void *method_00;
  void *method_01;
  void *in_r2;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  Weapon *__this_00;
  PlayerState *pPVar2;
  PlayerState *pPVar3;
  float fVar4;
  float extraout_s1;
  float extraout_s1_00;
  float fVar5;
  float extraout_s1_01;
  float fVar6;
  float fVar7;
  
  if (cRam00e729c3 == '\0') {
    func_0x00b9583c(0x1f03);
    cRam00e729c3 = '\x01';
    in_r2 = extraout_r2;
  }
  bVar1 = IsPowerUp(__this,0,in_r2);
  fVar4 = 0.0;
  if (bVar1) {
    fVar4 = 2.0;
  }
  bVar1 = IsPowerUp(__this,1,method_02);
  if (bVar1) {
    fVar4 = fVar4 + 2.0;
  }
  bVar1 = IsPowerUp(__this,3,method_03);
  if (bVar1) {
    fVar4 = fVar4 + 1.0;
  }
  pPVar2 = __this-><State>k__BackingField;
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = __this->weapon;
  fVar6 = __this->speed;
  pPVar3 = *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc);
  if (__this_00 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  Weapon::GetSpeedDrag(__this_00,(void *)0x0);
  fVar7 = __this->speedBooth;
  GetSpeedItemAssist(__this,method_00);
  fVar5 = extraout_s1;
  if (pPVar2 == pPVar3) {
    if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
    {
      func_0x00ba83b8();
      fVar5 = extraout_s1_01;
    }
    method_01 = (void *)0x401ccccd;
    fVar4 = (extraout_r0_00 + fVar4 + fVar6 + extraout_r0 + fVar7) * 0.7;
  }
  else {
    if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
    {
      func_0x00ba83b8();
      fVar5 = extraout_s1_00;
    }
    method_01 = (void *)0x40600000;
    fVar4 = extraout_r0_00 + fVar4 + fVar6 + extraout_r0 + fVar7;
  }
  UnityEngine.Mathf::Max((void *)0x0,fVar4,fVar5,method_01);
  return extraout_r0_01 * __this-><SlowEffect>k__BackingField;
}
