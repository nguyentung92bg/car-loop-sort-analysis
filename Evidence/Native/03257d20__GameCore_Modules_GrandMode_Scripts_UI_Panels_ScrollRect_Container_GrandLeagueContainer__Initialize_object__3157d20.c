/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.Container.GrandLeagueContainer$$Initialize<object>
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__Initialize_object_ (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o* __this, int32_t index, Il2CppObject* racer, const MethodInfo_3157D20* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.Container.GrandLeagueContainer$$Initialize<object>
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__Initialize_object_
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o*
   __this, int32_t index, Il2CppObject* racer, const MethodInfo_3157D20* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__Initialize_object__3157d20
               (long *param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uStack_28;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06095e58);
    FUN_028c25b8(PTR_DAT_060724a0);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___Initialize_object__2f265cc
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 8));
    (**(code **)(*param_1 + 0x2b8))(param_1,1,*(undefined8 *)(*param_1 + 0x2c0));
    (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
    lVar2 = **(long **)(*(long *)PTR_DAT_060724a0 + 0xb8);
    uStack_28 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_28,param_2,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar2 != 0) {
      uVar1 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetReward_2b7dbe8
                        (lVar2,uStack_28,0);
      _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
                (param_1,uVar1,*(undefined8 *)PTR_DAT_06095e58);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

