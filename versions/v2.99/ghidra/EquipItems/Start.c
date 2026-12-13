// EquipItems - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EquipItems__Start (EquipItems_o* __this, const MethodInfo* method);
// RVA 0x235cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipItems::Start(EquipItems *__this,void *method)

{
  bool bVar1;
  UISprite *__this_00;
  UnityEngine_GameObject *__this_01;
  undefined4 uVar2;
  InvBaseItem *bi;
  InvGameItem *__this_02;
  System_String *message;
  void *pvVar3;
  int iVar4;
  int max;
  uint uVar5;
  uint uVar6;
  int iStack_28;
  
  if (cRam00e72624 == '\0') {
    func_0x00b9583c(0x10a9);
    cRam00e72624 = '\x01';
  }
  if ((__this->itemIDs != (void *)0x0) && (0 < *(int *)((int)__this->itemIDs + 0xc))) {
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)__this,_DAT_00e68bd0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_00,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
      ;
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UISprite *)
                  UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_01,_DAT_00e68bd4);
    }
    pvVar3 = __this->itemIDs;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = *(uint *)((int)pvVar3 + 0xc);
    if (0 < (int)uVar6) {
      uVar5 = 0;
      do {
        pvVar3 = __this->itemIDs;
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar5) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        iVar4 = *(int *)((int)pvVar3 + uVar5 * 4 + 0x10);
        if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bi = InvDatabase::FindByID((void *)0x0,iVar4,(void *)0x0);
        if (bi == (InvBaseItem *)0x0) {
          iStack_28 = iVar4;
          pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          message = System.String::Concat((void *)0x0,_DAT_00e71264,pvVar3,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
        }
        else {
          __this_02 = (InvGameItem *)func_0x00bcd2dc(_DAT_00e65388);
          InvGameItem::_ctor(__this_02,iVar4,bi,(void *)0x0);
          iVar4 = UnityEngine.Random::Range((void *)0x0,0,0xc,(void *)0x0);
          if (__this_02 == (InvGameItem *)0x0) {
            func_0x00bbf674();
          }
          __this_02->quality = iVar4;
          iVar4 = bi->minItemLevel;
          max = bi->maxItemLevel;
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar4 = NGUITools::RandomRange((void *)0x0,iVar4,max,(void *)0x0);
          __this_02->itemLevel = iVar4;
          if (__this_00 == (UISprite *)0x0) {
            func_0x00bbf674();
          }
          InvEquipment::Equip((InvEquipment *)__this_00,__this_02,(void *)0x0);
        }
        uVar5 = uVar5 + 1;
      } while (uVar6 != uVar5);
    }
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this,(void *)0x0);
  return;
}
