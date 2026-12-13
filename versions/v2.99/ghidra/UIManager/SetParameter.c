// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__SetParameter (UIManager_o* __this, int32_t layer, int32_t depth, bool clear, const MethodInfo* method);
// RVA 0x4113a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SetParameter(UIManager *__this,int layer,int depth,bool clear,void *method)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  code *unaff_r5;
  int *piVar9;
  UIControl *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r11;
  undefined4 uStack0000001c;
  
  puVar7 = (undefined4 *)(uint)clear;
  iVar8 = layer >> 0x20;
  if (depth != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    iVar5 = (*unaff_r5)(unaff_r6,*puVar7,puVar7[1],puVar7[2]);
    if (iVar5 == 1) {
      return;
    }
    do {
      iVar8 = iVar8 + -1;
      if (iVar8 < 0) {
        return;
      }
      piVar9 = *(int **)(unaff_r7 + 0x24);
      if (piVar9 == (int *)0x0) {
        func_0x00bbf674();
      }
      unaff_r6 = (UIControl *)
                 (**(code **)(*piVar9 + 0x15c))(piVar9,iVar8,*(undefined4 *)(*piVar9 + 0x160));
      if (unaff_r6 == (UIControl *)0x0) {
LAB_004212d8:
        func_0x00bbf674();
        unaff_r6 = (UIControl *)0x0;
        bVar2 = true;
      }
      else {
        uVar6 = (uint)*(byte *)(*unaff_r8 + 0xac);
        if ((*(byte *)((int)unaff_r6->klass + 0xac) < uVar6) ||
           (*(int *)(*(int *)((int)unaff_r6->klass + 0x58) + uVar6 * 4 + -4) != *unaff_r8)) {
          func_0x00bec858();
          uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x20));
          func_0x00bbf534(uVar4,0);
          func_0x00bf260c();
          goto LAB_004212d8;
        }
        bVar2 = false;
      }
      bVar3 = UIControl::get_Enable(unaff_r6,(void *)0x0);
      cVar1 = '\0';
      if (bVar3) {
        cVar1 = *(char *)(unaff_r7 + 0x28);
      }
    } while (!bVar3 || cVar1 == '\0');
    if (bVar2) {
      func_0x00bbf674();
    }
    puVar7 = &uStack0000001c;
    unaff_r5 = *(code **)((int)unaff_r6->klass + 0xf4);
  } while( true );
}
