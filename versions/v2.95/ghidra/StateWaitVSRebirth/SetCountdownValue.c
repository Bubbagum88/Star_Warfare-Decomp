// StateWaitVSRebirth - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWaitVSRebirth__SetCountdownValue (StateWaitVSRebirth_o* __this, System_String_o* time, const MethodInfo* method);
// RVA 0x234690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWaitVSRebirth::SetCountdownValue
               (StateWaitVSRebirth *__this,System_String *time,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  UILabel *pUVar4;
  System_String *a;
  undefined8 uVar5;
  
  pUVar4 = __this->mCountdownNumeric;
  if (pUVar4 == (UILabel *)0x0) {
    uVar5 = func_0x00e899f0();
    time = (System_String *)((ulonglong)uVar5 >> 0x20);
    pUVar4 = (UILabel *)uVar5;
  }
  if (cRam0141c288 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1,time,0);
    cRam0141c288 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,time,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  a = pUVar4->mText;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (bVar2) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar2) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      pUVar4->mText = (void *)**(undefined4 **)(iVar3 + 0x50);
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,time,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar4->mText = time;
  }
  pUVar4->mChanged = true;
  pUVar4->mShouldBeProcessed = true;
  return;
}
