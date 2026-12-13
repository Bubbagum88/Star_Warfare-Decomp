// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__OnFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x5130e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00522c78) */
/* WARNING: Removing unreachable block (ram,0x00523240) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  uint *puVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  uint auStack_40 [12];
  undefined4 uStack_4;
  
  uStack_4 = 0x5230ea;
  puVar3 = auStack_40 + 0xc;
  *(char *)cols = (char)verts;
  do {
    if ((int)uvs << 2 != 0 && (int)uvs << 2 < 0 == SCARRY4(unaff_r10,(int)cols << 1)) {
      bVar1 = *(byte *)((int)cols + 0x10);
      puVar3[-1] = 0x52368a;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = in_r12;
      puVar3[-4] = (uint)bVar1;
      puVar3[-5] = (uint)cols;
      puVar3[-6] = (uint)uvs;
      coprocessor_load(0,in_cr0,unaff_r11 + -0x1e0);
      uVar2 = *(undefined4 *)(bVar1 + 0x50);
      puVar3[-7] = 0x524af6;
      puVar3[-8] = (uint)(puVar3 + -6);
      puVar3[-9] = in_r12;
      puVar3[-10] = uVar2;
      puVar3[-0xb] = (uint)(puVar3 + 0x2a);
      puVar3[-0xc] = (uint)cols >> 8;
      uRame24b0108 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(void **)cols = cols;
    *(undefined4 *)((int)cols + 4) = unaff_r5;
    uvs = (void *)*puVar3;
    piVar4 = (int *)(puVar3 + 1);
    puVar3 = puVar3 + 2;
  } while (*piVar4 == 0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr4);
  return;
}
