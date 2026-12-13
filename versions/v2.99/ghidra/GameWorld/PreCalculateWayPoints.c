// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__PreCalculateWayPoints (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15a14c

/* WARNING: Removing unreachable block (ram,0x0016a764) */
/* WARNING: Removing unreachable block (ram,0x0016a70c) */
/* WARNING: Removing unreachable block (ram,0x0016a720) */
/* WARNING: Removing unreachable block (ram,0x0016a76c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::PreCalculateWayPoints(GameWorld *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  WayPoint *pWVar4;
  WWWBehaviorScript *pWVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  void *__this_00;
  uint uVar8;
  WayPoint *pWVar9;
  WWWManager *pWVar10;
  UnityEngine_Object *y;
  ReceivedPacketCache *pRVar11;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e6302d == '\0') {
    func_0x00b9583c(0x1314);
    cRam00e6302d = '\x01';
  }
  uVar8 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e6513c + 0x50),
                      (void *)0x0);
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar8) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar8) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar2 + uVar8 * 4 + 0x10);
    pWVar4 = (WayPoint *)func_0x00bcd2dc(_DAT_00e65498);
    WayPoint::_ctor(pWVar4,pUVar7,(void *)0x0);
    if (pWVar4 == (WayPoint *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = WayPoint::get_WayPointObject(pWVar4,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68dd0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar5,
                       (void *)0x0);
    if (bVar1) {
      if (pWVar5 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar5[1].monitor = pWVar4;
    }
    __this_00 = __this->wayPointList;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_00,(UnityEngine_Renderer *)pWVar4,_DAT_00e68dd4);
    uVar8 = uVar8 + 1;
  }
  pvVar2 = __this->wayPointList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_68,pvVar2);
  uStack_38 = uStack_68;
  uStack_34 = uStack_64;
  uStack_30 = uStack_60;
  uStack_2c = uStack_5c;
  while (iVar6 = func_0x0097fc68(&uStack_38,_DAT_00e68978), iVar6 != 0) {
    pWVar4 = (WayPoint *)func_0x0097fd2c(&uStack_38,_DAT_00e68974);
    if (pWVar4 == (WayPoint *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = WayPoint::get_WayPointObject(pWVar4,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68dd0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pWVar5,
                       (void *)0x0);
    if (bVar1) {
      if (pWVar5 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar10 = pWVar5->mWWWManager;
      pRVar11 = (ReceivedPacketCache *)0x0;
      while( true ) {
        if (pWVar10 == (WWWManager *)0x0) {
          func_0x00bbf674();
        }
        if ((int)pWVar10->mReceivedPacketCache <= (int)pRVar11) break;
        if (pWVar10->mReceivedPacketCache <= pRVar11) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        y = (&pWVar10[1].klass)[(int)pRVar11];
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)0x0,y,(void *)0x0);
        if (bVar1) {
          if (y == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pWVar9 = y[1].m_CachedPtr;
          if (pWVar9 != (WayPoint *)0x0) {
            if (pWVar4 == (WayPoint *)0x0) {
              func_0x00bbf674();
            }
            WayPoint::AddAdjacentWayPoint(pWVar4,pWVar9,(void *)0x0);
            if (y == (UnityEngine_Object *)0x0) {
              func_0x00bbf674();
            }
            pWVar9 = y[1].m_CachedPtr;
            if (pWVar9 == (WayPoint *)0x0) {
              func_0x00bbf674();
            }
            WayPoint::AddAdjacentWayPoint(pWVar9,pWVar4,(void *)0x0);
          }
        }
        pRVar11 = (ReceivedPacketCache *)((int)&pRVar11->klass + 1);
      }
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e6897c);
  pvVar2 = __this->wayPointList;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,pvVar2);
  while( true ) {
    iVar6 = func_0x0097fc68(&uStack_48,_DAT_00e68978);
    if (iVar6 == 0) break;
    pWVar4 = (WayPoint *)func_0x0097fd2c(&uStack_48,_DAT_00e68974);
    pvVar2 = __this->wayPointList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_78,pvVar2);
    uStack_58 = uStack_78;
    uStack_54 = uStack_74;
    uStack_50 = uStack_70;
    uStack_4c = uStack_6c;
    while (iVar6 = func_0x0097fc68(&uStack_58,_DAT_00e68978), iVar6 != 0) {
      pWVar9 = (WayPoint *)func_0x0097fd2c(&uStack_58,_DAT_00e68974);
      if (pWVar4 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      WayPoint::AddWayPointDistance(pWVar4,pWVar9,(void *)0x0);
    }
    func_0x0097fc48(&uStack_58,_DAT_00e6897c);
  }
  func_0x0097fc48(&uStack_48,_DAT_00e6897c);
  return;
}
