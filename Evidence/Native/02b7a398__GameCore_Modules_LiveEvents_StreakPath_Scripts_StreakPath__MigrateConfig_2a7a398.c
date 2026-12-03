/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$MigrateConfig
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__MigrateConfig (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b7a600) */
/* WARNING: Removing unreachable block (ram,0x02b7a608) */
/* WARNING: Removing unreachable block (ram,0x02b7a63c) */
/* WARNING: Removing unreachable block (ram,0x02b7a610) */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$MigrateConfig
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__MigrateConfig
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this,
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* oldConfig, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__MigrateConfig_2a7a398
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  puVar1 = PTR_DAT_0607ba58;
  if ((bRam000000000646e511 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9d0);
    FUN_028c25b8(PTR_DAT_0607aed8);
    FUN_028c25b8(PTR_DAT_0607ba60);
    FUN_028c25b8(PTR_DAT_0607ba68);
    FUN_028c25b8(PTR_DAT_0607ba58);
    bRam000000000646e511 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_0607ba68;
  puVar3 = PTR_DAT_0607ba60;
  puVar2 = PTR_DAT_0607b9d0;
  puVar1 = PTR_DAT_0607aed8;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar12 = (undefined8 *)(lVar5 + 0x10);
  *puVar12 = param_2;
  thunk_FUN_028d9024(puVar12,param_2);
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar2);
  uVar11 = *puVar12;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Func_int__bool____ctor_4a584a8(uVar7,lVar5,*(undefined8 *)puVar4,0);
  _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__32171e4
            (uVar6,uVar11,uVar7,*(undefined8 *)puVar3);
  if ((bRam000000000646e523 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba70);
    FUN_028c25b8(PTR_DAT_0607ba78);
    FUN_028c25b8(PTR_DAT_0607ba80);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_0607ba88);
    bRam000000000646e523 = 1;
  }
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar10 = *(long **)(param_1 + 0x20);
  if (plVar10 != (long *)0x0) {
    lVar5 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074910) {
          puVar12 = (undefined8 *)(lVar5 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02b7a5ac;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074910,0);
LAB_02b7a5ac:
    lVar5 = (*(code *)*puVar12)(plVar10,puVar12[1]);
    puVar2 = PTR_DAT_0607ba78;
    puVar1 = PTR_DAT_0607ba70;
    if ((lVar5 == 0) || (*(long *)(lVar5 + 0x50) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&stack0xffffffffffffffc8,*(long *)(lVar5 + 0x50),*(undefined8 *)PTR_DAT_0607ba88);
    uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&stack0xffffffffffffffc8,*(undefined8 *)puVar2);
    if ((uVar8 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&stack0xffffffffffffffc8,*(undefined8 *)puVar1);
  }
  return;
}

