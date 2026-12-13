// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t RoomSearchUI__GetGameMode (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1be5dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte RoomSearchUI::GetGameMode(RoomSearchUI *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  void *arg1;
  System_String *message;
  UISliderTab *pUVar3;
  UIComboBox *pUVar4;
  byte bVar5;
  undefined1 uStack_19;
  
  puVar2 = (undefined *)(uint)bRam00e72401;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x232c);
    puVar2 = &UNK_00ca3de1;
    method = (void *)0x1;
    bRam00e72401 = 1;
  }
  pUVar3 = __this->vsModeTab;
  if (pUVar3 == (UISliderTab *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = UISliderTab::GetSelectIndex(pUVar3,(void *)0x0);
  if (bVar1 == 0) {
    pUVar4 = __this->gameModeVSCmb;
    if (pUVar4 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
    bVar5 = 5;
    if (bVar1 != 1) {
      pUVar4 = __this->gameModeVSCmb;
      if (pUVar4 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
      bVar5 = 4;
      if (bVar1 != 2) {
        pUVar4 = __this->gameModeVSCmb;
        if (pUVar4 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
        bVar5 = 3;
        if (bVar1 != 3) {
          pUVar4 = __this->gameModeVSCmb;
          if (pUVar4 == (UIComboBox *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
          bVar5 = 8;
          if (bVar1 != 4) {
            pUVar4 = __this->gameModeVSCmb;
            if (pUVar4 == (UIComboBox *)0x0) {
              func_0x00bbf674();
            }
            bVar5 = 0;
            bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
            if (bVar1 == 5) {
              uStack_19 = 9;
              arg1 = (void *)func_0x00bcd24c(_DAT_00e6379c,&uStack_19);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              message = System.String::Concat((void *)0x0,_DAT_00e71a64,arg1,(void *)0x0);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
              bVar5 = 9;
            }
          }
        }
      }
    }
  }
  else {
    pUVar3 = __this->vsModeTab;
    if (pUVar3 == (UISliderTab *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = 0;
    bVar1 = UISliderTab::GetSelectIndex(pUVar3,(void *)0x0);
    if (bVar1 == 1) {
      pUVar4 = __this->gameModeCoopCmb;
      if (pUVar4 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
      bVar5 = 1;
      if (bVar1 != 1) {
        pUVar4 = __this->gameModeCoopCmb;
        if (pUVar4 == (UIComboBox *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UIComboBox::GetSelectIndex(pUVar4,(void *)0x0);
        if (bVar1 != 2) {
          bVar1 = 0;
        }
        return bVar1;
      }
    }
  }
  return bVar5;
}
