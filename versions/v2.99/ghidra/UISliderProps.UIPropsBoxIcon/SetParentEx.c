// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__SetParentEx (UISliderProps_UIPropsBoxIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x50549c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetParentEx
               (UISliderProps_UIPropsBoxIcon *__this,void *parent,void *method)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  uVar3 = unaff_r10 + unaff_r8 * 2;
  puVar2 = (undefined2 *)(uVar3 >> 8);
  *(uint *)((int)puVar2 + (int)__this) = uVar3;
  *(uint *)(unaff_r7 + (int)puVar2) = uVar3;
  *puVar2 = (short)(uVar3 >> 8);
  *(uint *)((int)method + 0xc) = uVar3;
  bVar1 = *(byte *)(unaff_r5 + 0xc);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(puVar2 + (int)method * 2) = (uint)*(byte *)((int)method * 4 + 8);
  *(int *)((unaff_r10 + ((uint)(unaff_r10 + ((int)(uint)bVar1 >> 1)) >> 1)) * 2) =
       unaff_r9 + ((int)uVar3 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
