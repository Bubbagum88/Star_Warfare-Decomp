// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIFont__RecalculateDynamicOffset (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4bcf4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFont::RecalculateDynamicOffset(UIFont *__this,void *method)

{
  bool bVar1;
  float fVar2;
  void *objA;
  void *objB;
  bool bVar3;
  UnityEngine_Font *pUVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fStack_68;
  float fStack_64;
  UnityEngine_CharacterInfo UStack_60;
  
  if (cRam00e72fa0 == '\0') {
    func_0x00b9583c(0x2cb4);
    cRam00e72fa0 = '\x01';
  }
  func_0x00112de0(&UStack_60,0x34);
  pUVar4 = __this->mDynamicFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = false;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = __this->mDynamicFont;
    iVar5 = __this->mDynamicFontSize;
    iVar6 = __this->mDynamicFontStyle;
    if (pUVar4 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Font::RequestCharactersInTexture(pUVar4,_DAT_00e71654,iVar5,iVar6,(void *)0x0);
    pUVar4 = __this->mDynamicFont;
    iVar6 = __this->mDynamicFontSize;
    iVar5 = __this->mDynamicFontStyle;
    if (pUVar4 == (UnityEngine_Font *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Font::GetCharacterInfo(pUVar4,0x6a,&UStack_60,iVar6,iVar5,(void *)0x0);
    fVar7 = (float)VectorSignedToFloat(__this->mDynamicFontSize,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)func_0x00ae9260(&UStack_60.vert,0);
    fStack_64 = __this->mDynamicFontOffset;
    objA = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_64);
    fStack_68 = fVar7 + fVar2;
    objB = (void *)func_0x00bcd24c(_DAT_00e637f0,&fStack_68);
    bVar1 = System.Object::Equals((void *)0x0,objA,objB,(void *)0x0);
    bVar3 = !bVar1;
    if (!bVar1) {
      __this->mDynamicFontOffset = fVar7 + fVar2;
    }
  }
  return bVar3;
}
