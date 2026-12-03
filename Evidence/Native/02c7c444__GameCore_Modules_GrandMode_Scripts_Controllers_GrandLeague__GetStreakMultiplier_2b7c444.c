/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetStreakMultiplier
int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, System_Nullable_int__o streakIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetStreakMultiplier
   int32_t _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, System_Nullable_int__o
   streakIndex, const MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier_2b7c444
          (undefined8 param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam000000000646edfc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d768);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646edfc = 1;
  }
  lVar1 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
  if ((lVar1 == 0) || (*(long *)(lVar1 + 0x80) == 0)) {
    return 1;
  }
  plVar2 = (long *)_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                             (param_1);
  if ((param_2 & 0xff) == 0) {
    lVar1 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
    if ((lVar1 == 0) || (*(long *)(lVar1 + 0x80) == 0)) goto LAB_02c7c55c;
    param_2 = (ulong)*(uint *)(*(long *)(lVar1 + 0x80) + 0x10);
  }
  else {
    param_2 = param_2 >> 0x20;
  }
  if (plVar2 != (long *)0x0) {
    lVar1 = *plVar2;
    uVar5 = (ulong)*(ushort *)(lVar1 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607d768) {
          puVar3 = (undefined8 *)(lVar1 + (long)(*piVar6 + 4) * 0x10 + 0x138);
          goto LAB_02c7c544;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_0607d768,4);
LAB_02c7c544:
                    /* WARNING: Could not recover jumptable at 0x02c7c558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)*puVar3)(plVar2,param_2,puVar3[1]);
    return uVar4;
  }
LAB_02c7c55c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

