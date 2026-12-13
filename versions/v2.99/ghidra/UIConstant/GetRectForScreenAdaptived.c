// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x49d770

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived(void *__this,UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect UVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 uVar9;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined4 uVar10;
  double dVar11;
  undefined4 uVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  undefined1 auStack_78 [16];
  
  if (cRam00e72f0b == '\0') {
    func_0x00b9583c(rct.m_XMin,0x2c29);
    cRam00e72f0b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar14 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar3 = (float)func_0x00ae9204(auStack_78,0);
  fVar16 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar5 = (float)func_0x00ae924c(auStack_78,0);
  fVar20 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar7 = (float)func_0x00ae920c(auStack_78,0);
  fVar18 = (float)VectorSignedToFloat((int)(longlong)(fVar14 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = (float)VectorSignedToFloat((int)(longlong)(fVar15 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  dVar21 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar15 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar14 = (float)func_0x00ae9260(auStack_78,0);
  dVar11 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  dVar17 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(dVar21 * 0.5 + (double)((fVar7 - fVar19) * fVar15));
  iVar4 = (int)(longlong)(dVar11 * 0.5 + (double)((fVar3 - fVar18) * fVar16));
  uVar12 = VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar10 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar9 = VectorSignedToFloat((int)(longlong)(dVar13 * 0.5 + (double)((fVar5 - fVar18) * fVar20)) -
                              iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = VectorSignedToFloat((int)(longlong)
                                   (dVar17 * 0.5 +
                                   (double)((fVar14 - fVar19) *
                                           *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4))) - iVar2,
                              (byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  *(undefined4 *)((int)__this + 8) = 0;
  *(undefined4 *)((int)__this + 0xc) = 0;
  func_0x00ae90c0(__this,uVar10,uVar12,uVar9,uVar8,0);
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}
