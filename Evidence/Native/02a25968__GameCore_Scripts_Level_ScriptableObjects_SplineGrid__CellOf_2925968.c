/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$CellOf
int32_t _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellOf (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, double target, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$CellOf
   int32_t _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellOf
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, double target, const MethodInfo*
   method); */

int _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__CellOf_2925968
              (double param_1,long param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  if ((bRam000000000646d924 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060737d8);
    FUN_028c25b8(PTR_DAT_060734d8);
    FUN_028c25b8(PTR_DAT_060737b8);
    FUN_028c25b8(PTR_DAT_0606f378);
    bRam000000000646d924 = 1;
  }
  puVar4 = PTR_DAT_0606f378;
  if (((*(long *)(param_2 + 0x38) == 0) || (*(int *)(*(long *)(param_2 + 0x38) + 0x18) == 0)) ||
     (*(int *)(param_2 + 0x34) < 1)) {
    thunk_FUN_0284d920(PTR_DAT_060737f0);
    uVar8 = thunk_FUN_0287a350();
    uVar9 = thunk_FUN_0284d920(PTR_DAT_060737f8);
    System_ArgumentException___ctor_4e29fdc(uVar8,uVar9,0);
    uVar9 = thunk_FUN_0284d920(PTR_DAT_06073800);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,uVar9);
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d988 == '\0') {
    FUN_028c25b8(PTR_DAT_060737e8);
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d988 = '\x01';
  }
  puVar6 = PTR_DAT_060737b8;
  dVar15 = 0.0;
  if ((0.0 <= param_1) && (dVar15 = 1.0, param_1 <= 1.0)) {
    dVar15 = param_1;
  }
  if (0 < *(int *)(param_2 + 0x34)) {
    iVar10 = 0;
    do {
      if (*(long *)(param_2 + 0x38) == 0) goto LAB_02a25be8;
      dVar12 = (double)System_Collections_Generic_List_double___get_Item_3577c58
                                 (*(long *)(param_2 + 0x38),iVar10,*(undefined8 *)puVar6);
      if (*(long *)(param_2 + 0x38) == 0) goto LAB_02a25be8;
      iVar11 = iVar10 + 1;
      dVar13 = (double)System_Collections_Generic_List_double___get_Item_3577c58
                                 (*(long *)(param_2 + 0x38),iVar11,*(undefined8 *)puVar6);
      puVar5 = PTR_DAT_060734d8;
      dVar3 = _UNK_0127e9c8;
      dVar2 = _UNK_0127de20;
      iVar1 = *(int *)(param_2 + 0x34);
      if (iVar10 == iVar1 + -1) {
        if ((dVar12 <= dVar15) && (dVar15 <= dVar13)) {
          return iVar10;
        }
      }
      else if ((dVar12 <= dVar15) && (dVar15 < dVar13)) {
        return iVar10;
      }
      iVar10 = iVar11;
    } while (iVar11 < iVar1);
    if (0 < iVar1) {
      iVar11 = 0;
      iVar10 = 0;
      dVar12 = 1.7976931348623157e+308;
      do {
        if ((*(long *)(param_2 + 0x48) == 0) ||
           (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_2 + 0x48),iVar10,*(undefined8 *)puVar5), lVar7 == 0))
        {
LAB_02a25be8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        dVar13 = *(double *)(lVar7 + 0x18);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        dVar14 = ABS(dVar13 - dVar15);
        if ((dVar3 <= dVar15) || (dVar13 <= dVar2)) {
          if ((dVar2 < dVar15) && (dVar13 < dVar3)) {
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            dVar13 = (1.0 - dVar15) + dVar13;
            goto LAB_02a25b90;
          }
        }
        else {
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
            FUN_028c272c();
          }
          dVar13 = dVar15 + (1.0 - dVar13);
LAB_02a25b90:
          dVar14 = (double)System_Math__Min_4eb3ca0(dVar14,dVar13,0);
        }
        iVar1 = iVar10;
        if (dVar12 <= dVar14) {
          dVar14 = dVar12;
          iVar1 = iVar11;
        }
        iVar11 = iVar1;
        iVar10 = iVar10 + 1;
        dVar12 = dVar14;
        if (*(int *)(param_2 + 0x34) <= iVar10) {
          return iVar11;
        }
      } while( true );
    }
  }
  return 0;
}

