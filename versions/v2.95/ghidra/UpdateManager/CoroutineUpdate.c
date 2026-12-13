// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UpdateManager__CoroutineUpdate (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpdateManager::CoroutineUpdate(UpdateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  UpdateManager *__this_00;
  void *pvVar6;
  void *__this_01;
  UnityEngine_GameObject *obj;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar7;
  UnityEngine_Object *unaff_r5;
  void *pvVar8;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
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
    return true;
  }
  __this->mTime = (float)__this_00;
  UpdateList(__this_00,__this->mOnCoro,(float)__this_00,(void *)uVar9);
  bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c7d4;
  puVar1 = PTR_DAT_0127c5e8;
  pvVar6 = __this->mDest;
  if (pvVar6 != (void *)0x0) {
    if (0 < *(int *)((int)pvVar6 + 0xc)) {
      iVar7 = *(int *)((int)pvVar6 + 0xc) + 3;
      do {
        if (pvVar6 != (void *)0x0) {
          unaff_r5 = *(UnityEngine_Object **)((int)pvVar6 + 8);
        }
        if (pvVar6 == (void *)0x0 || unaff_r5 == (UnityEngine_Object *)0x0) goto LAB_00045a28;
        pvVar6 = (void *)(iVar7 + -4);
        if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar8 = (&unaff_r5->klass)[iVar7];
        if (bVar3) {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
          if (*(float *)((int)pvVar8 + 0xc) < __this->mTime) goto LAB_00045940;
        }
        else {
          if (pvVar8 == (void *)0x0) goto LAB_00045a28;
LAB_00045940:
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)pvVar8 + 8),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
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
          BetterList<UIWidget>::RemoveAt(__this->mDest,(int)pvVar6,*(void **)puVar1);
        }
        if ((int)pvVar6 < 1) break;
        pvVar6 = __this->mDest;
        iVar7 = iVar7 + -1;
      } while( true );
    }
    if (__this->mOnUpdate != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 == 0) {
        if (__this->mOnLate == (void *)0x0) goto LAB_00045a28;
        func_0x00e97d5c(&uStack_28,0x14);
        iVar7 = (*(code *)*puStack_24)(uStack_28);
        if (iVar7 == 0) {
          if (__this->mOnCoro == (void *)0x0) goto LAB_00045a28;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar7 = (*(code *)*puStack_24)(uStack_28);
          if (iVar7 == 0) {
            if (__this->mDest == (void *)0x0) goto LAB_00045a28;
            if (*(int *)((int)__this->mDest + 0xc) == 0) {
              obj = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
              pvVar8 = *(void **)PTR_DAT_0127c7d4;
              pvVar6 = extraout_r2_01;
              if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0))
              {
                pvVar8 = (void *)func_0x00e97f1c();
                pvVar6 = extraout_r2_02;
              }
              NGUITools::Destroy(pvVar8,(UnityEngine_Object *)obj,pvVar6);
              return false;
            }
          }
        }
      }
      return true;
    }
  }
LAB_00045a28:
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(iVar7 + 8) = 0xffffffff;
  return SUB41(iVar7,0);
}
