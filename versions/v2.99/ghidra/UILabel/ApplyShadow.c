// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__ApplyShadow (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, int32_t start, int32_t end, float x, float y, const MethodInfo* method);
// RVA 0x40889c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::ApplyShadow
               (UILabel *__this,void *verts,void *uvs,void *cols,int start,int end,float x,float y,
               void *method)

{
  ushort uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 auStack_7ffffffc [536870899];
  uint auStack_30 [6];
  undefined1 auStack_18 [8];
  
  puVar3 = auStack_18;
  do {
    *(undefined4 *)(puVar3 + 0x3a0) = unaff_r6;
    uVar1 = *(ushort *)((int)verts + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    *(undefined4 *)(puVar3 + -4) = 0x418c6e;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = unaff_r4;
    *(uint *)(puVar3 + -0x14) = (uint)uVar1;
    *(void **)(puVar3 + -0x18) = uvs;
    puVar2 = puVar3 + -0x18;
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    puVar3 = puVar3 + -8;
    coprocessor_load(0,in_cr13,puVar2);
  } while( true );
}
