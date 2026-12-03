/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$SetOutlineColor
void _GameCore_Modules_Race_Scripts_RankIndicator__SetOutlineColor (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, bool mainPlayer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RankIndicator$$SetOutlineColor
   void _GameCore_Modules_Race_Scripts_RankIndicator__SetOutlineColor
   (_GameCore_Modules_Race_Scripts_RankIndicator_o* __this, int32_t rank, bool mainPlayer, const
   MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_RankIndicator__SetOutlineColor_29b9890
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5,int param_6,ulong param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  if ((bRam000000000646de9c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060776e8);
    FUN_028c25b8(PTR_DAT_06074f78);
    FUN_028c25b8(PTR_DAT_06075010);
    FUN_028c25b8(PTR_DAT_06075018);
    FUN_028c25b8(PTR_DAT_06075020);
    FUN_028c25b8(PTR_DAT_06075028);
    FUN_028c25b8(PTR_DAT_06075030);
    bRam000000000646de9c = 1;
  }
  puVar5 = PTR_DAT_06075030;
  puVar4 = PTR_DAT_06075020;
  puVar3 = PTR_DAT_06075018;
  puVar2 = PTR_DAT_06075010;
  puVar1 = PTR_DAT_06074f78;
  if (param_6 == 3) {
    plVar10 = (long *)(param_5 + 0x60);
  }
  else if (param_6 == 2) {
    plVar10 = (long *)(param_5 + 0x50);
  }
  else if (param_6 == 1) {
    plVar10 = (long *)(param_5 + 0x40);
  }
  else if ((param_7 & 1) == 0) {
    plVar10 = (long *)(param_5 + 0x38);
  }
  else {
    plVar10 = (long *)(param_5 + 0x30);
  }
  lVar11 = *plVar10;
  plVar10 = *(long **)(param_5 + 0x20);
  if ((plVar10 == (long *)0x0) || (*plVar10 != *(long *)PTR_DAT_060776e8)) {
    if (lVar11 != 0) {
      uVar16 = UnityEngine_Material__GetColor_5844e80(lVar11,*(undefined8 *)PTR_DAT_06075028,0);
      uVar8 = UnityEngine_Material__get_shader_5844d2c(lVar11,0);
      uVar17 = UnityEngine_Material__GetFloat_5846db0(lVar11,*(undefined8 *)puVar5,0);
      uVar18 = UnityEngine_Material__GetFloat_5846db0(lVar11,*(undefined8 *)puVar4,0);
      uVar19 = UnityEngine_Material__GetFloat_5846db0(lVar11,*(undefined8 *)puVar2,0);
      uVar20 = UnityEngine_Material__GetFloat_5846db0(lVar11,*(undefined8 *)puVar3,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar11 = _GameCore_Scripts_Execode_UI_CustomTMP_MaterialsLibrary__GetModifiedUnderlayMaterial_294f218
                         (uVar16,param_2,param_3,param_4,uVar17,uVar18,uVar19,uVar20,lVar11,uVar8,0)
      ;
      puVar1 = PTR_DAT_0606d8f8;
      if (plVar10 != (long *)0x0) {
        if ((bRam000000000647db69 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,lVar11,0);
          bRam000000000647db69 = 1;
        }
        lVar12 = plVar10[0x22];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = UnityEngine_Object__op_Inequality_58688bc(lVar12,0,0);
        if ((uVar9 & 1) != 0) {
          lVar12 = plVar10[0x22];
          if ((lVar12 == 0) ||
             (iVar6 = UnityEngine_Object__GetInstanceID_586c12c(lVar12,0), lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          iVar7 = UnityEngine_Object__GetInstanceID_586c12c(lVar11,0);
          if (iVar6 == iVar7) {
            return;
          }
        }
        plVar10[0x22] = lVar11;
        thunk_FUN_028d9024(plVar10 + 0x22,lVar11);
        uVar15 = (**(code **)(*plVar10 + 0x7a8))(plVar10,*(undefined8 *)(*plVar10 + 0x7b0));
        *(undefined4 *)(plVar10 + 0xc3) = uVar15;
        *(undefined1 *)(plVar10 + 0x6e) = 1;
        (**(code **)(*plVar10 + 0x2f8))(plVar10,*(undefined8 *)(*plVar10 + 0x300));
                    /* WARNING: Could not recover jumptable at 0x0587e4ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x308))(plVar10,*(undefined8 *)(*plVar10 + 0x310));
        return;
      }
    }
  }
  else if (lVar11 != 0) {
    fVar14 = (float)UnityEngine_Material__GetColor_5844e80(lVar11,*(undefined8 *)PTR_DAT_06075028,0)
    ;
    fVar26 = (float)param_4;
    fVar24 = (float)param_3;
    fVar22 = (float)param_2;
    lVar11 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                       (plVar10,0);
    puVar1 = PTR_DAT_0606fc98;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar21 = fVar22;
    fVar23 = fVar24;
    fVar25 = fVar26;
    if ((bRam000000000646dac0 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606fc98);
      FUN_028c25b8(PTR_DAT_06074fb0);
      bRam000000000646dac0 = 1;
    }
    lVar12 = UnityEngine_Component__GetComponent_object__3103db0(lVar11,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_06074fb0;
    if (lVar12 != 0) {
      fVar13 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar12,0);
      *(float *)(lVar11 + 0x20) = fVar14 * fVar13;
      *(float *)(lVar11 + 0x24) = fVar22 * fVar21;
      *(float *)(lVar11 + 0x28) = fVar24 * fVar23;
      *(float *)(lVar11 + 0x2c) = fVar26 * fVar25;
      plVar10 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                  (lVar11,*(undefined8 *)puVar1);
      if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar10 + 0x2d8))(plVar10,*(undefined8 *)(*plVar10 + 0x2e0));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

