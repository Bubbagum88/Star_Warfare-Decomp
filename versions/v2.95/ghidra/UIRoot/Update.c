// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIRoot__Update (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Update(UIRoot *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  UIWidget *__this_00;
  void *method_00;
  System_String *methodName;
  System_String *methodName_00;
  void *parameter;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar8;
  undefined *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r10;
  int unaff_r11;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar10;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStackY_a4;
  int iStackY_9c;
  int iStackY_98;
  int ***pppiStackY_94;
  undefined4 uStackY_90;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  System_String *pSStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  UnityEngine_Object *pUStack_70;
  UnityEngine_Object *pUStack_6c;
  undefined *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  void *pvStack_20;
  int iStack_1c;
  
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    iVar4 = get_activeHeight(__this,method_00);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    if (0.0 < (float)uVar12) {
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (undefined *)0x0;
        uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0.0 / (float)uVar12);
        UVar1 = UnityEngine.Transform::get_localScale
                          ((UnityEngine_Transform *)&pvStack_24,__this->mTrans);
        fVar10 = 1.4013e-45;
        x = 1.4013e-45;
        uVar12 = FloatVectorSub(CONCAT44(UVar1.y,pvStack_24),uVar11,2,0x20);
        uVar12 = FloatVectorAbsolute(uVar12,4);
        fVar9 = (float)uVar12;
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (fVar9 <= 1.4013e-45) {
          uVar12 = FloatVectorSub(CONCAT44(uVar5,pvStack_20),uVar11,2,0x20);
          fVar9 = 1.4013e-45;
          uVar5 = 1;
          uVar12 = FloatVectorAbsolute(uVar12,4);
          fVar10 = (float)uVar12;
          x = (float)((ulonglong)uVar12 >> 0x20);
          if (fVar10 <= 1.4013e-45) {
            uVar12 = FloatVectorSub(CONCAT44(1,iStack_1c),uVar11,2,0x20);
            fVar9 = 1.4013e-45;
            uVar5 = 1;
            uVar12 = FloatVectorAbsolute(uVar12,4);
            fVar10 = (float)uVar12;
            x = (float)((ulonglong)uVar12 >> 0x20);
            if (fVar10 <= 1.4013e-45) {
              return;
            }
          }
        }
        __this_01 = __this->mTrans;
        uStack_2c = 0;
        pvStack_30 = (void *)0x0;
        uStack_28 = 0;
        uStack_34 = 0;
        UVar1.y = (float)uVar5;
        UVar1.x = fVar9;
        UVar1.z = fVar10;
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_30);
        if (__this_01 != (UnityEngine_Transform *)0x0) {
          uStack_34 = 0;
          value.y = (float)extraout_s1;
          value.x = (float)extraout_s0;
          value.z = extraout_s2;
          UnityEngine.Transform::set_localScale(__this_01,value,pvStack_30);
          return;
        }
      }
      func_0x00e899f0();
      uStack_38 = 0x5892f;
      pUVar8 = (UnityEngine_Object *)0x141c328;
      piStack_3c = (int *)((int)register0x00000054 + -8);
      if (cRam0141c328 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c834;
      }
      else {
        iVar4 = func_0x00e8e7f8(0x4a);
        *(int *)PTR_DAT_0127c834 = iVar4;
        cRam0141c328 = '\x01';
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)PTR_DAT_0127c834;
      }
      if (**(int **)(iVar4 + 0x50) != 0) {
        func_0x00e97d5c(&uStack_5c,0x14);
        unaff_r11 = (*(code *)*puStack_58)(uStack_5c);
        unaff_r5 = PTR_DAT_0127c834;
        if (0 < unaff_r11) {
          unaff_r6 = 0;
          do {
            iVar4 = *(int *)unaff_r5;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)unaff_r5;
            }
            unaff_r10 = &uStack_5c;
            if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058a20;
            func_0x00e97d5c(&uStack_5c,0x1f);
            pUVar8 = (UnityEngine_Object *)(*(code *)*puStack_58)(uStack_5c,unaff_r6);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              unaff_r10 = &uStack_5c;
              if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_00058a20;
              UnityEngine.Component::BroadcastMessage
                        ((UnityEngine_Component *)pUVar8,methodName,1,(void *)0x0);
            }
            unaff_r6 = unaff_r6 + 1;
          } while (unaff_r6 < unaff_r11);
        }
        return;
      }
LAB_00058a20:
      func_0x00e899f0();
      uStack_60 = 0x58a25;
      iVar4 = 0x141c32c;
      pSStack_7c = methodName;
      puStack_78 = (undefined1 *)unaff_r10;
      iStack_74 = unaff_r11;
      pUStack_70 = pUVar8;
      pUStack_6c = (UnityEngine_Object *)unaff_r5;
      puStack_68 = (undefined *)unaff_r6;
      ppiStack_64 = &piStack_3c;
      if (cRam0141c32c == '\0') {
        uVar5 = func_0x00e8e7f8(0x4a);
        *(undefined4 *)PTR_DAT_0127c834 = uVar5;
        uVar5 = func_0x00e8f1d0(0xb1);
        *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
        cRam0141c32c = '\x01';
      }
      puVar2 = PTR_DAT_0127c834;
      if (parameter == (void *)0x0) {
        iVar4 = *(int *)PTR_DAT_0127cd84;
        puStack_68 = (undefined *)pUStack_6c;
        pUStack_6c = pUStack_70;
        if (cRam0142463c == '\0') {
          uVar5 = func_0x00e8f1d0(0x7c5,iVar4,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
          cRam0142463c = '\x01';
        }
        if (iVar4 == 0) {
          uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(&iStack_74,3,iVar4);
          uVar5 = (*pUStack_70->klass)(iStack_74);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(2,uVar5,0);
        return;
      }
      iVar6 = *(int *)PTR_DAT_0127c834;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      if (**(int **)(iVar6 + 0x50) == 0) {
LAB_00058b42:
        __this_00 = (UIWidget *)func_0x00e899f0();
        uStackY_90 = 0x58b47;
        *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
        __this_00[1].mMat = (UnityEngine_Material *)0x4;
        __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
        iStackY_98 = iVar4;
        pppiStackY_94 = &ppiStack_64;
        UnityEngine.Vector3::get_one(&uStackY_a4,(void *)0x0);
        __this_00[1].mVisibleFlag = iStackY_9c;
        __this_00[1].mDiffScale.y = (float)(undefined4)uStackY_a4;
        __this_00[1].mDiffScale.z = (float)uStackY_a4._4_4_;
        UIWidget::_ctor(__this_00,(void *)0x0);
        return;
      }
      func_0x00e97d5c(&uStack_84,0x14);
      iVar6 = (*(code *)*puStack_80)(uStack_84);
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
          func_0x00e97d5c(&uStack_84,0x1f);
          pUVar8 = (UnityEngine_Object *)(*(code *)*puStack_80)(uStack_84,iVar4);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_00058b42;
            UnityEngine.Component::BroadcastMessage
                      ((UnityEngine_Component *)pUVar8,methodName_00,parameter,1,(void *)0x0);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      return;
    }
  }
  return;
}
