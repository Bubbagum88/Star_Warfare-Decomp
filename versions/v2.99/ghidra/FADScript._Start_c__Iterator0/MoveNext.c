// FADScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FADScript__Start_c__Iterator0__MoveNext (FADScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2383c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FADScript.<Start>c__Iterator0::MoveNext(void *__this,void *method)

{
  int iVar1;
  UnityEngine_WWW *pUVar2;
  UnityEngine_Texture2D *pUVar3;
  int iVar4;
  bool bVar5;
  
  if (cRam00e7263a == '\0') {
    func_0x00b9583c(0x2b74);
    cRam00e7263a = '\x01';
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
    pUVar2 = *(UnityEngine_WWW **)((int)__this + 8);
    iVar1 = *(int *)((int)__this + 0xc);
    if (pUVar2 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    bVar5 = false;
    pUVar3 = UnityEngine.WWW::get_texture(pUVar2,(void *)0x0);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(UnityEngine_Texture2D **)(iVar1 + 0xc) = pUVar3;
    *(undefined4 *)((int)__this + 0x18) = 0xffffffff;
  }
  else if (iVar1 == 3) {
    pUVar2 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar2,_DAT_00e71274,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 8) = pUVar2;
    *(UnityEngine_WWW **)((int)__this + 0x10) = pUVar2;
    bVar5 = true;
    if (*(char *)((int)__this + 0x14) == '\0') {
      *(undefined4 *)((int)__this + 0x18) = 1;
    }
  }
  return bVar5;
}
