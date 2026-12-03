/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_30FF174* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$LoadEvent<object,
   object>
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_30FF174* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LoadEvent_object__object__30ff174
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_28;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_0606d978);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    plVar4 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                               (param_1,0);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                               (param_1,0);
    puVar1 = PTR_DAT_060743f8;
    if (plVar5 != (long *)0x0) {
      lVar7 = *plVar5;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_031ff278;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_031ff278:
      uVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
      uVar2 = uStack_28;
      if (plVar4 != (long *)0x0) {
        lVar7 = *plVar4;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_031ff2f8;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,3);
LAB_031ff2f8:
        (*(code *)*puVar6)(plVar4,uVar2,puVar6[1]);
        _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CheckEventState_2b06d64
                  (param_1,0);
        puVar1 = PTR_DAT_06071148;
        if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646ee42 == '\0') {
          FUN_028c25b8(PTR_DAT_06071148);
          cRam000000000646ee42 = '\x01';
        }
        lVar7 = *(long *)puVar1;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar1;
        }
        if (*(char *)(*(long *)(lVar7 + 0xb8) + 9) != '\0') {
          lVar7 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                            (param_1,0);
          if (((param_1[4] == 0) || (lVar8 = *(long *)(param_1[4] + 0x60), lVar8 == 0)) ||
             (lVar7 == 0)) goto LAB_031ff464;
          uVar3 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                            (lVar7,*(undefined4 *)(lVar8 + 0x10),0);
          lVar7 = *param_1;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607b660) {
                puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 10) * 0x10 + 0x138);
                goto LAB_031ff3f4;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,10);
LAB_031ff3f4:
          (*(code *)*puVar6)(param_1,puVar6[1]);
          lVar7 = param_1[4];
          if (lVar7 == 0) goto LAB_031ff464;
          *(undefined4 *)(lVar7 + 0x68) = 0;
          *(int *)(lVar7 + 0x8c) = *(int *)(lVar7 + 0x8c) + 1;
          _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStreakChanged_2b06c70
                    (param_1,uVar3,0);
        }
        lVar7 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                          (param_1,0);
        lVar8 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                          (param_1,0);
        if ((lVar8 != 0) && (lVar7 != 0)) {
          *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)(lVar8 + 0x10);
          return;
        }
      }
    }
  }
LAB_031ff464:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

