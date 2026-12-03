/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IDateDependencyValidator$$get_CanBeActivatedWithoutDate
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IDateDependencyValidator__get_CanBeActivatedWithoutDate (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IDateDependencyValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IDateDependencyValidator$$get_CanBeActivatedWithoutDate
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IDateDependencyValidator__get_CanBeActivatedWithoutDate
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IDateDependencyValidator_o* __this, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IDateDependencyValidator__get_CanBeActivatedWithoutDate_2af4260
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_06072ea8;
  if ((bRam000000000646e8e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072ea8);
    bRam000000000646e8e2 = 1;
  }
  lVar7 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
        goto LAB_02bf42e4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02bf42e4:
  uVar8 = (*(code *)*puVar6)(param_1,puVar6[1]);
  if ((uVar8 & 1) == 0) {
    lVar7 = *param_1;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_02bf434c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02bf434c:
    iVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
    if (iVar5 != 0) {
      lVar7 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
            goto _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
_GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8:
      iVar5 = (*(code *)*puVar6)(param_1,puVar6[1]);
      puVar1 = PTR_DAT_06071070;
      if ((bRam000000000646d8b3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0);
        FUN_028c25b8(PTR_DAT_06073090);
        bRam000000000646d8b3 = 1;
      }
      puVar2 = PTR_DAT_06073090;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0);
      return iVar4 + 1 <= iVar5;
    }
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

