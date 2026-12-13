// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__DoGravityForce (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x309a8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DoGravityForce(Player *__this,float deltaTime,void *method)

{
  int in_r2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined1 uStack00000048;
  
  coprocessor_load(0,in_cr0,&uStack00000048);
  *(int *)(in_r2 + unaff_r5) = unaff_r4 << 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
