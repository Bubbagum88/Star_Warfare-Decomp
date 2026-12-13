// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIConstant__GetReversePosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x2713ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetReversePosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 in_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float fVar7;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uVar14;
  
  if (cRam0141edd8 == '\0') {
    uVar2 = func_0x00e8e7f8(v.x,0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141edd8 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar5 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pfVar6 = *(float **)(iVar5 + 0x50);
  dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = *pfVar6;
  fVar8 = pfVar6[1];
  fVar9 = pfVar6[2];
  fVar10 = pfVar6[3];
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  uVar14 = FixedToFP(((longlong)(dVar11 * 0.5) << 0x20) + ((longlong)(dVar11 * 0.5) & 0xffffffffU),0
                     ,0,0,0x20);
  uVar12 = FixedToFP(((longlong)(dVar13 * 0.5) << 0x20) + ((longlong)(dVar13 * 0.5) & 0xffffffffU),0
                     ,0,0,0x20);
  uVar14 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar14,CONCAT44(iVar3,1.0 / fVar7),2,0x20);
  uVar12 = FloatVectorSub(CONCAT44(in_r3,in_r3),uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar12,CONCAT44(0x3f800000,1.0 / fVar8),2,0x20);
  __this_00 = (UnityEngine_Vector2)
              FixedToFP(CONCAT44((int)((ulonglong)uVar14 >> 0x20),
                                 (int)(longlong)(fVar9 * 0.5 + (float)uVar14)),0,0,0,0x20);
  uVar14 = FixedToFP(CONCAT44((int)((ulonglong)uVar12 >> 0x20),
                              (int)(longlong)(fVar10 * 0.5 + (float)uVar12)),0,0,0,0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),__this);
  return extraout_d0;
}
