// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIMesh__Destory (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x411138

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Destory(UIMesh *__this,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMesh__RemoveAll (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x411c24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::RemoveAll(UIMesh *__this,void *method)

{
  undefined1 in_r2;
  int unaff_r6;
  
  uRame58d805d = 0x44;
  *(undefined1 *)((*(uint *)(unaff_r6 + 4) >> 2) + 0x15) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMesh__DoLateUpdate (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x411c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::DoLateUpdate(UIMesh *__this,void *method)

{
  float fVar1;
  float fVar2;
  int in_r2;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float fVar3;
  undefined4 in_cr0;
  undefined4 in_cr8;
  float in_s0;
  UnityEngine_Vector2 position;
  float unaff_s16;
  float unaff_s18;
  float fVar4;
  float fVar5;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  puStack_20 = auStack_18;
  *(undefined1 *)((int)method + 0x13) = 0;
  fVar3 = (float)(uint)uRame1a0601a;
  *(char *)(in_r2 + 0xe) = SUB41(unaff_r6,0);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  uStack_1c = 0x425fde;
  position = (UnityEngine_Vector2)
             func_0x00ae916c((int)method << 1,unaff_r6 + unaff_s18 * unaff_s16,
                             fVar3 + in_s0 * unaff_s16,0);
  if (unaff_r4[1].monitor == (void *)0x2) {
    fVar3 = (float)func_0x00ae9118(auStack_18,0);
    fVar4 = (float)func_0x00ae9298(auStack_18,0);
    fVar5 = unaff_r4[1].m_Rect.m_Width;
    fVar1 = (float)func_0x00ae9138(auStack_18,0);
    fVar2 = (float)func_0x00ae92b8(auStack_18,0);
    fVar3 = (fVar3 + fVar4) - fVar5 * unaff_s16;
  }
  else {
    if (unaff_r4[1].monitor != (void *)0x0) goto LAB_004265fc;
    fVar3 = (float)func_0x00ae9118(auStack_18,0);
    fVar4 = unaff_r4[1].m_Rect.m_Width;
    fVar1 = (float)func_0x00ae9138(auStack_18,0);
    fVar2 = (float)func_0x00ae92b8(auStack_18,0);
    fVar3 = fVar3 + fVar4 * unaff_s16;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&puStack_20,fVar3,fVar1 + fVar2 * unaff_s16,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition(unaff_r4,0,position,puStack_20);
  return;
}



// void UIMesh__Add (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0x413ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Add(UIMesh *__this,Sprite *sprite,void *method)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  puVar1 = (undefined4 *)(unaff_r5 >> 0x18);
  *puVar1 = 0xe3a02000;
  puVar1[1] = method;
  puVar1[2] = in_r3;
  puVar1[3] = unaff_r6;
  puVar1[4] = unaff_r7;
  return;
}



// void UIMesh__Initialize (UIMesh_o* __this, int32_t layer, const MethodInfo* method);
// RVA 0x413bf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Initialize(UIMesh *__this,int layer,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr5);
  coprocessor_store(0,in_cr0,unaff_r6 + 0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMesh___ctor (UIMesh_o* __this, const MethodInfo* method);
// RVA 0x414e94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::_ctor(UIMesh *__this,void *method)

{
  int *piVar1;
  uint uVar2;
  int unaff_r7;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr6;
  undefined4 in_cr15;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined1 uStack000000b0;
  
  uVar2 = in_stack_00000004 >> 1 & in_stack_00000004 << 6;
  coprocessor_store(0,in_cr6,unaff_r7 * 4 + 0x30);
  piVar1 = (int *)(unaff_r11 + unaff_lr);
  if (piVar1 == (int *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000b0);
    uRam00000000 = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar1 = in_stack_00000008 + -0x8b;
  piVar1[1] = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIMesh__Remove (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0x414ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Remove(UIMesh *__this,Sprite *sprite,void *method)

{
  undefined1 *puVar1;
  int unaff_r6;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined1 *)0xe1a08000;
  do {
    *(undefined1 **)(puVar1 + (int)&sprite->klass) = puVar1;
    puVar1 = auStack_10 + (int)sprite * 4;
    sprite = (Sprite *)((uint)puVar1 & unaff_r6 << 6);
    *puVar1 = (char)puVar1;
  } while( true );
}



