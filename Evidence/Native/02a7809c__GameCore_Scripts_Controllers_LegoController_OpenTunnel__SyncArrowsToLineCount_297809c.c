/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SyncArrowsToLineCount
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SyncArrowsToLineCount (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SyncArrowsToLineCount
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SyncArrowsToLineCount
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SyncArrowsToLineCount_297809c
               (undefined1 param_1 [16],float param_2,float param_3,long param_4,int param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if (param_5 < 2) {
    param_5 = 1;
  }
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingArrowsForLineCount_2977c7c
            (param_4,param_5);
  if ((bRam000000000646dc27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_06070ab8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc27 = 1;
  }
  puVar1 = PTR_DAT_06070ab8;
  if (*(long *)(param_4 + 0x168) != 0) {
    if (*(int *)(*(long *)(param_4 + 0x168) + 0x18) == 0) {
      return;
    }
    fVar9 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                             (param_4);
    fVar17 = param_2;
    fVar13 = param_3;
    fVar10 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                              (param_4);
    fVar10 = fVar10 - fVar9;
    fVar17 = fVar17 - param_2;
    fVar13 = fVar13 - param_3;
    fVar14 = fVar13 * fVar13 + fVar10 * fVar10 + fVar17 * fVar17;
    if (fVar14 <= **(float **)(*(long *)puVar1 + 0xb8)) {
      if ((bRam000000000646dc28 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070e00);
        FUN_028c25b8(PTR_DAT_06070e08);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646dc28 = 1;
      }
      puVar2 = PTR_DAT_06070e08;
      puVar1 = PTR_DAT_0606d8f8;
      lVar3 = *(long *)(param_4 + 0x168);
      if (lVar3 != 0) {
        iVar8 = 0;
        do {
          if (*(int *)(lVar3 + 0x18) <= iVar8) {
            return;
          }
          uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,iVar8,*(undefined8 *)puVar2);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
          if ((uVar4 & 1) != 0) {
            if ((*(long *)(param_4 + 0x168) == 0) ||
               (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (*(long *)(param_4 + 0x168),iVar8,*(undefined8 *)puVar2),
               lVar3 == 0)) break;
            UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
          }
          lVar3 = *(long *)(param_4 + 0x168);
          iVar8 = iVar8 + 1;
        } while (lVar3 != 0);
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
    fVar14 = SQRT(fVar14);
    if (fVar14 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar7 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar15 = *pfVar7;
      fVar16 = pfVar7[1];
      fVar14 = pfVar7[2];
    }
    else {
      fVar15 = fVar10 / fVar14;
      fVar16 = fVar17 / fVar14;
      fVar14 = fVar13 / fVar14;
    }
    puVar2 = PTR_DAT_06070e08;
    puVar1 = PTR_DAT_0606d8f8;
    lVar3 = *(long *)(param_4 + 0x168);
    if (lVar3 != 0) {
      fVar17 = fVar17 * fVar16;
      fVar13 = fVar13 * fVar14;
      iVar8 = 0;
      fVar10 = fVar13 + fVar10 * fVar15 + fVar17;
      do {
        if (*(int *)(lVar3 + 0x18) <= iVar8) {
          return;
        }
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar3,iVar8,*(undefined8 *)puVar2);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
        if ((uVar4 & 1) == 0) {
          if ((lVar3 == 0) ||
             (lVar5 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0), lVar5 == 0)) break;
          fVar11 = (float)UnityEngine_Transform__get_position_5873c08(lVar5,0);
          fVar12 = fVar17 - param_2;
          fVar13 = fVar13 - param_3;
          fVar17 = fVar14 * fVar13;
          UnityEngine_GameObject__SetActive_5868b78
                    (lVar3,*(float *)(param_4 + 0x14c) +
                           fVar17 + fVar15 * (fVar11 - fVar9) + fVar16 * fVar12 <= fVar10,0);
        }
        lVar3 = *(long *)(param_4 + 0x168);
        iVar8 = iVar8 + 1;
      } while (lVar3 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

