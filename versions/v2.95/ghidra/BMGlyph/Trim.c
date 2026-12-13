// BMGlyph - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BMGlyph__Trim (BMGlyph_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x3a3dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMGlyph::Trim(BMGlyph *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = __this->width;
  iVar2 = __this->x;
  iVar4 = __this->y;
  iVar6 = __this->height;
  iVar5 = iVar3;
  if (iVar2 < xMin) {
    __this->x = xMin;
    iVar5 = iVar3 - (xMin - iVar2);
    __this->width = iVar5;
    __this->offsetX = (xMin - iVar2) + __this->offsetX;
  }
  iVar1 = iVar6;
  if (iVar4 < yMin) {
    __this->y = yMin;
    iVar1 = iVar6 - (yMin - iVar4);
    __this->height = iVar1;
    __this->offsetY = (yMin - iVar4) + __this->offsetY;
  }
  if (xMax < iVar2 + iVar3) {
    __this->width = (xMax - (iVar2 + iVar3)) + iVar5;
  }
  if (yMax < iVar6 + iVar4) {
    __this->height = iVar1 + (yMax - (iVar6 + iVar4));
  }
  return;
}
