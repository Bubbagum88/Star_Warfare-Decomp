// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CMIGift__GetScore (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x25856c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetScore(CMIGift *__this,void *method)

{
  int iVar1;
  uint uVar2;
  
  if (cRam00e726ec == '\0') {
    func_0x00b9583c(0x826);
    cRam00e726ec = '\x01';
  }
  uVar2 = __this->m_type;
  iVar1 = 0;
  if (4 < uVar2) {
    uVar2 = 0xfffffffd;
  }
  switch(uVar2) {
  case 0:
    if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x10);
  case 1:
    if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x14);
  case 2:
    if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x18);
  case 3:
    if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    return *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x1c);
  case 4:
    if (((*(byte *)(_DAT_00e6510c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6510c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar1 = *(int *)(*(int *)(_DAT_00e6510c + 0x50) + 0x20);
  }
  return iVar1;
}
