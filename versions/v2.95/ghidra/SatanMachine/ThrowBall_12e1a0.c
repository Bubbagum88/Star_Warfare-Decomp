// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ThrowBall (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x12e1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ThrowBall
               (SatanMachine *__this,UnityEngine_Vector3 launchPos,void *forceList,void *typeList,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  System_String *message;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Rigidbody *__this_00;
  UILabel *pUVar10;
  undefined4 extraout_r0;
  Player *pPVar11;
  uint uVar12;
  int iVar13;
  UnityEngine_GameObject *__this_01;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 auVar15 [16];
  int in_stack_00000000;
  undefined4 uVar16;
  int iStack_48;
  void *pvStack_44;
  void *apvStack_3c [3];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d340 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e864(0x8000014a);
    *(undefined4 *)PTR_DAT_0127db5c = uVar6;
    uVar6 = func_0x00e8f1d0(0x252);
    *(undefined4 *)PTR_DAT_0127dd4c = uVar6;
    uVar6 = func_0x00e8f1d0(0x253);
    cRam0141d340 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd50 = uVar6;
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127dd4c,(void *)0x0);
  puVar4 = PTR_DAT_0127dd50;
  puVar3 = PTR_DAT_0127db5c;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_00000000 == 0) {
LAB_001323ce:
    iVar13 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar13 + 0x290) = extraout_r0;
    return;
  }
  iVar13 = 0;
LAB_00132292:
  func_0x00e97d5c(&uStack_28,0x14,in_stack_00000000);
  iVar7 = (*(code *)*puStack_24)(uStack_28);
  if (iVar7 <= iVar13) {
    return;
  }
  iStack_2c = iVar13;
  pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_2c);
  auVar14._4_12_ = extraout_var;
  auVar14._0_4_ = extraout_s0;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00e97f1c();
    auVar14._4_12_ = extraout_var_00;
  }
  message = System.String::Concat((void *)0x0,*(void **)puVar4,pvVar8,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
  pvVar8 = __this->jokeBalls;
  if (pvVar8 != (void *)0x0) {
    uVar12 = 0;
LAB_001322fc:
    if ((int)*(uint *)((int)pvVar8 + 0xc) <= (int)uVar12) goto LAB_0013228e;
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
      func_0x00e89b48();
      auVar14._0_4_ = func_0x00e89944();
      auVar14._4_12_ = extraout_var_01;
    }
    __this_01 = *(UnityEngine_GameObject **)((int)pvVar8 + uVar12 * 4 + 0x10);
    if (__this_01 != (UnityEngine_GameObject *)0x0) {
      bVar5 = UnityEngine.GameObject::get_activeSelf(__this_01,(void *)0x0);
      if (bVar5) {
        uVar12 = uVar12 + 1;
        goto LAB_001322fc;
      }
      UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar9,auVar14._0_12_,forceList);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
        value = UnityEngine.Quaternion::get_identity(apvStack_3c,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uVar16 = 0;
          uVar6 = uStack_30;
          UnityEngine.Transform::set_rotation(pUVar9,value,apvStack_3c[0]);
          __this_00 = UnityEngine.GameObject::get_rigidbody(__this_01,(void *)0x0);
          func_0x00e97d5c(&uStack_28,0x1f,in_stack_00000000);
          auVar15._0_4_ =
               (*(code *)*puStack_24)(&iStack_48,uStack_28,iVar13,puStack_24,uVar6,uVar16);
          auVar15._4_12_ = extraout_var_02;
          if (__this_00 != (UnityEngine_Rigidbody *)0x0) {
            UnityEngine.Rigidbody::AddForce(__this_00,auVar15._0_12_,iStack_48,pvStack_44);
            pUVar10 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                                (__this_01,*(void **)puVar3);
            if (pUVar10 == (UILabel *)0x0) goto LAB_001323c6;
            pPVar11 = __this->player;
            pUVar10->mMat = (UnityEngine_Material *)__this;
            pUVar10->mTex = (UnityEngine_Texture *)pPVar11;
            goto LAB_0013228e;
          }
        }
      }
    }
LAB_001323c6:
    func_0x00e899f0();
  }
  func_0x00e899f0();
  goto LAB_001323ce;
LAB_0013228e:
  iVar13 = iVar13 + 1;
  goto LAB_00132292;
}
