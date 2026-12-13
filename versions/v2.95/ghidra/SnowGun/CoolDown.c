// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SnowGun__CoolDown (SnowGun_o* __this, const MethodInfo* method);
// RVA 0xd259c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SnowGun::CoolDown(SnowGun *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  if ((__this->attackFrenquency < (float)uVar2) &&
     (bVar1 = Weapon::CanAttackForAttackTimeShared((Weapon *)__this,method_00), bVar1)) {
    return true;
  }
  return false;
}
