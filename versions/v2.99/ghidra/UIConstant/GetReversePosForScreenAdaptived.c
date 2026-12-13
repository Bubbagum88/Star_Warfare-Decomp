// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIConstant__GetReversePosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x49dcd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetReversePosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  int iVar1;
  float *pfVar2;
  float in_r2;
  float in_r3;
  uint in_fpscr;
  undefined4 uVar3;
  double dVar4;
  float extraout_s1;
  UnityEngine_Vector2 UVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  
  if (cRam00e72f0f == '\0') {
    func_0x00b9583c(v.x,0x2c2b);
    cRam00e72f0f = '\x01';
  }
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  dVar9 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  dVar4 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar2 = *(float **)(_DAT_00e64fdc + 0x50);
  fVar7 = (float)VectorSignedToFloat((int)(longlong)(dVar9 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat((int)(longlong)(dVar4 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  uVar6 = VectorSignedToFloat((int)(longlong)(pfVar2[2] * 0.5 + (in_r2 - fVar7) * (1.0 / *pfVar2)),
                              (byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat((int)(longlong)(pfVar2[3] * 0.5 + (in_r3 - fVar8) * (1.0 / pfVar2[1]))
                              ,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  UVar5.x = (float)func_0x00ae916c(__this,uVar6,uVar3,0);
  UVar5.y = extraout_s1;
  return UVar5;
}
