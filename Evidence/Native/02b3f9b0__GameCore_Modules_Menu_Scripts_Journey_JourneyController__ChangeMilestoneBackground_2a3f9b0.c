/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$ChangeMilestoneBackground
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$ChangeMilestoneBackground
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_String_o* id, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground_2a3f9b0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e33c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c80);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e33c = 1;
  }
  _GameCore_Modules_Menu_Scripts_Journey_JourneyController__set_CurrentMilestoneID_2a429a4
            (param_1,param_2);
  _GameCore_Modules_Menu_Scripts_Journey_JourneyController__SaveData_2a4394c(param_1);
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar2,0), lVar2 != 0)) {
    lVar2 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                      (lVar2,1,*(undefined8 *)PTR_DAT_06076c80);
    uVar3 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                      (param_1);
    puVar1 = PTR_DAT_06070fe0;
    if (lVar2 != 0) {
      _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializeBackground_2a3fac8(lVar2,uVar3);
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xe8);
      if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b3fab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar2 + 0x18))
                  (*(undefined8 *)(lVar2 + 0x40),param_2,*(undefined8 *)(lVar2 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

