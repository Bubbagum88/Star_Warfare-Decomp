// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGun__Init (TrackingGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x193a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::Init(TrackingGun *__this,Player *player,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  coprocessor_moveto(10,0,1,method,in_cr0,in_cr12);
  coprocessor_function(0,0,2,in_cr0,in_cr1,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
