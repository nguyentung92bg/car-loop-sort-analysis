/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$RemoveAllListeners
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__RemoveAllListeners (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$RemoveAllListeners
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__RemoveAllListeners
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__RemoveAllListeners_2aa28dc
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02ba28e4 to 02ca28eb has its CatchHandler @ 02ba28ec */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ba28d0 with catch @ 02ba28ec
                       catch(type#2 @ 00000000) { ... } // from try @ 02ba28e4 with catch @ 02ba28ec
                        */
  if ((bRam000000000646e651 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e651 = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__RemoveAllListeners_2d23f58(param_1,0);
  uVar7 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) != 0) {
    if ((*(long *)(param_1 + 0x70) == 0) ||
       (lVar5 = *(long *)(*(long *)(param_1 + 0x70) + 0x100), lVar5 == 0)) goto LAB_02ba29a8;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x78);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar5 != 0)) {
    lVar5 = *(long *)(lVar5 + 0x10);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0,0);
    }
    if ((bRam000000000648113e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060e0618,0);
      FUN_028c25b8(PTR_DAT_060e0620);
      FUN_028c25b8(PTR_DAT_060e05e8);
      bRam000000000648113e = 1;
    }
    puVar3 = PTR_DAT_060e0620;
    puVar2 = PTR_DAT_060e05e8;
    lVar6 = *(long *)(lVar5 + 0x18);
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      uVar8 = *(undefined8 *)(lVar5 + 0x10);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Collections_Generic_List_object____ctor_35b30e4(uVar7,uVar8,*(undefined8 *)puVar3);
      *(undefined8 *)(lVar5 + 0x20) = uVar7;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),uVar7);
      *(undefined1 *)(lVar5 + 0x28) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02ba29a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

