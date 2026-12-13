// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Stop (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4146e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Stop(UIMarquee *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int in_r3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar5;
  float fVar6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  uVar4 = (uint)(&uStack00000000 + in_r3) & (int)unaff_r6 << 6;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 **)((int)(&uStack00000000 + (((int)(uVar4 << 1) >> 0x20) + 8U >> 1)) * 2) =
       &uStack00000000 + (((int)(uVar4 << 1) >> 0x20) + 8U >> 1);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(uVar4 << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar1 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = (float)func_0x00ae9298(&uStack00000000,0);
    fVar6 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar3 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar1 = (fVar1 + fVar5) - fVar6 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar3 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar1 = fVar1 + fVar5 * unaff_s16;
  }
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_88 + 0x80,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,&uStack00000000);
  return;
}
