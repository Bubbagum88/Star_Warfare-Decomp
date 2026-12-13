// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTab__SetScroller (UISliderTab_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x50e0e4

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  byte bVar1;
  int iVar2;
  int in_r2;
  undefined4 *unaff_r4;
  void *pvVar3;
  int unaff_r8;
  undefined4 unaff_r9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float fVar4;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float extraout_s4;
  float extraout_s4_00;
  float fVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  float extraout_s6;
  float extraout_s6_00;
  undefined1 auStack_18 [8];
  
  fVar7 = rct.m_Height;
  fVar6 = rct.m_Width;
  fVar5 = rct.m_YMin;
  fVar4 = rct.m_XMin;
  while (iVar2 = func_0x0097fc68(min,max,spacing,fVar4,fVar5,fVar6,fVar7,in_r2 << 2,*unaff_r4),
        iVar2 != 0) {
    iVar2 = func_0x0097fd2c(in_r2 << 2,uRame1a01005);
    min = extraout_s0;
    max = extraout_s1;
    spacing = extraout_s2;
    fVar4 = extraout_s3;
    fVar5 = extraout_s4;
    fVar6 = extraout_s5;
    fVar7 = extraout_s6;
    if (iVar2 == 0) {
      func_0x00bbf674();
      min = extraout_s0_00;
      max = extraout_s1_00;
      spacing = extraout_s2_00;
      fVar4 = extraout_s3_00;
      fVar5 = extraout_s4_00;
      fVar6 = extraout_s5_00;
      fVar7 = extraout_s6_00;
    }
    *(undefined4 *)(iVar2 + 0x38) = unaff_r9;
  }
  func_0x0097fc48(auStack_18,_DAT_00e698e0);
  pvVar3 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return;
}
