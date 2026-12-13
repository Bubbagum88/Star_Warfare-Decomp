// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIInput_o* NGUITools__FindInParents_UIInput_ (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo_AFA880* method);
// RVA 0xafa880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Shared by: NGUITools::FindInParents<object>, NGUITools::FindInParents<UITable>,
   NGUITools::FindInParents<UIRoot>, NGUITools::FindInParents<UIPanel>,
   NGUITools::FindInParents<UIDraggablePanel>, NGUITools::FindInParents<UIDraggableCamera>,
   NGUITools::FindInParents<UIInput> */

UIInput * NGUITools::FindInParents<UIInput>(void *__this,UnityEngine_GameObject *go,void *method)

{
  int *piVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 in_cr0;
  int in_stack_00000240;
  
  uRam0a000025 = 0x25;
  uRam0a00002b = 0x25;
  *(undefined1 *)(unaff_r6 + 0xc) = 0x25;
  iVar2 = *(int *)(unaff_r6 + 0xc);
  piVar1 = *(int **)(unaff_r7 + -0x1e5fc000);
  pURame5901000 = go;
  *piVar1 = in_stack_00000240;
  piVar1[1] = in_stack_00000240;
  piVar1[2] = iVar2;
  piVar1[3] = in_stack_00000240;
  iRamc3400008 = in_stack_00000240;
  *(UnityEngine_GameObject **)(in_stack_00000240 * 0x10001 + (unaff_r8 >> 2) * 0x10000) = go;
  *(char *)((int)go * 8 + 0x11) = (char)((int)go * 8);
  coprocessor_store(0,in_cr0,0x140);
  return (UIInput *)0x140;
}
