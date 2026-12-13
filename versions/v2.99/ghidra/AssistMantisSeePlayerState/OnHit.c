// AssistMantisSeePlayerState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AssistMantisSeePlayerState__OnHit (AssistMantisSeePlayerState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x3f43b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisSeePlayerState::OnHit(AssistMantisSeePlayerState *__this,Enemy *enemy,void *method)

{
  undefined4 in_cr4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_10 [8];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0xc,in_cr4,auStack_10);
  return;
}
