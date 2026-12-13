// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// GameUI_o* GameUIManager__CreateUI (GameUIManager_o* __this, int32_t gameUIStatus, const MethodInfo* method);
// RVA 0x239334

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::CreateUI(GameUIManager *__this,int gameUIStatus,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  void *arg1;
  System_String *message;
  int iVar4;
  GameUI *extraout_r0;
  undefined4 extraout_r2;
  GameUIBundle *bundle;
  int *piVar5;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  UnityEngine_Object *pUVar6;
  GameUI *pGVar7;
  UnityEngine_Transform *unaff_r6;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  float x;
  float x_00;
  float x_01;
  float x_02;
  float x_03;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  undefined8 uVar8;
  void *in_stack_ffffff78;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  UnityEngine_Object *pUStack_6c;
  UnityEngine_Transform *pUStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int aiStack_58 [16];
  
  if (cRam0141ea20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000022c);
    *(undefined4 *)PTR_DAT_0127f398 = uVar2;
    uVar2 = func_0x00e8f1d0(0x53c);
    *(undefined4 *)PTR_DAT_0127f628 = uVar2;
    uVar2 = func_0x00e8f1d0(0x53d);
    *(undefined4 *)PTR_DAT_0127f62c = uVar2;
    uVar2 = func_0x00e8f1d0(0x53e);
    *(undefined4 *)PTR_DAT_0127f630 = uVar2;
    uVar2 = func_0x00e8f1d0(0x53f);
    *(undefined4 *)PTR_DAT_0127f634 = uVar2;
    uVar2 = func_0x00e8f1d0(0x540);
    *(undefined4 *)PTR_DAT_0127f638 = uVar2;
    uVar2 = func_0x00e8f1d0(0x541);
    *(undefined4 *)PTR_DAT_0127f63c = uVar2;
    uVar2 = func_0x00e8f1d0(0x7b);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    cRam0141ea20 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ec = uVar2;
  }
  switch(gameUIStatus) {
  case 1:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f628,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[0xe] = 0;
    aiStack_58[0xd] = 0;
    aiStack_58[0xf] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,aiStack_58 + 0xd);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 0xd;
    break;
  case 2:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f62c,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[0xb] = 0;
    aiStack_58[10] = 0;
    aiStack_58[0xc] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_00,y_00,z_00,aiStack_58 + 10);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 10;
    break;
  case 3:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f630,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[8] = 0;
    aiStack_58[7] = 0;
    aiStack_58[9] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_01,y_01,z_01,aiStack_58 + 7);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 7;
    break;
  case 4:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f634,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[5] = 0;
    aiStack_58[4] = 0;
    aiStack_58[6] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_02,y_02,z_02,aiStack_58 + 4);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 4;
    break;
  case 5:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f638,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[2] = 0;
    aiStack_58[1] = 0;
    aiStack_58[3] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_03,y_03,z_03,aiStack_58 + 1);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 1;
    break;
  default:
    pUVar6 = (UnityEngine_Object *)0x0;
    goto LAB_0023d73e;
  }
  unaff_r4 = 0;
  UnityEngine.Transform::set_position(unaff_r6,in_q0,(void *)*piVar5);
  pUVar6 = pUVar3;
LAB_0023d73e:
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    aiStack_58[0] = gameUIStatus;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b4,aiStack_58);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = (GameUI *)0x0;
    message = System.String::Concat
                        ((void *)0x0,*(void **)PTR_DAT_0127f63c,arg1,*(void **)PTR_DAT_0127c8ec,
                         (void *)0x0);
    UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
  }
  else {
    pUVar3 = (UnityEngine_Object *)0x0;
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_0023d7e0:
      uVar8 = func_0x00e899f0();
      iVar4 = (int)uVar8;
      uStack_60 = 0x23d7e5;
      iStack_74 = gameUIStatus;
      uStack_70 = unaff_r4;
      pUStack_6c = pUVar3;
      pUStack_68 = unaff_r6;
      piStack_64 = aiStack_58 + 0x14;
      if (*(int *)(iVar4 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_7c,0x16);
        (*(code *)*puStack_78)(uStack_7c,(int)((ulonglong)uVar8 >> 0x20));
        if (*(int *)(iVar4 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_7c,0x16);
          (*(code *)*puStack_78)(uStack_7c,extraout_r2);
          if (*(int *)(iVar4 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_7c,0x16);
            pGVar7 = (GameUI *)(*(code *)*puStack_78)(uStack_7c,extraout_r3);
            return pGVar7;
          }
        }
      }
      uVar8 = func_0x00e899f0();
      LoadUI((GameUIManager *)uVar8,(int)((ulonglong)uVar8 >> 0x20),bundle,(void *)0x0,
             in_stack_ffffff78);
      return extraout_r0;
    }
    pGVar7 = (GameUI *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127f398);
  }
  return pGVar7;
}
