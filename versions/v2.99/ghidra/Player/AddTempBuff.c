// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AddTempBuff (Player_o* __this, int32_t effectType, int32_t duration, float data, const MethodInfo* method);
// RVA 0x3034a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddTempBuff(Player *__this,int effectType,int duration,float data,void *method)

{
  uint in_r12;
  
  *(byte *)duration = (byte)__this & (byte)(in_r12 >> 0x11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
