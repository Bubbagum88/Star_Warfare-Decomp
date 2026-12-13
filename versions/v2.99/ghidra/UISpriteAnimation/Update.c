// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation__Update (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x518718

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Update(UISpriteAnimation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  float extraout_r0;
  int iVar4;
  System_String *value;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar5;
  UISprite *pUVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (cRam00e7316c == '\0') {
    func_0x00b9583c(0x2ebe);
    method = (void *)0x1;
    cRam00e7316c = '\x01';
  }
  if (__this->mActive != false) {
    pvVar5 = __this->mSpriteNames;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(__this->mActive,method);
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e66e0c);
    if (((1 < iVar3) &&
        (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), bVar2)) &&
       (0 < __this->mFPS)) {
      fVar9 = __this->mDelta;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      fVar9 = fVar9 + extraout_r0;
      __this->mDelta = fVar9;
      fVar7 = (float)VectorSignedToFloat(__this->mFPS,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = 1.0 / fVar7;
      if (fVar7 < fVar9) {
        fVar8 = 0.0;
        if (0.0 < fVar7) {
          fVar8 = fVar9 - fVar7;
        }
        __this->mDelta = fVar8;
        iVar3 = __this->mIndex + 1;
        __this->mIndex = iVar3;
        pvVar5 = __this->mSpriteNames;
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar5,_DAT_00e66e0c);
        if (iVar3 < iVar4) {
          cVar1 = __this->mActive;
        }
        else {
          __this->mIndex = 0;
          cVar1 = __this->mLoop;
          __this->mActive = (bool)cVar1;
        }
        if (cVar1 != '\0') {
          pvVar5 = __this->mSpriteNames;
          pUVar6 = __this->mSprite;
          iVar3 = __this->mIndex;
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
          }
          value = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar5,iVar3,_DAT_00e67824);
          pvVar5 = extraout_r2;
          if (pUVar6 == (UISprite *)0x0) {
            func_0x00bbf674();
            pvVar5 = extraout_r2_00;
          }
          UISprite::set_spriteName(pUVar6,value,pvVar5);
          pUVar6 = __this->mSprite;
          if (pUVar6 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
                    /* WARNING: Could not recover jumptable at 0x005288cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)pUVar6->klass + 0x10c))
                    (pUVar6,*(undefined4 *)((int)pUVar6->klass + 0x110));
          return;
        }
      }
    }
  }
  return;
}
