/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CheckInventoryItemAvailabilities
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckInventoryItemAvailabilities (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$CheckInventoryItemAvailabilities
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckInventoryItemAvailabilities
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__CheckInventoryItemAvailabilities_2a7a4c8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646e523 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba70);
    FUN_028c25b8(PTR_DAT_0607ba78);
    FUN_028c25b8(PTR_DAT_0607ba80);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_0607ba88);
    bRam000000000646e523 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar7 = *(long **)(param_1 + 0x20);
  if (plVar7 != (long *)0x0) {
    lVar4 = *plVar7;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074910) {
          puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_02b7a5ac;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,0);
LAB_02b7a5ac:
    lVar4 = (*(code *)*puVar3)(plVar7,puVar3[1]);
    puVar2 = PTR_DAT_0607ba78;
    puVar1 = PTR_DAT_0607ba70;
    if ((lVar4 == 0) || (*(long *)(lVar4 + 0x50) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(lVar4 + 0x50),*(undefined8 *)PTR_DAT_0607ba88);
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar2), (uVar5 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(char *)(lStack_28 + 0x20) == '\0') {
        if (*(long *)(lStack_28 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                  (*(long *)(lStack_28 + 0x18),0);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar1);
  }
  return;
}

