/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.UnderlayDrawer$$GetUnderlayMaterial
UnityEngine_Material_o* _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__GetUnderlayMaterial (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer_o* __this, UnityEngine_Material_o* material, UnityEngine_Shader_o* shader, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.UnderlayDrawer$$GetUnderlayMaterial
   UnityEngine_Material_o*
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__GetUnderlayMaterial
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer_o* __this,
   UnityEngine_Material_o* material, UnityEngine_Shader_o* shader, const MethodInfo* method); */

long _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__GetUnderlayMaterial_294d110
               (undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5,
               undefined8 param_6,long param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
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
  
  puVar1 = PTR_DAT_0606fc98;
  if ((bRam000000000646dac1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606fc98);
    FUN_028c25b8(PTR_DAT_06074f78);
    bRam000000000646dac1 = 1;
  }
  fVar15 = *(float *)(param_5 + 0x20);
  fVar16 = *(float *)(param_5 + 0x24);
  fVar17 = *(float *)(param_5 + 0x28);
  fVar18 = *(float *)(param_5 + 0x2c);
                    /* try { // try from 02a4d17c to 02b4d1d7 has its CatchHandler @ 02a4e958 */
  lVar4 = UnityEngine_Component__GetComponent_object__3103db0(param_5,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06074f78;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar7 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar4,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = (ulong)(uint)(fVar18 * param_4);
  uVar9 = (ulong)(uint)(fVar17 * param_3);
  uVar6 = (ulong)(uint)(fVar16 * param_2);
  uVar8 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__ConvertToCurrentColorSpace_294f634
                    (fVar15 * fVar7,uVar6,uVar9,uVar10);
  uVar11 = *(undefined4 *)(param_5 + 0x30);
  uVar12 = *(undefined4 *)(param_5 + 0x34);
  uVar13 = *(undefined4 *)(param_5 + 0x38);
  uVar14 = *(undefined4 *)(param_5 + 0x3c);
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
  if (param_7 != 0) {
    uVar3 = UnityEngine_Object__GetInstanceID_586c12c(param_7,0);
    System_ValueTuple_Color__object__int__float__float__float__float____ctor_3e80578
              (uVar8,uVar6,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,&uStack_d0,param_6,uVar3,
               *(undefined8 *)puVar2);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
    if (lVar4 != 0) {
      uStack_98 = uStack_c8;
      uStack_a0 = uStack_d0;
      uStack_88 = uStack_b8;
      uStack_90 = uStack_c0;
      uStack_78 = uStack_a8;
      uStack_80 = uStack_b0;
      uVar5 = System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___TryGetValue_467a1fc
                        (lVar4,&uStack_a0,&lStack_d8,*(undefined8 *)PTR_DAT_06075048);
      if ((uVar5 & 1) == 0) {
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f498);
        UnityEngine_Material___ctor_5844c1c(lVar4,param_6,0);
        lStack_d8 = lVar4;
        if ((((((lVar4 == 0) ||
               (UnityEngine_Material__set_shader_5844d68(lVar4,param_7,0), lStack_d8 == 0)) ||
              (UnityEngine_Material__CopyPropertiesFromMaterial_5845cf0(lStack_d8,param_6,0),
              lStack_d8 == 0)) ||
             ((UnityEngine_Material__EnableKeyword_58458a4
                         (lStack_d8,*(undefined8 *)PTR_DAT_06075008,0), lStack_d8 == 0 ||
              (UnityEngine_Material__EnableKeyword_58458a4
                         (lStack_d8,*(undefined8 *)PTR_DAT_06074ff8,0), lStack_d8 == 0)))) ||
            ((UnityEngine_Material__SetColor_5844fa4
                        (uVar8,uVar6,uVar9,uVar10,lStack_d8,*(undefined8 *)PTR_DAT_06075028,0),
             lStack_d8 == 0 ||
             ((UnityEngine_Material__SetFloat_5846984
                         (uVar11,lStack_d8,*(undefined8 *)PTR_DAT_06075030,0), lStack_d8 == 0 ||
              (UnityEngine_Material__SetFloat_5846984
                         (uVar12,lStack_d8,*(undefined8 *)PTR_DAT_06075020,0), lStack_d8 == 0))))))
           || (UnityEngine_Material__SetFloat_5846984
                         (uVar13,lStack_d8,*(undefined8 *)PTR_DAT_06075010,0), lStack_d8 == 0))
        goto LAB_02a4f630;
        UnityEngine_Material__SetFloat_5846984(uVar14,lStack_d8,*(undefined8 *)PTR_DAT_06075018,0);
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (lVar4 == 0) goto LAB_02a4f630;
        uStack_98 = uStack_c8;
        uStack_a0 = uStack_d0;
        uStack_88 = uStack_b8;
        uStack_90 = uStack_c0;
        uStack_78 = uStack_a8;
        uStack_80 = uStack_b0;
        System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___Add_46782ec
                  (lVar4,&uStack_a0,lStack_d8,*(undefined8 *)PTR_DAT_06075038);
      }
      lVar4 = lStack_d8;
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
      if ((uVar6 & 1) != 0) {
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (lVar4 == 0) goto LAB_02a4f630;
        uStack_98 = uStack_c8;
        uStack_a0 = uStack_d0;
        uStack_88 = uStack_b8;
        uStack_90 = uStack_c0;
        uStack_78 = uStack_a8;
        uStack_80 = uStack_b0;
        System_Collections_Generic_Dictionary_ValueTuple_Color__object__int__float__float__float__float___object___Remove_4679a34
                  (lVar4,&uStack_a0,*(undefined8 *)PTR_DAT_06075040);
        lStack_d8 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial_294f218
                              (uStack_d0 & 0xffffffff,uStack_d0._4_4_,uStack_c8 & 0xffffffff,
                               uStack_c8._4_4_,uStack_b8._4_4_,uStack_b0 & 0xffffffff,
                               uStack_b0._4_4_,uStack_a8 & 0xffffffff,uStack_c0,param_7);
      }
      return lStack_d8;
    }
  }
LAB_02a4f630:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

