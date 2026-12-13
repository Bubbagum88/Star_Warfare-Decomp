// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x270f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived(void *__this,UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  int iVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float width;
  float height;
  float fVar6;
  undefined8 uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auStack_70 [16];
  
  if (cRam0141edc8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(rct.m_XMin,0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edc8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  fVar11 = *(float *)(*(int *)(iVar3 + 0x50) + 8);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x50) + 0xc);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  UnityEngine.Rect::get_xMin(__this_00,auStack_70);
  puVar2 = PTR_DAT_0127ccd8;
  uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar9 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)extraout_s0_00;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_01,auStack_70);
  uVar7 = FixedToFP(CONCAT44(extraout_s1_01,(int)(longlong)(fVar6 * 0.5)),0,0,0,0x20);
  uVar12 = **(undefined4 **)(*(int *)puVar2 + 0x50);
  uVar15 = FixedToFP(CONCAT44(extraout_s3_01,(int)(longlong)(fVar11 * 0.5)),0,0,0,0x20);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar14 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar15,2,0x20);
  __this_02.m_YMin = (float)extraout_s1_02;
  __this_02.m_XMin = (float)extraout_s0_01;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMin(__this_02,auStack_70);
  uVar15 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar15,2,0x20);
  dVar17 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar7,2,0x20);
  dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar12),2,0x20);
  uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar10,uVar9),2,0x20);
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar10,uVar9),2,0x20);
  dVar8 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  __this_03.m_YMin = (float)iVar3;
  __this_03.m_XMin = (float)iVar3;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_yMax(__this_03,auStack_70);
  uVar7 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar7,2,0x20);
  dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = (int)(longlong)(dVar16 * 0.5 + (double)(float)uVar15);
  uVar15 = FloatVectorMult(uVar7,CONCAT44(iVar5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4)
                                         ),2,0x20);
  iVar4 = (int)(longlong)(dVar18 * 0.5 + (double)(float)uVar13);
  iVar5 = (int)(longlong)(dVar17 * 0.5 + (double)(float)uVar14) - iVar3;
  uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar7 = FixedToFP(CONCAT44(extraout_s3_04,iVar3),0,0,0,0x20);
  FixedToFP(CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar4),0,0,0,0x20);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)__this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)__this + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = (int)(longlong)(dVar8 * 0.5 + (double)(float)uVar15) - iVar4;
  uVar14 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  __this_04.m_Width = (float)(int)uVar7;
  __this_04.m_XMin = (float)(int)uVar14;
  __this_04.m_YMin = (float)(int)((ulonglong)uVar14 >> 0x20);
  __this_04.m_Height = (float)((ulonglong)uVar7 >> 0x20);
  UnityEngine.Rect::_ctor
            (__this_04,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),width,height,__this);
  UVar1.m_YMin = (float)extraout_s1_03;
  UVar1.m_XMin = (float)extraout_s0_02;
  UVar1.m_Width = (float)extraout_s2_03;
  UVar1.m_Height = extraout_s3_05;
  return UVar1;
}
