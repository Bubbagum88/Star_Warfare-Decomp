// EnemyTrackScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyTrackScript___ctor (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x235468

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyTrackScript::_ctor(EnemyTrackScript *__this,void *method)

{
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e72620 == '\0') {
    func_0x00b9583c(0xfc9);
    cRam00e72620 = '\x01';
    in_r2 = extraout_r2;
    in_r3 = extraout_r3;
  }
  __this->speed = 0.5;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
    in_r2 = extraout_r2_00;
    in_r3 = extraout_r3_00;
  }
  __this->trackName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,in_r2,in_r3,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
