// StartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartFlyState__OnHit (StartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1164e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyState::OnHit(StartFlyState *__this,Enemy *enemy,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)(unaff_r4 + ((int)__this >> 0x20)) = unaff_r4;
  return;
}
