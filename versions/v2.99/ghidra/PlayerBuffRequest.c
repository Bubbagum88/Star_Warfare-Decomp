// PlayerBuffRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerBuffRequest___ctor (PlayerBuffRequest_o* __this, uint8_t buffID, const MethodInfo* method);
// RVA 0x30d458

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffRequest::_ctor(PlayerBuffRequest *__this,byte buffID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* PlayerBuffRequest__GetBytes (PlayerBuffRequest_o* __this, const MethodInfo* method);
// RVA 0x30d478

/* WARNING: Removing unreachable block (ram,0x0031fda0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerBuffRequest::GetBytes(PlayerBuffRequest *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  uRam00eb2288 = 0xeb2288;
  func_0x00bbf674();
  Player::GetAttackItemAssist((Player *)0xeb22884c,(void *)0x0);
  uVar2 = *(undefined4 *)(unaff_r11 + 8);
  bVar1 = Player::IsPowerUp((Player *)0xeb22884c,0,(void *)0x0);
  fVar3 = (float)VectorSignedToFloat(unaff_r7,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = extraout_r0 + 1.0;
  if (bVar1) {
    fVar4 = (extraout_r0 + 1.0) * 1.5;
  }
  uRam00eb2290 = (short)(void *)(int)(fVar3 * fVar4);
  uRam00eb2294 = unaff_r9;
  uRam00eb2298 = unaff_r8;
  uRam00eb2299 = (char)uVar2;
  return (void *)(int)(fVar3 * fVar4);
}



