// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SwBackgroundLoginRequest___ctor (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a45fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwBackgroundLoginRequest::_ctor(SwBackgroundLoginRequest *__this,void *method)

{
  int iVar1;
  
  if (cRam0141de3c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  __this->mSign = (void *)**(undefined4 **)(iVar1 + 0x50);
  return;
}
