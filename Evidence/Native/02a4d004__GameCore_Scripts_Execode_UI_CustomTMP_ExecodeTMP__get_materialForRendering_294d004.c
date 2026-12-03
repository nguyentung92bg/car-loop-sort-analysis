/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_materialForRendering
UnityEngine_Material_o* _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_materialForRendering (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$get_materialForRendering
   UnityEngine_Material_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_materialForRendering
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_materialForRendering_294d004
               (undefined1 param_1 [16],float param_2,float param_3,float param_4,long *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  long lStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646daaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daaa = 1;
  }
  uVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(param_5);
  lVar12 = *(long *)puVar1;
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c(lVar12);
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  puVar2 = PTR_DAT_060da660;
  if ((uVar6 & 1) == 0) {
    if ((bRam000000000647da2a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060da660,0);
      bRam000000000647da2a = 1;
    }
    lVar12 = param_5[0x22];
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam000000000647dbbc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060db6a8,lVar12,0);
      FUN_028c25b8(PTR_DAT_060db6b0);
      FUN_028c25b8(PTR_DAT_060db6b8);
      FUN_028c25b8(PTR_DAT_060db6c0);
      FUN_028c25b8(PTR_DAT_0606d8f8);
      FUN_028c25b8(PTR_DAT_060db6c8);
      FUN_028c25b8(PTR_DAT_060db6d0);
      FUN_028c25b8(PTR_DAT_060db6d8);
      bRam000000000647dbbc = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar12,0,0);
    puVar2 = PTR_DAT_060db6d8;
    puVar1 = PTR_DAT_060db6c8;
    lVar11 = 0;
    if ((uVar6 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_060db6d8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar11 = TMPro_TMP_ListPool_object___Get_39d999c(*(undefined8 *)puVar1);
      if ((param_5 == (long *)0x0) ||
         (UnityEngine_Component__GetComponents_object__3104958
                    (param_5,lVar11,*(undefined8 *)PTR_DAT_060db6a8), puVar3 = PTR_DAT_060db6c0,
         puVar1 = PTR_DAT_060db6b0, lVar11 == 0)) {
LAB_058976c8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (0 < *(int *)(lVar11 + 0x18)) {
        iVar14 = 0;
        do {
          plVar9 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                     (lVar11,iVar14,*(undefined8 *)puVar3);
          if (plVar9 == (long *)0x0) goto LAB_058976c8;
          lVar7 = *plVar9;
          uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar6 != 0) {
            piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
                puVar10 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_05897660;
              }
              uVar6 = uVar6 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar6 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_05897660:
          lVar12 = (*(code *)*puVar10)(plVar9,lVar12,puVar10[1]);
          iVar14 = iVar14 + 1;
        } while (iVar14 < *(int *)(lVar11 + 0x18));
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      TMPro_TMP_ListPool_object___Release_39d9a34(lVar11,*(undefined8 *)PTR_DAT_060db6d0);
      lVar11 = lVar12;
    }
    return lVar11;
  }
                    /* try { // try from 02a4d06c to 02b4d0c7 has its CatchHandler @ 02a4e960 */
  lVar12 = param_5[0xf9];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  plVar9 = param_5 + 0xf9;
  uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar12,0,0);
  if ((uVar6 & 1) != 0) {
    lVar12 = (**(code **)(*param_5 + 0x568))(param_5,*(undefined8 *)(*param_5 + 0x570));
    if (lVar12 == 0) goto LAB_02a4d10c;
    lVar12 = UnityEngine_Material__get_shader_5844d2c(lVar12,0);
    *plVar9 = lVar12;
    thunk_FUN_028d9024(plVar9,lVar12);
  }
  lVar12 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(param_5);
  uVar5 = TMPro_TextMeshProUGUI__get_materialForRendering_5758480(param_5,0);
  puVar1 = PTR_DAT_0606fc98;
  if (lVar12 == 0) {
LAB_02a4d10c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = *plVar9;
                    /* try { // try from 02a4d0f4 to 02b4d14f has its CatchHandler @ 02a4e95c */
  if ((bRam000000000646dac1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606fc98);
    FUN_028c25b8(PTR_DAT_06074f78);
    bRam000000000646dac1 = 1;
  }
  fVar23 = *(float *)(lVar12 + 0x20);
  fVar24 = *(float *)(lVar12 + 0x24);
  fVar25 = *(float *)(lVar12 + 0x28);
  fVar26 = *(float *)(lVar12 + 0x2c);
  lVar7 = UnityEngine_Component__GetComponent_object__3103db0(lVar12,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06074f78;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar15 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar7,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar18 = (ulong)(uint)(fVar26 * param_4);
  uVar17 = (ulong)(uint)(fVar25 * param_3);
  uVar6 = (ulong)(uint)(fVar24 * param_2);
  uVar16 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__ConvertToCurrentColorSpace_294f634
                     (fVar23 * fVar15,uVar6,uVar17,uVar18);
  uVar19 = *(undefined4 *)(lVar12 + 0x30);
  uVar20 = *(undefined4 *)(lVar12 + 0x34);
  uVar21 = *(undefined4 *)(lVar12 + 0x38);
  uVar22 = *(undefined4 *)(lVar12 + 0x3c);
  if ((bRam000000000646dab6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075038);
    FUN_028c25b8(PTR_DAT_06075040);
    FUN_028c25b8(PTR_DAT_06075048);
    FUN_028c25b8(PTR_DAT_0606f498);
    FUN_028c25b8(PTR_DAT_06074f78);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075050);
    FUN_028c25b8(PTR_DAT_06075010);
    FUN_028c25b8(PTR_DAT_06074ff8);
    FUN_028c25b8(PTR_DAT_06075018);
    FUN_028c25b8(PTR_DAT_06075020);
    FUN_028c25b8(PTR_DAT_06075008);
    FUN_028c25b8(PTR_DAT_06075028);
    FUN_028c25b8(PTR_DAT_06075030);
    bRam000000000646dab6 = 1;
  }
  puVar2 = PTR_DAT_06075050;
  puVar1 = PTR_DAT_06074f78;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  lStack_d8 = 0;
  if (lVar11 != 0) {
    uVar4 = UnityEngine_Object__GetInstanceID_586c12c(lVar11,0);
    System_ValueTuple_Color__object__int__float__float__float__float____ctor_3e80578
              (uVar16,uVar6,uVar17,uVar18,uVar19,uVar20,uVar21,uVar22,&uStack_d0,uVar5,uVar4,
               *(undefined8 *)puVar2);
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c();
      lVar12 = *(long *)puVar1;
    }
    lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
    if (lVar12 != 0) {
      uStack_98 = uStack_c8;
      uStack_a0 = uStack_d0;
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      uStack_78 = uStack_a8;
      uStack_80 = uStack_b0;
      uVar8 = System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___TryGetValue_467a1fc
                        (lVar12,&uStack_a0,&lStack_d8,*(undefined8 *)PTR_DAT_06075048);
      if ((uVar8 & 1) == 0) {
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
        UnityEngine_Material___ctor_5844c1c(lVar12,uVar5,0);
        lStack_d8 = lVar12;
        if ((((((lVar12 == 0) ||
               (UnityEngine_Material__set_shader_5844d68(lVar12,lVar11,0), lStack_d8 == 0)) ||
              (UnityEngine_Material__CopyPropertiesFromMaterial_5845cf0(lStack_d8,uVar5,0),
              lStack_d8 == 0)) ||
             ((UnityEngine_Material__EnableKeyword_58458a4
                         (lStack_d8,*(undefined8 *)PTR_DAT_06075008,0), lStack_d8 == 0 ||
              (UnityEngine_Material__EnableKeyword_58458a4
                         (lStack_d8,*(undefined8 *)PTR_DAT_06074ff8,0), lStack_d8 == 0)))) ||
            ((UnityEngine_Material__SetColor_5844fa4
                        (uVar16,uVar6,uVar17,uVar18,lStack_d8,*(undefined8 *)PTR_DAT_06075028,0),
             lStack_d8 == 0 ||
             ((UnityEngine_Material__SetFloat_5846984
                         (uVar19,lStack_d8,*(undefined8 *)PTR_DAT_06075030,0), lStack_d8 == 0 ||
              (UnityEngine_Material__SetFloat_5846984
                         (uVar20,lStack_d8,*(undefined8 *)PTR_DAT_06075020,0), lStack_d8 == 0))))))
           || (UnityEngine_Material__SetFloat_5846984
                         (uVar21,lStack_d8,*(undefined8 *)PTR_DAT_06075010,0), lStack_d8 == 0))
        goto LAB_02a4f630;
        UnityEngine_Material__SetFloat_5846984(uVar22,lStack_d8,*(undefined8 *)PTR_DAT_06075018,0);
        lVar12 = *(long *)puVar1;
        if (*(int *)(lVar12 + 0xe0) == 0) {
          FUN_028c272c();
          lVar12 = *(long *)puVar1;
        }
        lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
        if (lVar12 == 0) goto LAB_02a4f630;
        uStack_98 = uStack_c8;
        uStack_a0 = uStack_d0;
        uStack_88 = uStack_b8;
        uStack_90 = uStack_c0;
        uStack_78 = uStack_a8;
        uStack_80 = uStack_b0;
        System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___Add_46782ec
                  (lVar12,&uStack_a0,lStack_d8,*(undefined8 *)PTR_DAT_06075038);
      }
      lVar12 = lStack_d8;
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar12,0,0);
      if ((uVar6 & 1) != 0) {
        lVar12 = *(long *)puVar1;
        if (*(int *)(lVar12 + 0xe0) == 0) {
          FUN_028c272c();
          lVar12 = *(long *)puVar1;
        }
        lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 0x10);
        if (lVar12 == 0) goto LAB_02a4f630;
        uStack_98 = uStack_c8;
        uStack_a0 = uStack_d0;
        uStack_88 = uStack_b8;
        uStack_90 = uStack_c0;
        uStack_78 = uStack_a8;
        uStack_80 = uStack_b0;
        System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___Remove_4679a34
                  (lVar12,&uStack_a0,*(undefined8 *)PTR_DAT_06075040);
        lStack_d8 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial_294f218
                              (uStack_d0 & 0xffffffff,uStack_d0._4_4_,uStack_c8 & 0xffffffff,
                               uStack_c8._4_4_,uStack_b8._4_4_,uStack_b0 & 0xffffffff,
                               uStack_b0._4_4_,uStack_a8 & 0xffffffff,uStack_c0,lVar11);
      }
      return lStack_d8;
    }
  }
LAB_02a4f630:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

