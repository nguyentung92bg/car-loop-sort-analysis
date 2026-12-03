/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$ActivateEvent<object, object>
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__ActivateEvent_object__object_ (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_30FE878* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$ActivateEvent<object,
   object>
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__ActivateEvent_object__object_
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, System_DateTime_o
   startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_30FE878* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__ActivateEvent_object__object__30fe878
               (long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5
               ,long param_6)

{
  byte bVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096210);
    FUN_028c25b8(PTR_DAT_0607b660);
    if (*(long *)(param_6 + 0x38) == 0) {
      FUN_028afdac(param_6);
    }
  }
  param_1[0xb] = 0;
  thunk_FUN_028d9024(param_1 + 0xb,0);
  if (param_4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096210 + 0x130);
    if (bVar1 <= *(byte *)(*param_4 + 0x130)) {
      plVar3 = param_4;
      if (*(long *)(*(long *)(*param_4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06096210)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_031fe920;
    }
  }
  plVar3 = (long *)0x0;
LAB_031fe920:
  _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__CheckTemplate_2b248bc
            (param_1,plVar3,0);
  _GameCore_Modules_LiveEvents_RaceEvent_RaceEvent_object__object__object___ActivateEvent_object__object__2f26ed0
            (param_1,param_2,param_3,param_4,param_5,
             *(undefined8 *)(*(long *)(param_6 + 0x38) + 0x10));
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607b660) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_031fe9a0;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,0);
LAB_031fe9a0:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 == 0) {
    return;
  }
  *(undefined4 *)(lVar4 + 0x18) = 0;
  *(undefined8 *)(lVar4 + 0x10) = 0;
  return;
}

