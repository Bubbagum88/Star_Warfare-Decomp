// UINumericButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UINumericButton__SetAllSize (UINumericButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x865a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetAllSize
               (UINumericButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  bool bVar1;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size_00;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Vector2 UVar2;
  undefined4 uVar3;
  UIButtonBase *__this_01;
  int iVar4;
  void *method_00;
  int *piVar5;
  int iVar6;
  undefined4 in_r3;
  UINumeric *__this_02;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float x;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float y;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_100 [4];
  int iStack_fc;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int **ppiStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  uStack_38 = 0;
  UIButtonBase::SetSize((UIButtonBase *)__this,0,size,method);
  uStack_38 = 0;
  UVar2.y = extraout_s1;
  UVar2.x = extraout_s0;
  UIButtonBase::SetSize((UIButtonBase *)__this,1,UVar2,method);
  if (__this->m_num != (UINumeric *)0x0) {
    iStack_28 = 0;
    uStack_2c = 0;
    __this_00.y = extraout_s1_00;
    __this_00.x = extraout_s0_00;
    UnityEngine.Vector2::_ctor(__this_00,x,y,&uStack_2c);
    uVar7 = FloatVectorMult(CONCAT44(extraout_s1_01,uStack_2c),CONCAT44(in_r3,in_r3),2,0x20);
    __this_02 = __this->m_num;
    uVar8 = FloatVectorMult(CONCAT44(extraout_s3,iStack_28),CONCAT44(in_r3,in_r3),2,0x20);
    uStack_30 = 0;
    pvStack_34 = (void *)0x0;
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    uVar8 = FPToFixed(uVar8,0,0,3,0x20);
    UVar2 = (UnityEngine_Vector2)FixedToFP(uVar7,0,0,0,0x20);
    uVar7 = FixedToFP(uVar8,0,0,0,0x20);
    UnityEngine.Vector2::_ctor(UVar2,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),&pvStack_34);
    if (__this_02 != (UINumeric *)0x0) {
      uStack_38 = 0;
      size_00.y = extraout_s1_02;
      size_00.x = extraout_s0_01;
      UIControlVisible::SetSpriteSize((UIControlVisible *)__this_02,0,size_00,pvStack_34);
      return;
    }
  }
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uVar3 = uStack_38;
  uStack_3c = 0x8a651;
  uStack_54 = 0;
  uStack_60 = uStack_38;
  uStack_5c = 0;
  clip_rect.m_YMin = (float)extraout_s1_03;
  clip_rect.m_XMin = (float)extraout_s0_02;
  clip_rect.m_Width = (float)extraout_s2;
  clip_rect.m_Height = extraout_s3_00;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  UIButtonBase::SetClip(__this_01,clip_rect,method_00);
  if (__this_01[1].monitor != (UIControlVisible *)0x0) {
    uStack_60 = uVar3;
    uStack_5c = 0;
    clip_rect_00.m_YMin = (float)extraout_s1_04;
    clip_rect_00.m_XMin = (float)extraout_s0_03;
    clip_rect_00.m_Width = (float)extraout_s2_00;
    clip_rect_00.m_Height = extraout_s3_01;
    UIControlVisible::SetClip(__this_01[1].monitor,clip_rect_00,method_00);
    return;
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_64 = 0x8a691;
  pppiStack_d4 = &ppiStack_68;
  puStack_cc = auStack_100;
  puStack_dc = PTR____gxx_personality_sj0_0127c070;
  puStack_d8 = &UNK_01258168;
  puStack_d0 = &UNK_0008a777;
  ppiStack_68 = &piStack_40;
  func_0x00e0bfbc(auStack_f4);
  if ((int *)uVar7 != (int *)0x0) {
    iVar4 = *(int *)uVar7;
    if (((uint)*(byte *)(iVar4 + 0xa8) < (uint)*(byte *)(iVar6 + 0xa8)) ||
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar6 + 0xa8) * 4 + -4) != iVar6)) {
      uStack_f0 = 0xffffffff;
      func_0x00e89e94(&iStack_fc,*(undefined4 *)(iVar4 + 0x18),iVar6);
      uStack_f0 = 1;
      func_0x00e89b0c(iStack_fc);
      uStack_f0 = 2;
      func_0x00e89944();
      if ((undefined *)(iStack_fc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar5 = (int *)(iStack_fc + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar6 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 < 1) {
          func_0x00e0c148((undefined *)(iStack_fc + -0xc),auStack_f8);
        }
      }
    }
  }
  func_0x00e0bfa4(auStack_f4);
  return;
}
