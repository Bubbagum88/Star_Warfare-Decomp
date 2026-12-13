// CMIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t CMIGift__GetScore (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x1883c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetScore(CMIGift *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141da88 == '\0') {
    uVar2 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar2;
    cRam0141da88 = '\x01';
  }
  puVar1 = PTR_DAT_0127ddfc;
  switch(__this->m_type) {
  case 0:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    break;
  case 1:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x14);
  case 2:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x18);
  case 3:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x1c);
  case 4:
    iVar3 = *(int *)PTR_DAT_0127ddfc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    return *(int *)(*(int *)(iVar3 + 0x50) + 0x20);
  default:
    return 0;
  }
  return *(int *)(*(int *)(iVar3 + 0x50) + 0x10);
}
