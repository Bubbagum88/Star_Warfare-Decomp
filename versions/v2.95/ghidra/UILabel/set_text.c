// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__set_text (UILabel_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4de5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::set_text(UILabel *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  System_String *a;
  
  if (cRam0141c288 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c288 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  a = __this->mText;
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
      __this->mText = (void *)**(undefined4 **)(iVar3 + 0x50);
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this->mText = value;
  }
  __this->mChanged = true;
  __this->mShouldBeProcessed = true;
  return;
}
