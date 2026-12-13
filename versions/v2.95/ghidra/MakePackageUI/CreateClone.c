// MakePackageUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MakePackageUI__CreateClone (MakePackageUI_o* __this, const MethodInfo* method);
// RVA 0x1e90ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::CreateClone(MakePackageUI *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  void *pvVar3;
  MakePackageUI *__this_00;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UserState *__this_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  int iVar6;
  uint index;
  UnitUI *ui;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar3 = UserState::GetBagPosition(__this->userState,(void *)0x0);
    __this->m_bagPosition = pvVar3;
    if (__this->userState != (UserState *)0x0) {
      pvVar3 = UserState::GetStorageInfo(__this->userState,(void *)0x0);
      __this->m_storagePosition = pvVar3;
      return;
    }
  }
  __this_00 = (MakePackageUI *)func_0x00e899f0();
  pvVar3 = (void *)0x141e408;
  if (cRam0141e408 == '\0') {
    uVar4 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar4;
    cRam0141e408 = '\x01';
  }
  if (__this_00->gridPackage != (UIDragGrid *)0x0) {
    UIDragGrid::Clear(__this_00->gridPackage,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      pvVar3 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && pvVar3 != (void *)0x0) {
      if (*(uint *)((int)pvVar3 + 0xc) < 0xd) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00->gridPackage != (UIDragGrid *)0x0) {
        ui = *(UnitUI **)((int)pvVar3 + 0x40);
        UIDragGrid::SetSelected(__this_00->gridPackage,ui,0,0xf,(void *)0x0);
        puVar1 = PTR_DAT_0127ca38;
        __this_01 = __this_00->userState;
        if (__this_01 != (UserState *)0x0) {
          iVar6 = 4;
          do {
            bVar2 = UserState::GetBagNum(__this_01,(void *)0x0);
            index = iVar6 - 4;
            if ((int)(uint)bVar2 <= (int)index) {
              return;
            }
            uVar4 = *(undefined4 *)puVar1;
            func_0x00e87108(uVar4);
            pvVar3 = (void *)func_0x00e860a0(uVar4,1);
            if (pvVar3 == (void *)0x0) break;
            if (*(int *)((int)pvVar3 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(char *)((int)pvVar3 + 0x10) = (char)iVar6 + '\x03';
            if (__this_00->gridPackage == (UIDragGrid *)0x0) break;
            UIDragGrid::AddGrid(__this_00->gridPackage,ui,0,pvVar3,(void *)0x0);
            pvVar3 = __this_00->m_bagPosition;
            if (pvVar3 == (void *)0x0) break;
            method_00 = extraout_r3;
            if (*(uint *)((int)pvVar3 + 0xc) <= index) {
              func_0x00e89b48();
              func_0x00e89944();
              method_00 = extraout_r3_00;
            }
            if (0 < *(int *)((int)pvVar3 + iVar6 * 4)) {
              pvVar3 = __this_00->m_bagPosition;
              if (pvVar3 == (void *)0x0) break;
              if (*(uint *)((int)pvVar3 + 0xc) <= index) {
                func_0x00e89b48();
                func_0x00e89944();
                method_00 = extraout_r3_01;
              }
              SetPackageTexture(__this_00,index,*(int *)((int)pvVar3 + iVar6 * 4),method_00);
            }
            __this_01 = __this_00->userState;
            iVar6 = iVar6 + 1;
          } while (__this_01 != (UserState *)0x0);
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
