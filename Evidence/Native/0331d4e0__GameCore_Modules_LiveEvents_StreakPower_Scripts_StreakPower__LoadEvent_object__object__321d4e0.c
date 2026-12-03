/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_321D4E0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_321D4E0* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__LoadEvent_object__object__321d4e0
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_28;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_0606d978);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    puVar1 = PTR_DAT_06071148;
    if (iVar2 == 2) {
      if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646ee42 == '\0') {
        FUN_028c25b8(PTR_DAT_06071148);
        cRam000000000646ee42 = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      if ((*(char *)(*(long *)(lVar4 + 0xb8) + 9) != '\0') &&
         (uVar5 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsStreakResettable_2a6a960
                            (param_1,0), (uVar5 & 1) != 0)) {
        _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreak_2a6b344(param_1,0)
        ;
      }
      uVar3 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar3,*(undefined8 *)PTR_DAT_0606d978);
      (**(code **)(*param_1 + 0x528))(param_1,uStack_28,*(undefined8 *)(*param_1 + 0x530));
      lVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_StreakData_2a6a474
                        (param_1,0);
      uVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_CurrentStreak_2a6a5b4
                        (param_1,0);
      if (lVar4 == 0) goto LAB_0331d650;
      *(undefined4 *)(lVar4 + 0x14) = uVar3;
    }
    return;
  }
LAB_0331d650:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

