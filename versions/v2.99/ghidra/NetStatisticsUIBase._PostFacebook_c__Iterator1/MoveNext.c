// NetStatisticsUIBase.<PostFacebook>c__Iterator1 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NetStatisticsUIBase__PostFacebook_c__Iterator1__MoveNext (NetStatisticsUIBase__PostFacebook_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x43db9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIBase.<PostFacebook>c__Iterator1::MoveNext(void *__this,void *method)

{
  int iVar1;
  UnityEngine_WWW *pUVar2;
  Facebook *pFVar3;
  void *image;
  int iVar4;
  bool bVar5;
  System_String *pSVar6;
  System_String *message;
  
  if (cRam00e72e7e == '\0') {
    func_0x00b9583c(0x2b69);
    cRam00e72e7e = '\x01';
  }
  iVar4 = *(int *)((int)__this + 0x18);
  *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  iVar1 = 0;
  bVar5 = false;
  if (iVar4 == 1) {
    iVar1 = 4;
  }
  if (iVar4 == 0) {
    iVar1 = 3;
  }
  if (iVar1 == 4) {
    if (((*(byte *)(_DAT_00e64f58 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f58 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pFVar3 = Facebook::get_instance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = *(System_String **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x44);
    pSVar6 = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
    if (pFVar3 == (Facebook *)0x0) {
      func_0x00bbf674();
    }
    Facebook::postMessageWithLinkAndLinkToImage
              (pFVar3,message,pSVar6,_DAT_00e7106c,_DAT_00e71070,_DAT_00e71074,(void *)0x0,
               (void *)0x0);
    pFVar3 = Facebook::get_instance((void *)0x0,(void *)0x0);
    pUVar2 = *(UnityEngine_WWW **)((int)__this + 0xc);
    if (pUVar2 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = false;
    image = UnityEngine.WWW::get_bytes(pUVar2,(void *)0x0);
    if (pFVar3 == (Facebook *)0x0) {
      func_0x00bbf674();
    }
    Facebook::postImage(pFVar3,image,_DAT_00e71078,(void *)0x0,(void *)0x0);
    *(undefined4 *)((int)__this + 0xc) = 0;
    *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  }
  else if (iVar1 == 3) {
    pSVar6 = *(System_String **)((int)__this + 8);
    pUVar2 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar2,pSVar6,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 0xc) = pUVar2;
    *(UnityEngine_WWW **)((int)__this + 0x10) = pUVar2;
    bVar5 = true;
    if (*(char *)((int)__this + 0x14) == '\0') {
      *(undefined4 *)((int)__this + 0x18) = 1;
    }
  }
  return bVar5;
}
