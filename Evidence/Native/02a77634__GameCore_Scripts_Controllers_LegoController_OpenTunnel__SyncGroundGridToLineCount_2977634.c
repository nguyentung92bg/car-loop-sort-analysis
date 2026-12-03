/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SyncGroundGridToLineCount
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SyncGroundGridToLineCount (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SyncGroundGridToLineCount
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SyncGroundGridToLineCount
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SyncGroundGridToLineCount_2977634
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,int param_5)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (param_5 < 2) {
    param_5 = 1;
  }
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingGroundCellsForLineCount_29772a0
            (param_4,param_5);
  if ((bRam000000000646dc23 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_06070ab8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc23 = 1;
  }
  puVar2 = PTR_DAT_06070ab8;
  if (*(long *)(param_4 + 0x160) != 0) {
    if (*(int *)(*(long *)(param_4 + 0x160) + 0x18) == 0) {
      return;
    }
    fVar10 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                              (param_4);
    fVar18 = param_2;
    fVar14 = param_3;
    fVar11 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                              (param_4);
    fVar11 = fVar11 - fVar10;
    fVar18 = fVar18 - param_2;
    fVar14 = fVar14 - param_3;
    fVar15 = fVar14 * fVar14 + fVar11 * fVar11 + fVar18 * fVar18;
    if (fVar15 <= **(float **)(*(long *)puVar2 + 0xb8)) {
      if ((bRam000000000646dc24 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070e00);
        FUN_028c25b8(PTR_DAT_06070e08);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646dc24 = 1;
      }
      puVar3 = PTR_DAT_06070e08;
      puVar2 = PTR_DAT_0606d8f8;
      lVar4 = *(long *)(param_4 + 0x160);
      if (lVar4 != 0) {
        iVar9 = 0;
        do {
          if (*(int *)(lVar4 + 0x18) <= iVar9) {
            return;
          }
          uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar4,iVar9,*(undefined8 *)puVar3);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
          if ((uVar5 & 1) != 0) {
            if ((*(long *)(param_4 + 0x160) == 0) ||
               (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (*(long *)(param_4 + 0x160),iVar9,*(undefined8 *)puVar3),
               lVar4 == 0)) break;
            UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
          }
          lVar4 = *(long *)(param_4 + 0x160);
          iVar9 = iVar9 + 1;
        } while (lVar4 != 0);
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
    fVar15 = SQRT(fVar15);
    if (fVar15 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar8 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar16 = *pfVar8;
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
    }
    else {
      fVar16 = fVar11 / fVar15;
      fVar17 = fVar18 / fVar15;
      fVar15 = fVar14 / fVar15;
    }
    puVar3 = PTR_DAT_06070e08;
    puVar2 = PTR_DAT_0606d8f8;
    fVar1 = _UNK_012b5b44;
    lVar4 = *(long *)(param_4 + 0x160);
    if (lVar4 != 0) {
      fVar18 = fVar18 * fVar17;
      fVar14 = fVar14 * fVar15;
      iVar9 = 0;
      fVar11 = fVar14 + fVar11 * fVar16 + fVar18;
      do {
        if (*(int *)(lVar4 + 0x18) <= iVar9) {
          return;
        }
        lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,iVar9,*(undefined8 *)puVar3);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar2);
        }
        uVar5 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
        if ((uVar5 & 1) == 0) {
          if ((lVar4 == 0) ||
             (lVar6 = UnityEngine_GameObject__get_transform_5868abc(lVar4,0), lVar6 == 0)) break;
          fVar12 = (float)UnityEngine_Transform__get_position_5873c08(lVar6,0);
          fVar13 = fVar18 - param_2;
          fVar14 = fVar14 - param_3;
          fVar18 = fVar15 * fVar14;
          UnityEngine_GameObject__SetActive_5868b78
                    (lVar4,fVar18 + fVar16 * (fVar12 - fVar10) + fVar17 * fVar13 + fVar1 <= fVar11,0
                    );
        }
        lVar4 = *(long *)(param_4 + 0x160);
        iVar9 = iVar9 + 1;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

