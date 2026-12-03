/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$RemoveAllListeners
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__RemoveAllListeners (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$RemoveAllListeners
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__RemoveAllListeners
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__RemoveAllListeners_2a9bf34
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
                    /* try { // try from 02b9bf38 to 02c9bf3f has its CatchHandler @ 02b9c2bc */
  _GameCore_Scripts_UI_Panel_Panel__RemoveAllListeners_2d23f58(param_1,0);
                    /* try { // try from 02b9bf44 to 02c9bf4f has its CatchHandler @ 02b9c2b8 */
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x48) + 0x100), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  if (lVar4 == 0) {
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
  lVar6 = *(long *)(lVar4 + 0x18);
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
    }
    uVar7 = *(undefined8 *)(lVar4 + 0x10);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Collections_Generic_List_object____ctor_35b30e4(uVar5,uVar7,*(undefined8 *)puVar3);
    *(undefined8 *)(lVar4 + 0x20) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),uVar5);
    *(undefined1 *)(lVar4 + 0x28) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

