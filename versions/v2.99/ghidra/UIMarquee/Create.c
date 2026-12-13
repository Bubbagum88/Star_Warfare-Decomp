// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Create (UIMarquee_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x414064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Create(UIMarquee *__this,UnitUI *ui,void *method)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xe1a00005;
  puStack_1c = (undefined1 *)&uStack_14;
  iVar1 = (int)&uStack_14 + (((int)__this >> 0x20) + 8U >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  uStack_18 = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)ui << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0,0xe1a00005);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar2 = (float)func_0x00ae9118(&uStack_14,0);
    fVar5 = (float)func_0x00ae9298(&uStack_14,0);
    fVar6 = unaff_r4[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack_14,0);
    fVar4 = (float)func_0x00ae92b8(&uStack_14,0);
    fVar2 = (fVar2 + fVar5) - fVar6 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar2 = (float)func_0x00ae9118(&uStack_14,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack_14,0);
    fVar4 = (float)func_0x00ae92b8(&uStack_14,0);
    fVar2 = fVar2 + fVar5 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_1c,fVar2,fVar3 + fVar4 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,puStack_1c);
  return;
}
