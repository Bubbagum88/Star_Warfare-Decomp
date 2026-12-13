// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIControl__PtInRect (UIControl_o* __this, UnityEngine_Vector2_o pt, const MethodInfo* method);
// RVA 0x4a5640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIControl::PtInRect(UIControl *__this,UnityEngine_Vector2 pt,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float in_r2;
  bool bVar12;
  UnityEngine_Rect *pUVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if (cRam00e72f14 == '\0') {
    func_0x00b9583c(pt.x,0x2c30);
    cRam00e72f14 = '\x01';
  }
  pUVar13 = &__this->m_Rect;
  bVar12 = false;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  fVar1 = (float)func_0x00ae9204(pUVar13,0);
  fVar2 = (float)func_0x00ae924c(pUVar13,0);
  fVar3 = (float)func_0x00ae9204(pUVar13,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar20 = **(float **)(_DAT_00e64fdc + 0x50);
  fVar23 = (*(float **)(_DAT_00e64fdc + 0x50))[2];
  fVar4 = (float)func_0x00ae920c(pUVar13,0);
  fVar5 = (float)func_0x00ae9260(pUVar13,0);
  fVar6 = (float)func_0x00ae920c(pUVar13,0);
  fVar22 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  fVar24 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  fVar7 = (float)func_0x00ae924c(pUVar13,0);
  fVar8 = (float)func_0x00ae9204(pUVar13,0);
  fVar21 = **(float **)(_DAT_00e64fdc + 0x50);
  fVar9 = (float)func_0x00ae9260(pUVar13,0);
  fVar10 = (float)func_0x00ae920c(pUVar13,0);
  fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 4);
  iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  fVar26 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar14 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = (int)((fVar7 - fVar8) * fVar21);
  iVar19 = (int)((fVar9 - fVar10) * fVar25);
  uVar18 = VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  uVar17 = VectorSignedToFloat(((int)(fVar20 * ((fVar1 + (fVar2 - fVar3) * 0.5) - fVar23 * 0.5)) -
                               iVar11 / 2) + (int)(fVar26 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  uVar15 = VectorSignedToFloat(((int)(fVar22 * ((fVar4 + (fVar5 - fVar6) * 0.5) - fVar24 * 0.5)) -
                               iVar19 / 2) + (int)(fVar14 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
  uVar16 = VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae90c0(&uStack_78,uVar17,uVar15,uVar18,uVar16,0);
  fVar1 = (float)func_0x00ae9204(&uStack_78,0);
  if (fVar1 <= (float)method) {
    bVar12 = false;
    fVar1 = (float)func_0x00ae924c(&uStack_78,0);
    if ((float)method < fVar1) {
      bVar12 = false;
      fVar1 = (float)func_0x00ae920c(&uStack_78,0);
      if (fVar1 <= in_r2) {
        bVar12 = false;
        fVar1 = (float)func_0x00ae9260(&uStack_78,0);
        if ((in_r2 < fVar1) && (bVar12 = true, __this->m_Clip != false)) {
          pUVar13 = &__this->m_ClipRect;
          bVar12 = false;
          fVar1 = (float)func_0x00ae9204(pUVar13,0);
          if (fVar1 <= (float)method) {
            bVar12 = false;
            fVar1 = (float)func_0x00ae924c(pUVar13,0);
            if ((float)method < fVar1) {
              bVar12 = false;
              fVar1 = (float)func_0x00ae920c(pUVar13,0);
              if (fVar1 <= in_r2) {
                bVar12 = false;
                fVar1 = (float)func_0x00ae9260(pUVar13,0);
                if (in_r2 < fVar1) {
                  bVar12 = true;
                }
              }
            }
          }
        }
      }
    }
  }
  return bVar12;
}
