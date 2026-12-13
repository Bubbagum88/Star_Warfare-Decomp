// MainMantisInitStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantisInitStartFlyState__OnHit (MainMantisInitStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x278d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitStartFlyState::OnHit
               (MainMantisInitStartFlyState *__this,Enemy *enemy,void *method)

{
  undefined1 *unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *unaff_r5 = (char)__this;
  return;
}
