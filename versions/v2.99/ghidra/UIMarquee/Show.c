// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__Show (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x4142fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Show(UIMarquee *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  uStack_14 = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0,0x1c);
  if (iRame1a00040 == 2) {
    fVar4 = (float)func_0x00ae9118(auStack_10,0);
    fVar5 = (float)func_0x00ae9298(auStack_10,0);
    fVar1 = fRame1a00054;
    fVar2 = (float)func_0x00ae9138(auStack_10,0);
    fVar3 = (float)func_0x00ae92b8(auStack_10,0);
    fVar1 = (fVar4 + fVar5) - fVar1 * unaff_s16;
  }
  else {
    if (iRame1a00040 != 0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(auStack_10,0);
    fVar4 = fRame1a00054;
    fVar2 = (float)func_0x00ae9138(auStack_10,0);
    fVar3 = (float)func_0x00ae92b8(auStack_10,0);
    fVar1 = fVar1 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_18,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe1a00004,0,position,puStack_18);
  return;
}
