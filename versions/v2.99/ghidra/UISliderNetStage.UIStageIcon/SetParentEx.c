// UISliderNetStage.UIStageIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage_UIStageIcon__SetParentEx (UISliderNetStage_UIStageIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x501bac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00512acc) */
/* WARNING: Removing unreachable block (ram,0x00512878) */
/* WARNING: Removing unreachable block (ram,0x0051305c) */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage.UIStageIcon::SetParentEx
               (UISliderNetStage_UIStageIcon *__this,void *parent,void *method)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  int in_r12;
  undefined1 *puVar4;
  char in_OV;
  undefined4 in_cr0;
  undefined1 uStack00000004;
  
  __this->klass = parent;
  puVar4 = &uStack00000004;
  pvVar1 = method;
  if ((int)method * 4 < 0 != (bool)in_OV) {
    while( true ) {
      pvVar3 = pvVar1;
      piVar2 = (int *)((int)method * 4);
      *piVar2 = (int)pvVar3 << 2;
      piVar2[1] = in_r12;
      piVar2[2] = (int)pvVar3 << 2;
      *(char *)((int)pvVar3 * 0x400 + 0xeb) = (char)in_r12;
      if ((int)pvVar3 << 2 != 0) break;
      *(undefined4 *)(puVar4 + -4) = 0x512f7e;
      *(undefined1 **)(puVar4 + -8) = puVar4;
      *(int *)(puVar4 + -0xc) = in_r12;
      *(int *)(puVar4 + -0x10) = in_r12;
      *(int *)(puVar4 + -0x14) = (int)pvVar3 << 2;
      *(void **)(puVar4 + -0x18) = (void *)((int)pvVar3 << 4);
      puVar4 = puVar4 + -0x18;
      pvVar1 = (void *)((int)pvVar3 << 4);
      method = pvVar3;
    }
    *(int *)((int)pvVar3 * 0x400 + 0xd8) = (int)pvVar3 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar4 = (undefined1 *)(((uint)parent & 0xfffffff) >> 4);
  *(BADSPACEBASE **)puVar4 = register0x00000054;
  *(BADSPACEBASE **)parent = register0x00000054;
  *(undefined4 *)((int)parent + 4) = 0x511bb2;
  *puVar4 = 0;
  if (puVar4 == (undefined1 *)0x0) {
    iRam00000000 = (int)method * 4;
  }
  else {
    coprocessor_load(0,in_cr0,(int)parent + (int)__this);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
