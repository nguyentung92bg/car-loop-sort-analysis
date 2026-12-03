/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$Awake
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__Awake (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$Awake
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__Awake
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__Awake_2ab1ae8
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  
  if ((bRam000000000646e6b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f170);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e6b9 = 1;
  }
  plVar5 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else {
    lVar7 = *(long *)PTR_DAT_0606f168;
    if ((*plVar5 != lVar7) || (*(long **)(param_1 + 0x20) = plVar5, *plVar5 != lVar7)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar5);
    }
  }
  puVar4 = PTR_DAT_0606f170;
  thunk_FUN_028d9024(param_1 + 0x20,plVar5);
  uVar6 = UnityEngine_Component__GetComponent_object__3103db0(param_1,*(undefined8 *)puVar4);
  puVar8 = (undefined8 *)(param_1 + 0x28);
  *puVar8 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

