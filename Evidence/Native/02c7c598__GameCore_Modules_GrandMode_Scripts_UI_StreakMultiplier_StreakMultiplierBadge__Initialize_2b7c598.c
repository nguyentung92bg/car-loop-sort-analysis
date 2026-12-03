/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.StreakMultiplierBadge$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_StreakMultiplierBadge__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_StreakMultiplierBadge_o* __this, int32_t multiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.StreakMultiplier.StreakMultiplierBadge$$Initialize
   void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_StreakMultiplierBadge__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_StreakMultiplierBadge_o* __this, int32_t
   multiplier, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_StreakMultiplierBadge__Initialize_2b7c598
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606da70;
  uStack_24 = param_2;
  if ((bRam000000000646ed96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646ed96 = 1;
  }
  plVar6 = *(long **)(param_1 + 0x20);
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar2 == (long *)0x0) {
LAB_02c7c6dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_0607cb28 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02c7c6e0;
    lVar3 = *(long *)puVar1;
  }
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
    lVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02c7c6e0:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0)
      ;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
        return;
      }
      goto LAB_02c7c6dc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

