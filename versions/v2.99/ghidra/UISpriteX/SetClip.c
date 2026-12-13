// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__SetClip (UISpriteX_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x51b9dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClip(UISpriteX *__this,UnityEngine_Rect clip_rect,void *method)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  float in_r2;
  float in_r3;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float in_stack_00000000;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  fStack_6c = in_stack_00000000;
  pvStack_78 = method;
  fStack_74 = in_r2;
  fStack_70 = in_r3;
  if (cRam00e73182 == '\0') {
    func_0x00b9583c(clip_rect.m_XMin,0x2ed2);
    cRam00e73182 = '\x01';
  }
  __this->m_Clip = true;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pfVar10 = *(float **)(_DAT_00e64fdc + 0x50);
  uVar11 = in_fpscr & 0xfffffff;
  if (*pfVar10 == 1.0) {
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
      pfVar10 = *(float **)(_DAT_00e64fdc + 0x50);
    }
    uVar11 = uVar11 & 0xfffffff;
    if (pfVar10[1] == 1.0) {
      (__this->m_ClipRect).m_XMin = (float)method;
      (__this->m_ClipRect).m_YMin = in_r2;
      (__this->m_ClipRect).m_Width = in_r3;
      (__this->m_ClipRect).m_Height = in_stack_00000000;
      (__this->m_UVClipRect).m_XMin = (float)method;
      (__this->m_UVClipRect).m_YMin = in_r2;
      (__this->m_UVClipRect).m_Width = in_r3;
      (__this->m_UVClipRect).m_Height = in_stack_00000000;
      goto LAB_0052bd14;
    }
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar16 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar3 = (float)func_0x00ae9204(&pvStack_78,0);
  fVar18 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar5 = (float)func_0x00ae924c(&pvStack_78,0);
  fVar19 = **(float **)(_DAT_00e64fdc + 0x50);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar7 = (float)func_0x00ae920c(&pvStack_78,0);
  fVar16 = fVar16 * 0.5;
  fVar17 = fVar17 * 0.5;
  fVar20 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar9 = (float)func_0x00ae9260(&pvStack_78,0);
  fVar12 = (float)VectorSignedToFloat(iVar2,(byte)(uVar11 >> 0x16) & 3);
  fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(uVar11 >> 0x16) & 3);
  fVar14 = (float)VectorSignedToFloat(iVar6,(byte)(uVar11 >> 0x16) & 3);
  fVar15 = (float)VectorSignedToFloat(iVar8,(byte)(uVar11 >> 0x16) & 3);
  fVar12 = fVar12 * 0.5 + (fVar3 - fVar16) * fVar18;
  fVar3 = fVar14 * 0.5 + (fVar7 - fVar17) * fVar20;
  fVar7 = fVar15 * 0.5 + (fVar9 - fVar17) * *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  bVar1 = Sprite::get_ScaleWithInt((Sprite *)__this,(void *)0x0);
  fVar5 = (fVar13 * 0.5 + (fVar5 - fVar16) * fVar19) - fVar12;
  if (bVar1) {
    fVar12 = (float)VectorSignedToFloat((int)fVar12,(byte)(uVar11 >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat((int)fVar3,(byte)(uVar11 >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat((int)fVar5,(byte)(uVar11 >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat((int)(fVar7 - fVar3),(byte)(uVar11 >> 0x16) & 3);
    fVar3 = fVar9;
  }
  else {
    fVar7 = fVar7 - fVar3;
  }
  fStack_7c = 0.0;
  fStack_80 = 0.0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  func_0x00ae90c0(&fStack_88,fVar12,fVar3,fVar5,fVar7,0);
  (__this->m_ClipRect).m_XMin = fStack_88;
  (__this->m_ClipRect).m_YMin = fStack_84;
  (__this->m_ClipRect).m_Width = fStack_80;
  (__this->m_ClipRect).m_Height = fStack_7c;
  (__this->m_UVClipRect).m_XMin = (float)pvStack_78;
  (__this->m_UVClipRect).m_YMin = fStack_74;
  (__this->m_UVClipRect).m_Width = fStack_70;
  (__this->m_UVClipRect).m_Height = fStack_6c;
LAB_0052bd14:
  __this->m_UpdateVertices = true;
  __this->m_UpdateUV = true;
  return;
}
