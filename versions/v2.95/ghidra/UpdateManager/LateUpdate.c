// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__LateUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41f98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::LateUpdate(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  UpdateManager *__this_00;
  void *__this_01;
  UnityEngine_GameObject *obj;
  UpdateManager *__this_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar6;
  UnityEngine_Object *unaff_r5;
  void *pvVar7;
  void *pvVar8;
  float delta;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar7 = __this->mOnLate;
  delta = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  UpdateList(__this_02,pvVar7,delta,__this_02);
  bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (bVar4) {
    return;
  }
  if (cRam0141c108 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x800000bb);
    *(undefined4 *)PTR_DAT_0127c5e8 = uVar5;
    cRam0141c108 = '\x01';
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  uVar9 = FloatVectorSub(CONCAT44(__this_00,__this_00),CONCAT44(extraout_s3,__this->mTime),2,0x20);
  if ((float)(void *)uVar9 < 0.001) {
    return;
  }
  __this->mTime = (float)__this_00;
  UpdateList(__this_00,__this->mOnCoro,(float)__this_00,(void *)uVar9);
  bVar4 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c5e8;
  pvVar7 = __this->mDest;
  if (pvVar7 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar7 + 0xc)) {
      iVar6 = *(int *)((int)pvVar7 + 0xc) + 3;
      do {
        if (pvVar7 != (void *)0x0) {
          unaff_r5 = *(UnityEngine_Object **)((int)pvVar7 + 8);
        }
        if (pvVar7 == (void *)0x0 || unaff_r5 == (UnityEngine_Object *)0x0) goto LAB_00045a28;
        pvVar7 = (void *)(iVar6 + -4);
        if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar8 = (&unaff_r5->klass)[iVar6];
        if (bVar4) {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
          if (*(float *)((int)pvVar8 + 0xc) < __this->mTime) goto LAB_00045940;
        }
        else {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
LAB_00045940:
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 8),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            unaff_r5 = *(UnityEngine_Object **)((int)pvVar8 + 8);
            __this_01 = *(void **)puVar2;
            method_00 = extraout_r2;
            if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_01 + 0x60) == 0)) {
              __this_01 = (void *)func_0x00e97f1c();
              method_00 = extraout_r2_00;
            }
            NGUITools::Destroy(__this_01,unaff_r5,method_00);
            *(undefined4 *)((int)pvVar8 + 8) = 0;
          }
          if (__this->mDest == (void *)0x0) goto LAB_00045a28;
          BetterList<UIWidget>::RemoveAt(__this->mDest,(int)pvVar7,*(void **)puVar1);
        }
        if ((int)pvVar7 < 1) break;
        pvVar7 = __this->mDest;
        iVar6 = iVar6 + -1;
      } while( true );
    }
    if (__this->mOnUpdate != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar6 = (*(code *)*puStack_24)(uStack_28);
      if (iVar6 == 0) {
        if (__this->mOnLate == (void *)0x0) goto LAB_00045a28;
        func_0x00e97d5c(&uStack_28,0x14);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 == 0) {
          if (__this->mOnCoro == (void *)0x0) goto LAB_00045a28;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 == 0) {
            if (__this->mDest == (void *)0x0) goto LAB_00045a28;
            if (*(int *)((int)__this->mDest + 0xc) == 0) {
              obj = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
              pvVar8 = *(void **)PTR_DAT_0127c7d4;
              pvVar7 = extraout_r2_01;
              if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0))
              {
                pvVar8 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_02;
              }
              NGUITools::Destroy(pvVar8,(UnityEngine_Object *)obj,pvVar7);
            }
          }
        }
      }
      return;
    }
  }
LAB_00045a28:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 8) = 0xffffffff;
  return;
}
