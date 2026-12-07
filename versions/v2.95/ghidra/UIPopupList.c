// UIPopupList - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIPopupList__set_selection (UIPopupList_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x29464

/* WARNING: Type propagation algorithm not settling */

void UIPopupList::set_selection(undefined4 *****param_1,undefined4 *****param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  undefined4 *****pppppuVar5;
  int iVar6;
  int iVar7;
  undefined4 *****extraout_r1;
  undefined4 *****pppppuVar8;
  undefined4 *****pppppuVar9;
  undefined4 *****pppppuVar10;
  undefined4 ****ppppuVar11;
  undefined4 *****pppppuVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *****unaff_r10;
  undefined4 *****unaff_r11;
  undefined4 ******ppppppuVar14;
  undefined4 ******ppppppuVar16;
  undefined4 ******ppppppuVar15;
  undefined8 uVar17;
  undefined4 *****pppppuStack_2c;
  undefined4 *******pppppppuStack_28;
  undefined4 *****pppppuStack_24;
  undefined4 ******ppppppuStack_20;
  
  if (cRam0141bf04 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar2;
  }
  pppppuVar9 = (undefined4 *****)PTR_DAT_0127c380;
  ppppuVar11 = param_1[0x1e];
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.String::op_Inequality(0,ppppuVar11,param_2,0);
  if (iVar3 == 1) {
    param_1[0x1e] = param_2;
    iVar3 = UnityEngine.Object::op_Inequality(0,param_1[6],0,0);
    if (iVar3 == 1) {
      ppppuVar11 = param_1[6];
      if (*(char *)((int)param_1 + 0x69) != '\0') {
        param_2 = (undefined4 *****)Localization::Localize(*(char *)((int)param_1 + 0x69),param_2);
      }
      pppppuVar10 = (undefined4 *****)0x0;
      if (ppppuVar11 == (undefined4 ****)0x0) goto LAB_0002d5b2;
      UILabel::set_text(ppppuVar11,param_2,0);
    }
    pppppuVar10 = (undefined4 *****)PTR_DAT_0127c830;
    **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = (int)param_1;
    if (param_1[0x1d] != (undefined4 ****)0x0) {
      UIPopupList.OnSelectionChange::Invoke(param_1[0x1d],param_1[0x1e],0);
    }
    unaff_r10 = (undefined4 *****)0x0;
    iVar3 = UnityEngine.Object::op_Inequality(0,param_1[0x1b],0,0);
    if (iVar3 == 1) {
      param_2 = (undefined4 *****)param_1[0x1c];
      if (((*(byte *)((int)*pppppuVar9 + 0xad) & 1) != 0) &&
         (*(int *)((int)*pppppuVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = System.String::IsNullOrEmpty(0,param_2,0);
      if ((iVar3 == 0) && (iVar3 = UnityEngine.Application::get_isPlaying(0,0), iVar3 == 1)) {
        if (param_1[0x1b] == (undefined4 ****)0x0) {
LAB_0002d5b2:
          func_0x00e899f0();
          pppppuStack_24 = (undefined4 *****)0x2d5b7;
          pppppppuVar13 = &pppppppuStack_28;
          ppppppuVar14 = &pppppuStack_2c;
          pppppuStack_2c = param_1;
          pppppppuStack_28 = (undefined4 *******)((int)register0x00000054 + -8);
          uVar2 = Localization::get_instance();
          iVar3 = UnityEngine.Object::op_Inequality(0,uVar2,0,0);
          if (iVar3 != 1) {
            return;
          }
          iVar3 = Localization::get_instance();
          uVar17 = CONCAT44(extraout_r1,iVar3);
          if (iVar3 == 0) {
            pppppuVar5 = (undefined4 *****)0x2d5eb;
            uVar17 = func_0x00e899f0();
            pppppuVar12 = extraout_r1;
          }
          else {
            ppppppuVar14 = &ppppppuStack_20;
            pppppuVar12 = pppppuStack_2c;
            pppppppuVar13 = pppppppuStack_28;
            pppppuVar5 = pppppuStack_24;
          }
          do {
            ppppuVar11 = (undefined4 ****)((ulonglong)uVar17 >> 0x20);
            pppppuVar4 = (undefined4 *****)uVar17;
            ppppppuVar14[-1] = pppppuVar5;
            ppppppuVar14[-2] = pppppppuVar13;
            ppppppuVar14[-3] = pppppuVar10;
            ppppppuVar14[-4] = param_2;
            ppppppuVar14[-5] = pppppuVar12;
            ppppppuVar14[-6] = unaff_r11;
            ppppppuVar14[-7] = unaff_r10;
            ppppppuVar14[-8] = pppppuVar9;
            pppppuVar9 = (undefined4 *****)0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar2 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar2;
              uVar2 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar2;
              uVar2 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar2;
            }
            puVar1 = PTR_DAT_0127c380;
            pppppuVar10 = (undefined4 *****)pppppuVar4[7];
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::op_Inequality(0,pppppuVar10,ppppuVar11,0);
            if (iVar3 != 1) {
              return;
            }
            pppppuVar4[4] = ppppuVar11;
            iVar3 = *(int *)puVar1;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::IsNullOrEmpty(0,ppppuVar11,0);
            if (iVar3 != 0) {
LAB_0002d7f4:
              if (pppppuVar4[6] != (undefined4 ****)0x0) {
                func_0x00e97d5c(ppppppuVar14 + -10,0x1f);
                (*(code *)*ppppppuVar14[-9])(ppppppuVar14[-10]);
                UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                return;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              iVar3 = func_0x00e899f0();
              ppppppuVar14[-0xc] = (undefined4 *****)(UIButton::_ctor + 1);
              ppppppuVar14[-0xd] = ppppppuVar14 + -2;
              ppppppuVar14[-0xe] = pppppuVar10;
              ppppppuVar14[-0xf] = pppppuVar9;
              UnityEngine.Color::get_grey(ppppppuVar14 + -0x13,0,0);
              uVar17 = *(undefined8 *)(ppppppuVar14 + -0x11);
              *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)(ppppppuVar14 + -0x13);
              *(undefined8 *)(iVar3 + 0x54) = uVar17;
              UIButtonColor::_ctor(iVar3);
              return;
            }
            pppppuVar10 = (undefined4 *****)pppppuVar4[5];
            ppppppuVar14[-0xb] = (undefined4 *****)ppppuVar11;
            if ((pppppuVar10 != (undefined4 *****)0x0) &&
               (pppppuVar9 = (undefined4 *****)pppppuVar10[3], 0 < (int)pppppuVar9)) {
              ppppuVar11 = (undefined4 ****)0x0;
              while( true ) {
                if (pppppuVar10 == (undefined4 *****)0x0) goto LAB_0002d828;
                if (pppppuVar10[3] <= ppppuVar11) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppuVar12 = (undefined4 *****)pppppuVar10[(int)(ppppuVar11 + 1)];
                iVar3 = UnityEngine.Object::op_Inequality(0,pppppuVar12,0,0);
                if (iVar3 == 1) {
                  if (pppppuVar12 == (undefined4 *****)0x0) goto LAB_0002d82c;
                  pppppuVar10 = (undefined4 *****)UnityEngine.Object::get_name(pppppuVar12,0);
                  iVar3 = *(int *)puVar1;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = System.String::op_Equality(0,pppppuVar10,ppppppuVar14[-0xb],0);
                  if (iVar3 == 1) goto LAB_0002d7e2;
                }
                ppppuVar11 = (undefined4 ****)((int)ppppuVar11 + 1);
                if ((int)pppppuVar9 <= (int)ppppuVar11) break;
                pppppuVar10 = (undefined4 *****)pppppuVar4[5];
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
            pppppuVar5 = (undefined4 *****)UnityEngine.Resources::Load(0,ppppppuVar14[-0xb],uVar2,0)
            ;
            pppppuVar12 = (undefined4 *****)0x0;
            if (pppppuVar5 != (undefined4 *****)0x0) {
              pppppuVar10 = (undefined4 *****)(uint)*(byte *)(*pppppuVar5 + 0x2a);
              pppppuVar8 = (undefined4 *****)
                           (uint)*(byte *)(*(undefined4 ***)PTR_DAT_0127c7f4 + 0x2a);
              pppppuVar12 = (undefined4 *****)0x0;
              if ((pppppuVar8 <= pppppuVar10) &&
                 ((*pppppuVar5)[0x16][(int)pppppuVar8 - 1] == *(undefined4 ***)PTR_DAT_0127c7f4)) {
                pppppuVar12 = pppppuVar5;
              }
            }
            iVar3 = UnityEngine.Object::op_Inequality(0,pppppuVar12,0,0);
            if (iVar3 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
            pppppuVar9 = ppppppuVar14[-8];
            unaff_r10 = ppppppuVar14[-7];
            unaff_r11 = ppppppuVar14[-6];
            ppppppuVar14[-1] = ppppppuVar14[-1];
            ppppppuVar14[-2] = ppppppuVar14[-2];
            ppppppuVar14[-3] = ppppppuVar14[-3];
            ppppppuVar14[-4] = ppppppuVar14[-4];
            ppppppuVar14[-5] = ppppppuVar14[-5];
            pppppuVar10 = (undefined4 *****)0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar2 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar2;
              uVar2 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar2;
              uVar2 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar2;
              uVar2 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar2;
              cRam0141bfec = '\x01';
            }
            if (pppppuVar12 != (undefined4 *****)0x0) {
              ppppuVar11 = (undefined4 ****)UnityEngine.Object::get_name(pppppuVar12,0);
              pppppuVar4[7] = ppppuVar11;
              UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,ppppuVar11,0);
              iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(iVar3,pppppuVar12);
              pppppuVar10 = (undefined4 *****)0x0;
              if (iVar3 != 0) {
                ppppuVar11 = (undefined4 ****)ByteReader::ReadDictionary(iVar3);
                pppppuVar4[6] = ppppuVar11;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppppuVar10 = *(undefined4 ******)PTR_DAT_0127c920;
                ppppppuVar14[-1] = ppppppuVar14[-1];
                ppppppuVar14[-2] = ppppppuVar14[-2];
                ppppppuVar14[-3] = ppppppuVar14[-3];
                ppppppuVar14[-4] = ppppppuVar14[-4];
                ppppppuVar14[-5] = ppppppuVar14[-5];
                ppppppuVar14[-6] = unaff_r11;
                ppppppuVar14[-7] = unaff_r10;
                ppppppuVar14[-8] = pppppuVar9;
                ppppppuVar14[-0xb] = pppppuVar10;
                pppppuVar9 = (undefined4 *****)0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar2 = func_0x00e8e7f8(0x4a,pppppuVar10,pppppuVar4,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar2;
                  uVar2 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar2;
                  cRam0141c32c = '\x01';
                }
                puVar1 = PTR_DAT_0127c834;
                if (pppppuVar4 == (undefined4 *****)0x0) {
                  iVar3 = *(int *)PTR_DAT_0127cd84;
                  ppppppuVar14[-1] = ppppppuVar14[-1];
                  ppppppuVar14[-2] = ppppppuVar14[-2];
                  ppppppuVar14[-3] = ppppppuVar14[-4];
                  ppppppuVar14[-4] = ppppppuVar14[-5];
                  if (cRam0142463c == '\0') {
                    uVar2 = func_0x00e8f1d0(0x7c5,iVar3,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar2;
                    cRam0142463c = '\x01';
                  }
                  if (iVar3 == 0) {
                    uVar2 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(ppppppuVar14 + -6,3,iVar3);
                    uVar2 = (*(code *)*ppppppuVar14[-5])(ppppppuVar14[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  (*pcRam014249d8)(2,uVar2,0);
                  return;
                }
                iVar3 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar1;
                }
                if (**(int **)(iVar3 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(ppppppuVar14 + -10,0x14);
                iVar3 = (*(code *)*ppppppuVar14[-9])(ppppppuVar14[-10]);
                if (iVar3 < 1) {
                  return;
                }
                pppppuVar9 = (undefined4 *****)0x0;
                goto LAB_00058abe;
              }
            }
            pppppuVar5 = (undefined4 *****)func_0x00e899f0();
            ppppppuVar14[-6] = (undefined4 *****)0x3f093;
            ppppppuVar14[-7] = ppppppuVar14 + -2;
            ppppppuVar14[-8] = pppppuVar10;
            ppppppuVar15 = ppppppuVar14 + -9;
            *ppppppuVar15 = pppppuVar12;
            ppppppuVar16 = ppppppuVar14 + -10;
            *ppppppuVar16 = pppppuVar4;
            if (cRam0141bfe0 == '\0') {
              uVar2 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar2;
              uVar2 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              uVar2 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar2;
            }
            puVar1 = PTR_DAT_0127c7a0;
            iVar3 = UnityEngine.Object::op_Equality
                              (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
            if (iVar3 != 1) {
              uVar2 = UnityEngine.Component::get_gameObject(pppppuVar5,0);
              ppppppuVar14[-6] = ppppppuVar14[-6];
              ppppppuVar14[-7] = ppppppuVar14[-7];
              ppppppuVar14[-8] = *ppppppuVar15;
              ppppppuVar14[-9] = *ppppppuVar16;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01424a64)(uVar2,0);
              return;
            }
            **(int **)(*(int *)puVar1 + 0x50) = (int)pppppuVar5;
            uVar2 = UnityEngine.Component::get_gameObject(pppppuVar5,0);
            UnityEngine.Object::DontDestroyOnLoad(0,uVar2,0);
            uVar2 = UnityEngine.PlayerPrefs::GetString
                              (0,*(undefined4 *)PTR_DAT_0127c91c,pppppuVar5[4],0);
            Localization::set_currentLanguage(pppppuVar5,uVar2);
            pppppuVar10 = (undefined4 *****)pppppuVar5[7];
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::IsNullOrEmpty(0,pppppuVar10,0);
            if ((iVar3 != 1) || (ppppuVar11 = pppppuVar5[5], ppppuVar11 == (undefined4 ****)0x0)) {
              return;
            }
            if ((int)ppppuVar11[3] < 1) {
              return;
            }
            if (ppppuVar11[4] == (undefined4 ***)0x0) {
              uVar2 = func_0x00e899f0();
              ppppppuVar14[-0xb] = (undefined4 *****)(Localization::OnEnable + 1);
              ppppppuVar14[-0xc] = ppppppuVar14 + -7;
              ppppppuVar14[-0xd] = pppppuVar10;
              ppppppuVar14[-0xe] = pppppuVar5;
              if (cRam0141bfe4 == '\x01') {
                iVar3 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar3 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar3;
                cRam0141bfe4 = '\x01';
              }
              iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar3 + 0x50),0,0);
              if (iVar3 == 1) {
                **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar2;
                return;
              }
              return;
            }
            uVar2 = UnityEngine.Object::get_name(ppppuVar11[4],0);
            uVar17 = CONCAT44(uVar2,pppppuVar5);
            pppppuVar12 = *ppppppuVar16;
            param_2 = *ppppppuVar15;
            pppppuVar10 = ppppppuVar14[-8];
            pppppppuVar13 = (undefined4 *******)ppppppuVar14[-7];
            pppppuVar5 = ppppppuVar14[-6];
            ppppppuVar14 = ppppppuVar14 + -5;
          } while( true );
        }
        ppppppuStack_20 = (undefined4 ******)0x0;
        UnityEngine.GameObject::SendMessage(param_1[0x1b],param_1[0x1c],param_1[0x1e],1);
      }
    }
    **(undefined4 **)((int)*pppppuVar10 + 0x50) = 0;
    iVar3 = UnityEngine.Object::op_Equality(0,param_1[6],0,0);
    if (iVar3 == 1) {
      param_1[0x1e] = (undefined4 ****)0x0;
    }
  }
  return;
LAB_00058abe:
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(ppppppuVar14 + -10,0x1f);
  iVar6 = (*(code *)*ppppppuVar14[-9])(ppppppuVar14[-10],pppppuVar9);
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar7 == 1) {
    if (iVar6 == 0) {
LAB_00058b42:
      iVar3 = func_0x00e899f0();
      ppppppuVar14[-0xd] = (undefined4 *****)0x58b47;
      ppppppuVar14[-0xe] = ppppppuVar14 + -2;
      ppppppuVar14[-0xf] = pppppuVar9;
      *(undefined1 *)(iVar3 + 0x78) = 1;
      *(undefined4 *)(iVar3 + 0x80) = 4;
      *(undefined4 *)(iVar3 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(ppppppuVar14 + -0x12,0,0);
      uVar17 = *(undefined8 *)(ppppppuVar14 + -0x12);
      *(undefined4 ******)(iVar3 + 0xd8) = ppppppuVar14[-0x10];
      *(undefined8 *)(iVar3 + 0xd0) = uVar17;
      UIWidget::_ctor(iVar3,0);
      return;
    }
    ppppppuVar14[-0xc] = (undefined4 *****)0x0;
    UnityEngine.Component::BroadcastMessage(iVar6,ppppppuVar14[-0xb],pppppuVar4,1);
  }
  pppppuVar9 = (undefined4 *****)((int)pppppuVar9 + 1);
  if (iVar3 <= (int)pppppuVar9) {
    return;
  }
  goto LAB_00058abe;
}



// void UIPopupList___ctor (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33668

void UIPopupList::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141bf00 == '\0') {
    uVar3 = func_0x00e8e7f8(0x54);
    *(undefined4 *)PTR_DAT_0127c784 = uVar3;
    uVar3 = func_0x00e8e7f8(0x55);
    *(undefined4 *)PTR_DAT_0127c788 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007c);
    *(undefined4 *)PTR_DAT_0127c770 = uVar3;
    uVar3 = func_0x00e8e864(0x8000007d);
    *(undefined4 *)PTR_DAT_0127c774 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7c);
    *(undefined4 *)PTR_DAT_0127c8f0 = uVar3;
    cRam0141bf00 = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c784);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c770);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  UnityEngine.Vector3::_ctor(&uStack_24,0x40800000,0x40800000,0);
  UnityEngine.Vector2::op_Implicit(&uStack_2c,0,uStack_24,uStack_20,uStack_1c,0);
  *(undefined4 *)(param_1 + 0x2c) = uStack_2c;
  *(undefined4 *)(param_1 + 0x30) = uStack_28;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  UnityEngine.Color::get_white(&uStack_3c,0,0);
  *(undefined4 *)(param_1 + 0x38) = uStack_3c;
  *(undefined4 *)(param_1 + 0x3c) = uStack_38;
  *(undefined4 *)(param_1 + 0x40) = uStack_34;
  *(undefined4 *)(param_1 + 0x44) = uStack_30;
  UnityEngine.Color::get_white(&uStack_4c,0,0);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined8 *)(param_1 + 0x48) = uStack_4c;
  *(undefined8 *)(param_1 + 0x50) = uStack_44;
  uStack_5c = 0;
  UnityEngine.Color::_ctor(&uStack_5c,0x3f189899,0x3f800000,0x3e4ccccd,0x3f800000,0);
  *(undefined4 *)(param_1 + 0x58) = uStack_5c;
  *(undefined4 *)(param_1 + 0x5c) = uStack_58;
  *(undefined4 *)(param_1 + 0x60) = uStack_54;
  *(undefined4 *)(param_1 + 100) = uStack_50;
  puVar2 = PTR_DAT_0127c8f0;
  *(undefined1 *)(param_1 + 0x68) = 1;
  puVar1 = PTR_DAT_0127c788;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)puVar2;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127c774);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// bool UIPopupList__get_isOpen (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33818

uint UIPopupList::get_isOpen(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x80);
  if (pcRam01424a58 == (code *)0x0) {
    pcRam01424a58 =
         (code *)func_0x00e8c184("UnityEngine.Object::CompareBaseObjectsInternal(UnityEngine.Object,UnityEngine.Object)"
                                 ,uVar2,0,0);
  }
  uVar1 = (*pcRam01424a58)(uVar2,0);
  return uVar1 ^ 1;
}



// System_String_o* UIPopupList__get_selection (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33828

undefined4 UIPopupList::get_selection(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



// bool UIPopupList__get_handleEvents (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33860

undefined4 * UIPopupList::get_handleEvents(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int extraout_r1;
  undefined4 uVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 *******pppppppuVar12;
  uint uVar13;
  undefined *puVar14;
  int unaff_r10;
  int unaff_r11;
  int *piVar15;
  undefined4 ******ppppppuVar16;
  undefined8 uVar17;
  int iStack_50;
  undefined4 *******pppppppuStack_4c;
  undefined4 ******ppppppuStack_48;
  undefined4 uStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 *in_stack_ffffffc4;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *****pppppuStack_18;
  undefined4 ****ppppuStack_14;
  
  if (cRam0141bf08 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c680;
  }
  else {
    uVar8 = func_0x00e8e864(0x8000007e);
    *(undefined4 *)PTR_DAT_0127c680 = uVar8;
    cRam0141bf08 = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar8);
  iVar3 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar3 != 0) {
    return (undefined4 *)0x1;
  }
  if (iVar2 != 0) {
    uVar4 = UnityEngine.Behaviour::get_enabled(iVar2,0);
    return (undefined4 *)(uVar4 ^ 1);
  }
  uVar17 = func_0x00e899f0(0);
  ppppuStack_14 = (undefined4 ****)0x378d5;
  uStack_20 = 0x141bf08;
  iStack_24 = iVar2;
  pppppuStack_18 = (undefined4 *****)((int)register0x00000054 + -8);
  if (cRam0141bf0c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c680;
  }
  else {
    uVar8 = func_0x00e8e864(0x8000007e);
    *(undefined4 *)PTR_DAT_0127c680 = uVar8;
    cRam0141bf0c = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>((int)uVar17,uVar8);
  puVar5 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (puVar5 != (undefined4 *)0x1) {
    return puVar5;
  }
  if (iVar2 != 0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar5 = (undefined4 *)(*pcRam01424934)(iVar2,(uint)((ulonglong)uVar17 >> 0x20) ^ 1);
    return puVar5;
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = 0x3794f;
  ppppppuStack_2c = &pppppuStack_18;
  if (cRam0141bf10 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
  }
  puVar5 = (undefined4 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
  if (puVar5 != (undefined4 *)0x1) {
    return puVar5;
  }
  iVar3 = *(int *)(iVar2 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = System.String::IsNullOrEmpty(0,iVar3,0);
  if (iVar6 == 1) {
    if (*(int *)(iVar2 + 0x28) != 0) {
      func_0x00e97d5c((int)register0x00000054 + -0x40,0x14);
      puVar5 = (undefined4 *)(*(code *)*in_stack_ffffffc4)(in_stack_ffffffc0);
      if ((int)puVar5 < 1) {
        return puVar5;
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x40,0x1f);
        uVar8 = (*(code *)*in_stack_ffffffc4)(in_stack_ffffffc0,0);
        puVar5 = (undefined4 *)set_selection(iVar2,uVar8);
        return puVar5;
      }
    }
    uVar17 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar17 >> 0x20);
    iVar2 = (int)uVar17;
    uStack_44 = 0x37a11;
    pppppppuStack_4c = (undefined4 *******)0x0;
    puVar5 = (undefined4 *)0x0;
    if (*(char *)(iVar2 + 0x69) != '\0') {
      iStack_50 = iVar3;
      ppppppuStack_48 = &ppppppuStack_2c;
      puVar5 = (undefined4 *)UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
      if (puVar5 != (undefined4 *)0x1) {
        return puVar5;
      }
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar2 + 0x18);
        uVar8 = Localization::Get(iVar6,*(undefined4 *)(iVar2 + 0x78));
        if (iVar3 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar2 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar2 = func_0x00e8e7f8(1,uVar8,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar2;
          }
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = System.String::IsNullOrEmpty(0,uVar8,0);
          puVar14 = PTR_DAT_0127c380;
          uVar11 = *(undefined4 *)(iVar3 + 0x74);
          iVar6 = *(int *)PTR_DAT_0127c380;
          if (iVar2 == 1) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = System.String::IsNullOrEmpty(0,uVar11,0);
            if (iVar2 == 0) {
              iVar2 = *(int *)puVar14;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *(int *)puVar14;
              }
              *(undefined4 *)(iVar3 + 0x74) = **(undefined4 **)(iVar2 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar5 = (undefined4 *)System.String::op_Inequality(0,uVar11,uVar8,0);
            if (puVar5 != (undefined4 *)0x1) {
              return puVar5;
            }
            *(undefined4 *)(iVar3 + 0x74) = uVar8;
          }
          *(undefined1 *)(iVar3 + 0x38) = 1;
          *(undefined1 *)(iVar3 + 0xb1) = 1;
          return (undefined4 *)0x1;
        }
      }
      puVar5 = (undefined4 *)func_0x00e899f0();
    }
    return puVar5;
  }
  iVar3 = *(int *)(iVar2 + 0x78);
  *(undefined4 *)(iVar2 + 0x78) = 0;
  if (cRam0141bf04 == '\0') {
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar8;
  }
  puVar14 = PTR_DAT_0127c380;
  uVar8 = *(undefined4 *)(iVar2 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar5 = (undefined4 *)System.String::op_Inequality(0,uVar8,iVar3,0);
  if (puVar5 == (undefined4 *)0x1) {
    *(int *)(iVar2 + 0x78) = iVar3;
    iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
    if (iVar6 == 1) {
      iVar6 = *(int *)(iVar2 + 0x18);
      if (*(char *)(iVar2 + 0x69) != '\0') {
        iVar3 = Localization::Localize(*(char *)(iVar2 + 0x69),iVar3);
      }
      puVar10 = (undefined *)0x0;
      if (iVar6 == 0) goto LAB_0002d5b2;
      UILabel::set_text(iVar6,iVar3,0);
    }
    puVar10 = PTR_DAT_0127c830;
    **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = iVar2;
    if (*(int *)(iVar2 + 0x74) != 0) {
      UIPopupList.OnSelectionChange::Invoke(*(int *)(iVar2 + 0x74),*(undefined4 *)(iVar2 + 0x78),0);
    }
    unaff_r10 = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x6c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)(iVar2 + 0x70);
      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar6 = System.String::IsNullOrEmpty(0,iVar3,0);
      if ((iVar6 == 0) && (iVar6 = UnityEngine.Application::get_isPlaying(0,0), iVar6 == 1)) {
        if (*(int *)(iVar2 + 0x6c) == 0) {
LAB_0002d5b2:
          func_0x00e899f0();
          ppppppuStack_48 = (undefined4 ******)0x2d5b7;
          pppppppuVar12 = &pppppppuStack_4c;
          piVar15 = &iStack_50;
          iStack_50 = iVar2;
          pppppppuStack_4c = &ppppppuStack_2c;
          uVar8 = Localization::get_instance();
          puVar5 = (undefined4 *)UnityEngine.Object::op_Inequality(0,uVar8,0,0);
          if (puVar5 != (undefined4 *)0x1) {
            return puVar5;
          }
          iVar2 = Localization::get_instance();
          uVar17 = CONCAT44(extraout_r1,iVar2);
          if (iVar2 == 0) {
            ppppppuVar16 = (undefined4 ******)0x2d5eb;
            uVar17 = func_0x00e899f0();
            iVar2 = extraout_r1;
          }
          else {
            piVar15 = &uStack_44;
            iVar2 = iStack_50;
            pppppppuVar12 = pppppppuStack_4c;
            ppppppuVar16 = ppppppuStack_48;
          }
          do {
            uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
            iVar6 = (int)uVar17;
            piVar15[-1] = (int)ppppppuVar16;
            piVar15[-2] = (int)pppppppuVar12;
            piVar15[-3] = (int)puVar10;
            piVar15[-4] = iVar3;
            piVar15[-5] = iVar2;
            piVar15[-6] = unaff_r11;
            piVar15[-7] = unaff_r10;
            piVar15[-8] = (int)puVar14;
            iVar2 = 0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar11 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar11;
              uVar11 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar11;
              uVar11 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar11;
              uVar11 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar11;
              uVar11 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar11;
            }
            puVar14 = PTR_DAT_0127c380;
            uVar4 = *(uint *)(iVar6 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar5 = (undefined4 *)System.String::op_Inequality(0,uVar4,uVar8,0);
            if (puVar5 != (undefined4 *)0x1) {
              return puVar5;
            }
            *(undefined4 *)(iVar6 + 0x10) = uVar8;
            iVar3 = *(int *)puVar14;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::IsNullOrEmpty(0,uVar8,0);
            if (iVar3 != 0) {
LAB_0002d7f4:
              if (*(int *)(iVar6 + 0x18) != 0) {
                func_0x00e97d5c(piVar15 + -10,0x1f);
                (**(code **)piVar15[-9])(piVar15[-10]);
                puVar5 = (undefined4 *)
                         UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                return puVar5;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              iVar3 = func_0x00e899f0();
              piVar15[-0xc] = 0x2d831;
              piVar15[-0xd] = (int)(piVar15 + -2);
              piVar15[-0xe] = uVar4;
              piVar15[-0xf] = iVar2;
              UnityEngine.Color::get_grey(piVar15 + -0x13,0,0);
              uVar17 = *(undefined8 *)(piVar15 + -0x11);
              *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)(piVar15 + -0x13);
              *(undefined8 *)(iVar3 + 0x54) = uVar17;
              puVar5 = (undefined4 *)UIButtonColor::_ctor(iVar3);
              return puVar5;
            }
            uVar4 = *(uint *)(iVar6 + 0x14);
            piVar15[-0xb] = uVar8;
            if ((uVar4 != 0) && (iVar2 = *(int *)(uVar4 + 0xc), 0 < iVar2)) {
              uVar13 = 0;
              while( true ) {
                if (uVar4 == 0) goto LAB_0002d828;
                if (*(uint *)(uVar4 + 0xc) <= uVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar9 = *(int **)(uVar4 + uVar13 * 4 + 0x10);
                iVar3 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
                if (iVar3 == 1) {
                  if (piVar9 == (int *)0x0) goto LAB_0002d82c;
                  uVar4 = UnityEngine.Object::get_name(piVar9,0);
                  iVar3 = *(int *)puVar14;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = System.String::op_Equality(0,uVar4,piVar15[-0xb],0);
                  if (iVar3 == 1) goto LAB_0002d7e2;
                }
                uVar13 = uVar13 + 1;
                if (iVar2 <= (int)uVar13) break;
                uVar4 = *(uint *)(iVar6 + 0x14);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar8 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
            piVar1 = (int *)UnityEngine.Resources::Load(0,piVar15[-0xb],uVar8,0);
            piVar9 = (int *)0x0;
            if (piVar1 != (int *)0x0) {
              uVar4 = (uint)*(byte *)(*piVar1 + 0xa8);
              uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              piVar9 = (int *)0x0;
              if ((uVar13 <= uVar4) &&
                 (*(int *)(*(int *)(*piVar1 + 0x58) + uVar13 * 4 + -4) == *(int *)PTR_DAT_0127c7f4))
              {
                piVar9 = piVar1;
              }
            }
            iVar3 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
            if (iVar3 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
            puVar14 = (undefined *)piVar15[-8];
            unaff_r10 = piVar15[-7];
            unaff_r11 = piVar15[-6];
            piVar15[-1] = piVar15[-1];
            piVar15[-2] = piVar15[-2];
            piVar15[-3] = piVar15[-3];
            piVar15[-4] = piVar15[-4];
            piVar15[-5] = piVar15[-5];
            iVar2 = 0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar8 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar8;
              uVar8 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar8;
              uVar8 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar8;
              uVar8 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar8;
              cRam0141bfec = '\x01';
            }
            if (piVar9 != (int *)0x0) {
              uVar8 = UnityEngine.Object::get_name(piVar9,0);
              *(undefined4 *)(iVar6 + 0x1c) = uVar8;
              UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar8,0);
              iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(iVar3,piVar9);
              iVar2 = 0;
              if (iVar3 != 0) {
                uVar8 = ByteReader::ReadDictionary(iVar3);
                *(undefined4 *)(iVar6 + 0x18) = uVar8;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar2 = *(int *)PTR_DAT_0127c920;
                piVar15[-1] = piVar15[-1];
                piVar15[-2] = piVar15[-2];
                piVar15[-3] = piVar15[-3];
                piVar15[-4] = piVar15[-4];
                piVar15[-5] = piVar15[-5];
                piVar15[-6] = unaff_r11;
                piVar15[-7] = unaff_r10;
                piVar15[-8] = (int)puVar14;
                piVar15[-0xb] = iVar2;
                iVar3 = 0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar8 = func_0x00e8e7f8(0x4a,iVar2,iVar6,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar8;
                  uVar8 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar8;
                  cRam0141c32c = '\x01';
                }
                puVar14 = PTR_DAT_0127c834;
                if (iVar6 == 0) {
                  iVar2 = *(int *)PTR_DAT_0127cd84;
                  piVar15[-1] = piVar15[-1];
                  piVar15[-2] = piVar15[-2];
                  piVar15[-3] = piVar15[-4];
                  piVar15[-4] = piVar15[-5];
                  if (cRam0142463c == '\0') {
                    uVar8 = func_0x00e8f1d0(0x7c5,iVar2,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar8;
                    cRam0142463c = '\x01';
                  }
                  if (iVar2 == 0) {
                    uVar8 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(piVar15 + -6,3,iVar2);
                    uVar8 = (**(code **)piVar15[-5])(piVar15[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  puVar5 = (undefined4 *)(*pcRam014249d8)(2,uVar8,0);
                  return puVar5;
                }
                iVar2 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar2 = *(int *)puVar14;
                }
                if (**(int **)(iVar2 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(piVar15 + -10,0x14);
                puVar5 = (undefined4 *)(**(code **)piVar15[-9])(piVar15[-10]);
                if ((int)puVar5 < 1) {
                  return puVar5;
                }
                iVar3 = 0;
                goto LAB_00058abe;
              }
            }
            iVar3 = func_0x00e899f0();
            piVar15[-6] = 0x3f093;
            piVar15[-7] = (int)(piVar15 + -2);
            piVar15[-8] = iVar2;
            piVar1 = piVar15 + -9;
            *piVar1 = (int)piVar9;
            piVar9 = piVar15 + -10;
            *piVar9 = iVar6;
            if (cRam0141bfe0 == '\0') {
              uVar8 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar8;
              uVar8 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar8;
              uVar8 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar8;
            }
            puVar10 = PTR_DAT_0127c7a0;
            iVar2 = UnityEngine.Object::op_Equality
                              (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
            if (iVar2 != 1) {
              uVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
              piVar15[-6] = piVar15[-6];
              piVar15[-7] = piVar15[-7];
              piVar15[-8] = *piVar1;
              piVar15[-9] = *piVar9;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar5 = (undefined4 *)(*pcRam01424a64)(uVar8,0);
              return puVar5;
            }
            **(int **)(*(int *)puVar10 + 0x50) = iVar3;
            uVar8 = UnityEngine.Component::get_gameObject(iVar3,0);
            UnityEngine.Object::DontDestroyOnLoad(0,uVar8,0);
            uVar8 = UnityEngine.PlayerPrefs::GetString
                              (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar3 + 0x10),0);
            Localization::set_currentLanguage(iVar3,uVar8);
            iVar2 = *(int *)(iVar3 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            puVar5 = (undefined4 *)System.String::IsNullOrEmpty(0,iVar2,0);
            if (puVar5 != (undefined4 *)0x1) {
              return puVar5;
            }
            puVar5 = *(undefined4 **)(iVar3 + 0x14);
            if (puVar5 == (undefined4 *)0x0) {
              return (undefined4 *)0x0;
            }
            if ((int)puVar5[3] < 1) {
              return puVar5;
            }
            if (puVar5[4] == 0) {
              uVar8 = func_0x00e899f0();
              piVar15[-0xb] = 0x3f1b1;
              piVar15[-0xc] = (int)(piVar15 + -7);
              piVar15[-0xd] = iVar2;
              piVar15[-0xe] = iVar3;
              if (cRam0141bfe4 == '\x01') {
                iVar2 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar2 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar2;
                cRam0141bfe4 = '\x01';
              }
              puVar5 = (undefined4 *)
                       UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar2 + 0x50),0,0);
              if (puVar5 == (undefined4 *)0x1) {
                puVar5 = *(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50);
                *puVar5 = uVar8;
                return puVar5;
              }
              return puVar5;
            }
            uVar8 = UnityEngine.Object::get_name(puVar5[4],0);
            uVar17 = CONCAT44(uVar8,iVar3);
            iVar2 = *piVar9;
            iVar3 = *piVar1;
            puVar10 = (undefined *)piVar15[-8];
            pppppppuVar12 = (undefined4 *******)piVar15[-7];
            ppppppuVar16 = (undefined4 ******)piVar15[-6];
            piVar15 = piVar15 + -5;
          } while( true );
        }
        uStack_44 = 0;
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
                   *(undefined4 *)(iVar2 + 0x78),1);
      }
    }
    **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
    puVar5 = (undefined4 *)UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
    if (puVar5 == (undefined4 *)0x1) {
      puVar5 = (undefined4 *)0x0;
      *(undefined4 *)(iVar2 + 0x78) = 0;
    }
  }
  return puVar5;
LAB_00058abe:
  iVar2 = *(int *)puVar14;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar14;
  }
  if (**(int **)(iVar2 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(piVar15 + -10,0x1f);
  iVar2 = (**(code **)piVar15[-9])(piVar15[-10],iVar3);
  puVar7 = (undefined4 *)UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (puVar7 == (undefined4 *)0x1) {
    if (iVar2 == 0) {
LAB_00058b42:
      iVar2 = func_0x00e899f0();
      piVar15[-0xd] = 0x58b47;
      piVar15[-0xe] = (int)(piVar15 + -2);
      piVar15[-0xf] = iVar3;
      *(undefined1 *)(iVar2 + 0x78) = 1;
      *(undefined4 *)(iVar2 + 0x80) = 4;
      *(undefined4 *)(iVar2 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(piVar15 + -0x12,0,0);
      uVar17 = *(undefined8 *)(piVar15 + -0x12);
      *(int *)(iVar2 + 0xd8) = piVar15[-0x10];
      *(undefined8 *)(iVar2 + 0xd0) = uVar17;
      puVar5 = (undefined4 *)UIWidget::_ctor(iVar2,0);
      return puVar5;
    }
    piVar15[-0xc] = 0;
    puVar7 = (undefined4 *)UnityEngine.Component::BroadcastMessage(iVar2,piVar15[-0xb],iVar6,1);
  }
  iVar3 = iVar3 + 1;
  if ((int)puVar5 <= iVar3) {
    return puVar7;
  }
  goto LAB_00058abe;
}



// void UIPopupList__set_handleEvents (UIPopupList_o* __this, bool value, const MethodInfo* method);
// RVA 0x338d4

void UIPopupList::set_handleEvents(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 ****ppppuVar12;
  uint uVar13;
  undefined *puVar14;
  int unaff_r10;
  int unaff_r11;
  int *piVar15;
  undefined4 ***pppuVar16;
  undefined8 uVar17;
  int iStack_40;
  undefined4 ****ppppuStack_3c;
  undefined4 ***pppuStack_38;
  undefined4 uStack_34;
  undefined4 in_stack_ffffffd0;
  undefined4 *in_stack_ffffffd4;
  undefined4 ***pppuStack_1c;
  undefined4 **ppuStack_18;
  
  if (cRam0141bf0c == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127c680;
  }
  else {
    uVar7 = func_0x00e8e864(0x8000007e);
    *(undefined4 *)PTR_DAT_0127c680 = uVar7;
    cRam0141bf0c = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar7);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar3 != 1) {
    return;
  }
  if (iVar2 != 0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(iVar2,param_2 ^ 1);
    return;
  }
  iVar2 = func_0x00e899f0();
  ppuStack_18 = (undefined4 **)0x3794f;
  pppuStack_1c = (undefined4 ***)((int)register0x00000054 + -8);
  if (cRam0141bf10 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.String::IsNullOrEmpty(0,iVar3,0);
  if (iVar4 == 1) {
    if (*(int *)(iVar2 + 0x28) != 0) {
      func_0x00e97d5c((int)register0x00000054 + -0x30,0x14);
      iVar4 = (*(code *)*in_stack_ffffffd4)(in_stack_ffffffd0);
      if (iVar4 < 1) {
        return;
      }
      if (*(int *)(iVar2 + 0x28) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x30,0x1f);
        uVar7 = (*(code *)*in_stack_ffffffd4)(in_stack_ffffffd0,0);
        set_selection(iVar2,uVar7);
        return;
      }
    }
    uVar17 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar17 >> 0x20);
    iVar2 = (int)uVar17;
    uStack_34 = 0x37a11;
    ppppuStack_3c = (undefined4 ****)0x0;
    if (*(char *)(iVar2 + 0x69) != '\0') {
      iStack_40 = iVar3;
      pppuStack_38 = &pppuStack_1c;
      iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
      if (iVar3 != 1) {
        return;
      }
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar2 + 0x18);
        uVar7 = Localization::Get(iVar4,*(undefined4 *)(iVar2 + 0x78));
        if (iVar3 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar2 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar2 = func_0x00e8e7f8(1,uVar7,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar2;
          }
          if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = System.String::IsNullOrEmpty(0,uVar7,0);
          puVar14 = PTR_DAT_0127c380;
          uVar11 = *(undefined4 *)(iVar3 + 0x74);
          iVar4 = *(int *)PTR_DAT_0127c380;
          if (iVar2 == 1) {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = System.String::IsNullOrEmpty(0,uVar11,0);
            if (iVar2 == 0) {
              iVar2 = *(int *)puVar14;
              if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar2 = *(int *)puVar14;
              }
              *(undefined4 *)(iVar3 + 0x74) = **(undefined4 **)(iVar2 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar2 = System.String::op_Inequality(0,uVar11,uVar7,0);
            if (iVar2 != 1) {
              return;
            }
            *(undefined4 *)(iVar3 + 0x74) = uVar7;
          }
          *(undefined1 *)(iVar3 + 0x38) = 1;
          *(undefined1 *)(iVar3 + 0xb1) = 1;
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
  iVar3 = *(int *)(iVar2 + 0x78);
  *(undefined4 *)(iVar2 + 0x78) = 0;
  if (cRam0141bf04 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar7;
  }
  puVar14 = PTR_DAT_0127c380;
  uVar7 = *(undefined4 *)(iVar2 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.String::op_Inequality(0,uVar7,iVar3,0);
  if (iVar4 == 1) {
    *(int *)(iVar2 + 0x78) = iVar3;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
    if (iVar4 == 1) {
      iVar4 = *(int *)(iVar2 + 0x18);
      if (*(char *)(iVar2 + 0x69) != '\0') {
        iVar3 = Localization::Localize(*(char *)(iVar2 + 0x69),iVar3);
      }
      puVar10 = (undefined *)0x0;
      if (iVar4 == 0) goto LAB_0002d5b2;
      UILabel::set_text(iVar4,iVar3,0);
    }
    puVar10 = PTR_DAT_0127c830;
    **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = iVar2;
    if (*(int *)(iVar2 + 0x74) != 0) {
      UIPopupList.OnSelectionChange::Invoke(*(int *)(iVar2 + 0x74),*(undefined4 *)(iVar2 + 0x78),0);
    }
    unaff_r10 = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x6c),0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)(iVar2 + 0x70);
      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar4 = System.String::IsNullOrEmpty(0,iVar3,0);
      if ((iVar4 == 0) && (iVar4 = UnityEngine.Application::get_isPlaying(0,0), iVar4 == 1)) {
        if (*(int *)(iVar2 + 0x6c) == 0) {
LAB_0002d5b2:
          func_0x00e899f0();
          pppuStack_38 = (undefined4 ***)0x2d5b7;
          ppppuVar12 = &ppppuStack_3c;
          piVar15 = &iStack_40;
          iStack_40 = iVar2;
          ppppuStack_3c = &pppuStack_1c;
          uVar7 = Localization::get_instance();
          iVar2 = UnityEngine.Object::op_Inequality(0,uVar7,0,0);
          if (iVar2 != 1) {
            return;
          }
          iVar2 = Localization::get_instance();
          uVar17 = CONCAT44(extraout_r1,iVar2);
          if (iVar2 == 0) {
            pppuVar16 = (undefined4 ***)0x2d5eb;
            uVar17 = func_0x00e899f0();
            iVar2 = extraout_r1;
          }
          else {
            piVar15 = &uStack_34;
            iVar2 = iStack_40;
            ppppuVar12 = ppppuStack_3c;
            pppuVar16 = pppuStack_38;
          }
          do {
            uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
            iVar4 = (int)uVar17;
            piVar15[-1] = (int)pppuVar16;
            piVar15[-2] = (int)ppppuVar12;
            piVar15[-3] = (int)puVar10;
            piVar15[-4] = iVar3;
            piVar15[-5] = iVar2;
            piVar15[-6] = unaff_r11;
            piVar15[-7] = unaff_r10;
            piVar15[-8] = (int)puVar14;
            iVar2 = 0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar11 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar11;
              uVar11 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar11;
              uVar11 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar11;
              uVar11 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar11;
              uVar11 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar11;
            }
            puVar14 = PTR_DAT_0127c380;
            uVar8 = *(uint *)(iVar4 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::op_Inequality(0,uVar8,uVar7,0);
            if (iVar3 != 1) {
              return;
            }
            *(undefined4 *)(iVar4 + 0x10) = uVar7;
            iVar3 = *(int *)puVar14;
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar3 = System.String::IsNullOrEmpty(0,uVar7,0);
            if (iVar3 != 0) {
LAB_0002d7f4:
              if (*(int *)(iVar4 + 0x18) != 0) {
                func_0x00e97d5c(piVar15 + -10,0x1f);
                (**(code **)piVar15[-9])(piVar15[-10]);
                UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                return;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              iVar3 = func_0x00e899f0();
              piVar15[-0xc] = 0x2d831;
              piVar15[-0xd] = (int)(piVar15 + -2);
              piVar15[-0xe] = uVar8;
              piVar15[-0xf] = iVar2;
              UnityEngine.Color::get_grey(piVar15 + -0x13,0,0);
              uVar17 = *(undefined8 *)(piVar15 + -0x11);
              *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)(piVar15 + -0x13);
              *(undefined8 *)(iVar3 + 0x54) = uVar17;
              UIButtonColor::_ctor(iVar3);
              return;
            }
            uVar8 = *(uint *)(iVar4 + 0x14);
            piVar15[-0xb] = uVar7;
            if ((uVar8 != 0) && (iVar2 = *(int *)(uVar8 + 0xc), 0 < iVar2)) {
              uVar13 = 0;
              while( true ) {
                if (uVar8 == 0) goto LAB_0002d828;
                if (*(uint *)(uVar8 + 0xc) <= uVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar9 = *(int **)(uVar8 + uVar13 * 4 + 0x10);
                iVar3 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
                if (iVar3 == 1) {
                  if (piVar9 == (int *)0x0) goto LAB_0002d82c;
                  uVar8 = UnityEngine.Object::get_name(piVar9,0);
                  iVar3 = *(int *)puVar14;
                  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = System.String::op_Equality(0,uVar8,piVar15[-0xb],0);
                  if (iVar3 == 1) goto LAB_0002d7e2;
                }
                uVar13 = uVar13 + 1;
                if (iVar2 <= (int)uVar13) break;
                uVar8 = *(uint *)(iVar4 + 0x14);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar7 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
            piVar1 = (int *)UnityEngine.Resources::Load(0,piVar15[-0xb],uVar7,0);
            piVar9 = (int *)0x0;
            if (piVar1 != (int *)0x0) {
              uVar8 = (uint)*(byte *)(*piVar1 + 0xa8);
              uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              piVar9 = (int *)0x0;
              if ((uVar13 <= uVar8) &&
                 (*(int *)(*(int *)(*piVar1 + 0x58) + uVar13 * 4 + -4) == *(int *)PTR_DAT_0127c7f4))
              {
                piVar9 = piVar1;
              }
            }
            iVar3 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
            if (iVar3 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
            puVar14 = (undefined *)piVar15[-8];
            unaff_r10 = piVar15[-7];
            unaff_r11 = piVar15[-6];
            piVar15[-1] = piVar15[-1];
            piVar15[-2] = piVar15[-2];
            piVar15[-3] = piVar15[-3];
            piVar15[-4] = piVar15[-4];
            piVar15[-5] = piVar15[-5];
            iVar2 = 0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar7 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar7;
              uVar7 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar7;
              uVar7 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar7;
              uVar7 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar7;
              cRam0141bfec = '\x01';
            }
            if (piVar9 != (int *)0x0) {
              uVar7 = UnityEngine.Object::get_name(piVar9,0);
              *(undefined4 *)(iVar4 + 0x1c) = uVar7;
              UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar7,0);
              iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(iVar3,piVar9);
              iVar2 = 0;
              if (iVar3 != 0) {
                uVar7 = ByteReader::ReadDictionary(iVar3);
                *(undefined4 *)(iVar4 + 0x18) = uVar7;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar2 = *(int *)PTR_DAT_0127c920;
                piVar15[-1] = piVar15[-1];
                piVar15[-2] = piVar15[-2];
                piVar15[-3] = piVar15[-3];
                piVar15[-4] = piVar15[-4];
                piVar15[-5] = piVar15[-5];
                piVar15[-6] = unaff_r11;
                piVar15[-7] = unaff_r10;
                piVar15[-8] = (int)puVar14;
                piVar15[-0xb] = iVar2;
                iVar3 = 0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar7 = func_0x00e8e7f8(0x4a,iVar2,iVar4,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar7;
                  uVar7 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar7;
                  cRam0141c32c = '\x01';
                }
                puVar14 = PTR_DAT_0127c834;
                if (iVar4 == 0) {
                  iVar2 = *(int *)PTR_DAT_0127cd84;
                  piVar15[-1] = piVar15[-1];
                  piVar15[-2] = piVar15[-2];
                  piVar15[-3] = piVar15[-4];
                  piVar15[-4] = piVar15[-5];
                  if (cRam0142463c == '\0') {
                    uVar7 = func_0x00e8f1d0(0x7c5,iVar2,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                    cRam0142463c = '\x01';
                  }
                  if (iVar2 == 0) {
                    uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(piVar15 + -6,3,iVar2);
                    uVar7 = (**(code **)piVar15[-5])(piVar15[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  (*pcRam014249d8)(2,uVar7,0);
                  return;
                }
                iVar2 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar2 = *(int *)puVar14;
                }
                if (**(int **)(iVar2 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(piVar15 + -10,0x14);
                iVar2 = (**(code **)piVar15[-9])(piVar15[-10]);
                if (iVar2 < 1) {
                  return;
                }
                iVar3 = 0;
                goto LAB_00058abe;
              }
            }
            iVar3 = func_0x00e899f0();
            piVar15[-6] = 0x3f093;
            piVar15[-7] = (int)(piVar15 + -2);
            piVar15[-8] = iVar2;
            piVar1 = piVar15 + -9;
            *piVar1 = (int)piVar9;
            piVar9 = piVar15 + -10;
            *piVar9 = iVar4;
            if (cRam0141bfe0 == '\0') {
              uVar7 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar7;
              uVar7 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar7;
              uVar7 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar7;
            }
            puVar10 = PTR_DAT_0127c7a0;
            iVar2 = UnityEngine.Object::op_Equality
                              (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
            if (iVar2 != 1) {
              uVar7 = UnityEngine.Component::get_gameObject(iVar3,0);
              piVar15[-6] = piVar15[-6];
              piVar15[-7] = piVar15[-7];
              piVar15[-8] = *piVar1;
              piVar15[-9] = *piVar9;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01424a64)(uVar7,0);
              return;
            }
            **(int **)(*(int *)puVar10 + 0x50) = iVar3;
            uVar7 = UnityEngine.Component::get_gameObject(iVar3,0);
            UnityEngine.Object::DontDestroyOnLoad(0,uVar7,0);
            uVar7 = UnityEngine.PlayerPrefs::GetString
                              (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar3 + 0x10),0);
            Localization::set_currentLanguage(iVar3,uVar7);
            iVar2 = *(int *)(iVar3 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = System.String::IsNullOrEmpty(0,iVar2,0);
            if ((iVar4 != 1) || (iVar4 = *(int *)(iVar3 + 0x14), iVar4 == 0)) {
              return;
            }
            if (*(int *)(iVar4 + 0xc) < 1) {
              return;
            }
            if (*(int *)(iVar4 + 0x10) == 0) {
              uVar7 = func_0x00e899f0();
              piVar15[-0xb] = 0x3f1b1;
              piVar15[-0xc] = (int)(piVar15 + -7);
              piVar15[-0xd] = iVar2;
              piVar15[-0xe] = iVar3;
              if (cRam0141bfe4 == '\x01') {
                iVar2 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar2 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar2;
                cRam0141bfe4 = '\x01';
              }
              iVar2 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar2 + 0x50),0,0);
              if (iVar2 == 1) {
                **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar7;
                return;
              }
              return;
            }
            uVar7 = UnityEngine.Object::get_name(*(int *)(iVar4 + 0x10),0);
            uVar17 = CONCAT44(uVar7,iVar3);
            iVar2 = *piVar9;
            iVar3 = *piVar1;
            puVar10 = (undefined *)piVar15[-8];
            ppppuVar12 = (undefined4 ****)piVar15[-7];
            pppuVar16 = (undefined4 ***)piVar15[-6];
            piVar15 = piVar15 + -5;
          } while( true );
        }
        uStack_34 = 0;
        UnityEngine.GameObject::SendMessage
                  (*(int *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x70),
                   *(undefined4 *)(iVar2 + 0x78),1);
      }
    }
    **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
    iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x18),0,0);
    if (iVar3 == 1) {
      *(undefined4 *)(iVar2 + 0x78) = 0;
    }
  }
  return;
LAB_00058abe:
  iVar5 = *(int *)puVar14;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar14;
  }
  if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(piVar15 + -10,0x1f);
  iVar5 = (**(code **)piVar15[-9])(piVar15[-10],iVar3);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar5,0,0);
  if (iVar6 == 1) {
    if (iVar5 == 0) {
LAB_00058b42:
      iVar2 = func_0x00e899f0();
      piVar15[-0xd] = 0x58b47;
      piVar15[-0xe] = (int)(piVar15 + -2);
      piVar15[-0xf] = iVar3;
      *(undefined1 *)(iVar2 + 0x78) = 1;
      *(undefined4 *)(iVar2 + 0x80) = 4;
      *(undefined4 *)(iVar2 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(piVar15 + -0x12,0,0);
      uVar17 = *(undefined8 *)(piVar15 + -0x12);
      *(int *)(iVar2 + 0xd8) = piVar15[-0x10];
      *(undefined8 *)(iVar2 + 0xd0) = uVar17;
      UIWidget::_ctor(iVar2,0);
      return;
    }
    piVar15[-0xc] = 0;
    UnityEngine.Component::BroadcastMessage(iVar5,piVar15[-0xb],iVar4,1);
  }
  iVar3 = iVar3 + 1;
  if (iVar2 <= iVar3) {
    return;
  }
  goto LAB_00058abe;
}



// void UIPopupList__Start (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x33950

void UIPopupList::Start(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 ****ppppuVar12;
  uint uVar13;
  undefined *puVar14;
  int unaff_r10;
  int unaff_r11;
  int *piVar15;
  undefined8 uVar16;
  int iStack_2c;
  undefined4 ****ppppuStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 *in_stack_ffffffe8;
  
  if (cRam0141bf10 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    cRam0141bf10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.String::IsNullOrEmpty(0,iVar4,0);
  if (iVar5 == 1) {
    if (*(int *)(param_1 + 0x28) != 0) {
      func_0x00e97d5c((int)register0x00000054 + -0x1c,0x14);
      iVar5 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4);
      if (iVar5 < 1) {
        return;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        func_0x00e97d5c((int)register0x00000054 + -0x1c,0x1f);
        uVar3 = (*(code *)*in_stack_ffffffe8)(in_stack_ffffffe4,0);
        set_selection(param_1,uVar3);
        return;
      }
    }
    uVar16 = func_0x00e899f0();
    iVar6 = (int)((ulonglong)uVar16 >> 0x20);
    iVar5 = (int)uVar16;
    uStack_20 = 0x37a11;
    ppppuStack_28 = (undefined4 ****)0x0;
    if (*(char *)(iVar5 + 0x69) != '\0') {
      iStack_2c = iVar4;
      iStack_24 = (int)register0x00000054 + -8;
      iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x18),0,0);
      if (iVar4 != 1) {
        return;
      }
      if (iVar6 != 0) {
        iVar4 = *(int *)(iVar5 + 0x18);
        uVar3 = Localization::Get(iVar6,*(undefined4 *)(iVar5 + 0x78));
        if (iVar4 != 0) {
          if (cRam0141c288 == '\x01') {
            iVar5 = *(int *)PTR_DAT_0127c380;
          }
          else {
            iVar5 = func_0x00e8e7f8(1,uVar3,0);
            cRam0141c288 = '\x01';
            *(int *)PTR_DAT_0127c380 = iVar5;
          }
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = System.String::IsNullOrEmpty(0,uVar3,0);
          puVar14 = PTR_DAT_0127c380;
          uVar11 = *(undefined4 *)(iVar4 + 0x74);
          iVar6 = *(int *)PTR_DAT_0127c380;
          if (iVar5 == 1) {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::IsNullOrEmpty(0,uVar11,0);
            if (iVar5 == 0) {
              iVar5 = *(int *)puVar14;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar5 = *(int *)puVar14;
              }
              *(undefined4 *)(iVar4 + 0x74) = **(undefined4 **)(iVar5 + 0x50);
            }
          }
          else {
            if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::op_Inequality(0,uVar11,uVar3,0);
            if (iVar5 != 1) {
              return;
            }
            *(undefined4 *)(iVar4 + 0x74) = uVar3;
          }
          *(undefined1 *)(iVar4 + 0x38) = 1;
          *(undefined1 *)(iVar4 + 0xb1) = 1;
          return;
        }
      }
      func_0x00e899f0();
    }
    return;
  }
  iVar4 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0;
  if (cRam0141bf04 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x36);
    cRam0141bf04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c830 = uVar3;
  }
  puVar14 = PTR_DAT_0127c380;
  uVar3 = *(undefined4 *)(param_1 + 0x78);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.String::op_Inequality(0,uVar3,iVar4,0);
  if (iVar5 == 1) {
    *(int *)(param_1 + 0x78) = iVar4;
    iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(param_1 + 0x18);
      if (*(char *)(param_1 + 0x69) != '\0') {
        iVar4 = Localization::Localize(*(char *)(param_1 + 0x69),iVar4);
      }
      puVar10 = (undefined *)0x0;
      if (iVar5 == 0) goto LAB_0002d5b2;
      UILabel::set_text(iVar5,iVar4,0);
    }
    puVar10 = PTR_DAT_0127c830;
    **(int **)(*(int *)PTR_DAT_0127c830 + 0x50) = param_1;
    if (*(int *)(param_1 + 0x74) != 0) {
      UIPopupList.OnSelectionChange::Invoke
                (*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),0);
    }
    unaff_r10 = 0;
    iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x6c),0,0);
    if (iVar4 == 1) {
      iVar4 = *(int *)(param_1 + 0x70);
      if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar5 = System.String::IsNullOrEmpty(0,iVar4,0);
      if ((iVar5 == 0) && (iVar5 = UnityEngine.Application::get_isPlaying(0,0), iVar5 == 1)) {
        if (*(int *)(param_1 + 0x6c) == 0) {
LAB_0002d5b2:
          func_0x00e899f0();
          iStack_24 = 0x2d5b7;
          ppppuVar12 = &ppppuStack_28;
          piVar15 = &iStack_2c;
          iStack_2c = param_1;
          ppppuStack_28 = (undefined4 ****)((int)register0x00000054 + -8);
          uVar3 = Localization::get_instance();
          iVar5 = UnityEngine.Object::op_Inequality(0,uVar3,0,0);
          if (iVar5 != 1) {
            return;
          }
          iVar5 = Localization::get_instance();
          uVar16 = CONCAT44(extraout_r1,iVar5);
          if (iVar5 == 0) {
            iVar6 = 0x2d5eb;
            uVar16 = func_0x00e899f0();
            iVar5 = extraout_r1;
          }
          else {
            piVar15 = &uStack_20;
            iVar5 = iStack_2c;
            ppppuVar12 = ppppuStack_28;
            iVar6 = iStack_24;
          }
          do {
            uVar3 = (undefined4)((ulonglong)uVar16 >> 0x20);
            iVar1 = (int)uVar16;
            piVar15[-1] = iVar6;
            piVar15[-2] = (int)ppppuVar12;
            piVar15[-3] = (int)puVar10;
            piVar15[-4] = iVar4;
            piVar15[-5] = iVar5;
            piVar15[-6] = unaff_r11;
            piVar15[-7] = unaff_r10;
            piVar15[-8] = (int)puVar14;
            iVar4 = 0x141bfdc;
            if (cRam0141bfdc == '\0') {
              uVar11 = func_0x00e8e844(0x70);
              *(undefined4 *)PTR_DAT_0127c7f0 = uVar11;
              uVar11 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar11;
              uVar11 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar11;
              uVar11 = func_0x00e8e7f8(0x70);
              *(undefined4 *)PTR_DAT_0127c7f4 = uVar11;
              uVar11 = func_0x00e8f1d0(0x87);
              cRam0141bfdc = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar11;
            }
            puVar14 = PTR_DAT_0127c380;
            uVar8 = *(uint *)(iVar1 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::op_Inequality(0,uVar8,uVar3,0);
            if (iVar5 != 1) {
              return;
            }
            *(undefined4 *)(iVar1 + 0x10) = uVar3;
            iVar5 = *(int *)puVar14;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = System.String::IsNullOrEmpty(0,uVar3,0);
            if (iVar5 != 0) {
LAB_0002d7f4:
              if (*(int *)(iVar1 + 0x18) != 0) {
                func_0x00e97d5c(piVar15 + -10,0x1f);
                (**(code **)piVar15[-9])(piVar15[-10]);
                UnityEngine.PlayerPrefs::DeleteKey(0,*(undefined4 *)PTR_DAT_0127c91c,0);
                return;
              }
LAB_0002d828:
              func_0x00e899f0();
LAB_0002d82c:
              iVar5 = func_0x00e899f0();
              piVar15[-0xc] = 0x2d831;
              piVar15[-0xd] = (int)(piVar15 + -2);
              piVar15[-0xe] = uVar8;
              piVar15[-0xf] = iVar4;
              UnityEngine.Color::get_grey(piVar15 + -0x13,0,0);
              uVar16 = *(undefined8 *)(piVar15 + -0x11);
              *(undefined8 *)(iVar5 + 0x4c) = *(undefined8 *)(piVar15 + -0x13);
              *(undefined8 *)(iVar5 + 0x54) = uVar16;
              UIButtonColor::_ctor(iVar5);
              return;
            }
            uVar8 = *(uint *)(iVar1 + 0x14);
            piVar15[-0xb] = uVar3;
            if ((uVar8 != 0) && (iVar4 = *(int *)(uVar8 + 0xc), 0 < iVar4)) {
              uVar13 = 0;
              while( true ) {
                if (uVar8 == 0) goto LAB_0002d828;
                if (*(uint *)(uVar8 + 0xc) <= uVar13) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                piVar9 = *(int **)(uVar8 + uVar13 * 4 + 0x10);
                iVar5 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
                if (iVar5 == 1) {
                  if (piVar9 == (int *)0x0) goto LAB_0002d82c;
                  uVar8 = UnityEngine.Object::get_name(piVar9,0);
                  iVar5 = *(int *)puVar14;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar5 = System.String::op_Equality(0,uVar8,piVar15[-0xb],0);
                  if (iVar5 == 1) goto LAB_0002d7e2;
                }
                uVar13 = uVar13 + 1;
                if (iVar4 <= (int)uVar13) break;
                uVar8 = *(uint *)(iVar1 + 0x14);
              }
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = System.Type::GetTypeFromHandle(0,*(undefined4 *)PTR_DAT_0127c7f0,0);
            piVar2 = (int *)UnityEngine.Resources::Load(0,piVar15[-0xb],uVar3,0);
            piVar9 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              uVar8 = (uint)*(byte *)(*piVar2 + 0xa8);
              uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7f4 + 0xa8);
              piVar9 = (int *)0x0;
              if ((uVar13 <= uVar8) &&
                 (*(int *)(*(int *)(*piVar2 + 0x58) + uVar13 * 4 + -4) == *(int *)PTR_DAT_0127c7f4))
              {
                piVar9 = piVar2;
              }
            }
            iVar5 = UnityEngine.Object::op_Inequality(0,piVar9,0,0);
            if (iVar5 != 1) goto LAB_0002d7f4;
LAB_0002d7e2:
            puVar14 = (undefined *)piVar15[-8];
            unaff_r10 = piVar15[-7];
            unaff_r11 = piVar15[-6];
            piVar15[-1] = piVar15[-1];
            piVar15[-2] = piVar15[-2];
            piVar15[-3] = piVar15[-3];
            piVar15[-4] = piVar15[-4];
            piVar15[-5] = piVar15[-5];
            iVar4 = 0x141bfec;
            if (cRam0141bfec == '\0') {
              uVar3 = func_0x00e8e7f8(0x71);
              *(undefined4 *)PTR_DAT_0127c630 = uVar3;
              uVar3 = func_0x00e8e7f8(0x4a);
              *(undefined4 *)PTR_DAT_0127c834 = uVar3;
              uVar3 = func_0x00e8f1d0(0x87);
              *(undefined4 *)PTR_DAT_0127c91c = uVar3;
              uVar3 = func_0x00e8f1d0(0x88);
              *(undefined4 *)PTR_DAT_0127c920 = uVar3;
              cRam0141bfec = '\x01';
            }
            if (piVar9 != (int *)0x0) {
              uVar3 = UnityEngine.Object::get_name(piVar9,0);
              *(undefined4 *)(iVar1 + 0x1c) = uVar3;
              UnityEngine.PlayerPrefs::SetString(0,*(undefined4 *)PTR_DAT_0127c91c,uVar3,0);
              iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c630);
              ByteReader::_ctor(iVar5,piVar9);
              iVar4 = 0;
              if (iVar5 != 0) {
                uVar3 = ByteReader::ReadDictionary(iVar5);
                *(undefined4 *)(iVar1 + 0x18) = uVar3;
                if (((*(byte *)(*(int *)PTR_DAT_0127c834 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c834 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = *(int *)PTR_DAT_0127c920;
                piVar15[-1] = piVar15[-1];
                piVar15[-2] = piVar15[-2];
                piVar15[-3] = piVar15[-3];
                piVar15[-4] = piVar15[-4];
                piVar15[-5] = piVar15[-5];
                piVar15[-6] = unaff_r11;
                piVar15[-7] = unaff_r10;
                piVar15[-8] = (int)puVar14;
                piVar15[-0xb] = iVar4;
                iVar5 = 0x141c32c;
                if (cRam0141c32c == '\0') {
                  uVar3 = func_0x00e8e7f8(0x4a,iVar4,iVar1,0);
                  *(undefined4 *)PTR_DAT_0127c834 = uVar3;
                  uVar3 = func_0x00e8f1d0(0xb1);
                  *(undefined4 *)PTR_DAT_0127cd84 = uVar3;
                  cRam0141c32c = '\x01';
                }
                puVar14 = PTR_DAT_0127c834;
                if (iVar1 == 0) {
                  iVar4 = *(int *)PTR_DAT_0127cd84;
                  piVar15[-1] = piVar15[-1];
                  piVar15[-2] = piVar15[-2];
                  piVar15[-3] = piVar15[-4];
                  piVar15[-4] = piVar15[-5];
                  if (cRam0142463c == '\0') {
                    uVar3 = func_0x00e8f1d0(0x7c5,iVar4,0);
                    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
                    cRam0142463c = '\x01';
                  }
                  if (iVar4 == 0) {
                    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
                  }
                  else {
                    func_0x00e97d5c(piVar15 + -6,3,iVar4);
                    uVar3 = (**(code **)piVar15[-5])(piVar15[-6]);
                  }
                  if (pcRam014249d8 == (code *)0x0) {
                    pcRam014249d8 =
                         (code *)func_0x00e8c184(
                                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                );
                  }
                  (*pcRam014249d8)(2,uVar3,0);
                  return;
                }
                iVar4 = *(int *)PTR_DAT_0127c834;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar14;
                }
                if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058b42;
                func_0x00e97d5c(piVar15 + -10,0x14);
                iVar4 = (**(code **)piVar15[-9])(piVar15[-10]);
                if (iVar4 < 1) {
                  return;
                }
                iVar5 = 0;
                goto LAB_00058abe;
              }
            }
            iVar5 = func_0x00e899f0();
            piVar15[-6] = 0x3f093;
            piVar15[-7] = (int)(piVar15 + -2);
            piVar15[-8] = iVar4;
            piVar2 = piVar15 + -9;
            *piVar2 = (int)piVar9;
            piVar9 = piVar15 + -10;
            *piVar9 = iVar1;
            if (cRam0141bfe0 == '\0') {
              uVar3 = func_0x00e8e7f8(0x6f);
              *(undefined4 *)PTR_DAT_0127c7a0 = uVar3;
              uVar3 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar3;
              uVar3 = func_0x00e8f1d0(0x87);
              cRam0141bfe0 = '\x01';
              *(undefined4 *)PTR_DAT_0127c91c = uVar3;
            }
            puVar10 = PTR_DAT_0127c7a0;
            iVar4 = UnityEngine.Object::op_Equality
                              (0,**(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50),0,0);
            if (iVar4 != 1) {
              uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
              piVar15[-6] = piVar15[-6];
              piVar15[-7] = piVar15[-7];
              piVar15[-8] = *piVar2;
              piVar15[-9] = *piVar9;
              if (pcRam01424a64 == (code *)0x0) {
                pcRam01424a64 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                            );
              }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam01424a64)(uVar3,0);
              return;
            }
            **(int **)(*(int *)puVar10 + 0x50) = iVar5;
            uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
            UnityEngine.Object::DontDestroyOnLoad(0,uVar3,0);
            uVar3 = UnityEngine.PlayerPrefs::GetString
                              (0,*(undefined4 *)PTR_DAT_0127c91c,*(undefined4 *)(iVar5 + 0x10),0);
            Localization::set_currentLanguage(iVar5,uVar3);
            iVar4 = *(int *)(iVar5 + 0x1c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = System.String::IsNullOrEmpty(0,iVar4,0);
            if ((iVar6 != 1) || (iVar6 = *(int *)(iVar5 + 0x14), iVar6 == 0)) {
              return;
            }
            if (*(int *)(iVar6 + 0xc) < 1) {
              return;
            }
            if (*(int *)(iVar6 + 0x10) == 0) {
              uVar3 = func_0x00e899f0();
              piVar15[-0xb] = 0x3f1b1;
              piVar15[-0xc] = (int)(piVar15 + -7);
              piVar15[-0xd] = iVar4;
              piVar15[-0xe] = iVar5;
              if (cRam0141bfe4 == '\x01') {
                iVar4 = *(int *)PTR_DAT_0127c7a0;
              }
              else {
                iVar4 = func_0x00e8e7f8(0x6f);
                *(int *)PTR_DAT_0127c7a0 = iVar4;
                cRam0141bfe4 = '\x01';
              }
              iVar4 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar4 + 0x50),0,0);
              if (iVar4 == 1) {
                **(undefined4 **)(*(int *)PTR_DAT_0127c7a0 + 0x50) = uVar3;
                return;
              }
              return;
            }
            uVar3 = UnityEngine.Object::get_name(*(int *)(iVar6 + 0x10),0);
            uVar16 = CONCAT44(uVar3,iVar5);
            iVar5 = *piVar9;
            iVar4 = *piVar2;
            puVar10 = (undefined *)piVar15[-8];
            ppppuVar12 = (undefined4 ****)piVar15[-7];
            iVar6 = piVar15[-6];
            piVar15 = piVar15 + -5;
          } while( true );
        }
        uStack_20 = 0;
        UnityEngine.GameObject::SendMessage
                  (*(int *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                   *(undefined4 *)(param_1 + 0x78),1);
      }
    }
    **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
    iVar4 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x18),0,0);
    if (iVar4 == 1) {
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
  }
  return;
LAB_00058abe:
  iVar6 = *(int *)puVar14;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar14;
  }
  if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
  func_0x00e97d5c(piVar15 + -10,0x1f);
  iVar6 = (**(code **)piVar15[-9])(piVar15[-10],iVar5);
  iVar7 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar7 == 1) {
    if (iVar6 == 0) {
LAB_00058b42:
      iVar4 = func_0x00e899f0();
      piVar15[-0xd] = 0x58b47;
      piVar15[-0xe] = (int)(piVar15 + -2);
      piVar15[-0xf] = iVar5;
      *(undefined1 *)(iVar4 + 0x78) = 1;
      *(undefined4 *)(iVar4 + 0x80) = 4;
      *(undefined4 *)(iVar4 + 0x84) = 0x3f800000;
      UnityEngine.Vector3::get_one(piVar15 + -0x12,0,0);
      uVar16 = *(undefined8 *)(piVar15 + -0x12);
      *(int *)(iVar4 + 0xd8) = piVar15[-0x10];
      *(undefined8 *)(iVar4 + 0xd0) = uVar16;
      UIWidget::_ctor(iVar4,0);
      return;
    }
    piVar15[-0xc] = 0;
    UnityEngine.Component::BroadcastMessage(iVar6,piVar15[-0xb],iVar1,1);
  }
  iVar5 = iVar5 + 1;
  if (iVar4 <= iVar5) {
    return;
  }
  goto LAB_00058abe;
}



// void UIPopupList__OnLocalize (UIPopupList_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x33a10

void UIPopupList::OnLocalize(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0x69) != '\0') {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x18),0,0);
    if (iVar2 != 1) {
      return;
    }
    if (param_2 != 0) {
      iVar2 = *(int *)(param_1 + 0x18);
      uVar3 = Localization::Get(param_2,*(undefined4 *)(param_1 + 0x78));
      if (iVar2 != 0) {
        if (cRam0141c288 == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127c380;
        }
        else {
          iVar4 = func_0x00e8e7f8(1,uVar3,0);
          cRam0141c288 = '\x01';
          *(int *)PTR_DAT_0127c380 = iVar4;
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = System.String::IsNullOrEmpty(0,uVar3,0);
        puVar1 = PTR_DAT_0127c380;
        uVar6 = *(undefined4 *)(iVar2 + 0x74);
        iVar5 = *(int *)PTR_DAT_0127c380;
        if (iVar4 == 1) {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::IsNullOrEmpty(0,uVar6,0);
          if (iVar4 == 0) {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            *(undefined4 *)(iVar2 + 0x74) = **(undefined4 **)(iVar4 + 0x50);
          }
        }
        else {
          if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = System.String::op_Inequality(0,uVar6,uVar3,0);
          if (iVar4 != 1) {
            return;
          }
          *(undefined4 *)(iVar2 + 0x74) = uVar3;
        }
        *(undefined1 *)(iVar2 + 0x38) = 1;
        *(undefined1 *)(iVar2 + 0xb1) = 1;
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void UIPopupList__Highlight (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x33b2c

int UIPopupList::Highlight(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar6 = 0x141bf14;
  if (cRam0141bf14 == '\0') {
    uVar1 = func_0x00e8e864(0x8000005e);
    *(undefined4 *)PTR_DAT_0127c674 = uVar1;
    cRam0141bf14 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x88),0,0);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (param_2 != 0) {
    iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_2,*(undefined4 *)PTR_DAT_0127c674);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) goto LAB_00037cec;
      iVar2 = UnityEngine.Behaviour::get_enabled(iVar2,0);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    *(int *)(param_1 + 0x8c) = param_2;
    if (*(int *)(param_1 + 0x88) != 0) {
      iVar2 = UISprite::GetAtlasSprite(*(int *)(param_1 + 0x88),0);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = UnityEngine.Rect::get_xMin(iVar2 + 0x1c,0);
      uVar4 = UnityEngine.Rect::get_xMin(iVar2 + 0xc,0);
      uVar6 = UnityEngine.Rect::get_yMin(iVar2 + 0x1c,0);
      uVar5 = UnityEngine.Rect::get_yMin(iVar2 + 0xc,0);
      iVar2 = UIWidget::get_cachedTransform(param_2);
      if (iVar2 != 0) {
        UnityEngine.Transform::get_localPosition(&uStack_4c,iVar2,0);
        uVar7 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar4),2,0x20);
        uStack_54 = 0;
        uStack_58 = 0;
        uStack_50 = 0;
        uVar8 = FloatVectorSub(CONCAT44(uVar6,uVar6),CONCAT44(uVar5,uVar5),2,0x20);
        UnityEngine.Vector3::_ctor(&uStack_58,(uint)uVar7 ^ 0x80000000,(int)uVar8,0,0);
        UnityEngine.Vector3::op_Addition
                  (&uStack_64,0,uStack_4c,uStack_48,uStack_44,uStack_58,uStack_54,uStack_50,0);
        uVar6 = uStack_60;
        if ((param_3 == 0) && (*(char *)(param_1 + 0x68) != '\0')) {
          if (*(int *)(param_1 + 0x88) != 0) {
            uVar1 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x88),0);
            iVar2 = TweenPosition::Begin(uVar1,uVar1,0x3dcccccd,uStack_64,uStack_60,uStack_5c);
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0x28) = 2;
              return iVar2;
            }
          }
        }
        else if ((*(int *)(param_1 + 0x88) != 0) &&
                (iVar2 = UIWidget::get_cachedTransform(), iVar2 != 0)) {
          iVar2 = UnityEngine.Transform::set_localPosition(iVar2,uStack_64,uStack_60,uStack_5c,0);
          return iVar2;
        }
      }
    }
  }
LAB_00037cec:
  iVar2 = func_0x00e899f0();
  iVar3 = UnityEngine.Object::op_Equality
                    (0,*(undefined4 *)(iVar2 + 0x30),0,0,uVar6,(int)register0x00000054 + -8,0x37cf1)
  ;
  if (iVar3 == 0) {
    return *(int *)(iVar2 + 0x30);
  }
  iVar3 = UnityEngine.Component::get_transform(iVar2,0);
  *(int *)(iVar2 + 0x30) = iVar3;
  return iVar3;
}



// void UIPopupList__OnItemHover (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x33d18

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint UIPopupList::OnItemHover(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint extraout_r2;
  int extraout_r2_00;
  float extraout_r2_01;
  undefined4 extraout_r2_02;
  code *pcVar16;
  undefined4 extraout_r3;
  byte *pbVar17;
  undefined1 *puVar18;
  char *pcVar19;
  int unaff_r10;
  undefined *unaff_r11;
  undefined1 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 unaff_d8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  
  puVar18 = auStack_44 + 0x3c;
  puVar20 = auStack_44 + 0x2c;
  pbVar17 = &bRam0141bf18;
  uVar7 = (uint)bRam0141bf18;
  if (uVar7 == 0) {
    uVar8 = func_0x00e8e864(0x8000007f);
    *(undefined4 *)PTR_DAT_0127c72c = uVar8;
    uVar7 = 1;
    bRam0141bf18 = 1;
  }
  if (param_3 != 1) {
    return uVar7;
  }
  if (param_2 != 0) {
    iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (param_2,*(undefined4 *)PTR_DAT_0127c72c);
    if (cRam0141bf14 == '\0') {
      uVar8 = func_0x00e8e864(0x8000005e);
      *(undefined4 *)PTR_DAT_0127c674 = uVar8;
      cRam0141bf14 = '\x01';
    }
    uVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x88),0,0);
    if (uVar7 != 1) {
      return uVar7;
    }
    if (iVar9 != 0) {
      iVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar9,*(undefined4 *)PTR_DAT_0127c674);
      iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (iVar3 == 1) {
        if (iVar2 == 0) goto LAB_00037cec;
        uVar7 = UnityEngine.Behaviour::get_enabled(iVar2,0);
        if (uVar7 != 0) {
          return uVar7;
        }
      }
      *(int *)(param_1 + 0x8c) = iVar9;
      if (*(int *)(param_1 + 0x88) != 0) {
        iVar2 = UISprite::GetAtlasSprite(*(int *)(param_1 + 0x88),0);
        if (iVar2 == 0) {
          return 0;
        }
        uVar8 = UnityEngine.Rect::get_xMin(iVar2 + 0x1c,0);
        uVar4 = UnityEngine.Rect::get_xMin(iVar2 + 0xc,0);
        uVar5 = UnityEngine.Rect::get_yMin(iVar2 + 0x1c,0);
        uVar6 = UnityEngine.Rect::get_yMin(iVar2 + 0xc,0);
        iVar9 = UIWidget::get_cachedTransform(iVar9);
        if (iVar9 != 0) {
          UnityEngine.Transform::get_localPosition(&uStack_4c,iVar9,0);
          uVar21 = FloatVectorSub(CONCAT44(uVar8,uVar8),CONCAT44(uVar4,uVar4),2,0x20);
          uStack_54 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          uVar22 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
          UnityEngine.Vector3::_ctor(&uStack_58,(uint)uVar21 ^ 0x80000000,(int)uVar22,0);
          UnityEngine.Vector3::op_Addition(&uStack_64,0,uStack_4c,uStack_48);
          if (*(char *)(param_1 + 0x68) == '\0') {
            if ((*(int *)(param_1 + 0x88) != 0) &&
               (iVar9 = UIWidget::get_cachedTransform(), iVar9 != 0)) {
              uVar7 = UnityEngine.Transform::set_localPosition(iVar9,uStack_64,uStack_60,uStack_5c);
              return uVar7;
            }
          }
          else if (*(int *)(param_1 + 0x88) != 0) {
            uVar8 = UnityEngine.Component::get_gameObject(*(int *)(param_1 + 0x88),0);
            uVar7 = TweenPosition::Begin(uVar8,uVar8,0x3dcccccd,uStack_64);
            if (uVar7 != 0) {
              *(undefined4 *)(uVar7 + 0x28) = 2;
              return uVar7;
            }
          }
        }
      }
    }
LAB_00037cec:
    iVar9 = func_0x00e899f0();
    iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar9 + 0x30),0,0);
    if (iVar2 == 0) {
      return *(uint *)(iVar9 + 0x30);
    }
    uVar7 = UnityEngine.Component::get_transform(iVar9,0);
    *(uint *)(iVar9 + 0x30) = uVar7;
    return uVar7;
  }
  uVar5 = 0x37d87;
  uVar21 = func_0x00e899f0();
  uVar8 = 1;
  uVar4 = 0;
  uVar7 = extraout_r2;
  while( true ) {
    iVar9 = (int)((ulonglong)uVar21 >> 0x20);
    uVar6 = (undefined4)uVar21;
    *(undefined4 *)(puVar20 + -4) = uVar5;
    *(undefined1 **)(puVar20 + -8) = puVar18;
    *(undefined4 *)(puVar20 + -0xc) = uVar8;
    *(undefined4 *)(puVar20 + -0x10) = uVar4;
    *(byte **)(puVar20 + -0x14) = pbVar17;
    *(undefined **)(puVar20 + -0x18) = unaff_r11;
    *(int *)(puVar20 + -0x1c) = unaff_r10;
    *(int *)(puVar20 + -0x20) = param_1;
    *(undefined8 *)(puVar20 + -0x28) = unaff_d8;
    pcVar19 = &cRam0141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = 1;
      uVar8 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar8;
      uVar8 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
      uVar8 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar8;
      uVar8 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar8;
    }
    Highlight(uVar6,iVar9,uVar7);
    if (((iVar9 != 0) && (iVar2 = UnityEngine.Component::get_gameObject(iVar9,0), iVar2 != 0)) &&
       (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar2,*(undefined4 *)PTR_DAT_0127c728), iVar2 != 0)) {
      piVar10 = *(int **)(iVar2 + 0x10);
      piVar15 = (int *)0x0;
      if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c380)) {
        piVar15 = piVar10;
      }
      set_selection(uVar6,piVar15);
      uVar11 = UnityEngine.Component::GetComponents<UIButtonSound>
                         (uVar6,*(undefined4 *)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      uVar21 = CONCAT44(iVar9,uVar11);
      if (uVar11 != 0) {
        unaff_r10 = *(int *)(uVar11 + 0xc);
        if (unaff_r10 < 1) {
          return uVar11;
        }
        pcVar19 = (char *)(uVar11 + 0x10);
        uVar7 = 0;
        while( true ) {
          uVar21 = CONCAT44(iVar9,uVar11);
          if (*(uint *)(uVar11 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(pcVar19 + uVar7 * 4);
          unaff_r11 = puVar1;
          if (iVar2 == 0) break;
          uVar12 = *(uint *)(iVar2 + 0x14);
          if (uVar12 == 0) {
            iVar3 = *(int *)puVar1;
            iVar9 = *(int *)(iVar2 + 0x10);
            uVar8 = *(undefined4 *)(iVar2 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8);
            if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
              iVar3 = func_0x00e97f1c();
            }
            uVar12 = NGUITools::PlaySound(iVar3,iVar9,uVar8,0x3f800000);
          }
          uVar7 = uVar7 + 1;
          if (unaff_r10 <= (int)uVar7) {
            return uVar12;
          }
        }
      }
    }
    uVar22 = func_0x00e899f0();
    iVar2 = (int)((ulonglong)uVar22 >> 0x20);
    iVar9 = (int)uVar22;
    *(undefined4 *)(puVar20 + -0x30) = 0x37ef1;
    *(undefined1 **)(puVar20 + -0x34) = puVar20 + -8;
    *(uint *)(puVar20 + -0x38) = uVar7;
    *(undefined8 *)(puVar20 + -0x40) = uVar21;
    *(char **)(puVar20 + -0x44) = pcVar19;
    uVar7 = (uint)bRam0141bf20;
    if (uVar7 == 0) {
      uVar8 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar8;
      uVar7 = 1;
      bRam0141bf20 = 1;
    }
    if (extraout_r2_00 != 1) {
      return uVar7;
    }
    if (iVar2 == 0) break;
    uVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar2,*(undefined4 *)PTR_DAT_0127c72c);
    uVar21 = CONCAT44(uVar8,iVar9);
    uVar7 = 1;
    param_1 = *(int *)(puVar20 + -0x44);
    pbVar17 = *(byte **)(puVar20 + -0x40);
    uVar4 = *(undefined4 *)(puVar20 + -0x3c);
    uVar8 = *(undefined4 *)(puVar20 + -0x38);
    puVar18 = *(undefined1 **)(puVar20 + -0x34);
    uVar5 = *(undefined4 *)(puVar20 + -0x30);
    puVar20 = puVar20 + -0x2c;
  }
  uVar21 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar21 >> 0x20);
  iVar2 = (int)uVar21;
  *(undefined4 *)(puVar20 + -0x48) = 0x37f5f;
  *(undefined1 **)(puVar20 + -0x4c) = puVar20 + -0x34;
  *(undefined4 *)(puVar20 + -0x50) = 1;
  *(undefined4 *)(puVar20 + -0x54) = 0;
  *(byte **)(puVar20 + -0x58) = &bRam0141bf20;
  if (cRam0141bf24 == '\0') {
    uVar8 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar8;
    cRam0141bf24 = '\x01';
  }
  uVar7 = UnityEngine.Behaviour::get_enabled(iVar2,0);
  if (uVar7 != 1) {
    return uVar7;
  }
  iVar13 = UnityEngine.Component::get_gameObject(iVar2,0);
  iVar14 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    iVar14 = func_0x00e97f1c();
  }
  uVar7 = NGUITools::GetActive(iVar14,iVar13);
  if (uVar7 != 1) {
    return uVar7;
  }
  uVar7 = get_handleEvents(iVar2);
  if (uVar7 != 1) {
    return uVar7;
  }
  if (*(int *)(iVar2 + 0x90) != 0) {
    uVar8 = *(undefined4 *)(iVar2 + 0x8c);
    func_0x00e97d5c(puVar20 + -0x60,0x1c);
    iVar13 = (*(code *)**(undefined4 **)(puVar20 + -0x5c))(*(undefined4 *)(puVar20 + -0x60),uVar8);
    if (iVar3 == 0x1b) {
      uVar7 = OnSelect(iVar2,0);
      return uVar7;
    }
    if (iVar3 == 0x112) {
      if (*(int *)(iVar2 + 0x90) != 0) {
        func_0x00e97d5c(puVar20 + -0x60,0x14);
        uVar7 = (*(code *)**(undefined4 **)(puVar20 + -0x5c))(*(undefined4 *)(puVar20 + -0x60));
        iVar3 = iVar13 + 1;
        if ((int)uVar7 <= iVar3) {
          return uVar7;
        }
        if (*(int *)(iVar2 + 0x90) != 0) {
          func_0x00e97d5c(puVar20 + -0x60,0x1f);
          uVar8 = *(undefined4 *)(puVar20 + -0x60);
          pcVar16 = (code *)**(undefined4 **)(puVar20 + -0x5c);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (iVar3 != 0x111) {
        return 0x111;
      }
      if (iVar13 < 1) {
        return 0x111;
      }
      if (*(int *)(iVar2 + 0x90) != 0) {
        func_0x00e97d5c(puVar20 + -0x60,0x1f);
        uVar8 = *(undefined4 *)(puVar20 + -0x60);
        iVar3 = iVar13 + -1;
        pcVar16 = (code *)**(undefined4 **)(puVar20 + -0x5c);
LAB_00038066:
        uVar8 = (*pcVar16)(uVar8,iVar3);
        uVar7 = Select(iVar2,uVar8,0);
        return uVar7;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar7 = (uint)uVar21;
  *(undefined4 *)(puVar20 + -100) = 0x3807b;
  *(undefined1 **)(puVar20 + -0x68) = puVar20 + -0x4c;
  *(int *)(puVar20 + -0x6c) = iVar13;
  *(int *)(puVar20 + -0x70) = iVar3;
  *(int *)(puVar20 + -0x74) = iVar2;
  *(undefined **)(puVar20 + -0x78) = unaff_r11;
  *(int *)(puVar20 + -0x7c) = unaff_r10;
  *(int *)(puVar20 + -0x80) = iVar9;
  pbVar17 = &bRam0141bf28;
  uVar11 = (uint)bRam0141bf28;
  if (uVar11 == 0) {
    uVar8 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar8;
    uVar8 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar8;
    uVar11 = 1;
    bRam0141bf28 = 1;
  }
  if ((int)((ulonglong)uVar21 >> 0x20) != 0) {
    return uVar11;
  }
  uVar11 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar7 + 0x80),0,0);
  if (uVar11 != 1) {
    return uVar11;
  }
  uVar11 = 0;
  if (*(int *)(uVar7 + 0x90) != 0) {
    func_0x00e97d5c(puVar20 + -0x88,0x17);
    (*(code *)**(undefined4 **)(puVar20 + -0x84))(*(undefined4 *)(puVar20 + -0x88));
    set_handleEvents(uVar7,0);
    iVar2 = *(int *)(uVar7 + 0x80);
    if (*(char *)(uVar7 + 0x68) == '\0') {
      UnityEngine.Object::Destroy(0,iVar2,0);
LAB_0003820e:
      *(undefined8 *)(uVar7 + 0x80) = 0;
      *(undefined4 *)(uVar7 + 0x88) = 0;
      return 0;
    }
    *(uint *)(puVar20 + -0x90) = uVar7;
    if ((iVar2 != 0) &&
       (uVar11 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                           (iVar2,*(undefined4 *)PTR_DAT_0127c744), uVar11 != 0)) {
      iVar13 = *(int *)(uVar11 + 0xc);
      if (0 < iVar13) {
        *(uint *)(puVar20 + -0x8c) = uVar11 + 0x10;
        uVar7 = 0;
        do {
          if (*(uint *)(uVar11 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(*(int *)(puVar20 + -0x8c) + uVar7 * 4);
          if (iVar2 == 0) goto LAB_00038224;
          pbVar17 = *(byte **)(iVar2 + 0x18);
          iVar9 = *(int *)(iVar2 + 0x1c);
          unaff_r11 = *(undefined **)(iVar2 + 0x20);
          uVar8 = UnityEngine.Component::get_gameObject(iVar2,0);
          *(int *)(puVar20 + -0xa0) = iVar9;
          *(undefined **)(puVar20 + -0x9c) = unaff_r11;
          *(undefined4 *)(puVar20 + -0x98) = 0;
          iVar2 = TweenColor::Begin(uVar8,uVar8,0x3e19999a,pbVar17);
          if (iVar2 == 0) goto LAB_00038224;
          uVar7 = uVar7 + 1;
          *(undefined4 *)(iVar2 + 0x28) = 2;
        } while ((int)uVar7 < iVar13);
      }
      uVar7 = *(uint *)(puVar20 + -0x90);
      if ((*(int *)(uVar7 + 0x80) != 0) &&
         (iVar9 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                            (*(int *)(uVar7 + 0x80),*(undefined4 *)PTR_DAT_0127c734), iVar9 != 0)) {
        pbVar17 = *(byte **)(iVar9 + 0xc);
        iVar2 = iVar9;
        if (0 < (int)pbVar17) {
          iVar13 = iVar9 + 0x10;
          uVar11 = 0;
          do {
            if (*(uint *)(iVar9 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar13 + uVar11 * 4);
            if (iVar2 == 0) goto LAB_00038224;
            iVar2 = UnityEngine.Collider::set_enabled(iVar2,0,0);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < (int)pbVar17);
        }
        UpdateManager::AddDestroy(iVar2,*(undefined4 *)(uVar7 + 0x80),0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)(puVar20 + -0xa4) = 0x38229;
  *(undefined1 **)(puVar20 + -0xa8) = puVar20 + -0x68;
  *(int *)(puVar20 + -0xac) = iVar13;
  *(uint *)(puVar20 + -0xb0) = uVar11;
  *(byte **)(puVar20 + -0xb4) = pbVar17;
  *(undefined8 *)(puVar20 + -0xbc) = unaff_d8;
  pcVar19 = &cRam0141c120;
  if (cRam0141c120 == '\0') {
    uVar8 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar8;
    uVar8 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar8;
    cRam0141c120 = '\x01';
  }
  uVar11 = UnityEngine.Object::op_Equality(0,extraout_r1,0,0);
  if (uVar11 != 0) {
    return uVar11;
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    *(undefined4 *)(puVar20 + -0xa4) = *(undefined4 *)(puVar20 + -0xa4);
    *(undefined4 *)(puVar20 + -0xa8) = *(undefined4 *)(puVar20 + -0xa8);
    *(undefined4 *)(puVar20 + -0xac) = *(undefined4 *)(puVar20 + -0xb0);
    *(undefined4 *)(puVar20 + -0xb0) = *(undefined4 *)(puVar20 + -0xb4);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*pcRam01424a68)(extraout_r1,0);
    return uVar7;
  }
  if (extraout_r2_01 <= 0.0) {
    *(undefined4 *)(puVar20 + -0xa4) = *(undefined4 *)(puVar20 + -0xa4);
    *(undefined4 *)(puVar20 + -0xa8) = *(undefined4 *)(puVar20 + -0xa8);
    *(undefined4 *)(puVar20 + -0xac) = *(undefined4 *)(puVar20 + -0xb0);
    *(undefined4 *)(puVar20 + -0xb0) = *(undefined4 *)(puVar20 + -0xb4);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*pcRam01424a64)(extraout_r1,0);
    return uVar7;
  }
  UpdateManager::CreateInstance();
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
LAB_0003834c:
    func_0x00e899f0();
    *(undefined4 *)(puVar20 + -0xc0) = 0x38351;
    *(undefined1 **)(puVar20 + -0xc4) = puVar20 + -0xa8;
    *(char **)(puVar20 + -200) = &cRam0141c120;
    *(int *)(puVar20 + -0xcc) = iVar2;
    *(undefined4 *)(puVar20 + -0xd0) = extraout_r1;
    *(uint *)(puVar20 + -0xd4) = uVar7;
    *(int *)(puVar20 + -0xd8) = iVar9;
    uVar8 = extraout_r1;
    if (extraout_r1_00 != 0) {
      pcVar19 = *(char **)(extraout_r1_00 + 0x1c);
      uVar8 = *(undefined4 *)(extraout_r1_00 + 0x20);
      iVar9 = *(int *)(extraout_r1_00 + 0x18);
      uVar7 = *(uint *)(extraout_r1_00 + 0x24);
      *(undefined4 *)(puVar20 + -0xf8) = 0;
      *(undefined4 *)(puVar20 + -0xf4) = 0;
      *(undefined4 *)(puVar20 + -0xe8) = 0;
      *(undefined4 *)(puVar20 + -0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar20 + -0xe0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar20 + -0xdc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UnityEngine.Color::_ctor(puVar20 + -0xe8,iVar9,pcVar19,uVar8);
      *(undefined4 *)(puVar20 + -0xf8) = *(undefined4 *)(puVar20 + -0xdc);
      UIWidget::set_color(extraout_r1_00,*(undefined4 *)(puVar20 + -0xe8),
                          *(undefined4 *)(puVar20 + -0xe4),*(undefined4 *)(puVar20 + -0xe0));
      uVar4 = UnityEngine.Component::get_gameObject(extraout_r1_00,0);
      *(char **)(puVar20 + -0xf8) = pcVar19;
      *(undefined4 *)(puVar20 + -0xf4) = uVar8;
      *(uint *)(puVar20 + -0xf0) = uVar7;
      uVar11 = TweenColor::Begin(uVar4,uVar4,0x3e19999a,iVar9);
      if (uVar11 != 0) {
        *(undefined4 *)(uVar11 + 0x28) = 2;
        return uVar11;
      }
    }
    uVar21 = func_0x00e899f0();
    uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
    iVar2 = (int)uVar21;
    *(undefined4 *)(puVar20 + -0xfc) = 0x383c9;
    *(undefined1 **)(puVar20 + -0x100) = puVar20 + -0xc4;
    *(char **)(puVar20 + -0x104) = pcVar19;
    *(int *)(puVar20 + -0x108) = extraout_r1_00;
    *(undefined4 *)(puVar20 + -0x10c) = uVar8;
    *(undefined **)(puVar20 + -0x110) = unaff_r11;
    *(uint *)(puVar20 + -0x114) = uVar7;
    *(int *)(puVar20 + -0x118) = iVar9;
    uVar8 = *(undefined4 *)(puVar20 + -0xf8);
    if (cRam0141c0dc == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar5 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar5;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)(puVar20 + -0x128) = uVar4;
    *(undefined4 *)(puVar20 + -0x124) = extraout_r2_02;
    *(undefined4 *)(puVar20 + -0x120) = extraout_r3;
    *(undefined4 *)(puVar20 + -0x11c) = uVar8;
    uVar5 = func_0x00e91990(uVar5,puVar20 + -0x128);
    uVar7 = UnityEngine.Color::Equals(iVar2 + 0x18,uVar5,0);
    if (uVar7 == 0) {
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c) = extraout_r2_02;
      *(undefined4 *)(iVar2 + 0x20) = extraout_r3;
      *(undefined4 *)(iVar2 + 0x24) = uVar8;
      uVar7 = 1;
      *(undefined1 *)(iVar2 + 0x38) = 1;
    }
    return uVar7;
  }
  *(undefined4 *)(iVar2 + 8) = extraout_r1;
  uVar8 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c88c;
  uVar21 = FloatVectorAdd(CONCAT44(uVar8,uVar8),CONCAT44(extraout_r2_01,extraout_r2_01),2);
  *(int *)(iVar2 + 0xc) = (int)uVar21;
  iVar13 = **(int **)(*(int *)puVar1 + 0x50);
  iVar3 = 0;
  if (iVar13 != 0) {
    iVar3 = *(int *)(iVar13 + 0x1c);
  }
  if (iVar13 == 0 || iVar3 == 0) goto LAB_0003834c;
  iVar13 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)(puVar20 + -0xa4) = *(undefined4 *)(puVar20 + -0xa4);
  *(undefined4 *)(puVar20 + -0xa8) = *(undefined4 *)(puVar20 + -0xa8);
  *(undefined4 *)(puVar20 + -0xac) = *(undefined4 *)(puVar20 + -0xac);
  *(undefined4 *)(puVar20 + -0xb0) = *(undefined4 *)(puVar20 + -0xb0);
  *(undefined4 *)(puVar20 + -0xb4) = *(undefined4 *)(puVar20 + -0xb4);
  *(uint *)(puVar20 + -0xb8) = uVar7;
  *(int *)(puVar20 + -0xbc) = iVar9;
  iVar9 = *(int *)(iVar3 + 8);
  if ((iVar9 == 0) || (uVar7 = *(uint *)(iVar3 + 0xc), uVar7 == *(uint *)(iVar9 + 0xc))) {
    iVar9 = *(int *)(iVar13 + 0xc);
    func_0x00e87108(iVar9);
    iVar13 = *(int *)(iVar13 + 0xc);
    pcVar16 = (code *)**(undefined4 **)(*(int *)(iVar9 + 0x54) + 0xc);
    func_0x00e87108(iVar13);
    (*pcVar16)(iVar3,*(undefined4 *)(*(int *)(iVar13 + 0x54) + 0xc));
    iVar9 = *(int *)(iVar3 + 8);
    uVar7 = *(uint *)(iVar3 + 0xc);
    *(uint *)(iVar3 + 0xc) = uVar7 + 1;
    if (iVar9 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar3 + 0xc) = uVar7 + 1;
LAB_002948ca:
  if (*(uint *)(iVar9 + 0xc) <= uVar7) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar7 = iVar9 + uVar7 * 4;
  *(int *)(uVar7 + 0x10) = iVar2;
  return uVar7;
}



// void UIPopupList__Select (UIPopupList_o* __this, UILabel_o* lbl, bool instant, const MethodInfo* method);
// RVA 0x33d88

undefined4 UIPopupList::Select(int param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r2_01;
  code *pcVar12;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar13;
  int unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined8 unaff_d8;
  undefined8 uVar14;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    iVar13 = 0x141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = 1;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
      uVar2 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar2;
      uVar2 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar2;
    }
    Highlight(param_1,param_2,param_3);
    iVar5 = param_1;
    if (((param_2 != 0) && (iVar3 = UnityEngine.Component::get_gameObject(param_2,0), iVar3 != 0))
       && (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar3,*(undefined4 *)PTR_DAT_0127c728), iVar3 != 0)) {
      piVar4 = *(int **)(iVar3 + 0x10);
      piVar11 = (int *)0x0;
      if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c380)) {
        piVar11 = piVar4;
      }
      set_selection(param_1,piVar11);
      iVar5 = UnityEngine.Component::GetComponents<UIButtonSound>
                        (param_1,*(undefined4 *)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      if (iVar5 != 0) {
        unaff_r10 = *(int *)(iVar5 + 0xc);
        if (unaff_r10 < 1) {
          return extraout_s0;
        }
        iVar13 = iVar5 + 0x10;
        param_3 = 0;
        uVar2 = extraout_s0;
        while( true ) {
          if (*(uint *)(iVar5 + 0xc) <= param_3) {
            func_0x00e89b48();
            uVar2 = func_0x00e89944();
          }
          iVar3 = *(int *)(iVar13 + param_3 * 4);
          unaff_r11 = puVar1;
          if (iVar3 == 0) break;
          if (*(int *)(iVar3 + 0x14) == 0) {
            iVar6 = *(int *)puVar1;
            param_2 = *(int *)(iVar3 + 0x10);
            uVar2 = *(undefined4 *)(iVar3 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2);
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              iVar6 = func_0x00e97f1c();
            }
            uVar2 = NGUITools::PlaySound(iVar6,param_2,uVar2,0x3f800000);
          }
          param_3 = param_3 + 1;
          if (unaff_r10 <= (int)param_3) {
            return uVar2;
          }
        }
      }
    }
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x37ef1;
    *(undefined1 **)((int)register0x00000054 + -0x34) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x38) = param_3;
    *(int *)((int)register0x00000054 + -0x3c) = param_2;
    *(int *)((int)register0x00000054 + -0x40) = iVar5;
    *(int *)((int)register0x00000054 + -0x44) = iVar13;
    uVar2 = extraout_s0_00;
    if (cRam0141bf20 == '\0') {
      uVar2 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar2;
      cRam0141bf20 = '\x01';
      uVar2 = extraout_s0_01;
    }
    if (extraout_r2 != 1) {
      return uVar2;
    }
    if (extraout_r1 == 0) break;
    param_2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (extraout_r1,*(undefined4 *)PTR_DAT_0127c72c);
    param_3 = 1;
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x44);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x40);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x3c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
  }
  uVar14 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0x37f5f;
  *(undefined1 **)((int)register0x00000054 + -0x4c) =
       (undefined1 *)((int)register0x00000054 + -0x34);
  *(undefined4 *)((int)register0x00000054 + -0x50) = 1;
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x58) = 0x141bf20;
  if (cRam0141bf24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bf24 = '\x01';
  }
  iVar3 = UnityEngine.Behaviour::get_enabled(iVar13,0);
  if (iVar3 != 1) {
    return extraout_s0_02;
  }
  iVar3 = UnityEngine.Component::get_gameObject(iVar13,0);
  iVar6 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    iVar6 = func_0x00e97f1c();
  }
  iVar6 = NGUITools::GetActive(iVar6,iVar3);
  if (iVar6 != 1) {
    return extraout_s0_03;
  }
  iVar6 = get_handleEvents(iVar13);
  if (iVar6 != 1) {
    return extraout_s0_04;
  }
  if (*(int *)(iVar13 + 0x90) != 0) {
    uVar2 = *(undefined4 *)(iVar13 + 0x8c);
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1c);
    iVar3 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x5c))
                      (*(undefined4 *)((int)register0x00000054 + -0x60),uVar2);
    if (iVar5 == 0x1b) {
      uVar2 = OnSelect(iVar13,0);
      return uVar2;
    }
    if (iVar5 == 0x112) {
      if (*(int *)(iVar13 + 0x90) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x14);
        iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x5c))
                          (*(undefined4 *)((int)register0x00000054 + -0x60));
        iVar5 = iVar3 + 1;
        if (iVar6 <= iVar5) {
          return extraout_s0_06;
        }
        if (*(int *)(iVar13 + 0x90) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1f);
          uVar2 = *(undefined4 *)((int)register0x00000054 + -0x60);
          pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5c);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (iVar5 != 0x111) {
        return extraout_s0_05;
      }
      if (iVar3 < 1) {
        return extraout_s0_05;
      }
      if (*(int *)(iVar13 + 0x90) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x60),0x1f);
        uVar2 = *(undefined4 *)((int)register0x00000054 + -0x60);
        iVar5 = iVar3 + -1;
        pcVar12 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5c);
LAB_00038066:
        uVar2 = (*pcVar12)(uVar2,iVar5);
        uVar2 = Select(iVar13,uVar2,0);
        return uVar2;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -100) = 0x3807b;
  *(undefined1 **)((int)register0x00000054 + -0x68) =
       (undefined1 *)((int)register0x00000054 + -0x4c);
  *(int *)((int)register0x00000054 + -0x6c) = iVar3;
  *(int *)((int)register0x00000054 + -0x70) = iVar5;
  *(int *)((int)register0x00000054 + -0x74) = iVar13;
  *(undefined **)((int)register0x00000054 + -0x78) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x7c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x80) = param_1;
  iVar13 = 0x141bf28;
  uVar2 = extraout_s0_07;
  if (cRam0141bf28 == '\0') {
    uVar2 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar2;
    uVar2 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar2;
    cRam0141bf28 = '\x01';
    uVar2 = extraout_s0_08;
  }
  if (extraout_r1_00 != 0) {
    return uVar2;
  }
  iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar7 + 0x80),0,0);
  if (iVar5 != 1) {
    return extraout_s0_09;
  }
  uVar8 = 0;
  if (*(int *)(uVar7 + 0x90) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x88),0x17);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x84))
              (*(undefined4 *)((int)register0x00000054 + -0x88));
    set_handleEvents(uVar7,0);
    iVar5 = *(int *)(uVar7 + 0x80);
    if (*(char *)(uVar7 + 0x68) == '\0') {
      uVar2 = UnityEngine.Object::Destroy(0,iVar5,0);
LAB_0003820e:
      *(undefined8 *)(uVar7 + 0x80) = 0;
      *(undefined4 *)(uVar7 + 0x88) = 0;
      return uVar2;
    }
    *(uint *)((int)register0x00000054 + -0x90) = uVar7;
    if ((iVar5 != 0) &&
       (uVar8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (iVar5,*(undefined4 *)PTR_DAT_0127c744), uVar8 != 0)) {
      iVar3 = *(int *)(uVar8 + 0xc);
      if (0 < iVar3) {
        *(uint *)((int)register0x00000054 + -0x8c) = uVar8 + 0x10;
        uVar7 = 0;
        do {
          if (*(uint *)(uVar8 + 0xc) <= uVar7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x8c) + uVar7 * 4);
          if (iVar5 == 0) goto LAB_00038224;
          iVar13 = *(int *)(iVar5 + 0x18);
          param_1 = *(int *)(iVar5 + 0x1c);
          unaff_r11 = *(undefined **)(iVar5 + 0x20);
          uVar2 = UnityEngine.Component::get_gameObject(iVar5,0);
          *(int *)((int)register0x00000054 + -0xa0) = param_1;
          *(undefined **)((int)register0x00000054 + -0x9c) = unaff_r11;
          *(undefined4 *)((int)register0x00000054 + -0x98) = 0;
          iVar5 = TweenColor::Begin(uVar2,uVar2,0x3e19999a,iVar13);
          if (iVar5 == 0) goto LAB_00038224;
          uVar7 = uVar7 + 1;
          *(undefined4 *)(iVar5 + 0x28) = 2;
        } while ((int)uVar7 < iVar3);
      }
      uVar7 = *(uint *)((int)register0x00000054 + -0x90);
      if ((*(int *)(uVar7 + 0x80) != 0) &&
         (param_1 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                              (*(int *)(uVar7 + 0x80),*(undefined4 *)PTR_DAT_0127c734), param_1 != 0
         )) {
        iVar13 = *(int *)(param_1 + 0xc);
        iVar5 = param_1;
        if (0 < iVar13) {
          iVar3 = param_1 + 0x10;
          uVar8 = 0;
          do {
            if (*(uint *)(param_1 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar3 + uVar8 * 4);
            if (iVar5 == 0) goto LAB_00038224;
            iVar5 = UnityEngine.Collider::set_enabled(iVar5,0,0);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < iVar13);
        }
        uVar2 = UpdateManager::AddDestroy(iVar5,*(undefined4 *)(uVar7 + 0x80),0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0x38229;
  *(undefined1 **)((int)register0x00000054 + -0xa8) =
       (undefined1 *)((int)register0x00000054 + -0x68);
  *(int *)((int)register0x00000054 + -0xac) = iVar3;
  *(uint *)((int)register0x00000054 + -0xb0) = uVar8;
  *(int *)((int)register0x00000054 + -0xb4) = iVar13;
  *(undefined8 *)((int)register0x00000054 + -0xbc) = unaff_d8;
  uVar2 = 0x141c120;
  if (cRam0141c120 == '\0') {
    uVar9 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar9;
    uVar9 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar9;
    cRam0141c120 = '\x01';
  }
  iVar13 = UnityEngine.Object::op_Equality(0,extraout_r1_01,0,0);
  if (iVar13 != 0) {
    return extraout_s0_10;
  }
  iVar13 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar13 != 1) {
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0xa8) =
         *(undefined4 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xac) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0xb0) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01424a68)(extraout_r1_01,0);
    return uVar2;
  }
  if (extraout_r2_00 <= 0.0) {
    *(undefined4 *)((int)register0x00000054 + -0xa4) =
         *(undefined4 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0xa8) =
         *(undefined4 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -0xac) =
         *(undefined4 *)((int)register0x00000054 + -0xb0);
    *(undefined4 *)((int)register0x00000054 + -0xb0) =
         *(undefined4 *)((int)register0x00000054 + -0xb4);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*pcRam01424a64)(extraout_r1_01,0);
    return uVar2;
  }
  UpdateManager::CreateInstance();
  iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(iVar13,0);
  if (iVar13 == 0) {
LAB_0003834c:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0x38351;
    *(undefined1 **)((int)register0x00000054 + -0xc4) =
         (undefined1 *)((int)register0x00000054 + -0xa8);
    *(undefined4 *)((int)register0x00000054 + -200) = 0x141c120;
    *(int *)((int)register0x00000054 + -0xcc) = iVar13;
    *(undefined4 *)((int)register0x00000054 + -0xd0) = extraout_r1_01;
    *(uint *)((int)register0x00000054 + -0xd4) = uVar7;
    *(int *)((int)register0x00000054 + -0xd8) = param_1;
    uVar9 = extraout_r1_01;
    if (extraout_r1_02 != 0) {
      uVar2 = *(undefined4 *)(extraout_r1_02 + 0x1c);
      uVar9 = *(undefined4 *)(extraout_r1_02 + 0x20);
      param_1 = *(int *)(extraout_r1_02 + 0x18);
      uVar7 = *(uint *)(extraout_r1_02 + 0x24);
      *(undefined4 *)((int)register0x00000054 + -0xf8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xe8) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xe4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)register0x00000054 + -0xe0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)register0x00000054 + -0xdc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UnityEngine.Color::_ctor((undefined4 *)((int)register0x00000054 + -0xe8),param_1,uVar2,uVar9);
      *(undefined4 *)((int)register0x00000054 + -0xf8) =
           *(undefined4 *)((int)register0x00000054 + -0xdc);
      UIWidget::set_color(extraout_r1_02,*(undefined4 *)((int)register0x00000054 + -0xe8),
                          *(undefined4 *)((int)register0x00000054 + -0xe4),
                          *(undefined4 *)((int)register0x00000054 + -0xe0));
      uVar10 = UnityEngine.Component::get_gameObject(extraout_r1_02,0);
      *(undefined4 *)((int)register0x00000054 + -0xf8) = uVar2;
      *(undefined4 *)((int)register0x00000054 + -0xf4) = uVar9;
      *(uint *)((int)register0x00000054 + -0xf0) = uVar7;
      iVar13 = TweenColor::Begin(uVar10,uVar10,0x3e19999a,param_1);
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x28) = 2;
        return extraout_s0_11;
      }
    }
    uVar14 = func_0x00e899f0();
    uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar13 = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -0xfc) = 0x383c9;
    *(undefined1 **)((int)register0x00000054 + -0x100) =
         (undefined1 *)((int)register0x00000054 + -0xc4);
    *(undefined4 *)((int)register0x00000054 + -0x104) = uVar2;
    *(int *)((int)register0x00000054 + -0x108) = extraout_r1_02;
    *(undefined4 *)((int)register0x00000054 + -0x10c) = uVar9;
    *(undefined **)((int)register0x00000054 + -0x110) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0x114) = uVar7;
    *(int *)((int)register0x00000054 + -0x118) = param_1;
    uVar2 = *(undefined4 *)((int)register0x00000054 + -0xf8);
    if (cRam0141c0dc == '\x01') {
      uVar9 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar9 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar9;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0x128) = uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x124) = extraout_r2_01;
    *(undefined4 *)((int)register0x00000054 + -0x120) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar2;
    uVar9 = func_0x00e91990(uVar9,(undefined1 *)((int)register0x00000054 + -0x128));
    iVar5 = UnityEngine.Color::Equals(iVar13 + 0x18,uVar9,0);
    if (iVar5 == 0) {
      *(undefined4 *)(iVar13 + 0x18) = uVar10;
      *(undefined4 *)(iVar13 + 0x1c) = extraout_r2_01;
      *(undefined4 *)(iVar13 + 0x20) = extraout_r3;
      *(undefined4 *)(iVar13 + 0x24) = uVar2;
      *(undefined1 *)(iVar13 + 0x38) = 1;
    }
    return extraout_s0_12;
  }
  *(undefined4 *)(iVar13 + 8) = extraout_r1_01;
  uVar9 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c88c;
  uVar14 = FloatVectorAdd(CONCAT44(uVar9,uVar9),CONCAT44(extraout_r2_00,extraout_r2_00),2);
  uVar9 = (undefined4)uVar14;
  *(undefined4 *)(iVar13 + 0xc) = uVar9;
  iVar3 = **(int **)(*(int *)puVar1 + 0x50);
  iVar5 = 0;
  if (iVar3 != 0) {
    iVar5 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 == 0 || iVar5 == 0) goto LAB_0003834c;
  iVar3 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)((int)register0x00000054 + -0xa4) =
       *(undefined4 *)((int)register0x00000054 + -0xa4);
  *(undefined4 *)((int)register0x00000054 + -0xa8) =
       *(undefined4 *)((int)register0x00000054 + -0xa8);
  *(undefined4 *)((int)register0x00000054 + -0xac) =
       *(undefined4 *)((int)register0x00000054 + -0xac);
  *(undefined4 *)((int)register0x00000054 + -0xb0) =
       *(undefined4 *)((int)register0x00000054 + -0xb0);
  *(undefined4 *)((int)register0x00000054 + -0xb4) =
       *(undefined4 *)((int)register0x00000054 + -0xb4);
  *(uint *)((int)register0x00000054 + -0xb8) = uVar7;
  *(int *)((int)register0x00000054 + -0xbc) = param_1;
  iVar6 = *(int *)(iVar5 + 8);
  if ((iVar6 == 0) || (uVar7 = *(uint *)(iVar5 + 0xc), uVar7 == *(uint *)(iVar6 + 0xc))) {
    iVar6 = *(int *)(iVar3 + 0xc);
    func_0x00e87108(iVar6);
    iVar3 = *(int *)(iVar3 + 0xc);
    pcVar12 = (code *)**(undefined4 **)(*(int *)(iVar6 + 0x54) + 0xc);
    func_0x00e87108(iVar3);
    uVar9 = (*pcVar12)(iVar5,*(undefined4 *)(*(int *)(iVar3 + 0x54) + 0xc));
    iVar6 = *(int *)(iVar5 + 8);
    uVar7 = *(uint *)(iVar5 + 0xc);
    *(uint *)(iVar5 + 0xc) = uVar7 + 1;
    if (iVar6 != 0) goto LAB_002948ca;
    uVar9 = func_0x00e899f0();
  }
  *(uint *)(iVar5 + 0xc) = uVar7 + 1;
LAB_002948ca:
  if (*(uint *)(iVar6 + 0xc) <= uVar7) {
    func_0x00e89b48();
    uVar9 = func_0x00e89944();
  }
  *(int *)(iVar6 + uVar7 * 4 + 0x10) = iVar13;
  return uVar9;
}



// void UIPopupList__OnItemPress (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x33ef0

undefined4 UIPopupList::OnItemPress(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r2;
  float extraout_r2_00;
  undefined4 extraout_r2_01;
  code *pcVar13;
  undefined4 extraout_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined8 unaff_d8;
  undefined8 uVar14;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141bf20 == '\0') {
      uVar5 = func_0x00e8e864(0x8000007f);
      *(undefined4 *)PTR_DAT_0127c72c = uVar5;
      cRam0141bf20 = '\x01';
      param_1 = extraout_s0_01;
    }
    if (param_4 != 1) {
      return param_1;
    }
    if (param_3 == 0) break;
    unaff_r5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (param_3,*(undefined4 *)PTR_DAT_0127c72c);
    unaff_r6 = 1;
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar5;
    *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = 0x141bf1c;
    if (cRam0141bf1c == '\0') {
      unaff_r10 = 1;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e864(0x80000080);
      *(undefined4 *)PTR_DAT_0127c728 = uVar5;
      uVar5 = func_0x00e8e864(0x80000081);
      cRam0141bf1c = '\x01';
      *(undefined4 *)PTR_DAT_0127c6b0 = uVar5;
    }
    Highlight(param_2,unaff_r5,1);
    unaff_r4 = param_2;
    if (((unaff_r5 != 0) && (iVar2 = UnityEngine.Component::get_gameObject(unaff_r5,0), iVar2 != 0))
       && (iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar2,*(undefined4 *)PTR_DAT_0127c728), iVar2 != 0)) {
      piVar3 = *(int **)(iVar2 + 0x10);
      piVar12 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c380)) {
        piVar12 = piVar3;
      }
      set_selection(param_2,piVar12);
      unaff_r4 = UnityEngine.Component::GetComponents<UIButtonSound>
                           (param_2,*(undefined4 *)PTR_DAT_0127c6b0);
      puVar1 = PTR_DAT_0127c7d4;
      if (unaff_r4 != 0) {
        unaff_r10 = *(int *)(unaff_r4 + 0xc);
        if (unaff_r10 < 1) {
          return extraout_s0;
        }
        unaff_r8 = unaff_r4 + 0x10;
        unaff_r6 = 0;
        uVar5 = extraout_s0;
        while( true ) {
          if (*(uint *)(unaff_r4 + 0xc) <= unaff_r6) {
            func_0x00e89b48();
            uVar5 = func_0x00e89944();
          }
          iVar2 = *(int *)(unaff_r8 + unaff_r6 * 4);
          unaff_r11 = puVar1;
          if (iVar2 == 0) break;
          if (*(int *)(iVar2 + 0x14) == 0) {
            iVar4 = *(int *)puVar1;
            unaff_r5 = *(int *)(iVar2 + 0x10);
            uVar5 = *(undefined4 *)(iVar2 + 0x18);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5);
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              iVar4 = func_0x00e97f1c();
            }
            uVar5 = NGUITools::PlaySound(iVar4,unaff_r5,uVar5,0x3f800000);
          }
          unaff_r6 = unaff_r6 + 1;
          if (unaff_r10 <= (int)unaff_r6) {
            return uVar5;
          }
        }
      }
    }
    unaff_lr = 0x37ef1;
    param_2 = func_0x00e899f0();
    param_3 = extraout_r1;
    param_4 = extraout_r2;
    param_1 = extraout_s0_00;
  }
  uVar14 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x37f5f;
  *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x24) = 1;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x141bf20;
  if (cRam0141bf24 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    cRam0141bf24 = '\x01';
  }
  iVar6 = UnityEngine.Behaviour::get_enabled(iVar2,0);
  if (iVar6 != 1) {
    return extraout_s0_02;
  }
  iVar6 = UnityEngine.Component::get_gameObject(iVar2,0);
  iVar7 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    iVar7 = func_0x00e97f1c();
  }
  iVar7 = NGUITools::GetActive(iVar7,iVar6);
  if (iVar7 != 1) {
    return extraout_s0_03;
  }
  iVar7 = get_handleEvents(iVar2);
  if (iVar7 != 1) {
    return extraout_s0_04;
  }
  if (*(int *)(iVar2 + 0x90) != 0) {
    uVar5 = *(undefined4 *)(iVar2 + 0x8c);
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1c);
    iVar6 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x30))
                      (*(undefined4 *)((int)register0x00000054 + -0x34),uVar5);
    if (iVar4 == 0x1b) {
      uVar5 = OnSelect(iVar2,0);
      return uVar5;
    }
    if (iVar4 == 0x112) {
      if (*(int *)(iVar2 + 0x90) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x14);
        iVar7 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x30))
                          (*(undefined4 *)((int)register0x00000054 + -0x34));
        iVar4 = iVar6 + 1;
        if (iVar7 <= iVar4) {
          return extraout_s0_06;
        }
        if (*(int *)(iVar2 + 0x90) != 0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1f);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x34);
          pcVar13 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30);
          goto LAB_00038066;
        }
      }
    }
    else {
      if (iVar4 != 0x111) {
        return extraout_s0_05;
      }
      if (iVar6 < 1) {
        return extraout_s0_05;
      }
      if (*(int *)(iVar2 + 0x90) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x34),0x1f);
        uVar5 = *(undefined4 *)((int)register0x00000054 + -0x34);
        iVar4 = iVar6 + -1;
        pcVar13 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30);
LAB_00038066:
        uVar5 = (*pcVar13)(uVar5,iVar4);
        uVar5 = Select(iVar2,uVar5,0);
        return uVar5;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x38) = 0x3807b;
  *(undefined1 **)((int)register0x00000054 + -0x3c) =
       (undefined1 *)((int)register0x00000054 + -0x20);
  *(int *)((int)register0x00000054 + -0x40) = iVar6;
  *(int *)((int)register0x00000054 + -0x44) = iVar4;
  *(int *)((int)register0x00000054 + -0x48) = iVar2;
  *(undefined **)((int)register0x00000054 + -0x4c) = unaff_r11;
  *(int *)((int)register0x00000054 + -0x50) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x54) = param_2;
  iVar2 = 0x141bf28;
  uVar5 = extraout_s0_07;
  if (cRam0141bf28 == '\0') {
    uVar5 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar5;
    uVar5 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar5;
    cRam0141bf28 = '\x01';
    uVar5 = extraout_s0_08;
  }
  if (extraout_r1_00 != 0) {
    return uVar5;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar8 + 0x80),0,0);
  if (iVar4 != 1) {
    return extraout_s0_09;
  }
  uVar9 = 0;
  if (*(int *)(uVar8 + 0x90) != 0) {
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x5c),0x17);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x58))
              (*(undefined4 *)((int)register0x00000054 + -0x5c));
    set_handleEvents(uVar8,0);
    iVar4 = *(int *)(uVar8 + 0x80);
    if (*(char *)(uVar8 + 0x68) == '\0') {
      uVar5 = UnityEngine.Object::Destroy(0,iVar4,0);
LAB_0003820e:
      *(undefined8 *)(uVar8 + 0x80) = 0;
      *(undefined4 *)(uVar8 + 0x88) = 0;
      return uVar5;
    }
    *(uint *)((int)register0x00000054 + -100) = uVar8;
    if ((iVar4 != 0) &&
       (uVar9 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (iVar4,*(undefined4 *)PTR_DAT_0127c744), uVar9 != 0)) {
      iVar6 = *(int *)(uVar9 + 0xc);
      if (0 < iVar6) {
        *(uint *)((int)register0x00000054 + -0x60) = uVar9 + 0x10;
        uVar8 = 0;
        do {
          if (*(uint *)(uVar9 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(*(int *)((int)register0x00000054 + -0x60) + uVar8 * 4);
          if (iVar4 == 0) goto LAB_00038224;
          iVar2 = *(int *)(iVar4 + 0x18);
          param_2 = *(int *)(iVar4 + 0x1c);
          unaff_r11 = *(undefined **)(iVar4 + 0x20);
          uVar5 = UnityEngine.Component::get_gameObject(iVar4,0);
          *(int *)((int)register0x00000054 + -0x74) = param_2;
          *(undefined **)((int)register0x00000054 + -0x70) = unaff_r11;
          *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
          iVar4 = TweenColor::Begin(uVar5,uVar5,0x3e19999a,iVar2);
          if (iVar4 == 0) goto LAB_00038224;
          uVar8 = uVar8 + 1;
          *(undefined4 *)(iVar4 + 0x28) = 2;
        } while ((int)uVar8 < iVar6);
      }
      uVar8 = *(uint *)((int)register0x00000054 + -100);
      if ((*(int *)(uVar8 + 0x80) != 0) &&
         (param_2 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                              (*(int *)(uVar8 + 0x80),*(undefined4 *)PTR_DAT_0127c734), param_2 != 0
         )) {
        iVar2 = *(int *)(param_2 + 0xc);
        iVar4 = param_2;
        if (0 < iVar2) {
          iVar6 = param_2 + 0x10;
          uVar9 = 0;
          do {
            if (*(uint *)(param_2 + 0xc) <= uVar9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar6 + uVar9 * 4);
            if (iVar4 == 0) goto LAB_00038224;
            iVar4 = UnityEngine.Collider::set_enabled(iVar4,0,0);
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < iVar2);
        }
        uVar5 = UpdateManager::AddDestroy(iVar4,*(undefined4 *)(uVar8 + 0x80),0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x78) = 0x38229;
  *(undefined1 **)((int)register0x00000054 + -0x7c) =
       (undefined1 *)((int)register0x00000054 + -0x3c);
  *(int *)((int)register0x00000054 + -0x80) = iVar6;
  *(uint *)((int)register0x00000054 + -0x84) = uVar9;
  *(int *)((int)register0x00000054 + -0x88) = iVar2;
  *(undefined8 *)((int)register0x00000054 + -0x90) = unaff_d8;
  uVar5 = 0x141c120;
  if (cRam0141c120 == '\0') {
    uVar10 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar10;
    uVar10 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar10;
    cRam0141c120 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,extraout_r1_01,0,0);
  if (iVar2 != 0) {
    return extraout_s0_10;
  }
  iVar2 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar2 != 1) {
    *(undefined4 *)((int)register0x00000054 + -0x78) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x7c) =
         *(undefined4 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x80) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x88);
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam01424a68)(extraout_r1_01,0);
    return uVar5;
  }
  if (extraout_r2_00 <= 0.0) {
    *(undefined4 *)((int)register0x00000054 + -0x78) =
         *(undefined4 *)((int)register0x00000054 + -0x78);
    *(undefined4 *)((int)register0x00000054 + -0x7c) =
         *(undefined4 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x80) =
         *(undefined4 *)((int)register0x00000054 + -0x84);
    *(undefined4 *)((int)register0x00000054 + -0x84) =
         *(undefined4 *)((int)register0x00000054 + -0x88);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*pcRam01424a64)(extraout_r1_01,0);
    return uVar5;
  }
  UpdateManager::CreateInstance();
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
LAB_0003834c:
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0x38351;
    *(undefined1 **)((int)register0x00000054 + -0x98) =
         (undefined1 *)((int)register0x00000054 + -0x7c);
    *(undefined4 *)((int)register0x00000054 + -0x9c) = 0x141c120;
    *(int *)((int)register0x00000054 + -0xa0) = iVar2;
    *(undefined4 *)((int)register0x00000054 + -0xa4) = extraout_r1_01;
    *(uint *)((int)register0x00000054 + -0xa8) = uVar8;
    *(int *)((int)register0x00000054 + -0xac) = param_2;
    uVar10 = extraout_r1_01;
    if (extraout_r1_02 != 0) {
      uVar5 = *(undefined4 *)(extraout_r1_02 + 0x1c);
      uVar10 = *(undefined4 *)(extraout_r1_02 + 0x20);
      param_2 = *(int *)(extraout_r1_02 + 0x18);
      uVar8 = *(uint *)(extraout_r1_02 + 0x24);
      *(undefined4 *)((int)register0x00000054 + -0xcc) = 0;
      *(undefined4 *)((int)register0x00000054 + -200) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
      *(undefined4 *)((int)register0x00000054 + -0xb8) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)((int)register0x00000054 + -0xb4) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)((int)register0x00000054 + -0xb0) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UnityEngine.Color::_ctor((undefined4 *)((int)register0x00000054 + -0xbc),param_2,uVar5,uVar10)
      ;
      *(undefined4 *)((int)register0x00000054 + -0xcc) =
           *(undefined4 *)((int)register0x00000054 + -0xb0);
      UIWidget::set_color(extraout_r1_02,*(undefined4 *)((int)register0x00000054 + -0xbc),
                          *(undefined4 *)((int)register0x00000054 + -0xb8),
                          *(undefined4 *)((int)register0x00000054 + -0xb4));
      uVar11 = UnityEngine.Component::get_gameObject(extraout_r1_02,0);
      *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -200) = uVar10;
      *(uint *)((int)register0x00000054 + -0xc4) = uVar8;
      iVar2 = TweenColor::Begin(uVar11,uVar11,0x3e19999a,param_2);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 2;
        return extraout_s0_11;
      }
    }
    uVar14 = func_0x00e899f0();
    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar2 = (int)uVar14;
    *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x383c9;
    *(undefined1 **)((int)register0x00000054 + -0xd4) =
         (undefined1 *)((int)register0x00000054 + -0x98);
    *(undefined4 *)((int)register0x00000054 + -0xd8) = uVar5;
    *(int *)((int)register0x00000054 + -0xdc) = extraout_r1_02;
    *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar10;
    *(undefined **)((int)register0x00000054 + -0xe4) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0xe8) = uVar8;
    *(int *)((int)register0x00000054 + -0xec) = param_2;
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0xcc);
    if (cRam0141c0dc == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar10;
      cRam0141c0dc = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xfc) = uVar11;
    *(undefined4 *)((int)register0x00000054 + -0xf8) = extraout_r2_01;
    *(undefined4 *)((int)register0x00000054 + -0xf4) = extraout_r3;
    *(undefined4 *)((int)register0x00000054 + -0xf0) = uVar5;
    uVar10 = func_0x00e91990(uVar10,(undefined1 *)((int)register0x00000054 + -0xfc));
    iVar4 = UnityEngine.Color::Equals(iVar2 + 0x18,uVar10,0);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar2 + 0x18) = uVar11;
      *(undefined4 *)(iVar2 + 0x1c) = extraout_r2_01;
      *(undefined4 *)(iVar2 + 0x20) = extraout_r3;
      *(undefined4 *)(iVar2 + 0x24) = uVar5;
      *(undefined1 *)(iVar2 + 0x38) = 1;
    }
    return extraout_s0_12;
  }
  *(undefined4 *)(iVar2 + 8) = extraout_r1_01;
  uVar10 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c88c;
  uVar14 = FloatVectorAdd(CONCAT44(uVar10,uVar10),CONCAT44(extraout_r2_00,extraout_r2_00),2);
  uVar10 = (undefined4)uVar14;
  *(undefined4 *)(iVar2 + 0xc) = uVar10;
  iVar6 = **(int **)(*(int *)puVar1 + 0x50);
  iVar4 = 0;
  if (iVar6 != 0) {
    iVar4 = *(int *)(iVar6 + 0x1c);
  }
  if (iVar6 == 0 || iVar4 == 0) goto LAB_0003834c;
  iVar6 = *(int *)PTR_DAT_0127c5d8;
  *(undefined4 *)((int)register0x00000054 + -0x78) =
       *(undefined4 *)((int)register0x00000054 + -0x78);
  *(undefined4 *)((int)register0x00000054 + -0x7c) =
       *(undefined4 *)((int)register0x00000054 + -0x7c);
  *(undefined4 *)((int)register0x00000054 + -0x80) =
       *(undefined4 *)((int)register0x00000054 + -0x80);
  *(undefined4 *)((int)register0x00000054 + -0x84) =
       *(undefined4 *)((int)register0x00000054 + -0x84);
  *(undefined4 *)((int)register0x00000054 + -0x88) =
       *(undefined4 *)((int)register0x00000054 + -0x88);
  *(uint *)((int)register0x00000054 + -0x8c) = uVar8;
  *(int *)((int)register0x00000054 + -0x90) = param_2;
  iVar7 = *(int *)(iVar4 + 8);
  if ((iVar7 == 0) || (uVar8 = *(uint *)(iVar4 + 0xc), uVar8 == *(uint *)(iVar7 + 0xc))) {
    iVar7 = *(int *)(iVar6 + 0xc);
    func_0x00e87108(iVar7);
    iVar6 = *(int *)(iVar6 + 0xc);
    pcVar13 = (code *)**(undefined4 **)(*(int *)(iVar7 + 0x54) + 0xc);
    func_0x00e87108(iVar6);
    uVar10 = (*pcVar13)(iVar4,*(undefined4 *)(*(int *)(iVar6 + 0x54) + 0xc));
    iVar7 = *(int *)(iVar4 + 8);
    uVar8 = *(uint *)(iVar4 + 0xc);
    *(uint *)(iVar4 + 0xc) = uVar8 + 1;
    if (iVar7 != 0) goto LAB_002948ca;
    uVar10 = func_0x00e899f0();
  }
  *(uint *)(iVar4 + 0xc) = uVar8 + 1;
LAB_002948ca:
  if (*(uint *)(iVar7 + 0xc) <= uVar8) {
    func_0x00e89b48();
    uVar10 = func_0x00e89944();
  }
  *(int *)(iVar7 + uVar8 * 4 + 0x10) = iVar2;
  return uVar10;
}



// void UIPopupList__OnKey (UIPopupList_o* __this, int32_t key, const MethodInfo* method);
// RVA 0x33f60

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 UIPopupList::OnKey(int param_1,int param_2)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  float extraout_r2;
  undefined4 extraout_r2_00;
  code *pcVar8;
  undefined4 extraout_r3;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined8 uVar13;
  undefined4 auStack_e4 [3];
  char *pcStack_d8;
  int iStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  char *pcStack_c0;
  int ***pppiStack_bc;
  undefined4 uStack_b8;
  char *pcStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  char *pcStack_84;
  int ***pppiStack_80;
  undefined4 uStack_7c;
  int **ppiStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bf24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    cRam0141bf24 = '\x01';
  }
  iVar4 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar4 != 1) {
    return extraout_s0;
  }
  uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
  iVar4 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  iVar4 = NGUITools::GetActive(iVar4,uVar3);
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  iVar4 = get_handleEvents(param_1);
  if (iVar4 != 1) {
    return extraout_s0_01;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x8c);
    func_0x00e97d5c(&iStack_1c,0x1c);
    iVar4 = (*(code *)*puStack_18)(iStack_1c,uVar3);
    if (param_2 == 0x1b) {
      uVar3 = OnSelect(param_1,0);
      return uVar3;
    }
    if (param_2 == 0x112) {
      if (*(int *)(param_1 + 0x90) != 0) {
        func_0x00e97d5c(&iStack_1c,0x14);
        iVar5 = (*(code *)*puStack_18)(iStack_1c);
        iVar4 = iVar4 + 1;
        if (iVar5 <= iVar4) {
          return extraout_s0_03;
        }
        if (*(int *)(param_1 + 0x90) != 0) {
          func_0x00e97d5c(&iStack_1c,0x1f);
          pcVar8 = (code *)*puStack_18;
          goto LAB_00038066;
        }
      }
    }
    else {
      if (param_2 != 0x111) {
        return extraout_s0_02;
      }
      if (iVar4 < 1) {
        return extraout_s0_02;
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        func_0x00e97d5c(&iStack_1c,0x1f);
        iVar4 = iVar4 + -1;
        pcVar8 = (code *)*puStack_18;
LAB_00038066:
        uVar3 = (*pcVar8)(iStack_1c,iVar4);
        uVar3 = Select(param_1,uVar3,0);
        return uVar3;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_20 = 0x3807b;
  uVar3 = extraout_s0_04;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141bf28 == '\0') {
    uVar3 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar3;
    uVar3 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar3;
    cRam0141bf28 = '\x01';
    uVar3 = extraout_s0_05;
  }
  if (extraout_r1 != 0) {
    return uVar3;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(uVar6 + 0x80),0,0);
  if (iVar4 != 1) {
    return extraout_s0_06;
  }
  if (*(int *)(uVar6 + 0x90) != 0) {
    func_0x00e97d5c(&uStack_44,0x17);
    (*(code *)*puStack_40)(uStack_44);
    set_handleEvents(uVar6,0);
    iVar4 = *(int *)(uVar6 + 0x80);
    if (*(char *)(uVar6 + 0x68) == '\0') {
      uVar3 = UnityEngine.Object::Destroy(0,iVar4,0);
LAB_0003820e:
      *(undefined8 *)(uVar6 + 0x80) = 0;
      *(undefined4 *)(uVar6 + 0x88) = 0;
      return uVar3;
    }
    uStack_4c = uVar6;
    if ((iVar4 != 0) &&
       (iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (iVar4,*(undefined4 *)PTR_DAT_0127c744), iVar4 != 0)) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (0 < iVar5) {
        iStack_48 = iVar4 + 0x10;
        uVar6 = 0;
        do {
          if (*(uint *)(iVar4 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)(iStack_48 + uVar6 * 4);
          if (iVar7 == 0) goto LAB_00038224;
          uVar9 = *(undefined4 *)(iVar7 + 0x18);
          unaff_r8 = *(int *)(iVar7 + 0x1c);
          unaff_r11 = *(undefined4 *)(iVar7 + 0x20);
          uVar3 = UnityEngine.Component::get_gameObject(iVar7,0);
          uStack_54 = 0;
          iStack_5c = unaff_r8;
          uStack_58 = unaff_r11;
          iVar7 = TweenColor::Begin(uVar3,uVar3,0x3e19999a,uVar9);
          if (iVar7 == 0) goto LAB_00038224;
          uVar6 = uVar6 + 1;
          *(undefined4 *)(iVar7 + 0x28) = 2;
        } while ((int)uVar6 < iVar5);
      }
      uVar6 = uStack_4c;
      if ((*(int *)(uStack_4c + 0x80) != 0) &&
         (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                               (*(int *)(uStack_4c + 0x80),*(undefined4 *)PTR_DAT_0127c734),
         unaff_r8 != 0)) {
        iVar5 = *(int *)(unaff_r8 + 0xc);
        iVar4 = unaff_r8;
        if (0 < iVar5) {
          uVar11 = 0;
          do {
            if (*(uint *)(unaff_r8 + 0xc) <= uVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(unaff_r8 + 0x10 + uVar11 * 4);
            if (iVar4 == 0) goto LAB_00038224;
            iVar4 = UnityEngine.Collider::set_enabled(iVar4,0,0);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < iVar5);
        }
        uVar3 = UpdateManager::AddDestroy(iVar4,*(undefined4 *)(uVar6 + 0x80),0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  uStack_60 = 0x38229;
  pcVar12 = &cRam0141c120;
  ppiStack_64 = &piStack_24;
  if (cRam0141c120 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar3;
    cRam0141c120 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Equality(0,extraout_r1_00,0,0);
  if (iVar4 != 0) {
    return extraout_s0_07;
  }
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar4 != 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam01424a68)(extraout_r1_00,0);
    return uVar3;
  }
  if (extraout_r2 <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam01424a64)(extraout_r1_00,0);
    return uVar3;
  }
  UpdateManager::CreateInstance();
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(iVar4,0);
  if (iVar4 == 0) {
LAB_0003834c:
    func_0x00e899f0();
    uStack_7c = 0x38351;
    pcStack_84 = &cRam0141c120;
    uVar3 = extraout_r1_00;
    iVar5 = unaff_r8;
    iStack_94 = unaff_r8;
    uStack_90 = uVar6;
    uStack_8c = extraout_r1_00;
    iStack_88 = iVar4;
    pppiStack_80 = &ppiStack_64;
    if (extraout_r1_01 != 0) {
      pcVar12 = *(char **)(extraout_r1_01 + 0x1c);
      uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar3 = *(undefined4 *)(extraout_r1_01 + 0x20);
      iVar5 = *(int *)(extraout_r1_01 + 0x18);
      uVar6 = *(uint *)(extraout_r1_01 + 0x24);
      pcStack_b4 = (char *)0x0;
      uStack_b0 = 0;
      uStack_a4 = 0;
      UnityEngine.Color::_ctor(&uStack_a4,iVar5,pcVar12,uVar3);
      pcStack_b4 = (char *)uStack_98;
      UIWidget::set_color(extraout_r1_01,uStack_a4,uStack_a0,uStack_9c);
      uVar9 = UnityEngine.Component::get_gameObject(extraout_r1_01,0);
      pcStack_b4 = pcVar12;
      uStack_b0 = uVar3;
      uStack_ac = uVar6;
      iVar4 = TweenColor::Begin(uVar9,uVar9,0x3e19999a,iVar5);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x28) = 2;
        return extraout_s0_08;
      }
    }
    uVar13 = func_0x00e899f0();
    pcVar2 = pcStack_b4;
    uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar4 = (int)uVar13;
    uStack_b8 = 0x383c9;
    iStack_d4 = iVar5;
    uStack_d0 = uVar6;
    uStack_cc = unaff_r11;
    uStack_c8 = uVar3;
    iStack_c4 = extraout_r1_01;
    pcStack_c0 = pcVar12;
    pppiStack_bc = (int ***)&pppiStack_80;
    if (cRam0141c0dc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar3;
      cRam0141c0dc = '\x01';
    }
    pcStack_d8 = pcVar2;
    auStack_e4[0] = uVar9;
    uVar3 = func_0x00e91990(uVar3,auStack_e4);
    iVar5 = UnityEngine.Color::Equals(iVar4 + 0x18,uVar3,0);
    if (iVar5 == 0) {
      *(undefined4 *)(iVar4 + 0x18) = uVar9;
      *(undefined4 *)(iVar4 + 0x1c) = extraout_r2_00;
      *(undefined4 *)(iVar4 + 0x20) = extraout_r3;
      *(char **)(iVar4 + 0x24) = pcVar2;
      *(undefined1 *)(iVar4 + 0x38) = 1;
    }
    return extraout_s0_09;
  }
  *(undefined4 *)(iVar4 + 8) = extraout_r1_00;
  uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c88c;
  uVar13 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(extraout_r2,extraout_r2),2);
  uVar3 = (undefined4)uVar13;
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  iVar7 = **(int **)(*(int *)puVar1 + 0x50);
  iVar5 = 0;
  if (iVar7 != 0) {
    iVar5 = *(int *)(iVar7 + 0x1c);
  }
  if (iVar7 == 0 || iVar5 == 0) goto LAB_0003834c;
  iVar7 = *(int *)PTR_DAT_0127c5d8;
  iVar10 = *(int *)(iVar5 + 8);
  if ((iVar10 == 0) || (uVar6 = *(uint *)(iVar5 + 0xc), uVar6 == *(uint *)(iVar10 + 0xc))) {
    iVar10 = *(int *)(iVar7 + 0xc);
    func_0x00e87108(iVar10);
    iVar7 = *(int *)(iVar7 + 0xc);
    pcVar8 = (code *)**(undefined4 **)(*(int *)(iVar10 + 0x54) + 0xc);
    func_0x00e87108(iVar7);
    uVar3 = (*pcVar8)(iVar5,*(undefined4 *)(*(int *)(iVar7 + 0x54) + 0xc));
    iVar10 = *(int *)(iVar5 + 8);
    uVar6 = *(uint *)(iVar5 + 0xc);
    *(uint *)(iVar5 + 0xc) = uVar6 + 1;
    if (iVar10 != 0) goto LAB_002948ca;
    uVar3 = func_0x00e899f0();
  }
  *(uint *)(iVar5 + 0xc) = uVar6 + 1;
LAB_002948ca:
  if (*(uint *)(iVar10 + 0xc) <= uVar6) {
    func_0x00e89b48();
    uVar3 = func_0x00e89944();
  }
  *(int *)(iVar10 + uVar6 * 4 + 0x10) = iVar4;
  return uVar3;
}



// void UIPopupList__OnSelect (UIPopupList_o* __this, bool isSelected, const MethodInfo* method);
// RVA 0x3407c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 UIPopupList::OnSelect(undefined4 param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  float extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  code *pcVar11;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined8 uVar12;
  undefined4 auStack_c8 [3];
  char *pcStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  char *pcStack_a4;
  int ***pppiStack_a0;
  undefined4 uStack_9c;
  char *pcStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  char *pcStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  int *piStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bf28 == '\0') {
    uVar3 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar3;
    uVar3 = func_0x00e8e864(0x80000083);
    *(undefined4 *)PTR_DAT_0127c734 = uVar3;
    cRam0141bf28 = '\x01';
    param_1 = extraout_s0;
  }
  if (param_3 != 0) {
    return param_1;
  }
  iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_2 + 0x80),0,0);
  if (iVar4 != 1) {
    return extraout_s0_00;
  }
  if (*(int *)(param_2 + 0x90) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    set_handleEvents(param_2,0);
    iVar4 = *(int *)(param_2 + 0x80);
    if (*(char *)(param_2 + 0x68) == '\0') {
      uVar3 = UnityEngine.Object::Destroy(0,iVar4,0);
LAB_0003820e:
      *(undefined8 *)(param_2 + 0x80) = 0;
      *(undefined4 *)(param_2 + 0x88) = 0;
      return uVar3;
    }
    uStack_30 = param_2;
    if ((iVar4 != 0) &&
       (iVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                          (iVar4,*(undefined4 *)PTR_DAT_0127c744), iVar4 != 0)) {
      iVar9 = *(int *)(iVar4 + 0xc);
      if (0 < iVar9) {
        iStack_2c = iVar4 + 0x10;
        param_2 = 0;
        do {
          if (*(uint *)(iVar4 + 0xc) <= param_2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iStack_2c + param_2 * 4);
          if (iVar5 == 0) goto LAB_00038224;
          uVar6 = *(undefined4 *)(iVar5 + 0x18);
          unaff_r8 = *(int *)(iVar5 + 0x1c);
          unaff_r11 = *(undefined4 *)(iVar5 + 0x20);
          uVar3 = UnityEngine.Component::get_gameObject(iVar5,0);
          uStack_38 = 0;
          iStack_40 = unaff_r8;
          uStack_3c = unaff_r11;
          iVar5 = TweenColor::Begin(uVar3,uVar3,0x3e19999a,uVar6);
          if (iVar5 == 0) goto LAB_00038224;
          param_2 = param_2 + 1;
          *(undefined4 *)(iVar5 + 0x28) = 2;
        } while ((int)param_2 < iVar9);
      }
      param_2 = uStack_30;
      if ((*(int *)(uStack_30 + 0x80) != 0) &&
         (unaff_r8 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                               (*(int *)(uStack_30 + 0x80),*(undefined4 *)PTR_DAT_0127c734),
         unaff_r8 != 0)) {
        iVar9 = *(int *)(unaff_r8 + 0xc);
        iVar4 = unaff_r8;
        if (0 < iVar9) {
          uVar8 = 0;
          do {
            if (*(uint *)(unaff_r8 + 0xc) <= uVar8) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(unaff_r8 + 0x10 + uVar8 * 4);
            if (iVar4 == 0) goto LAB_00038224;
            iVar4 = UnityEngine.Collider::set_enabled(iVar4,0,0);
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < iVar9);
        }
        uVar3 = UpdateManager::AddDestroy(iVar4,*(undefined4 *)(param_2 + 0x80),0x3e19999a);
        goto LAB_0003820e;
      }
    }
  }
LAB_00038224:
  func_0x00e899f0();
  uStack_44 = 0x38229;
  pcVar10 = &cRam0141c120;
  piStack_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c120 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar3;
    cRam0141c120 = '\x01';
  }
  iVar4 = UnityEngine.Object::op_Equality(0,extraout_r1,0,0);
  if (iVar4 != 0) {
    return extraout_s0_01;
  }
  iVar4 = UnityEngine.Application::get_isPlaying(0,0);
  if (iVar4 != 1) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam01424a68)(extraout_r1,0);
    return uVar3;
  }
  if (extraout_r2 <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*pcRam01424a64)(extraout_r1,0);
    return uVar3;
  }
  UpdateManager::CreateInstance();
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(iVar4,0);
  if (iVar4 == 0) {
LAB_0003834c:
    func_0x00e899f0();
    uStack_60 = 0x38351;
    pcStack_68 = &cRam0141c120;
    uVar3 = extraout_r1;
    iVar9 = unaff_r8;
    iStack_78 = unaff_r8;
    uStack_74 = param_2;
    uStack_70 = extraout_r1;
    iStack_6c = iVar4;
    ppiStack_64 = &piStack_48;
    if (extraout_r1_00 != 0) {
      pcVar10 = *(char **)(extraout_r1_00 + 0x1c);
      uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar3 = *(undefined4 *)(extraout_r1_00 + 0x20);
      iVar9 = *(int *)(extraout_r1_00 + 0x18);
      param_2 = *(uint *)(extraout_r1_00 + 0x24);
      pcStack_98 = (char *)0x0;
      uStack_94 = 0;
      uStack_88 = 0;
      UnityEngine.Color::_ctor(&uStack_88,iVar9,pcVar10,uVar3);
      pcStack_98 = (char *)uStack_7c;
      UIWidget::set_color(extraout_r1_00,uStack_88,uStack_84,uStack_80);
      uVar6 = UnityEngine.Component::get_gameObject(extraout_r1_00,0);
      pcStack_98 = pcVar10;
      uStack_94 = uVar3;
      uStack_90 = param_2;
      iVar4 = TweenColor::Begin(uVar6,uVar6,0x3e19999a,iVar9);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x28) = 2;
        return extraout_s0_02;
      }
    }
    uVar12 = func_0x00e899f0();
    pcVar2 = pcStack_98;
    uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar4 = (int)uVar12;
    uStack_9c = 0x383c9;
    iStack_b8 = iVar9;
    uStack_b4 = param_2;
    uStack_b0 = unaff_r11;
    uStack_ac = uVar3;
    iStack_a8 = extraout_r1_00;
    pcStack_a4 = pcVar10;
    pppiStack_a0 = &ppiStack_64;
    if (cRam0141c0dc == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar3;
      cRam0141c0dc = '\x01';
    }
    pcStack_bc = pcVar2;
    auStack_c8[0] = uVar6;
    uVar3 = func_0x00e91990(uVar3,auStack_c8);
    iVar9 = UnityEngine.Color::Equals(iVar4 + 0x18,uVar3,0);
    if (iVar9 == 0) {
      *(undefined4 *)(iVar4 + 0x18) = uVar6;
      *(undefined4 *)(iVar4 + 0x1c) = extraout_r2_00;
      *(undefined4 *)(iVar4 + 0x20) = extraout_r3;
      *(char **)(iVar4 + 0x24) = pcVar2;
      *(undefined1 *)(iVar4 + 0x38) = 1;
    }
    return extraout_s0_03;
  }
  *(undefined4 *)(iVar4 + 8) = extraout_r1;
  uVar3 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  puVar1 = PTR_DAT_0127c88c;
  uVar12 = FloatVectorAdd(CONCAT44(uVar3,uVar3),CONCAT44(extraout_r2,extraout_r2),2);
  uVar3 = (undefined4)uVar12;
  *(undefined4 *)(iVar4 + 0xc) = uVar3;
  iVar5 = **(int **)(*(int *)puVar1 + 0x50);
  iVar9 = 0;
  if (iVar5 != 0) {
    iVar9 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || iVar9 == 0) goto LAB_0003834c;
  iVar5 = *(int *)PTR_DAT_0127c5d8;
  iVar7 = *(int *)(iVar9 + 8);
  if ((iVar7 == 0) || (uVar8 = *(uint *)(iVar9 + 0xc), uVar8 == *(uint *)(iVar7 + 0xc))) {
    iVar7 = *(int *)(iVar5 + 0xc);
    func_0x00e87108(iVar7);
    iVar5 = *(int *)(iVar5 + 0xc);
    pcVar11 = (code *)**(undefined4 **)(*(int *)(iVar7 + 0x54) + 0xc);
    func_0x00e87108(iVar5);
    uVar3 = (*pcVar11)(iVar9,*(undefined4 *)(*(int *)(iVar5 + 0x54) + 0xc));
    iVar7 = *(int *)(iVar9 + 8);
    uVar8 = *(uint *)(iVar9 + 0xc);
    *(uint *)(iVar9 + 0xc) = uVar8 + 1;
    if (iVar7 != 0) goto LAB_002948ca;
    uVar3 = func_0x00e899f0();
  }
  *(uint *)(iVar9 + 0xc) = uVar8 + 1;
LAB_002948ca:
  if (*(uint *)(iVar7 + 0xc) <= uVar8) {
    func_0x00e89b48();
    uVar3 = func_0x00e89944();
  }
  *(int *)(iVar7 + uVar8 * 4 + 0x10) = iVar4;
  return uVar3;
}



// void UIPopupList__AnimateColor (UIPopupList_o* __this, UIWidget_o* widget, const MethodInfo* method);
// RVA 0x34350

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UIPopupList::AnimateColor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar5;
  undefined4 auStack_6c [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (param_2 != 0) {
    uStack_3c = *(undefined4 *)(param_2 + 0x1c);
    uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    unaff_r8 = *(undefined4 *)(param_2 + 0x18);
    unaff_r10 = *(undefined4 *)(param_2 + 0x24);
    uStack_2c = 0;
    UnityEngine.Color::_ctor(&uStack_2c,unaff_r8,uStack_3c,*(undefined4 *)(param_2 + 0x20));
    UIWidget::set_color(param_2,uStack_2c,uStack_28,uStack_24);
    uVar1 = UnityEngine.Component::get_gameObject(param_2,0);
    iVar2 = TweenColor::Begin(uVar1,uVar1,0x3e19999a,unaff_r8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x28) = 2;
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  uStack_5c = unaff_r8;
  uStack_58 = unaff_r10;
  if (cRam0141c0dc == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c648;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x61);
    *(undefined4 *)PTR_DAT_0127c648 = uVar3;
    cRam0141c0dc = '\x01';
  }
  uStack_60 = uStack_3c;
  auStack_6c[0] = uVar1;
  uVar3 = func_0x00e91990(uVar3,auStack_6c);
  iVar4 = UnityEngine.Color::Equals(iVar2 + 0x18,uVar3,0);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    *(undefined4 *)(iVar2 + 0x1c) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x20) = extraout_r3;
    *(undefined4 *)(iVar2 + 0x24) = uStack_3c;
    *(undefined1 *)(iVar2 + 0x38) = 1;
  }
  return;
}



// void UIPopupList__AnimatePosition (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34448

void UIPopupList::AnimatePosition(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  
  if ((param_2 != 0) && (iVar1 = UIWidget::get_cachedTransform(param_2), iVar1 != 0)) {
    UnityEngine.Transform::get_localPosition(auStack_2c,iVar1,0);
    if (param_3 == 1) {
      puVar5 = &uStack_38;
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
    }
    else {
      puVar5 = &uStack_44;
      param_4 = 0;
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
    }
    UnityEngine.Vector3::_ctor(puVar5,auStack_2c[0],param_4,uStack_24);
    uVar3 = *puVar5;
    uVar6 = puVar5[2];
    uVar4 = puVar5[1];
    iVar1 = UIWidget::get_cachedTransform(param_2);
    if (iVar1 != 0) {
      UnityEngine.Transform::set_localPosition(iVar1,uVar3,uVar4,uVar6);
      uVar3 = UnityEngine.Component::get_gameObject(param_2,0);
      iVar1 = TweenPosition::Begin(uVar3,uVar3,0x3e19999a,auStack_2c[0]);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 2;
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (iVar2 != 0) {
    uVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
    iVar2 = UIWidget::get_cachedTransform(iVar2);
    if (*(int *)(iVar1 + 0x14) != 0) {
      uVar4 = UIFont::get_size(*(int *)(iVar1 + 0x14),0);
      uVar8 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x94)),
                             CONCAT44(extraout_s3,*(undefined4 *)(iVar1 + 0x94)),2);
      uVar8 = FloatVectorMult(uVar8,CONCAT44(extraout_s1,*(undefined4 *)(iVar1 + 0x34)),2,0x20);
      if (iVar2 != 0) {
        uVar8 = FloatVectorAdd(uVar8,uVar7,2);
        UnityEngine.Transform::get_localScale(&uStack_88,iVar2,0);
        uStack_90 = 0;
        uStack_94 = 0;
        uStack_8c = 0;
        UnityEngine.Vector3::_ctor(&uStack_94,uStack_88,(int)uVar8,uStack_80);
        uVar4 = UnityEngine.Transform::set_localScale(iVar2,uStack_94,uStack_90,uStack_8c);
        iVar1 = TweenScale::Begin(uVar4,uVar3,0x3e19999a,uStack_88);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0x28) = 2;
          if (extraout_r2 == 1) {
            UnityEngine.Transform::get_localPosition(&uStack_a0,iVar2,0);
            uStack_a8 = 0;
            uVar7 = FloatVectorSub(CONCAT44(uStack_9c,uStack_9c),CONCAT44(uStack_84,uStack_84),2,
                                   0x20);
            uStack_ac = 0;
            uStack_a4 = 0;
            uVar8 = FloatVectorAdd(uVar8,uVar7,2);
            UnityEngine.Vector3::_ctor(&uStack_ac,uStack_a0,(int)uVar8,uStack_98);
            uVar4 = UnityEngine.Transform::set_localPosition(iVar2,uStack_ac,uStack_a8,uStack_a4);
            iVar1 = TweenPosition::Begin(uVar4,uVar3,0x3e19999a,uStack_a0);
            if (iVar1 == 0) goto LAB_00038630;
            *(undefined4 *)(iVar1 + 0x28) = 2;
          }
          return;
        }
      }
    }
  }
LAB_00038630:
  func_0x00e899f0();
  uVar3 = AnimateColor();
  AnimatePosition(uVar3,extraout_r1,extraout_r2_00,extraout_r3);
  return;
}



// void UIPopupList__AnimateScale (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34504

void UIPopupList::AnimateScale(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar5;
  undefined8 uVar6;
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
  
  if (param_2 != 0) {
    uVar1 = UnityEngine.Component::get_gameObject(param_2,0);
    iVar2 = UIWidget::get_cachedTransform(param_2);
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar3 = UIFont::get_size(*(int *)(param_1 + 0x14),0);
      uVar5 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar6 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x94)),
                             CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x94)),2);
      uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x34)),2,0x20);
      if (iVar2 != 0) {
        uVar5 = FloatVectorAdd(uVar5,uVar6,2);
        UnityEngine.Transform::get_localScale(&uStack_34,iVar2,0);
        uStack_3c = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        UnityEngine.Vector3::_ctor(&uStack_40,uStack_34,(int)uVar5,uStack_2c,0);
        uVar3 = UnityEngine.Transform::set_localScale(iVar2,uStack_40,uStack_3c,uStack_38,0);
        iVar4 = TweenScale::Begin(uVar3,uVar1,0x3e19999a,uStack_34,uStack_30,uStack_2c);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x28) = 2;
          if (param_3 == 1) {
            UnityEngine.Transform::get_localPosition(&uStack_4c,iVar2,0);
            uStack_54 = 0;
            uVar6 = FloatVectorSub(CONCAT44(uStack_48,uStack_48),CONCAT44(uStack_30,uStack_30),2,
                                   0x20);
            uStack_58 = 0;
            uStack_50 = 0;
            uVar5 = FloatVectorAdd(uVar5,uVar6,2);
            UnityEngine.Vector3::_ctor(&uStack_58,uStack_4c,(int)uVar5,uStack_44,0);
            uVar3 = UnityEngine.Transform::set_localPosition(iVar2,uStack_58,uStack_54,uStack_50,0);
            iVar2 = TweenPosition::Begin(uVar3,uVar1,0x3e19999a,uStack_4c,uStack_48,uStack_44);
            if (iVar2 == 0) goto LAB_00038630;
            *(undefined4 *)(iVar2 + 0x28) = 2;
          }
          return;
        }
      }
    }
  }
LAB_00038630:
  func_0x00e899f0();
  uVar1 = AnimateColor();
  AnimatePosition(uVar1,extraout_r1,extraout_r2,extraout_r3);
  return;
}



// void UIPopupList__Animate (UIPopupList_o* __this, UIWidget_o* widget, bool placeAbove, float bottom, const MethodInfo* method);
// RVA 0x34634

void UIPopupList::Animate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = AnimateColor();
  AnimatePosition(uVar1,param_2,param_3,param_4);
  return;
}



// void UIPopupList__OnClick (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x34654

/* WARNING: Type propagation algorithm not settling */

int UIPopupList::OnClick(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int iVar8;
  int extraout_r1_01;
  int extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 extraout_r3;
  longlong *plVar9;
  undefined4 *puVar10;
  int iVar11;
  longlong *plVar12;
  longlong *unaff_r6;
  longlong *unaff_r10;
  int unaff_r11;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint uVar13;
  uint extraout_s0_04;
  uint extraout_s0_05;
  uint extraout_s0_06;
  uint extraout_s0_07;
  uint extraout_s0_08;
  uint extraout_s0_09;
  uint extraout_s0_10;
  uint extraout_s0_11;
  uint extraout_s0_12;
  float fVar14;
  uint extraout_s0_13;
  uint extraout_s0_14;
  uint extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  undefined4 extraout_s1;
  ulonglong uVar15;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined8 unaff_d8;
  float fVar16;
  undefined8 unaff_d9;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 unaff_d10;
  undefined4 uVar19;
  undefined8 unaff_d11;
  undefined4 uVar20;
  undefined8 unaff_d12;
  longlong *plVar21;
  undefined8 uVar22;
  undefined8 unaff_d15;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int ****ppppiVar29;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  int ***pppiStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  longlong *plStack_2c8;
  undefined8 *puStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  int **ppiStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  undefined1 auStack_2a0 [8];
  undefined4 uStack_298;
  int iStack_294;
  undefined8 *puStack_290;
  longlong *plStack_28c;
  double dStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  longlong *plStack_24c;
  int iStack_244;
  longlong *plStack_240;
  undefined4 uStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  longlong *plStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 *puStack_214;
  longlong *plStack_210;
  longlong *plStack_20c;
  int iStack_208;
  longlong *plStack_204;
  longlong *plStack_200;
  longlong *plStack_1fc;
  int aiStack_1f8 [2];
  longlong *plStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  longlong *plStack_1dc;
  longlong *plStack_1d8;
  longlong *plStack_1d4;
  int iStack_1d0;
  longlong *plStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 *puStack_1b8;
  longlong *plStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  longlong *plStack_1a8;
  int *piStack_1a4;
  longlong *plStack_1a0;
  longlong *plStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 auStack_18c [8];
  undefined4 uStack_184;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined4 auStack_174 [3];
  undefined1 auStack_168 [4];
  float fStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  longlong *plStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong lStack_138;
  undefined4 uStack_130;
  undefined4 auStack_12c [3];
  undefined4 auStack_120 [2];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  longlong *plStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  plVar9 = (longlong *)0x141bf2c;
  if (cRam0141bf2c == '\0') {
    uVar2 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x55);
    *(undefined4 *)PTR_DAT_0127c788 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e864(0x8000007d);
    *(undefined4 *)PTR_DAT_0127c774 = uVar2;
    uVar2 = func_0x00e8e864(0x80000084);
    *(undefined4 *)PTR_DAT_0127c7b4 = uVar2;
    uVar2 = func_0x00e8e864(0x85);
    *(undefined4 *)PTR_DAT_0127c828 = uVar2;
    uVar2 = func_0x00e8e864(0x86);
    *(undefined4 *)PTR_DAT_0127c82c = uVar2;
    uVar2 = func_0x00e8f1d0(0x7d);
    cRam0141bf2c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8f4 = uVar2;
  }
  uStack_88 = 0;
  lStack_80 = (ulonglong)*(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4) << 0x20;
  uStack_78 = CONCAT44(*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc),
                       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8));
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_70 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  iVar3 = UnityEngine.Object::op_Equality(0,(int)param_1[0x10],0,0);
  if ((iVar3 != 1) || (iVar3 = UnityEngine.Object::op_Inequality(0,(int)param_1[2],0,0), iVar3 != 1)
     ) {
LAB_00038e26:
    iVar3 = OnSelect(param_1,0);
    return iVar3;
  }
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)((int)param_1 + 0x14),0,0);
  uVar15 = (ulonglong)extraout_s0;
  if (iVar3 != 1) goto LAB_00038e26;
  plVar12 = &lStack_80;
  if ((int)param_1[5] != 0) {
    func_0x00e97d5c(&uStack_68,0x14);
    iVar3 = (*(code *)*uStack_68._4_4_)((undefined4)uStack_68);
    uVar15 = (ulonglong)extraout_s0_00;
    if (iVar3 < 1) goto LAB_00038e26;
    if ((int)param_1[0x12] != 0) {
      func_0x00e97d5c(&uStack_68,0x17);
      (*(code *)*uStack_68._4_4_)((undefined4)uStack_68);
      set_handleEvents(param_1,1);
      iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)((int)param_1 + 0x7c),0,0);
      if (iVar3 == 1) {
        plVar9 = (longlong *)UnityEngine.Component::get_transform(param_1,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = UIPanel::Find(0,plVar9,1,0);
        *(undefined4 *)((int)param_1 + 0x7c) = uVar2;
      }
      unaff_r10 = (longlong *)UnityEngine.Component::get_transform(param_1,0);
      uVar15 = (ulonglong)extraout_s0_01;
      if (unaff_r10 != (longlong *)0x0) {
        uVar2 = UnityEngine.Transform::get_parent(unaff_r10,0);
        NGUIMath::CalculateRelativeWidgetBounds(auStack_b0,uVar2,uVar2,unaff_r10);
        lStack_80 = auStack_b0._0_8_;
        uStack_78 = auStack_b0._8_8_;
        uStack_70 = uStack_a0;
        plVar9 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
        UnityEngine.GameObject::_ctor(plVar9,*(undefined4 *)PTR_DAT_0127c8f4,0);
        *(longlong **)(param_1 + 0x10) = plVar9;
        iVar3 = UnityEngine.Component::get_gameObject(param_1,0);
        uVar15 = (ulonglong)extraout_s0_02;
        if (iVar3 != 0) {
          uVar2 = UnityEngine.GameObject::get_layer(iVar3,0);
          uVar15 = (ulonglong)extraout_s0_03;
          if (plVar9 != (longlong *)0x0) {
            uVar13 = UnityEngine.GameObject::set_layer(plVar9,uVar2,0);
            uVar15 = (ulonglong)uVar13;
            if ((int)param_1[0x10] != 0) {
              iVar3 = UnityEngine.GameObject::get_transform((int)param_1[0x10],0);
              uVar2 = UnityEngine.Transform::get_parent(unaff_r10,0);
              uVar15 = (ulonglong)extraout_s0_04;
              plVar12 = (longlong *)0x0;
              unaff_r6 = (longlong *)0x0;
              if (iVar3 != 0) {
                UnityEngine.Transform::set_parent(iVar3,uVar2,0);
                UnityEngine.Bounds::get_min(&uStack_bc,&lStack_80,0);
                plStack_1f0 = (longlong *)0x0;
                UnityEngine.Transform::set_localPosition(iVar3,uStack_bc,uStack_b8,uStack_b4);
                UnityEngine.Quaternion::get_identity(&uStack_cc,0,0);
                plStack_1f0 = (longlong *)uStack_c0;
                uStack_1ec = 0;
                UnityEngine.Transform::set_localRotation(iVar3,uStack_cc,uStack_c8,uStack_c4);
                UnityEngine.Vector3::get_one(&uStack_d8,0,0);
                plStack_1f0 = (longlong *)0x0;
                iStack_1d0 = iVar3;
                UnityEngine.Transform::set_localScale(iVar3,uStack_d8,uStack_d4,uStack_d0);
                plVar9 = *(longlong **)(param_1 + 2);
                plVar12 = *(longlong **)((int)param_1 + 0x1c);
                unaff_r6 = *(longlong **)(param_1 + 0x10);
                piStack_1a4 = (int *)PTR_DAT_0127c7d4;
                iVar3 = *(int *)PTR_DAT_0127c7d4;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  iVar3 = func_0x00e97f1c();
                }
                iVar3 = NGUITools::AddSprite(iVar3,unaff_r6,plVar9,plVar12);
                uVar15 = (ulonglong)extraout_s0_05;
                *(int *)((int)param_1 + 0x84) = iVar3;
                if (iVar3 != 0) {
                  uVar13 = UIWidget::set_pivot(iVar3,0);
                  uVar15 = (ulonglong)uVar13;
                  if (*(int *)((int)param_1 + 0x7c) != 0) {
                    plVar9 = *(longlong **)((int)param_1 + 0x84);
                    uVar2 = UnityEngine.Component::get_gameObject(*(int *)((int)param_1 + 0x7c),0);
                    uVar2 = NGUITools::CalculateNextDepth(uVar2,uVar2);
                    uVar15 = (ulonglong)extraout_s0_06;
                    if (plVar9 != (longlong *)0x0) {
                      uVar13 = UIWidget::set_depth(plVar9,uVar2);
                      uVar15 = (ulonglong)uVar13;
                      if (*(int *)((int)param_1 + 0x84) != 0) {
                        unaff_r6 = *(longlong **)((int)param_1 + 0x54);
                        plStack_1f0 = unaff_r6;
                        uVar13 = UIWidget::set_color(*(int *)((int)param_1 + 0x84),(int)param_1[9],
                                                     *(undefined4 *)((int)param_1 + 0x4c),
                                                     (int)param_1[10]);
                        uVar15 = (ulonglong)uVar13;
                        if (*(int *)((int)param_1 + 0x84) != 0) {
                          func_0x00e97d5c(&uStack_68,0xe);
                          uVar13 = (*(code *)*uStack_68._4_4_)(&uStack_e8,(undefined4)uStack_68);
                          uVar15 = (ulonglong)uVar13;
                          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_e4);
                          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_e8);
                          *(undefined4 *)((int)param_1 + 0x94) = uStack_e4;
                          if (*(int *)((int)param_1 + 0x84) != 0) {
                            plVar9 = (longlong *)UIWidget::get_cachedTransform();
                            plVar12 = (longlong *)0x0;
                            uStack_f0 = 0;
                            uStack_f4 = 0;
                            uStack_ec = 0;
                            plStack_1f0 = (longlong *)0x0;
                            uVar13 = UnityEngine.Vector3::_ctor(&uStack_f4,0,uStack_e4,0);
                            uVar15 = (ulonglong)uVar13;
                            if (plVar9 != (longlong *)0x0) {
                              plStack_1f0 = (longlong *)0x0;
                              uVar2 = UnityEngine.Transform::set_localPosition
                                                (plVar9,uStack_f4,uStack_f0,uStack_ec);
                              iVar3 = NGUITools::AddSprite
                                                (uVar2,(int)param_1[0x10],(int)param_1[2],
                                                 (int)param_1[4]);
                              uVar15 = (ulonglong)extraout_s0_07;
                              *(int *)(param_1 + 0x11) = iVar3;
                              if (iVar3 != 0) {
                                uVar13 = UIWidget::set_pivot(iVar3,0);
                                uVar15 = (ulonglong)uVar13;
                                if ((int)param_1[0x11] != 0) {
                                  unaff_r6 = *(longlong **)((int)param_1 + 100);
                                  plStack_1f0 = unaff_r6;
                                  uVar13 = UIWidget::set_color((int)param_1[0x11],(int)param_1[0xb],
                                                               *(undefined4 *)((int)param_1 + 0x5c),
                                                               (int)param_1[0xc]);
                                  uVar15 = (ulonglong)uVar13;
                                  if ((int)param_1[0x11] != 0) {
                                    iVar3 = UISprite::GetAtlasSprite((int)param_1[0x11],0);
                                    if (iVar3 == 0) {
                                      return 0;
                                    }
                                    plVar12 = (longlong *)(iVar3 + 0x1c);
                                    uVar2 = UnityEngine.Rect::get_yMin(plVar12,0);
                                    plVar9 = (longlong *)(iVar3 + 0xc);
                                    unaff_d12 = CONCAT44(uVar2,uVar2);
                                    uVar2 = UnityEngine.Rect::get_yMin(plVar9,0);
                                    uVar15 = (ulonglong)extraout_s0_08;
                                    if (*(int *)((int)param_1 + 0x14) != 0) {
                                      plStack_1dc = plVar9;
                                      plStack_1d8 = plVar12;
                                      plVar9 = (longlong *)
                                               UIFont::get_size(*(int *)((int)param_1 + 0x14),0);
                                      uVar15 = (ulonglong)extraout_s0_09;
                                      if (*(int *)((int)param_1 + 0x14) != 0) {
                                        plVar12 = (longlong *)
                                                  UIFont::get_pixelSize
                                                            (*(int *)((int)param_1 + 0x14),0);
                                        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                             (int)param_1[6]);
                                        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                                            *(undefined4 *)((int)param_1 + 0x34));
                                        unaff_r6 = (longlong *)
                                                   func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c788);
                                        uVar13 = System.Collections.Generic.List<Cookie>::_ctor
                                                           (unaff_r6,*(undefined4 *)PTR_DAT_0127c774
                                                           );
                                        uVar15 = (ulonglong)uVar13;
                                        uVar23 = FixedToFP(CONCAT44(plVar9,plVar9),0,0,0,0x20);
                                        uVar23 = FloatVectorMult(uVar23,CONCAT44(plVar12,plVar12),2,
                                                                 0x20);
                                        if ((int)param_1[5] != 0) {
                                          unaff_d12 = FloatVectorSub(unaff_d12,CONCAT44(uVar2,uVar2)
                                                                     ,2,0x20);
                                          unaff_d9 = FloatVectorMult(uVar23,unaff_d9,2,0x20);
                                          func_0x00e97d5c(&uStack_68,0x14);
                                          unaff_d11 = FloatVectorNeg(unaff_d11,2,2);
                                          iStack_1ac = (*(code *)*uStack_68._4_4_)
                                                                 ((undefined4)uStack_68);
                                          plStack_1d4 = unaff_r10;
                                          if (iStack_1ac < 1) {
                                            plVar9 = unaff_r6;
                                            plVar21 = (longlong *)0x0;
                                          }
                                          else {
                                            plVar12 = (longlong *)0x0;
                                            puStack_1b0 = (undefined4 *)PTR_DAT_0127c7b4;
                                            plStack_1b4 = (longlong *)PTR_DAT_0127c620;
                                            puStack_1b8 = (undefined4 *)PTR_DAT_0127c828;
                                            puStack_1bc = (undefined4 *)PTR_DAT_0127c82c;
                                            piStack_1c0 = (int *)PTR_DAT_0127c380;
                                            plVar9 = unaff_r6;
                                            plVar21 = (longlong *)0x0;
                                            uVar13 = extraout_s0_10;
                                            plStack_1a0 = unaff_r6;
                                            do {
                                              unaff_r10 = plVar9;
                                              uVar15 = (ulonglong)uVar13;
                                              plVar9 = (longlong *)0x0;
                                              if ((int)param_1[5] == 0) goto LAB_000391ec;
                                              func_0x00e97d5c(&uStack_68,0x1f);
                                              plStack_1a8 = plVar12;
                                              unaff_r6 = (longlong *)
                                                         (*(code *)*uStack_68._4_4_)
                                                                   ((undefined4)uStack_68,plVar12);
                                              plVar12 = *(longlong **)(param_1 + 0x10);
                                              if (((*(byte *)(*piStack_1a4 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_1a4 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              unaff_r11 = NGUITools::AddWidget<UISprite>
                                                                    (0,plVar12,*puStack_1b0);
                                              uVar15 = (ulonglong)extraout_s0_11;
                                              if (unaff_r11 == 0) goto LAB_000391ec;
                                              UIWidget::set_pivot(unaff_r11,0);
                                              UILabel::set_font(unaff_r11,
                                                                *(undefined4 *)((int)param_1 + 0x14)
                                                                ,0);
                                              plVar4 = unaff_r6;
                                              if (*(char *)((int)param_1 + 0x69) != '\0') {
                                                uVar2 = Localization::get_instance
                                                                  (*(char *)((int)param_1 + 0x69),
                                                                   unaff_r6);
                                                iVar3 = UnityEngine.Object::op_Inequality
                                                                  (0,uVar2,0,0);
                                                if (iVar3 == 1) {
                                                  iVar3 = Localization::get_instance(1,unaff_r6);
                                                  uVar15 = (ulonglong)extraout_s0_12;
                                                  if (iVar3 == 0) goto LAB_000391ec;
                                                  plVar4 = (longlong *)
                                                           Localization::Get(iVar3,unaff_r6);
                                                }
                                              }
                                              plStack_19c = unaff_r6;
                                              UILabel::set_text(unaff_r11,plVar4,0);
                                              plStack_1f0 = *(longlong **)((int)param_1 + 0x44);
                                              UIWidget::set_color(unaff_r11,(int)param_1[7],
                                                                  *(undefined4 *)
                                                                   ((int)param_1 + 0x3c),
                                                                  (int)param_1[8]);
                                              unaff_r6 = (longlong *)
                                                         UIWidget::get_cachedTransform(unaff_r11);
                                              uVar23 = FloatVectorAdd(unaff_d10,
                                                                      CONCAT44(extraout_s1,
                                                                               *(undefined4 *)
                                                                                ((int)param_1 + 0x2c
                                                                                )),2);
                                              uStack_fc = 0;
                                              uStack_100 = 0;
                                              uStack_f8 = 0;
                                              plStack_1f0 = (longlong *)0x0;
                                              uVar13 = UnityEngine.Vector3::_ctor
                                                                 (&uStack_100,(int)uVar23,
                                                                  (int)unaff_d11,0xbc23d70a);
                                              uVar15 = (ulonglong)uVar13;
                                              if (unaff_r6 == (longlong *)0x0) goto LAB_000391ec;
                                              plStack_1f0 = (longlong *)0x0;
                                              UnityEngine.Transform::set_localPosition
                                                        (unaff_r6,uStack_100,uStack_fc,uStack_f8);
                                              func_0x00e97d5c(&uStack_68,0xb,unaff_r11);
                                              (*(code *)*uStack_68._4_4_)((undefined4)uStack_68);
                                              fVar14 = *(float *)((int)param_1 + 0x34);
                                              if (fVar14 != 1.0) {
                                                iVar3 = UIWidget::get_cachedTransform(unaff_r11);
                                                uVar15 = (ulonglong)extraout_s0_13;
                                                if (iVar3 == 0) goto LAB_000391ec;
                                                UnityEngine.Transform::get_localScale
                                                          (&uStack_10c,iVar3,0);
                                                plVar9 = plStack_104;
                                                uStack_1c4 = uStack_10c;
                                                uStack_1c8 = uStack_108;
                                                plVar12 = (longlong *)
                                                          UIWidget::get_cachedTransform(unaff_r11);
                                                uStack_1ec = *(undefined4 *)((int)param_1 + 0x34);
                                                unaff_r6 = (longlong *)0x0;
                                                uStack_1e8 = 0;
                                                plStack_1f0 = plVar9;
                                                uVar13 = UnityEngine.Vector3::op_Multiply
                                                                   (uStack_1ec,&uStack_118,0,
                                                                    uStack_1c4,uStack_1c8);
                                                uVar15 = (ulonglong)uVar13;
                                                if (plVar12 == (longlong *)0x0) goto LAB_000391ec;
                                                plStack_1f0 = (longlong *)0x0;
                                                fVar14 = (float)UnityEngine.Transform::
                                                                set_localScale(plVar12,uStack_118,
                                                                               uStack_114,uStack_110
                                                                              );
                                              }
                                              uVar15 = (ulonglong)(uint)fVar14;
                                              if (unaff_r10 == (longlong *)0x0) goto LAB_000391ec;
                                              func_0x00e97d5c(&uStack_68,0x16,unaff_r10);
                                              (*(code *)*uStack_68._4_4_)
                                                        ((undefined4)uStack_68,unaff_r11);
                                              unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >>
                                                                        0x20),(int)param_1[6]);
                                              func_0x00e97d5c(&uStack_68,0xc,unaff_r11);
                                              (*(code *)*uStack_68._4_4_)
                                                        (auStack_120,(undefined4)uStack_68);
                                              uVar23 = FloatVectorMult(unaff_d9,CONCAT44(
                                                  extraout_s1_00,auStack_120[0]),2,0x20);
                                              unaff_r6 = (longlong *)
                                                         UnityEngine.Mathf::Max
                                                                   (0,plVar21,(int)uVar23,0);
                                              uVar23 = FloatVectorSub(unaff_d11,unaff_d9,2,0x20);
                                              uVar2 = UnityEngine.Component::get_gameObject
                                                                (unaff_r11,0);
                                              iVar3 = UIEventListener::Get(uVar2,uVar2);
                                              unaff_r10 = plStack_1b4;
                                              plVar9 = (longlong *)*puStack_1b8;
                                              iVar5 = func_0x00e919f4((int)*plStack_1b4);
                                              uVar15 = (ulonglong)extraout_s0_14;
                                              *(int *)(iVar5 + 8) = (int)*plVar9;
                                              *(longlong **)(iVar5 + 0x10) = param_1;
                                              *(longlong **)(iVar5 + 0x14) = plVar9;
                                              plVar12 = (longlong *)0x0;
                                              if (iVar3 == 0) goto LAB_000391ec;
                                              *(int *)(iVar3 + 0x20) = iVar5;
                                              puVar10 = (undefined4 *)*puStack_1bc;
                                              iVar5 = func_0x00e919f4((int)*unaff_r10);
                                              *(undefined4 *)(iVar5 + 8) = *puVar10;
                                              *(longlong **)(iVar5 + 0x10) = param_1;
                                              *(undefined4 **)(iVar5 + 0x14) = puVar10;
                                              *(int *)(iVar3 + 0x24) = iVar5;
                                              *(longlong **)(iVar3 + 0x10) = plStack_19c;
                                              plVar12 = *(longlong **)(param_1 + 0xf);
                                              if (((*(byte *)(*piStack_1c0 + 0xad) & 1) != 0) &&
                                                 (*(int *)(*piStack_1c0 + 0x60) == 0)) {
                                                func_0x00e97f1c();
                                              }
                                              iVar3 = System.String::op_Equality
                                                                (0,plVar12,plStack_19c,0);
                                              unaff_r10 = plStack_1a0;
                                              plVar9 = (longlong *)0x0;
                                              uVar13 = extraout_s0_15;
                                              if (iVar3 == 1) {
                                                uVar13 = Highlight(param_1,unaff_r11,1);
                                              }
                                              uVar15 = (ulonglong)uVar13;
                                              if ((int)param_1[0x12] == 0) goto LAB_000391ec;
                                              unaff_d11 = FloatVectorSub(uVar23,unaff_d15,2,0x20);
                                              func_0x00e97d5c(&uStack_68,0x16);
                                              uVar13 = (*(code *)*uStack_68._4_4_)
                                                                 ((undefined4)uStack_68,unaff_r11);
                                              plVar12 = (longlong *)((int)plStack_1a8 + 1);
                                              plVar9 = unaff_r10;
                                              plVar21 = unaff_r6;
                                            } while ((int)plVar12 < iStack_1ac);
                                          }
                                          unaff_r10 = plVar9;
                                          plVar9 = (longlong *)0x0;
                                          plStack_1cc = param_1;
                                          UnityEngine.Bounds::get_size(auStack_12c,&lStack_80,0);
                                          uVar23 = FloatVectorAdd(unaff_d10,
                                                                  CONCAT44(extraout_s1_01,
                                                                           *(undefined4 *)
                                                                            ((int)param_1 + 0x2c)),2
                                                                 );
                                          uVar23 = FloatVectorMult(uVar23,0xc0000000c0000000,2,0x20)
                                          ;
                                          uVar23 = FloatVectorAdd(CONCAT44(extraout_s1_01,
                                                                           auStack_12c[0]),uVar23,2)
                                          ;
                                          fVar14 = (float)UnityEngine.Mathf::Max
                                                                    (0,plVar21,(int)uVar23,0);
                                          plStack_1f0 = (longlong *)0x0;
                                          uVar23 = FloatVectorMult(CONCAT44(fVar14,fVar14),
                                                                   0x3f0000003f000000,2,0x20);
                                          fVar16 = (float)unaff_d9;
                                          UnityEngine.Vector3::_ctor
                                                    (&uStack_8c,(float)uVar23 / fVar16,0xbf000000,0)
                                          ;
                                          plStack_1f0 = (longlong *)0x0;
                                          uVar23 = FloatVectorAdd(unaff_d9,CONCAT44(extraout_s1_02,
                                                                                    (int)param_1[6])
                                                                  ,2);
                                          uVar13 = UnityEngine.Vector3::_ctor
                                                             (&uStack_98,fVar14 / fVar16,
                                                              (float)uVar23 / fVar16,0x3f800000);
                                          uVar15 = (ulonglong)uVar13;
                                          if (unaff_r10 != (longlong *)0x0) {
                                            plStack_1a0 = unaff_r10;
                                            func_0x00e97d5c(&uStack_68,0x14,unaff_r10);
                                            plVar9 = (longlong *)
                                                     (*(code *)*uStack_68._4_4_)
                                                               ((undefined4)uStack_68);
                                            uVar2 = extraout_s1_03;
                                            if (0 < (int)plVar9) {
                                              unaff_r11 = 0;
                                              param_1 = &uStack_68;
                                              unaff_r10 = &lStack_138;
                                              plVar12 = (longlong *)0x0;
                                              do {
                                                func_0x00e97d5c(param_1,0x1f,plStack_1a0);
                                                iVar3 = (*(code *)*uStack_68._4_4_)
                                                                  ((undefined4)uStack_68,plVar12);
                                                uVar15 = (ulonglong)extraout_s0_16;
                                                if (iVar3 == 0) goto LAB_000391ec;
                                                uVar2 = UnityEngine.Component::get_gameObject
                                                                  (iVar3,0);
                                                iVar3 = *piStack_1a4;
                                                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar3 + 0x60) == 0)) {
                                                  iVar3 = func_0x00e97f1c();
                                                }
                                                unaff_r6 = (longlong *)
                                                           NGUITools::AddWidgetCollider(iVar3,uVar2)
                                                ;
                                                uVar15 = (ulonglong)extraout_s0_17;
                                                if (unaff_r6 == (longlong *)0x0) goto LAB_000391ec;
                                                UnityEngine.BoxCollider::get_center
                                                          (unaff_r10,unaff_r6,0);
                                                plStack_1f0 = (longlong *)0x0;
                                                uStack_84 = uStack_130;
                                                UnityEngine.BoxCollider::set_center
                                                          (uStack_130,unaff_r6,uStack_8c,uStack_88,
                                                           uStack_130);
                                                plStack_1f0 = (longlong *)0x0;
                                                UnityEngine.BoxCollider::set_size
                                                          (unaff_r6,uStack_98,uStack_94,uStack_90);
                                                plVar12 = (longlong *)((int)plVar12 + 1);
                                                uVar2 = extraout_s1_04;
                                              } while ((int)plVar12 < (int)plVar9);
                                            }
                                            plVar21 = plStack_1cc;
                                            uVar15 = CONCAT44(uVar2,*(undefined4 *)
                                                                     ((int)plStack_1cc + 0x2c));
                                            uVar23 = FloatVectorAdd(unaff_d10,uVar15,2);
                                            uVar23 = FloatVectorAdd(uVar23,uVar23,2);
                                            unaff_r6 = plVar21;
                                            if (*(int *)((int)plStack_1cc + 0x84) != 0) {
                                              uVar22 = FloatVectorSub(unaff_d11,unaff_d8,2,0x20);
                                              unaff_d11 = FloatVectorAdd(CONCAT44(fVar14,fVar14),
                                                                         uVar23,2);
                                              uVar23 = FloatVectorSub(unaff_d8,uVar22,2,0x20);
                                              plVar9 = (longlong *)UIWidget::get_cachedTransform();
                                              uStack_140 = 0;
                                              uStack_144 = 0;
                                              uStack_13c = 0;
                                              plStack_1f0 = (longlong *)0x0;
                                              uVar13 = UnityEngine.Vector3::_ctor
                                                                 (&uStack_144,(int)unaff_d11,
                                                                  (int)uVar23,0x3f800000);
                                              unaff_r10 = plStack_1d4;
                                              uVar15 = (ulonglong)uVar13;
                                              plVar12 = (longlong *)0x0;
                                              if (plVar9 != (longlong *)0x0) {
                                                plStack_1f0 = (longlong *)0x0;
                                                uVar13 = UnityEngine.Transform::set_localScale
                                                                   (plVar9,uStack_144,uStack_140,
                                                                    uStack_13c);
                                                uVar15 = (ulonglong)uVar13;
                                                if ((int)plVar21[0x11] != 0) {
                                                  plVar9 = (longlong *)
                                                           UIWidget::get_cachedTransform();
                                                  unaff_d10 = FloatVectorAdd(unaff_d10,
                                                                             CONCAT44(extraout_s1_05
                                                                                      ,*(undefined4
                                                                                         *)((int)
                                                  plVar21 + 0x2c)),2);
                                                  uVar2 = UnityEngine.Rect::get_xMin(plStack_1d8,0);
                                                  uVar6 = UnityEngine.Rect::get_xMin(plStack_1dc,0);
                                                  uVar26 = FloatVectorMult(unaff_d10,
                                                                           0xc0000000c0000000,2,0x20
                                                                          );
                                                  uVar23 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                                                                          CONCAT44(uVar6,uVar6),2,
                                                                          0x20);
                                                  uStack_14c = 0;
                                                  uVar28 = FloatVectorAdd(unaff_d12,unaff_d12,2);
                                                  uStack_150 = 0;
                                                  uStack_148 = 0;
                                                  uVar27 = FloatVectorAdd(unaff_d11,uVar26,2);
                                                  plStack_1f0 = (longlong *)0x0;
                                                  uVar26 = FloatVectorAdd(uVar23,uVar23,2);
                                                  uVar23 = FloatVectorAdd(uVar28,unaff_d9,2);
                                                  uVar26 = FloatVectorAdd(uVar27,uVar26,2);
                                                  uVar13 = UnityEngine.Vector3::_ctor
                                                                     (&uStack_150,(int)uVar26,
                                                                      (int)uVar23,0x3f800000);
                                                  uVar15 = (ulonglong)uVar13;
                                                  plVar12 = (longlong *)0x0;
                                                  if (plVar9 != (longlong *)0x0) {
                                                    plStack_1f0 = (longlong *)0x0;
                                                    UnityEngine.Transform::set_localScale
                                                              (plVar9,uStack_150,uStack_14c,
                                                               uStack_148);
                                                    plVar4 = (longlong *)
                                                             (uint)(*(int *)((int)plVar21 + 0x24) ==
                                                                   1);
                                                    if (*(int *)((int)plVar21 + 0x24) != 0) {
LAB_0003910a:
                                                      iVar3 = 0;
                                                      if ((char)plVar21[0xd] != '\0') {
                                                        lVar1 = plVar21[0x11];
                                                        uVar2 = AnimateColor((char)plVar21[0xd],
                                                                             (int)lVar1);
                                                        uVar23 = FloatVectorAdd(unaff_d9,uVar22,2);
                                                        AnimatePosition(uVar2,(int)lVar1,plVar4,
                                                                        (int)uVar23);
                                                        plVar9 = plStack_1a0;
                                                        func_0x00e97d5c(&uStack_68,0x14,plStack_1a0)
                                                        ;
                                                        iVar5 = (*(code *)*uStack_68._4_4_)
                                                                          ((undefined4)uStack_68);
                                                        iVar3 = iVar5;
                                                        if (0 < iVar5) {
                                                          iVar11 = 0;
                                                          do {
                                                            func_0x00e97d5c(&uStack_68,0x1f,plVar9);
                                                            uVar2 = (*(code *)*uStack_68._4_4_)
                                                                              ((undefined4)uStack_68
                                                                               ,iVar11);
                                                            uVar6 = AnimateColor(uVar2,uVar2);
                                                            iVar3 = AnimatePosition(uVar6,uVar2,
                                                                                    plVar4,(int)
                                                  uVar23);
                                                  iVar11 = iVar11 + 1;
                                                  } while (iVar11 < iVar5);
                                                  }
                                                  plVar9 = plStack_1cc;
                                                  AnimateColor(iVar3,*(undefined4 *)
                                                                      ((int)plStack_1cc + 0x84));
                                                  iVar3 = AnimateScale(plVar9,*(undefined4 *)
                                                                               ((int)plVar9 + 0x84),
                                                                       plVar4);
                                                  }
                                                  if (plVar4 == (longlong *)0x1) {
                                                    UnityEngine.Bounds::get_min
                                                              (auStack_174,&lStack_80,0);
                                                    UnityEngine.Bounds::get_max
                                                              (auStack_180,&lStack_80,0);
                                                    UnityEngine.Bounds::get_min
                                                              (auStack_18c,&lStack_80,0);
                                                    uVar23 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d9 >> 0x20),uStack_17c),uVar22,2,
                                                  0x20);
                                                  uStack_194 = 0;
                                                  uStack_198 = 0;
                                                  uVar23 = FloatVectorSub(uVar23,unaff_d8,2,0x20);
                                                  uStack_190 = 0;
                                                  plStack_1f0 = (longlong *)0x0;
                                                  UnityEngine.Vector3::_ctor
                                                            (&uStack_198,auStack_174[0],(int)uVar23,
                                                             uStack_184);
                                                  plStack_1f0 = (longlong *)0x0;
                                                  iVar3 = UnityEngine.Transform::set_localPosition
                                                                    (iStack_1d0,uStack_198,
                                                                     uStack_194,uStack_190);
                                                  return iVar3;
                                                  }
                                                  return iVar3;
                                                  }
                                                  iVar3 = UnityEngine.Component::get_gameObject
                                                                    (plVar21,0);
                                                  uVar15 = (ulonglong)extraout_s0_18;
                                                  plVar12 = plVar21;
                                                  unaff_r6 = (longlong *)0x0;
                                                  if (iVar3 != 0) {
                                                    uVar2 = UnityEngine.GameObject::get_layer
                                                                      (iVar3,0);
                                                    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad)
                                                         & 1) != 0) &&
                                                       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) ==
                                                        0)) {
                                                      func_0x00e97f1c();
                                                    }
                                                    iVar3 = UICamera::FindCameraForLayer(0,uVar2,0);
                                                    iVar5 = UnityEngine.Object::op_Inequality
                                                                      (0,iVar3,0,0);
                                                    uVar15 = (ulonglong)extraout_s0_19;
                                                    if (iVar5 != 1) goto LAB_0003910a;
                                                    plVar9 = (longlong *)0x0;
                                                    if (iVar3 != 0) {
                                                      plVar4 = (longlong *)0x0;
                                                      iVar3 = UICamera::get_cachedCamera(iVar3,0);
                                                      uVar13 = UnityEngine.Transform::get_position
                                                                         (&uStack_15c,unaff_r10,0);
                                                      uVar15 = (ulonglong)uVar13;
                                                      plVar9 = (longlong *)0x0;
                                                      unaff_r6 = plVar4;
                                                      if (iVar3 != 0) {
                                                        plStack_1f0 = plStack_154;
                                                        uStack_1ec = 0;
                                                        UnityEngine.Camera::WorldToViewportPoint
                                                                  (auStack_168,iVar3,uStack_15c,
                                                                   uStack_158);
                                                        if (fStack_164 < 0.5) {
                                                          plVar4 = (longlong *)0x1;
                                                        }
                                                        goto LAB_0003910a;
                                                      }
                                                    }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000391ec:
  func_0x00e899f0((int)uVar15);
  aiStack_1f8[1] = 0x391f1;
  plStack_210 = param_1;
  plStack_20c = unaff_r10;
  iStack_208 = unaff_r11;
  plStack_204 = plVar9;
  plStack_200 = plVar12;
  plStack_1fc = unaff_r6;
  aiStack_1f8[0] = (int)register0x00000054 + -8;
  if (cRam0141c054 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a1);
    *(undefined4 *)PTR_DAT_0127c7b8 = uVar2;
    cRam0141c054 = '\x01';
  }
  iVar5 = 0;
  iVar3 = UnityEngine.Object::op_Inequality(0,extraout_r2,0,0);
  if (iVar3 == 1) {
    uVar2 = extraout_r1;
    if (extraout_r2 != 0) {
      iVar5 = UIAtlas::GetSprite(extraout_r2,extraout_r3,0);
      goto LAB_00039262;
    }
  }
  else {
LAB_00039262:
    if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r10 = (longlong *)0x0;
    iVar3 = NGUITools::AddWidget<UISprite>(0,extraout_r1,*(undefined4 *)PTR_DAT_0127c7b8);
    if (iVar5 == 0) {
LAB_000392c6:
      iVar5 = 0;
    }
    else {
      uStack_22c = *(undefined4 *)(iVar5 + 0xc);
      plVar12 = *(longlong **)(iVar5 + 0x10);
      uStack_224 = *(undefined4 *)(iVar5 + 0x14);
      uStack_220 = *(undefined4 *)(iVar5 + 0x18);
      uStack_230 = *(undefined4 *)(iVar5 + 0x28);
      uStack_21c = 0;
      plStack_228 = plVar12;
      iVar5 = UnityEngine.Rect::op_Equality
                        (0,*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x20),
                         *(undefined4 *)(iVar5 + 0x24));
      if (iVar5 == 1) goto LAB_000392c6;
      iVar5 = 1;
    }
    uVar2 = 0;
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_218,0x15,iVar3);
      (*(code *)*puStack_214)(uStack_218,iVar5);
      UISprite::set_atlas(iVar3,extraout_r2,0);
      UISprite::set_spriteName(iVar3,extraout_r3,0);
      return iVar3;
    }
  }
  uVar23 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar23 >> 0x20);
  iVar11 = (int)uVar23;
  uStack_234 = 0x39305;
  iVar7 = *(int *)(iVar11 + 0x28);
  if (iVar7 == iVar3) {
    return iVar7;
  }
  uStack_280 = unaff_d8;
  uStack_278 = unaff_d9;
  uStack_270 = unaff_d10;
  uStack_268 = unaff_d11;
  uStack_260 = unaff_d12;
  plStack_24c = unaff_r10;
  iStack_244 = iVar5;
  plStack_240 = plVar12;
  uStack_23c = uVar2;
  piStack_238 = aiStack_1f8;
  iVar5 = NGUIMath::CalculateWidgetCorners(iVar7,iVar11);
  puStack_2c4 = &uStack_280;
  uVar2 = extraout_r3;
  plStack_2c8 = unaff_r10;
  if (iVar5 == 0) goto LAB_00039574;
  if (*(int *)(iVar5 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar17 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar6 = *(undefined4 *)(iVar5 + 0x10);
  uVar18 = *(undefined4 *)(iVar5 + 0x14);
  *(int *)(iVar11 + 0x28) = iVar3;
  *(undefined1 *)(iVar11 + 0x38) = 1;
  iVar3 = NGUIMath::CalculateWidgetCorners(1,iVar11);
  if (iVar3 == 0) goto LAB_00039574;
  if (*(int *)(iVar3 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar19 = *(undefined4 *)(iVar3 + 0x10);
  uVar20 = *(undefined4 *)(iVar3 + 0x14);
  iVar5 = UIWidget::get_cachedTransform(iVar11);
  if (iVar5 == 0) goto LAB_00039574;
  uVar2 = 0;
  UnityEngine.Transform::get_position(&iStack_294,iVar5,0);
  UnityEngine.Transform::get_localPosition(auStack_2a0,iVar5,0);
  iVar7 = UIWidget::get_cachedTransform(iVar11);
  puStack_2c4 = puStack_290;
  iVar3 = iStack_294;
  plStack_2c8 = plStack_28c;
  if (iVar7 == 0) goto LAB_00039574;
  uVar23 = FloatVectorSub(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar18),
                          CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),uVar20),2,0x20);
  uVar26 = FloatVectorSub(CONCAT44(uVar17,uVar6),
                          CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar19),2,0x20);
  uStack_2b0 = 0;
  uVar22 = FloatVectorAdd(uVar23,CONCAT44(puStack_290,puStack_290),2);
  uVar23 = FloatVectorAdd(uVar26,CONCAT44(iStack_294,iStack_294),2);
  UnityEngine.Transform::set_position(iVar7,(int)uVar23,(int)uVar22,plStack_28c);
  iVar7 = UIWidget::get_cachedTransform(iVar11);
  if (iVar7 == 0) goto LAB_00039574;
  UnityEngine.Transform::get_localPosition(&fStack_2ac,iVar7,0);
  dVar24 = (double)func_0x00e0c234(SUB84((double)fStack_2ac,0),
                                   (int)((ulonglong)(double)fStack_2ac >> 0x20),&dStack_288);
  dVar25 = dStack_288;
  uVar6 = (undefined4)((ulonglong)dStack_288 >> 0x20);
  if (0.0 <= fStack_2ac) {
    if (dVar24 != 0.5) {
      uVar23 = FloatVectorAdd(CONCAT44(uVar17,fStack_2ac),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar23);
      goto LAB_0003949a;
    }
    func_0x00e0c230(SUB84(dStack_288,0),uVar6);
    uVar23 = FloatVectorAdd(CONCAT44(uVar17,(float)dVar25),0x3f8000003f800000,2);
  }
  else if (dVar24 == -0.5) {
    func_0x00e0c230(SUB84(dStack_288,0),uVar6);
    uVar23 = FloatVectorAdd(CONCAT44(uVar17,(float)dVar25),0xbf800000bf800000,2);
  }
  else {
    uVar23 = FloatVectorAdd(CONCAT44(uVar17,fStack_2ac),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar23);
LAB_0003949a:
    uVar23 = CONCAT44(uVar6,uVar6);
  }
  dVar25 = (double)func_0x00e0c234(SUB84((double)fStack_2a8,0),
                                   (int)((ulonglong)(double)fStack_2a8 >> 0x20),&dStack_288);
  iVar3 = (int)uVar23;
  uVar17 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar6 = (undefined4)((ulonglong)dStack_288 >> 0x20);
  if (0.0 <= fStack_2a8) {
    if (dVar25 == 0.5) {
      func_0x00e0c230(SUB84(dStack_288,0),uVar6);
      uVar23 = FloatVectorAdd(CONCAT44(uVar17,(float)dStack_288),0x3f8000003f800000,2);
      uVar6 = (undefined4)uVar23;
    }
    else {
      uVar23 = FloatVectorAdd(CONCAT44(fStack_2a8,fStack_2a8),0x3f0000003f000000,2);
      uVar6 = func_0x00e0c228((int)uVar23);
    }
  }
  else if (dVar25 == -0.5) {
    func_0x00e0c230(SUB84(dStack_288,0),uVar6);
    uVar23 = FloatVectorAdd(CONCAT44(uVar17,(float)dStack_288),0xbf800000bf800000,2);
    uVar6 = (undefined4)uVar23;
  }
  else {
    uVar23 = FloatVectorAdd(CONCAT44(fStack_2a8,fStack_2a8),0xbf000000bf000000,2);
    uVar6 = func_0x00e0c22c((int)uVar23);
  }
  iVar11 = UIWidget::get_cachedTransform(iVar11);
  if (iVar11 != 0) {
    uStack_2b0 = 0;
    iVar3 = UnityEngine.Transform::set_localPosition(iVar11,iVar3,uVar6,uStack_298);
    return iVar3;
  }
LAB_00039574:
  func_0x00e899f0();
  uStack_2b4 = 0x39579;
  iVar11 = 0x141c050;
  uStack_2cc = uVar2;
  iStack_2c0 = iVar3;
  iStack_2bc = iVar5;
  ppiStack_2b8 = &piStack_238;
  if (cRam0141c050 == '\0') {
    uVar2 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar2;
    cRam0141c050 = '\x01';
  }
  iVar3 = 0;
  if ((extraout_r1_00 != 0) &&
     (iVar3 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                        (extraout_r1_00,*(undefined4 *)PTR_DAT_0127c744), iVar3 != 0)) {
    iVar5 = *(int *)(iVar3 + 0xc);
    if (iVar5 < 1) {
      iVar11 = 0;
    }
    else {
      uVar13 = 0;
      iVar11 = -1;
      do {
        if (*(uint *)(iVar3 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)(iVar3 + 0x10 + uVar13 * 4);
        if (iVar7 == 0) goto LAB_0003960e;
        iVar11 = UnityEngine.Mathf::Max(0,iVar11,*(undefined4 *)(iVar7 + 0x2c),0);
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < iVar5);
      iVar11 = iVar11 + 1;
    }
    return iVar11;
  }
LAB_0003960e:
  uVar23 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
  iVar5 = (int)uVar23;
  uStack_2d0 = 0x39613;
  ppppiVar29 = &pppiStack_2d4;
  iVar7 = *(int *)(iVar5 + 0x2c);
  if (iVar7 != iVar8) {
    *(int *)(iVar5 + 0x2c) = iVar8;
    iStack_2dc = iVar3;
    iStack_2d8 = iVar11;
    pppiStack_2d4 = &ppiStack_2b8;
    iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar5 + 0x34),0,0);
    if (iVar7 == 1) {
      iVar3 = *(int *)(iVar5 + 0x34);
      func_0x00e97d5c(&uStack_2e4,4,iVar5);
      uVar2 = (*(code *)*puStack_2e0)(uStack_2e4);
      if (iVar3 == 0) {
        func_0x00e899f0(uVar2,uVar2);
        uVar2 = 0x3965f;
        if (cRam0141c0c0 == '\0') {
          uVar6 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar6;
          uVar6 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar6;
          cRam0141c0c0 = '\x01';
        }
        if (extraout_r1_01 == 0) {
          uVar23 = func_0x00e899f0();
          iVar3 = (int)uVar23;
          *(undefined4 *)(iVar3 + 8) = *extraout_r2_00;
          *(int *)(iVar3 + 0x10) = (int)((ulonglong)uVar23 >> 0x20);
          *(undefined4 **)(iVar3 + 0x14) = extraout_r2_00;
          return iVar3;
        }
        iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           (extraout_r1_01,*(undefined4 *)PTR_DAT_0127c728);
        iVar3 = UnityEngine.Object::op_Equality(0,iVar11,0,0,iVar5,iVar3,ppppiVar29,uVar2);
        if (iVar3 == 1) {
          iVar11 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                             (extraout_r1_01,*(undefined4 *)PTR_DAT_0127c708);
        }
        return iVar11;
      }
      iVar7 = UIPanel::MarkMaterialAsChanged(iVar3,uVar2,1,0);
    }
  }
  return iVar7;
}



