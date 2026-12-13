// UISpriteAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteAnimation__Update (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Update(UISpriteAnimation *__this,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 extraout_r0;
  System_String *pSVar4;
  int iVar5;
  UnityEngine_MonoBehaviour *__this_00;
  void *extraout_r2;
  void *pvVar6;
  void *method_00;
  void *method_01;
  UISprite *unaff_r5;
  UISprite *__this_01;
  int unaff_r6;
  undefined4 uVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d8;
  int iStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  int iStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UISpriteAnimation *pUStack_38;
  UISprite *pUStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  if (__this->mActive == false) {
    return;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&iStack_24,0x14);
    iVar3 = (*(code *)*puStack_20)(iStack_24);
    if ((iVar3 < 2) ||
       (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar2)) {
      return;
    }
    uVar8 = FixedToFP(CONCAT44(extraout_s1,__this->mFPS),0,0,0,0x20);
    if ((float)uVar8 <= 0.0) {
      return;
    }
    fVar10 = __this->mDelta;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar8 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar10),
                           CONCAT44(extraout_r0,extraout_r0),2);
    __this->mDelta = (float)uVar8;
    uVar9 = FixedToFP(CONCAT44(extraout_s3,__this->mFPS),0,0,0,0x20);
    fVar10 = 1.0 / (float)uVar9;
    if ((float)uVar8 <= fVar10) {
      return;
    }
    FloatVectorSub(uVar8,CONCAT44((int)((ulonglong)uVar9 >> 0x20),fVar10),2,0x20);
    pvVar6 = extraout_r2;
    if (__this != (UISpriteAnimation *)0x0) {
      __this->mDelta = 0.0;
      unaff_r5 = (UISprite *)(__this->mIndex + 1);
      __this->mIndex = (int)unaff_r5;
      pvVar6 = __this->mSpriteNames;
    }
    if (__this != (UISpriteAnimation *)0x0 && pvVar6 != (void *)0x0) {
      func_0x00e97d5c(&iStack_24,0x14);
      iVar3 = (*(code *)*puStack_20)(iStack_24);
      if ((int)unaff_r5 < iVar3) {
        cVar1 = __this->mActive;
      }
      else {
        __this->mIndex = 0;
        cVar1 = __this->mLoop;
        __this->mActive = (bool)cVar1;
      }
      if (cVar1 == '\0') {
        return;
      }
      if (__this->mSpriteNames != (void *)0x0) {
        unaff_r5 = __this->mSprite;
        unaff_r6 = __this->mIndex;
        func_0x00e97d5c(&iStack_24,0x1f);
        pSVar4 = (System_String *)(*(code *)*puStack_20)(iStack_24,unaff_r6);
        if ((unaff_r5 != (UISprite *)0x0) &&
           (UISprite::set_spriteName(unaff_r5,pSVar4,method_00), __this->mSprite != (UISprite *)0x0)
           ) {
          func_0x00e97d5c(&iStack_24,0xb);
          (*(code *)*puStack_20)(iStack_24);
          return;
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_28 = 0x5cea5;
  *(undefined1 *)(iVar3 + 0x28) = 1;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  pUStack_38 = __this;
  pUStack_34 = unaff_r5;
  iStack_30 = unaff_r6;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x1c),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  if (*(int *)(iVar3 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_40,0x14);
    iVar5 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar5 < 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x2c) != 0) {
      __this_01 = *(UISprite **)(iVar3 + 0x1c);
      uVar7 = *(undefined4 *)(iVar3 + 0x24);
      func_0x00e97d5c(&uStack_40,0x1f);
      pSVar4 = (System_String *)(*(code *)*puStack_3c)(uStack_40,uVar7);
      if ((__this_01 != (UISprite *)0x0) &&
         (UISprite::set_spriteName(__this_01,pSVar4,method_01), *(int *)(iVar3 + 0x1c) != 0)) {
        func_0x00e97d5c(&uStack_40,0xb);
        (*(code *)*puStack_3c)(uStack_40);
        return;
      }
    }
  }
  __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  uStack_44 = 0x5cf1f;
  iStack_4c = iVar3;
  ppiStack_48 = &piStack_2c;
  UnityEngine.Vector2::get_one(&pvStack_54,(void *)0x0);
  __this_00[2].klass = pvStack_54;
  __this_00[2].monitor = pvStack_50;
  UnityEngine.Vector2::get_one(&iStack_5c,(void *)0x0);
  __this_00[2].m_UnityRuntimeReferenceData.instanceID = iStack_5c;
  __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_58;
  UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
  return;
}
