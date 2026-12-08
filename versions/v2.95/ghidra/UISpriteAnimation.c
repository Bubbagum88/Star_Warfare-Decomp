// UISpriteAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISpriteAnimation___ctor (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::_ctor(UISpriteAnimation *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  
  if (cRam0141c350 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar2;
    uVar2 = func_0x00e8e864(0x8000007c);
    cRam0141c350 = '\x01';
    *(undefined4 *)PTR_DAT_0127c770 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  __this->mFPS = 0x1e;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127c784;
  __this->mPrefix = (void *)**(undefined4 **)(iVar3 + 0x50);
  __this->mLoop = true;
  __this->mActive = true;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c770);
  __this->mSpriteNames = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// int32_t UISpriteAnimation__get_frames (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_frames(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mSpriteNames == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x10);
  }
  func_0x00e97d5c(&uStack_10,0x14);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return iVar1;
}



// int32_t UISpriteAnimation__get_framesPerSecond (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_framesPerSecond(UISpriteAnimation *__this,void *method)

{
  return __this->mFPS;
}



// void UISpriteAnimation__set_framesPerSecond (UISpriteAnimation_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x58b3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_framesPerSecond(UISpriteAnimation *__this,int value,void *method)

{
  __this->mFPS = value;
  return;
}



// System_String_o* UISpriteAnimation__get_namePrefix (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISpriteAnimation::get_namePrefix(UISpriteAnimation *__this,void *method)

{
  return __this->mPrefix;
}



// void UISpriteAnimation__set_namePrefix (UISpriteAnimation_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x58b44

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_namePrefix(UISpriteAnimation *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  UISprite *pUVar5;
  UIAtlas *__this_00;
  void *pvVar6;
  int iVar7;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  int iVar9;
  System_String *pSVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c354 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c354 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  pSVar10 = __this->mPrefix;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Inequality((void *)0x0,pSVar10,value,(void *)0x0);
  if (!bVar2) {
    return;
  }
  __this->mPrefix = value;
  if (cRam0141c358 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar4;
    uVar4 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar4;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar5 = (UISprite *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca8c);
    __this->mSprite = pUVar5;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->mSprite != (UISprite *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mSprite->mAtlas,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar5 = __this->mSprite;
      __this_00 = (UIAtlas *)0x0;
      if (pUVar5 != (UISprite *)0x0) {
        __this_00 = pUVar5->mAtlas;
      }
      if ((pUVar5 != (UISprite *)0x0 && __this_00 != (UIAtlas *)0x0) &&
         (pvVar6 = UIAtlas::get_spriteList(__this_00,method_00), pvVar6 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar6);
        iVar3 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar3) {
          iVar9 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,pvVar6);
            iVar7 = (*(code *)*puStack_24)(uStack_28,iVar9);
            pSVar10 = __this->mPrefix;
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
            pvVar8 = extraout_r2;
            if (bVar2) {
LAB_0005cd2a:
              if (iVar7 != 0) {
                pvVar8 = __this->mSpriteNames;
              }
              if (iVar7 == 0 || pvVar8 == (void *)0x0) goto LAB_0005cd70;
              uVar4 = *(undefined4 *)(iVar7 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar4);
            }
            else {
              pSVar10 = (System_String *)0x0;
              if (iVar7 != 0) {
                pSVar10 = *(System_String **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pSVar10 == (System_String *)0x0) goto LAB_0005cd70;
              bVar2 = System.String::StartsWith(pSVar10,__this->mPrefix,(void *)0x0);
              pvVar8 = extraout_r2_00;
              if (bVar2) goto LAB_0005cd2a;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar3);
        }
        if (__this->mSpriteNames != (void *)0x0) {
          System.Collections.Generic.List<string>::Sort
                    (__this->mSpriteNames,*(void **)PTR_DAT_0127cb88);
          return;
        }
      }
    }
  }
LAB_0005cd70:
  func_0x00e899f0();
  return;
}



// void UISpriteAnimation__RebuildSpriteList (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58bc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::RebuildSpriteList(UISpriteAnimation *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UISprite *pUVar4;
  UIAtlas *__this_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  int iVar9;
  System_String *pSVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c358 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar3;
    uVar3 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar3;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar4 = (UISprite *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca8c);
    __this->mSprite = pUVar4;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->mSprite != (UISprite *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mSprite->mAtlas,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar4 = __this->mSprite;
      __this_00 = (UIAtlas *)0x0;
      if (pUVar4 != (UISprite *)0x0) {
        __this_00 = pUVar4->mAtlas;
      }
      if ((pUVar4 != (UISprite *)0x0 && __this_00 != (UIAtlas *)0x0) &&
         (pvVar5 = UIAtlas::get_spriteList(__this_00,method_00), pvVar5 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar6) {
          iVar9 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,pvVar5);
            iVar7 = (*(code *)*puStack_24)(uStack_28,iVar9);
            pSVar10 = __this->mPrefix;
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
            pvVar8 = extraout_r2;
            if (bVar2) {
LAB_0005cd2a:
              if (iVar7 != 0) {
                pvVar8 = __this->mSpriteNames;
              }
              if (iVar7 == 0 || pvVar8 == (void *)0x0) goto LAB_0005cd70;
              uVar3 = *(undefined4 *)(iVar7 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar3);
            }
            else {
              pSVar10 = (System_String *)0x0;
              if (iVar7 != 0) {
                pSVar10 = *(System_String **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pSVar10 == (System_String *)0x0) goto LAB_0005cd70;
              bVar2 = System.String::StartsWith(pSVar10,__this->mPrefix,(void *)0x0);
              pvVar8 = extraout_r2_00;
              if (bVar2) goto LAB_0005cd2a;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar6);
        }
        if (__this->mSpriteNames != (void *)0x0) {
          System.Collections.Generic.List<string>::Sort
                    (__this->mSpriteNames,*(void **)PTR_DAT_0127cb88);
          return;
        }
      }
    }
  }
LAB_0005cd70:
  func_0x00e899f0();
  return;
}



// bool UISpriteAnimation__get_loop (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISpriteAnimation::get_loop(UISpriteAnimation *__this,void *method)

{
  return __this->mLoop;
}



// void UISpriteAnimation__set_loop (UISpriteAnimation_o* __this, bool value, const MethodInfo* method);
// RVA 0x58d78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::set_loop(UISpriteAnimation *__this,bool value,void *method)

{
  __this->mLoop = value;
  return;
}



// bool UISpriteAnimation__get_isPlaying (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISpriteAnimation::get_isPlaying(UISpriteAnimation *__this,void *method)

{
  return __this->mActive;
}



// void UISpriteAnimation__Start (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58d84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Start(UISpriteAnimation *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UISprite *pUVar4;
  UIAtlas *__this_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  int iVar9;
  System_String *pSVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c358 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x80000102);
    *(undefined4 *)PTR_DAT_0127ca8c = uVar3;
    uVar3 = func_0x00e8e864(0x80000103);
    cRam0141c358 = '\x01';
    *(undefined4 *)PTR_DAT_0127cb88 = uVar3;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar4 = (UISprite *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca8c);
    __this->mSprite = pUVar4;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    if (__this->mSprite != (UISprite *)0x0) {
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mSprite->mAtlas,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar4 = __this->mSprite;
      __this_00 = (UIAtlas *)0x0;
      if (pUVar4 != (UISprite *)0x0) {
        __this_00 = pUVar4->mAtlas;
      }
      if ((pUVar4 != (UISprite *)0x0 && __this_00 != (UIAtlas *)0x0) &&
         (pvVar5 = UIAtlas::get_spriteList(__this_00,method_00), pvVar5 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        puVar1 = PTR_DAT_0127c380;
        if (0 < iVar6) {
          iVar9 = 0;
          do {
            func_0x00e97d5c(&uStack_28,0x1f,pvVar5);
            iVar7 = (*(code *)*puStack_24)(uStack_28,iVar9);
            pSVar10 = __this->mPrefix;
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar10,(void *)0x0);
            pvVar8 = extraout_r2;
            if (bVar2) {
LAB_0005cd2a:
              if (iVar7 != 0) {
                pvVar8 = __this->mSpriteNames;
              }
              if (iVar7 == 0 || pvVar8 == (void *)0x0) goto LAB_0005cd70;
              uVar3 = *(undefined4 *)(iVar7 + 8);
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar3);
            }
            else {
              pSVar10 = (System_String *)0x0;
              if (iVar7 != 0) {
                pSVar10 = *(System_String **)(iVar7 + 8);
              }
              if (iVar7 == 0 || pSVar10 == (System_String *)0x0) goto LAB_0005cd70;
              bVar2 = System.String::StartsWith(pSVar10,__this->mPrefix,(void *)0x0);
              pvVar8 = extraout_r2_00;
              if (bVar2) goto LAB_0005cd2a;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar6);
        }
        if (__this->mSpriteNames != (void *)0x0) {
          System.Collections.Generic.List<string>::Sort
                    (__this->mSpriteNames,*(void **)PTR_DAT_0127cb88);
          return;
        }
      }
    }
  }
LAB_0005cd70:
  func_0x00e899f0();
  return;
}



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



// void UISpriteAnimation__Reset (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::Reset(UISpriteAnimation *__this,void *method)

{
  bool bVar1;
  int iVar2;
  System_String *value;
  UnityEngine_MonoBehaviour *__this_00;
  void *method_00;
  UISprite *__this_01;
  int iStack_38;
  void *pvStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  UISpriteAnimation *pUStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  __this->mActive = true;
  __this->mIndex = 0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mSprite,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->mSpriteNames != (void *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x14);
    iVar2 = (*(code *)*uStack_18)(uStack_1c);
    if (iVar2 < 1) {
      return;
    }
    if (__this->mSpriteNames != (void *)0x0) {
      __this_01 = __this->mSprite;
      iVar2 = __this->mIndex;
      func_0x00e97d5c(&uStack_1c,0x1f);
      value = (System_String *)(*(code *)*uStack_18)(uStack_1c,iVar2);
      if ((__this_01 != (UISprite *)0x0) &&
         (UISprite::set_spriteName(__this_01,value,method_00), __this->mSprite != (UISprite *)0x0))
      {
        func_0x00e97d5c(&uStack_1c,0xb);
        (*(code *)*uStack_18)(uStack_1c);
        return;
      }
    }
  }
  __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
  uStack_20 = 0x5cf1f;
  pUStack_28 = __this;
  iStack_24 = (int)register0x00000054 + -8;
  UnityEngine.Vector2::get_one(&pvStack_30,(void *)0x0);
  __this_00[2].klass = pvStack_30;
  __this_00[2].monitor = pvStack_2c;
  UnityEngine.Vector2::get_one(&iStack_38,(void *)0x0);
  __this_00[2].m_UnityRuntimeReferenceData.instanceID = iStack_38;
  __this_00[2].m_UnityRuntimeReferenceData.cachedPtr = pvStack_34;
  UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
  return;
}



