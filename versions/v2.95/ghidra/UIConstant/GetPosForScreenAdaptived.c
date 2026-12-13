// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o UIConstant__GetPosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x271294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetPosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float extraout_s0;
  undefined4 uVar3;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  float fVar4;
  undefined4 uVar5;
  undefined8 unaff_d9;
  double dVar6;
  undefined8 unaff_d11;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  fVar4 = v.x;
  if (cRam0141edd4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edd4 = '\x01';
    fVar4 = extraout_s0;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c(fVar4);
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  puVar1 = PTR_DAT_0127ccd8;
  fVar4 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  dVar6 = (double)*(float *)(*(int *)(iVar2 + 0x50) + 8) * 0.5;
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  uVar5 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  dVar7 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar9 = FixedToFP(CONCAT44((int)((ulonglong)dVar6 >> 0x20),(int)(longlong)dVar6),0,0,0,0x20);
  dVar6 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar10 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),(int)(longlong)(fVar4 * 0.5)),0,0,
                     0,0x20);
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  *(undefined4 *)__this = 0;
  uVar8 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar9,2,0x20);
  *(undefined4 *)((int)__this + 4) = 0;
  uVar9 = FloatVectorSub(CONCAT44(in_r3,in_r3),uVar10,2,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),2,0x20);
  uVar9 = FloatVectorMult(uVar9,CONCAT44(iVar2,uVar3),2,0x20);
  __this_00 = (UnityEngine_Vector2)
              FixedToFP(CONCAT44((int)((ulonglong)uVar9 >> 0x20),
                                 (int)(longlong)(dVar7 * 0.5 + (double)(float)uVar8)),0,0,0,0x20);
  uVar9 = FixedToFP(CONCAT44((int)((ulonglong)uVar8 >> 0x20),
                             (int)(longlong)(dVar6 * 0.5 + (double)(float)uVar9)),0,0,0,0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),__this);
  return extraout_d0;
}
