// WWWRequest.<Send>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool WWWRequest__Send_c__Iterator0__MoveNext (WWWRequest__Send_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0xb32a98

/* WARNING: Removing unreachable block (ram,0x00b43040) */
/* WARNING: Removing unreachable block (ram,0x00b43048) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool WWWRequest.<Send>c__Iterator0::MoveNext(void *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  bool bVar1;
  System_String *pSVar2;
  int *piVar3;
  undefined4 uVar4;
  UnityEngine_WaitForSeconds *__this_00;
  void *pvVar5;
  BytesBuffer *__this_01;
  GameApp *__this_02;
  WWWManager *pWVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  UnityEngine_WWW *pUVar10;
  ReceivedPacketCache *__this_03;
  float seconds;
  double dVar11;
  System_TimeSpan SStack_40;
  System_DateTime SStack_38;
  undefined4 uStack_2c;
  
  if (cRam00e761e8 == '\0') {
    func_0x00b9583c(0x2b6f);
    cRam00e761e8 = '\x01';
  }
  iVar8 = *(int *)((int)__this + 0x3c);
  iVar7 = 0;
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  if (iVar8 == 1) {
    iVar7 = 4;
  }
  if (iVar8 == 0) {
    iVar7 = 3;
  }
  if (iVar7 == 3) {
    piVar9 = *(int **)((int)__this + 0x30);
    if (piVar9 == (int *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = (System_String *)(**(code **)(*piVar9 + 0xdc))(piVar9,*(undefined4 *)(*piVar9 + 0xe0));
    pUVar10 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar10,pSVar2,(void *)0x0);
    *(UnityEngine_WWW **)((int)__this + 8) = pUVar10;
    if (pUVar10 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = UnityEngine.WWW::get_url(pUVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,_DAT_00e72200,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
    *(undefined4 *)((int)__this + 0x10) = (undefined4)SStack_38.ticks._ticks;
    *(undefined4 *)((int)__this + 0x14) = SStack_38.ticks._ticks._4_4_;
    *(int *)((int)__this + 0x18) = SStack_38.kind;
    *(undefined4 *)((int)__this + 0x1c) = uStack_2c;
    *(undefined1 *)((int)__this + 0x20) = 0;
  }
  else if (iVar7 != 4) {
    return false;
  }
  piVar9 = (int *)((int)__this + 8);
  pUVar10 = (UnityEngine_WWW *)*piVar9;
  if (pUVar10 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.WWW::get_isDone(pUVar10,(void *)0x0);
  if (bVar1) {
    if (*(char *)((int)__this + 0x20) == '\0') {
      if ((UnityEngine_WWW *)*piVar9 == (UnityEngine_WWW *)0x0) {
        pvVar5 = *(void **)((int)__this + 0x30);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar2 = System.String::Concat((void *)0x0,_DAT_00e72208,pvVar5,(void *)0x0);
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
        piVar3 = *(int **)((int)__this + 0x30);
        if (piVar3 == (int *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)(*piVar3 + 0xfc))(piVar3,*(undefined4 *)(*piVar3 + 0x100));
      }
      else {
        pSVar2 = UnityEngine.WWW::get_error((UnityEngine_WWW *)*piVar9,(void *)0x0);
        uVar4 = _DAT_00e63614;
        if (pSVar2 == (System_String *)0x0) {
          pUVar10 = (UnityEngine_WWW *)*piVar9;
          if (pUVar10 == (UnityEngine_WWW *)0x0) {
            func_0x00bbf674();
          }
          pvVar5 = UnityEngine.WWW::get_bytes(pUVar10,(void *)0x0);
          if (pvVar5 != (void *)0x0) {
            pUVar10 = (UnityEngine_WWW *)*piVar9;
            if (pUVar10 == (UnityEngine_WWW *)0x0) {
              func_0x00bbf674();
            }
            pvVar5 = UnityEngine.WWW::get_bytes(pUVar10,(void *)0x0);
            if (pvVar5 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (0 < *(int *)((int)pvVar5 + 0xc)) {
              pUVar10 = (UnityEngine_WWW *)*piVar9;
              if (pUVar10 == (UnityEngine_WWW *)0x0) {
                func_0x00bbf674();
              }
              pvVar5 = UnityEngine.WWW::get_bytes(pUVar10,(void *)0x0);
              __this_01 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
              BytesBuffer::_ctor(__this_01,pvVar5,(void *)0x0);
              piVar3 = *(int **)((int)__this + 0x30);
              if (piVar3 == (int *)0x0) {
                func_0x00bbf674();
              }
              (**(code **)(*piVar3 + 0xe4))(piVar3,__this_01,*(undefined4 *)(*piVar3 + 0xe8));
              if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (__this_02 == (GameApp *)0x0) {
                func_0x00bbf674();
              }
              pWVar6 = GameApp::GetWWWManager(__this_02,(void *)0x0);
              if (pWVar6 == (WWWManager *)0x0) {
                func_0x00bbf674();
              }
              __this_03 = pWVar6->mReceivedPacketCache;
              pvVar5 = *(void **)((int)__this + 0x30);
              if (__this_03 == (ReceivedPacketCache *)0x0) {
                func_0x00bbf674();
              }
              ReceivedPacketCache::AddPacket(__this_03,pvVar5,(void *)0x0);
              goto LAB_00b43028;
            }
          }
          pvVar5 = *(void **)((int)__this + 0x30);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar2 = System.String::Concat((void *)0x0,_DAT_00e72210,pvVar5,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
          piVar3 = *(int **)((int)__this + 0x30);
          if (piVar3 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*piVar3 + 0xfc))(piVar3,*(undefined4 *)(*piVar3 + 0x100));
        }
        else {
          func_0x00b89484(_DAT_00e63614);
          piVar3 = (int *)func_0x00bd28a4(uVar4,4);
          if (piVar3 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((_DAT_00e71d38 != 0) &&
             (iVar7 = func_0x00bcd4d4(_DAT_00e71d38,*(undefined4 *)(*piVar3 + 0x18)), iVar7 == 0)) {
            uVar4 = func_0x00bc061c();
            func_0x00bbf534(uVar4,0);
          }
          iVar7 = _DAT_00e71d38;
          if (piVar3[3] == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          piVar3[4] = iVar7;
          pUVar10 = (UnityEngine_WWW *)*piVar9;
          if (pUVar10 == (UnityEngine_WWW *)0x0) {
            func_0x00bbf674();
          }
          pSVar2 = UnityEngine.WWW::get_error(pUVar10,(void *)0x0);
          if (piVar3 == (int *)0x0) {
            func_0x00bbf674();
          }
          if ((pSVar2 != (System_String *)0x0) &&
             (iVar7 = func_0x00bcd4d4(pSVar2,*(undefined4 *)(*piVar3 + 0x18)), iVar7 == 0)) {
            uVar4 = func_0x00bc061c();
            func_0x00bbf534(uVar4,0);
          }
          if ((uint)piVar3[3] < 2) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          piVar3[5] = (int)pSVar2;
          if ((_DAT_00e7220c != 0) &&
             (iVar7 = func_0x00bcd4d4(_DAT_00e7220c,*(undefined4 *)(*piVar3 + 0x18)), iVar7 == 0)) {
            uVar4 = func_0x00bc061c();
            func_0x00bbf534(uVar4,0);
          }
          iVar7 = _DAT_00e7220c;
          if ((uint)piVar3[3] < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          piVar3[6] = iVar7;
          iVar7 = *(int *)((int)__this + 0x30);
          if ((iVar7 != 0) &&
             (iVar8 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar3 + 0x18)), iVar8 == 0)) {
            uVar4 = func_0x00bc061c();
            func_0x00bbf534(uVar4,0);
          }
          if ((uint)piVar3[3] < 4) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          piVar3[7] = iVar7;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar2 = System.String::Concat((void *)0x0,piVar3,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
          piVar3 = *(int **)((int)__this + 0x30);
          if (piVar3 == (int *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)(*piVar3 + 0xfc))(piVar3,*(undefined4 *)(*piVar3 + 0x100));
        }
      }
      goto LAB_00b43028;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now(&SStack_38,(void *)0x0,(void *)0x0);
    d1.ticks._ticks._4_4_ = SStack_38.ticks._ticks._4_4_;
    d1.ticks._ticks._0_4_ = (undefined4)SStack_38.ticks._ticks;
    d1.kind = SStack_38.kind;
    d2.ticks._ticks._4_4_ = *(undefined4 *)((int)__this + 0x10);
    d2.ticks._ticks._0_4_ = uStack_2c;
    d2.kind = *(int *)((int)__this + 0x14);
    System.DateTime::op_Subtraction(&SStack_40,(void *)0x0,d1,d2,*(void **)((int)__this + 0x18));
    *(undefined4 *)((int)__this + 0x28) = (undefined4)SStack_40._ticks;
    *(undefined4 *)((int)__this + 0x2c) = SStack_40._ticks._4_4_;
    dVar11 = (double)func_0x00946ae8((int)__this + 0x28,0);
    if (dVar11 <= 15.0) {
      __this_00 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
      UnityEngine.WaitForSeconds::_ctor(__this_00,seconds,(void *)0x3f000000);
      *(UnityEngine_WaitForSeconds **)((int)__this + 0x34) = __this_00;
      if (*(char *)((int)__this + 0x38) == '\0') {
        *(undefined4 *)((int)__this + 0x3c) = 1;
        return true;
      }
      return true;
    }
    *(undefined1 *)((int)__this + 0x20) = 1;
  }
  pvVar5 = *(void **)((int)__this + 0x30);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e72204,pvVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
  piVar3 = *(int **)((int)__this + 0x30);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar3 + 0xf4))(piVar3,*(undefined4 *)(*piVar3 + 0xf8));
LAB_00b43028:
  if (*piVar9 != 0) {
    *piVar9 = 0;
  }
  *(undefined4 *)((int)__this + 0x3c) = 0xffffffff;
  return false;
}
