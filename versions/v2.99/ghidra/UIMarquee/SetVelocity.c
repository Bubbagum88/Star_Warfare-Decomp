// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMarquee__SetVelocity (UIMarquee_o* __this, float velocity, float min, float max, const MethodInfo* method);
// RVA 0x414150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::SetVelocity(UIMarquee *__this,float velocity,float min,float max,void *method)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_r2;
  int in_r3;
  UIControlVisible *__this_00;
  int unaff_r7;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr8;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar5;
  float fVar6;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  coprocessor_load(0,in_cr0,unaff_r11 + 0x10);
  __this_00 = (UIControlVisible *)(in_r3 * 4);
  *(undefined1 *)((int)__this_00 >> 0xe) = (char)(undefined1 *)((int)__this_00 >> 0xe);
  uVar1 = *(ushort *)(unaff_r7 + 0x16);
  *(char *)(in_r2 + 0xe) = (char)__this;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,(float)__this + unaff_s18 * unaff_s16,
                             (float)(uint)uVar1 + velocity * unaff_s16,0);
  if (__this_00[1].monitor == (void *)0x2) {
    fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = (float)func_0x00ae9298(&uStack00000000,0);
    fVar6 = __this_00[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar4 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar2 = (fVar2 + fVar5) - fVar6 * unaff_s16;
  }
  else {
    if (__this_00[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar2 = (float)func_0x00ae9118(&uStack00000000,0);
    fVar5 = __this_00[1].m_Rect.m_Width;
    fVar3 = (float)func_0x00ae9138(&uStack00000000,0);
    fVar4 = (float)func_0x00ae92b8(&uStack00000000,0);
    fVar2 = fVar2 + fVar5 * unaff_s16;
  }
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_88 + 0x80,fVar2,fVar3 + fVar4 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(__this_00,0,position,&uStack00000000);
  return;
}
