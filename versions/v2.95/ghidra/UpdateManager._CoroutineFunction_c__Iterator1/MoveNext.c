// UpdateManager.<CoroutineFunction>c__Iterator1 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UpdateManager__CoroutineFunction_c__Iterator1__MoveNext (UpdateManager__CoroutineFunction_c__Iterator1_o* __this, const MethodInfo* method);
// RVA 0x417f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpdateManager.<CoroutineFunction>c__Iterator1::MoveNext(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_Component *__this_00;
  undefined4 uVar5;
  UpdateManager *__this_01;
  void *pvVar6;
  void *__this_02;
  UnityEngine_GameObject *obj;
  uint uVar7;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar8;
  UnityEngine_Object *unaff_r5;
  void *pvVar9;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  uVar7 = *(uint *)((int)__this + 8);
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  if (uVar7 < 2) {
    bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
    if (bVar3) {
      if (*(UpdateManager **)((int)__this + 0x10) == (UpdateManager *)0x0) {
        __this_00 = (UnityEngine_Component *)func_0x00e899f0();
        if (cRam0141c108 == '\0') {
          uVar5 = func_0x00e8e7f8(0x37);
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
          uVar5 = func_0x00e8e864(0x800000bb);
          *(undefined4 *)PTR_DAT_0127c5e8 = uVar5;
          cRam0141c108 = '\x01';
        }
        UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
        uVar10 = FloatVectorSub(CONCAT44(__this_01,__this_01),
                                CONCAT44(extraout_s3,__this_00[2].klass),2,0x20);
        if ((float)(void *)uVar10 < 0.001) {
          return true;
        }
        __this_00[2].klass = __this_01;
        UpdateManager::UpdateList
                  (__this_01,(void *)__this_00[1].m_UnityRuntimeReferenceData.instanceID,
                   (float)__this_01,(void *)uVar10);
        bVar3 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
        puVar2 = PTR_DAT_0127c7d4;
        puVar1 = PTR_DAT_0127c5e8;
        pvVar6 = __this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
        if (pvVar6 != (void *)0x0) {
          if (0 < *(int *)((int)pvVar6 + 0xc)) {
            iVar8 = *(int *)((int)pvVar6 + 0xc) + 3;
            do {
              if (pvVar6 != (void *)0x0) {
                unaff_r5 = *(UnityEngine_Object **)((int)pvVar6 + 8);
              }
              if (pvVar6 == (void *)0x0 || unaff_r5 == (UnityEngine_Object *)0x0) goto LAB_00045a28;
              pvVar6 = (void *)(iVar8 + -4);
              if ((unaff_r5->m_UnityRuntimeReferenceData).cachedPtr <= pvVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar9 = (&unaff_r5->klass)[iVar8];
              if (bVar3) {
                if (pvVar9 == (void *)0x0) goto LAB_00045a28;
                if (*(float *)((int)pvVar9 + 0xc) < (float)__this_00[2].klass) goto LAB_00045940;
              }
              else {
                if (pvVar9 == (void *)0x0) goto LAB_00045a28;
LAB_00045940:
                bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,*(UnityEngine_Object **)((int)pvVar9 + 8),
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar4) {
                  unaff_r5 = *(UnityEngine_Object **)((int)pvVar9 + 8);
                  __this_02 = *(void **)puVar2;
                  method_01 = extraout_r2;
                  if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_02 + 0x60) == 0)) {
                    __this_02 = (void *)func_0x00e97f1c();
                    method_01 = extraout_r2_00;
                  }
                  NGUITools::Destroy(__this_02,unaff_r5,method_01);
                  *(undefined4 *)((int)pvVar9 + 8) = 0;
                }
                pvVar9 = __this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
                if (pvVar9 == (void *)0x0) goto LAB_00045a28;
                BetterList<UIWidget>::RemoveAt(pvVar9,(int)pvVar6,*(void **)puVar1);
              }
              if ((int)pvVar6 < 1) break;
              pvVar6 = __this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
              iVar8 = iVar8 + -1;
            } while( true );
          }
          if (__this_00[1].klass != (void *)0x0) {
            func_0x00e97d5c(&uStack_34,0x14);
            iVar8 = (*(code *)*puStack_30)(uStack_34);
            if (iVar8 == 0) {
              if (__this_00[1].monitor == (void *)0x0) goto LAB_00045a28;
              func_0x00e97d5c(&uStack_34,0x14);
              iVar8 = (*(code *)*puStack_30)(uStack_34);
              if (iVar8 == 0) {
                if (__this_00[1].m_UnityRuntimeReferenceData.instanceID == 0) goto LAB_00045a28;
                func_0x00e97d5c(&uStack_34,0x14);
                iVar8 = (*(code *)*puStack_30)(uStack_34);
                if (iVar8 == 0) {
                  pvVar6 = __this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
                  if (pvVar6 == (void *)0x0) goto LAB_00045a28;
                  if (*(int *)((int)pvVar6 + 0xc) == 0) {
                    obj = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
                    pvVar9 = *(void **)PTR_DAT_0127c7d4;
                    pvVar6 = extraout_r2_01;
                    if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar9 + 0x60) == 0)) {
                      pvVar9 = (void *)func_0x00e97f1c();
                      pvVar6 = extraout_r2_02;
                    }
                    NGUITools::Destroy(pvVar9,(UnityEngine_Object *)obj,pvVar6);
                    return false;
                  }
                }
              }
            }
            return true;
          }
        }
LAB_00045a28:
        iVar8 = func_0x00e899f0();
        *(undefined4 *)(iVar8 + 8) = 0xffffffff;
        return SUB41(iVar8,0);
      }
      bVar3 = UpdateManager::CoroutineUpdate(*(UpdateManager **)((int)__this + 0x10),method_00);
      if (bVar3) {
        *(undefined4 *)((int)__this + 8) = 1;
        *(undefined4 *)((int)__this + 0xc) = 0;
        return true;
      }
    }
    *(undefined4 *)((int)__this + 8) = 0xffffffff;
  }
  return false;
}
