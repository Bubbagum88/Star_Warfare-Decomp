// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetClipOffs (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x51bd58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClipOffs
               (UISpriteSet *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar5;
  int *unaff_r8;
  int *unaff_r10;
  undefined4 uStack_14;
  
  uStack_14 = in_r3;
  do {
    Sprite::set_ScaleWithInt((Sprite *)__this,SUB41(index,0),method);
    unaff_r6 = unaff_r6 + 1;
    piVar5 = *(int **)(unaff_r5 + 8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar5 + 0x16c))(piVar5,*(undefined4 *)(*piVar5 + 0x170));
    if (iVar1 <= unaff_r6) {
      return;
    }
    piVar5 = *(int **)(unaff_r5 + 8);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    __this = (UISpriteSet *)
             (**(code **)(*piVar5 + 0x15c))(piVar5,unaff_r6,*(undefined4 *)(*piVar5 + 0x160));
    if ((Sprite *)__this == (Sprite *)0x0) {
      func_0x00bbf674();
LAB_0052c390:
      __this = (UISpriteSet *)0x0;
    }
    else {
      pvVar2 = ((Sprite *)__this)->klass;
      uVar4 = (uint)*(byte *)(*unaff_r10 + 0xac);
      if ((*(byte *)((int)pvVar2 + 0xac) < uVar4) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + uVar4 * 4 + -4) != *unaff_r10)) {
        func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_14);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_14);
        func_0x00bbf674();
      }
      uVar4 = (uint)*(byte *)(*unaff_r8 + 0xac);
      if ((*(byte *)((int)((Sprite *)__this)->klass + 0xac) < uVar4) ||
         (*(int *)(*(int *)((int)((Sprite *)__this)->klass + 0x58) + uVar4 * 4 + -4) != *unaff_r8))
      {
        func_0x00bec858();
        uVar3 = func_0x00bc0478(unaff_r4);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c();
        goto LAB_0052c390;
      }
    }
    method = (void *)0x0;
    index = unaff_r4;
  } while( true );
}
