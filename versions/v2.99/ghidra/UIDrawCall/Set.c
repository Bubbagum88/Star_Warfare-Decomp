// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__Set (UIDrawCall_o* __this, BetterList_Vector3__o* verts, BetterList_Vector3__o* norms, BetterList_Vector4__o* tans, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x4b6790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::Set(UIDrawCall *__this,void *verts,void *norms,void *tans,void *uvs,void *cols,
                    void *method)

{
  uint uVar1;
  UnityEngine_GameObject *pUVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_Texture *x;
  UnityEngine_Texture *y;
  UnityEngine_Mesh *pUVar4;
  void *pvVar5;
  System_String *message;
  void *pvVar6;
  undefined4 uVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_00;
  int iVar8;
  UnityEngine_MeshFilter *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Material *pUVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_30;
  undefined4 uStack_2c;
  bool bStack_25;
  
  if (cRam00e72f70 == '\0') {
    func_0x00b9583c(0x2c90);
    cRam00e72f70 = '\x01';
  }
  bStack_25 = false;
  if (verts == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar12 = *(uint *)((int)verts + 0xc);
  if (0 < (int)uVar12) {
    if (uvs == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = *(uint *)((int)uvs + 0xc);
    if (uVar12 == uVar1) {
      if (cols == (void *)0x0) {
        uVar1 = func_0x00bbf674();
      }
      bVar13 = (uVar12 & 3) == 0;
      if (bVar13) {
        uVar1 = *(uint *)((int)cols + 0xc);
      }
      if (bVar13 && uVar12 == uVar1) {
        pUVar10 = (UnityEngine_Object *)__this->mFilter;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar13 = UnityEngine.Object::op_Equality
                           ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar13) {
          pUVar2 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68fe0);
          __this->mFilter = (UnityEngine_MeshFilter *)pWVar3;
        }
        else {
          pWVar3 = (WWWBehaviorScript *)__this->mFilter;
        }
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar13 = UnityEngine.Object::op_Equality
                           ((void *)0x0,(UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar13) {
          pUVar2 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar2,_DAT_00e69598);
          __this->mFilter = (UnityEngine_MeshFilter *)pWVar3;
        }
        pUVar10 = (UnityEngine_Object *)__this->mRen;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar13 = UnityEngine.Object::op_Equality
                           ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar13) {
          pUVar2 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e6959c);
          __this->mRen = (UnityEngine_MeshRenderer *)pWVar3;
        }
        else {
          pWVar3 = (WWWBehaviorScript *)__this->mRen;
        }
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar13 = UnityEngine.Object::op_Equality
                           ((void *)0x0,(UnityEngine_Object *)pWVar3,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar13) {
          pUVar2 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar2 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pWVar3 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar2,_DAT_00e695a0);
          __this->mRen = (UnityEngine_MeshRenderer *)pWVar3;
          pvVar6 = extraout_r1;
LAB_004c6c48:
          UpdateMaterials(__this,pvVar6);
          pvVar5 = extraout_r3_01;
        }
        else {
          pUVar10 = (UnityEngine_Object *)__this->mClippedMat;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar13 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
          pvVar5 = extraout_r3;
          if (bVar13) {
            pUVar11 = __this->mClippedMat;
            if (pUVar11 == (UnityEngine_Material *)0x0) {
              func_0x00bbf674();
            }
            x = UnityEngine.Material::get_mainTexture(pUVar11,(void *)0x0);
            pUVar11 = __this->mSharedMat;
            if (pUVar11 == (UnityEngine_Material *)0x0) {
              func_0x00bbf674();
            }
            y = UnityEngine.Material::get_mainTexture(pUVar11,(void *)0x0);
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar13 = UnityEngine.Object::op_Inequality
                               ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)y,
                                (void *)0x0);
            pvVar6 = extraout_r1_00;
            pvVar5 = extraout_r3_00;
            if (bVar13) goto LAB_004c6c48;
          }
        }
        if (verts == (void *)0x0) {
          func_0x00bbf674();
          pvVar5 = extraout_r3_02;
        }
        uVar7 = _DAT_00e635fc;
        if (*(int *)((int)verts + 0xc) < 65000) {
          iVar8 = ((int)uVar12 >> 1) * 3;
          if (__this->mIndices == (void *)0x0) {
            bStack_25 = true;
          }
          else {
            bStack_25 = *(int *)((int)__this->mIndices + 0xc) != iVar8;
            if (!bStack_25) goto LAB_004c6f58;
          }
          func_0x00b89484(_DAT_00e635fc);
          pvVar6 = (void *)func_0x00bd28a4(uVar7,iVar8);
          __this->mIndices = pvVar6;
          pvVar5 = extraout_r3_03;
          if (0 < (int)uVar12) {
            uVar1 = 0;
            iVar8 = 0;
            while( true ) {
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
                pvVar5 = extraout_r3_04;
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar1) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar5 = extraout_r3_05;
              }
              *(int *)((int)pvVar6 + uVar1 * 4 + 0x10) = iVar8;
              pvVar6 = __this->mIndices;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
                pvVar5 = extraout_r3_06;
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar1 + 1) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar5 = extraout_r3_07;
              }
              *(int *)((int)pvVar6 + uVar1 * 4 + 0x14) = iVar8 + 1;
              pvVar6 = __this->mIndices;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
                pvVar5 = extraout_r3_08;
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar1 + 2) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar5 = extraout_r3_09;
              }
              *(int *)((int)pvVar6 + uVar1 * 4 + 0x18) = iVar8 + 2;
              pvVar6 = __this->mIndices;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
                pvVar5 = extraout_r3_10;
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar1 + 3) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar5 = extraout_r3_11;
              }
              *(int *)((int)pvVar6 + uVar1 * 4 + 0x1c) = iVar8 + 2;
              pvVar6 = __this->mIndices;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
                pvVar5 = extraout_r3_12;
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar1 + 4) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar5 = extraout_r3_13;
              }
              *(int *)((int)pvVar6 + uVar1 * 4 + 0x20) = iVar8 + 3;
              pvVar6 = __this->mIndices;
              if (pvVar6 == (void *)0x0) {
                func_0x00bbf674();
                pvVar5 = extraout_r3_14;
              }
              if (*(uint *)((int)pvVar6 + 0xc) <= uVar1 + 5) {
                uVar7 = func_0x00bc04b4();
                func_0x00bbf534(uVar7,0);
                pvVar5 = extraout_r3_15;
              }
              *(int *)((int)pvVar6 + uVar1 * 4 + 0x24) = iVar8;
              if ((int)uVar12 <= iVar8 + 4) break;
              pvVar6 = __this->mIndices;
              uVar1 = uVar1 + 6;
              iVar8 = iVar8 + 4;
            }
          }
LAB_004c6f58:
          if (verts == (void *)0x0) {
            func_0x00bbf674();
            pUVar4 = GetMesh(__this,&bStack_25,iRam0000000c,method_00);
            func_0x00bbf674();
          }
          else {
            pUVar4 = GetMesh(__this,&bStack_25,*(int *)((int)verts + 0xc),pvVar5);
          }
          pvVar5 = BetterList<Vector3>::ToArray(verts,_DAT_00e695a4);
          if (pUVar4 == (UnityEngine_Mesh *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Mesh::set_vertices(pUVar4,pvVar5,(void *)0x0);
          if (norms != (void *)0x0) {
            pvVar5 = BetterList<Vector3>::ToArray(norms,_DAT_00e695a4);
            if (pUVar4 == (UnityEngine_Mesh *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Mesh::set_normals(pUVar4,pvVar5,(void *)0x0);
          }
          if (tans != (void *)0x0) {
            pvVar5 = BetterList<Vector4>::ToArray(tans,_DAT_00e695a8);
            if (pUVar4 == (UnityEngine_Mesh *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Mesh::set_tangents(pUVar4,pvVar5,(void *)0x0);
          }
          if (uvs == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar5 = BetterList<Vector2>::ToArray(uvs,_DAT_00e695ac);
          if (pUVar4 == (UnityEngine_Mesh *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Mesh::set_uv(pUVar4,pvVar5,(void *)0x0);
          if (cols == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar5 = BetterList<Color32>::ToArray(cols,_DAT_00e695b0);
          if (pUVar4 == (UnityEngine_Mesh *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Mesh::set_colors32(pUVar4,pvVar5,(void *)0x0);
          if (bStack_25 != false) {
            pvVar5 = __this->mIndices;
            if (pUVar4 == (UnityEngine_Mesh *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Mesh::set_triangles(pUVar4,pvVar5,(void *)0x0);
          }
          if (pUVar4 == (UnityEngine_Mesh *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Mesh::RecalculateBounds(pUVar4,(void *)0x0);
          pUVar9 = __this->mFilter;
          if (pUVar9 == (UnityEngine_MeshFilter *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.MeshFilter::set_mesh(pUVar9,pUVar4,(void *)0x0);
          return;
        }
        pUVar9 = __this->mFilter;
        if (pUVar9 == (UnityEngine_MeshFilter *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = UnityEngine.MeshFilter::get_mesh(pUVar9,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar13 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar13) {
          pUVar9 = __this->mFilter;
          if (pUVar9 == (UnityEngine_MeshFilter *)0x0) {
            func_0x00bbf674();
          }
          pUVar4 = UnityEngine.MeshFilter::get_mesh(pUVar9,(void *)0x0);
          if (pUVar4 == (UnityEngine_Mesh *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Mesh::Clear(pUVar4,(void *)0x0);
        }
        if (verts == (void *)0x0) {
          func_0x00bbf674();
        }
        uStack_2c = *(undefined4 *)((int)verts + 0xc);
        pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&uStack_2c);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        message = System.String::Concat((void *)0x0,_DAT_00e72040,pvVar5,(void *)0x0);
        goto LAB_004c69c4;
      }
    }
  }
  pUVar9 = __this->mFilter;
  if (pUVar9 == (UnityEngine_MeshFilter *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.MeshFilter::get_mesh(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar13 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0
                     );
  if (bVar13) {
    pUVar9 = __this->mFilter;
    if (pUVar9 == (UnityEngine_MeshFilter *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.MeshFilter::get_mesh(pUVar9,(void *)0x0);
    if (pUVar4 == (UnityEngine_Mesh *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Mesh::Clear(pUVar4,(void *)0x0);
  }
  uStack_30 = uVar12;
  pvVar5 = (void *)func_0x00bcd24c(_DAT_00e635dc,&uStack_30);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  message = System.String::Concat((void *)0x0,_DAT_00e72044,pvVar5,(void *)0x0);
LAB_004c69c4:
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
  return;
}
