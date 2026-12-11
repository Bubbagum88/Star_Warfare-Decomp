// UIMarquee.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMarquee_UINumIcon__SetParentEx (UIMarquee_UINumIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x4142b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::SetParentEx(UIMarquee_UINumIcon *__this,void *parent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee_UINumIcon__set_Rect (UIMarquee_UINumIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x414bc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::set_Rect(UIMarquee_UINumIcon *__this,UnityEngine_Rect value,void *method)

{
  uint uVar1;
  undefined1 *puVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr1);
  coprocessor_load(0,in_cr0,0xe5d0000c);
  uVar1 = unaff_lr + (unaff_r4 >> 1);
  if (uVar1 < 0xfffffff8) {
    iVar3 = *(int *)(uVar1 + 0xc);
    puVar2 = (undefined1 *)(((*(uint *)(in_r3 + 4) & 0x3fffffff) >> 0xe) * 4);
    *puVar2 = (char)*(undefined4 *)(uVar1 + 8);
    *(undefined1 **)(iVar3 + 0x18) = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr7,0xe5d001b0);
  coprocessor_function(0xf,3,4,in_cr15,in_cr10,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee_UINumIcon__SetClip (UIMarquee_UINumIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x414c24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::SetClip
               (UIMarquee_UINumIcon *__this,UnityEngine_Rect clip_rect,void *method)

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
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  
  puStack_1c = auStack_14;
  *(float *)((int)unaff_r6 + 4) = unaff_r7;
  *(int *)(in_r3 + ((int)method >> 1)) = (int)method >> 1;
  uStack_18 = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             unaff_r7 + clip_rect.m_XMin * unaff_s16,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar1 = (float)func_0x00ae9118(auStack_14,0);
    fVar4 = (float)func_0x00ae9298(auStack_14,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(auStack_14,0);
    fVar3 = (float)func_0x00ae92b8(auStack_14,0);
    fVar1 = (fVar1 + fVar4) - fVar5 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(auStack_14,0);
    fVar4 = unaff_r4[1].m_Rect.m_Width;
    fVar2 = (float)func_0x00ae9138(auStack_14,0);
    fVar3 = (float)func_0x00ae92b8(auStack_14,0);
    fVar1 = fVar1 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_1c,fVar1,fVar2 + fVar3 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,puStack_1c);
  return;
}



// void UIMarquee_UINumIcon___ctor (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x414cb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::_ctor(UIMarquee_UINumIcon *__this,void *method)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr6;
  undefined4 in_cr15;
  undefined1 uStack000000b0;
  
  coprocessor_store(0,in_cr6,unaff_r4 + 0x30);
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



// void UIMarquee_UINumIcon__Draw (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x414cc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::Draw(UIMarquee_UINumIcon *__this,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + 0x74) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMarquee_UINumIcon__Destory (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x414cf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee.UINumIcon::Destory(UIMarquee_UINumIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIMarquee_UINumIcon__get_Rect (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x414d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIMarquee.UINumIcon::get_Rect(UIMarquee_UINumIcon *__this,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined1 auStack_a8 [128];
  
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr12);
  puVar1 = (undefined1 *)(unaff_r4 >> 1);
  do {
    uVar2 = (uint)puVar1 & unaff_r6 << 6;
    *puVar1 = (char)puVar1;
    *(undefined1 **)(puVar1 + uVar2) = puVar1;
    puVar1 = auStack_a8 + uVar2 * 4 + 0x80;
  } while( true );
}



// bool UIMarquee_UINumIcon__HandleInput (UIMarquee_UINumIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x414d38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIMarquee.UINumIcon::HandleInput(UIMarquee_UINumIcon *__this,UITouchInner touch,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 4) = unaff_r7;
  return SUB41(__this,0);
}



