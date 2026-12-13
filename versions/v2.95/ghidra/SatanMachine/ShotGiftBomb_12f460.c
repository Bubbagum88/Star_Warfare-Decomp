// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__ShotGiftBomb (SatanMachine_o* __this, UnityEngine_Vector3_o launchPos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x12f460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ShotGiftBomb
               (SatanMachine *__this,UnityEngine_Vector3 launchPos,void *forceList,void *typeList,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  System_String *path;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Rigidbody *__this_00;
  UILabel *pUVar11;
  Player *pPVar12;
  int iVar13;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  int in_stack_00000000;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iStack_48;
  void *pvStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d368 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e864(0x8000014c);
    *(undefined4 *)PTR_DAT_0127db60 = uVar6;
    uVar6 = func_0x00e8f1d0(600);
    cRam0141d368 = '\x01';
    *(undefined4 *)PTR_DAT_0127dd64 = uVar6;
  }
  puVar5 = PTR_DAT_0127dd64;
  puVar4 = PTR_DAT_0127db60;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (in_stack_00000000 == 0) {
LAB_0013364e:
    func_0x00e899f0();
  }
  else {
    iVar13 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14,in_stack_00000000);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 <= iVar13) break;
      iStack_2c = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_2c);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      path = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar8,(void *)0x0);
      pUVar9 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
      pUVar10 = (UnityEngine_Object *)0x0;
      if (pUVar9 != (UnityEngine_Object *)0x0) {
        if (pUVar9->klass != *(void **)puVar3) {
          pUVar9 = (UnityEngine_Object *)0x0;
        }
        pUVar10 = pUVar9;
      }
      UVar14 = UnityEngine.Quaternion::get_identity(&uStack_3c,(void *)0x0);
      uVar19 = 0;
      rotation.x = UVar14.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pvVar8 = method;
      uVar6 = uStack_3c;
      uVar16 = uStack_38;
      uVar17 = uStack_34;
      uVar18 = uStack_30;
      pUVar10 = UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar10,UVar14._0_12_,rotation,forceList);
      if (((pUVar10 == (UnityEngine_Object *)0x0) || (pUVar10->klass != *(void **)puVar3)) ||
         (pUVar10 == (UnityEngine_Object *)0x0)) goto LAB_0013364e;
      __this_00 = UnityEngine.GameObject::get_rigidbody
                            ((UnityEngine_GameObject *)pUVar10,(void *)0x0);
      func_0x00e97d5c(&uStack_28,0x1f,in_stack_00000000);
      auVar15._0_4_ =
           (*(code *)*puStack_24)
                     (&iStack_48,uStack_28,iVar13,puStack_24,pvVar8,uVar6,uVar16,uVar17,uVar18,
                      uVar19);
      auVar15._4_12_ = extraout_var;
      if (__this_00 == (UnityEngine_Rigidbody *)0x0) goto LAB_0013364e;
      UnityEngine.Rigidbody::AddForce(__this_00,auVar15._0_12_,iStack_48,pvStack_44);
      pUVar11 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                          ((UnityEngine_GameObject *)pUVar10,*(void **)puVar4);
      if (pUVar11 == (UILabel *)0x0) goto LAB_0013364e;
      iVar13 = iVar13 + 1;
      pPVar12 = __this->player;
      pUVar11->mMat = (UnityEngine_Material *)__this;
      pUVar11->mTex = (UnityEngine_Texture *)pPVar12;
    }
  }
  return;
}
