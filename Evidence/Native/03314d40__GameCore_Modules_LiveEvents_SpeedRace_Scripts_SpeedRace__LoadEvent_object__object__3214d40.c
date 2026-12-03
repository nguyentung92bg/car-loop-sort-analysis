/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_3214D40* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_3214D40* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__LoadEvent_object__object__3214d40
               (long *param_1,long param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_0607c040);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  puVar1 = PTR_DAT_0607c040;
  plVar4 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)PTR_DAT_0607c040);
  if (plVar4 != (long *)0x0) {
    if (param_2 == 0) goto LAB_03314f10;
    if (*(int *)(param_2 + 0x10) == 0) {
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_03314e04;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0);
LAB_03314e04:
      uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__EndActiveRaceSilently_2a95a44
                (param_1,uVar6,0);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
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
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__OnMainRacerFailed_2a98568(param_1,0)
      ;
    }
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__CheckEventState_2a97aa0(param_1,0);
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((iVar2 == 3) &&
       (uVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceState_2a9470c
                          (param_1,0), uVar3 < 2)) {
                    /* WARNING: Could not recover jumptable at 0x03314ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
      return;
    }
    return;
  }
LAB_03314f10:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

