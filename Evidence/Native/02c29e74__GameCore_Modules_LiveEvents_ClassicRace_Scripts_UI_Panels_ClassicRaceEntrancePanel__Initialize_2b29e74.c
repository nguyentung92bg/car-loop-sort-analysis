/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$Initialize
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__Initialize (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceEntrancePanel$$Initialize
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__Initialize
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel_o* __this,
   const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__Initialize_2b29e74
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam000000000646eac2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e568);
    FUN_028c25b8(PTR_DAT_0607e570);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646eac2 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_0607e570;
  puVar1 = PTR_DAT_060713b0;
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar6 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar3,0);
      puVar2 = PTR_DAT_0607e568;
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar6 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
        if (lVar6 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar6,uVar3,0);
          plVar7 = *(long **)(param_1 + 0x50);
          lVar6 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceEntrancePanel__get_LiveEvent_2b29d48
                            (param_1);
          puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02c29f70 to 02d2a0fb has its CatchHandler @ 02c29f70
                       catch() { ... } // from try @ 02c29f70 with catch @ 02c29f70
                       catch() { ... } // from try @ 02c2a1e8 with catch @ 02c29f70
                       catch() { ... } // from try @ 02c2a284 with catch @ 02c29f70
                       catch() { ... } // from try @ 02c2a28c with catch @ 02c29f70
                       catch() { ... } // from try @ 02c2a338 with catch @ 02c29f70 */
          if (lVar6 != 0) {
            uVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_LocalizedName_2b24654
                              ();
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            if ((bRam000000000646fb4f & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
              bRam000000000646fb4f = 1;
            }
            if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar4 = (**(code **)(*plVar7 + 0x548))(plVar7,*(undefined8 *)(*plVar7 + 0x550));
            uVar5 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
            if ((uVar5 & 1) != 0) {
              uVar5 = (**(code **)(*plVar7 + 0x558))(plVar7,uVar3,*(undefined8 *)(*plVar7 + 0x560));
            }
            return uVar5;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

