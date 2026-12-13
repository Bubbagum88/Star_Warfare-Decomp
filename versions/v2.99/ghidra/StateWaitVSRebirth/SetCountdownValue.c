// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWaitVSRebirth__SetCountdownValue (StateWaitVSRebirth_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x121d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::SetCountdownValue
               (StateWaitVSRebirth *__this,System_String *time,void *method)

{
  bool bVar1;
  UILabel *pUVar2;
  System_String *a;
  
  pUVar2 = __this->mCountdownNumeric;
  if (pUVar2 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72d73 == '\0') {
    func_0x00b9583c(0x2d25,time,0);
    cRam00e72d73 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,time,(void *)0x0);
  a = pUVar2->mText;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pUVar2->mText = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,a,time,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar2->mText = time;
  }
  pUVar2->mChanged = true;
  pUVar2->mShouldBeProcessed = true;
  return;
}
