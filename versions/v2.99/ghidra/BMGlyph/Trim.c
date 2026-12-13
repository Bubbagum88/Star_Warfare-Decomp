// BMGlyph - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMGlyph__Trim (BMGlyph_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x250e84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMGlyph::Trim(BMGlyph *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = __this->width;
  iVar3 = __this->x;
  iVar5 = __this->y;
  iVar2 = __this->height;
  iVar6 = iVar4;
  if (iVar3 < xMin) {
    __this->x = xMin;
    iVar6 = iVar4 - (xMin - iVar3);
    __this->width = iVar6;
    __this->offsetX = __this->offsetX + (xMin - iVar3);
  }
  iVar4 = iVar4 + iVar3;
  iVar3 = iVar2;
  if (iVar5 < yMin) {
    __this->y = yMin;
    iVar3 = iVar2 - (yMin - iVar5);
    __this->height = iVar3;
    __this->offsetY = __this->offsetY + (yMin - iVar5);
  }
  iVar1 = xMax;
  if (xMax < iVar4) {
    iVar1 = xMax - iVar4;
  }
  if (xMax < iVar4) {
    __this->width = iVar1 + iVar6;
  }
  if (yMax < iVar2 + iVar5) {
    __this->height = (yMax - (iVar2 + iVar5)) + iVar3;
  }
  return;
}
