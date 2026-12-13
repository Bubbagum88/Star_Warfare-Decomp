// UIAtlas - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAtlas___ctor (UIAtlas_o* __this, const MethodInfo* method);
// RVA 0x44d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::_ctor(UIAtlas *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c17c == '\0') {
    uVar1 = func_0x00e8e7f8(0x9c);
    *(undefined4 *)PTR_DAT_0127cbb8 = uVar1;
    uVar1 = func_0x00e8e864(0x800000cf);
    method = PTR_DAT_0127cb8c;
    *(undefined4 *)PTR_DAT_0127cb8c = uVar1;
    cRam0141c17c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbb8,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cb8c);
  __this->sprites = __this_00;
  __this->mPixelSize = 1.0;
  __this->mPMA = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}
