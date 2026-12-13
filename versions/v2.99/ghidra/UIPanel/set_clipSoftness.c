// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_clipSoftness (UIPanel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4183a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipSoftness(UIPanel *__this,UnityEngine_Vector2 value,void *method)

{
  undefined2 uVar1;
  int iVar2;
  void *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int in_r12;
  
  __this->klass = unaff_r4;
  *unaff_r7 = unaff_r4;
  *(UIPanel **)((int)__this * 2) = __this;
  iVar2 = (int)&__this->klass + unaff_r10;
  uVar1 = (undefined2)iVar2;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  _UNK_00428c2c = (undefined2)((int)unaff_r4 << 2);
  *(undefined2 *)(unaff_r6 + 0x2c) = _UNK_00428c2c;
                    /* WARNING: Read-only address (ram,0x00428c2e) is written */
                    /* WARNING: Read-only address (ram,0x00428c2c) is written */
  _UNK_00428c2e = uVar1;
  *(undefined2 *)(iVar2 + 0x28) = uVar1;
  *(undefined2 *)(iVar2 + 0x26) = uVar1;
  uVar1 = (undefined2)(in_r12 << 2);
  *(undefined2 *)(unaff_r6 + 0x22) = uVar1;
  *(short *)((int)unaff_r4 + 0x20) = (short)in_r12;
  *(short *)((int)unaff_r4 + 0x1e) = (short)in_r12;
  *(undefined2 *)(in_r12 + 0x1c) = uVar1;
  *(undefined2 *)(in_r12 + 0x1a) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
