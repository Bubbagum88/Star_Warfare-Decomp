// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
