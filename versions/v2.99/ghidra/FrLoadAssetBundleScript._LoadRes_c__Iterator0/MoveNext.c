// FrLoadAssetBundleScript.<LoadRes>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool FrLoadAssetBundleScript__LoadRes_c__Iterator0__MoveNext (FrLoadAssetBundleScript__LoadRes_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x14aa68

/* WARNING: Removing unreachable block (ram,0x0015b12c) */
/* WARNING: Removing unreachable block (ram,0x0015b138) */
/* WARNING: Removing unreachable block (ram,0x0015b144) */
/* WARNING: Removing unreachable block (ram,0x0015b60c) */
/* WARNING: Removing unreachable block (ram,0x0015b618) */
/* WARNING: Removing unreachable block (ram,0x0015b630) */
/* WARNING: Removing unreachable block (ram,0x0015b63c) */
/* WARNING: Removing unreachable block (ram,0x0015b690) */
/* WARNING: Removing unreachable block (ram,0x0015b69c) */
/* WARNING: Removing unreachable block (ram,0x0015b6cc) */
/* WARNING: Removing unreachable block (ram,0x0015b6d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrLoadAssetBundleScript.<LoadRes>c__Iterator0::MoveNext(void *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  FrAssetBundleManager *pFVar3;
  UnityEngine_AssetBundle *pUVar4;
  int *piVar5;
  undefined4 uVar6;
  System_String *pSVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  System_String *str3;
  void *pvVar11;
  UnityEngine_WWW *pUVar12;
  FrAssetBundleConfig *__this_00;
  UnityEngine_Object *x;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  undefined4 uStack_28;
  
  if (cRam00e62fe3 == '\0') {
    func_0x00b9583c(0x2b4b);
    cRam00e62fe3 = '\x01';
  }
  uVar9 = *(uint *)((int)__this + 0xa0);
  *(undefined4 *)((int)__this + 0xa0) = 0xffffffff;
  bVar1 = 0;
  if (uVar9 < 3) {
    if (*(int *)(&UNK_00c18258 + uVar9 * 4) != 4) {
      if (*(int *)(&UNK_00c18258 + uVar9 * 4) != 3) goto LAB_0015b6b4;
      iVar10 = *(int *)((int)__this + 0x94);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      *(undefined1 *)(iVar10 + 0xc) = 0;
      if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pFVar3 = FrAssetBundleManager::GetInstance((void *)0x0,(void *)0x0);
      *(FrAssetBundleManager **)((int)__this + 8) = pFVar3;
      if (pFVar3 == (FrAssetBundleManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = pFVar3->AssetbundleConfigs;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::GetEnumerator
                (&uStack_38,pvVar11);
      *(undefined4 *)((int)__this + 0xc) = uStack_38;
      *(undefined4 *)((int)__this + 0x10) = uStack_34;
      *(undefined4 *)((int)__this + 0x14) = uStack_30;
      *(undefined4 *)((int)__this + 0x18) = uStack_2c;
      *(undefined4 *)((int)__this + 0x1c) = uStack_28;
      uVar9 = 0xfffffffd;
    }
    bVar1 = 0;
    if (uVar9 == 2) {
      bVar1 = 10;
    }
    if (uVar9 == 1) {
      bVar1 = 9;
    }
    if (bVar1 == 0) goto LAB_0015b744;
    if (bVar1 == 9) {
      if (uVar9 != 1) goto LAB_0015b64c;
      iVar10 = *(int *)((int)__this + 0x60);
      pUVar12 = *(UnityEngine_WWW **)((int)__this + 0x68);
      if (pUVar12 == (UnityEngine_WWW *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UnityEngine.WWW::get_assetBundle(pUVar12,(void *)0x0);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      *(UnityEngine_AssetBundle **)(iVar10 + 0x10) = pUVar4;
      iVar10 = *(int *)((int)__this + 0x60);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      *(undefined1 *)(iVar10 + 0x14) = 1;
      goto LAB_0015b3e4;
    }
    if (bVar1 == 10) {
      if (uVar9 == 2) {
        iVar10 = *(int *)((int)__this + 0x88);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        pUVar12 = *(UnityEngine_WWW **)((int)__this + 0x90);
        iVar10 = *(int *)(iVar10 + 8);
        if (pUVar12 == (UnityEngine_WWW *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.WWW::get_assetBundle(pUVar12,(void *)0x0);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        *(UnityEngine_AssetBundle **)(iVar10 + 0x10) = pUVar4;
        iVar10 = *(int *)((int)__this + 0x88);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        iVar10 = *(int *)(iVar10 + 8);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        *(undefined1 *)(iVar10 + 0x14) = 1;
      }
      do {
        while (iVar10 = func_0x0086b0f8((int)__this + 0x6c,_DAT_00e68c5c), iVar10 != 0) {
          func_0x0086b370(&uStack_88,(int)__this + 0x6c,_DAT_00e68c54);
          *(undefined4 *)((int)__this + 0x80) = uStack_88;
          *(undefined4 *)((int)__this + 0x84) = uStack_84;
          iVar10 = func_0x0097d1c8((int)__this + 0x80,_DAT_00e68c58);
          *(int *)((int)__this + 0x88) = iVar10;
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          iVar10 = *(int *)(iVar10 + 8);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          if (0 < *(int *)(iVar10 + 0xc)) {
            iVar10 = *(int *)((int)__this + 0x88);
            if (iVar10 == 0) {
              func_0x00bbf674();
            }
            iVar10 = *(int *)(iVar10 + 8);
            if (iVar10 == 0) {
              func_0x00bbf674();
            }
            x = *(UnityEngine_Object **)(iVar10 + 0x10);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar2 = UnityEngine.Object::op_Equality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar2) {
              *(undefined1 *)((int)__this + 0x2d) = 0;
              uVar6 = _DAT_00e6372c;
              func_0x00b89484(_DAT_00e6372c);
              piVar5 = (int *)func_0x00bd28a4(uVar6,5);
              if (piVar5 == (int *)0x0) {
                func_0x00bbf674();
              }
              if ((_DAT_00e712c8 != (System_String *)0x0) &&
                 (iVar10 = func_0x00bcd4d4(_DAT_00e712c8,*(undefined4 *)(*piVar5 + 0x18)),
                 iVar10 == 0)) {
                uVar6 = func_0x00bc061c();
                func_0x00bbf534(uVar6,0);
              }
              pSVar7 = _DAT_00e712c8;
              if (piVar5[3] == 0) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              piVar5[4] = (int)pSVar7;
              pSVar7 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
              if ((pSVar7 != (System_String *)0x0) &&
                 (iVar10 = func_0x00bcd4d4(pSVar7,*(undefined4 *)(*piVar5 + 0x18)), iVar10 == 0)) {
                uVar6 = func_0x00bc061c();
                func_0x00bbf534(uVar6,0);
              }
              if ((uint)piVar5[3] < 2) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              piVar5[5] = (int)pSVar7;
              if ((_DAT_00e712e4 != 0) &&
                 (iVar10 = func_0x00bcd4d4(_DAT_00e712e4,*(undefined4 *)(*piVar5 + 0x18)),
                 iVar10 == 0)) {
                uVar6 = func_0x00bc061c();
                func_0x00bbf534(uVar6,0);
              }
              iVar10 = _DAT_00e712e4;
              if ((uint)piVar5[3] < 3) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              piVar5[6] = iVar10;
              iVar10 = *(int *)((int)__this + 0x88);
              if (iVar10 == 0) {
                func_0x00bbf674();
              }
              iVar10 = *(int *)(iVar10 + 8);
              if (iVar10 == 0) {
                func_0x00bbf674();
              }
              iVar10 = *(int *)(iVar10 + 8);
              if (piVar5 == (int *)0x0) {
                func_0x00bbf674();
              }
              if ((iVar10 != 0) &&
                 (iVar8 = func_0x00bcd4d4(iVar10,*(undefined4 *)(*piVar5 + 0x18)), iVar8 == 0)) {
                uVar6 = func_0x00bc061c();
                func_0x00bbf534(uVar6,0);
              }
              if ((uint)piVar5[3] < 4) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              piVar5[7] = iVar10;
              if ((_DAT_00e712f4 != 0) &&
                 (iVar10 = func_0x00bcd4d4(_DAT_00e712f4,*(undefined4 *)(*piVar5 + 0x18)),
                 iVar10 == 0)) {
                uVar6 = func_0x00bc061c();
                func_0x00bbf534(uVar6,0);
              }
              iVar10 = _DAT_00e712f4;
              if ((uint)piVar5[3] < 5) {
                uVar6 = func_0x00bc04b4();
                func_0x00bbf534(uVar6,0);
              }
              piVar5[8] = iVar10;
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              pSVar7 = System.String::Concat((void *)0x0,piVar5,(void *)0x0);
              *(System_String **)((int)__this + 0x8c) = pSVar7;
              pSVar7 = System.String::Concat((void *)0x0,_DAT_00e712f8,pSVar7,(void *)0x0);
              if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
              pSVar7 = *(System_String **)((int)__this + 0x8c);
              pUVar12 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
              UnityEngine.WWW::_ctor(pUVar12,pSVar7,(void *)0x0);
              *(UnityEngine_WWW **)((int)__this + 0x90) = pUVar12;
              iVar10 = *(int *)((int)__this + 0x30);
              if (iVar10 == 0) {
                func_0x00bbf674();
              }
              iVar10 = *(int *)(iVar10 + 8);
              if (pUVar12 == (UnityEngine_WWW *)0x0) {
                func_0x00bbf674();
              }
              UnityEngine.WWW::set_threadPriority(pUVar12,iVar10,(void *)0x0);
              *(undefined4 *)((int)__this + 0x98) = *(undefined4 *)((int)__this + 0x90);
              bVar1 = 1;
              if (*(char *)((int)__this + 0x9c) == '\0') {
                *(undefined4 *)((int)__this + 0xa0) = 2;
              }
              goto LAB_0015b6b4;
            }
          }
        }
        func_0x0086b3e0((int)__this + 0x6c,_DAT_00e68c60);
        if (*(char *)((int)__this + 0x2d) != '\0') {
          iVar10 = *(int *)((int)__this + 0x28);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          *(undefined1 *)(iVar10 + 0x10) = 0;
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::Log((void *)0x0,_DAT_00e712fc,(void *)0x0);
        }
LAB_0015b744:
        do {
          iVar10 = (int)__this + 0xc;
          do {
            iVar8 = func_0x0086b0f8(iVar10,_DAT_00e68ce8);
            if (iVar8 == 0) {
              func_0x0086b3e0(iVar10,_DAT_00e68cec);
              iVar10 = *(int *)((int)__this + 0x94);
              if (iVar10 == 0) {
                func_0x00bbf674();
              }
              *(undefined1 *)(iVar10 + 0xc) = 1;
              *(undefined4 *)((int)__this + 0xa0) = 0xffffffff;
              bVar1 = 0;
              goto LAB_0015b6b4;
            }
            func_0x0086b370(&uStack_40,iVar10,_DAT_00e68ce0);
            *(undefined4 *)((int)__this + 0x20) = uStack_40;
            *(undefined4 *)((int)__this + 0x24) = uStack_3c;
            iVar8 = func_0x0097d1c8((int)__this + 0x20,_DAT_00e68ce4);
            *(int *)((int)__this + 0x28) = iVar8;
            if (iVar8 == 0) {
              func_0x00bbf674();
            }
          } while (*(char *)(iVar8 + 0x10) == '\0');
          __this_00 = *(FrAssetBundleConfig **)((int)__this + 0x28);
          if (__this_00 == (FrAssetBundleConfig *)0x0) {
            func_0x00bbf674();
          }
          FrAssetBundleConfig::UnloadRes(__this_00,(void *)0x0);
          *(undefined2 *)((int)__this + 0x2c) = 0x101;
          iVar10 = *(int *)((int)__this + 0x28);
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          iVar10 = *(int *)(iVar10 + 8);
          *(int *)((int)__this + 0x30) = iVar10;
          if (iVar10 == 0) {
            func_0x00bbf674();
          }
          pvVar11 = *(void **)(iVar10 + 0xc);
          if (pvVar11 == (void *)0x0) {
            func_0x00bbf674();
          }
          System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                    (&uStack_54,pvVar11);
          *(undefined4 *)((int)__this + 0x34) = uStack_54;
          *(undefined4 *)((int)__this + 0x38) = uStack_50;
          *(undefined4 *)((int)__this + 0x3c) = uStack_4c;
          *(undefined4 *)((int)__this + 0x40) = uStack_48;
          *(undefined4 *)((int)__this + 0x44) = uStack_44;
LAB_0015b64c:
          while( true ) {
            iVar10 = func_0x00868050((int)__this + 0x34,_DAT_00e68c48);
            if (iVar10 == 0) break;
            func_0x008682c8(&uStack_5c,(int)__this + 0x34,_DAT_00e68c30);
            *(undefined4 *)((int)__this + 0x48) = uStack_5c;
            *(undefined4 *)((int)__this + 0x4c) = uStack_58;
            pvVar11 = (void *)func_0x0097b5b0((undefined4 *)((int)__this + 0x48),_DAT_00e68c34);
            if (pvVar11 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
                      (&uStack_6c,pvVar11);
            *(undefined4 *)((int)__this + 0x50) = uStack_6c;
            *(undefined4 *)((int)__this + 0x54) = uStack_68;
            *(undefined4 *)((int)__this + 0x58) = uStack_64;
            *(undefined4 *)((int)__this + 0x5c) = uStack_60;
LAB_0015b3e4:
            piVar5 = (int *)((int)__this + 0x60);
            while (iVar10 = func_0x0097fc68((int)__this + 0x50,_DAT_00e68c40), iVar10 != 0) {
              iVar10 = func_0x0097fd2c((int)__this + 0x50,_DAT_00e68c3c);
              *piVar5 = iVar10;
              if (iVar10 == 0) {
                func_0x00bbf674();
              }
              if (0 < *(int *)(iVar10 + 0xc)) {
                iVar10 = *piVar5;
                if (iVar10 == 0) {
                  func_0x00bbf674();
                }
                if (*(char *)(iVar10 + 0x14) == '\0') {
                  *(undefined1 *)((int)__this + 0x2c) = 0;
                  pSVar7 = UnityEngine.Application::get_dataPath((void *)0x0,(void *)0x0);
                  iVar10 = *piVar5;
                  if (iVar10 == 0) {
                    func_0x00bbf674();
                  }
                  str3 = *(System_String **)(iVar10 + 8);
                  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,_DAT_00e712c8,pSVar7,_DAT_00e712cc,str3,
                                      (void *)0x0);
                  *(System_String **)((int)__this + 100) = pSVar7;
                  pSVar7 = System.String::Concat((void *)0x0,_DAT_00e712f0,pSVar7,(void *)0x0);
                  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
                     (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
                    func_0x00ba83b8();
                  }
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                  pSVar7 = *(System_String **)((int)__this + 100);
                  pUVar12 = (UnityEngine_WWW *)func_0x00bcd2dc(_DAT_00e64614);
                  UnityEngine.WWW::_ctor(pUVar12,pSVar7,(void *)0x0);
                  *(UnityEngine_WWW **)((int)__this + 0x68) = pUVar12;
                  iVar10 = *(int *)((int)__this + 0x30);
                  if (iVar10 == 0) {
                    func_0x00bbf674();
                  }
                  iVar10 = *(int *)(iVar10 + 8);
                  if (pUVar12 == (UnityEngine_WWW *)0x0) {
                    func_0x00bbf674();
                  }
                  UnityEngine.WWW::set_threadPriority(pUVar12,iVar10,(void *)0x0);
                  *(undefined4 *)((int)__this + 0x98) = *(undefined4 *)((int)__this + 0x68);
                  bVar1 = 1;
                  if (*(char *)((int)__this + 0x9c) == '\0') {
                    *(undefined4 *)((int)__this + 0xa0) = 1;
                  }
                  goto LAB_0015b6b4;
                }
              }
            }
            func_0x0097fc48((int)__this + 0x50,_DAT_00e68c44);
          }
          func_0x00868338((int)__this + 0x34,_DAT_00e68c4c);
        } while (*(char *)((int)__this + 0x2c) == '\0');
        iVar10 = *(int *)((int)__this + 0x28);
        if (iVar10 == 0) {
          func_0x00bbf674();
        }
        pvVar11 = *(void **)(iVar10 + 0xc);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::GetEnumerator
                  (&uStack_80,pvVar11);
        *(undefined4 *)((int)__this + 0x6c) = uStack_80;
        *(undefined4 *)((int)__this + 0x70) = uStack_7c;
        *(undefined4 *)((int)__this + 0x74) = uStack_78;
        *(undefined4 *)((int)__this + 0x78) = uStack_74;
        *(undefined4 *)((int)__this + 0x7c) = uStack_70;
      } while( true );
    }
  }
LAB_0015b6b4:
  return (bool)(bVar1 & 1);
}
