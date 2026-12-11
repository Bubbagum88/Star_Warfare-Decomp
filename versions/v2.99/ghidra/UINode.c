// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINode___ctor (UINode_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x415560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::_ctor(UINode *__this,UnityEngine_Transform *t,void *method)

{
  int unaff_r7;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  *(UnityEngine_Transform **)(unaff_r7 + 0x6c) = t;
  coprocessor_load(6,in_cr6,unaff_lr + -0x14e23f24);
  coprocessor_movefromRt(0xb,0,0,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UINode__get_visibleFlag (UINode_o* __this, const MethodInfo* method);
// RVA 0x41563c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UINode::get_visibleFlag(UINode *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r4;
  int unaff_lr;
  
  uRam0000006c = in_r2;
  *(int *)(unaff_lr + 0x3c) = unaff_r4 << 2;
  return unaff_lr;
}



// void UINode__set_visibleFlag (UINode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4156f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::set_visibleFlag(UINode *__this,int value,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  int unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr12);
  puVar1 = (undefined1 *)0xd000000;
  do {
    uVar2 = (uint)puVar1 & unaff_r6 << 6;
    *puVar1 = (char)puVar1;
    *(undefined1 **)(puVar1 + uVar2) = puVar1;
    puVar1 = auStack_10 + uVar2 * 4;
  } while( true );
}



// bool UINode__HasChanged (UINode_o* __this, const MethodInfo* method);
// RVA 0x4157b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UINode::HasChanged(UINode *__this,void *method)

{
  UnityEngine_Vector2 position;
  undefined1 extraout_r0;
  float fVar1;
  float fVar2;
  int in_r2;
  undefined2 in_r3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  uint in_fpscr;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float in_s0;
  undefined4 in_s1;
  undefined4 uVar3;
  float in_s3;
  float unaff_s16;
  float fVar4;
  undefined1 uStack00000000;
  undefined1 auStack_c [4];
  
  uVar3 = VectorSignedToFloat((int)(in_s0 * unaff_s16),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,2,in_cr4,in_cr8,in_cr12);
  fVar4 = unaff_r4[1].m_Rect.m_Width;
  uRam0000000c = in_r3;
  fVar1 = (float)func_0x00ae9138((int)-(in_s3 * in_s0),in_s1,uVar3,(uint)method >> 8,0,in_r2 + -0xff
                                );
  fVar2 = (float)func_0x00ae92b8(0xffffffff,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(auStack_c + 4,unaff_r6 + fVar4 * unaff_s16,fVar1 + fVar2 * unaff_s16,0)
  ;
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,&uStack00000000);
  return (bool)extraout_r0;
}



