// NetStatisticsUIBase.<PostTwitter>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIBase__PostTwitter_c__Iterator0__MoveNext (NetStatisticsUIBase__PostTwitter_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x43de70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase.<PostTwitter>c__Iterator0::MoveNext(void *__this,void *method)

{
  int iVar1;
  UnityEngine_WWW *pUVar2;
  void *image;
  int iVar3;
  bool bVar4;
  System_String *pSVar5;
  
  if (cRam00e72e80 == '\0') {
    func_0x00b9583c(0x2b6c);
    cRam00e72e80 = '\x01';
  }
  iVar3 = *(int *)((int)__this + 0x1c);
  *(undefined4 *)((int)__this + 0x1c) = 0xffffffff;
  iVar1 = 0;
  bVar4 = false;
  if (iVar3 == 1) {
    iVar1 = 4;
  }
  if (iVar3 == 0) {
    iVar1 = 3;
  }
  if (iVar1 == 4) {
    pUVar2 = *(UnityEngine_WWW **)((int)__this + 0xc);
    pSVar5 = *(System_String **)((int)__this + 0x10);
    if (pUVar2 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    image = UnityEngine.WWW::get_bytes(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    TwitterAndroid::postUpdateWithImage((void *)0x0,pSVar5,image,(void *)0x0);
    *(undefined4 *)((int)__this + 0xc) = 0;
    *(undefined4 *)((int)__this + 0x1c) = 0xffffffff;
  }
  else if (iVar1 == 3) {
    pSVar5 = *(System_String **)((int)__this + 8);
    pUVar2 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar2,pSVar5,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 0xc) = pUVar2;
    *(UnityEngine_WWW **)((int)__this + 0x14) = pUVar2;
    bVar4 = true;
    if (*(char *)((int)__this + 0x18) == '\0') {
      *(undefined4 *)((int)__this + 0x1c) = 1;
    }
  }
  return bVar4;
}
