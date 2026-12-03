/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyInitialLineScales
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialLineScales (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyInitialLineScales
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialLineScales
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialLineScales_2975b3c
               (long *param_1)

{
  float *pfVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if ((bRam000000000646dc19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070060);
    bRam000000000646dc19 = 1;
  }
  iVar5 = (**(code **)(*param_1 + 1000))(param_1,*(undefined8 *)(*param_1 + 0x3f0));
  puVar3 = PTR_DAT_0606f198;
  lVar11 = param_1[5];
  if ((char)param_1[0x20] == '\0') {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar8 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
    pfVar10 = (float *)(puVar8 + 1);
    pfVar1 = (float *)(puVar8 + 2);
  }
  else {
    pfVar1 = (float *)((long)param_1 + 0x10c);
    puVar8 = (undefined4 *)((long)param_1 + 0x104);
    pfVar10 = (float *)(param_1 + 0x21);
  }
  if (lVar11 != 0) {
    fVar19 = *pfVar1;
    fVar17 = *pfVar10;
    UnityEngine_Transform__set_localPosition_5873194(*puVar8,lVar11,0);
    lVar11 = param_1[5];
    if (lVar11 != 0) {
      fVar12 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar11,0);
      if (cRam000000000646d651 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d651 = '\x01';
      }
      lVar9 = *(long *)(*(long *)puVar3 + 0xb8);
      fVar13 = (float)(iVar5 + -1) * 2.75;
      iVar2 = iVar5;
      if (iVar5 + -1 == 0 || iVar5 < 1) {
        iVar2 = 1;
      }
      fVar17 = fVar17 + fVar13 * *(float *)(lVar9 + 0x58);
      fVar19 = fVar19 + fVar13 * *(float *)(lVar9 + 0x5c);
      UnityEngine_Transform__set_localPosition_5873194
                (fVar12 + fVar13 * *(float *)(lVar9 + 0x54),lVar11,0);
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBoneLayout_29765c0
                (_UNK_012b5e5c,param_1,iVar5,0,6);
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__UpdateTunnelCollider_2976958
                (param_1,iVar5);
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__BuildGroundGrid_2976a20
                (param_1,iVar5);
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingArrowsForLineCount_2977c7c
                (param_1,iVar2);
      if ((bRam000000000646dc27 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070e00);
        FUN_028c25b8(PTR_DAT_06070e08);
        FUN_028c25b8(PTR_DAT_06070ab8);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646dc27 = 1;
      }
      puVar3 = PTR_DAT_06070ab8;
      if (param_1[0x2d] != 0) {
        if (*(int *)(param_1[0x2d] + 0x18) == 0) {
          return;
        }
        fVar14 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                                  (param_1);
        fVar12 = fVar17;
        fVar13 = fVar19;
        fVar15 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                                  (param_1);
        fVar15 = fVar15 - fVar14;
        fVar12 = fVar12 - fVar17;
        fVar13 = fVar13 - fVar19;
        fVar20 = fVar13 * fVar13 + fVar15 * fVar15 + fVar12 * fVar12;
        if (fVar20 <= **(float **)(*(long *)puVar3 + 0xb8)) {
          if ((bRam000000000646dc28 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06070e00);
            FUN_028c25b8(PTR_DAT_06070e08);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            bRam000000000646dc28 = 1;
          }
          puVar4 = PTR_DAT_06070e08;
          puVar3 = PTR_DAT_0606d8f8;
          lVar11 = param_1[0x2d];
          if (lVar11 != 0) {
            iVar5 = 0;
            do {
              if (*(int *)(lVar11 + 0x18) <= iVar5) {
                return;
              }
              uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar11,iVar5,*(undefined8 *)puVar4);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c(*(long *)puVar3);
              }
              uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
              if ((uVar6 & 1) != 0) {
                if ((param_1[0x2d] == 0) ||
                   (lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (param_1[0x2d],iVar5,*(undefined8 *)puVar4), lVar11 == 0))
                break;
                UnityEngine_GameObject__SetActive_5868b78(lVar11,1,0);
              }
              lVar11 = param_1[0x2d];
              iVar5 = iVar5 + 1;
            } while (lVar11 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (cRam000000000646d45c == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d45c = '\x01';
        }
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        fVar20 = SQRT(fVar20);
        if (fVar20 <= _UNK_012b5c78) {
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          pfVar10 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          fVar21 = *pfVar10;
          fVar22 = pfVar10[1];
          fVar20 = pfVar10[2];
        }
        else {
          fVar21 = fVar15 / fVar20;
          fVar22 = fVar12 / fVar20;
          fVar20 = fVar13 / fVar20;
        }
        puVar4 = PTR_DAT_06070e08;
        puVar3 = PTR_DAT_0606d8f8;
        lVar11 = param_1[0x2d];
        if (lVar11 != 0) {
          fVar12 = fVar12 * fVar22;
          fVar13 = fVar13 * fVar20;
          iVar5 = 0;
          fVar15 = fVar13 + fVar15 * fVar21 + fVar12;
          do {
            if (*(int *)(lVar11 + 0x18) <= iVar5) {
              return;
            }
            lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar11,iVar5,*(undefined8 *)puVar4);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar3);
            }
            uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar11,0,0);
            if ((uVar6 & 1) == 0) {
              if ((lVar11 == 0) ||
                 (lVar9 = UnityEngine_GameObject__get_transform_5868abc(lVar11,0), lVar9 == 0))
              break;
              fVar16 = (float)UnityEngine_Transform__get_position_5873c08(lVar9,0);
              fVar18 = fVar12 - fVar17;
              fVar13 = fVar13 - fVar19;
              fVar12 = fVar20 * fVar13;
              UnityEngine_GameObject__SetActive_5868b78
                        (lVar11,*(float *)((long)param_1 + 0x14c) +
                                fVar12 + fVar21 * (fVar16 - fVar14) + fVar22 * fVar18 <= fVar15,0);
            }
            lVar11 = param_1[0x2d];
            iVar5 = iVar5 + 1;
          } while (lVar11 != 0);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

