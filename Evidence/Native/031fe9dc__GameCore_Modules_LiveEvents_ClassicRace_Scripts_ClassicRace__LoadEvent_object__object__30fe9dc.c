/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_30FE9DC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_30FE9DC* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__LoadEvent_object__object__30fe9dc
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e8);
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_0607b660);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___LoadEvent_object__object__2f26f70
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    puVar1 = PTR_DAT_06071148;
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646ee42 == '\0') {
      FUN_028c25b8(PTR_DAT_06071148);
      cRam000000000646ee42 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar2 + 0xb8) + 9) != '\0') {
      lVar2 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607b660) {
            puVar3 = (undefined8 *)(lVar2 + (long)(*piVar6 + 10) * 0x10 + 0x138);
            goto LAB_031feb00;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,10);
LAB_031feb00:
      (*(code *)*puVar3)(param_1,puVar3[1]);
      lVar2 = param_1[4];
      if (lVar2 == 0) goto LAB_031feb60;
      *(undefined4 *)(lVar2 + 0x60) = 0;
      *(int *)(lVar2 + 0x6c) = *(int *)(lVar2 + 0x6c) + 1;
    }
    lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData_2b24300
                      (param_1,0);
    lVar4 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_StreakData_2b24300
                      (param_1,0);
    if ((lVar4 != 0) && (lVar2 != 0)) {
      *(undefined4 *)(lVar2 + 0x14) = *(undefined4 *)(lVar4 + 0x10);
      return;
    }
  }
LAB_031feb60:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

