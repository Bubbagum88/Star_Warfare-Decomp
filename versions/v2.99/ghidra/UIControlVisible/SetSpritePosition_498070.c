// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x498070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float in_r3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  UISpriteSet UStack_60;
  undefined4 uStack_54;
  
  fVar8 = position.x;
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
    uVar2 = func_0x00bc04b4();
    fVar8 = (float)func_0x00bbf534(uVar2,0);
  }
  pvVar5 = *(void **)((int)pvVar5 + index * 4 + 0x10);
  if (pvVar5 == (void *)0x0) {
    fVar8 = (float)func_0x00bbf674();
  }
  if (cRam00e73176 == '\0') {
    func_0x00b9583c(fVar8,0x2ecc);
    cRam00e73176 = '\x01';
  }
  UISpriteSet::GetCenter(&UStack_60,pvVar5);
  iVar4 = 0;
  do {
    piVar6 = *(int **)((int)pvVar5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar6 + 0x16c))(piVar6,*(undefined4 *)(*piVar6 + 0x170));
    if (iVar3 <= iVar4) {
      return;
    }
    piVar6 = *(int **)((int)pvVar5 + 8);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    piVar6 = (int *)(**(code **)(*piVar6 + 0x15c))(piVar6,iVar4,*(undefined4 *)(*piVar6 + 0x160));
    if (piVar6 == (int *)0x0) {
LAB_0052b154:
      func_0x00bbf674();
      piVar6 = (int *)0x0;
      bVar1 = true;
    }
    else {
      iVar3 = *piVar6;
      if (((uint)*(byte *)(iVar3 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar3 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&uStack_54,*(undefined4 *)(iVar3 + 0x18));
        uVar2 = func_0x00bc0478(uStack_54);
        func_0x00bbf534(uVar2,0);
        func_0x00bf260c(&uStack_54);
        goto LAB_0052b154;
      }
      bVar1 = false;
    }
    fVar8 = (float)piVar6[7];
    if (bVar1) {
      func_0x00bbf674();
      fVar7 = (float)piVar6[8];
      func_0x00bbf674();
    }
    else {
      fVar7 = (float)piVar6[8];
    }
    piVar6[7] = (int)((float)method + (fVar8 - (float)UStack_60.klass));
    iVar4 = iVar4 + 1;
    piVar6[8] = (int)(in_r3 + (fVar7 - (float)UStack_60.monitor));
    *(undefined1 *)(piVar6 + 0x19) = 1;
    if (*(char *)((int)piVar6 + 0x6d) != '\0') {
      *(undefined1 *)(piVar6 + 0x1b) = 1;
    }
  } while( true );
}
