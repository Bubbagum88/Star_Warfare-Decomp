// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// GameUI_o* GameUIManager__CreateUI (GameUIManager_o* __this, int32_t gameUIStatus, const MethodInfo* method);
// RVA 0x157974

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::CreateUI(GameUIManager *__this,int gameUIStatus,void *method)

{
  bool bVar1;
  int iVar2;
  DeviceLogUI *pDVar3;
  UnityEngine_Transform *__this_00;
  void *arg1;
  System_String *message;
  GameUI *pGVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  DeviceLogUI *pDVar7;
  GameUI *unaff_r6;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e63013 == '\0') {
    func_0x00b9583c(0x12ed);
    cRam00e63013 = '\x01';
  }
  pDVar7 = (DeviceLogUI *)0x0;
  iVar2 = 0;
  if (gameUIStatus - 1U < 4) {
    iVar2 = gameUIStatus + 2;
  }
  switch(iVar2) {
  case 0:
    goto code_r0x00167d04;
  default:
    return unaff_r6;
  case 3:
    pDVar3 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e713b8,(void *)0x0);
    pDVar7 = (DeviceLogUI *)0x0;
    if (pDVar3 != (DeviceLogUI *)0x0) {
      if (pDVar3->klass != _DAT_00e64608) {
        pDVar3 = (DeviceLogUI *)0x0;
      }
      pDVar7 = pDVar3;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar7 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar7,_DAT_00e683b0);
    if (pDVar7 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar7,(void *)0x0);
    uVar5 = 0x461c4000;
    uVar6 = 0x461c4000;
    break;
  case 4:
    pDVar3 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e713bc,(void *)0x0);
    pDVar7 = (DeviceLogUI *)0x0;
    if (pDVar3 != (DeviceLogUI *)0x0) {
      if (pDVar3->klass != _DAT_00e64608) {
        pDVar3 = (DeviceLogUI *)0x0;
      }
      pDVar7 = pDVar3;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar7 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar7,_DAT_00e683b0);
    if (pDVar7 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar7,(void *)0x0);
    uVar6 = 0x469c4000;
    uVar5 = 0x461c4000;
    break;
  case 5:
    pDVar3 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e713c0,(void *)0x0);
    pDVar7 = (DeviceLogUI *)0x0;
    if (pDVar3 != (DeviceLogUI *)0x0) {
      if (pDVar3->klass != _DAT_00e64608) {
        pDVar3 = (DeviceLogUI *)0x0;
      }
      pDVar7 = pDVar3;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    goto code_r0x00167c7c;
  case 6:
    pDVar3 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e713c4,(void *)0x0);
    pDVar7 = (DeviceLogUI *)0x0;
    if (pDVar3 != (DeviceLogUI *)0x0) {
      if (pDVar3->klass != _DAT_00e64608) {
        pDVar3 = (DeviceLogUI *)0x0;
      }
      pDVar7 = pDVar3;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
code_r0x00167c7c:
    pDVar7 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar7,_DAT_00e683b0);
    if (pDVar7 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar7,(void *)0x0);
    uVar5 = 0x469c4000;
    uVar6 = 0x469c4000;
  }
  uStack_20 = 0;
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  value.x = (float)func_0x00ae7d38(&pvStack_28,0x461c4000,uVar5,uVar6,0);
  value.y = (float)(int)extraout_var;
  value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,value,pvStack_28);
code_r0x00167d04:
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pDVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pvStack_28 = (void *)gameUIStatus;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e65464,&pvStack_28);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    message = System.String::Concat((void *)0x0,_DAT_00e713c8,arg1,_DAT_00e6d12c,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
    return (GameUI *)0x0;
  }
  if (pDVar7 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = (GameUI *)
           UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                     ((UnityEngine_GameObject *)pDVar7,_DAT_00e68da0);
  return pGVar4;
}
