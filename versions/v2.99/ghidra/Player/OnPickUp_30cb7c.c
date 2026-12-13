// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnPickUp (Player_o* __this, int32_t lootType, int32_t amount, const MethodInfo* method);
// RVA 0x30cb7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,int lootType,int amount,void *method)

{
  int unaff_r5;
  undefined2 unaff_r7;
  
  *(undefined2 *)(unaff_r5 + 0x3e) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
