// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__Set (FrUIText_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x14d8a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Set(FrUIText *__this,System_String *font,System_String *text,UnityEngine_Color color,
                  void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam00e62fec == '\0') {
    func_0x00b9583c(0x12c1,font,-0x1a6fdffc - (int)text,method,text,method);
    cRam00e62fec = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e64fbc + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e64fbc + 0x50) = (GameApp *)uVar2;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = **(int **)(_DAT_00e64fbc + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
