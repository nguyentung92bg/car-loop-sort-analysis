/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$InitializeButtons
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__InitializeButtons (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$InitializeButtons
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__InitializeButtons
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__InitializeButtons_2a9bdec
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam000000000646e623 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c278);
    FUN_028c25b8(PTR_DAT_0607c280);
    FUN_028c25b8(PTR_DAT_0607c288);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e623 = 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar3 = PTR_DAT_0607c280;
  puVar2 = PTR_DAT_060713b0;
  if (param_1[7] != 0) {
                    /* try { // try from 02b9be64 to 02c9be73 has its CatchHandler @ 02b9be74 */
    lVar9 = *(long *)(param_1[7] + 0x100);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* catch() { ... } // from try @ 02b9bd80 with catch @ 02b9be74
                       catch() { ... } // from try @ 02b9be64 with catch @ 02b9be74 */
                    /* try { // try from 02b9be78 to 02c9be7b has its CatchHandler @ 02b9be84 */
                    /* try { // try from 02b9be7c to 02c9be87 has its CatchHandler @ 02b9b8cc */
                    /* catch() { ... } // from try @ 02b9be78 with catch @ 02b9be84 */
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
    if (lVar9 != 0) {
                    /* try { // try from 02b9be94 to 02c9bf17 has its CatchHandler @ 02b9be94
                       catch() { ... } // from try @ 02b9be94 with catch @ 02b9be94
                       catch() { ... } // from try @ 02b9c1a8 with catch @ 02b9be94
                       catch() { ... } // from try @ 02b9c2a8 with catch @ 02b9be94
                       catch() { ... } // from try @ 02b9c308 with catch @ 02b9be94
                       catch() { ... } // from try @ 02b9c3ec with catch @ 02b9be94 */
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
      puVar3 = PTR_DAT_0607c278;
      if (param_1[6] != 0) {
        lVar9 = *(long *)(param_1[6] + 0x100);
        uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
        if (lVar9 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar4,0);
          puVar3 = PTR_DAT_0607c288;
          if (param_1[9] != 0) {
            lVar9 = *(long *)(param_1[9] + 0x100);
            uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar3,0);
            if (lVar9 != 0) {
              uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
              lVar9 = *(long *)(lVar9 + 0x10);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
                bRam000000000648113c = 1;
              }
              lVar5 = *(long *)(lVar9 + 0x18);
              if (lVar5 != 0) {
                lVar6 = *(long *)(lVar5 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar6 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar4;
                    thunk_FUN_028d9024(puVar7,uVar4);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar5,uVar4,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar9 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

