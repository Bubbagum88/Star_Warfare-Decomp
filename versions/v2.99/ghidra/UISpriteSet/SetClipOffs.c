// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetClipOffs (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x51bd58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClipOffs
               (UISpriteSet *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  int iVar1;
  UISpriteX *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  System_Collections_ArrayList *pSVar5;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 clip_offs_00;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7317c == '\0') {
    func_0x00b9583c(0x2ec9);
    cRam00e7317c = '\x01';
  }
  iVar4 = 0;
  do {
    pSVar5 = __this->m_Sprite;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)((int)pSVar5->klass + 0x16c))
                      (pSVar5,*(undefined4 *)((int)pSVar5->klass + 0x170));
    if (iVar1 <= iVar4) {
      return;
    }
    pSVar5 = __this->m_Sprite;
    if (pSVar5 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (UISpriteX *)
                (**(code **)((int)pSVar5->klass + 0x15c))
                          (pSVar5,iVar4,*(undefined4 *)((int)pSVar5->klass + 0x160));
    clip_offs_00.y = extraout_s1;
    clip_offs_00.x = extraout_s0;
    if (__this_00 == (UISpriteX *)0x0) {
      clip_offs_00.x = (float)func_0x00bbf674();
      clip_offs_00.y = extraout_s1_02;
LAB_0052bef0:
      __this_00 = (UISpriteX *)0x0;
    }
    else {
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_2c);
        func_0x00bbf534(uVar3,0);
        func_0x00bf260c(&uStack_2c);
        clip_offs_00.x = (float)func_0x00bbf674();
        clip_offs_00.y = extraout_s1_00;
      }
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        clip_offs_00.x = (float)func_0x00bf260c(&uStack_28);
        clip_offs_00.y = extraout_s1_01;
        goto LAB_0052bef0;
      }
    }
    UISpriteX::SetClipOffs(__this_00,index,clip_offs_00,method);
    iVar4 = iVar4 + 1;
  } while( true );
}
