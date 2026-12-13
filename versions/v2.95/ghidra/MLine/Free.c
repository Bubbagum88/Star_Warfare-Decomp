// MLine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MLine__Free (MLine_o* __this, const MethodInfo* method);
// RVA 0x100710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MLine::Free(MLine *__this,void *method)

{
  __this->sWidth = (void *)0x0;
  __this->sHeight = (void *)0x0;
  __this->nColor = (void *)0x0;
  __this->byLineThick = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->sPx = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->sPy = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
