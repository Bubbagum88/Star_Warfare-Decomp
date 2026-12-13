// UIMove - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMove__set_MinY (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0x414f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::set_MinY(UIMove *__this,float value,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_r3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float unaff_r7;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar4;
  float fVar5;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  *(int *)(in_r3 + ((int)method >> 1)) = (int)method >> 1;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + value * unaff_s16,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar1 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar4 = (float)func_0x00ae9298(&uStack00000000,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar3 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar1 = (fVar1 + fVar4) - fVar5 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar4 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar3 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar1 = fVar1 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_88 + 0x80,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,&uStack00000000);
  return;
}
