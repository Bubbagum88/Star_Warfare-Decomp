// MithrilRewardsScript.<GetIAPValidation>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MithrilRewardsScript__GetIAPValidation_c__Iterator0__MoveNext (MithrilRewardsScript__GetIAPValidation_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2a230c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MithrilRewardsScript.<GetIAPValidation>c__Iterator0::MoveNext(void *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  System_Text_Encoding *pSVar2;
  void *inArray;
  float extraout_r0_00;
  undefined4 *puVar3;
  System_String *pSVar4;
  GameApp *pGVar5;
  UnityEngine_WaitForSeconds *__this_00;
  int iVar6;
  int iVar7;
  UnityEngine_WWW *pUVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  float seconds;
  
  if (cRam00e72806 == '\0') {
    func_0x00b9583c(0x2b3f);
    cRam00e72806 = '\x01';
  }
  iVar7 = *(int *)((int)__this + 0x2c);
  iVar6 = 0;
  *(undefined4 *)((int)__this + 0x2c) = 0xffffffff;
  if (iVar7 == 1) {
    iVar6 = 4;
  }
  if (iVar7 == 0) {
    iVar6 = 3;
  }
  if (iVar6 == 3) {
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    *(undefined4 *)((int)__this + 8) = extraout_r0;
    *(undefined1 *)((int)__this + 0xc) = 0;
    *(undefined4 *)((int)__this + 0x10) = 0;
    if (((*(byte *)(_DAT_00e63670 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63670 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    uVar9 = *(undefined4 *)((int)__this + 0x14);
    if (pSVar2 == (System_Text_Encoding *)0x0) {
      func_0x00bbf674();
    }
    inArray = (void *)(**(code **)((int)pSVar2->klass + 0x104))
                                (pSVar2,uVar9,*(undefined4 *)((int)pSVar2->klass + 0x108));
    *(void **)((int)__this + 0x18) = inArray;
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.Convert::ToBase64String((void *)0x0,inArray,(void *)0x0);
    *(System_String **)((int)__this + 0x1c) = pSVar4;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.String::Replace(pSVar4,_DAT_00e6bf70,pSVar10,(void *)0x0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.String::Replace(pSVar4,0x2b,0x2d,(void *)0x0);
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = System.String::Replace(pSVar4,0x2f,0x5f,(void *)0x0);
    *(System_String **)((int)__this + 0x20) = pSVar4;
    pSVar4 = System.String::Concat((void *)0x0,_DAT_00e7173c,pSVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar6 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
    if (iVar6 == 1) {
      pSVar4 = *(System_String **)((int)__this + 0x20);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = GameApp::get_UUID(pGVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat
                         ((void *)0x0,_DAT_00e71748,pSVar4,_DAT_00e71744,pSVar10,(void *)0x0);
    }
    else {
      if (iVar6 != 0) goto LAB_002b2734;
      pSVar4 = *(System_String **)((int)__this + 0x20);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pSVar10 = GameApp::get_UUID(pGVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat
                         ((void *)0x0,_DAT_00e71740,pSVar4,_DAT_00e71744,pSVar10,(void *)0x0);
    }
    pUVar8 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
    UnityEngine.WWW::_ctor(pUVar8,pSVar4,(void *)0x0);
    *(undefined4 *)((int)__this + 0x10) = pUVar8;
  }
  else if (iVar6 != 4) {
    return false;
  }
LAB_002b2734:
  puVar3 = (undefined4 *)((int)__this + 0x10);
  pUVar8 = (UnityEngine_WWW *)*puVar3;
  if (pUVar8 == (UnityEngine_WWW *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.WWW::get_isDone(pUVar8,(void *)0x0);
  if (!bVar1) {
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    if (extraout_r0_00 - *(float *)((int)__this + 8) <= 40.0) {
      __this_00 = (UnityEngine_WaitForSeconds *)func_0x00bcd2dc(_DAT_00e65368);
      UnityEngine.WaitForSeconds::_ctor(__this_00,seconds,(void *)0x0);
      *(UnityEngine_WaitForSeconds **)((int)__this + 0x24) = __this_00;
      if (*(char *)((int)__this + 0x28) == '\0') {
        *(undefined4 *)((int)__this + 0x2c) = 1;
        return true;
      }
      return true;
    }
    *(undefined1 *)((int)__this + 0xc) = 1;
    pUVar8 = (UnityEngine_WWW *)*puVar3;
    if (pUVar8 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.WWW::Dispose(pUVar8,(void *)0x0);
  }
  if (*(char *)((int)__this + 0xc) == '\0') {
    pUVar8 = (UnityEngine_WWW *)*puVar3;
    if (pUVar8 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = UnityEngine.WWW::get_error(pUVar8,(void *)0x0);
    pUVar8 = (UnityEngine_WWW *)*puVar3;
    if (pUVar8 == (UnityEngine_WWW *)0x0) {
      func_0x00bbf674();
    }
    if (pSVar4 == (System_String *)0x0) {
      pSVar4 = UnityEngine.WWW::get_text(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat((void *)0x0,_DAT_00e7175c,pSVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
      pUVar8 = (UnityEngine_WWW *)*puVar3;
      if (pUVar8 == (UnityEngine_WWW *)0x0) {
        func_0x00bbf674();
      }
      pSVar4 = UnityEngine.WWW::get_text(pUVar8,(void *)0x0);
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.String::Equals(pSVar4,_DAT_00e71760,(void *)0x0);
      if (bVar1) {
        if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::Log((void *)0x0,_DAT_00e71764,(void *)0x0);
        pSVar4 = *(System_String **)((int)__this + 0x14);
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        if (pGVar5->Base64MinLength <= iVar6) {
          if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          puVar3 = (undefined4 *)&DAT_00e71768;
          goto LAB_002b2c10;
        }
        if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        puVar3 = (undefined4 *)&DAT_00e71754;
      }
      else {
        if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        puVar3 = (undefined4 *)&DAT_00e7176c;
      }
    }
    else {
      pSVar4 = UnityEngine.WWW::get_error(pUVar8,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71750,pSVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Debug::Log((void *)0x0,pSVar4,(void *)0x0);
      pSVar4 = *(System_String **)((int)__this + 0x14);
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      if (pGVar5->Base64MinLength <= iVar6) {
        if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        puVar3 = (undefined4 *)&DAT_00e71758;
LAB_002b2c10:
        UnityEngine.Debug::Log((void *)0x0,(void *)*puVar3,(void *)0x0);
        AndroidIAPPluginScript::DoPurchase((void *)0x0,(void *)0x0);
        goto LAB_002b2808;
      }
      if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar3 = (undefined4 *)&DAT_00e71754;
    }
  }
  else {
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    puVar3 = (undefined4 *)&DAT_00e7174c;
  }
  UnityEngine.Debug::Log((void *)0x0,(void *)*puVar3,(void *)0x0);
  AndroidIAPPluginScript::FailPurchase((void *)0x0,(void *)0x0);
LAB_002b2808:
  *(undefined4 *)((int)__this + 0x2c) = 0xffffffff;
  return false;
}
