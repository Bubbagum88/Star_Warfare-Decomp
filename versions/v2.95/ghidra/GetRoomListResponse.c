// GetRoomListResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GetRoomListResponse___ctor (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8a2c

int GetRoomListResponse::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141def4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar1;
    uVar1 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar1;
    cRam0141def4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127e2ec);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}



// void GetRoomListResponse__ReadData (GetRoomListResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a8aac

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte * GetRoomListResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  undefined *puVar14;
  byte bVar15;
  undefined4 ****ppppuVar16;
  undefined *puVar17;
  char **ppcVar18;
  uint uVar19;
  uint extraout_r2;
  int extraout_r2_00;
  undefined *extraout_r2_01;
  undefined4 ****ppppuVar20;
  undefined4 ****ppppuVar21;
  char *pcVar22;
  int unaff_r6;
  int iVar23;
  undefined *puVar24;
  undefined4 *******pppppppuVar25;
  undefined4 ******unaff_r8;
  char *pcVar26;
  undefined4 ****unaff_r10;
  undefined4 *****unaff_r11;
  undefined4 ******ppppppuVar27;
  undefined4 *****pppppuVar28;
  char **ppcVar29;
  uint in_fpscr;
  double dVar30;
  double dVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  char *pcStack_e4;
  undefined4 *puStack_e0;
  undefined4 ******ppppppuStack_dc;
  undefined4 uStack_d8;
  undefined4 *******pppppppuStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 ****ppppuStack_c8;
  undefined4 *****pppppuStack_c4;
  byte *pbStack_c0;
  undefined4 *puStack_bc;
  char **ppcStack_b8;
  undefined4 *******pppppppuStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  char **ppcStack_a4;
  undefined8 uStack_a0;
  char *pcStack_98;
  undefined4 *******pppppppuStack_94;
  undefined4 *******pppppppuStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  undefined4 ****ppppuStack_84;
  undefined4 *******pppppppuStack_80;
  code *pcStack_7c;
  char *pcStack_78;
  undefined4 *******pppppppuStack_74;
  undefined4 ****ppppuStack_70;
  undefined4 ******ppppppuStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  undefined4 ******ppppppuStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  byte *pbStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *****pppppuStack_24;
  
  iStack_4c = param_1;
  if (cRam0141def8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2c2);
    *(undefined4 *)PTR_DAT_0127e854 = uVar2;
    cRam0141def8 = '\x01';
  }
  puVar3 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(puVar3,param_2,0);
  if (puVar3 != (undefined4 *)0x0) {
    pbVar4 = (byte *)BytesBuffer::ReadByte(puVar3,0);
    pbStack_50 = pbVar4;
    pbVar5 = (byte *)BytesBuffer::ReadByte(puVar3,0);
    *(char *)(iStack_4c + 0x10) = (char)pbVar5;
    if (pbVar4 != (byte *)0x0) {
      unaff_r10 = (undefined4 ****)0x0;
      puStack_54 = (undefined4 *)PTR_DAT_0127e854;
      do {
        uStack_2c = BytesBuffer::ReadShort(puVar3,0);
        uStack_30 = BytesBuffer::ReadString(puVar3,0);
        uStack_34 = BytesBuffer::ReadByte(puVar3,0);
        uStack_38 = BytesBuffer::ReadByte(puVar3,0);
        unaff_r8 = (undefined4 ******)BytesBuffer::ReadByte(puVar3,0);
        uStack_3c = BytesBuffer::ReadByte(puVar3,0);
        unaff_r6 = BytesBuffer::ReadByte(puVar3,0);
        uStack_40 = BytesBuffer::ReadShort(puVar3,0);
        uStack_44 = BytesBuffer::ReadByte(puVar3,0);
        uStack_48 = BytesBuffer::ReadByte(puVar3,0);
        if (unaff_r6 == 1) {
          param_2 = BytesBuffer::ReadShort(puVar3,0);
        }
        else {
          param_2 = 0xffff;
        }
        unaff_r11 = (undefined4 *****)func_0x00e919f4(*puStack_54);
        Room::_ctor(unaff_r11,unaff_r8,0);
        if (unaff_r11 == (undefined4 *****)0x0) goto LAB_001acc6a;
        Room::setRoomID(unaff_r11,uStack_2c,0);
        Room::setRoomName(unaff_r11,uStack_30,0);
        Room::setMapID(unaff_r11,uStack_34,0);
        Room::setGameMode(unaff_r11,uStack_38,0);
        Room::setJoinedPlayer(unaff_r11,uStack_3c,0);
        Room::setHasPassword(unaff_r11,unaff_r6,0);
        Room::setPing(unaff_r11,uStack_40,0);
        Room::setMinJoinRankID(unaff_r11,uStack_44,0);
        Room::setMaxJoinRankID(unaff_r11,uStack_48,0);
        Room::setRoomPassword(unaff_r11,(int)(short)param_2,0);
        if (*(int *)(iStack_4c + 0xc) == 0) goto LAB_001acc6a;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*pppppuStack_24)(uStack_28,unaff_r11);
        unaff_r10 = (undefined4 ****)((int)unaff_r10 + 1);
        pbVar5 = pbStack_50;
      } while ((int)unaff_r10 < (int)pbStack_50);
    }
    return pbVar5;
  }
LAB_001acc6a:
  iVar6 = func_0x00e899f0();
  uStack_58 = 0x1acc6f;
  puStack_64 = (undefined4 *)param_2;
  puStack_60 = puVar3;
  ppppppuStack_5c = (undefined4 ******)((int)register0x00000054 + -8);
  if (cRam0141defc == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127ea10;
  }
  else {
    uVar2 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar2;
    cRam0141defc = '\x01';
  }
  iVar7 = UnityEngine.GameObject::Find(0,uVar2,0);
  pbVar5 = (byte *)UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (pbVar5 != (byte *)0x1) {
    return pbVar5;
  }
  if (iVar7 == 0) {
LAB_001acd26:
    pbVar5 = (byte *)func_0x00e899f0();
    return pbVar5;
  }
  pcVar8 = (char *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar7,*(undefined4 *)PTR_DAT_0127e7b4);
  pbVar5 = (byte *)UnityEngine.Object::op_Inequality(0,pcVar8,0,0);
  uStack_68 = puStack_64;
  if (pbVar5 != (byte *)0x1) {
    return pbVar5;
  }
  if (pcVar8 == (char *)0x0) goto LAB_001acd26;
  ppppuVar16 = *(undefined4 *****)(iVar6 + 0xc);
  ppcVar18 = (char **)(uint)*(byte *)(iVar6 + 0x10);
  puStack_64 = puStack_60;
  puStack_60 = (undefined4 *)unaff_r6;
  ppppppuStack_6c = unaff_r8;
  if (cRam0141e860 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xdc,ppppuVar16,ppcVar18,0);
    *(int *)PTR_DAT_0127cbe4 = iVar6;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    Lobby::SetupRoomList(iVar6,ppppuVar16,0);
    pbVar5 = (byte *)UIStateManager::FrGetCurrentPhase(pcVar8,0);
    if (pbVar5 != (byte *)0x9) {
      return pbVar5;
    }
    if (*(int *)(pcVar8 + 0x38) != 0) {
      MultiPlayerUI::HideNetLoading();
      puVar3 = puStack_64;
      iStack_b0 = *(int *)(pcVar8 + 0x38);
      if (iStack_b0 != 0) {
        pppppppuStack_74 = (undefined4 *******)ppppppuStack_6c;
        pbVar5 = (byte *)&cRam0141e450;
        ppcStack_b8 = ppcVar18;
        ppppuStack_70 = unaff_r10;
        ppppppuStack_6c = (undefined4 ******)unaff_r11;
        if (cRam0141e450 == '\0') {
          uVar2 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar2;
          uVar2 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
          uVar2 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar2;
          uVar2 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar2;
          uVar2 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar2;
          cRam0141e450 = '\x01';
        }
        iVar6 = Res2DManager::GetInstance(0,0);
        if (iVar6 != 0) {
          pbVar5 = *(byte **)(iVar6 + 0x1c);
        }
        if (iVar6 != 0 && pbVar5 != (byte *)0x0) {
          if (*(uint *)(pbVar5 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pbVar4 = (byte *)0x0;
          if (*(int *)(iStack_b0 + 0x40) != 0) {
            pppppppuStack_b4 = *(undefined4 ********)(pbVar5 + 0x20);
            UIListRoom::ClearRoomList(*(int *)(iStack_b0 + 0x40),0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = Lobby::GetInstance(0,0);
            if (iVar6 == 0) goto LAB_001f23a4;
            puStack_cc = (undefined4 *)Lobby::GetRoomList(iVar6,0);
            puVar24 = PTR_DAT_0127d3a0;
            iVar6 = 0;
            puStack_bc = (undefined4 *)PTR_DAT_0127efb4;
            pbStack_c0 = PTR_DAT_0127d224;
            pppppuStack_c4 = (undefined4 *****)PTR_DAT_0127d324;
            ppppuStack_c8 = (undefined4 ****)PTR_DAT_0127d2e4;
            do {
              uVar2 = *(undefined4 *)(iStack_b0 + 0x40);
              iVar7 = func_0x00e919f4(*puStack_bc);
              UIListRoom.UIRoomIcon::_ctor(iVar7,uVar2,0);
              iVar10 = func_0x00e919f4(*(undefined4 *)puVar24);
              UIImage::_ctor(iVar10,0);
              if (iVar7 != 0) {
                *(int *)(iVar7 + 0x3c) = iVar10;
              }
              if (iVar7 == 0 || iVar10 == 0) goto LAB_001f23a4;
              puVar3 = (undefined4 *)0x0;
              pppppppuStack_d4 = (undefined4 *******)0x0;
              UIImage::AddObject(iVar10,pppppppuStack_b4,0,iVar6 + 8);
              iVar10 = *(int *)(iVar7 + 0x3c);
              if (iVar10 == 0) goto LAB_001f23a4;
              UIImage::GetObjectRect(&pcStack_8c,iVar10,0);
              pppppppuStack_d4 = pppppppuStack_80;
              uStack_d0 = 0;
              UIImage::set_Rect(iVar10,pcStack_8c,pcStack_88,ppppuStack_84);
              uVar2 = func_0x00e919f4(*(undefined4 *)puVar24);
              UIImage::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 0x40) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)puVar24);
              UIImage::_ctor(uVar2,0);
              pbVar5 = pbStack_c0;
              *(undefined4 *)(iVar7 + 0x44) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)pbStack_c0);
              FrUIText::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 100) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)pbVar5);
              FrUIText::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 0x60) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)pbVar5);
              FrUIText::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 0x68) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)puVar24);
              UIImage::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 0x48) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)puVar24);
              UIImage::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 0x78) = uVar2;
              uVar2 = func_0x00e919f4(*(undefined4 *)puVar24);
              UIImage::_ctor(uVar2,0);
              *(undefined4 *)(iVar7 + 0x70) = uVar2;
              uVar2 = func_0x00e919f4(*pppppuStack_c4);
              System.Collections.Generic.List<Cookie>::_ctor(uVar2,*ppppuStack_c8);
              *(undefined4 *)(iVar7 + 0x74) = uVar2;
              UIControl::set_Id(iVar7,iVar6,0);
              if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_001f23a4;
              UIImage::get_Rect((int)&uStack_a0 + 4,*(int *)(iVar7 + 0x3c),0);
              pppppppuStack_d4 = pppppppuStack_90;
              uStack_d0 = 0;
              UIControl::set_Rect(iVar7,uStack_a0._4_4_,pcStack_98,pppppppuStack_94);
              if (iVar6 < (int)ppcStack_b8) {
                iVar10 = func_0x00e919f4(*(undefined4 *)puVar24);
                UIImage::_ctor(iVar10,0);
                *(int *)(iVar7 + 0x7c) = iVar10;
                if (iVar10 == 0) goto LAB_001f23a4;
                pbVar5 = (byte *)0x0;
                pppppppuStack_d4 = (undefined4 *******)0x0;
                UIImage::AddObject(iVar10,pppppppuStack_b4,0,0x29);
                iVar10 = *(int *)(iVar7 + 0x7c);
                UIControl::get_Rect(&uStack_ac,iVar7,0);
                if (iVar10 == 0) goto LAB_001f23a4;
                pppppppuStack_d4 = (undefined4 *******)uStack_a0;
                uStack_d0 = 0;
                UIImage::set_Rect(iVar10,uStack_ac,puStack_a8,ppcStack_a4);
              }
              else {
                *(undefined4 *)(iVar7 + 0x7c) = 0;
              }
              pbVar5 = (byte *)0x0;
              if (*(int *)(iStack_b0 + 0x40) == 0) goto LAB_001f23a4;
              func_0x00e97d5c(&pcStack_7c,0x11);
              (**(code **)pcStack_78)(pcStack_7c,iVar7);
              puVar3 = puStack_cc;
              if (puStack_cc == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pcStack_7c,0x14,puStack_cc);
              pbVar4 = (byte *)(**(code **)pcStack_78)(pcStack_7c);
              if (iVar6 < (int)pbVar4) {
                iVar7 = *(int *)(iStack_b0 + 0x40);
                func_0x00e97d5c(&pcStack_7c,0x1f,puVar3);
                uVar2 = (**(code **)pcStack_78)(pcStack_7c,iVar6);
                if (iVar7 == 0) goto LAB_001f23a4;
                pppppppuStack_d4 = (undefined4 *******)0x0;
                pbVar4 = (byte *)UIListRoom::SetRoomTexture(iVar7,iVar6,pppppppuStack_b4,uVar2);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < 5);
          }
          return pbVar4;
        }
LAB_001f23a4:
        uVar32 = func_0x00e899f0();
        uStack_d8 = 0x1f23a9;
        pcStack_e4 = (char *)pbVar5;
        puStack_e0 = puVar3;
        ppppppuStack_dc = &ppppppuStack_5c;
        pbVar5 = (byte *)UIPanelX::_ctor((int)uVar32,0);
        *(int *)((int)uVar32 + 0x3c) = (int)((ulonglong)uVar32 >> 0x20);
        return pbVar5;
      }
    }
  }
  pcVar13 = (char *)func_0x00e899f0();
  ppppuStack_70 = (undefined4 ****)0x22cbc3;
  ppppppuVar27 = (undefined4 ******)&pcStack_78;
  pcStack_78 = &cRam0141e860;
  pppppppuStack_74 = &ppppppuStack_5c;
  pbVar5 = (byte *)UIStateManager::FrGetCurrentPhase(pcVar13,0);
  if (pbVar5 != (byte *)0xc) {
    return pbVar5;
  }
  iVar6 = *(int *)(pcVar13 + 0x3c);
  if (iVar6 == 0) {
    uVar32 = func_0x00e899f0();
    iVar6 = (int)uVar32;
    pcStack_7c = MultiMenuScript::SetRoomData + 1;
    pcStack_8c = pcVar13;
    pcStack_88 = pcVar8;
    ppppuStack_84 = ppppuVar16;
    pppppppuStack_80 = &pppppppuStack_74;
    if (cRam0141e864 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar7 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar7;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 != 0) {
      Lobby::SetCurrentRoom(iVar7,(int)((ulonglong)uVar32 >> 0x20),0);
      pbVar5 = (byte *)UIStateManager::FrGetCurrentPhase(iVar6,0);
      if (pbVar5 != (byte *)0xc) {
        return pbVar5;
      }
      if (*(int *)(iVar6 + 0x3c) != 0) {
        ReadyGameMasterUI::ResetUIPlayer();
        iVar6 = *(int *)(iVar6 + 0x3c);
        if (iVar6 != 0) {
          pcVar13 = pcStack_8c;
          pcVar8 = pcStack_88;
          ppppuVar16 = ppppuStack_84;
          pppppppuVar25 = pppppppuStack_80;
          ppppuVar20 = (undefined4 ****)pcStack_7c;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar34 = func_0x00e899f0();
    puVar24 = (undefined *)((ulonglong)uVar34 >> 0x20);
    iVar6 = (int)uVar34;
    pppppppuStack_90 = (undefined4 *******)0x22cc77;
    pcStack_98 = &cRam0141e864;
    pbVar4 = &bRam0141e868;
    pbVar5 = (byte *)(uint)bRam0141e868;
    ppcStack_a4 = ppcVar18;
    pppppppuStack_94 = &pppppppuStack_80;
    uStack_a0 = uVar32;
    if (pbVar5 == (byte *)0x0) {
      uVar2 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar2;
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar2;
      pbVar5 = (byte *)0x1;
      bRam0141e868 = 1;
    }
    puVar1 = PTR_DAT_0127e7f0;
    puVar17 = *(undefined **)(iVar6 + 100);
    if (puVar24 != puVar17) {
      return pbVar5;
    }
    puVar14 = extraout_r2_01;
    if (puVar17 != (undefined *)0x0) {
      pbVar4 = (byte *)(uint)(byte)puVar17[0x4c];
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      puVar14 = PTR_DAT_0127cb14;
      pbVar5 = (byte *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 8);
      if (pbVar4 != pbVar5 || extraout_r2_01 != (undefined *)0x9) {
        return pbVar5;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      puVar24 = puVar1;
      if (iVar7 != 0) {
        iVar7 = GameApp::GetNetworkManager(iVar7,0);
        *(int *)(iVar6 + 0x34) = iVar7;
        if (iVar7 != 0) {
          NetworkManager::CloseConnection(iVar7,0);
          if (*(int *)(iVar6 + 0x34) == 0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar6 + 0x34),0,0);
        }
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance(0,0);
        if (iVar7 != 0) {
          puVar14 = (undefined *)GameApp::GetNetworkManagerIAP(iVar7,0);
          if (puVar14 != (undefined *)0x0) {
            NetworkManager::CloseConnection(puVar14,0);
            NetworkManager::set_IsDisplayErrorBox(puVar14,0,0);
          }
          if (*(int *)(iVar6 + 100) != 0) {
            func_0x00e97d5c(&uStack_ac,0xd);
            (*(code *)*puStack_a8)(uStack_ac);
            func_0x00e97d5c(&uStack_ac,7,iVar6);
            (*(code *)*puStack_a8)(uStack_ac);
            pbVar5 = (byte *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0)
            ;
            return pbVar5;
          }
        }
      }
    }
LAB_0022cdee:
    iVar6 = func_0x00e899f0();
    iStack_b0 = 0x22cdf3;
    pcVar8 = &cRam0141e86c;
    ppppuStack_c8 = unaff_r10;
    pppppuStack_c4 = unaff_r11;
    pbStack_c0 = pbVar4;
    puStack_bc = (undefined4 *)puVar14;
    ppcStack_b8 = (char **)puVar24;
    pppppppuStack_b4 = &pppppppuStack_94;
    if (cRam0141e86c == '\0') {
      uVar2 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      cRam0141e86c = '\x01';
    }
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      Res2DManager::FreeUI(iVar7,0xe,1,0);
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        Res2DManager::FreeUI(iVar7,4,1,0);
        iVar7 = Res2DManager::GetInstance(0,0);
        if (iVar7 != 0) {
          Res2DManager::FreeUI(iVar7,5,1,0);
          iVar7 = Res2DManager::GetInstance(0,0);
          if (iVar7 != 0) {
            Res2DManager::FreeUI(iVar7,6,1,0);
            iVar7 = Res2DManager::GetInstance(0,0);
            if (iVar7 != 0) {
              Res2DManager::FreeUI(iVar7,7,1,0);
              iVar7 = Res2DManager::GetInstance(0,0);
              if (iVar7 != 0) {
                Res2DManager::FreeUI(iVar7,8,1,0);
                iVar7 = Res2DManager::GetInstance(0,0);
                if (iVar7 != 0) {
                  Res2DManager::FreeUI(iVar7,0x11,1,0);
                  iVar7 = Res2DManager::GetInstance(0,0);
                  if (iVar7 != 0) {
                    Res2DManager::FreeUI(iVar7,0x15,1,0);
                    iVar7 = Res2DManager::GetInstance(0,0);
                    if (iVar7 != 0) {
                      Res2DManager::FreeUI(iVar7,0x1b,1,0);
                      if (*(int *)(iVar6 + 0x24) != 0) {
                        UIManager::Destory(*(int *)(iVar6 + 0x24),0);
                        if (*(int *)(iVar6 + 0x24) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar6 + 0x24),0);
                          iVar7 = UnityEngine.Object::op_Inequality
                                            (0,*(undefined4 *)(iVar6 + 0x28),0,0);
                          if (iVar7 == 1) {
                            if (*(int *)(iVar6 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::Destory(*(int *)(iVar6 + 0x28),0);
                            if (*(int *)(iVar6 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::RemoveAll(*(int *)(iVar6 + 0x28),0);
                          }
                          iVar7 = Res2DManager::GetInstance(0,0);
                          if (iVar7 != 0) {
                            pcVar8 = *(char **)(iVar7 + 0x1c);
                          }
                          if (iVar7 != 0 && pcVar8 != (char *)0x0) {
                            if (*(uint *)(pcVar8 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar2 = *(undefined4 *)(pcVar8 + 0x68);
                            iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar7,0);
                            if (iVar7 != 0) {
                              UIImage::AddObject(iVar7,uVar2,0,0);
                              UIImage::GetObjectRect(&puStack_e0,iVar7,0);
                              UIImage::set_Rect(iVar7,puStack_e0,ppppppuStack_dc,uStack_d8);
                              UnityEngine.Color::get_black(&uStack_f0,0,0);
                              UIImage::SetColor(iVar7,uStack_f0,uStack_ec,uStack_e8);
                              puVar24 = PTR_DAT_0127ccd8;
                              iVar10 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar10 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar10 = *(int *)puVar24;
                              }
                              uStack_f4 = 0;
                              uStack_f8 = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_f8,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar7,uStack_f8,uStack_f4,0);
                              if (*(int *)(iVar6 + 0x24) != 0) {
                                func_0x00e97d5c(&uStack_d0,6);
                                pbVar5 = (byte *)(*(code *)*puStack_cc)(uStack_d0,iVar7);
                                return pbVar5;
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
LAB_0022d04e:
    iVar6 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar2 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar2;
      uVar2 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
      uVar2 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar2;
      uVar2 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar2;
      uVar2 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar2;
      uVar2 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar2;
      cRam0141ea00 = '\x01';
    }
    puVar24 = PTR_DAT_0127f29c;
    iVar7 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar24;
    }
    puVar24 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar6 + 0x18) = **(undefined4 **)(iVar7 + 0x50);
    iVar7 = *(int *)puVar24;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar24;
    }
    puVar24 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar6 + 0x24) = **(undefined4 **)(iVar7 + 0x50);
    uVar2 = func_0x00e919f4(*(undefined4 *)puVar24);
    System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f428);
    *(undefined4 *)(iVar6 + 0x28) = uVar2;
    uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f42c);
    *(undefined4 *)(iVar6 + 0x2c) = uVar2;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pbVar5 = (byte *)(*pcRam014249f4)(iVar6);
    return pbVar5;
  }
  pcVar13 = pcStack_78;
  pppppppuVar25 = pppppppuStack_74;
  ppppppuVar27 = &ppppppuStack_6c;
  ppppuVar20 = ppppuStack_70;
ReadyGameMasterUI_HideNetLoading:
  ppppppuVar27[-1] = (undefined4 *****)ppppuVar20;
  ppppppuVar27[-2] = pppppppuVar25;
  if (*(int *)(iVar6 + 0x2c) != 0) {
    func_0x00e97d5c(ppppppuVar27 + -4,0xd);
    pbVar5 = (byte *)(*(code *)*ppppppuVar27[-3])(ppppppuVar27[-4]);
    return pbVar5;
  }
  pcVar11 = (char *)func_0x00e899f0();
  ppppppuVar27[-5] = (undefined4 *****)0x20353f;
  ppppppuVar27[-6] = ppppppuVar27 + -2;
  ppppppuVar27[-7] = (undefined4 *****)pcVar8;
  ppppppuVar27[-8] = (undefined4 *****)pcVar13;
  if (cRam0141e55c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar6;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    iVar7 = *(int *)(pcVar11 + 0x24);
    if (iVar7 != 0) {
      if (iVar6 == 1) {
        UIControl::set_Visible(iVar7,1,0);
        pbVar5 = *(byte **)(pcVar11 + 0x24);
        if (pbVar5 != (byte *)0x0) {
          bVar15 = 1;
code_r0x000ee728:
          pbVar5[0x21] = bVar15;
          return pbVar5;
        }
      }
      else {
        UIControl::set_Visible(iVar7,0,0);
        pbVar5 = *(byte **)(pcVar11 + 0x24);
        if (pbVar5 != (byte *)0x0) {
          bVar15 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  pcVar8 = (char *)func_0x00e899f0();
  ppppppuVar27[-9] = (undefined4 *****)(ReadyGameMasterUI::Update + 1);
  ppppppuVar27[-10] = ppppppuVar27 + -6;
  ppppppuVar27[-0xb] = (undefined4 *****)ppppuVar16;
  ppppppuVar27[-0xc] = (undefined4 *****)&cRam0141e55c;
  ppppppuVar27[-0xd] = (undefined4 *****)pcVar11;
  ppppppuVar27[-0xe] = unaff_r11;
  ppppppuVar27[-0xf] = (undefined4 *****)unaff_r10;
  ppppppuVar27[-0x10] = (undefined4 *****)ppcVar18;
  ppppppuVar27[-0x18] = (undefined4 *****)pcVar8;
  dVar30 = 1.3048144671271376e-302;
  if (cRam0141e560 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    uVar2 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar2;
    cRam0141e560 = '\x01';
  }
  ppppppuVar27[-0x11] = (undefined4 *****)0x0;
  ppppppuVar27[-0x12] = (undefined4 *****)0x0;
  dVar31 = dVar30;
  if (*(char *)((int)ppppppuVar27[-0x18] + 0xc) == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      iVar6 = GameMode::IsCoopMode(iVar6,0);
      if (iVar6 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = 0;
        System.DateTime::get_Now(ppppppuVar27 + -0x15,0,0);
        pcVar11 = (char *)ppppppuVar27[-0x18];
        ppcVar18 = (char **)(ppppppuVar27 + -0x22);
        pcVar8 = *(char **)(pcVar11 + 0x30);
        pcVar13 = *(char **)(pcVar11 + 0x34);
        ppppuVar16 = *(undefined4 *****)(pcVar11 + 0x38);
        pcVar11 = (char *)ppppppuVar27[-0x13];
        ppppppuVar27[-0x23] = (undefined4 *****)pcVar11;
        *ppcVar18 = pcVar8;
        ppppppuVar27[-0x21] = (undefined4 *****)pcVar13;
        ppppppuVar27[-0x20] = (undefined4 *****)ppppuVar16;
        ppppppuVar27[-0x1f] = (undefined4 *****)0x0;
        System.DateTime::op_Subtraction
                  (ppppppuVar27 + -0x17,0,ppppppuVar27[-0x15],ppppppuVar27[-0x14]);
        ppppppuVar27[-0x11] = ppppppuVar27[-0x16];
        ppppppuVar27[-0x12] = ppppppuVar27[-0x17];
        iVar7 = Res2DManager::GetInstance(0,0);
        if (iVar7 != 0) {
          iVar6 = *(int *)(iVar7 + 0x1c);
        }
        dVar31 = (double)CONCAT44(pcVar11,iVar6);
        if (iVar7 == 0 || iVar6 == 0) goto LAB_002039ae;
        if (*(uint *)(iVar6 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppcVar18 = *(char ***)(iVar6 + 0x54);
        if (ppcVar18 != (char **)0x0) {
          dVar30 = (double)System.TimeSpan::get_TotalSeconds(ppppppuVar27 + -0x12,0);
          puVar24 = PTR_DAT_0127eeb4;
          iVar6 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar24;
          }
          ppppuVar16 = (undefined4 ****)
                       UnityEngine.Mathf::Min
                                 (0,(int)(longlong)dVar30,
                                  *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18),0);
          iVar6 = *(int *)((int)ppppppuVar27[-0x18] + 0x40);
          iVar7 = *(int *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = System.Convert::ToString(0,iVar7 - (int)ppppuVar16,0);
          dVar31 = 0.0;
          if (iVar6 == 0) goto LAB_002039ae;
          ppppppuVar27[-0x23] = (undefined4 *****)0x0;
          UINumeric::SetNumeric(iVar6,ppcVar18,1,uVar2);
        }
        dVar30 = (double)System.TimeSpan::get_TotalSeconds(ppppppuVar27 + -0x12,0);
        ppppuVar16 = (undefined4 ****)PTR_DAT_0127eeb4;
        iVar6 = *(int *)PTR_DAT_0127eeb4;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = (int)*ppppuVar16;
        }
        dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar31 <= dVar30) {
          ReadyGameMasterUI::StartGame(ppppppuVar27[-0x18]);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar8 = (char *)iPhoneInputMgr::MockTouches(0,0);
      ppppppuVar27[-0x1d] = (undefined4 *****)pcVar8;
      dVar31 = dVar30;
      if (pcVar8 != (char *)0x0) {
        unaff_r11 = (undefined4 *****)(pcVar8 + 0x2c);
        ppcVar18 = (char **)0x0;
        do {
          if ((int)*(char ***)(pcVar8 + 0xc) <= (int)ppcVar18) {
            return (byte *)0x0;
          }
          if (*(char ***)(pcVar8 + 0xc) <= ppcVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar6 = *(int *)((int)ppppppuVar27[-0x18] + 8);
          dVar31 = dVar30;
          if (iVar6 == 0) break;
          ppppppuVar27[-0x19] = (undefined4 *****)unaff_r11[-7];
          ppppppuVar27[-0x1a] = (undefined4 *****)unaff_r11[-6];
          ppppppuVar27[-0x1b] = (undefined4 *****)unaff_r11[-5];
          unaff_r10 = unaff_r11[-4];
          ppppuVar16 = unaff_r11[-1];
          ppppuVar21 = unaff_r11[-2];
          pppppuVar28 = unaff_r11 + -3;
          ppppuVar20 = *pppppuVar28;
          dVar30 = *(double *)pppppuVar28;
          dVar31 = *(double *)pppppuVar28;
          ppppppuVar27[-0x1c] = (undefined4 *****)*unaff_r11;
          iVar6 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar6 + 0x24),0,0);
          if (iVar6 == 1) {
            iVar7 = *(int *)((int)ppppppuVar27[-0x18] + 8);
            iVar6 = 0;
            if (iVar7 != 0) {
              iVar6 = *(int *)(iVar7 + 0x24);
            }
            if (iVar7 == 0 || iVar6 == 0) break;
            ppppppuVar27[-0x23] = (undefined4 *****)unaff_r10;
            ppppppuVar27[-0x22] = (undefined4 *****)ppppuVar20;
            ppppppuVar27[-0x21] = (undefined4 *****)ppppuVar21;
            ppppppuVar27[-0x20] = (undefined4 *****)ppppuVar16;
            ppppppuVar27[-0x1f] = ppppppuVar27[-0x1c];
            ppppppuVar27[-0x1e] = (undefined4 *****)0x0;
            UIManager::HandleInput
                      (iVar6,ppppppuVar27[-0x19],ppppppuVar27[-0x1a],ppppppuVar27[-0x1b]);
          }
          pcVar8 = (char *)ppppppuVar27[-0x1d];
          unaff_r11 = unaff_r11 + 8;
          ppcVar18 = (char **)((int)ppcVar18 + 1);
        } while( true );
      }
    }
  }
  else {
    if (*(char *)((int)ppppppuVar27[-0x18] + 0xc) != '\0') {
      return (byte *)0x0;
    }
    iVar6 = ReadyGameMasterUI::Create(ppppppuVar27[-0x18]);
    puVar24 = PTR_DAT_0127cbe4;
    if (iVar6 != 1) {
      return (byte *)0x0;
    }
    *(char *)((int)ppppppuVar27[-0x18] + 0xc) = '\x02';
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    if (iVar6 != 0) {
      uVar2 = Lobby::GetCurrentRoomID(iVar6,0);
      uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(uVar9,uVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      dVar31 = (double)CONCAT44(uVar2,uVar9);
      if ((iVar6 != 0) &&
         (iVar6 = GameApp::GetNetworkManager(iVar6,0), dVar31 = (double)CONCAT44(uVar2,uVar9),
         iVar6 != 0)) {
        NetworkManager::SendRequest(iVar6,uVar9,0);
        return (byte *)0x0;
      }
    }
  }
LAB_002039ae:
  pcVar13 = (char *)((ulonglong)dVar31 >> 0x20);
  pcVar8 = (char *)func_0x00e899f0();
  ppppppuVar27[-0x24] = (undefined4 *****)0x2039b3;
  ppppppuVar27[-0x25] = ppppppuVar27 + -10;
  ppppppuVar27[-0x26] = (undefined4 *****)ppppuVar16;
  ppcVar29 = (char **)(ppppppuVar27 + -0x28);
  *(double *)ppcVar29 = dVar31;
  ppppppuVar27[-0x29] = (undefined4 *****)ppcVar18;
  if (cRam0141e564 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar2;
    cRam0141e564 = '\x01';
  }
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_00203b4c;
  iVar6 = GameMode::IsCoopMode(iVar6,0);
  if (iVar6 == 1) {
    pcVar13 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(pcVar13,0);
    iVar6 = *(int *)puVar24;
    if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar6 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0)) {
LAB_00203b4c:
      iVar6 = func_0x00e899f0();
      ppppppuVar27[-0x2a] = (undefined4 *****)(ReadyGameMasterUI::OnGUI + 1);
      ppppppuVar27[-0x2b] = ppppppuVar27 + -0x25;
      ppppppuVar27[-0x2c] = (undefined4 *****)ppppuVar16;
      ppppppuVar27[-0x2d] = (undefined4 *****)pcVar13;
      ppppppuVar27[-0x2e] = (undefined4 *****)puVar24;
      ppppppuVar27[-0x2f] = unaff_r11;
      ppppppuVar27[-0x30] = (undefined4 *****)unaff_r10;
      ppppppuVar27[-0x31] = (undefined4 *****)pcVar8;
      pcVar8 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar2 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar2;
        uVar2 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        uVar2 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar2;
      }
      iVar7 = Res2DManager::GetInstance(0,0);
      if (iVar7 != 0) {
        pcVar8 = *(char **)(iVar7 + 0x1c);
      }
      if (iVar7 != 0 && pcVar8 != (char *)0x0) {
        if (*(uint *)(pcVar8 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pbVar5 = (byte *)0x0;
        if (*(int *)(pcVar8 + 0x28) != 0) {
          pbVar5 = *(byte **)(iVar6 + 0x28);
        }
        if (*(int *)(pcVar8 + 0x28) == 0 || pbVar5 == (byte *)0x0) {
          return pbVar5;
        }
        pbVar5 = (byte *)UIControl::get_Visible(pbVar5,0);
        if (pbVar5 != (byte *)0x1) {
          return pbVar5;
        }
        if (*(int *)(iVar6 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar6 + 0x28) + 0x50) == 0) {
            return (byte *)0x0;
          }
          iVar7 = func_0x001ce94c(*(undefined4 *)(iVar6 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          pbVar5 = (byte *)UnityEngine.Object::op_Inequality(0,iVar7,0,0);
          if (pbVar5 != (byte *)0x1) {
            return pbVar5;
          }
          iVar10 = *(int *)(iVar6 + 0x28);
          if (iVar10 != 0) {
            iVar23 = 0;
            ppppppuVar27[-0x34] = (undefined4 *****)PTR_DAT_0127c380;
            ppppppuVar27[-0x35] = (undefined4 *****)PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar10 + 0x50) == 0) break;
              func_0x00e97d5c(ppppppuVar27 + -0x33,0x14);
              pbVar5 = (byte *)(*(code *)*ppppppuVar27[-0x32])(ppppppuVar27[-0x33]);
              if ((int)pbVar5 <= iVar23) {
                return pbVar5;
              }
              iVar12 = *(int *)(iVar6 + 0x28);
              iVar10 = extraout_r2_00;
              if (iVar12 != 0) {
                iVar10 = *(int *)(iVar12 + 0x50);
              }
              if (iVar12 == 0 || iVar10 == 0) break;
              func_0x00e97d5c(ppppppuVar27 + -0x33,0x1f);
              iVar10 = (*(code *)*ppppppuVar27[-0x32])(ppppppuVar27[-0x33],iVar23);
              if (iVar10 == 0) break;
              iVar12 = *(int *)(iVar10 + 0x44);
              if (((*(byte *)((int)*ppppppuVar27[-0x34] + 0xad) & 1) != 0) &&
                 (*(int *)((int)*ppppppuVar27[-0x34] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar12 == 0) break;
              iVar12 = System.String::Equals
                                 (iVar12,**(undefined4 **)((int)*ppppppuVar27[-0x34] + 0x50),0);
              if (iVar12 == 0) {
                iVar12 = 0;
                if (iVar7 != 0) {
                  iVar12 = *(int *)(iVar7 + 0x68);
                }
                if (iVar7 == 0 || iVar12 == 0) break;
                UnityEngine.GUIStyle::set_alignment(iVar12,3,0);
                pcVar26 = *(char **)(iVar10 + 0x44);
                pcVar8 = *(char **)(iVar10 + 0x48);
                pcVar13 = *(char **)(iVar10 + 0x4c);
                pcVar11 = *(char **)(iVar10 + 0x50);
                uVar2 = *(undefined4 *)(iVar10 + 0x54);
                pcVar22 = *(char **)(iVar7 + 0x68);
                if (((*(byte *)((int)*ppppppuVar27[-0x35] + 0xad) & 1) != 0) &&
                   (*(int *)((int)*ppppppuVar27[-0x35] + 0x60) == 0)) {
                  ppppppuVar27[-0x39] = (undefined4 *****)pcVar22;
                  ppppppuVar27[-0x36] = (undefined4 *****)pcVar8;
                  ppppppuVar27[-0x37] = (undefined4 *****)pcVar13;
                  ppppppuVar27[-0x38] = (undefined4 *****)pcVar11;
                  func_0x00e97f1c();
                  pcVar22 = (char *)ppppppuVar27[-0x39];
                  pcVar11 = (char *)ppppppuVar27[-0x38];
                  pcVar13 = (char *)ppppppuVar27[-0x37];
                  pcVar8 = (char *)ppppppuVar27[-0x36];
                }
                ppppppuVar27[-0x3d] = (undefined4 *****)uVar2;
                ppppppuVar27[-0x3c] = (undefined4 *****)pcVar26;
                ppppppuVar27[-0x3b] = (undefined4 *****)pcVar22;
                ppppppuVar27[-0x3a] = (undefined4 *****)0x0;
                UnityEngine.GUI::Label(0,pcVar8,pcVar13,pcVar11);
              }
              iVar10 = *(int *)(iVar6 + 0x28);
              iVar23 = iVar23 + 1;
            } while (iVar10 != 0);
          }
        }
      }
      pbVar5 = (byte *)func_0x00e899f0();
      return pbVar5;
    }
    NetworkManager::SendRequest(iVar6,pcVar13,0);
    pcVar11 = *(char **)(pcVar8 + 0x2c);
    if (pcVar11 == (char *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 == 0)) goto LAB_00203b4c;
    ppppuVar16 = (undefined4 ****)GameMode::IsTeamMode(iVar6,0);
    pcVar13 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor(pcVar13,0);
    iVar6 = *(int *)puVar24;
    uVar19 = 0xffff;
    uVar33 = (ulonglong)CONCAT24(*(ushort *)(iVar6 + 0xac),iVar6) & 0x100ffffffff;
    if (ppppuVar16 != (undefined4 ****)0x1) {
LAB_00203b10:
      iVar6 = (int)uVar33;
      if (((uint)(uVar33 >> 0x20) & uVar19) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(iVar6,pcVar13,0);
    pcVar11 = *(char **)(pcVar8 + 0x2c);
    if (pcVar11 == (char *)0x0) {
      uVar33 = func_0x00e899f0();
      uVar19 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  pcVar8 = (char *)ppppppuVar27[-0x29];
  ppppppuVar27[-0x24] = ppppppuVar27[-0x24];
  ppppppuVar27[-0x25] = ppppppuVar27[-0x25];
  ppppppuVar27[-0x26] = ppppppuVar27[-0x26];
  ppppppuVar27[-0x27] = ppppppuVar27[-0x27];
  *ppcVar29 = *ppcVar29;
  if (cRam0141e4a8 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141e4a8 = '\x01';
  }
  pcVar11[0x60] = '\x0f';
  pcVar11[0x61] = '\0';
  pcVar11[0x62] = '\0';
  pcVar11[99] = '\0';
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(ppppppuVar27 + -0x2b,0,0);
  uVar32 = *(undefined8 *)(ppppppuVar27 + -0x2b);
  *(undefined4 ******)(pcVar11 + 0x5c) = ppppppuVar27[-0x29];
  *(undefined8 *)(pcVar11 + 0x54) = uVar32;
  iVar7 = *(int *)(pcVar11 + 0x3c);
  iVar6 = 0;
  if (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && iVar6 != 0) {
    UIManager::SetEnable(iVar6,0,0);
    UIControl::set_Visible(pcVar11,1,0);
    UIControl::set_Enable(pcVar11,1,0);
    pbVar5 = (byte *)UIPanelX::Show(pcVar11,0);
    return pbVar5;
  }
  iVar6 = func_0x00e899f0();
  ppppppuVar27[-0x2c] = (undefined4 *****)0x1e527f;
  ppppppuVar27[-0x2d] = ppppppuVar27 + -0x25;
  ppppppuVar27[-0x2e] = (undefined4 *****)&cRam0141e4a8;
  ppppppuVar27[-0x2f] = (undefined4 *****)0xf;
  ppppppuVar27[-0x30] = (undefined4 *****)pcVar11;
  ppppppuVar27[-0x31] = unaff_r11;
  ppppppuVar27[-0x32] = (undefined4 *****)unaff_r10;
  ppppppuVar27[-0x33] = (undefined4 *****)pcVar8;
  pcVar8 = &cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
  }
  puVar24 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if (iVar7 != 0) {
    pcVar8 = (char *)GameApp::GetNetworkManagerIAP(iVar7,0);
    if (pcVar8 != (char *)0x0) {
      NetworkManager::ProcessReceivedPackets(pcVar8,0);
    }
    pcVar11 = PTR_DAT_0127e7d4;
    iVar7 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pcVar11;
    }
    if ((*(char *)(*(int *)(iVar7 + 0x50) + 0x1c) != '\0') && (pcVar8 != (char *)0x0)) {
      IAPUI::UpdatePrice(iVar6);
    }
    UIPanelX::Update(iVar6,0);
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      pcVar8 = *(char **)(iVar7 + 0x1c);
    }
    if (iVar7 != 0 && pcVar8 != (char *)0x0) {
      if (*(uint *)(pcVar8 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = *(int *)puVar24;
      uVar2 = *(undefined4 *)(pcVar8 + 0x54);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
        pcVar13 = (char *)UserState::GetMithril(iVar7,0);
        iVar7 = GameApp::GetInstance(0,0);
        if ((iVar7 != 0) && (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 != 0)) {
          pcVar8 = (char *)UserState::GetCash(iVar7,0);
          iVar7 = *(int *)(iVar6 + 0x74);
          if (iVar7 != 0) {
            ppppppuVar27[-0x34] = (undefined4 *****)pcVar8;
            uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppppppuVar27 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar9,0);
            uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar9,0);
            ppppppuVar27[-0x36] = (undefined4 *****)0x0;
            UINumeric::SetNumeric(iVar7,uVar2,1,uVar9);
          }
          iVar7 = *(int *)(iVar6 + 0x70);
          if (iVar7 != 0) {
            ppppppuVar27[-0x35] = (undefined4 *****)pcVar13;
            uVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppppppuVar27 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar9 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar9,0);
            uVar9 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar9,0);
            ppppppuVar27[-0x36] = (undefined4 *****)0x0;
            UINumeric::SetNumeric(iVar7,uVar2,1,uVar9);
          }
          pbVar5 = (byte *)IAPUI::GetPurchaseStatus(iVar6);
          return pbVar5;
        }
      }
    }
  }
  pcVar13 = (char *)func_0x00e899f0();
  ppppppuVar27[-0x37] = (undefined4 *****)0x1e554b;
  ppppppuVar27[-0x38] = ppppppuVar27 + -0x2d;
  ppppppuVar27[-0x39] = (undefined4 *****)puVar24;
  ppppppuVar27[-0x3a] = (undefined4 *****)pcVar8;
  ppppppuVar27[-0x3b] = (undefined4 *****)pcVar11;
  pcVar8 = &cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar24 = PTR_DAT_0127e7d4;
  iVar6 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar24;
  }
  if (*(byte **)(*(int *)(iVar6 + 0x50) + 0x18) == (byte *)0x9) {
    return (byte *)0x9;
  }
  iVar6 = IAP::purchaseStatus(0,0,0);
  if (iVar6 == 0) {
    return (byte *)0x0;
  }
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if (iVar6 == 0) goto LAB_001e569c;
    pcVar8 = (char *)GameApp::GetUserState(iVar6,0);
    if (((*(byte *)(*(int *)puVar24 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar24 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar8 == (char *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pcVar8,*(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar24 + 0x50) + 0x18) = 9;
    if (*(int *)(pcVar13 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppppppuVar27 + -0x3d,0xd);
    (*(code *)*ppppppuVar27[-0x3c])(ppppppuVar27[-0x3d]);
    if (*(int *)(pcVar13 + 0x3c) == 0) goto LAB_001e569c;
    iVar6 = *(int *)(*(int *)(pcVar13 + 0x3c) + 0x24);
    if (iVar6 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar6 = *(int *)puVar24;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar24;
  }
  *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x18) = 9;
  if (*(int *)(pcVar13 + 0x78) != 0) {
    func_0x00e97d5c(ppppppuVar27 + -0x3d,0xd);
    (*(code *)*ppppppuVar27[-0x3c])(ppppppuVar27[-0x3d]);
    iVar7 = *(int *)(pcVar13 + 0x3c);
    iVar6 = 0;
    if (iVar7 != 0) {
      iVar6 = *(int *)(iVar7 + 0x24);
    }
    if (iVar7 != 0 && iVar6 != 0) {
LAB_001e5690:
      pbVar5 = (byte *)UIManager::SetEnable(iVar6,0,0);
      return pbVar5;
    }
  }
LAB_001e569c:
  uVar32 = func_0x00e899f0();
  iVar6 = (int)uVar32;
  ppppppuVar27[-0x3e] = (undefined4 *****)(LoadingUI::_ctor + 1);
  ppppppuVar27[-0x3f] = ppppppuVar27 + -0x38;
  ppppppuVar27[-0x40] = (undefined4 *****)puVar24;
  ppppppuVar27[-0x41] = (undefined4 *****)pcVar8;
  ppppppuVar27[-0x42] = (undefined4 *****)pcVar13;
  pbVar5 = (byte *)System.Object::_ctor(iVar6,0);
  *(int *)(iVar6 + 8) = (int)((ulonglong)uVar32 >> 0x20);
  *(undefined1 *)(iVar6 + 0x10) = 0;
  return pbVar5;
}



// void GetRoomListResponse__ProcessLogic (GetRoomListResponse_o* __this, const MethodInfo* method);
// RVA 0x1a8c70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint GetRoomListResponse::ProcessLogic(int param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  char *pcVar18;
  char **ppcVar19;
  uint extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *unaff_r5;
  undefined4 uVar20;
  char *pcVar21;
  char *unaff_r10;
  char *unaff_r11;
  char **ppcVar22;
  code *pcVar23;
  double *pdVar24;
  char **ppcVar25;
  uint in_fpscr;
  double dVar26;
  double dVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined4 *puStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  char **ppcStack_50;
  undefined8 uStack_4c;
  char *pcStack_44;
  char **ppcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  code *pcStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  
  if (cRam0141defc == '\x01') {
    uVar17 = *(undefined4 *)PTR_DAT_0127ea10;
  }
  else {
    uVar17 = func_0x00e8e864(0x800001c0);
    *(undefined4 *)PTR_DAT_0127e7b4 = uVar17;
    uVar17 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar17;
    cRam0141defc = '\x01';
  }
  iVar7 = UnityEngine.GameObject::Find(0,uVar17,0);
  uVar8 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (uVar8 != 1) {
    return uVar8;
  }
  if (iVar7 == 0) {
LAB_001acd26:
    uVar8 = func_0x00e899f0();
    return uVar8;
  }
  pcVar9 = (char *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar7,*(undefined4 *)PTR_DAT_0127e7b4);
  uVar8 = UnityEngine.Object::op_Inequality(0,pcVar9,0,0);
  if (uVar8 != 1) {
    return uVar8;
  }
  if (pcVar9 == (char *)0x0) goto LAB_001acd26;
  pcVar18 = *(char **)(param_1 + 0xc);
  ppcVar19 = (char **)(uint)*(byte *)(param_1 + 0x10);
  if (cRam0141e860 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc,pcVar18,ppcVar19,0);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e860 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    Lobby::SetupRoomList(iVar7,pcVar18,0);
    uVar8 = UIStateManager::FrGetCurrentPhase(pcVar9,0);
    if (uVar8 != 9) {
      return uVar8;
    }
    if (*(int *)(pcVar9 + 0x38) != 0) {
      MultiPlayerUI::HideNetLoading();
      iVar7 = *(int *)(pcVar9 + 0x38);
      if (iVar7 != 0) {
        pcVar9 = &cRam0141e450;
        if (cRam0141e450 == '\0') {
          uVar17 = func_0x00e8e7f8(0xdc);
          *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
          uVar17 = func_0x00e8e7f8(0x3ae);
          *(undefined4 *)PTR_DAT_0127efb4 = uVar17;
          uVar17 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
          uVar17 = func_0x00e8e7f8(0x148);
          *(undefined4 *)PTR_DAT_0127d224 = uVar17;
          uVar17 = func_0x00e8e7f8(0x378);
          *(undefined4 *)PTR_DAT_0127d324 = uVar17;
          uVar17 = func_0x00e8e864(0x800001d8);
          *(undefined4 *)PTR_DAT_0127d2e4 = uVar17;
          cRam0141e450 = '\x01';
        }
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          pcVar9 = *(char **)(iVar10 + 0x1c);
        }
        if (iVar10 != 0 && pcVar9 != (char *)0x0) {
          if (*(uint *)(pcVar9 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = 0;
          if (*(int *)(iVar7 + 0x40) != 0) {
            uVar17 = *(undefined4 *)(pcVar9 + 0x20);
            UIListRoom::ClearRoomList(*(int *)(iVar7 + 0x40),0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = Lobby::GetInstance(0,0);
            if (iVar10 == 0) goto LAB_001f23a4;
            puStack_78 = (undefined4 *)Lobby::GetRoomList(iVar10,0);
            puVar6 = PTR_DAT_0127efb4;
            puVar5 = PTR_DAT_0127d3a0;
            puVar4 = PTR_DAT_0127d324;
            puVar3 = PTR_DAT_0127d2e4;
            puVar2 = PTR_DAT_0127d224;
            iVar10 = 0;
            do {
              uVar20 = *(undefined4 *)(iVar7 + 0x40);
              iVar11 = func_0x00e919f4(*(undefined4 *)puVar6);
              UIListRoom.UIRoomIcon::_ctor(iVar11,uVar20,0);
              iVar12 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(iVar12,0);
              if (iVar11 != 0) {
                *(int *)(iVar11 + 0x3c) = iVar12;
              }
              if (iVar11 == 0 || iVar12 == 0) goto LAB_001f23a4;
              unaff_r5 = (undefined4 *)0x0;
              pcStack_80 = (char *)0x0;
              UIImage::AddObject(iVar12,uVar17,0,iVar10 + 8);
              iVar12 = *(int *)(iVar11 + 0x3c);
              if (iVar12 == 0) goto LAB_001f23a4;
              UIImage::GetObjectRect(&pcStack_38,iVar12,0);
              pcStack_80 = pcStack_2c;
              uStack_7c = 0;
              UIImage::set_Rect(iVar12,pcStack_38,pcStack_34,pcStack_30);
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x40) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x44) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar2);
              FrUIText::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 100) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar2);
              FrUIText::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x60) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar2);
              FrUIText::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x68) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x48) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x78) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor(uVar20,0);
              *(undefined4 *)(iVar11 + 0x70) = uVar20;
              uVar20 = func_0x00e919f4(*(undefined4 *)puVar4);
              System.Collections.Generic.List<Cookie>::_ctor(uVar20,*(undefined4 *)puVar3);
              *(undefined4 *)(iVar11 + 0x74) = uVar20;
              UIControl::set_Id(iVar11,iVar10,0);
              pcVar9 = puVar2;
              if (*(int *)(iVar11 + 0x3c) == 0) goto LAB_001f23a4;
              UIImage::get_Rect((int)&uStack_4c + 4,*(int *)(iVar11 + 0x3c),0);
              pcStack_80 = pcStack_3c;
              uStack_7c = 0;
              UIControl::set_Rect(iVar11,uStack_4c._4_4_,pcStack_44,ppcStack_40);
              if (iVar10 < (int)ppcVar19) {
                iVar12 = func_0x00e919f4(*(undefined4 *)puVar5);
                UIImage::_ctor(iVar12,0);
                *(int *)(iVar11 + 0x7c) = iVar12;
                if (iVar12 == 0) goto LAB_001f23a4;
                pcVar9 = (char *)0x0;
                pcStack_80 = (char *)0x0;
                UIImage::AddObject(iVar12,uVar17,0,0x29);
                iVar12 = *(int *)(iVar11 + 0x7c);
                UIControl::get_Rect(&uStack_58,iVar11,0);
                if (iVar12 == 0) goto LAB_001f23a4;
                pcStack_80 = (char *)uStack_4c;
                uStack_7c = 0;
                UIImage::set_Rect(iVar12,uStack_58,puStack_54,ppcStack_50);
              }
              else {
                *(undefined4 *)(iVar11 + 0x7c) = 0;
              }
              pcVar9 = (char *)0x0;
              if (*(int *)(iVar7 + 0x40) == 0) goto LAB_001f23a4;
              func_0x00e97d5c(&pcStack_28,0x11);
              (**(code **)pcStack_24)(pcStack_28,iVar11);
              unaff_r5 = puStack_78;
              if (puStack_78 == (undefined4 *)0x0) goto LAB_001f23a4;
              func_0x00e97d5c(&pcStack_28,0x14,puStack_78);
              uVar8 = (**(code **)pcStack_24)(pcStack_28);
              if (iVar10 < (int)uVar8) {
                iVar11 = *(int *)(iVar7 + 0x40);
                func_0x00e97d5c(&pcStack_28,0x1f,unaff_r5);
                uVar20 = (**(code **)pcStack_24)(pcStack_28,iVar10);
                if (iVar11 == 0) goto LAB_001f23a4;
                pcStack_80 = (char *)0x0;
                uVar8 = UIListRoom::SetRoomTexture(iVar11,iVar10,uVar17,uVar20);
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < 5);
          }
          return uVar8;
        }
LAB_001f23a4:
        uVar28 = func_0x00e899f0();
        uStack_84 = 0x1f23a9;
        pcStack_90 = pcVar9;
        puStack_8c = unaff_r5;
        iStack_88 = (int)register0x00000054 + -8;
        uVar8 = UIPanelX::_ctor((int)uVar28,0);
        *(int *)((int)uVar28 + 0x3c) = (int)((ulonglong)uVar28 >> 0x20);
        return uVar8;
      }
    }
  }
  pcVar15 = (char *)func_0x00e899f0();
  ppcVar22 = &pcStack_24;
  pcStack_24 = &cRam0141e860;
  uStack_20 = (char *)((int)register0x00000054 + -8);
  uVar8 = UIStateManager::FrGetCurrentPhase(pcVar15,0);
  if (uVar8 != 0xc) {
    return uVar8;
  }
  iVar7 = *(int *)(pcVar15 + 0x3c);
  if (iVar7 == 0) {
    uVar28 = func_0x00e899f0();
    iVar7 = (int)uVar28;
    pcStack_28 = MultiMenuScript::SetRoomData + 1;
    pcStack_38 = pcVar15;
    pcStack_34 = pcVar9;
    pcStack_30 = pcVar18;
    pcStack_2c = (char *)&uStack_20;
    if (cRam0141e864 == '\x01') {
      iVar10 = *(int *)PTR_DAT_0127cbe4;
    }
    else {
      iVar10 = func_0x00e8e7f8(0xdc);
      *(int *)PTR_DAT_0127cbe4 = iVar10;
      cRam0141e864 = '\x01';
    }
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 != 0) {
      Lobby::SetCurrentRoom(iVar10,(int)((ulonglong)uVar28 >> 0x20),0);
      uVar8 = UIStateManager::FrGetCurrentPhase(iVar7,0);
      if (uVar8 != 0xc) {
        return uVar8;
      }
      if (*(int *)(iVar7 + 0x3c) != 0) {
        ReadyGameMasterUI::ResetUIPlayer();
        iVar7 = *(int *)(iVar7 + 0x3c);
        if (iVar7 != 0) {
          pcVar15 = pcStack_38;
          pcVar9 = pcStack_34;
          pcVar18 = pcStack_30;
          pcVar13 = pcStack_2c;
          pcVar23 = pcStack_28;
          goto ReadyGameMasterUI_HideNetLoading;
        }
      }
    }
    uVar30 = func_0x00e899f0();
    iVar7 = (int)uVar30;
    pcStack_3c = (char *)0x22cc77;
    pcStack_44 = &cRam0141e864;
    uVar8 = (uint)bRam0141e868;
    ppcStack_50 = ppcVar19;
    ppcStack_40 = &pcStack_2c;
    uStack_4c = uVar28;
    if (uVar8 == 0) {
      uVar17 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
      uVar17 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
      uVar17 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar17;
      uVar8 = 1;
      bRam0141e868 = 1;
    }
    puVar2 = PTR_DAT_0127e7f0;
    iVar10 = *(int *)(iVar7 + 100);
    if ((int)((ulonglong)uVar30 >> 0x20) != iVar10) {
      return uVar8;
    }
    if (iVar10 != 0) {
      bVar1 = *(byte *)(iVar10 + 0x4c);
      iVar10 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar2;
      }
      puVar2 = PTR_DAT_0127cb14;
      uVar8 = (uint)*(byte *)(*(int *)(iVar10 + 0x50) + 8);
      if (bVar1 != uVar8 || extraout_r2_01 != 9) {
        return uVar8;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 != 0) {
        iVar10 = GameApp::GetNetworkManager(iVar10,0);
        *(int *)(iVar7 + 0x34) = iVar10;
        if (iVar10 != 0) {
          NetworkManager::CloseConnection(iVar10,0);
          if (*(int *)(iVar7 + 0x34) == 0) goto LAB_0022cdee;
          NetworkManager::set_IsDisplayErrorBox(*(int *)(iVar7 + 0x34),0,0);
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if (iVar10 != 0) {
          iVar10 = GameApp::GetNetworkManagerIAP(iVar10,0);
          if (iVar10 != 0) {
            NetworkManager::CloseConnection(iVar10,0);
            NetworkManager::set_IsDisplayErrorBox(iVar10,0,0);
          }
          if (*(int *)(iVar7 + 100) != 0) {
            func_0x00e97d5c(&uStack_58,0xd);
            (*(code *)*puStack_54)(uStack_58);
            func_0x00e97d5c(&uStack_58,7,iVar7);
            (*(code *)*puStack_54)(uStack_58);
            uVar8 = UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
            return uVar8;
          }
        }
      }
    }
LAB_0022cdee:
    iVar7 = func_0x00e899f0();
    pcVar9 = &cRam0141e86c;
    if (cRam0141e86c == '\0') {
      uVar17 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
      uVar17 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
      cRam0141e86c = '\x01';
    }
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      Res2DManager::FreeUI(iVar10,0xe,1,0);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        Res2DManager::FreeUI(iVar10,4,1,0);
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          Res2DManager::FreeUI(iVar10,5,1,0);
          iVar10 = Res2DManager::GetInstance(0,0);
          if (iVar10 != 0) {
            Res2DManager::FreeUI(iVar10,6,1,0);
            iVar10 = Res2DManager::GetInstance(0,0);
            if (iVar10 != 0) {
              Res2DManager::FreeUI(iVar10,7,1,0);
              iVar10 = Res2DManager::GetInstance(0,0);
              if (iVar10 != 0) {
                Res2DManager::FreeUI(iVar10,8,1,0);
                iVar10 = Res2DManager::GetInstance(0,0);
                if (iVar10 != 0) {
                  Res2DManager::FreeUI(iVar10,0x11,1,0);
                  iVar10 = Res2DManager::GetInstance(0,0);
                  if (iVar10 != 0) {
                    Res2DManager::FreeUI(iVar10,0x15,1,0);
                    iVar10 = Res2DManager::GetInstance(0,0);
                    if (iVar10 != 0) {
                      Res2DManager::FreeUI(iVar10,0x1b,1,0);
                      if (*(int *)(iVar7 + 0x24) != 0) {
                        UIManager::Destory(*(int *)(iVar7 + 0x24),0);
                        if (*(int *)(iVar7 + 0x24) != 0) {
                          UIManager::RemoveAll(*(int *)(iVar7 + 0x24),0);
                          iVar10 = UnityEngine.Object::op_Inequality
                                             (0,*(undefined4 *)(iVar7 + 0x28),0,0);
                          if (iVar10 == 1) {
                            if (*(int *)(iVar7 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::Destory(*(int *)(iVar7 + 0x28),0);
                            if (*(int *)(iVar7 + 0x28) == 0) goto LAB_0022d04e;
                            UIManager::RemoveAll(*(int *)(iVar7 + 0x28),0);
                          }
                          iVar10 = Res2DManager::GetInstance(0,0);
                          if (iVar10 != 0) {
                            pcVar9 = *(char **)(iVar10 + 0x1c);
                          }
                          if (iVar10 != 0 && pcVar9 != (char *)0x0) {
                            if (*(uint *)(pcVar9 + 0xc) < 0x17) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            uVar17 = *(undefined4 *)(pcVar9 + 0x68);
                            iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                            UIImage::_ctor(iVar10,0);
                            if (iVar10 != 0) {
                              UIImage::AddObject(iVar10,uVar17,0,0);
                              UIImage::GetObjectRect(&puStack_8c,iVar10,0);
                              UIImage::set_Rect(iVar10,puStack_8c,iStack_88,uStack_84);
                              UnityEngine.Color::get_black(&uStack_9c,0,0);
                              UIImage::SetColor(iVar10,uStack_9c,uStack_98,uStack_94);
                              puVar2 = PTR_DAT_0127ccd8;
                              iVar11 = *(int *)PTR_DAT_0127ccd8;
                              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar11 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar11 = *(int *)puVar2;
                              }
                              uStack_a0 = 0;
                              uStack_a4 = 0;
                              UnityEngine.Vector2::_ctor
                                        (&uStack_a4,*(undefined4 *)(*(int *)(iVar11 + 0x50) + 8),
                                         *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0xc),0);
                              UIImage::SetSize(iVar10,uStack_a4,uStack_a0,0);
                              if (*(int *)(iVar7 + 0x24) != 0) {
                                func_0x00e97d5c(&uStack_7c,6);
                                uVar8 = (*(code *)*puStack_78)(uStack_7c,iVar10);
                                return uVar8;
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
LAB_0022d04e:
    iVar7 = func_0x00e899f0();
    if (cRam0141ea00 == '\0') {
      uVar17 = func_0x00e8e7f8(0x415,0);
      *(undefined4 *)PTR_DAT_0127f29c = uVar17;
      uVar17 = func_0x00e8e7f8(0x414);
      *(undefined4 *)PTR_DAT_0127f2a0 = uVar17;
      uVar17 = func_0x00e8e7f8(0x417);
      *(undefined4 *)PTR_DAT_0127f480 = uVar17;
      uVar17 = func_0x00e8e7f8(0x418);
      *(undefined4 *)PTR_DAT_0127f484 = uVar17;
      uVar17 = func_0x00e8e864(0x80000218);
      *(undefined4 *)PTR_DAT_0127f428 = uVar17;
      uVar17 = func_0x00e8e864(0x80000219);
      *(undefined4 *)PTR_DAT_0127f42c = uVar17;
      cRam0141ea00 = '\x01';
    }
    puVar2 = PTR_DAT_0127f29c;
    iVar10 = *(int *)PTR_DAT_0127f29c;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f2a0;
    *(undefined4 *)(iVar7 + 0x18) = **(undefined4 **)(iVar10 + 0x50);
    iVar10 = *(int *)puVar2;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127f480;
    *(undefined4 *)(iVar7 + 0x24) = **(undefined4 **)(iVar10 + 0x50);
    uVar17 = func_0x00e919f4(*(undefined4 *)puVar2);
    System.Collections.Generic.List<Cookie>::_ctor(uVar17,*(undefined4 *)PTR_DAT_0127f428);
    *(undefined4 *)(iVar7 + 0x28) = uVar17;
    uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
    System.Collections.Generic.List<Cookie>::_ctor(uVar17,*(undefined4 *)PTR_DAT_0127f42c);
    *(undefined4 *)(iVar7 + 0x2c) = uVar17;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (*pcRam014249f4)(iVar7);
    return uVar8;
  }
  pcVar15 = pcStack_24;
  pcVar13 = uStack_20;
  ppcVar22 = (char **)((int)register0x00000054 + -0x18);
  pcVar23 = (code *)0x22cbc3;
ReadyGameMasterUI_HideNetLoading:
  ppcVar22[-1] = (char *)pcVar23;
  ppcVar22[-2] = pcVar13;
  if (*(int *)(iVar7 + 0x2c) != 0) {
    func_0x00e97d5c(ppcVar22 + -4,0xd);
    uVar8 = (**(code **)ppcVar22[-3])(ppcVar22[-4]);
    return uVar8;
  }
  pcVar13 = (char *)func_0x00e899f0();
  ppcVar22[-5] = (char *)0x20353f;
  ppcVar22[-6] = (char *)(ppcVar22 + -2);
  ppcVar22[-7] = pcVar9;
  ppcVar22[-8] = pcVar15;
  if (cRam0141e55c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar7;
    cRam0141e55c = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 != 0) {
    iVar7 = Lobby::get_IsMasterPlayer(iVar7,0);
    iVar10 = *(int *)(pcVar13 + 0x24);
    if (iVar10 != 0) {
      if (iVar7 == 1) {
        UIControl::set_Visible(iVar10,1,0);
        uVar8 = *(uint *)(pcVar13 + 0x24);
        if (uVar8 != 0) {
          uVar16 = 1;
code_r0x000ee728:
          *(undefined1 *)(uVar8 + 0x21) = uVar16;
          return uVar8;
        }
      }
      else {
        UIControl::set_Visible(iVar10,0,0);
        uVar8 = *(uint *)(pcVar13 + 0x24);
        if (uVar8 != 0) {
          uVar16 = 0;
          goto code_r0x000ee728;
        }
      }
    }
  }
  pcVar9 = (char *)func_0x00e899f0();
  ppcVar22[-9] = (char *)(ReadyGameMasterUI::Update + 1);
  ppcVar22[-10] = (char *)(ppcVar22 + -6);
  ppcVar22[-0xb] = pcVar18;
  ppcVar22[-0xc] = &cRam0141e55c;
  ppcVar22[-0xd] = pcVar13;
  ppcVar22[-0xe] = unaff_r11;
  ppcVar22[-0xf] = unaff_r10;
  ppcVar22[-0x10] = (char *)ppcVar19;
  ppcVar22[-0x18] = pcVar9;
  dVar26 = 1.3048144671271376e-302;
  if (cRam0141e560 == '\0') {
    uVar17 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2f5);
    *(undefined4 *)PTR_DAT_0127edb8 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar17;
    uVar17 = func_0x00e8e7f8(0x3bd);
    *(undefined4 *)PTR_DAT_0127eeb4 = uVar17;
    uVar17 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
    uVar17 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar17;
    cRam0141e560 = '\x01';
  }
  ppcVar22[-0x11] = (char *)0x0;
  ppcVar22[-0x12] = (char *)0x0;
  dVar27 = dVar26;
  if (ppcVar22[-0x18][0xc] == '\x02') {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
      iVar7 = GameMode::IsCoopMode(iVar7,0);
      if (iVar7 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = 0;
        System.DateTime::get_Now(ppcVar22 + -0x15,0,0);
        pcVar18 = ppcVar22[-0x18];
        ppcVar19 = ppcVar22 + -0x22;
        pcVar9 = *(char **)(pcVar18 + 0x30);
        pcVar15 = *(char **)(pcVar18 + 0x34);
        pcVar18 = *(char **)(pcVar18 + 0x38);
        pcVar13 = ppcVar22[-0x13];
        ppcVar22[-0x23] = pcVar13;
        *ppcVar19 = pcVar9;
        ppcVar22[-0x21] = pcVar15;
        ppcVar22[-0x20] = pcVar18;
        ppcVar22[-0x1f] = (char *)0x0;
        System.DateTime::op_Subtraction(ppcVar22 + -0x17,0,ppcVar22[-0x15],ppcVar22[-0x14]);
        ppcVar22[-0x11] = ppcVar22[-0x16];
        ppcVar22[-0x12] = ppcVar22[-0x17];
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          iVar7 = *(int *)(iVar10 + 0x1c);
        }
        dVar27 = (double)CONCAT44(pcVar13,iVar7);
        if (iVar10 == 0 || iVar7 == 0) goto LAB_002039ae;
        if (*(uint *)(iVar7 + 0xc) < 0x12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppcVar19 = *(char ***)(iVar7 + 0x54);
        if (ppcVar19 != (char **)0x0) {
          dVar26 = (double)System.TimeSpan::get_TotalSeconds(ppcVar22 + -0x12,0);
          puVar2 = PTR_DAT_0127eeb4;
          iVar7 = *(int *)PTR_DAT_0127eeb4;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          pcVar18 = (char *)UnityEngine.Mathf::Min
                                      (0,(int)(longlong)dVar26,
                                       *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18),0);
          iVar7 = *(int *)(ppcVar22[-0x18] + 0x40);
          iVar10 = *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
          if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar17 = System.Convert::ToString(0,iVar10 - (int)pcVar18,0);
          dVar27 = 0.0;
          if (iVar7 == 0) goto LAB_002039ae;
          ppcVar22[-0x23] = (char *)0x0;
          UINumeric::SetNumeric(iVar7,ppcVar19,1,uVar17);
        }
        dVar26 = (double)System.TimeSpan::get_TotalSeconds(ppcVar22 + -0x12,0);
        pcVar18 = PTR_DAT_0127eeb4;
        iVar7 = *(int *)PTR_DAT_0127eeb4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)pcVar18;
        }
        dVar27 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar27 <= dVar26) {
          ReadyGameMasterUI::StartGame(ppcVar22[-0x18]);
        }
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar9 = (char *)iPhoneInputMgr::MockTouches(0,0);
      ppcVar22[-0x1d] = pcVar9;
      dVar27 = dVar26;
      if (pcVar9 != (char *)0x0) {
        unaff_r11 = pcVar9 + 0x2c;
        ppcVar19 = (char **)0x0;
        do {
          if ((int)*(char ***)(pcVar9 + 0xc) <= (int)ppcVar19) {
            return 0;
          }
          if (*(char ***)(pcVar9 + 0xc) <= ppcVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar7 = *(int *)(ppcVar22[-0x18] + 8);
          dVar27 = dVar26;
          if (iVar7 == 0) break;
          ppcVar22[-0x19] = *(char **)(unaff_r11 + -0x1c);
          ppcVar22[-0x1a] = *(char **)(unaff_r11 + -0x18);
          ppcVar22[-0x1b] = *(char **)(unaff_r11 + -0x14);
          unaff_r10 = *(char **)(unaff_r11 + -0x10);
          pcVar18 = *(char **)(unaff_r11 + -4);
          pcVar15 = *(char **)(unaff_r11 + -8);
          pdVar24 = (double *)(unaff_r11 + -0xc);
          pcVar9 = *(char **)pdVar24;
          dVar26 = *pdVar24;
          dVar27 = *pdVar24;
          ppcVar22[-0x1c] = *(char **)unaff_r11;
          iVar7 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar7 + 0x24),0,0);
          if (iVar7 == 1) {
            iVar10 = *(int *)(ppcVar22[-0x18] + 8);
            iVar7 = 0;
            if (iVar10 != 0) {
              iVar7 = *(int *)(iVar10 + 0x24);
            }
            if (iVar10 == 0 || iVar7 == 0) break;
            ppcVar22[-0x23] = unaff_r10;
            ppcVar22[-0x22] = pcVar9;
            ppcVar22[-0x21] = pcVar15;
            ppcVar22[-0x20] = pcVar18;
            ppcVar22[-0x1f] = ppcVar22[-0x1c];
            ppcVar22[-0x1e] = (char *)0x0;
            UIManager::HandleInput(iVar7,ppcVar22[-0x19],ppcVar22[-0x1a],ppcVar22[-0x1b]);
          }
          pcVar9 = ppcVar22[-0x1d];
          unaff_r11 = unaff_r11 + 0x20;
          ppcVar19 = (char **)((int)ppcVar19 + 1);
        } while( true );
      }
    }
  }
  else {
    if (ppcVar22[-0x18][0xc] != '\0') {
      return 0;
    }
    iVar7 = ReadyGameMasterUI::Create(ppcVar22[-0x18]);
    puVar2 = PTR_DAT_0127cbe4;
    if (iVar7 != 1) {
      return 0;
    }
    ppcVar22[-0x18][0xc] = '\x02';
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = Lobby::GetInstance(0,0);
    if (iVar7 != 0) {
      uVar17 = Lobby::GetCurrentRoomID(iVar7,0);
      uVar20 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb8);
      GetRoomDataRequest::_ctor(uVar20,uVar17,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      dVar27 = (double)CONCAT44(uVar17,uVar20);
      if ((iVar7 != 0) &&
         (iVar7 = GameApp::GetNetworkManager(iVar7,0), dVar27 = (double)CONCAT44(uVar17,uVar20),
         iVar7 != 0)) {
        NetworkManager::SendRequest(iVar7,uVar20,0);
        return 0;
      }
    }
  }
LAB_002039ae:
  pcVar15 = (char *)((ulonglong)dVar27 >> 0x20);
  pcVar9 = (char *)func_0x00e899f0();
  ppcVar22[-0x24] = (char *)0x2039b3;
  ppcVar22[-0x25] = (char *)(ppcVar22 + -10);
  ppcVar22[-0x26] = pcVar18;
  ppcVar25 = ppcVar22 + -0x28;
  *(double *)ppcVar25 = dVar27;
  ppcVar22[-0x29] = (char *)ppcVar19;
  if (cRam0141e564 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x2ff);
    *(undefined4 *)PTR_DAT_0127eee0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3c0);
    *(undefined4 *)PTR_DAT_0127eea4 = uVar17;
    cRam0141e564 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_00203b4c;
  iVar7 = GameMode::IsCoopMode(iVar7,0);
  if (iVar7 == 1) {
    pcVar15 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eee0);
    StartGameRequest::_ctor(pcVar15,0);
    iVar7 = *(int *)puVar2;
    if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
LAB_00203b14:
      if (*(int *)(iVar7 + 0x60) == 0) {
        func_0x00e97f1c();
      }
    }
LAB_00203b1e:
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0)) {
LAB_00203b4c:
      iVar7 = func_0x00e899f0();
      ppcVar22[-0x2a] = (char *)(ReadyGameMasterUI::OnGUI + 1);
      ppcVar22[-0x2b] = (char *)(ppcVar22 + -0x25);
      ppcVar22[-0x2c] = pcVar18;
      ppcVar22[-0x2d] = pcVar15;
      ppcVar22[-0x2e] = puVar2;
      ppcVar22[-0x2f] = unaff_r11;
      ppcVar22[-0x30] = unaff_r10;
      ppcVar22[-0x31] = pcVar9;
      pcVar9 = &cRam0141e568;
      if (cRam0141e568 == '\0') {
        uVar17 = func_0x00e8e7f8(0x30f);
        *(undefined4 *)PTR_DAT_0127ee58 = uVar17;
        uVar17 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar17;
        uVar17 = func_0x00e8e7f8(0x33);
        cRam0141e568 = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar17;
      }
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        pcVar9 = *(char **)(iVar10 + 0x1c);
      }
      if (iVar10 != 0 && pcVar9 != (char *)0x0) {
        if (*(uint *)(pcVar9 + 0xc) < 7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar8 = 0;
        if (*(int *)(pcVar9 + 0x28) != 0) {
          uVar8 = *(uint *)(iVar7 + 0x28);
        }
        if (*(int *)(pcVar9 + 0x28) == 0 || uVar8 == 0) {
          return uVar8;
        }
        uVar8 = UIControl::get_Visible(uVar8,0);
        if (uVar8 != 1) {
          return uVar8;
        }
        if (*(int *)(iVar7 + 0x28) != 0) {
          if (*(int *)(*(int *)(iVar7 + 0x28) + 0x50) == 0) {
            return 0;
          }
          iVar10 = func_0x001ce94c(*(undefined4 *)(iVar7 + 8),*(undefined4 *)PTR_DAT_0127ee58);
          uVar8 = UnityEngine.Object::op_Inequality(0,iVar10,0,0);
          if (uVar8 != 1) {
            return uVar8;
          }
          iVar11 = *(int *)(iVar7 + 0x28);
          if (iVar11 != 0) {
            iVar12 = 0;
            ppcVar22[-0x34] = PTR_DAT_0127c380;
            ppcVar22[-0x35] = PTR_DAT_0127c248;
            do {
              if (*(int *)(iVar11 + 0x50) == 0) break;
              func_0x00e97d5c(ppcVar22 + -0x33,0x14);
              uVar8 = (**(code **)ppcVar22[-0x32])(ppcVar22[-0x33]);
              if ((int)uVar8 <= iVar12) {
                return uVar8;
              }
              iVar14 = *(int *)(iVar7 + 0x28);
              iVar11 = extraout_r2_00;
              if (iVar14 != 0) {
                iVar11 = *(int *)(iVar14 + 0x50);
              }
              if (iVar14 == 0 || iVar11 == 0) break;
              func_0x00e97d5c(ppcVar22 + -0x33,0x1f);
              iVar11 = (**(code **)ppcVar22[-0x32])(ppcVar22[-0x33],iVar12);
              if (iVar11 == 0) break;
              iVar14 = *(int *)(iVar11 + 0x44);
              if (((*(byte *)(*(int *)ppcVar22[-0x34] + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)ppcVar22[-0x34] + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (iVar14 == 0) break;
              iVar14 = System.String::Equals
                                 (iVar14,**(undefined4 **)(*(int *)ppcVar22[-0x34] + 0x50),0);
              if (iVar14 == 0) {
                iVar14 = 0;
                if (iVar10 != 0) {
                  iVar14 = *(int *)(iVar10 + 0x68);
                }
                if (iVar10 == 0 || iVar14 == 0) break;
                UnityEngine.GUIStyle::set_alignment(iVar14,3,0);
                pcVar21 = *(char **)(iVar11 + 0x44);
                pcVar9 = *(char **)(iVar11 + 0x48);
                pcVar18 = *(char **)(iVar11 + 0x4c);
                pcVar15 = *(char **)(iVar11 + 0x50);
                uVar17 = *(undefined4 *)(iVar11 + 0x54);
                pcVar13 = *(char **)(iVar10 + 0x68);
                if (((*(byte *)(*(int *)ppcVar22[-0x35] + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)ppcVar22[-0x35] + 0x60) == 0)) {
                  ppcVar22[-0x39] = pcVar13;
                  ppcVar22[-0x36] = pcVar9;
                  ppcVar22[-0x37] = pcVar18;
                  ppcVar22[-0x38] = pcVar15;
                  func_0x00e97f1c();
                  pcVar13 = ppcVar22[-0x39];
                  pcVar15 = ppcVar22[-0x38];
                  pcVar18 = ppcVar22[-0x37];
                  pcVar9 = ppcVar22[-0x36];
                }
                ppcVar22[-0x3d] = (char *)uVar17;
                ppcVar22[-0x3c] = pcVar21;
                ppcVar22[-0x3b] = pcVar13;
                ppcVar22[-0x3a] = (char *)0x0;
                UnityEngine.GUI::Label(0,pcVar9,pcVar18,pcVar15);
              }
              iVar11 = *(int *)(iVar7 + 0x28);
              iVar12 = iVar12 + 1;
            } while (iVar11 != 0);
          }
        }
      }
      uVar8 = func_0x00e899f0();
      return uVar8;
    }
    NetworkManager::SendRequest(iVar7,pcVar15,0);
    pcVar13 = *(char **)(pcVar9 + 0x2c);
    if (pcVar13 == (char *)0x0) goto LAB_00203b4c;
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_00203b4c;
    pcVar18 = (char *)GameMode::IsTeamMode(iVar7,0);
    pcVar15 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea4);
    PlayerJoinTeamStartGameRequest::_ctor(pcVar15,0);
    iVar7 = *(int *)puVar2;
    uVar8 = 0xffff;
    uVar29 = (ulonglong)CONCAT24(*(ushort *)(iVar7 + 0xac),iVar7) & 0x100ffffffff;
    if (pcVar18 != (char *)0x1) {
LAB_00203b10:
      iVar7 = (int)uVar29;
      if (((uint)(uVar29 >> 0x20) & uVar8) != 0) goto LAB_00203b14;
      goto LAB_00203b1e;
    }
    if (((*(ushort *)(iVar7 + 0xac) & 0x100) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetNetworkManager(iVar7,0), iVar7 == 0))
    goto LAB_00203b4c;
    NetworkManager::SendRequest(iVar7,pcVar15,0);
    pcVar13 = *(char **)(pcVar9 + 0x2c);
    if (pcVar13 == (char *)0x0) {
      uVar29 = func_0x00e899f0();
      uVar8 = extraout_r2;
      goto LAB_00203b10;
    }
  }
  pcVar9 = ppcVar22[-0x29];
  ppcVar22[-0x24] = ppcVar22[-0x24];
  ppcVar22[-0x25] = ppcVar22[-0x25];
  ppcVar22[-0x26] = ppcVar22[-0x26];
  ppcVar22[-0x27] = ppcVar22[-0x27];
  *ppcVar25 = *ppcVar25;
  if (cRam0141e4a8 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141e4a8 = '\x01';
  }
  pcVar13[0x60] = '\x0f';
  pcVar13[0x61] = '\0';
  pcVar13[0x62] = '\0';
  pcVar13[99] = '\0';
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(ppcVar22 + -0x2b,0,0);
  uVar28 = *(undefined8 *)(ppcVar22 + -0x2b);
  *(char **)(pcVar13 + 0x5c) = ppcVar22[-0x29];
  *(undefined8 *)(pcVar13 + 0x54) = uVar28;
  iVar10 = *(int *)(pcVar13 + 0x3c);
  iVar7 = 0;
  if (iVar10 != 0) {
    iVar7 = *(int *)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && iVar7 != 0) {
    UIManager::SetEnable(iVar7,0,0);
    UIControl::set_Visible(pcVar13,1,0);
    UIControl::set_Enable(pcVar13,1,0);
    uVar8 = UIPanelX::Show(pcVar13,0);
    return uVar8;
  }
  iVar7 = func_0x00e899f0();
  ppcVar22[-0x2c] = (char *)0x1e527f;
  ppcVar22[-0x2d] = (char *)(ppcVar22 + -0x25);
  ppcVar22[-0x2e] = &cRam0141e4a8;
  ppcVar22[-0x2f] = (char *)0xf;
  ppcVar22[-0x30] = pcVar13;
  ppcVar22[-0x31] = unaff_r11;
  ppcVar22[-0x32] = unaff_r10;
  ppcVar22[-0x33] = pcVar9;
  pcVar9 = &cRam0141e3a0;
  if (cRam0141e3a0 == '\0') {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar17;
    uVar17 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    pcVar9 = (char *)GameApp::GetNetworkManagerIAP(iVar10,0);
    if (pcVar9 != (char *)0x0) {
      NetworkManager::ProcessReceivedPackets(pcVar9,0);
    }
    pcVar13 = PTR_DAT_0127e7d4;
    iVar10 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)pcVar13;
    }
    if ((*(char *)(*(int *)(iVar10 + 0x50) + 0x1c) != '\0') && (pcVar9 != (char *)0x0)) {
      IAPUI::UpdatePrice(iVar7);
    }
    UIPanelX::Update(iVar7,0);
    iVar10 = Res2DManager::GetInstance(0,0);
    if (iVar10 != 0) {
      pcVar9 = *(char **)(iVar10 + 0x1c);
    }
    if (iVar10 != 0 && pcVar9 != (char *)0x0) {
      if (*(uint *)(pcVar9 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar10 = *(int *)puVar2;
      uVar17 = *(undefined4 *)(pcVar9 + 0x54);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
        pcVar18 = (char *)UserState::GetMithril(iVar10,0);
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
          pcVar9 = (char *)UserState::GetCash(iVar10,0);
          iVar10 = *(int *)(iVar7 + 0x74);
          if (iVar10 != 0) {
            ppcVar22[-0x34] = pcVar9;
            uVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppcVar22 + -0x34);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar20 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar20,0);
            uVar20 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0a8,uVar20,0);
            ppcVar22[-0x36] = (char *)0x0;
            UINumeric::SetNumeric(iVar10,uVar17,1,uVar20);
          }
          iVar10 = *(int *)(iVar7 + 0x70);
          if (iVar10 != 0) {
            ppcVar22[-0x35] = pcVar18;
            uVar20 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppcVar22 + -0x35);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar20 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar20,0);
            uVar20 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f0f0,uVar20,0);
            ppcVar22[-0x36] = (char *)0x0;
            UINumeric::SetNumeric(iVar10,uVar17,1,uVar20);
          }
          uVar8 = IAPUI::GetPurchaseStatus(iVar7);
          return uVar8;
        }
      }
    }
  }
  pcVar18 = (char *)func_0x00e899f0();
  ppcVar22[-0x37] = (char *)0x1e554b;
  ppcVar22[-0x38] = (char *)(ppcVar22 + -0x2d);
  ppcVar22[-0x39] = puVar2;
  ppcVar22[-0x3a] = pcVar9;
  ppcVar22[-0x3b] = pcVar13;
  pcVar9 = &cRam0141e3a4;
  if (cRam0141e3a4 == '\0') {
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    cRam0141e3a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7d4;
  iVar7 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  if (*(int *)(*(int *)(iVar7 + 0x50) + 0x18) == 9) {
    return 9;
  }
  iVar7 = IAP::purchaseStatus(0,0,0);
  if (iVar7 == 0) {
    return 0;
  }
  if (iVar7 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if (iVar7 == 0) goto LAB_001e569c;
    pcVar9 = (char *)GameApp::GetUserState(iVar7,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pcVar9 == (char *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pcVar9,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18),0);
    *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = 9;
    if (*(int *)(pcVar18 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(ppcVar22 + -0x3d,0xd);
    (**(code **)ppcVar22[-0x3c])(ppcVar22[-0x3d]);
    if (*(int *)(pcVar18 + 0x3c) == 0) goto LAB_001e569c;
    iVar7 = *(int *)(*(int *)(pcVar18 + 0x3c) + 0x24);
    if (iVar7 != 0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar7 = *(int *)puVar2;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar2;
  }
  *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18) = 9;
  if (*(int *)(pcVar18 + 0x78) != 0) {
    func_0x00e97d5c(ppcVar22 + -0x3d,0xd);
    (**(code **)ppcVar22[-0x3c])(ppcVar22[-0x3d]);
    iVar10 = *(int *)(pcVar18 + 0x3c);
    iVar7 = 0;
    if (iVar10 != 0) {
      iVar7 = *(int *)(iVar10 + 0x24);
    }
    if (iVar10 != 0 && iVar7 != 0) {
LAB_001e5690:
      uVar8 = UIManager::SetEnable(iVar7,0,0);
      return uVar8;
    }
  }
LAB_001e569c:
  uVar28 = func_0x00e899f0();
  iVar7 = (int)uVar28;
  ppcVar22[-0x3e] = (char *)(LoadingUI::_ctor + 1);
  ppcVar22[-0x3f] = (char *)(ppcVar22 + -0x38);
  ppcVar22[-0x40] = puVar2;
  ppcVar22[-0x41] = pcVar9;
  ppcVar22[-0x42] = pcVar18;
  uVar8 = System.Object::_ctor(iVar7,0);
  *(int *)(iVar7 + 8) = (int)((ulonglong)uVar28 >> 0x20);
  *(undefined1 *)(iVar7 + 0x10) = 0;
  return uVar8;
}



// void GetRoomListResponse__ProcessRobotLogic (GetRoomListResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1a8d2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GetRoomListResponse::ProcessRobotLogic(int param_1,undefined4 **param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int extraout_r1;
  undefined4 **extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r2;
  uint extraout_r2_00;
  undefined1 *puVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 **ppuStack_e4;
  undefined4 *puStack_e0;
  uint uStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_f0;
  puVar7 = (undefined1 *)0x141df00;
  iStack_78 = iRam001ad03c + 0x1acd66;
  uVar8 = (uint)bRam0141df00;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_001ad040 | 1) + 0x1acd7e;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x310);
    *(undefined4 *)PTR_DAT_0127e838 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x313);
    *(undefined4 *)PTR_DAT_0127e7ac = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001c2);
    *(undefined4 *)PTR_DAT_0127e7ec = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001c3);
    *(undefined4 *)PTR_DAT_0127e7a8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x800001c4);
    *(undefined4 *)PTR_DAT_0127e7a4 = uVar2;
    bRam0141df00 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppuVar3 = &puStack_ac;
  puStack_ac = (undefined4 *)0x0;
  if (param_2 != (undefined4 **)0x0) {
    ppuVar3 = (undefined4 **)param_2[8];
  }
  if (param_2 != (undefined4 **)0x0 && ppuVar3 != (undefined4 **)0x0) {
    puVar7 = (undefined1 *)0xffffffff;
    uStack_90 = 0xffffffff;
    RobotUIScript::ClearRoom(ppuVar3,0);
    if (*(int *)(param_1 + 0xc) == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      uStack_90 = 0xffffffff;
      ppuStack_e4 = param_2;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&puStack_bc,*(int *)(param_1 + 0xc),*(undefined4 *)PTR_DAT_0127e7ec);
      puStack_ac = puStack_bc;
      uStack_a8 = uStack_b8;
      uStack_a4 = uStack_b4;
      uStack_a0 = uStack_b0;
      puStack_d4 = (undefined4 *)PTR_DAT_0127e7a4;
      puStack_d8 = (undefined4 *)PTR_DAT_0127e7a8;
      puStack_e0 = (undefined4 *)PTR_DAT_0127e838;
      while( true ) {
        uStack_90 = 10;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&puStack_ac,*puStack_d4);
        if (iVar4 != 1) break;
        uStack_90 = 0xb;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&puStack_ac,*puStack_d8);
        if (iVar4 == 0) {
          uStack_90 = 1;
          func_0x00e899f0();
          iVar4 = extraout_r1;
        }
        uStack_90 = 2;
        iStack_d0 = iVar4;
        uStack_dc = Room::getJoinedPlayer(iVar4,0);
        uStack_90 = 3;
        uVar8 = Room::getMaxPlayer(iStack_d0,0);
        if (uStack_dc < uVar8) {
          uStack_90 = 4;
          uStack_dc = func_0x00e919f4(*puStack_e0);
          uStack_90 = 5;
          RobotRoom::_ctor(uStack_dc,0);
          uStack_90 = 6;
          uVar1 = Room::getRoomID(iStack_d0,0);
          ppuVar3 = ppuStack_e4;
          uVar8 = uStack_dc;
          if (uStack_dc == 0) {
            uStack_90 = 7;
            uVar1 = func_0x00e899f0();
            ppuVar3 = extraout_r1_00;
            uVar8 = extraout_r2;
          }
          *(undefined2 *)(uVar8 + 8) = uVar1;
          *(undefined4 *)(uVar8 + 0xc) = 0;
          puVar5 = ppuVar3[8];
          if (puVar5 == (undefined4 *)0x0) {
            uStack_90 = 8;
            puVar5 = (undefined4 *)func_0x00e899f0();
            uVar8 = extraout_r2_00;
          }
          uStack_90 = 9;
          RobotUIScript::AddRoom(puVar5,uVar8,0);
        }
      }
      param_1 = 0;
      puVar7 = (undefined1 *)0x1;
      uVar8 = 0xffffffff;
      puStack_cc = puStack_ac;
      uStack_c8 = uStack_a8;
      uStack_c4 = CONCAT44(uStack_a0,uStack_a4);
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e7ac);
      param_2 = &puStack_bc;
      if (iVar4 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
    uStack_90 = uVar8;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00199dc4(param_1);
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  *(int *)(extraout_r1_01 + 8) = extraout_r1_01;
  uVar2 = func_0x00e8f1d0();
  *(undefined4 *)PTR_DAT_0127ea90 = uVar2;
  uVar2 = func_0x00e8f1d0(0x3bd);
  *puVar7 = (char)uVar8;
  *(undefined4 *)PTR_DAT_0127e700 = uVar2;
  uStack_b4 = 0;
  uStack_c4 = 0;
  puStack_cc = (undefined4 *)0x0;
  iStack_d0 = 0;
  uStack_b8 = 0;
  puStack_bc = (undefined4 *)0x0;
  uStack_c8 = 0;
  puStack_d4 = param_2[3];
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&puStack_d4);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ea90,uVar2,0);
  UnityEngine.Debug::Log(0,uVar2,0);
  iVar4 = TimeManager::GetInstance();
  uVar2 = UnityEngine.Time::get_time(0,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x6c) = uVar2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      uVar2 = func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(uVar2,0,0);
    if (iVar4 != 0) {
      Lobby::SetChannelID(iVar4,param_2[3],0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow(&puStack_e0,0,0);
      puStack_bc = puStack_d8;
      uStack_c4 = CONCAT44(uStack_dc,puStack_e0);
      lVar9 = System.DateTime::get_Ticks(&uStack_c4,0);
      uStack_f0 = 0;
      uStack_ec = 0;
      uStack_e8 = 0;
      ppuStack_e4 = (undefined4 **)0x0;
      System.DateTime::_ctor(&iStack_d0,0x7b2,1,1);
      lVar10 = System.DateTime::get_Ticks(&iStack_d0,0);
      System.TimeSpan::_ctor
                (&uStack_b8,(int)(lVar9 - lVar10),(int)((ulonglong)(lVar9 - lVar10) >> 0x20),0);
      uVar11 = System.TimeSpan::get_TotalMilliseconds(&uStack_b8,0);
      iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
      Request::_ctor(iVar4,0);
      uVar11 = ___fixdfdi((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      *(undefined1 *)(iVar4 + 8) = 0;
      *(undefined8 *)(iVar4 + 0xc) = uVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
        NetworkManager::SendRequest(iVar6,iVar4);
        iVar4 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
        iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
        if (iVar6 == 1) {
          if (iVar4 == 0) goto LAB_001ad3b6;
          iVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            (iVar4,*(undefined4 *)PTR_DAT_0127e7b8);
          iVar6 = UnityEngine.Object::op_Inequality(0,iVar4,0,0);
          if (iVar6 == 1) {
            if (iVar4 == 0) goto LAB_001ad3b6;
            StartMenuScript::CorrectLogin(iVar4,0);
            StartMenuScript::GotoMultiMenu(iVar4,0);
          }
        }
        return;
      }
    }
  }
LAB_001ad3b6:
  func_0x00e899f0();
  return;
}



