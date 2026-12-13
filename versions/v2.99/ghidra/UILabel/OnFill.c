// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__OnFill (UILabel_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x408c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnFill(UILabel *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x418c6e;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = cols;
    *(void **)((int)register0x00000054 + -0x18) = uvs;
    coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
    coprocessor_load(0,in_cr13,(undefined1 *)((int)register0x00000054 + -0x18));
    *(undefined4 *)((int)register0x00000054 + 0x398) = unaff_r6;
    cols = (void *)(uint)*(ushort *)((int)verts + 0x12);
    coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
  } while( true );
}
