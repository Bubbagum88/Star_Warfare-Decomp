// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t CreateRoomUI__PasswordToShort (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2739dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short CreateRoomUI::PasswordToShort(CreateRoomUI *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  UISliderNum *__this_00;
  short sVar5;
  int iVar6;
  int iVar7;
  
  sVar5 = -1;
  if (__this->bPasswordOn != false) {
    pvVar4 = __this->passwordNum;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *(int *)((int)pvVar4 + 0xc);
    sVar5 = 0;
    if (-1 < iVar1 + -1) {
      iVar7 = 1;
      iVar6 = 0;
      iVar1 = iVar1 + 3;
      do {
        pvVar4 = __this->passwordNum;
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= iVar1 - 4U) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        __this_00 = *(UISliderNum **)((int)pvVar4 + iVar1 * 4);
        if (__this_00 == (UISliderNum *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = UISliderNum::GetSelectedIndex(__this_00,(void *)0x0);
        iVar6 = iVar3 * iVar7 + iVar6;
        sVar5 = (short)iVar6;
        iVar7 = iVar7 * 10;
        iVar3 = iVar1 + -5;
        iVar1 = iVar1 + -1;
      } while (-1 < iVar3);
    }
  }
  return sVar5;
}
