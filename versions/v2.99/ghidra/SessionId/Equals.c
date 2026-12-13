// SessionId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SessionId__Equals (SessionId_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1cfba0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SessionId::Equals(SessionId *__this,void *obj,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 extraout_r2;
  undefined2 *unaff_r9;
  undefined1 uVar4;
  bool bVar5;
  undefined4 uStack_14;
  
  if (cRam00e7247c == '\0') {
    func_0x00b9583c(0x24b5);
    cRam00e7247c = '\x01';
  }
  if (obj == (void *)0x0) {
    bVar5 = __this == (SessionId *)0x0;
  }
  else {
    iVar1 = *(int *)obj;
    uVar3 = (uint)*(byte *)(_DAT_00e65adc + 0xac);
    uVar4 = *(byte *)(iVar1 + 0xac) == uVar3;
    if ((*(byte *)(iVar1 + 0xac) < uVar3) ||
       (uVar4 = false, *(int *)(*(int *)(iVar1 + 0x58) + uVar3 * 4 + -4) != _DAT_00e65adc)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)(iVar1 + 0x18));
      uVar2 = func_0x00bc0478(uStack_14);
      func_0x00bbf534(uVar2,0);
      func_0x00bf260c(&uStack_14);
      uVar2 = func_0x00bbf674();
      func_0x00bf260c(&uStack_14);
      iVar1 = func_0x00112bc8(uVar2);
      if ((bool)uVar4) {
        *unaff_r9 = extraout_r2;
      }
      return SUB41(*(undefined4 *)(iVar1 + 8),0);
    }
    bVar5 = __this->_id == *(int *)((int)obj + 8);
  }
  return bVar5;
}
