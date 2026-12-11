// PlayerGravityForceRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerGravityForceRequest___ctor (PlayerGravityForceRequest_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x30f5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceRequest::_ctor
               (PlayerGravityForceRequest *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  Player *unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r7;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  float fVar3;
  float unaff_s16;
  
  uVar2 = *(undefined4 *)(unaff_r11 + 8);
  if (unaff_r4 == (Player *)0x0) {
    func_0x00bbf674(pos.x);
  }
  bVar1 = Player::IsPowerUp(unaff_r4,0,(void *)0x0);
  fVar3 = (float)VectorSignedToFloat(unaff_r7,(byte)(in_fpscr >> 0x16) & 3);
  if (bVar1) {
    unaff_s16 = unaff_s16 * 1.5;
  }
  uRame1a05008 = (short)(int)(fVar3 * unaff_s16);
  uRame1a0500c = unaff_r9;
  uRame1a05010 = unaff_r8;
  uRame1a05011 = (char)uVar2;
  return;
}



// System_Byte_array* PlayerGravityForceRequest__GetBytes (PlayerGravityForceRequest_o* __this, const MethodInfo* method);
// RVA 0x30f64c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerGravityForceRequest::GetBytes(PlayerGravityForceRequest *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



