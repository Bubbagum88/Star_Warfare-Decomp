// MRect - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MRect__Free (MRect_o* __this, const MethodInfo* method);
// RVA 0x100ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MRect::Free(MRect *__this,void *method)

{
  __this->nBGColor = (void *)0x0;
  __this->byBorderThick = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->nBorderColor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->sArcLen = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->sWidth = (void *)0x0;
  __this->sHeight = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __this->bHasBGColor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __this->nBGColor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
