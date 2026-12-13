// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText__Draw (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14dbcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::Draw(FrUIText *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((((uint)__this[1].m_CharacterSpacing & 0x10000) != 0) && (__this->m_TextWidth == 0.0)) {
    func_0x00ba83b8();
    __this = _DAT_00e64fbc;
  }
  if (*(int *)(__this->m_Color).b == 0) {
    uVar2 = func_0x00bcd2dc();
    GameApp::_ctor((GameApp *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if ((((uint)_DAT_00e64fbc[1].m_CharacterSpacing & 0x10000) != 0) &&
       (_DAT_00e64fbc->m_TextWidth == 0.0)) {
      func_0x00ba83b8();
    }
    *(GameApp **)(_DAT_00e64fbc->m_Color).b = (GameApp *)uVar2;
    iVar1 = *(int *)(_DAT_00e64fbc->m_Color).b;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar1 + 0x24) = 1;
    iVar1 = *(int *)(_DAT_00e64fbc->m_Color).b;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
    iVar1 = *(int *)(_DAT_00e64fbc->m_Color).b;
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x39) = 0;
    UnityEngine.Application::set_targetFrameRate((void *)0x0,0x3c,(void *)0x0);
    __this = _DAT_00e64fbc;
  }
  if ((((uint)__this[1].m_CharacterSpacing & 0x10000) != 0) && (__this->m_TextWidth == 0.0)) {
    func_0x00ba83b8();
  }
  return;
}
