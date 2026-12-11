// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RemotePlayer___ctor (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x395804

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::_ctor(RemotePlayer *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  
  *(undefined4 *)(in_r2 + 0x70) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UserState_o* RemotePlayer__GetUserState (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x3958d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserState * RemotePlayer::GetUserState(RemotePlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// NetworkTransformInterpolation_o* RemotePlayer__GetInterpolation (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x3958dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NetworkTransformInterpolation * RemotePlayer::GetInterpolation(RemotePlayer *__this,void *method)

{
  int iVar1;
  int in_r3;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr2,in_cr1,in_cr9);
  iVar1 = (int)method * 0x10;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = in_r3;
  *(int *)(iVar1 + 8) = in_r3 >> 3;
  *(undefined4 *)(iVar1 + 0xc) = unaff_r7;
  return *(NetworkTransformInterpolation **)(unaff_r8 + 4);
}



// void RemotePlayer__UpdateTransform (RemotePlayer_o* __this, UnityEngine_Vector3_o pos, float eulerAnglesY, int32_t timeStamp, UnityEngine_Transform_o* transform, const MethodInfo* method);
// RVA 0x3958e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::UpdateTransform
               (RemotePlayer *__this,UnityEngine_Vector3 pos,float eulerAnglesY,int timeStamp,
               UnityEngine_Transform *transform,void *method)

{
  *(int *)((int)method + 0x60) = timeStamp;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RemotePlayer__Loop (RemotePlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x395a78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Loop(RemotePlayer *__this,float deltaTime,void *method)

{
  int in_r2;
  int in_r3;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3a5a7e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    if ((unaff_r4 & 1) != 0) {
      *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4 >> 1;
      *(int *)(in_r3 + 0x2c) = ((int)method << 8) >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if ((unaff_r5 & 0x40000000) != 0) break;
    if ((int)(unaff_r5 << 2) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r4 = *(uint *)(in_r2 + unaff_r5 * 4);
    method = (void *)(unaff_r5 << 2);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RemotePlayer__CreateUserState (RemotePlayer_o* __this, System_Byte_array* weaponIDs, System_Byte_array* armorIDs, const MethodInfo* method);
// RVA 0x395c0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::CreateUserState(RemotePlayer *__this,void *weaponIDs,void *armorIDs,void *method)

{
  undefined4 unaff_r6;
  
  *(undefined4 *)((int)weaponIDs + 0x54) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RemotePlayer__Init (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x395e64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Init(RemotePlayer *__this,void *method)

{
  return;
}



// void RemotePlayer__ChangeWeaponInBag (RemotePlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x3962c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::ChangeWeaponInBag(RemotePlayer *__this,int bagIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



