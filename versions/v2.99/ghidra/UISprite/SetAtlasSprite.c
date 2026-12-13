// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__SetAtlasSprite (UISprite_o* __this, UIAtlas_Sprite_o* sp, const MethodInfo* method);
// RVA 0x5114b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SetAtlasSprite(UISprite *__this,UIAtlas_Sprite *sp,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  ushort *unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  iVar2 = ((int)unaff_r6 << 1) >> 0x16;
  pvVar3 = (void *)((int)unaff_r7 + (int)method);
  *(uint *)((int)&sp->klass + (int)method) = (uint)*unaff_r6;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  puVar1 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
  *puVar1 = pvVar3;
  sp->klass = pvVar3;
  sp->monitor = unaff_r7;
  *(char *)puVar1 = (char)pvVar3;
  if (puVar1 == (undefined4 *)0x0) {
    puRam00000000 = unaff_r6;
    *unaff_r7 = iVar2;
    unaff_r7[1] = (int)pvVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,iVar2);
  iVar2 = -0x1c5fefff;
  puVar4 = auStack_20;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x5215aa;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(int *)(puVar4 + -0xc) = in_r12;
    *(int *)(puVar4 + -0x10) = iVar2;
    puVar4 = puVar4 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar2 = ((uint)unaff_r7 >> 0x19) + 1;
  } while( true );
}
