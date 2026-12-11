// UIMove - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMove___ctor (UIMove_o* __this, const MethodInfo* method);
// RVA 0x414edc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::_ctor(UIMove *__this,void *method)

{
  return;
}



// float UIMove__get_MinX (UIMove_o* __this, const MethodInfo* method);
// RVA 0x414f34
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00425510

// void UIMove__set_MinX (UIMove_o* __this, float value, const MethodInfo* method);
// RVA 0x414f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMove::set_MinX(UIMove *__this,float value,void *method)

{
  int *piVar1;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr6;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined1 uStack000000b0;
  
  coprocessor_movefromRt(10,0,0,in_cr12,in_cr1);
  coprocessor_load(0,in_cr3,unaff_r6);
  coprocessor_store(0,in_cr6,unaff_r7 * 4 + 0x30);
  piVar1 = (int *)(unaff_r11 + unaff_lr);
  if (piVar1 == (int *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000b0);
    pvRam00000000 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar1 = unaff_r5 + -0x8b;
  piVar1[1] = (int)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIMove__get_MinY (UIMove_o* __this, const MethodInfo* method);
// RVA 0x414f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMove::get_MinY(UIMove *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  float extraout_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar4;
  float fVar5;
  undefined1 uStack00000000;
  undefined1 auStack_88 [128];
  
  *(undefined1 **)((int)(&uStack00000000 + ((((int)method << 1) >> 0x20) + 8U >> 1)) * 2) =
       &uStack00000000 + ((((int)method << 1) >> 0x20) + 8U >> 1);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + in_s0 * unaff_s16,0);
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
  return extraout_s0;
}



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



// bool UIMove__HandleInput (UIMove_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x414f54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMove::HandleInput(UIMove *__this,UITouchInner touch,void *method)

{
  undefined4 in_cr0;
  undefined1 auStack_18 [8];
  
  coprocessor_load(0,in_cr0,auStack_18);
  if (!SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)((int)__this * 0x40 + 0x74) = 0xeb1e68d5;
  *(int *)((int)touch.position.x + 0x38) = (int)__this * 0x40;
  return SUB41(touch.position.x,0);
}



