// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived2 (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x49de40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived2(void *__this,UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect UVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint in_fpscr;
  float fVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_50 [16];
  
  if (cRam00e72f10 == '\0') {
    func_0x00b9583c(rct.m_XMin,0x2c2a);
    cRam00e72f10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar3 = (float)func_0x00ae9118(auStack_50,0);
  fVar9 = (*(float **)(_DAT_00e64fdc + 0x50))[2];
  fVar14 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar5 = (float)func_0x00ae9298(auStack_50,0);
  fVar10 = (*(float **)(_DAT_00e64fdc + 0x50))[2];
  fVar13 = **(float **)(_DAT_00e64fdc + 0x50);
  fVar15 = (float)VectorSignedToFloat(iVar2 / 2,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar6 = func_0x00ae9138(auStack_50,0);
  uVar7 = func_0x00ae92b8(auStack_50,0);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  *(undefined4 *)((int)__this + 8) = 0;
  *(undefined4 *)((int)__this + 0xc) = 0;
  func_0x00ae90c0(__this,(fVar15 - fVar14 * (fVar12 * 0.5 - fVar3 * fVar9)) / fVar11,uVar6,
                  (fVar5 * fVar10 * fVar13) / fVar8,uVar7,0);
  UVar1.m_YMin = (float)extraout_s1;
  UVar1.m_XMin = (float)extraout_s0;
  UVar1.m_Width = (float)extraout_s2;
  UVar1.m_Height = extraout_s3;
  return UVar1;
}
