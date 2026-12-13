// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIConstant__GetPosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x49db50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetPosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  int iVar1;
  int iVar2;
  float in_r2;
  float in_r3;
  uint in_fpscr;
  float fVar3;
  undefined4 uVar4;
  float extraout_s1;
  UnityEngine_Vector2 UVar5;
  float fVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = v.x;
  if (cRam00e72f0e == '\0') {
    fVar3 = (float)func_0x00b9583c(0x2c26);
    cRam00e72f0e = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8(fVar3);
  }
  fVar3 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar6 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar10 = (float)VectorSignedToFloat((int)(longlong)(fVar3 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar3 = (float)VectorSignedToFloat((int)(longlong)(fVar6 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  dVar8 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar9 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar7 = VectorSignedToFloat((int)(longlong)(dVar8 * 0.5 + (double)((in_r2 - fVar10) * fVar11)),
                              (byte)(in_fpscr >> 0x16) & 3);
  uVar4 = VectorSignedToFloat((int)(longlong)
                                   (dVar9 * 0.5 +
                                   (double)((in_r3 - fVar3) *
                                           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4))),
                              (byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  UVar5.x = (float)func_0x00ae916c(__this,uVar7,uVar4,0);
  UVar5.y = extraout_s1;
  return UVar5;
}
