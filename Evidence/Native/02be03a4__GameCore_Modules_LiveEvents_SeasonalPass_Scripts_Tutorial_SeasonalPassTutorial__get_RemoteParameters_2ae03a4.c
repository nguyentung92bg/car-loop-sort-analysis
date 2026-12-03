/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$get_RemoteParameters
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters_o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__get_RemoteParameters (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$get_RemoteParameters
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Testing_RemoteParameters_o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__get_RemoteParameters
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial__get_RemoteParameters_2ae03a4
               (long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  if ((bRam000000000646e83d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d1b0);
    FUN_028c25b8(PTR_DAT_0607d1b8);
    bRam000000000646e83d = 1;
  }
  plVar6 = (long *)(param_1 + 0x50);
  if ((*plVar6 == 0) &&
     (plVar1 = (long *)_GameCore_Modules_LiveEvents_Scripts_Tutorials_LiveEventTutorial_object__Int32Enum__object___get_LiveEvent_371a628
                                 (param_1,*(undefined8 *)PTR_DAT_0607d1b8), plVar1 != (long *)0x0))
  {
    lVar3 = *plVar1;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607d1b0) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_02be045c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar1,*(long *)PTR_DAT_0607d1b0,2);
LAB_02be045c:
    lVar3 = (*(code *)*puVar2)(plVar1,puVar2[1]);
    *plVar6 = lVar3;
    thunk_FUN_028d9024(plVar6,lVar3);
  }
  return *plVar6;
}

