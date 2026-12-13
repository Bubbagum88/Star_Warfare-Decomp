// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetClip (UISpriteSet_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x51b7f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetClip(UISpriteSet *__this,UnityEngine_Rect clip_rect,void *method)

{
  int iVar1;
  UISpriteX *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  System_Collections_ArrayList *pSVar5;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7317b == '\0') {
    func_0x00b9583c(0x2ec8);
    cRam00e7317b = '\x01';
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
    clip_rect_00.m_YMin = (float)extraout_var._0_4_;
    clip_rect_00.m_Width = (float)extraout_var._4_4_;
    clip_rect_00.m_Height = (float)extraout_var._8_4_;
    clip_rect_00.m_XMin = extraout_s0;
    if (__this_00 == (UISpriteX *)0x0) {
      clip_rect_00.m_XMin = (float)func_0x00bbf674();
      clip_rect_00.m_YMin = (float)extraout_var_02._0_4_;
      clip_rect_00.m_Width = (float)extraout_var_02._4_4_;
      clip_rect_00.m_Height = (float)extraout_var_02._8_4_;
LAB_0052b998:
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
        clip_rect_00.m_XMin = (float)func_0x00bbf674();
        clip_rect_00.m_YMin = (float)extraout_var_00._0_4_;
        clip_rect_00.m_Width = (float)extraout_var_00._4_4_;
        clip_rect_00.m_Height = (float)extraout_var_00._8_4_;
      }
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        clip_rect_00.m_XMin = (float)func_0x00bf260c(&uStack_28);
        clip_rect_00.m_YMin = (float)extraout_var_01._0_4_;
        clip_rect_00.m_Width = (float)extraout_var_01._4_4_;
        clip_rect_00.m_Height = (float)extraout_var_01._8_4_;
        goto LAB_0052b998;
      }
    }
    UISpriteX::SetClip(__this_00,clip_rect_00,method);
    iVar4 = iVar4 + 1;
  } while( true );
}
