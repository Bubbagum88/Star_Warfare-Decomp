// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__SetSpriteColor (UISpriteSet_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x51b304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpriteColor(UISpriteSet *__this,UnityEngine_Color color,void *method)

{
  int iVar1;
  Sprite *__this_00;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  System_Collections_ArrayList *pSVar5;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e73178 == '\0') {
    func_0x00b9583c(0x2ecb);
    cRam00e73178 = '\x01';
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
    __this_00 = (Sprite *)
                (**(code **)((int)pSVar5->klass + 0x15c))
                          (pSVar5,iVar4,*(undefined4 *)((int)pSVar5->klass + 0x160));
    value.g = (float)extraout_var._0_4_;
    value.b = (float)extraout_var._4_4_;
    value.a = (float)extraout_var._8_4_;
    value.r = extraout_s0;
    if (__this_00 == (Sprite *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
LAB_0052b4ac:
      __this_00 = (Sprite *)0x0;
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
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_00._0_4_;
        value.b = (float)extraout_var_00._4_4_;
        value.a = (float)extraout_var_00._8_4_;
      }
      pvVar2 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar2 + 0x18));
        uVar3 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar3,0);
        value.r = (float)func_0x00bf260c(&uStack_28);
        value.g = (float)extraout_var_01._0_4_;
        value.b = (float)extraout_var_01._4_4_;
        value.a = (float)extraout_var_01._8_4_;
        goto LAB_0052b4ac;
      }
    }
    Sprite::set_Color(__this_00,value,method);
    iVar4 = iVar4 + 1;
  } while( true );
}
